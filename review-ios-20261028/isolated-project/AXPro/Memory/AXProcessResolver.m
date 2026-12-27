//
//  AXProcessResolver.m
//  AXPro
//

#import "AXProcessResolver.h"
#import "AXLog.h"

#import <sys/sysctl.h>
#import <sys/types.h>
#import <libproc.h>
#import <mach-o/dyld.h>
#import <mach-o/loader.h>
#import <mach/task_info.h>
#import <string.h>

static NSString *gLastResolutionPath = @"none";

/// dyld_all_image_infos, 64-bit prefix. Only the leading members are used; the
/// structure grows between dyld versions, so nothing past infoArray is touched.
typedef struct {
    uint32_t version;
    uint32_t infoArrayCount;
    uint64_t infoArray;
    uint64_t notification;
} AXDyldAllImageInfosPrefix;

/// struct dyld_image_info { uint64 imageLoadAddress; uint64 imageFilePath; uint64 imageModDate; }
typedef struct {
    uint64_t imageLoadAddress;
    uint64_t imageFilePath;
    uint64_t imageFileModDate;
} AXDyldImageInfo;

static const uint32_t kAXMaxImageCount = 0x4000;
/// Fallback scan budget. The fast path reads task->all_image_info_addr and needs no
/// scan at all; this only runs when that offset is not calibrated, and every byte
/// here costs a page-table walk, so it stays small on purpose.
static const uint64_t kAXMaxScanBytes = 16ULL * 1024ULL * 1024ULL;
static const uint64_t kAXMaxRegionToScan = 64ULL * 1024ULL * 1024ULL;
static const NSUInteger kAXScanChunk = 64 * 1024;

@implementation AXProcessInfo
@end

@implementation AXModuleInfo
@end

@implementation AXProcessResolver

+ (NSString *)lastResolutionPath { return gLastResolutionPath; }

#pragma mark - process list

+ (NSArray<AXProcessInfo *> *)runningProcesses {
    int mib[4] = { CTL_KERN, KERN_PROC, KERN_PROC_ALL, 0 };
    size_t size = 0;
    if (sysctl(mib, 4, NULL, &size, NULL, 0) != 0 || size == 0) {
        return @[];
    }

    NSMutableData *buffer = [NSMutableData dataWithLength:size];
    if (sysctl(mib, 4, buffer.mutableBytes, &size, NULL, 0) != 0) {
        return @[];
    }

    NSMutableArray<AXProcessInfo *> *results = [NSMutableArray array];
    struct kinfo_proc *procs = (struct kinfo_proc *)buffer.mutableBytes;
    size_t count = size / sizeof(struct kinfo_proc);
    for (size_t i = 0; i < count; ++i) {
        AXProcessInfo *info = [AXProcessInfo new];
        info.pid = procs[i].kp_proc.p_pid;
        info.name = @(procs[i].kp_proc.p_comm);
        char path[PROC_PIDPATHINFO_MAXSIZE] = {0};
        if (proc_pidpath(info.pid, path, sizeof path) > 0) {
            info.executablePath = @(path);
        }
        [results addObject:info];
    }
    return results;
}

+ (pid_t)pidForProcessName:(NSString *)name {
    for (AXProcessInfo *info in [self runningProcesses]) {
        if ([info.name isEqualToString:name] ||
            [info.executablePath.lastPathComponent isEqualToString:name]) {
            return info.pid;
        }
    }
    return 0;
}

#pragma mark - task port path

