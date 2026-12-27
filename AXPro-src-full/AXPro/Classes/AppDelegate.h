// AppDelegate - reconstructed from the AX Pro 1.5.0 Mach-O.
// superclass: UIResponder, methods: 24
#import <Foundation/Foundation.h>

@interface AppDelegate : UIResponder {
    unsigned int _menuContextId;  // +0x8 I
    unsigned int _drawContextId;  // +0xc I
    id _window;  // +0x10 @"UIWindow"
    id _windowHostingController;  // +0x18 @
    id _drawWindowHostingController;  // +0x20 @
    id _drawWindow;  // +0x28 @"omfhghy34"
    id _drawView;  // +0x30 @"gdr2sae1a"
    id _menuRootViewController;  // +0x38 @"UIViewController"
    double _menuWindowLevel;  // +0x40 d
}
@property (nonatomic) T@,&,N,V_windowHostingController;
@property (nonatomic) T@,&,N,V_drawWindowHostingController;
@property (nonatomic) T@"omfhghy34",&,N,V_drawWindow;
@property (nonatomic) T@"gdr2sae1a",&,N,V_drawView;
@property (nonatomic) T@"UIViewController",&,N,V_menuRootViewController;
@property (nonatomic) TI,N,V_menuContextId;
@property (nonatomic) TI,N,V_drawContextId;
@property (nonatomic) Td,N,V_menuWindowLevel;
@property (nonatomic) T@"UIWindow",&,N,V_window;
@property (nonatomic) TQ,R;
@property (nonatomic) T#,R;
@property (nonatomic) T@"NSString",R,C;
@property (nonatomic) T@"NSString",?,R,C;

- (void)commitMenuWindowGeometry:(id)commitMenuWindowGeometry;  // 0x1010113e0
- (void)flushMenuWindowForDisplay:(id)flushMenuWindowForDisplay;  // 0x10101192c
- (BOOL)application:(id)application didFinishLaunchingWithOptions:(id)didFinishLaunchingWithOptions;  // 0x101011d70
- (void)applicationWillTerminate:(id)applicationWillTerminate;  // 0x101015948
- (void)requestHUDTermination:(id)requestHUDTermination;  // 0x101015988
- (id)window:(id)window;  // 0x1010178d0
- (void)setWindow:(id)setWindow;  // 0x1010178e0
- (id)windowHostingController:(id)windowHostingController;  // 0x1010178f4
- (void)setWindowHostingController:(id)setWindowHostingController;  // 0x101017a18
- (id)drawWindowHostingController:(id)drawWindowHostingController;  // 0x101017a2c
- (void)setDrawWindowHostingController:(id)setDrawWindowHostingController;  // 0x101017b28
- (id)drawWindow:(id)drawWindow;  // 0x101017c90
- (void)setDrawWindow:(id)setDrawWindow;  // 0x101017d68
- (id)drawView:(id)drawView;  // 0x101017d7c
- (void)setDrawView:(id)setDrawView;  // 0x101017e78
- (id)menuRootViewController:(id)menuRootViewController;  // 0x101017e8c
- (void)setMenuRootViewController:(id)setMenuRootViewController;  // 0x101017e9c
- (unsigned int)menuContextId:(id)menuContextId;  // 0x101017fe4
- (void)setMenuContextId:(unsigned int)setMenuContextId;  // 0x101017ff4
- (unsigned int)drawContextId:(id)drawContextId;  // 0x101018108
- (void)setDrawContextId:(unsigned int)setDrawContextId;  // 0x101018228
- (double)menuWindowLevel:(id)menuWindowLevel;  // 0x101018374
- (void)setMenuWindowLevel:(double)setMenuWindowLevel;  // 0x1010184a4
- (void).cxx_destruct:(id).cxx_destruct;  // 0x1010185c0
@end

#import "AXProRuntime.h"
