//
//  AXHUDWindow.m
//  AXPro
//

#import "AXHUDWindow.h"
#import <UIKit/UIKit.h>
#import "AXHUDMenuViewController.h"
#import "AXHUDRenderer.h"
#import "AXLog.h"

@interface AXHUDWindow ()
@property (nonatomic, strong) UIButton *floatingButton;
@property (nonatomic, strong) AXHUDMenuViewController *menuController;
@property (nonatomic, strong, readwrite) AXHUDRenderer *renderer;
@property (nonatomic, assign) CGPoint buttonHome;
@end

@implementation AXHUDWindow

+ (instancetype)sharedWindow {
    static AXHUDWindow *window;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        window = [[AXHUDWindow alloc] initWithFrame:[UIScreen mainScreen].bounds];
    });
    return window;
}

- (instancetype)initWithFrame:(CGRect)frame {
    if ((self = [super initWithFrame:frame])) {
        // Above alerts and the keyboard; the original uses a high level too
        // (0x101018374 menuWindowLevel).
        self.windowLevel = UIWindowLevelAlert + 10;
        self.backgroundColor = UIColor.clearColor;
        self.rootViewController = [UIViewController new];
        self.hidden = NO;
        [self buildFloatingButton];
        [self buildMenu];
    }
    return self;
}

- (void)buildFloatingButton {
    CGSize size = CGSizeMake(46, 46);
    CGRect screen = [UIScreen mainScreen].bounds;
    self.floatingButton = [UIButton buttonWithType:UIButtonTypeCustom];
    self.floatingButton.frame = CGRectMake(screen.size.width - size.width - 12,
                                           screen.size.height * 0.35, size.width, size.height);
    self.floatingButton.layer.cornerRadius = size.width / 2;
    self.floatingButton.layer.masksToBounds = YES;
    self.floatingButton.backgroundColor = [UIColor colorWithWhite:0.08 alpha:0.85];
    self.floatingButton.layer.borderWidth = 1;
    self.floatingButton.layer.borderColor = [UIColor colorWithRed:0.36 green:0.78 blue:1.0 alpha:0.9].CGColor;
    [self.floatingButton setTitle:@"AX" forState:UIControlStateNormal];
    [self.floatingButton setTitleColor:UIColor.whiteColor forState:UIControlStateNormal];
    self.floatingButton.titleLabel.font = [UIFont boldSystemFontOfSize:15];
    [self.floatingButton addTarget:self action:@selector(toggleMenu)
                  forControlEvents:UIControlEventTouchUpInside];
    [self.floatingButton addGestureRecognizer:
        [[UIPanGestureRecognizer alloc] initWithTarget:self action:@selector(handlePan:)]];
    self.buttonHome = self.floatingButton.center;

    [self.rootViewController.view addSubview:self.floatingButton];
}

- (void)buildMenu {
    self.menuController = [AXHUDMenuViewController new];
    self.menuController.view.hidden = YES;
    self.menuController.view.frame = CGRectMake(16, 80, 300, 420);
    self.menuController.view.autoresizingMask = UIViewAutoresizingFlexibleBottomMargin |
                                                UIViewAutoresizingFlexibleRightMargin;
    [self.rootViewController.view addSubview:self.menuController.view];
}

- (void)handlePan:(UIPanGestureRecognizer *)pan {
    CGPoint translation = [pan translationInView:self];
    CGPoint center = self.floatingButton.center;
    center.x += translation.x;
    center.y += translation.y;
    self.floatingButton.center = center;
    [pan setTranslation:CGPointZero inView:self];
    if (pan.state == UIGestureRecognizerStateEnded) {
        self.buttonHome = self.floatingButton.center;
    }
}

- (void)install {
    [self makeKeyAndVisible];
    [self startRenderer];
    AXLogI(@"HUD installed");
}

- (void)startRenderer {
    if (self.renderer) {
        return;
    }
    self.renderer = [AXHUDRenderer new];
    self.renderer.hostLayer = self.rootViewController.view.layer;
    [self.renderer start];
}

- (void)toggleMenu {
    if (self.menuVisible) {
        [self hideMenu];
    } else {
        [self showMenu];
    }
}

- (void)showMenu {
    self.menuController.view.hidden = NO;
    self.menuVisible = YES;
}

- (void)hideMenu {
    self.menuController.view.hidden = YES;
    self.menuVisible = NO;
}

- (void)setMenuVisible:(BOOL)menuVisible {
    _menuVisible = menuVisible;
    self.menuController.view.hidden = !menuVisible;
}

@end