+ (nullable NSArray<AXModuleInfo *> *)imagesViaTaskPort:(pid_t)pid {
    mach_port_t task = MACH_PORT_NULL;
    if (task_for_pid(mach_task_self(), pid, &task) != KERN_SUCCESS) {
        AXLogD(@"imagesForPID: no task port for %d (needs task_for_pid-allow)", pid);
        return nil;
    }

    struct task_dyld_info dyldInfo;
    mach_msg_type_number_t count = TASK_DYLD_INFO_COUNT;
    kern_return_t kr = task_info(task, TASK_DYLD_INFO, (task_info_t)&dyldInfo, &count);
    if (kr != KERN_SUCCESS) {
        mach_port_deallocate(mach_task_self(), task);
        return nil;
    }

    // dyld_all_image_infos: { uint32 version; uint32 infoArrayCount; ... uint64 infoArray; ... }
    uint64_t allImagesAddress = 0;
    // infoArray is at +0x08 on 64-bit (version, count, infoArray pointer).
    mach_vm_size_t readBytes = 0;
    if (mach_vm_read_overwrite(task, dyldInfo.dyld_all_image_infos + 0x8,
                               sizeof allImagesAddress, (mach_vm_address_t)&allImagesAddress,
                               &readBytes) != KERN_SUCCESS) {
        mach_port_deallocate(mach_task_self(), task);
        return nil;
    }

    uint32_t infoCount = 0;
    mach_vm_read_overwrite(task, dyldInfo.dyld_all_image_infos + 0x4, sizeof infoCount,
                           (mach_vm_address_t)&infoCount, &readBytes);

    NSMutableArray<AXModuleInfo *> *modules = [NSMutableArray array];
    // struct dyld_image_info { uint64 imageLoadAddress; uint64 imageFilePath; uint64 imageFileModDate; }
    const uint32_t stride = 24;
    for (uint32_t i = 0; i < infoCount && i < 4096; ++i) {
        uint64_t entry[3] = {0};
        if (mach_vm_read_overwrite(task, allImagesAddress + (uint64_t)i * stride,
                                   sizeof entry, (mach_vm_address_t)entry,
                                   &readBytes) != KERN_SUCCESS) {
            break;
        }
        char path[PATH_MAX] = {0};
        if (!entry[1] ||
            mach_vm_read_overwrite(task, entry[1], sizeof path - 1,
                                   (mach_vm_address_t)path, &readBytes) != KERN_SUCCESS) {
            continue;
        }

        AXModuleInfo *module = [AXModuleInfo new];
        module.baseAddress = entry[0];
        module.path = @(path);
        module.name = [@(path) lastPathComponent];
        module.slide = entry[0] >= 0x100000000ULL ? entry[0] - 0x100000000ULL : 0;
        [modules addObject:module];
    }

    mach_port_deallocate(mach_task_self(), task);
    if (modules.count > 0) {
        gLastResolutionPath = @"task port";
        return modules;
    }
    return nil;
}

#pragma mark - backend path

/// Reads the Mach-O header of `base` through the backend, verifying the magic and
/// summing the segment sizes. A candidate that fails here is not a module.
+ (BOOL)readMachOAt:(uint64_t)base
            backend:(id<AXMemoryBackend>)backend
               size:(uint64_t *)outSize {
    struct mach_header_64 header;
    if (base == 0 || ![backend readBytes:base into:&header size:sizeof header]) {
        return NO;
    }
    if (header.magic != MH_MAGIC_64 || header.ncmds == 0 || header.ncmds > 4096) {
        return NO;
    }
    uint64_t lowest = UINT64_MAX;
    uint64_t highest = 0;
    uint64_t cursor = base + sizeof header;
    for (uint32_t i = 0; i < header.ncmds; ++i) {
        struct load_command command;
        if (![backend readBytes:cursor into:&command size:sizeof command]) {
            break;
        }
        if (command.cmdsize < sizeof command) {
            break;
        }
        if (command.cmd == LC_SEGMENT_64) {
            struct segment_command_64 segment;
            if ([backend readBytes:cursor into:&segment size:sizeof segment] &&
                segment.vmsize > 0) {
                if (segment.vmaddr < lowest) {
                    lowest = segment.vmaddr;
                }
                if (segment.vmaddr + segment.vmsize > highest) {
                    highest = segment.vmaddr + segment.vmsize;
                }
            }
        }
        cursor += command.cmdsize;
    }
    if (outSize) {
        *outSize = (highest > lowest) ? highest - lowest : 0;
    }
    return YES;
}

+ (BOOL)backend:(id<AXMemoryBackend>)backend pointsIntoRegions:(NSArray<AXRegionInfo *> *)regions
        address:(uint64_t)address length:(uint64_t)length {
    for (AXRegionInfo *region in regions) {
        if (region.isReadable && [region containsAddress:address length:length]) {
            return YES;
        }
    }
    return NO;
}

