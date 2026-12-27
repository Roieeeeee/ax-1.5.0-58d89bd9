//
//  AXKernelRWBackend.h
//  AXPro
//

#import "AXMemoryBackend.h"

NS_ASSUME_NONNULL_BEGIN

@class AXDarkswordKRW;

@interface AXKernelRWBackend : NSObject <AXMemoryBackend>

/// Adopt the socket pair produced by AXDarkSwordExploit (do not create new ones:
/// only the patched descriptors carry the primitive), together with the kernel
/// base and slide the primitive measured. The base is what turns the kernelcache's
/// link-time symbols into runtime addresses; without it the walk refuses to run.
- (void)adoptKRW:(AXDarkswordKRW *)krw kernelBase:(uint64_t)kernelBase slide:(uint64_t)slide;

/// pmap of the attached target (task->map->pmap), 0 when unknown.
@property (nonatomic, readonly) uint64_t targetPmapAddress;

/// Why user-address translation is or is not available, for statusText/logs.
@property (nonatomic, readonly) NSString *translationDiagnostics;

@end

NS_ASSUME_NONNULL_END
