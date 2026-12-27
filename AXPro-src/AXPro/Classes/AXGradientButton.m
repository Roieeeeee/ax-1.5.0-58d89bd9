// AXGradientButton.m -- hand-reconstructed implementation.
//
// Evidence: +[AXGradientButton layerClass] at 0x10104379c is a 5-instruction
// tail call:
//
//   0x10104379c  adrp  x8, #0x10193e000
//   0x1010437a0  ldr   x0, [x8, #0x860]      ; bind _OBJC_CLASS_$_CAGradientLayer
//   0x1010437a4  adrp  x8, #0x10193c000
//   0x1010437a8  ldr   x1, [x8, #0x670]      ; selref class
//   0x1010437ac  b     _objc_msgSend
//
// i.e. the class swaps UIButton's default CALayer for a CAGradientLayer so the
// gradient helpers can drive the button background directly.

#import "AXGradientButton.h"

@implementation AXGradientButton

+ (Class)layerClass
{
    return [CAGradientLayer class];
}

@end
