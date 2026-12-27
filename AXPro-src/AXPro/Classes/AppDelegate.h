// Reconstructed interface for AppDelegate (AX Pro 1.5.0).
// Class object 0x10193ef10; superclass UIResponder.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_APPDELEGATE_H
#define _AX_APPDELEGATE_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface AppDelegate : UIResponder <0x101e84100>
{
    unsigned int                   _menuContextId;  // +0x8, size 4
    unsigned int                   _drawContextId;  // +0xc, size 4
    id /* @"UIWindow" */           _window;  // +0x10, size 8
    id                             _windowHostingController;  // +0x18, size 8
    id                             _drawWindowHostingController;  // +0x20, size 8
    id /* @"omfhghy34" */          _drawWindow;  // +0x28, size 8
    id /* @"gdr2sae1a" */          _drawView;  // +0x30, size 8
    id /* @"UIViewController" */   _menuRootViewController;  // +0x38, size 8
    double                         _menuWindowLevel;  // +0x40, size 8
}
@property (strong) id windowHostingController;
@property (strong) id drawWindowHostingController;
@property (strong) id /* @"omfhghy34" */ drawWindow;
@property (strong) id /* @"gdr2sae1a" */ drawView;
@property (strong) id /* @"UIViewController" */ menuRootViewController;
@property unsigned int menuContextId;
@property unsigned int drawContextId;
@property double menuWindowLevel;
@property (strong) id /* @"UIWindow" */ window;
@property (readonly) NSUInteger hash;
@property (readonly) Class superclass;
@property (readonly, copy) id /* @"NSString" */ description;
@property (readonly, copy) id /* @"NSString" */ debugDescription;

- (void)commitMenuWindowGeometry;
- (void)flushMenuWindowForDisplay;
- (BOOL)application:(id)application didFinishLaunchingWithOptions:(id)didFinishLaunchingWithOptions;
- (void)applicationWillTerminate:(id)applicationWillTerminate;
- (void)requestHUDTermination;
- (id)window;
- (void)setWindow:(id)setWindow;
- (id)windowHostingController;
- (void)setWindowHostingController:(id)setWindowHostingController;
- (id)drawWindowHostingController;
- (void)setDrawWindowHostingController:(id)setDrawWindowHostingController;
- (id)drawWindow;
- (void)setDrawWindow:(id)setDrawWindow;
- (id)drawView;
- (void)setDrawView:(id)setDrawView;
- (id)menuRootViewController;
- (void)setMenuRootViewController:(id)setMenuRootViewController;
- (unsigned int)menuContextId;
- (void)setMenuContextId:(unsigned int)setMenuContextId;
- (unsigned int)drawContextId;
- (void)setDrawContextId:(unsigned int)setDrawContextId;
- (double)menuWindowLevel;
- (void)setMenuWindowLevel:(double)setMenuWindowLevel;
- (void).cxx_destruct;

@end

#endif // _AX_APPDELEGATE_H
