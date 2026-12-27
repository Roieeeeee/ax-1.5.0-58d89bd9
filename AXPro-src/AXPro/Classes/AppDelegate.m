// AppDelegate.m -- hand-reconstructed implementation (HUD delegate).
//
// The class owns the HUD window pair and the menu window: see the ivar table in
// AppDelegate.h (menuContextId/drawContextId at +0x8/+0xc, window at +0x10,
// the two hosting controllers at +0x18/+0x20, the draw window/view at
// +0x28/+0x30, the menu root controller at +0x38, menuWindowLevel at +0x40).
//
// All accessors below are the packer-obfuscated form of a plain ivar access:
// the runtime ivar-offset table is loaded (`ldrsw x8, [x8, #ivar_offset]`) and
// the slot is read/written at that offset -- e.g. -window (0x1010178d0) is
//   ldrsw x8, [x8, #0xa80]   ; x8 = 0x10 (ivar offset table entry)
//   ldr   x0, [x0, x8]       ; return self->_window
//   ret
// The two geometry methods are reconstructed from their recovered selector set
// and are marked as inference; the long launch path stays in the evidence block.

#import "AppDelegate.h"
#import "AXProRuntime.h"

@implementation AppDelegate

#pragma mark - Window geometry

// 0x1010113e0  (207 instructions; 27 unreachable after folding)
// Recovered selectors: window, refreshHUDInteractionGeometry, setNeedsDisplay,
// displayIfNeeded, flush. The method asks the HUD window to recompute its
// interaction geometry and then forces the pending display work through.
- (void)commitMenuWindowGeometry
{
    // INFERRED ORDER: the call sequence is recovered, the exact guards are not.
    UIWindow *window = self.window;
    [window refreshHUDInteractionGeometry];
    [window setNeedsDisplay];
    [window displayIfNeeded];
    [CATransaction flush];
}

// 0x10101192c  (recovered selectors: window, makeKeyAndVisible,
// commitMenuWindowGeometry). Publishes the menu window: geometry first, then
// key/visible so the overlay appears above the game.
- (void)flushMenuWindowForDisplay
{
    [self commitMenuWindowGeometry];
    [self.window makeKeyAndVisible];   // INFERRED: only `window` + `makeKeyAndVisible` are proven
}

#pragma mark - UIApplicationDelegate

- (BOOL)application:(UIApplication *)application
        didFinishLaunchingWithOptions:(NSDictionary *)launchOptions
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101011d70   (2228 instructions)
     * lifted body: AXPro/Lifted/AppDelegate.c  ->  section "0x101011d70"
     * selectors  : mainScreen, bounds, initWithFrame:, setWindow:, setWindowLevel:,
     *              setMenuRootViewController:, setFrame:, setClipsToBounds:,
     *              setRootViewController:, setHidden:, setAlpha:, layoutIfNeeded,
     *              hudFloatingButtonView ...
     * callees    : sub_100ff7d4c, sub_10157e418, _CGRectGetWidth, _CGRectGetHeight,
     *              _objc_alloc, _objc_alloc_init ...
     * shape      : builds the menu UIWindow at mainScreen bounds, raises its level,
     *              installs AXHUDMenuRootViewController, then creates the draw window
     *              (omfhghy34) and drawing view (gdr2sae1a) and shows the HUD.
     */
    AX_UNRECOVERED_BODY();
    return YES;   // the launch method returns YES on the recovered path
}

- (void)applicationWillTerminate:(UIApplication *)application
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101015948
     * lifted body: AXPro/Lifted/AppDelegate.c  ->  section "0x101015948"
     */
    AX_UNRECOVERED_BODY();
}

- (void)requestHUDTermination
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101015988
     * lifted body: AXPro/Lifted/AppDelegate.c  ->  section "0x101015988"
     */
    AX_UNRECOVERED_BODY();
}

#pragma mark - Accessors (plain ivar access behind the packer's dispatcher)

- (UIWindow *)window                                  // 0x1010178d0,  +0x10
{
    return _window;
}

- (void)setWindow:(UIWindow *)window                  // 0x1010178e0,  +0x10 (objc_storeStrong)
{
    _window = window;
}

- (id)windowHostingController                         // 0x1010178f4,  +0x18
{
    return _windowHostingController;
}

- (void)setWindowHostingController:(id)controller      // 0x101017a18,  +0x18
{
    _windowHostingController = controller;
}

- (id)drawWindowHostingController                     // 0x101017a2c,  +0x20
{
    return _drawWindowHostingController;
}

- (void)setDrawWindowHostingController:(id)controller  // 0x101017b28, +0x20
{
    _drawWindowHostingController = controller;
}

- (omfhghy34 *)drawWindow                             // 0x101017c90,  +0x28
{
    return _drawWindow;
}

- (void)setDrawWindow:(omfhghy34 *)drawWindow         // 0x101017d68,  +0x28
{
    _drawWindow = drawWindow;
}

- (gdr2sae1a *)drawView                               // 0x101017d7c,  +0x30
{
    return _drawView;
}

- (void)setDrawView:(gdr2sae1a *)drawView             // 0x101017e78,  +0x30
{
    _drawView = drawView;
}

- (UIViewController *)menuRootViewController          // 0x101017e8c,  +0x38
{
    return _menuRootViewController;
}

- (void)setMenuRootViewController:(UIViewController *)controller  // 0x101017e9c, +0x38
{
    _menuRootViewController = controller;
}

- (unsigned int)menuContextId                         // 0x101017fe4,  +0x8
{
    return _menuContextId;
}

- (void)setMenuContextId:(unsigned int)contextId      // 0x101017ff4,  +0x8
{
    _menuContextId = contextId;
}

- (unsigned int)drawContextId                         // 0x101018108,  +0xc
{
    return _drawContextId;
}

- (void)setDrawContextId:(unsigned int)contextId      // 0x101018228,  +0xc
{
    _drawContextId = contextId;
}

- (double)menuWindowLevel                             // 0x101018374,  +0x40
{
    return _menuWindowLevel;
}

- (void)setMenuWindowLevel:(double)level              // 0x1010184a4,  +0x40
{
    _menuWindowLevel = level;
}

- (void).cxx_destruct
{
    // ARC-generated teardown of the six object ivars (order follows the listing).
    _window = nil;
    _windowHostingController = nil;
    _drawWindowHostingController = nil;
    _drawWindow = nil;
    _drawView = nil;
    _menuRootViewController = nil;
}

@end