/// Converts one dyld_all_image_infos candidate into a module list, validating every
/// pointer through the backend before believing it.
+ (nullable NSArray<AXModuleInfo *> *)modulesFromInfoPrefix:(AXDyldAllImageInfosPrefix)prefix
                                                  candidate:(uint64_t)candidate
                                                    backend:(id<AXMemoryBackend>)backend
                                                    regions:(NSArray<AXRegionInfo *> *)regions {
    if (prefix.infoArrayCount == 0 || prefix.infoArrayCount > kAXMaxImageCount) {
        return nil;
    }
    uint64_t arrayBytes = (uint64_t)prefix.infoArrayCount * sizeof(AXDyldImageInfo);
    if (![self backend:backend pointsIntoRegions:regions
                 address:prefix.infoArray length:arrayBytes]) {
        return nil;
    }

    AXDyldImageInfo first;
    if (![backend readBytes:prefix.infoArray into:&first size:sizeof first]) {
        return nil;
    }
    if (first.imageLoadAddress == 0) {
        return nil;
    }

    NSMutableArray<AXModuleInfo *> *modules = [NSMutableArray array];
    for (uint32_t i = 0; i < prefix.infoArrayCount; ++i) {
        AXDyldImageInfo entry;
        if (![backend readBytes:prefix.infoArray + (uint64_t)i * sizeof entry
                           into:&entry
                           size:sizeof entry]) {
            break;
        }
        if (entry.imageLoadAddress == 0) {
            continue;
        }
        uint64_t imageSize = 0;
        if (![self readMachOAt:entry.imageLoadAddress backend:backend size:&imageSize]) {
            continue;                        // not a Mach-O image: reject the entry
        }
        NSString *path = [AXMemoryReader stringFromBackend:backend
                                                   address:entry.imageFilePath
                                                  capacity:PATH_MAX];
        AXModuleInfo *module = [AXModuleInfo new];
        module.baseAddress = entry.imageLoadAddress;
        module.size = imageSize;
        module.path = path;
        module.name = path.length ? path.lastPathComponent : [NSString stringWithFormat:
            @"<image %u>", i];
        module.slide = entry.imageLoadAddress >= 0x100000000ULL
            ? entry.imageLoadAddress - 0x100000000ULL : 0;
        [modules addObject:module];
    }
    if (modules.count == 0) {
        return nil;
    }
    AXLogI(@"dyld_all_image_infos at %#llx: %lu modules via backend",
           candidate, (unsigned long)modules.count);
    return modules;
}

