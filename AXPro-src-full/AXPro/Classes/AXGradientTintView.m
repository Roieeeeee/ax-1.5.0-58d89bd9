// AXGradientTintView - implementation (1 methods, every body lifted)
#import "AXGradientTintView.h"

@implementation AXGradientTintView

+ (Class)layerClass
{
    uint8_t frame[0x60];
    uint64_t v8_38c8;
    uint64_t v9_3818;
    uint64_t v9_38bc;
L_1010437b0:;
    *(uint64_t *)(frame + 0x24) = 0x101f2af08;  /* 0x1010437d8 */
    uint64_t v9_3818 = (0x87008fb4 & ~ (0x8dd45f2c & ~ 0x5a9fe18e - 0x165201dce)) | (0x8dd45f2c & ~ 0x5a9fe18e - 0x165201dce) & ~ 0x87008fb4 ^ 0x99d93210;  /* 0x101043818 */
    *(uint64_t *)(frame + 0x20) = ((v9_3818 | ~ 0x9df93e18) != 0x67a36553 ? 1 : 0);  /* 0x101043838 */
    *(uint64_t *)(frame + 0x14) = 0x101f2af18;  /* 0x101043850 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x101043854 */
    *(uint64_t *)(frame + 0x0) = 0xe;  /* 0x10104385c */
    if (((v9_3818 | ~ 0x9df93e18) != 0x67a36553 ) goto L_10104387c;  /* 0x10104386c */
    goto L_101043870;  /* 0x10104386c */
    [0x4008000000000245 class:layerClass];  /* 0x101043878 */
    uint64_t v9_38bc = (0x30c1c00 | ~ (0xdf7a40b7 & ~ 0x20820a3e) & ~ (0x20820a3e & ~ 0xdf7a40b7)) & 0x17ce3c82 & ~ 0xa6513d04 * (0xa6513d04 & ~ (0x30c1c00 | ~ (0xdf7a40b7 & ~ 0x20820a3e) & ~ (0x20820a3e & ~ 0xdf7a40b7)) & 0x17ce3c82);  /* 0x1010438bc */
    uint64_t v8_38c8 = (0x30c1c00 | ~ (0xdf7a40b7 & ~ 0x20820a3e) & ~ (0x20820a3e & ~ 0xdf7a40b7)) & 0x17ce3c82 | 0xa6513d04 madd (0x30c1c00 | ~ (0xdf7a40b7 & ~ 0x20820a3e) & ~ (0x20820a3e & ~ 0xdf7a40b7)) & 0x17ce3c82 & 0xa6513d04;  /* 0x1010438c8 */
    [0x4008000000000245 class:layerClass];  /* 0x1010438e4 */
    *(uint64_t *)(frame + 0x10) = (v8_38c8 != 0xf0d58078 ? 1 : 0);  /* 0x1010438e8 */
    if ((v8_38c8 != 0xf0d58078 ) goto L_1010438fc;  /* 0x1010438f8 */
    goto L_10104387c;  /* 0x1010438f8 */
    return 0;  /* 0x10104390c */
}

@end