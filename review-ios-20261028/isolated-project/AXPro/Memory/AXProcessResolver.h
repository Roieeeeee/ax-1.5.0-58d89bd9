//
//  AXProcessResolver.h
//  AXPro
//
//  Which process, and where is its code.
//
//  The sample answers both from the kernel side:
//    0x100fe2e60("smoba", "UnityFramework") -> 0x100e46e20(pid, out)
//    -> reads the proc table and the task's vm_map with the KRW primitives.
//  With a jailbroken device the same answers are cheaper: sysctl gives the pid and
//  TASK_DYLD_INFO gives the image list.
//
//  Without a task port there is a third path, and it is the one the sample uses: ask
//  the memory backend for the target's regions, find `dyld_all_image_infos` in them
//  and read the image array through the backend. That path needs no task port, only
//  the ability to read the target's addresses.
//

#import <Foundation/Foundation.h>
#import "AXMemoryBackend.h"

NS_ASSUME_NONNULL_BEGIN

@interface AXProcessInfo : NSObject
@property (nonatomic, assign) pid_t pid;
@property (nonatomic, copy) NSString *name;
@property (nonatomic, copy) NSString *executablePath;
@end

@interface AXModuleInfo : NSObject
@property (nonatomic, copy) NSString *name;
@property (nonatomic, assign) uint64_t baseAddress;
@property (nonatomic, assign) uint64_t slide;
@property (nonatomic, assign) uint64_t size;
@property (nonatomic, copy, nullable) NSString *path;
@end

@interface AXProcessResolver : NSObject

/// All processes visible to this process (jailbreak: everything; sandboxed: few).
+ (NSArray<AXProcessInfo *> *)runningProcesses;

/// pid for a process name ("smoba"). Returns 0 when not visible.
+ (pid_t)pidForProcessName:(NSString *)name;

/// Image list of another process: task port first, then (when `backend` can read the
/// target's addresses) the dyld_all_image_infos scan. Returns nil when neither path
/// works — never an empty list pretending success.
+ (nullable NSArray<AXModuleInfo *> *)imagesForPID:(pid_t)pid;

/// Same, but also tries the given backend before giving up.
+ (nullable NSArray<AXModuleInfo *> *)imagesForPID:(pid_t)pid
                                        viaBackend:(nullable id<AXMemoryBackend>)backend;

/// Base address of a module inside a pid, matched by substring ("UnityFramework").
+ (uint64_t)baseAddressOfModuleContaining:(NSString *)needle inPID:(pid_t)pid;

/// Same, using the backend when the task port is unavailable.
+ (uint64_t)baseAddressOfModuleContaining:(NSString *)needle
                                    inPID:(pid_t)pid
                                   backend:(nullable id<AXMemoryBackend>)backend;

/// Which path produced the answer, for the status line.
+ (NSString *)lastResolutionPath;

@end

NS_ASSUME_NONNULL_END
