//
//  AXTaskPortBackend.m
//  AXPro
//
//  The cheap path: ask the kernel for the task port and use the vm_* read/write
//  calls. This is what the original would look like if it were rewritten for a
//  jailbroken device, and it is what the page-map backend in Qv8Kp2ZmR5 fakes when
//  it cannot get the port (mach_make_memory_entry_64 + mach_vm_map, 0x1013e26e0).
//
//  Requires: the task_for_pid-allow entitlement (jailbreak / ldid -S with
//  platform-application) or running inside the target process.
//

#import "AXTaskPortBackend.h"
#import "AXMemoryBackend.h"
#import "AXLog.h"
#import <mach/mach_vm.h>

@implementation AXTaskPortBackend {
    mach_port_t _task;
    pid_t _pid;
}

@synthesize kind = _kind;

- (instancetype)init {
    if ((self = [super init])) {
        _kind = AXMemoryBackendKindTaskPort;
        _task = MACH_PORT_NULL;
    }
    return self;
}

- (BOOL)isReady { return _task != MACH_PORT_NULL; }

/// A task port reads and writes the target's own address space directly, so every
/// process address is reachable without any translation of ours.
- (BOOL)canReadUserAddresses { return self.isReady; }

- (NSString *)statusText {
    if (self.isReady) {
        return [NSString stringWithFormat:@"task port ok (pid %d)", _pid];
    }
    return @"no task port";
}

- (BOOL)attachToProcess:(pid_t)pid error:(NSError **)error {
    [self detach];
    kern_return_t kr = task_for_pid(mach_task_self(), pid, &_task);
    if (kr != KERN_SUCCESS) {
        // A jailbroken device still returns KERN_FAILURE when the caller has no
        // task_for_pid-allow; that is the single most common failure mode.
        if (error) {
            *error = [NSError errorWithDomain:@"AXPro.TaskPort" code:kr userInfo:@{
                NSLocalizedDescriptionKey: [NSString stringWithFormat:
                    @"task_for_pid(%d) failed: %s", pid, mach_error_string(kr)],
            }];
        }
        _task = MACH_PORT_NULL;
        return NO;
    }
    _pid = pid;
    AXLogI(@"task port acquired for pid %d", pid);
    return YES;
}

- (void)detach {
    if (_task != MACH_PORT_NULL) {
        mach_port_deallocate(mach_task_self(), _task);
        _task = MACH_PORT_NULL;
    }
}

- (BOOL)readBytes:(uint64_t)address into:(void *)buffer size:(size_t)size {
    if (!self.isReady || !buffer || size == 0) {
        return NO;
    }
    mach_vm_size_t got = 0;
    kern_return_t kr = mach_vm_read_overwrite(_task, address, size,
                                              (mach_vm_address_t)buffer, &got);
    if (kr != KERN_SUCCESS) {
        // The original falls back to its page-mapping path here; a read that
        // crosses an unmapped page must not poison the callers above.
        AXLogD(@"read %#llx+%zu failed: %s", address, size, mach_error_string(kr));
        return NO;
    }
    return got == size;
}

- (BOOL)writeBytes:(uint64_t)address from:(const void *)buffer size:(size_t)size {
    if (!self.isReady || !buffer || size == 0) {
        return NO;
    }
    mach_vm_size_t written = 0;
    kern_return_t kr = mach_vm_write(_task, address, (vm_offset_t)buffer, (mach_msg_type_number_t)size);
    (void)written;
    if (kr != KERN_SUCCESS) {
        AXLogD(@"write %#llx+%zu failed: %s", address, size, mach_error_string(kr));
        return NO;
    }
    return YES;
}

/// Region list straight from the kernel's view of the target: same information the
/// kernel backend has to reconstruct by walking vm_map.
- (NSArray<AXRegionInfo *> *)targetRegions {
    NSMutableArray<AXRegionInfo *> *regions = [NSMutableArray array];
    if (!self.isReady) {
        return regions;
    }
    mach_vm_address_t address = 0;
    natural_t depth = 0;
    while (regions.count < 65536) {
        mach_vm_size_t size = 0;
        vm_region_submap_info_data_64_t info;
        mach_msg_type_number_t count = VM_REGION_SUBMAP_INFO_COUNT_64;
        kern_return_t kr = mach_vm_region_recurse(_task, &address, &size, &depth,
                                                 (vm_region_recurse_info_t)&info,
                                                 &count);
        if (kr != KERN_SUCCESS) {
            break;
        }
        if (info.is_submap) {
            depth += 1;                     // same address, one level deeper
            continue;
        }
        AXRegionInfo *region = [AXRegionInfo new];
        region.startAddress = address;
        region.endAddress = address + size;
        region.protection = info.protection;
        [regions addObject:region];
        address += size;
        depth = 0;
    }
    return regions;
}

- (void)dealloc { [self detach]; }

@end
