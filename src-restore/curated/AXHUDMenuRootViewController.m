// AXHUDMenuRootViewController.m -- hand-reconstructed implementation.
//
// Evidence: -[AXHUDMenuRootViewController shouldAutorotate] at 0x1010112c8.
// 70 instructions, of which ~64 are the packer's constant-arithmetic dispatcher
// (two chained `movk` immediates are hashed into a `cset` selector that indexes a
// jump table via `braa`). The only recovered return path is:
//
//   0x1010113d4  mov  w0, #0
//   0x1010113d8  add  sp, sp, #0x30
//   0x1010113dc  ret
//
// so the HUD root controller opts out of rotation. The rest of the controller is
// presentation code that lives in the view hierarchy built by AppDelegate.

#import "AXHUDMenuRootViewController.h"

@implementation AXHUDMenuRootViewController

- (BOOL)shouldAutorotate
{
    return NO;   // 0x1010113d4: `mov w0, #0`
}

@end
