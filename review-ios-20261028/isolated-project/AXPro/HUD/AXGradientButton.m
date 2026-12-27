//
//  AXGradientButton.m
//  AXPro
//

#import "AXGradientButton.h"
#import <UIKit/UIKit.h>

@interface AXGradientButton ()
@property (nonatomic, strong) CAGradientLayer *gradientLayer;
@end

@implementation AXGradientButton

- (instancetype)initWithFrame:(CGRect)frame {
    if ((self = [super initWithFrame:frame])) {
        [self setupGradient];
    }
    return self;
}

- (instancetype)initWithCoder:(NSCoder *)coder {
    if ((self = [super initWithCoder:coder])) {
        [self setupGradient];
    }
    return self;
}

- (void)setupGradient {
    _startColor = [UIColor colorWithRed:0.20 green:0.55 blue:1.00 alpha:0.95];
    _endColor   = [UIColor colorWithRed:0.55 green:0.25 blue:0.95 alpha:0.95];

    _gradientLayer = [CAGradientLayer layer];
    _gradientLayer.startPoint = CGPointMake(0, 0.5);
    _gradientLayer.endPoint = CGPointMake(1, 0.5);
    _gradientLayer.cornerRadius = 9;
    [self.layer insertSublayer:_gradientLayer atIndex:0];

    self.titleLabel.font = [UIFont boldSystemFontOfSize:13];
    [self setTitleColor:UIColor.whiteColor forState:UIControlStateNormal];
    self.layer.cornerRadius = 9;
    self.layer.masksToBounds = YES;
    [self refreshColors];
}

- (void)setStartColor:(UIColor *)startColor {
    _startColor = startColor;
    [self refreshColors];
}

- (void)setEndColor:(UIColor *)endColor {
    _endColor = endColor;
    [self refreshColors];
}

- (void)refreshColors {
    self.gradientLayer.colors = @[(id)self.startColor.CGColor, (id)self.endColor.CGColor];
}

- (void)layoutSubviews {
    [super layoutSubviews];
    self.gradientLayer.frame = self.bounds;
}

@end
