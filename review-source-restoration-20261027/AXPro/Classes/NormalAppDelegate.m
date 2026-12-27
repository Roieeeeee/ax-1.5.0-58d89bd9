// NormalAppDelegate.m -- hand-reconstructed implementation.
//
// This is the delegate that main() passes to UIApplicationMain (see AXPro/main.m
// and the LC_MAIN reconstruction). It is the *plain* app delegate; the HUD lives
// in AppDelegate. Runtime metadata gives a single ivar (_window at +0x8) and four
// methods: the two scene/app delegate callbacks and the window accessor pair.

#import "NormalAppDelegate.h"
#import "AXProRuntime.h"

@implementation NormalAppDelegate

- (BOOL)application:(UIApplication *)application
        didFinishLaunchingWithOptions:(NSDictionary *)launchOptions
{
    /* ---- body not individually reconstructed ----
     * address    : 0x10103ac14
     * lifted body: AXPro/Lifted/NormalAppDelegate.c  ->  section "0x10103ac14"
     * note       : the packer routes the real body through __data constants and a
     *              braa jump table; selectors are materialised on the frame and are
     *              not statically paired with their objc_msgSend calls.
     */
    AX_UNRECOVERED_BODY();
    return YES;
}

// 0x10103b160 (631 instructions; 501 unreachable after folding).
// Builds and returns the UISceneConfiguration for the connecting scene session:
// the recovered code allocates an object, stores a selector table on the frame and
// calls objc_msgSend three times before returning it. The precise configuration
// name/delegate assignment is not recovered.
- (UISceneConfiguration *)application:(UIApplication *)application
    configurationForConnectingSceneSession:(UISceneSession *)connectingSceneSession
                                   options:(UISceneConnectionOptions *)options
{
    /* ---- body not individually reconstructed ----
     * address    : 0x10103b160
     * lifted body: AXPro/Lifted/NormalAppDelegate.c  ->  section "0x10103b160"
     */
    AX_UNRECOVERED_BODY();
    return nil;
}

#pragma mark - Accessors (plain ivar access behind the dispatcher)

- (UIWindow *)window                            // 0x10103bb3c, +0x8
{
    return _window;
}

- (void)setWindow:(UIWindow *)window            // 0x10103bc4c, +0x8 (objc_storeStrong)
{
    _window = window;
}

- (void).cxx_destruct
{
    _window = nil;
}

@end
