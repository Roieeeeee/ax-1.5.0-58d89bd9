//
//  AXGradientButton.h
//  AXPro
//
//  The sample ships a tiny UIButton subclass that draws a gradient layer
//  (AXGradientButton / AXGradientTintView, both one-method classes that only
//  override +layerClass). This is the same idea with a usable implementation.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface AXGradientButton : UIButton
@property (nonatomic, strong) UIColor *startColor;
@property (nonatomic, strong) UIColor *endColor;
@end

NS_ASSUME_NONNULL_END
