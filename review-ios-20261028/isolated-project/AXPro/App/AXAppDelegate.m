//
//  AXAppDelegate.m
//  AXPro
//
//  Startup order mirrors the original console flow:
//    activation state -> device/system check -> HUD window -> overlay renderer
//
//  This build is a read-only overlay: it attaches to the game, resolves the entity
//  table and draws it. There is no input injection and no automatic action of any
//  kind (see docs/REMOVED.md for what was taken out and why).
//

#import "AXAppDelegate.h"
#import <UIKit/UIKit.h>
#import "AXHUDWindow.h"
#import "AXSettingsStore.h"
#import "AXMemoryBackend.h"
#import "AXFrameProvider.h"
#import "AXDarkSwordExploit.h"
#import "AXDarkswordKRW.h"
#import "AXLog.h"

@interface AXAppDelegate ()
@property (nonatomic, strong) AXFrameProvider *provider;
@property (nonatomic, strong, nullable) AXDarkSwordExploit *exploit;
@property (nonatomic, strong) CADisplayLink *engineLink;
@property (nonatomic, assign) BOOL attaching;
@end

@implementation AXAppDelegate

- (BOOL)application:(UIApplication *)application
didFinishLaunchingWithOptions:(NSDictionary *)launchOptions {
    [AXLog setLevel:AXLogLevelInfo];
    AXLogI(@"AX Pro starting");

    self.window = [[UIWindow alloc] initWithFrame:[UIScreen mainScreen].bounds];
    self.window.rootViewController = [UIViewController new];
    self.window.backgroundColor = [UIColor blackColor];
    [self.window makeKeyAndVisible];

    [self buildConsole];
    [[AXHUDWindow sharedWindow] install];
    [self attachBackend];
    [self startEngine];

    return YES;
}

- (void)buildConsole {
    UIViewController *root = self.window.rootViewController;
    root.view.backgroundColor = [UIColor colorWithWhite:0.06 alpha:1];

    UILabel *title = [UILabel new];
    title.text = @"AX Pro";
    title.font = [UIFont boldSystemFontOfSize:26];
    title.textColor = UIColor.whiteColor;
    title.textAlignment = NSTextAlignmentCenter;
    title.frame = CGRectMake(0, 120, root.view.bounds.size.width, 34);
    title.autoresizingMask = UIViewAutoresizingFlexibleWidth;
    [root.view addSubview:title];

    UILabel *subtitle = [UILabel new];
    subtitle.text = @"点击右上角悬浮按钮打开菜单";
    subtitle.font = [UIFont systemFontOfSize:13];
    subtitle.textColor = [UIColor colorWithWhite:0.65 alpha:1];
    subtitle.textAlignment = NSTextAlignmentCenter;
    subtitle.frame = CGRectMake(0, 160, root.view.bounds.size.width, 20);
    subtitle.autoresizingMask = UIViewAutoresizingFlexibleWidth;
    [root.view addSubview:subtitle];
}

/// Attaching is not a launch step: the kernel primitive races for minutes on a bad
/// day, so it runs on a background queue and launch returns immediately. The UI
/// thread only ever sees status strings.
- (void)attachBackend {
    self.provider = [AXFrameProvider new];
    self.provider.profile = [AXSettingsStore shared].profile;

    // The overlay must be handed the same provider the engine uses, otherwise the
    // renderer has no data source and draws nothing.
    [AXHUDWindow sharedWindow].renderer.dataSource = self.provider;

    self.attaching = YES;
    dispatch_async(dispatch_get_global_queue(QOS_CLASS_USER_INITIATED, 0), ^{
        [self attachOnBackgroundQueue];
    });
}

- (void)attachOnBackgroundQueue {
    NSError *error = nil;
    BOOL attached = NO;

    // Task port first (cheap on a jailbroken device), kernel RW as the fallback
    // the original relies on.
    id<AXMemoryBackend> backend = [AXMemoryReader backendWithKind:AXMemoryBackendKindTaskPort];
    attached = [self.provider attachWithBackend:backend error:&error];
    if (!attached) {
        AXLogW(@"task port backend failed: %@", error.localizedDescription ?: @"unknown");
        id<AXMemoryBackend> kernelBackend = [self kernelRWBackendAfterExploit];
        if (kernelBackend) {
            attached = [self.provider attachWithBackend:kernelBackend error:&error];
        }
        if (!attached) {
            AXLogW(@"kernel RW backend failed: %@", error.localizedDescription ?: @"unknown");
        }
    }

    NSString *status = self.provider.statusText;
    BOOL finalAttached = attached;
    dispatch_async(dispatch_get_main_queue(), ^{
        self.attaching = NO;
        AXLogI(@"provider status (%@): %@", finalAttached ? @"attached" : @"not attached", status);
        [[AXHUDWindow sharedWindow].menuController refreshStatus];
    });
}

/// Runs the DarkSword primitive and hands its socket pair to the KRW transport.
/// The exploit itself is bounded (see AXExploitDefaultTimeout) and cancellable, so
/// this call always returns.
- (id<AXMemoryBackend>)kernelRWBackendAfterExploit {
    AXDarkSwordExploit *exploit = [AXDarkSwordExploit new];
    self.exploit = exploit;
    int control = -1, rw = -1;
    uint64_t kernelBase = 0, slide = 0;
    NSError *exploitError = nil;
    if (![exploit runWithControlSocket:&control rwSocket:&rw kernelBase:&kernelBase
                                 slide:&slide timeout:AXExploitDefaultTimeout
                                 error:&exploitError]) {
        AXLogW(@"kernel exploit failed: %@", exploitError.localizedDescription ?: @"unknown");
        self.exploit = nil;
        return nil;
    }
    AXLogI(@"kernel exploit ok: %@", exploit.statusText);

    AXDarkswordKRW *krw = [AXDarkswordKRW new];
    if (![krw adoptControlSocket:control rwSocket:rw]) {
        return nil;
    }
    // The sockets that the primitive patched must reach the backend, otherwise the
    // transport has no capability at all (plain ICMPv6 sockets do not answer the
    // option exchange). The measured kernel base goes with them: without it the
    // kernelcache's link-time symbols stay unrelocated.
    id<AXMemoryBackend> kernelBackend =
        [AXMemoryReader backendWithKind:AXMemoryBackendKindKernelRW];
    if ([kernelBackend respondsToSelector:@selector(adoptKRW:kernelBase:slide:)]) {
        [(id)kernelBackend adoptKRW:krw kernelBase:kernelBase slide:slide];
    }
    return kernelBackend;
}

- (void)startEngine {
    self.engineLink = [CADisplayLink displayLinkWithTarget:self selector:@selector(engineTick)];
    [self.engineLink addToRunLoop:NSRunLoop.mainRunLoop forMode:NSRunLoopCommonModes];
}

/// Frame tick: refreshes the menu's status footer. The overlay itself is drawn by
/// AXHUDRenderer on its own display link; nothing here touches the game.
- (void)engineTick {
    [[AXHUDWindow sharedWindow].menuController refreshStatus];
}

- (void)applicationDidEnterBackground:(UIApplication *)application {
    // Backgrounding will suspend us mid-race; stopping at the next checkpoint is
    // cheaper than being frozen with pinned pages and a live race thread.
    [self.exploit cancel];
    [[AXSettingsStore shared] save];
}

@end
