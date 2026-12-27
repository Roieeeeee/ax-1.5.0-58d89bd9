//
//  AXHUDWindow.h
//  AXPro
//
//  The floating panel. The sample has the same shape:
//    * a window above everything (AppDelegate window level, 0x101018374)
//    * a small draggable button that opens the menu (hudFloatingButtonView)
//    * the menu itself as a view controller (mjfuey2a / AXHUDMenuRootViewController)
//

#import <UIKit/UIKit.h>

@class AXHUDMenuViewController;
@class AXHUDRenderer;

NS_ASSUME_NONNULL_BEGIN

@interface AXHUDWindow : UIWindow

@property (nonatomic, readonly) UIButton *floatingButton;
@property (nonatomic, readonly) AXHUDMenuViewController *menuController;
/// The overlay renderer. Its dataSource must be set by the owner (AppDelegate or
/// tweak bootstrap), otherwise it has nothing to draw.
@property (nonatomic, readonly) AXHUDRenderer *renderer;
@property (nonatomic, assign, getter=isMenuVisible) BOOL menuVisible;

+ (instancetype)sharedWindow;

- (void)install;
- (void)showMenu;
- (void)hideMenu;

@end

NS_ASSUME_NONNULL_END
