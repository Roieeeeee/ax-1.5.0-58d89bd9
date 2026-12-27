// AppDelegate: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_APPDELEGATE_H
#define AX_DECL_APPDELEGATE_H
#import "AXRecoveredTypes.h"

@interface AppDelegate : UIResponder
{
@protected
    unsigned int _menuContextId; // original +0x8, 4 bytes; I
    unsigned int _drawContextId; // original +0xc, 4 bytes; I
    UIWindow * _window; // original +0x10, 8 bytes; @"UIWindow"
    id _windowHostingController; // original +0x18, 8 bytes; @
    id _drawWindowHostingController; // original +0x20, 8 bytes; @
    omfhghy34 * _drawWindow; // original +0x28, 8 bytes; @"omfhghy34"
    gdr2sae1a * _drawView; // original +0x30, 8 bytes; @"gdr2sae1a"
    UIViewController * _menuRootViewController; // original +0x38, 8 bytes; @"UIViewController"
    double _menuWindowLevel; // original +0x40, 8 bytes; d
}

@property (nonatomic, strong) id windowHostingController;
@property (nonatomic, strong) id drawWindowHostingController;
@property (nonatomic, strong) omfhghy34 * drawWindow;
@property (nonatomic, strong) gdr2sae1a * drawView;
@property (nonatomic, strong) UIViewController * menuRootViewController;
@property (nonatomic, assign) unsigned int menuContextId;
@property (nonatomic, assign) unsigned int drawContextId;
@property (nonatomic, assign) double menuWindowLevel;
@property (nonatomic, strong) UIWindow * window;
@property (atomic, readonly, assign) unsigned long long hash;
@property (atomic, readonly, assign) Class superclass;
@property (atomic, readonly, copy) NSString * description;
@property (atomic, readonly, copy) NSString * debugDescription;

// Protocol names were not decoded; raw pointers are not identifiers.
// protocol metadata: 0x101e84100

- (void)commitMenuWindowGeometry; // 0x1010113e0
- (void)flushMenuWindowForDisplay; // 0x10101192c
- (BOOL)application:(id)application didFinishLaunchingWithOptions:(id)didFinishLaunchingWithOptions; // 0x101011d70
- (void)applicationWillTerminate:(id)applicationWillTerminate; // 0x101015948
- (void)requestHUDTermination; // 0x101015988
- (UIWindow *)window; // 0x1010178d0
- (void)setWindow:(UIWindow *)setWindow; // 0x1010178e0
- (id)windowHostingController; // 0x1010178f4
- (void)setWindowHostingController:(id)setWindowHostingController; // 0x101017a18
- (id)drawWindowHostingController; // 0x101017a2c
- (void)setDrawWindowHostingController:(id)setDrawWindowHostingController; // 0x101017b28
- (omfhghy34 *)drawWindow; // 0x101017c90
- (void)setDrawWindow:(omfhghy34 *)setDrawWindow; // 0x101017d68
- (gdr2sae1a *)drawView; // 0x101017d7c
- (void)setDrawView:(gdr2sae1a *)setDrawView; // 0x101017e78
- (UIViewController *)menuRootViewController; // 0x101017e8c
- (void)setMenuRootViewController:(UIViewController *)setMenuRootViewController; // 0x101017e9c
- (unsigned int)menuContextId; // 0x101017fe4
- (void)setMenuContextId:(unsigned int)setMenuContextId; // 0x101017ff4
- (unsigned int)drawContextId; // 0x101018108
- (void)setDrawContextId:(unsigned int)setDrawContextId; // 0x101018228
- (double)menuWindowLevel; // 0x101018374
- (void)setMenuWindowLevel:(double)setMenuWindowLevel; // 0x1010184a4
// -[AppDelegate .cxx_destruct] at 0x1010185c0: emitted by ARC/C++ compiler.
@end

#endif
