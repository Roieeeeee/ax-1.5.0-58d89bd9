//
//  AXHUDMenuViewController.h
//  AXPro
//
//  Menu for the overlay settings. Read-only product: no row triggers an action in
//  the game, there is no "record a tap point" step any more (docs/REMOVED.md).
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface AXHUDMenuViewController : UIViewController

- (void)refreshStatus;

@end

NS_ASSUME_NONNULL_END