/// Module list without a task port. Fast path first: `task->all_image_info_addr`
/// gives the address of dyld_all_image_infos directly (the same value
/// task_info(TASK_DYLD_INFO) returns). Only when that offset is not calibrated does
/// the signature scan run — and validation is the whole point of it, because a wrong
/// base would silently produce wrong module addresses.
+ (nullable NSArray<AXModuleInfo *> *)imagesViaBackend:(id<AXMemoryBackend>)backend {
    if (![backend respondsToSelector:@selector(targetRegions)] ||
        ![backend respondsToSelector:@selector(canReadUserAddresses)] ||
        ![backend canReadUserAddresses]) {
        return nil;
    }
    NSArray<AXRegionInfo *> *regions = [backend targetRegions];
    if (regions.count == 0) {
        return nil;
    }

    if ([backend respondsToSelector:@selector(dyldAllImageInfosAddress)]) {
        uint64_t infoAddress = [backend dyldAllImageInfosAddress];
        if (infoAddress != 0) {
            AXDyldAllImageInfosPrefix prefix;
            if ([backend readBytes:infoAddress into:&prefix size:sizeof prefix]) {
                NSArray<AXModuleInfo *> *modules =
                    [self modulesFromInfoPrefix:prefix
                                     candidate:infoAddress
                                       backend:backend
                                       regions:regions];
                if (modules.count > 0) {
                    gLastResolutionPath = @"backend task->all_image_info_addr";
                    return modules;
                }
            }
            AXLogW(@"task->all_image_info_addr = %#llx did not validate; falling back "
                   @"to the (slow) signature scan", infoAddress);
        }
    }

    uint64_t scanned = 0;
    for (AXRegionInfo *region in regions) {
        if (!region.isReadable || region.isExecutable || region.size < 0x1000 ||
            region.size > kAXMaxRegionToScan) {
            continue;                        // dyld publishes this in data pages
        }
        uint64_t address = region.startAddress;
        uint64_t end = region.endAddress;
        NSMutableData *buffer = [NSMutableData dataWithLength:kAXScanChunk];
        while (address + sizeof(AXDyldAllImageInfosPrefix) <= end && scanned < kAXMaxScanBytes) {
            uint64_t length = MIN((uint64_t)kAXScanChunk, end - address);
            if (![backend readBytes:address into:buffer.mutableBytes size:(size_t)length]) {
                break;
            }
            scanned += length;
            const uint8_t *bytes = buffer.bytes;
            for (uint64_t offset = 0;
                 offset + sizeof(AXDyldAllImageInfosPrefix) <= length;
                 offset += sizeof(uint64_t)) {
                AXDyldAllImageInfosPrefix prefix;
                memcpy(&prefix, bytes + offset, sizeof prefix);
                if (prefix.version == 0 || prefix.version > 0x1000) {
                    continue;
                }
                if (![self backend:backend pointsIntoRegions:regions
                             address:prefix.infoArray
                              length:sizeof(AXDyldImageInfo)]) {
                    continue;
                }
                NSArray<AXModuleInfo *> *modules =
                    [self modulesFromInfoPrefix:prefix
                                     candidate:address + offset
                                       backend:backend
                                       regions:regions];
                if (modules.count > 0) {
                    gLastResolutionPath = [NSString stringWithFormat:
                        @"backend scan (+%#llx)", address + offset - region.startAddress];
                    return modules;
                }
            }
            // Never advance by zero: a region exactly one prefix long would otherwise
            // loop forever.
            uint64_t step = length - sizeof(AXDyldAllImageInfosPrefix);
            address += step ? step : sizeof(uint64_t);
        }
        if (scanned >= kAXMaxScanBytes) {
            AXLogW(@"dyld_all_image_infos scan stopped at %llu MB", scanned >> 20);
            break;
        }
    }
    return nil;
}

+ (nullable NSArray<AXModuleInfo *> *)imagesForPID:(pid_t)pid {
    gLastResolutionPath = @"none";
    NSArray<AXModuleInfo *> *modules = [self imagesViaTaskPort:pid];
    if (modules.count > 0) {
        return modules;
    }
    AXLogW(@"imagesForPID:%d needs a task port; call the backend variant on that path", pid);
    return nil;
}

+ (nullable NSArray<AXModuleInfo *> *)imagesForPID:(pid_t)pid
                                        viaBackend:(nullable id<AXMemoryBackend>)backend {
    gLastResolutionPath = @"none";
    NSArray<AXModuleInfo *> *modules = [self imagesViaTaskPort:pid];
    if (modules.count > 0) {
        return modules;
    }
    if (!backend) {
        return nil;
    }
    modules = [self imagesViaBackend:backend];
    if (modules.count > 0) {
        return modules;
    }
    gLastResolutionPath = @"unresolved";
    AXLogW(@"module list for pid %d: neither task port nor backend scan worked "
           @"(backend: %@)", pid, backend.statusText);
    return nil;
}

+ (uint64_t)baseAddressOfModuleContaining:(NSString *)needle inPID:(pid_t)pid {
    NSArray<AXModuleInfo *> *modules = [self imagesForPID:pid];
    for (AXModuleInfo *module in modules) {
        if ([module.name containsString:needle]) {
            return module.baseAddress;
        }
    }
    return 0;
}

+ (uint64_t)baseAddressOfModuleContaining:(NSString *)needle
                                    inPID:(pid_t)pid
                                   backend:(nullable id<AXMemoryBackend>)backend {
    NSArray<AXModuleInfo *> *modules = [self imagesForPID:pid viaBackend:backend];
    for (AXModuleInfo *module in modules) {
        if ([module.name containsString:needle]) {
            return module.baseAddress;
        }
    }
    return 0;
}

@end
