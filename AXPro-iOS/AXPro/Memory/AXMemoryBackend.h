//
//  AXMemoryBackend.h
//  AXPro
//
//  One protocol, three ways to read another process (or the kernel) that the
//  original binary implements in different places:
//
//    * task port  - task_for_pid + mach_vm_read_overwrite / mach_vm_write
//                   (needs the task_for_pid-allow entitlement; jailbreak only)
//    * page map   - mach_make_memory_entry_64 + mach_vm_map, the Qv8Kp2ZmR5
//                   page cache that the sample uses for SpringBoard/launchd
//                   (0x1013c56ec / 0x1013c5874 / 0x1013e26e0)
//    * kernel RW  - the darksword socket primitive
//                   (0x1013e5cf4 read core, 0x1013e7030 write core,
//                    getsockopt(fd, 0x3a, 0x12) at 0x1013e5df0)
//
//  Everything above this protocol is written once: the frame provider, the entity
//  reader and the auto-kill engine do not care which backend is active.
//
//  Two optional members matter for the "no task port" path: -targetRegions lets the
//  module resolver enumerate the target's mappings (the sample walks the target
//  vm_map for the same information), and -canReadUserAddresses says whether
//  readBytes:/writeBytes: actually work on process addresses rather than only on
//  kernel addresses.
//

#import <Foundation/Foundation.h>
#import <mach/mach.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, AXMemoryBackendKind) {
    AXMemoryBackendKindTaskPort = 0,
    AXMemoryBackendKindPageMap,
    AXMemoryBackendKindKernelRW,
};

/// One mapping of the attached target process.
@interface AXRegionInfo : NSObject
@property (nonatomic, assign) uint64_t startAddress;
@property (nonatomic, assign) uint64_t endAddress;
@property (nonatomic, assign) uint32_t protection;      // VM_PROT_*
@property (nonatomic, copy, nullable) NSString *path;    // set when the backend knows it
- (uint64_t)size;
- (BOOL)containsAddress:(uint64_t)address length:(uint64_t)length;
- (BOOL)isReadable;
- (BOOL)isExecutable;
@end

@protocol AXMemoryBackend <NSObject>

@property (nonatomic, readonly) AXMemoryBackendKind kind;
@property (nonatomic, readonly) BOOL isReady;
@property (nonatomic, readonly) NSString *statusText;

/// Attach to a pid. Returns NO and fills ``error`` when the backend cannot reach it
/// (missing entitlement, no kernel primitive, target gone).
- (BOOL)attachToProcess:(pid_t)pid error:(NSError **)error;

/// Release ports / file descriptors.
- (void)detach;

- (BOOL)readBytes:(uint64_t)address into:(void *)buffer size:(size_t)size;
- (BOOL)writeBytes:(uint64_t)address from:(const void *)buffer size:(size_t)size;

@optional
/// Only the kernel backend can answer these; nil elsewhere.
- (uint64_t)kernelSymbolNamed:(NSString *)name;
- (uint64_t)kernelBase;
- (uint64_t)kernelSlide;

/// Mappings of the attached target, or nil when the backend cannot enumerate them.
- (nullable NSArray<AXRegionInfo *> *)targetRegions;

/// YES when readBytes:/writeBytes: reach process (user) addresses, not just kernel
/// ones. The kernel backend answers NO until its page-table walk is calibrated.
- (BOOL)canReadUserAddresses;

/// Address of the target's dyld_all_image_infos, when the backend can read it out of
/// the task structure. This is what task_info(TASK_DYLD_INFO) returns; the kernel
/// backend gets it from `task->all_image_info_addr` instead of scanning memory.
- (uint64_t)dyldAllImageInfosAddress;

@end

/// Convenience wrappers that all backends share.
@interface AXMemoryReader : NSObject
+ (nullable id<AXMemoryBackend>)backendWithKind:(AXMemoryBackendKind)kind;

/// Reads a NUL-terminated C string from `address`, capped at `capacity` bytes.
+ (nullable NSString *)stringFromBackend:(id<AXMemoryBackend>)backend
                                 address:(uint64_t)address
                                capacity:(NSUInteger)capacity;
@end

NS_ASSUME_NONNULL_END
