//
//  Tweak.xm
//  AXProTweak
//
//  Injected into the game process. Inside the process the interesting parts get
//  much simpler than the sample's cross-process machinery:
//    * no task port, no kernel RW: its own memory is simply addressable
//    * the HUD is a UIWindow inside the game's UIKit
//    * the entity table is read from a pointer the tweak finds
//
//  The constructor installs the same overlay the app target uses, with a "self"
//  backend that reads this process's memory. Read-only: no input injection.
//

#import <UIKit/UIKit.h>
#import <objc/runtime.h>
#import <mach-o/dyld.h>
#import <mach/mach_vm.h>
#import <mach/vm_region.h>

#import "AXHUDWindow.h"
#import "AXSettingsStore.h"
#import "AXFrameProvider.h"
#import "AXMemoryBackend.h"
#import "AXLog.h"

#pragma mark - self backend

/// A pointer the engine follows may be stale (the game rebuilds its tables between
/// frames, and a wrong offset lands anywhere). Copying through it blindly kills the
/// game process; the task-port backend used by the app target returns NO instead, so
/// this backend has to fail the same way.
static BOOL AXRangeIsMapped(uint64_t address, size_t size, vm_prot_t required) {
    if (address == 0 || size == 0) {
        return NO;
    }
    uint64_t last = address + size - 1;
    if (last < address) {
        return NO;
    }
    mach_vm_address_t region = (mach_vm_address_t)address;
    natural_t depth = 0;
    for (int guard = 0; guard < 4096; ++guard) {
        mach_vm_size_t regionSize = 0;
        vm_region_submap_info_data_64_t info;
        mach_msg_type_number_t count = VM_REGION_SUBMAP_INFO_COUNT_64;
        kern_return_t kr = mach_vm_region_recurse(mach_task_self(), &region, &regionSize,
                                                 &depth, (vm_region_recurse_info_t)&info,
                                                 &count);
        if (kr != KERN_SUCCESS) {
            return NO;
        }
        if (info.is_submap) {
            depth += 1;                     // same address, one level deeper
            continue;
        }
        uint64_t regionEnd = region + regionSize;
        if (region > address) {
            return NO;
        }
        if (last < regionEnd) {
            return (info.protection & required) == required;
        }
        region = regionEnd;
        depth = 0;
    }
    return NO;
}

@interface AXSelfMemoryBackend : NSObject <AXMemoryBackend>
@end

@implementation AXSelfMemoryBackend
@synthesize kind = _kind;

- (instancetype)init {
    if ((self = [super init])) {
        _kind = AXMemoryBackendKindTaskPort;
    }
    return self;
}

- (BOOL)isReady { return YES; }
- (NSString *)statusText { return @"in-process"; }
- (BOOL)attachToProcess:(pid_t)pid error:(NSError **)error {
    (void)pid; (void)error;
    return pid == getpid();
}
- (void)detach {}

- (BOOL)readBytes:(uint64_t)address into:(void *)buffer size:(size_t)size {
    if (!address || !buffer || !size) {
        return NO;
    }
    if (!AXRangeIsMapped(address, size, VM_PROT_READ)) {
        AXLogW(@"tweak read %#llx+%zu: not mapped", address, size);
        return NO;
    }
    memcpy(buffer, (const void *)(uintptr_t)address, size);
    return YES;
}

- (BOOL)writeBytes:(uint64_t)address from:(const void *)buffer size:(size_t)size {
    if (!address || !buffer || !size) {
        return NO;
    }
    if (!AXRangeIsMapped(address, size, VM_PROT_WRITE)) {
        AXLogW(@"tweak write %#llx+%zu: not writable", address, size);
        return NO;
    }
    memcpy((void *)(uintptr_t)address, buffer, size);
    return YES;
}

@end

#pragma mark - bootstrap

static AXFrameProvider *gProvider;
static BOOL gStarted = NO;

static void AXStartEngine(void) {
    if (gStarted) {
        return;
    }
    gStarted = YES;

    AXSettingsStore *store = [AXSettingsStore shared];

    gProvider = [AXFrameProvider new];
    gProvider.profile = store.profile;
    AXSelfMemoryBackend *backend = [AXSelfMemoryBackend new];
    NSError *error = nil;
    if (![gProvider attachWithBackend:backend error:&error]) {
        AXLogW(@"in-process attach failed: %@", error.localizedDescription);
    }

    [AXHUDWindow sharedWindow].renderer.dataSource = gProvider;
    [[AXHUDWindow sharedWindow] install];

    AXLogI(@"tweak overlay started in %@", NSProcessInfo.processInfo.processName);
}

#pragma mark - constructor

%ctor {
    @autoreleasepool {
        dispatch_after(dispatch_time(DISPATCH_TIME_NOW, 2 * NSEC_PER_SEC),
                       dispatch_get_main_queue(), ^{
            AXLogI(@"AXProTweak injected");
            AXStartEngine();
        });
    }
}
