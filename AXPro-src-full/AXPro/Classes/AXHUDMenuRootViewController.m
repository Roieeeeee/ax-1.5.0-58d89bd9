// AXHUDMenuRootViewController - implementation (1 methods, every body lifted)
#import "AXHUDMenuRootViewController.h"

@implementation AXHUDMenuRootViewController

- (BOOL)shouldAutorotate
{
    uint8_t frame[0x30];
L_1010112c8:;
    *(uint64_t *)(frame + 0x24) = 0x101e86758;  /* 0x1010112ec */
    *(uint64_t *)(frame + 0x20) = ((0xdba400b | ~ 0x234ccd6e) | ~ 0x2ffecd6f + 0xefb3fd6f | ~ 0xf5a6fb4c == 0x89902ccb ? 1 : 0);  /* 0x101011344 */
    *(uint64_t *)(frame + 0x14) = 0x101e86768;  /* 0x101011350 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101135c */
    *(uint64_t *)(frame + 0x0) = 0xbe;  /* 0x101011364 */
    /* 0x10101138c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1010113c0 */
    goto L_1010113d4;  /* dispatch[1] */  /* 0x1010113d0 */
    return 0x0;  /* 0x1010113dc */
}

@end