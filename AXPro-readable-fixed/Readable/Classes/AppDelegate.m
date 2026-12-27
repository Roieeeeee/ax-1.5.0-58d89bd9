// AppDelegate: source bodies backed by original-instruction replays.
// Other selectors remain in method-index.json and the original archive.
#import "AppDelegate.h"

@implementation AppDelegate

// Prevent automatic synthesis from inventing missing accessors.
@dynamic windowHostingController;
@dynamic drawWindowHostingController;
@dynamic drawWindow;
@dynamic drawView;
@dynamic menuRootViewController;
@dynamic menuContextId;
@dynamic drawContextId;
@dynamic menuWindowLevel;
@dynamic window;
@dynamic hash;
@dynamic superclass;
@dynamic description;
@dynamic debugDescription;

// Original IMP 0x1010178d0; replayed-accessor.
- (UIWindow *)window
{
    return _window;
}

// Original IMP 0x1010178e0; replayed-accessor.
- (void)setWindow:(UIWindow *)setWindow
{
    _window = setWindow;
}

// Original IMP 0x1010178f4; replayed-accessor.
- (id)windowHostingController
{
    return _windowHostingController;
}

// Original IMP 0x101017a18; replayed-accessor.
- (void)setWindowHostingController:(id)setWindowHostingController
{
    _windowHostingController = setWindowHostingController;
}

// Original IMP 0x101017a2c; replayed-accessor.
- (id)drawWindowHostingController
{
    return _drawWindowHostingController;
}

// Original IMP 0x101017b28; replayed-accessor.
- (void)setDrawWindowHostingController:(id)setDrawWindowHostingController
{
    _drawWindowHostingController = setDrawWindowHostingController;
}

// Original IMP 0x101017c90; replayed-accessor.
- (omfhghy34 *)drawWindow
{
    return _drawWindow;
}

// Original IMP 0x101017d68; replayed-accessor.
- (void)setDrawWindow:(omfhghy34 *)setDrawWindow
{
    _drawWindow = setDrawWindow;
}

// Original IMP 0x101017d7c; replayed-accessor.
- (gdr2sae1a *)drawView
{
    return _drawView;
}

// Original IMP 0x101017e78; replayed-accessor.
- (void)setDrawView:(gdr2sae1a *)setDrawView
{
    _drawView = setDrawView;
}

// Original IMP 0x101017e8c; replayed-accessor.
- (UIViewController *)menuRootViewController
{
    return _menuRootViewController;
}

// Original IMP 0x101017e9c; replayed-accessor.
- (void)setMenuRootViewController:(UIViewController *)setMenuRootViewController
{
    _menuRootViewController = setMenuRootViewController;
}

// Original IMP 0x101017fe4; replayed-accessor.
- (unsigned int)menuContextId
{
    return _menuContextId;
}

// Original IMP 0x101017ff4; replayed-accessor.
- (void)setMenuContextId:(unsigned int)setMenuContextId
{
    _menuContextId = setMenuContextId;
}

// Original IMP 0x101018108; replayed-accessor.
- (unsigned int)drawContextId
{
    return _drawContextId;
}

// Original IMP 0x101018228; replayed-accessor.
- (void)setDrawContextId:(unsigned int)setDrawContextId
{
    _drawContextId = setDrawContextId;
}

// Original IMP 0x101018374; replayed-accessor.
- (double)menuWindowLevel
{
    return _menuWindowLevel;
}

// Original IMP 0x1010184a4; replayed-accessor.
- (void)setMenuWindowLevel:(double)setMenuWindowLevel
{
    _menuWindowLevel = setMenuWindowLevel;
}

@end
