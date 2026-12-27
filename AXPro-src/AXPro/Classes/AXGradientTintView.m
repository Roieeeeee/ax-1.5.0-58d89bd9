// AXGradientTintView.m -- hand-reconstructed implementation.
//
// Evidence: +[AXGradientTintView layerClass] at 0x1010437b0. The shipped body is
// wrapped in the packer's opaque-branch dispatch (constant arithmetic feeding a
// `braa` jump table), but the only message send on the real path is, at
// 0x101043878:
//
//     x0 = [CAGradientLayer class];       ; bl _objc_msgSend with selref `class`
//     ...                                 ; dispatch back to the epilogue
//     0x101043870  ldr x0, [x20, #0x860]  ; _OBJC_CLASS_$_CAGradientLayer
//     0x101043874  ldr x1, [x21, #0x670]  ; selref class
//     0x101043878  bl  _objc_msgSend
//
// so the view is backed by a gradient layer, matching its name and the two
// `CAGradientLayer` class references found in the class's only method.

#import "AXGradientTintView.h"

@implementation AXGradientTintView

+ (Class)layerClass
{
    // Reconstructed from the single real message send on the non-obfuscated path.
    return [CAGradientLayer class];
}

@end
