// C / non-method helpers around 0x100ee0000 (9 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100ee03cc..0x100ee27b8 (2299 insns) ----
uint64_t sub_100ee03cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x790];
    uint64_t r_1418;
    uint64_t r_183c;
    uint64_t r_18e8;
    uint64_t r_1ac8;
    uint64_t r_1c54;
    uint64_t r_1f24;
    uint64_t r_2244;
    uint64_t r_ae8;
    uint64_t r_c28;
    uint64_t t_136c;
    uint64_t t_1844;
    uint64_t t_18f0;
    uint64_t t_18fc;
    uint64_t t_2114;
    uint64_t t_2344;
    uint64_t t_2414;
    uint64_t t_df8;
    uint64_t t_e78;
    uint64_t t_f00;
    uint64_t v10_1bc0;
    uint64_t v10_1d90;
    uint64_t v10_1e0c;
    uint64_t v10_2778;
    uint64_t v10_b74;
    uint64_t v10_c6c;
    uint64_t v11_464;
    uint64_t v11_aa8;
    uint64_t v12_1604;
    uint64_t v12_1638;
    uint64_t v12_1ecc;
    uint64_t v13_1fc8;
    uint64_t v13_2014;
    uint64_t v8_1120;
    uint64_t v8_121c;
    uint64_t v8_12b0;
    uint64_t v8_12f8;
    uint64_t v8_13d4;
    uint64_t v8_1470;
    uint64_t v8_1508;
    uint64_t v8_15e4;
    uint64_t v8_2444;
    uint64_t v8_2604;
    uint64_t v8_c78;
    uint64_t v8_de0;
    uint64_t v9_191c;
    uint64_t v9_2440;
    uint64_t v9_470;
    uint64_t v9_e54;
L_100ee03cc:;
    *(uint64_t *)(frame + 0x768) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ee0400 */
    *(uint64_t *)(frame + 0x760) = 0x101e569a8;  /* 0x100ee0410 */
    /* 0x100ee044c: umull x9, w9, w10 */
    uint64_t v11_464 = (0xfe094ada & ~ 0x8cd1c2da) & ~ 0x6546e949 - (0x6546e949 & ~ (0xfe094ada & ~ 0x8cd1c2da)) >> 0x1 >> 0x3b & ~ 0xb26afc71 * (0xb26afc71 & ~ (0xfe094ada & ~ 0x8cd1c2da) & ~ 0x6546e949 - (0x6546e949 & ~ (0xfe094ada & ~ 0x8cd1c2da)) >> 0x1 >> 0x3b);  /* 0x100ee0464 */
    uint64_t v9_470 = (0xfe094ada & ~ 0x8cd1c2da) & ~ 0x6546e949 - (0x6546e949 & ~ (0xfe094ada & ~ 0x8cd1c2da)) >> 0x1 >> 0x3b | 0xb26afc71 madd (0xfe094ada & ~ 0x8cd1c2da) & ~ 0x6546e949 - (0x6546e949 & ~ (0xfe094ada & ~ 0x8cd1c2da)) >> 0x1 >> 0x3b & 0x1;  /* 0x100ee0470 */
    *(uint64_t *)(frame + 0x75c) = (v9_470 > 0x79c7ebe ? 1 : 0);  /* 0x100ee0490 */
    *(uint64_t *)(frame + 0x750) = 0x101e569b8;  /* 0x100ee0494 */
    *(uint64_t *)(frame + 0x740) = 0x101e569c8;  /* 0x100ee04a8 */
    *(uint64_t *)(frame + 0x730) = 0x101e32e80;  /* 0x100ee04ac */
    *(uint64_t *)(frame + 0x72c) = 0x40d;  /* 0x100ee04b4 */
    *(uint64_t *)(frame + 0x720) = 0x101e569d8;  /* 0x100ee04c0 */
    *(uint64_t *)(frame + 0x710) = 0x101e569e8;  /* 0x100ee04cc */
    *(uint64_t *)(frame + 0x700) = 0x101e569f8;  /* 0x100ee04d8 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e56a08;  /* 0x100ee04e4 */
    *(uint64_t *)(frame + 0x6e0) = 0x101e56a18;  /* 0x100ee04f0 */
    *(uint64_t *)(frame + 0x6d0) = 0x101e56a28;  /* 0x100ee04fc */
    *(uint64_t *)(frame + 0x6c0) = 0x101e56a38;  /* 0x100ee0508 */
    *(uint64_t *)(frame + 0x6b0) = 0x101e56a48;  /* 0x100ee0514 */
    *(uint64_t *)(frame + 0x6a0) = 0x101e56a58;  /* 0x100ee0520 */
    *(uint64_t *)(frame + 0x690) = 0x101e56a68;  /* 0x100ee052c */
    *(uint64_t *)(frame + 0x680) = 0x101e56a78;  /* 0x100ee0538 */
    *(uint64_t *)(frame + 0x670) = 0x101e56a88;  /* 0x100ee0544 */
    *(uint64_t *)(frame + 0x660) = 0x101e56a98;  /* 0x100ee0550 */
    *(uint64_t *)(frame + 0x650) = 0x101e56aa8;  /* 0x100ee055c */
    *(uint64_t *)(frame + 0x640) = 0x101e56ab8;  /* 0x100ee0568 */
    *(uint64_t *)(frame + 0x630) = 0x101e56ac8;  /* 0x100ee0574 */
    *(uint64_t *)(frame + 0x620) = 0x101e56ad8;  /* 0x100ee0580 */
    *(uint64_t *)(frame + 0x610) = 0x101e56ae8;  /* 0x100ee058c */
    *(uint64_t *)(frame + 0x600) = 0x101e56af8;  /* 0x100ee0598 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e32e80;  /* 0x100ee059c */
    *(uint64_t *)(frame + 0x5ec) = 0x441;  /* 0x100ee05a4 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e56b08;  /* 0x100ee05b0 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e32e80;  /* 0x100ee05b4 */
    *(uint64_t *)(frame + 0x5cc) = 0x441;  /* 0x100ee05b8 */
    *(uint64_t *)(frame + 0x5c0) = 0x101e32e80;  /* 0x100ee05bc */
    *(uint64_t *)(frame + 0x5bc) = 0x474;  /* 0x100ee05c4 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e56b18;  /* 0x100ee05d0 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e56b28;  /* 0x100ee05dc */
    *(uint64_t *)(frame + 0x590) = 0x101e56b38;  /* 0x100ee05e8 */
    *(uint64_t *)(frame + 0x580) = 0x101e56b48;  /* 0x100ee05f4 */
    *(uint64_t *)(frame + 0x570) = 0x101e56b58;  /* 0x100ee0600 */
    *(uint64_t *)(frame + 0x560) = 0x101e32e80;  /* 0x100ee0604 */
    *(uint64_t *)(frame + 0x55c) = 0x42f;  /* 0x100ee060c */
    *(uint64_t *)(frame + 0x550) = 0x101e56b68;  /* 0x100ee0618 */
    *(uint64_t *)(frame + 0x540) = 0x101e56b78;  /* 0x100ee0624 */
    *(uint64_t *)(frame + 0x530) = 0x101e56b88;  /* 0x100ee0630 */
    *(uint64_t *)(frame + 0x520) = 0x101e56b98;  /* 0x100ee063c */
    *(uint64_t *)(frame + 0x510) = 0x101e56ba8;  /* 0x100ee0648 */
    *(uint64_t *)(frame + 0x500) = 0x101e56bb8;  /* 0x100ee0654 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e56bc8;  /* 0x100ee0660 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e56bd8;  /* 0x100ee066c */
    *(uint64_t *)(frame + 0x4d0) = 0x101e56be8;  /* 0x100ee0678 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e56bf8;  /* 0x100ee0684 */
    *(uint64_t *)(frame + 0x4b0) = 0x101e56c08;  /* 0x100ee0690 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e56c18;  /* 0x100ee069c */
    *(uint64_t *)(frame + 0x490) = 0x101e56c28;  /* 0x100ee06a8 */
    *(uint64_t *)(frame + 0x480) = 0x101e56c38;  /* 0x100ee06b4 */
    *(uint64_t *)(frame + 0x470) = 0x101e56c48;  /* 0x100ee06c0 */
    *(uint64_t *)(frame + 0x460) = 0x101e56c58;  /* 0x100ee06cc */
    *(uint64_t *)(frame + 0x450) = 0x101e32e80;  /* 0x100ee06d0 */
    *(uint64_t *)(frame + 0x44c) = 0x464;  /* 0x100ee06e0 */
    *(uint64_t *)(frame + 0x440) = 0x101e56c68;  /* 0x100ee06ec */
    *(uint64_t *)(frame + 0x430) = 0x101e56c78;  /* 0x100ee06f8 */
    *(uint64_t *)(frame + 0x420) = 0x101e56c88;  /* 0x100ee0704 */
    *(uint64_t *)(frame + 0x410) = 0x101e56c98;  /* 0x100ee0710 */
    *(uint64_t *)(frame + 0x400) = 0x101e56ca8;  /* 0x100ee071c */
    *(uint64_t *)(frame + 0x3f0) = 0x101e56cb8;  /* 0x100ee0728 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e56cc8;  /* 0x100ee0734 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e56cd8;  /* 0x100ee0740 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e56ce8;  /* 0x100ee074c */
    *(uint64_t *)(frame + 0x3ac) = 0x453;  /* 0x100ee075c */
    *(uint64_t *)(frame + 0x3b0) = 0x101e32e80;  /* 0x100ee0768 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e56cf8;  /* 0x100ee076c */
    *(uint64_t *)(frame + 0x390) = 0x101e56d08;  /* 0x100ee0778 */
    *(uint64_t *)(frame + 0x37c) = 0x456;  /* 0x100ee0780 */
    *(uint64_t *)(frame + 0x370) = 0x101e56d18;  /* 0x100ee078c */
    *(uint64_t *)(frame + 0x360) = 0x101e56d28;  /* 0x100ee0798 */
    *(uint64_t *)(frame + 0x350) = 0x101e56d38;  /* 0x100ee07a4 */
    *(uint64_t *)(frame + 0x340) = 0x101e56d48;  /* 0x100ee07b0 */
    *(uint64_t *)(frame + 0x330) = 0x101e56d58;  /* 0x100ee07bc */
    *(uint64_t *)(frame + 0x320) = 0x101e56d68;  /* 0x100ee07c8 */
    *(uint64_t *)(frame + 0x310) = 0x101e56d78;  /* 0x100ee07d4 */
    *(uint64_t *)(frame + 0x300) = 0x101e56d88;  /* 0x100ee07e0 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e56d98;  /* 0x100ee07ec */
    *(uint64_t *)(frame + 0x380) = 0x101e32e80;  /* 0x100ee07f8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e56da8;  /* 0x100ee07fc */
    *(uint64_t *)(frame + 0x2d0) = 0x101e32e80;  /* 0x100ee0800 */
    *(uint64_t *)(frame + 0x2cc) = 0x441;  /* 0x100ee0804 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e56db8;  /* 0x100ee0810 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e32e80;  /* 0x100ee0814 */
    *(uint64_t *)(frame + 0x2ac) = 0x468;  /* 0x100ee081c */
    *(uint64_t *)(frame + 0x2a0) = 0x101e32e80;  /* 0x100ee0820 */
    *(uint64_t *)(frame + 0x29c) = 0x468;  /* 0x100ee0824 */
    *(uint64_t *)(frame + 0x290) = 0x101e32e80;  /* 0x100ee0828 */
    *(uint64_t *)(frame + 0x28c) = 0x468;  /* 0x100ee082c */
    *(uint64_t *)(frame + 0x280) = 0x101e32e80;  /* 0x100ee0830 */
    *(uint64_t *)(frame + 0x27c) = 0x474;  /* 0x100ee0834 */
    *(uint64_t *)(frame + 0x270) = 0x101e56dc8;  /* 0x100ee0840 */
    *(uint64_t *)(frame + 0x260) = 0x101e56dd8;  /* 0x100ee084c */
    *(uint64_t *)(frame + 0x250) = 0x101e56de8;  /* 0x100ee0858 */
    *(uint64_t *)(frame + 0x240) = 0x101e56df8;  /* 0x100ee0864 */
    *(uint64_t *)(frame + 0x230) = 0x101e56e08;  /* 0x100ee0870 */
    *(uint64_t *)(frame + 0x220) = 0x101e56e18;  /* 0x100ee087c */
    *(uint64_t *)(frame + 0x210) = 0x101e56e28;  /* 0x100ee0888 */
    *(uint64_t *)(frame + 0x200) = 0x101e56e38;  /* 0x100ee0894 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e32e80;  /* 0x100ee0898 */
    *(uint64_t *)(frame + 0x1ec) = 0x40a;  /* 0x100ee08a0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e32e80;  /* 0x100ee08a4 */
    *(uint64_t *)(frame + 0x1dc) = 0x40e;  /* 0x100ee08ac */
    *(uint64_t *)(frame + 0x1d0) = 0x101e32e80;  /* 0x100ee08b0 */
    *(uint64_t *)(frame + 0x1cc) = 0x411;  /* 0x100ee08b8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e32e80;  /* 0x100ee08bc */
    *(uint64_t *)(frame + 0x1bc) = 0x415;  /* 0x100ee08c4 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e32e80;  /* 0x100ee08c8 */
    *(uint64_t *)(frame + 0x1ac) = 0x418;  /* 0x100ee08d0 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e32e80;  /* 0x100ee08d4 */
    *(uint64_t *)(frame + 0x19c) = 0x41c;  /* 0x100ee08dc */
    *(uint64_t *)(frame + 0x190) = 0x101e32e80;  /* 0x100ee08e0 */
    *(uint64_t *)(frame + 0x18c) = 0x41f;  /* 0x100ee08e8 */
    *(uint64_t *)(frame + 0x180) = 0x101e32e80;  /* 0x100ee08ec */
    *(uint64_t *)(frame + 0x17c) = 0x423;  /* 0x100ee08f4 */
    *(uint64_t *)(frame + 0x170) = 0x101e32e80;  /* 0x100ee08f8 */
    *(uint64_t *)(frame + 0x16c) = 0x42a;  /* 0x100ee0900 */
    *(uint64_t *)(frame + 0x160) = 0x101e32e80;  /* 0x100ee0904 */
    *(uint64_t *)(frame + 0x15c) = 0x42d;  /* 0x100ee090c */
    *(uint64_t *)(frame + 0x150) = 0x101e32e80;  /* 0x100ee0910 */
    *(uint64_t *)(frame + 0x14c) = 0x431;  /* 0x100ee0918 */
    *(uint64_t *)(frame + 0x140) = 0x101e32e80;  /* 0x100ee091c */
    *(uint64_t *)(frame + 0x13c) = 0x434;  /* 0x100ee0924 */
    *(uint64_t *)(frame + 0x130) = 0x101e32e80;  /* 0x100ee0928 */
    *(uint64_t *)(frame + 0x12c) = 0x438;  /* 0x100ee0930 */
    *(uint64_t *)(frame + 0x120) = 0x101e32e80;  /* 0x100ee0934 */
    *(uint64_t *)(frame + 0x11c) = 0x43b;  /* 0x100ee093c */
    *(uint64_t *)(frame + 0x110) = 0x101e32e80;  /* 0x100ee0940 */
    *(uint64_t *)(frame + 0x10c) = 0x43e;  /* 0x100ee0948 */
    *(uint64_t *)(frame + 0x100) = 0x101e32e80;  /* 0x100ee094c */
    *(uint64_t *)(frame + 0xfc) = 0x443;  /* 0x100ee0954 */
    *(uint64_t *)(frame + 0xf0) = 0x101e32e80;  /* 0x100ee0958 */
    *(uint64_t *)(frame + 0xec) = 0x448;  /* 0x100ee0960 */
    *(uint64_t *)(frame + 0xe0) = 0x101e32e80;  /* 0x100ee0964 */
    *(uint64_t *)(frame + 0xdc) = 0x44b;  /* 0x100ee096c */
    *(uint64_t *)(frame + 0xd0) = 0x101e32e80;  /* 0x100ee0970 */
    *(uint64_t *)(frame + 0xcc) = 0x44e;  /* 0x100ee0978 */
    *(uint64_t *)(frame + 0xc0) = 0x101e32e80;  /* 0x100ee097c */
    *(uint64_t *)(frame + 0xbc) = 0x451;  /* 0x100ee0984 */
    *(uint64_t *)(frame + 0xb0) = 0x101e32e80;  /* 0x100ee0988 */
    *(uint64_t *)(frame + 0xac) = 0x454;  /* 0x100ee0990 */
    *(uint64_t *)(frame + 0xa0) = 0x101e32e80;  /* 0x100ee0994 */
    *(uint64_t *)(frame + 0x9c) = 0x458;  /* 0x100ee099c */
    *(uint64_t *)(frame + 0x90) = 0x101e32e80;  /* 0x100ee09a0 */
    *(uint64_t *)(frame + 0x8c) = 0x45b;  /* 0x100ee09a8 */
    *(uint64_t *)(frame + 0x80) = 0x101e32e80;  /* 0x100ee09ac */
    *(uint64_t *)(frame + 0x7c) = 0x45e;  /* 0x100ee09b4 */
    *(uint64_t *)(frame + 0x70) = 0x101e32e80;  /* 0x100ee09b8 */
    *(uint64_t *)(frame + 0x6c) = 0x461;  /* 0x100ee09c0 */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100ee09c4 */
    *(uint64_t *)(frame + 0x5c) = 0x46a;  /* 0x100ee09cc */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100ee09d0 */
    *(uint64_t *)(frame + 0x4c) = 0x46e;  /* 0x100ee09d8 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100ee09dc */
    *(uint64_t *)(frame + 0x3c) = 0x472;  /* 0x100ee09ec */
    if ((v9_470 > 0x79c7ebe ) goto L_100ee241c;  /* 0x100ee09f4 */
    goto L_100ee2420;  /* 0x100ee09f4 */
    *(uint64_t *)(frame + 0x63c) = ((0xde8354e8 & ~ 0x1d2c3adb3) | (0x1d2c3adb3 & ~ 0xde8354e8) == 0x4b7a700 ? 1 : 0);  /* 0x100ee0a60 */
    if (((0xde8354e8 & ~ 0x1d2c3adb3) | (0x1d2c3adb3 & ~ 0xde8354e8) == 0x4b7a700 ) goto L_100ee0a74;  /* 0x100ee0a70 */
    goto L_100ee0a74;  /* 0x100ee0a70 */
    uint64_t v11_aa8 = (0x15c0a4bc & ~ 0x470d093f) & 0xa8811d78 | (0x15c0a4bc & ~ 0x470d093f) & ~ 0xa8811d78 - 0x26c49cd8 - 0xf4f8dd83 + 0x26c49cd8;  /* 0x100ee0aa8 */
    *(uint64_t *)(frame + 0x62c) = ((v11_aa8 ^ 0xbc4ad037) > 0xa5b86e21 ? 1 : 0);  /* 0x100ee0ac8 */
    if (((v11_aa8 ^ 0xbc4ad037) > 0xa5b86e21 ) goto L_100ee0a74;  /* 0x100ee0ad8 */
    goto L_100ee0adc;  /* 0x100ee0ad8 */
    id r_ae8 = [*(uint64_t *)(frame + 0x18) pid:a2];  /* 0x100ee0ae8 */
    /* ldr w8, [x22 + 0x338] (untracked base) */
    *(uint64_t *)(frame + 0x61c) = (r_ae8 == x0 ? 1 : 0);  /* 0x100ee0af8 */
    if ((r_ae8 == x0 ) goto L_100ee0c20;  /* 0x100ee0b0c */
    goto L_100ee2048;  /* 0x100ee0b0c */
    /* 0x100ee0b2c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x57c) = ((0x6c4f2f7a | ~ 0x0 + 0x0) + 0x1 & ~ 0x2585706 - (0x2585706 & ~ (0x6c4f2f7a | ~ 0x0 + 0x0) + 0x1) < 0x87023e99 ? 1 : 0);  /* 0x100ee0b6c */
    uint64_t v10_b74 = dispatch_table_101e56b48[((0x6c4f2f7a | ~ 0x0 + 0x0) + 0x1 & ~ 0x2585706 - (0x2585706 & ~ (0x6c4f2f7a | ~ 0x0 + 0x0) + 0x1) < 0x87023e99 ? 1 : 0)];  /* 0x100ee0b74 */
    goto *(v10_b74);  /* unresolved indirect jump */  /* 0x100ee0b84 */
    *(uint64_t *)(frame + 0x56c) = 0x0;  /* 0x100ee0bc0 */
    goto L_100ee0c20;  /* dispatch[0] */  /* 0x100ee0bd0 */
    *(uint64_t *)(frame + 0x56c) = 0x0;  /* 0x100ee0c0c */
    goto L_100ee0c20;  /* dispatch[0] */  /* 0x100ee0c1c */
    id r_c28 = objc_msgSend(*(uint64_t *)(frame + 0x18), x24);  /* 0x100ee0c28 */
    uint64_t v10_c6c = (0xd656cea6 & ~ 0x41029e8b) << 0x1 - 0x9754502d * 0x9b66afb6 | ~ 0x31732468 * (0xd656cea6 & ~ 0x41029e8b) << 0x1 - 0x9754502d * 0x9b66afb6 & ~ 0x31732468;  /* 0x100ee0c6c */
    uint64_t v8_c78 = (0xd656cea6 & ~ 0x41029e8b) << 0x1 - 0x9754502d * 0x9b66afb6 | 0x31732468 madd (0xd656cea6 & ~ 0x41029e8b) << 0x1 - 0x9754502d * 0x9b66afb6 & 0x31732468;  /* 0x100ee0c78 */
    *(uint64_t *)(frame + 0x54c) = ((v8_c78 ^ 0xd6eccebe) > 0x4c5da97 ? 1 : 0);  /* 0x100ee0c98 */
    if (((v8_c78 ^ 0xd6eccebe) > 0x4c5da97 ) goto L_100ee0cb4;  /* 0x100ee0cb0 */
    goto L_100ee0d08;  /* 0x100ee0cb0 */
    *(uint64_t *)(frame + 0x53c) = ((0x1ddc49bf & ~ 0x4d3678ba - 0x6ec67ac4) + 0xc31edd09 | 0x7ffc73db > 0x9988f8e8 ? 1 : 0);  /* 0x100ee0cf4 */
    if (((0x1ddc49bf & ~ 0x4d3678ba - 0x6ec67ac4) + 0xc31edd09 | 0x7ffc73db > 0x9988f8e8 ) goto L_100ee0d08;  /* 0x100ee0d04 */
    goto L_100ee0d5c;  /* 0x100ee0d04 */
    *(uint64_t *)(frame + 0x53c) = ((0x1ddc49bf & ~ 0x4d3678ba - 0x6ec67ac4) + 0xc31edd09 | 0x7ffc73db > 0x9988f8e8 ? 1 : 0);  /* 0x100ee0d48 */
    if (((0x1ddc49bf & ~ 0x4d3678ba - 0x6ec67ac4) + 0xc31edd09 | 0x7ffc73db > 0x9988f8e8 ) goto L_100ee0d08;  /* 0x100ee0d58 */
    goto L_100ee0d5c;  /* 0x100ee0d58 */
    *(uint64_t *)(frame + 0x52c) = (r_c28 == 0x0 ? 1 : 0);  /* 0x100ee0d68 */
    if ((r_c28 == 0x0 ) goto L_100ee240c;  /* 0x100ee0d7c */
    goto L_100ee0d80;  /* 0x100ee0d7c */
    uint64_t v8_de0 = ((0xb7213735 & ~ 0xd20c15dd - 0x11c4e5a1d) + 0xd56ff136 - (0xb7213735 & ~ 0xd20c15dd - 0x11c4e5a1d) & 0xd56ff136 > 0xa5d3d234 ? 1 : 0);  /* 0x100ee0de0 */
    *(uint64_t *)(frame + 0x51c) = v8_de0;  /* 0x100ee0de4 */
    goto *(dispatch_101e56b98[v8_de0]);  /* table 101e56b98, 64 entries; first: 0x100ee2630, 0x100ee2630, 0x100ee2630, 0x100ee2238, 0x100ee240c, 0x100ee2264 ... */  /* 0x100ee0df4 */
    uint64_t t_df8 = sub_1001850e0(r_c28, x24, a2, a3, a4, a5);  /* 0x100ee0df8 */
    /* 0x100ee0e40: umull x9, w9, w10 */
    uint64_t v9_e54 = ((0x9ce7a397 | dispatch_table_101e56b98[v8_de0]) madd (0x9ce7a397 & dispatch_table_101e56b98[v8_de0]) >> 0x3f != 0xbe6582e0 ? 1 : 0);  /* 0x100ee0e54 */
    /* ldr x1, [x28 + 0x360] (untracked base) */
    *(uint64_t *)(frame + 0x4bc) = v9_e54;  /* 0x100ee0e60 */
    goto *(dispatch_101e56bf8[v9_e54]);  /* table 101e56bf8, 64 entries; first: 0x100ee0dfc, 0x100ee0e74, 0x100ee0ee0, 0x100ee0ee0, 0x100ee0efc, 0x100ee0ee0 ... */  /* 0x100ee0e70 */
    uint64_t t_e78 = sub_100ef662c(*(uint64_t *)(frame + 0x18), x0, *(uint64_t *)((0x1ddc49bf & ~ 0x4d3678ba) + 0x3b0), a3, a4, a5);  /* 0x100ee0e78 */
    /* 0x100ee0eb0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4ac) = ((0x40712dde / 0x6b87993e) + 0x7adc9fe9 | 0xee8f8a28 >> 0x3f < 0x1b45eb14 ? 1 : 0);  /* 0x100ee0ec8 */
    if (((0x40712dde / 0x6b87993e) + 0x7adc9fe9 | 0xee8f8a28 >> 0x3f < 0x1b45eb14 ) goto L_100ee0ee0;  /* 0x100ee0edc */
    goto L_100ee0ee0;  /* 0x100ee0edc */
    /* ldr x1, [x23 + 0x368] (untracked base) */
    *(uint64_t *)(frame + 0x49c) = 0;  /* 0x100ee0ee8 */
    goto *(0x80088d4800ee0efc);  /* unresolved indirect jump */  /* 0x100ee0ef8 */
    uint64_t t_f00 = sub_100ef662c(*(uint64_t *)(frame + 0x18), x0, *(uint64_t *)(0x102082000 + 0x3b8), a3, a4, a5);  /* 0x100ee0f00 */
    goto L_100ee240c;  /* 0x100ee0f0c */
L_100ee0f10:;
    *(uint64_t *)(frame + 0x2bc) = 0x0;  /* 0x100ee0f14 */
    goto L_100ee154c;  /* dispatch[0] */  /* 0x100ee0f24 */
    goto L_100ee1800;  /* 0x100ee0f28 */
L_100ee0f2c:;
    /* 0x100ee0f90: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3cc) = 0x0;  /* 0x100ee0fc8 */
    goto L_100ee1028;  /* dispatch[0] */  /* 0x100ee0fe0 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x10));  /* 0x100ee1010 */
    *(uint64_t *)(frame + 0x3bc) = 0x0;  /* 0x100ee1014 */
    goto L_100ee106c;  /* dispatch[0] */  /* 0x100ee1024 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x10));  /* 0x100ee1054 */
    *(uint64_t *)(frame + 0x3bc) = 0x0;  /* 0x100ee1058 */
    goto L_100ee106c;  /* dispatch[0] */  /* 0x100ee1068 */
    /* 0x100ee109c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x39c) = 0x1;  /* 0x100ee10b4 */
    *(uint64_t *)(frame + 0x38c) = ((0x82eb2a43 / 0xe2752d41) + 0x2e709a64 | 0xdbb777b1 == 0xf0bafdfb ? 1 : 0);  /* 0x100ee10f8 */
    if (((0x82eb2a43 / 0xe2752d41) + 0x2e709a64 | 0xdbb777b1 == 0xf0bafdfb ) goto L_100ee10b8;  /* 0x100ee1108 */
    goto L_100ee110c;  /* 0x100ee1108 */
    uint64_t v8_1120 = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x10))) == (*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x10))) ? 1 : 0);  /* 0x100ee1120 */
    *(uint64_t *)(frame + 0x36c) = v8_1120;  /* 0x100ee1124 */
    goto *(dispatch_101e56d18[v8_1120]);  /* table 101e56d18, 64 entries; first: 0x100ee1138, 0x100ee11cc, 0x100ee11ac, 0x100ee11ac, 0x100ee11ac, 0x100ee11c4 ... */  /* 0x100ee1134 */
    *(uint64_t *)(frame + 0x35c) = 0x0;  /* 0x100ee11a8 */
    *(uint64_t *)(frame + 0x34c) = 0x1;  /* 0x100ee11b0 */
    goto *(0x80088d4800ee11c4);  /* unresolved indirect jump */  /* 0x100ee11c0 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x10), x0, *(uint64_t *)(0x102082000 + 0x3b8));  /* 0x100ee11c8 */
    uint64_t v8_121c = ((0x9979bbde / 0xbec1dd68) | 0x5f83698f madd (0x9979bbde / 0xbec1dd68) & 0x5f83698f * 0xcc82ffa | 0x8ffda925 == 0x7e5a438 ? 1 : 0);  /* 0x100ee121c */
    *(uint64_t *)(frame + 0x33c) = v8_121c;  /* 0x100ee1220 */
    goto *(dispatch_101e56d48[v8_121c]);  /* table 101e56d48, 64 entries; first: 0x100ee1234, 0x100ee1384, 0x100ee129c, 0x100ee1384, 0x100ee12bc, 0x100ee1370 ... */  /* 0x100ee1230 */
L_100ee1234:;
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x100ee1288 */
    goto L_100ee129c;  /* dispatch[0] */  /* 0x100ee1298 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8)) + 0x0)) == (*(uint64_t *)(frame + 0x18)) ? 1 : 0);  /* 0x100ee12a8 */
    uint64_t v8_12b0 = dispatch_table_101e56d68[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8)) + 0x0)) == (*(uint64_t *)(frame + 0x18)) ? 1 : 0)];  /* 0x100ee12b0 */
    goto *(v8_12b0);  /* unresolved indirect jump */  /* 0x100ee12b8 */
    uint64_t v8_12f8 = (0xb3c30d2b & ~ 0xb88a158e) | (0xb88a158e & ~ 0xb3c30d2b) ^ (0xb3c30d2b & ~ 0x4853fd31) | (0x4853fd31 & ~ 0xb3c30d2b) * 0xce98f791;  /* 0x100ee12f8 */
    *(uint64_t *)(frame + 0x30c) = (v8_12f8 != 0x97577e3f ? 1 : 0);  /* 0x100ee130c */
    *(uint64_t *)(frame + 0x2fc) = ((0x24c10000 & ~ 0xd26094c0) - (0xd26094c0 & ~ 0x24c10000) + 0xb8c0ccac > 0x6fd11f30 ? 1 : 0);  /* 0x100ee1358 */
    if (((0x24c10000 & ~ 0xd26094c0) - (0xd26094c0 & ~ 0x24c10000) + 0xb8c0ccac > 0x6fd11f30 ) goto L_100ee1310;  /* 0x100ee1368 */
    goto L_100ee136c;  /* 0x100ee1368 */
    uint64_t t_136c = sub_100edddac(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8)) + 0x0), x0, *(uint64_t *)(0x102082000 + 0x3b8), a3, a4, a5);  /* 0x100ee136c */
    *(uint64_t *)(frame + 0x26c) = 0;  /* 0x100ee1370 */
    goto *(0x80088d4800ee1388);  /* unresolved indirect jump */  /* 0x100ee1380 */
    goto L_100ee1234;  /* 0x100ee1384 */
L_100ee1388:;
    *(uint64_t *)(frame + 0x25c) = ((0x832a38a0 | ~ (0xffffffffeca225f2 & ~ 0xf8bf6e53) | ~ 0xfffffffffcbf6ff3 | ~ 0x1bf74561) != 0xcc3902f8 ? 1 : 0);  /* 0x100ee13cc */
    uint64_t v8_13d4 = dispatch_table_101e56dd8[((0x832a38a0 | ~ (0xffffffffeca225f2 & ~ 0xf8bf6e53) | ~ 0xfffffffffcbf6ff3 | ~ 0x1bf74561) != 0xcc3902f8 ? 1 : 0)];  /* 0x100ee13d4 */
    goto *(v8_13d4);  /* unresolved indirect jump */  /* 0x100ee13dc */
    goto L_100ee1388;  /* 0x100ee13e0 */
L_100ee13e4:;
    *(uint64_t *)(frame + 0x24c) = (0x1 == (*(uint64_t *)(frame + 0x28)) ? 1 : 0);  /* 0x100ee13f4 */
    if ((0x1 == (*(uint64_t *)(frame + 0x28)) ) goto L_100ee1408;  /* 0x100ee1404 */
    goto L_100ee110c;  /* 0x100ee1404 */
    id r_1418 = objc_msgSend(t_136c, *(uint64_t *)(frame + 0x0));  /* 0x100ee1418 */
    *(uint64_t *)(frame + 0x28) = r_1418;  /* 0x100ee141c */
    /* 0x100ee1458: umull x8, w8, w9 */
    uint64_t v8_1470 = (0xab741860 & ~ (0x5fffcfff & ~ 0x7774f96)) | (0x5fffcfff & ~ 0x7774f96) & ~ 0xab741860 >> 0x3e & ~ 0x2d4dd56c - (0x2d4dd56c & ~ (0xab741860 & ~ (0x5fffcfff & ~ 0x7774f96)) | (0x5fffcfff & ~ 0x7774f96) & ~ 0xab741860 >> 0x3e);  /* 0x100ee1470 */
    *(uint64_t *)(frame + 0x23c) = (v8_1470 != 0xe99bc6f2 ? 1 : 0);  /* 0x100ee1484 */
    if ((v8_1470 != 0xe99bc6f2 ) goto L_100ee14a4;  /* 0x100ee14a0 */
    goto L_100ee14a4;  /* 0x100ee14a0 */
    *(uint64_t *)(frame + 0x22c) = ((0xfffffffffffdf85f & ~ 0xfe509fb0) << 0x1 - 0xffffffff01ad67ef | 0xff86ab4d == 0x84d75054 ? 1 : 0);  /* 0x100ee1500 */
    uint64_t v8_1508 = dispatch_table_101e56e08[((0xfffffffffffdf85f & ~ 0xfe509fb0) << 0x1 - 0xffffffff01ad67ef | 0xff86ab4d == 0x84d75054 ? 1 : 0)];  /* 0x100ee1508 */
    goto *(v8_1508);  /* unresolved indirect jump */  /* 0x100ee1510 */
    *(uint64_t *)(frame + 0x21c) = (r_1418 == 0x0 ? 1 : 0);  /* 0x100ee1520 */
    if ((r_1418 == 0x0 ) goto L_100ee1bec;  /* 0x100ee1530 */
    goto L_100ee106c;  /* 0x100ee1530 */
L_100ee1538:;
    _objc_release(0xf8bf6e53);  /* 0x100ee1544 */
L_100ee1548:;
L_100ee154c:;
    _objc_release(0xd26094c0);  /* 0x100ee1550 */
    _objc_release(0xf8bf6e53);  /* 0x100ee1558 */
    __Unwind_Resume(r_1418, *(uint64_t *)(frame + 0x0), *(uint64_t *)(frame + 0x30));  /* 0x100ee1560 */
    /* 0x100ee15c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x41c) = ((0xd746333b & ~ 0x54040048) | (0x54040048 & ~ 0xd746333b) ^ 0x9462a2f3 >> 0x3f > 0x88a27eba ? 1 : 0);  /* 0x100ee15dc */
    uint64_t v8_15e4 = dispatch_table_101e56c88[((0xd746333b & ~ 0x54040048) | (0x54040048 & ~ 0xd746333b) ^ 0x9462a2f3 >> 0x3f > 0x88a27eba ? 1 : 0)];  /* 0x100ee15e4 */
    goto *(v8_15e4);  /* unresolved indirect jump */  /* 0x100ee15ec */
    uint64_t v12_1604 = (v8_15e4 & ~ (*(uint32_t *)((0xd746333b & ~ 0x54040048) + 0x610)) / (*(uint32_t *)(0xfe509fb0 + 0x614))) | ~ (v8_15e4 | ~ (*(uint32_t *)((0xd746333b & ~ 0x54040048) + 0x610)) / (*(uint32_t *)(0xfe509fb0 + 0x614)));  /* 0x100ee1604 */
    *(uint64_t *)(frame + 0x68c) = ((0x101e56c88 & ~ (v12_1604 * 0xaacb46a7)) | (v12_1604 * 0xaacb46a7) & ~ 0x101e56c88 == 0xe2b9ccc9 ? 1 : 0);  /* 0x100ee1630 */
    uint64_t v12_1638 = dispatch_table_101e56a68[((0x101e56c88 & ~ (v12_1604 * 0xaacb46a7)) | (v12_1604 * 0xaacb46a7) & ~ 0x101e56c88 == 0xe2b9ccc9 ? 1 : 0)];  /* 0x100ee1638 */
    goto *(v12_1638);  /* unresolved indirect jump */  /* 0x100ee1640 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ee1684;  /* 0x100ee1660 */
L_100ee1664:;
    return 0x0;  /* 0x100ee1680 */
L_100ee1684:;
    ___stack_chk_fail(0x0, *(uint64_t *)(frame + 0x0), *(uint64_t *)(frame + 0x30));  /* 0x100ee1684 */
    goto L_100ee1538;  /* 0x100ee1688 */
L_100ee168c:;
    /* 0x100ee16c8: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x100ee171c */
    *(uint64_t *)(frame + 0x46c) = ((0x9ad75708 & ~ 0x932ef0cc) != 0x948ebd78 ? 1 : 0);  /* 0x100ee1764 */
    if (((0x9ad75708 & ~ 0x932ef0cc) != 0x948ebd78 ) goto L_100ee1778;  /* 0x100ee1774 */
    goto L_100ee1738;  /* 0x100ee1774 */
    *(uint64_t *)(frame + 0x45c) = 0xa269a68b;  /* 0x100ee1778 */
    goto *(dispatch_101e56c58[0xa269a68b]);  /* table 101e56c58, 64 entries; first: 0x100ee1564, 0x100ee1790, 0x100ee17bc, 0x100ee17bc, 0x100ee17f8, 0x100ee17bc ... */  /* 0x100ee178c */
    _objc_exception_rethrow(0, *(uint64_t *)(frame + 0x0), *(uint64_t *)(frame + 0x30));  /* 0x100ee1790 */
    *(uint64_t *)(frame + 0x43c) = 0x1;  /* 0x100ee179c */
    /* 0x100ee17d4: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x42c) = ((0x75c4b8e9 | ~ 0xc3b944ec) + 0x70c29f41 >> 0x3e > 0x51f238dd ? 1 : 0);  /* 0x100ee17e4 */
    if (((0x75c4b8e9 | ~ 0xc3b944ec) + 0x70c29f41 >> 0x3e > 0x51f238dd ) goto L_100ee17bc;  /* 0x100ee17f4 */
    goto L_100ee17f8;  /* 0x100ee17f4 */
    __builtin_trap();  /* brk ##1 */  /* 0x100ee17f8 */
L_100ee17fc:;
L_100ee1800:;
    _objc_end_catch(0, *(uint64_t *)(frame + 0x0), *(uint64_t *)(frame + 0x30));  /* 0x100ee1800 */
    goto L_100ee154c;  /* 0x100ee1804 */
L_100ee1808:;
    *(uint64_t *)(0xd377d1e2) = 0x1;  /* 0x100ee180c */
    /* 0x100ee1828: stlrb wzr, [x8] */
    id r_183c = [*(uint64_t *)(0x102082000 + 0x328) allObjects:*(uint64_t *)(frame + 0x30)];  /* 0x100ee183c */
    uint64_t t_1844 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_183c);  /* 0x100ee1844 */
    _objc_retain(*(uint64_t *)(0xd26094c0 + 0x318));  /* 0x100ee184c */
    /* 0x100ee189c: umull x8, w8, w9 */
    *(uint64_t *)(0xd377d1e2) = 0x1;  /* 0x100ee18b8 */
    /* 0x100ee18d4: stlrb wzr, [x8] */
    id r_18e8 = [*(uint64_t *)(0x102082000 + 0x328) allObjects:*(uint64_t *)(frame + 0x30)];  /* 0x100ee18e8 */
    uint64_t t_18f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_18e8);  /* 0x100ee18f0 */
    uint64_t t_18fc = (uint64_t)_objc_retain(*(uint64_t *)(0xd26094c0 + 0x318));  /* 0x100ee18fc */
    /* 0x100ee190c: ccmp w8, #1, #4, eq */
    *(uint64_t *)(frame + 0x70c) = ((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0);  /* 0x100ee1914 */
    uint64_t v9_191c = dispatch_table_101e569e8[((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0)];  /* 0x100ee191c */
    goto *(v9_191c);  /* unresolved indirect jump */  /* 0x100ee1924 */
    *(uint64_t *)(frame + 0x6fc) = (t_18fc > 0x0 ? 1 : 0);  /* 0x100ee193c */
    if ((t_18fc > 0x0 ) goto L_100ee1a3c;  /* 0x100ee194c */
    goto L_100ee1950;  /* 0x100ee194c */
    *(uint64_t *)(frame + 0x5ac) = 0x1;  /* 0x100ee1998 */
    *(uint64_t *)(frame + 0x59c) = 0x0;  /* 0x100ee1a04 */
    goto L_100ee1a18;  /* dispatch[0] */  /* 0x100ee1a14 */
    *(uint64_t *)(frame + 0x58c) = (t_18fc == 0x0 ? 1 : 0);  /* 0x100ee1a28 */
    if ((t_18fc == 0x0 ) goto L_100ee240c;  /* 0x100ee1a38 */
    goto L_100ee0b10;  /* 0x100ee1a38 */
    *(uint64_t *)(frame + 0x6ec) = ((0xb757191 & ~ 0xa43b8655) madd 0xb8b394f3 < 0x28f949dd ? 1 : 0);  /* 0x100ee1a8c */
    if (((0xb757191 & ~ 0xa43b8655) madd 0xb8b394f3 < 0x28f949dd ) goto L_100ee2750;  /* 0x100ee1aa4 */
    goto L_100ee2750;  /* 0x100ee1aa4 */
    *(uint64_t *)(frame + 0x0) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x100ee1ab4 */
    id r_1ac8 = [t_18f0 countByEnumeratingWithState:((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0) objects:*(uint64_t *)(frame + 0x8) count:0x10];  /* 0x100ee1ac8 */
    *(uint64_t *)(frame + 0x28) = r_1ac8;  /* 0x100ee1acc */
    /* 0x100ee1b08: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x3fc) = ((0xd21ef16 | ~ 0x784584689d5bdb20) != 0xcc4e1cfe ? 1 : 0);  /* 0x100ee1b38 */
    if (((0xd21ef16 | ~ 0x784584689d5bdb20) != 0xcc4e1cfe ) goto L_100ee1b50;  /* 0x100ee1b4c */
    goto L_100ee1b50;  /* 0x100ee1b4c */
    /* 0x100ee1ba0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3ec) = ((0x378debf0fc93a7f0 & ~ 0xca17bc8f) << 0x1 - 0x378debf036841b7f >> 0x3e == 0x2f7bf65f ? 1 : 0);  /* 0x100ee1bb8 */
    uint64_t v10_1bc0 = dispatch_table_101e56cb8[((0x378debf0fc93a7f0 & ~ 0xca17bc8f) << 0x1 - 0x378debf036841b7f >> 0x3e == 0x2f7bf65f ? 1 : 0)];  /* 0x100ee1bc0 */
    goto *(v10_1bc0);  /* unresolved indirect jump */  /* 0x100ee1bc8 */
    *(uint64_t *)(frame + 0x3dc) = (r_1ac8 == 0x0 ? 1 : 0);  /* 0x100ee1bd8 */
    if ((r_1ac8 == 0x0 ) goto L_100ee1bec;  /* 0x100ee1be8 */
    goto L_100ee0f2c;  /* 0x100ee1be8 */
    _objc_release(t_18f0);  /* 0x100ee1bf4 */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ee1bfc */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ee1c00 */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100ee1c08 */
    *(uint64_t *)(0x102082000 + 0x340) = 0;  /* 0x100ee1c10 */
    *(uint64_t *)(0x102082000 + 0x348) = 0;  /* 0x100ee1c18 */
    *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100ee1c20 */
    *(uint64_t *)(0x102082000 + 0x368) = 0;  /* 0x100ee1c28 */
    *(uint64_t *)(0x102082000 + 0x3b8) = 0;  /* 0x100ee1c30 */
    *(uint64_t *)(0x102082000 + 0x360) = 0;  /* 0x100ee1c38 */
    *(uint64_t *)(0x102082000 + 0x3b0) = 0;  /* 0x100ee1c40 */
    id r_1c54 = [*(uint64_t *)(0x102082000 + 0x328) count:((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0)];  /* 0x100ee1c54 */
    *(uint64_t *)(frame + 0x20c) = 0x0;  /* 0x100ee1ca8 */
    goto L_100ee1cc0;  /* dispatch[0] */  /* 0x100ee1cbc */
    _objc_release(0x0);  /* 0x100ee1cc4 */
    _objc_release(t_18f0);  /* 0x100ee1ccc */
    _objc_release(0x0);  /* 0x100ee1d08 */
    _objc_release(t_18f0);  /* 0x100ee1d10 */
    *(uint64_t *)(frame + 0x1fc) = 0x1;  /* 0x100ee1d14 */
    goto L_100ee1644;  /* dispatch[1] */  /* 0x100ee1d24 */
    _objc_alloc([Qv8Kp2ZmR5 class], @selector(count), ((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0));  /* 0x100ee1d30 */
    uint64_t v10_1d90 = (0x4ab1441d & ~ (0x6bcde338 & ~ 0xa6e762bd - 0x6bcde338 + 0x12d680944) - 0x1f8eb707 - 0x603d87bf) | (0x6bcde338 & ~ 0xa6e762bd - 0x6bcde338 + 0x12d680944) - 0x1f8eb707 - 0x603d87bf & ~ 0x4ab1441d;  /* 0x100ee1d90 */
    *(uint64_t *)(frame + 0x6bc) = ((v10_1d90 ^ 0x4974180a) > 0xbeff2141 ? 1 : 0);  /* 0x100ee1db0 */
    if (((v10_1d90 ^ 0x4974180a) > 0xbeff2141 ) goto L_100ee1dc4;  /* 0x100ee1dc0 */
    goto L_100ee1dc4;  /* 0x100ee1dc0 */
    *(uint64_t *)(frame + 0x6ac) = ((0x31b37618 | ~ 0x30beca5d6d257bd1 + 0x30beca5d6d257bd1) + 0x1 ^ 0x5b24a10 | ~ 0x52c5ec9 == 0xb5135cf9 ? 1 : 0);  /* 0x100ee1e04 */
    uint64_t v10_1e0c = dispatch_table_101e56a48[((0x31b37618 | ~ 0x30beca5d6d257bd1 + 0x30beca5d6d257bd1) + 0x1 ^ 0x5b24a10 | ~ 0x52c5ec9 == 0xb5135cf9 ? 1 : 0)];  /* 0x100ee1e0c */
    goto *(v10_1e0c);  /* unresolved indirect jump */  /* 0x100ee1e14 */
    [0 initG7qV2nK9s:0x101e25a80 useMigFilterBypass:0x0];  /* 0x100ee1e2c */
    *(uint64_t *)(frame + 0x69c) = ((0xa60019 | ~ 0x81ef44bf) < 0x10e3089b ? 1 : 0);  /* 0x100ee1e84 */
    if (((0xa60019 | ~ 0x81ef44bf) < 0x10e3089b ) goto L_100ee1ea0;  /* 0x100ee1e9c */
    goto L_100ee15f0;  /* 0x100ee1e9c */
    uint64_t v12_1ecc = (0x750e7034 & ~ (0x89f1f1c2 & ~ (0x706aea02 / 0x5db42716)) | ~ (0x89f1f1c2 | ~ (0x706aea02 / 0x5db42716)) * 0xaacb46a7) | (0x89f1f1c2 & ~ (0x706aea02 / 0x5db42716)) | ~ (0x89f1f1c2 | ~ (0x706aea02 / 0x5db42716)) * 0xaacb46a7 & ~ 0x750e7034;  /* 0x100ee1ecc */
    *(uint64_t *)(frame + 0x68c) = (v12_1ecc == 0xe2b9ccc9 ? 1 : 0);  /* 0x100ee1ee0 */
    if ((v12_1ecc == 0xe2b9ccc9 ) goto L_100ee1ea0;  /* 0x100ee1ef0 */
    goto L_100ee1ef4;  /* 0x100ee1ef0 */
    *(uint64_t *)(frame + 0x67c) = (0 == 0x0 ? 1 : 0);  /* 0x100ee1f04 */
    if ((0 == 0x0 ) goto L_100ee240c;  /* 0x100ee1f14 */
    goto L_100ee1f18;  /* 0x100ee1f14 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100ee1f1c */
    id r_1f24 = objc_msgSend(0, 0x0);  /* 0x100ee1f24 */
    *(uint64_t *)(frame + 0x66c) = 0x0;  /* 0x100ee1f78 */
    goto L_100ee1f94;  /* dispatch[0] */  /* 0x100ee1f90 */
    uint64_t v13_1fc8 = ((0x26cbda3ee9ff9fff & ~ 0x26cbda3e69261ac5) | 0xbc4135ac & ~ (0x26cbda3ee9ff9fff & ~ 0x26cbda3e69261ac5) ^ 0xbc4135ac < 0xf9af32e4 ? 1 : 0);  /* 0x100ee1fc8 */
    *(uint64_t *)(frame + 0x65c) = v13_1fc8;  /* 0x100ee1fcc */
    goto *(dispatch_101e56a98[v13_1fc8]);  /* table 101e56a98, 64 entries; first: 0x100ee1fe0, 0x100ee202c, 0x100ee09f8, 0x100ee2048, 0x100ee0a74, 0x100ee0a74 ... */  /* 0x100ee1fdc */
    uint64_t v13_2014 = ((0x26cbda3ee9ff9fff & ~ 0x26cbda3e69261ac5) | 0xbc4135ac & ~ (0x26cbda3ee9ff9fff & ~ 0x26cbda3e69261ac5) ^ 0xbc4135ac < 0xf9af32e4 ? 1 : 0);  /* 0x100ee2014 */
    *(uint64_t *)(frame + 0x65c) = v13_2014;  /* 0x100ee2018 */
    goto *(dispatch_101e56a98[v13_2014]);  /* table 101e56a98, 64 entries; first: 0x100ee1fe0, 0x100ee202c, 0x100ee09f8, 0x100ee2048, 0x100ee0a74, 0x100ee0a74 ... */  /* 0x100ee2028 */
    *(uint64_t *)(frame + 0x64c) = (r_1f24 == 0x0 ? 1 : 0);  /* 0x100ee2034 */
    if ((r_1f24 == 0x0 ) goto L_100ee2048;  /* 0x100ee2044 */
    goto L_100ee09f8;  /* 0x100ee2044 */
    *(uint64_t *)(frame + 0x60c) = ((0x77fbb775 & ~ 0xe422a2) + 0xa749465b < 0xf11b7605 ? 1 : 0);  /* 0x100ee20ac */
    /* 0x100ee20ec: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x5fc) = ((0xbe3a69f4572f5fb6 | ~ 0x50eb9db) + 0x15afcb4 >> 0x3a < 0x5ec3f01 ? 1 : 0);  /* 0x100ee20fc */
    if (((0xbe3a69f4572f5fb6 | ~ 0x50eb9db) + 0x15afcb4 >> 0x3a < 0x5ec3f01 ) goto L_100ee2110;  /* 0x100ee210c */
    goto L_100ee20d0;  /* 0x100ee210c */
    uint64_t t_2114 = sub_100edddac(0, 0x0, 0x101e25a80, 0x0, 0x10, a5);  /* 0x100ee2114 */
    _objc_release(0);  /* 0x100ee211c */
    goto L_100ee240c;  /* 0x100ee2128 */
L_100ee212c:;
    *(uint64_t *)(frame + 0x5dc) = 0x0;  /* 0x100ee213c */
    goto L_100ee154c;  /* dispatch[0] */  /* 0x100ee214c */
    _objc_begin_catch(0, 0x0, 0x101e25a80);  /* 0x100ee2154 */
    _objc_end_catch(0, 0x0, 0x101e25a80);  /* 0x100ee2158 */
    goto L_100ee240c;  /* 0x100ee2168 */
L_100ee216c:;
    goto L_100ee1548;  /* 0x100ee2170 */
L_100ee2174:;
    /* 0x100ee2190: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ec) = 0x0;  /* 0x100ee21c0 */
    goto L_100ee21d8;  /* dispatch[0] */  /* 0x100ee21d0 */
    _objc_end_catch(0, 0x0, 0x101e25a80);  /* 0x100ee21d4 */
    _objc_end_catch(0, 0x0, 0x101e25a80);  /* 0x100ee221c */
    *(uint64_t *)(frame + 0x2dc) = 0x1;  /* 0x100ee2224 */
    goto L_100ee21d8;  /* dispatch[1] */  /* 0x100ee2234 */
    id r_2244 = [0xc94004 rH5xT9cL3w:0x101e25a80];  /* 0x100ee2244 */
    *(uint64_t *)(frame + 0x4fc) = r_2244;  /* 0x100ee224c */
    goto *(dispatch_101e56bb8[r_2244]);  /* table 101e56bb8, 64 entries; first: 0x100ee240c, 0x100ee2264, 0x100ee22f0, 0x100ee22f0, 0x100ee22f0, 0x100ee2340 ... */  /* 0x100ee2260 */
    *(uint64_t *)(frame + 0x4ec) = ((0xa2da32af | ~ 0x9f197169 + 0x9f197169) + 0x1 ^ 0x78efadf1 + 0xec29d761 > 0xe6a6b437 ? 1 : 0);  /* 0x100ee22cc */
    *(uint64_t *)(frame + 0x4dc) = ((0x36aba38c | ~ 0x4c400 + 0x4c400) + 0x1 | 0x98d513ea > 0x56938a7b ? 1 : 0);  /* 0x100ee232c */
    if (((0x36aba38c | ~ 0x4c400 + 0x4c400) + 0x1 | 0x98d513ea > 0x56938a7b ) goto L_100ee2340;  /* 0x100ee233c */
    goto L_100ee22f0;  /* 0x100ee233c */
    uint64_t t_2344 = sub_100ef4f48(0xc94004, @selector(rH5xT9cL3w), 0x101e25a80, 0x0, 0x10, a5);  /* 0x100ee2344 */
    *(uint64_t *)(frame + 0x4cc) = ((0xac7f4e9d7b103e0f & ~ 0xf1f3c59d) == 0x3e6df6f0 ? 1 : 0);  /* 0x100ee23cc */
    if (((0xac7f4e9d7b103e0f & ~ 0xf1f3c59d) == 0x3e6df6f0 ) goto L_100ee0dfc;  /* 0x100ee23e0 */
    goto L_100ee0dfc;  /* 0x100ee23e0 */
    _objc_begin_catch(t_2344, @selector(rH5xT9cL3w), 0x101e25a80);  /* 0x100ee23ec */
    *(uint64_t *)(frame + 0x48c) = 0x0;  /* 0x100ee23f0 */
    goto L_100ee240c;  /* dispatch[0] */  /* 0x100ee2408 */
L_100ee240c:;
    uint64_t t_2414 = sub_100edddac(0xc94004, @selector(rH5xT9cL3w), 0x101e25a80, 0x0, 0x10, a5);  /* 0x100ee2414 */
    goto L_100ee168c;  /* 0x100ee2418 */
L_100ee241c:;
    uint64_t v9_2440 = (0x211bcd946a2829fc | ~ 0x401aeba2) * (0x211bcd946a2829fc & ~ 0x401aeba2) & ~ (0x18f2d2cd4 & ~ 0x101e56be8) | ~ (0x18f2d2cd4 | ~ 0x101e56be8);  /* 0x100ee2440 */
    uint64_t v8_2444 = (0x18f2d2cd4 & ~ 0x101e56be8) | ~ (0x18f2d2cd4 | ~ 0x101e56be8) & ~ (0x211bcd946a2829fc | ~ 0x401aeba2) * (0x211bcd946a2829fc & ~ 0x401aeba2);  /* 0x100ee2444 */
    /* 0x100ee2454: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x74c) = ((v9_2440 | v8_2444) >> 0x3e > 0x873dfe7 ? 1 : 0);  /* 0x100ee2470 */
    if (((v9_2440 | v8_2444) >> 0x3e > 0x873dfe7 ) goto L_100ee241c;  /* 0x100ee2480 */
    goto L_100ee2484;  /* 0x100ee2480 */
    *(uint64_t *)(frame + 0x73c) = ((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0);  /* 0x100ee248c */
    if (((*(uint32_t *)(0x0)) == 0x0 ) goto L_100ee24a0;  /* 0x100ee249c */
    goto L_100ee25b0;  /* 0x100ee249c */
    *(uint8_t *)(0x101e25a6c) = 0xef & (0x34 | ~ 0x67);  /* 0x100ee24cc */
    *(uint8_t *)(0x101e25a6c + 0x1) = 0x72;  /* 0x100ee24e4 */
    *(uint8_t *)(0x101e25a6c + 0x2) = 0x73;  /* 0x100ee24f8 */
    *(uint8_t *)(0x101e25a6c + 0x3) = 0x69;  /* 0x100ee2508 */
    *(uint8_t *)(0x101e25a6c + 0x4) = 0x6f;  /* 0x100ee251c */
    *(uint8_t *)(0x101e25a6c + 0x5) = 0x67;  /* 0x100ee252c */
    *(uint8_t *)(0x101e25a6c + 0x6) = 0x42;  /* 0x100ee253c */
    *(uint8_t *)(0x101e25a6c + 0x7) = 0x6f;  /* 0x100ee2550 */
    *(uint8_t *)(0x101e25a6c + 0x8) = (0x3e & ~ 0x2c) | 0x0 ^ 0x73;  /* 0x100ee2570 */
    *(uint8_t *)(0x101e25a6c + 0x9) = 0x72;  /* 0x100ee2580 */
    *(uint8_t *)(0x101e25a6c + 0xa) = 0x64;  /* 0x100ee259c */
    *(uint8_t *)(0x101e25a6c + 0xb) = (0x6f | ~ 0x90) & 0x90;  /* 0x100ee25ac */
    /* 0x100ee25f0: umull x8, w8, w9 */
    uint64_t v8_2604 = (0x6df16d6f & ~ 0xfee3b9dc) | (0xfee3b9dc & ~ 0x6df16d6f) >> 0x3d + 0x8f1ef87b - (0x6df16d6f & ~ 0xfee3b9dc) | (0xfee3b9dc & ~ 0x6df16d6f) >> 0x3d;  /* 0x100ee2604 */
    *(uint64_t *)(frame + 0x71c) = (v8_2604 != 0x14a97b84 ? 1 : 0);  /* 0x100ee2620 */
    if ((v8_2604 != 0x14a97b84 ) goto L_100ee1850;  /* 0x100ee262c */
    goto L_100ee1808;  /* 0x100ee262c */
    *(uint64_t *)(frame + 0x50c) = 0x1;  /* 0x100ee268c */
    goto L_100ee2238;  /* dispatch[1] */  /* 0x100ee269c */
    *(uint64_t *)(frame + 0x6cc) = (0x3706c181 | ~ 0xa0c27344) * (0x3706c181 & ~ 0xa0c27344);  /* 0x100ee26a8 */
    goto *(dispatch_101e56a28[(0x3706c181 | ~ 0xa0c27344) * (0x3706c181 & ~ 0xa0c27344)]);  /* table 101e56a28, 64 entries; first: 0x100ee240c, 0x100ee1d28, 0x100ee1dc4, 0x100ee1dc4, 0x100ee1e18, 0x100ee1dc4 ... */  /* 0x100ee26b8 */
    /* 0x100ee26bc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0) + 0x20) = q0;  /* 0x100ee26c0 */
    *(uint64_t *)(((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0) + 0x28) = q0;  /* 0x100ee26c0 */
    *(uint64_t *)(((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0)) = q0;  /* 0x100ee26c4 */
    *(uint64_t *)(((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0) + 0x8) = q0;  /* 0x100ee26c4 */
    _objc_retain(t_18f0);  /* 0x100ee26cc */
    /* 0x100ee2720: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0)) = q0;  /* 0x100ee2724 */
    *(uint64_t *)(((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0) + 0x8) = q0;  /* 0x100ee2724 */
    *(uint64_t *)(((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0) + 0x20) = q0;  /* 0x100ee2730 */
    *(uint64_t *)(((0x21967a3a & ~ 0x558d1712ad70074f - 0x21967a3a + 0x558d17128ce67d75) >> 0x3c > 0x5de87935 ? 1 : 0) + 0x28) = q0;  /* 0x100ee2730 */
    _objc_retain(t_18f0);  /* 0x100ee2738 */
    *(uint64_t *)(frame + 0x40c) = 0x0;  /* 0x100ee273c */
    goto L_100ee26bc;  /* dispatch[0] */  /* 0x100ee274c */
    uint64_t v10_2778 = (dispatch_table_101e56c98[0x0] + 0x13b2077b3) & 0x3547c518 + (0xfd1c5d10 | ~ (dispatch_table_101e56c98[0x0] + 0x13b2077b3) & 0x3547c518);  /* 0x100ee2778 */
    *(uint64_t *)(frame + 0x6dc) = ((v10_2778 + 0x1) > 0xaa410a8a ? 1 : 0);  /* 0x100ee27a4 */
    if (((v10_2778 + 0x1) > 0xaa410a8a ) goto L_100ee2750;  /* 0x100ee27b4 */
    goto L_100ee26a0;  /* 0x100ee27b4 */
}

// ---- 0x100ee27b8..0x100ee2d00 (338 insns) ----
uint64_t sub_100ee27b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_2940;
    uint64_t t_2954;
    uint64_t t_2994;
    uint64_t t_29a8;
    uint64_t t_2cf8;
    uint64_t v11_2aa8;
    uint64_t v8_2c28;
L_100ee27b8:;
    *(uint64_t *)(frame + 0x104) = 0x101e56e48;  /* 0x100ee27e8 */
    *(uint64_t *)(frame + 0x100) = ((0xbe7bd6aa & ~ 0xe11b3bf5) | (0xe11b3bf5 & ~ 0xbe7bd6aa) ^ 0x44667109 < 0x4ec2f06f ? 1 : 0);  /* 0x100ee2840 */
    *(uint64_t *)(frame + 0xf4) = 0x101e56e58;  /* 0x100ee284c */
    *(uint64_t *)(frame + 0xe4) = 0x101e56e68;  /* 0x100ee2858 */
    *(uint64_t *)(frame + 0xd4) = 0x101e56e78;  /* 0x100ee2864 */
    *(uint64_t *)(frame + 0xc4) = 0x101e56e88;  /* 0x100ee2870 */
    *(uint64_t *)(frame + 0xb4) = 0x101e56e98;  /* 0x100ee287c */
    *(uint64_t *)(frame + 0xa4) = 0x101e32e80;  /* 0x100ee2888 */
    *(uint64_t *)(frame + 0xa0) = 0x499;  /* 0x100ee2890 */
    *(uint64_t *)(frame + 0x94) = 0x101e32e80;  /* 0x100ee2894 */
    *(uint64_t *)(frame + 0x90) = 0x499;  /* 0x100ee28a0 */
    *(uint64_t *)(frame + 0x84) = 0x101e56ea8;  /* 0x100ee28a4 */
    *(uint64_t *)(frame + 0x74) = 0x101e56eb8;  /* 0x100ee28b0 */
    *(uint64_t *)(frame + 0x64) = 0x101e32e80;  /* 0x100ee28b4 */
    *(uint64_t *)(frame + 0x60) = 0x49c;  /* 0x100ee28bc */
    *(uint64_t *)(frame + 0x54) = 0x101e56ec8;  /* 0x100ee28d0 */
    *(uint64_t *)(frame + 0x44) = 0x101e56ed8;  /* 0x100ee28d4 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100ee28e8 */
    *(uint64_t *)(frame + 0x30) = 0x492;  /* 0x100ee28f0 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ee28f4 */
    *(uint64_t *)(frame + 0x20) = 0x495;  /* 0x100ee28fc */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ee2908 */
    *(uint64_t *)(frame + 0x10) = 0x49a;  /* 0x100ee290c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ee2920 */
    *(uint64_t *)(frame + 0x0) = 0x49d;  /* 0x100ee292c */
    if (((0xbe7bd6aa & ~ 0xe11b3bf5) | (0xe11b3bf5 & ~ 0xbe7bd6aa) ^ 0x44667109 < 0x4ec2f06f ) goto L_100ee295c;  /* 0x100ee293c */
    goto L_100ee2940;  /* 0x100ee293c */
    uint64_t t_2940 = sub_1001ba230(a0, a1, a2, a3, a4, a5);  /* 0x100ee2940 */
    /* 0x100ee2948: stlrb w26, [x22] */
    /* 0x100ee294c: stlrb wzr, [x23] */
    /* 0x100ee2950: stlrb wzr, [x24] */
    uint64_t t_2954 = sub_10100f070(t_2940, a1, a2, a3, a4, a5);  /* 0x100ee2954 */
    /* 0x100ee2958: swpalb w26, w8, [x25] */
    uint64_t t_2994 = sub_1001ba230(t_2954, a1, a2, a3, a4, a5);  /* 0x100ee2994 */
    /* 0x100ee299c: stlrb w27, [x22] */
    /* 0x100ee29a0: stlrb wzr, [x23] */
    /* 0x100ee29a4: stlrb wzr, [x24] */
    uint64_t t_29a8 = sub_10100f070(t_2994, a1, a2, a3, a4, a5);  /* 0x100ee29a8 */
    /* 0x100ee29ac: swpalb w27, w8, [x25] */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100ee29b0 */
    goto L_100ee29c4;  /* dispatch[0] */  /* 0x100ee29c0 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100ee29c8 */
    goto L_100ee29e0;  /* dispatch[0] */  /* 0x100ee29dc */
    *(uint64_t *)(frame + 0xd0) = ((0x10e92e255fe4e7d8 | ~ 0x7db1a9fb) != 0xbb88548b ? 1 : 0);  /* 0x100ee2a40 */
    if (((0x10e92e255fe4e7d8 | ~ 0x7db1a9fb) != 0xbb88548b ) goto L_100ee2a54;  /* 0x100ee2a50 */
    goto L_100ee2a54;  /* 0x100ee2a50 */
    uint64_t v11_2aa8 = (0x5f7d7ea3 & ~ 0x70030100ebe2d544) | (0x70030100ebe2d544 & ~ 0x5f7d7ea3) ^ (0x5f7d7ea3 & ~ 0x357c60ec) | (0x357c60ec & ~ 0x5f7d7ea3);  /* 0x100ee2aa8 */
    *(uint64_t *)(frame + 0xc0) = ((v11_2aa8 | ~ (0x70030100ebe2d544 | ~ 0x357c60ec)) == 0x9a7a994e ? 1 : 0);  /* 0x100ee2acc */
    if (((v11_2aa8 | ~ (0x70030100ebe2d544 | ~ 0x357c60ec)) == 0x9a7a994e ) goto L_100ee2a54;  /* 0x100ee2adc */
    goto L_100ee2ae0;  /* 0x100ee2adc */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100ee2ae8 */
    goto L_100ee2cf8;  /* dispatch[0] */  /* 0x100ee2af8 */
L_100ee2afc:;
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x100ee2b78 */
    goto L_100ee2ba0;  /* dispatch[0] */  /* 0x100ee2b8c */
    _dispatch_async(*(uint64_t *)(0x102082000 + 0x398), 0x101933488, a2);  /* 0x100ee2b9c */
    _dispatch_async(*(uint64_t *)(0x102082000 + 0x398), 0x101933488, a2);  /* 0x100ee2c1c */
    *(uint64_t *)(frame + 0x70) = ((0x7da5c73e | ~ 0x147859015d76e000) & ~ (0x7da5c73e & ~ 0x147859015d76e000) > 0x6d269603 ? 1 : 0);  /* 0x100ee2c20 */
    uint64_t v8_2c28 = dispatch_table_101e56eb8[((0x7da5c73e | ~ 0x147859015d76e000) & ~ (0x7da5c73e & ~ 0x147859015d76e000) > 0x6d269603 ? 1 : 0)];  /* 0x100ee2c28 */
    goto *(v8_2c28);  /* unresolved indirect jump */  /* 0x100ee2c30 */
    /* 0x100ee2c68: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x50) = (0xb876b3ba == (0x78cd93550cdf19e6 & ~ 0x2c9ee1f3 - 0xf19b26aa2d2111fb) - 0x0 + 0x0 ? 1 : 0);  /* 0x100ee2c88 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100ee2cc4 */
    goto L_100ee2cd8;  /* dispatch[1] */  /* 0x100ee2cd4 */
    return 0;  /* 0x100ee2cf4 */
    uint64_t t_2cf8 = sub_1018d3a58(0, 0x101933488, a2, a3, a4, a5);  /* 0x100ee2cf8 */
    goto L_100ee2afc;  /* 0x100ee2cfc */
}

// ---- 0x100ee2d00..0x100ee3a28 (842 insns) ----
uint64_t sub_100ee2d00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_3028;
    uint64_t t_3770;
    uint64_t t_3998;
    uint64_t t_39fc;
    uint64_t v10_2f48;
    uint64_t v13_315c;
    uint64_t v13_31bc;
    uint64_t v13_31dc;
    uint64_t v13_3244;
    uint64_t v13_32a4;
    uint64_t v13_3328;
    uint64_t v13_3340;
    uint64_t v13_3354;
    uint64_t v13_33f0;
    uint64_t v13_3448;
    uint64_t v14_3594;
    uint64_t v14_35b8;
    uint64_t v14_35c8;
    uint64_t v14_35e8;
    uint64_t v14_3664;
    uint64_t v15_3444;
    uint64_t v15_34b0;
    uint64_t v15_34dc;
    uint64_t v15_351c;
    uint64_t v15_3548;
    uint64_t v17_33c0;
    uint64_t v8_3114;
    uint64_t v8_3754;
    uint64_t v8_37f8;
    uint64_t v8_394c;
    uint64_t v8_398c;
    uint64_t v8_39c8;
    uint64_t v8_39e8;
L_100ee2d00:;
    *(uint64_t *)(frame + 0x184) = 0x101e56ee8;  /* 0x100ee2d30 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x100ee2da8 */
    *(uint64_t *)(frame + 0x174) = 0x101e56ef8;  /* 0x100ee2dc0 */
    *(uint64_t *)(frame + 0x164) = 0x101e56f08;  /* 0x100ee2dc4 */
    *(uint64_t *)(frame + 0x154) = 0x101e56f18;  /* 0x100ee2dd8 */
    *(uint64_t *)(frame + 0x144) = 0x101e56f28;  /* 0x100ee2ddc */
    *(uint64_t *)(frame + 0x134) = 0x101e32e80;  /* 0x100ee2de8 */
    *(uint64_t *)(frame + 0x130) = 0x4a8;  /* 0x100ee2df0 */
    *(uint64_t *)(frame + 0x124) = 0x101e56f38;  /* 0x100ee2dfc */
    *(uint64_t *)(frame + 0x114) = 0x101e56f48;  /* 0x100ee2e08 */
    *(uint64_t *)(frame + 0x104) = 0x101e56f58;  /* 0x100ee2e14 */
    *(uint64_t *)(frame + 0xf4) = 0x101e32e80;  /* 0x100ee2e18 */
    *(uint64_t *)(frame + 0xf0) = 0x4ac;  /* 0x100ee2e20 */
    *(uint64_t *)(frame + 0xe4) = 0x101e56f68;  /* 0x100ee2e2c */
    *(uint64_t *)(frame + 0xd4) = 0x101e56f78;  /* 0x100ee2e38 */
    *(uint64_t *)(frame + 0xc4) = 0x101e56f88;  /* 0x100ee2e44 */
    *(uint64_t *)(frame + 0xb4) = 0x101e32e80;  /* 0x100ee2e48 */
    *(uint64_t *)(frame + 0xb0) = 0x4b3;  /* 0x100ee2e50 */
    *(uint64_t *)(frame + 0xa4) = 0x101e56f98;  /* 0x100ee2e5c */
    *(uint64_t *)(frame + 0x94) = 0x101e56fa8;  /* 0x100ee2e68 */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x100ee2e6c */
    *(uint64_t *)(frame + 0x80) = 0x4b3;  /* 0x100ee2e70 */
    *(uint64_t *)(frame + 0x74) = 0x101e56fb8;  /* 0x100ee2e7c */
    *(uint64_t *)(frame + 0x64) = 0x101e56fc8;  /* 0x100ee2e88 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100ee2e8c */
    *(uint64_t *)(frame + 0x50) = 0x4a3;  /* 0x100ee2e94 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100ee2e98 */
    *(uint64_t *)(frame + 0x40) = 0x4a6;  /* 0x100ee2ea0 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100ee2eac */
    *(uint64_t *)(frame + 0x30) = 0x4a9;  /* 0x100ee2eb4 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ee2eb8 */
    *(uint64_t *)(frame + 0x20) = 0x4ad;  /* 0x100ee2ec0 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ee2ec4 */
    *(uint64_t *)(frame + 0x10) = 0x4b1;  /* 0x100ee2ecc */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ee2ed0 */
    *(uint64_t *)(frame + 0x0) = 0x4b4;  /* 0x100ee2ed8 */
    goto L_100ee2eec;  /* dispatch[0] */  /* 0x100ee2ee8 */
    *(uint64_t *)(frame + 0x170) = ((0x8a667e7321c14f0 & ~ 0xbcc07e0e - 0x114ccfcec0f87fee) * 0xeeeff7a5 | 0x6dcb13a6 < 0x445854eb ? 1 : 0);  /* 0x100ee2f40 */
    uint64_t v10_2f48 = dispatch_table_101e56ef8[((0x8a667e7321c14f0 & ~ 0xbcc07e0e - 0x114ccfcec0f87fee) * 0xeeeff7a5 | 0x6dcb13a6 < 0x445854eb ? 1 : 0)];  /* 0x100ee2f48 */
    goto *(v10_2f48);  /* unresolved indirect jump */  /* 0x100ee2f50 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x100ee2f5c */
    goto L_100ee2f70;  /* dispatch[1] */  /* 0x100ee2f6c */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x100ee2fe0 */
    goto L_100ee3148;  /* dispatch[1] */  /* 0x100ee3000 */
    *(uint64_t *)(frame + 0x100) = (a0 == 0x0 ? 1 : 0);  /* 0x100ee300c */
    if ((a0 == 0x0 ) goto L_100ee3070;  /* 0x100ee3024 */
    goto L_100ee3028;  /* 0x100ee3024 */
    uint64_t t_3028 = (uint64_t)_dispatch_source_cancel(a0, a1, a2);  /* 0x100ee3028 */
    /* ldr x0, [x25 + 0x358] (untracked base) */
    /* [x25 + 0x358] = 0; (untracked base) */  /* 0x100ee3030 */
    _objc_release(x0);  /* 0x100ee3034 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100ee305c */
    goto *(0x8008c7a200ee39ac);  /* unresolved indirect jump */  /* 0x100ee306c */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100ee3094 */
    goto *(0x8008c7a200ee39ac);  /* unresolved indirect jump */  /* 0x100ee30a4 */
    uint64_t v8_3114 = (0x4f076532 | ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) madd (0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0);  /* 0x100ee3114 */
    *(uint64_t *)(frame + 0xa0) = ((v8_3114 + 0x9dfc3130) > 0xfb525d70 ? 1 : 0);  /* 0x100ee3134 */
    if (((v8_3114 + 0x9dfc3130) > 0xfb525d70 ) goto L_100ee3908;  /* 0x100ee3144 */
    goto L_100ee391c;  /* 0x100ee3144 */
    uint64_t v13_315c = (0x21 & ~ (*(uint8_t *)(0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0))) | (*(uint8_t *)(0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0)) & 0xde;  /* 0x100ee315c */
    *(uint8_t *)(0x101e25ad0) = v13_315c ^ 0x71;  /* 0x100ee3168 */
    *(uint8_t *)(0x101e25ad0 + 0x1) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1)) ^ 0xf6;  /* 0x100ee3178 */
    *(uint8_t *)(0x101e25ad0 + 0x2) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x2)) ^ 0x6;  /* 0x100ee3184 */
    *(uint8_t *)(0x101e25ad0 + 0x3) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x3)) ^ 0x20;  /* 0x100ee3190 */
    *(uint8_t *)(0x101e25ad0 + 0x4) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x4)) ^ 0xffffff81;  /* 0x100ee319c */
    *(uint8_t *)(0x101e25ad0 + 0x5) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x5)) ^ 0xa4;  /* 0x100ee31ac */
    uint64_t v13_31bc = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x6)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x6)) & 0x58;  /* 0x100ee31bc */
    *(uint8_t *)(0x101e25ad0 + 0x6) = v13_31bc - 0x28;  /* 0x100ee31c4 */
    uint64_t v13_31dc = (0xa | ~ (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x7))) & (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x7)) | 0xf5;  /* 0x100ee31dc */
    *(uint8_t *)(0x101e25ad0 + 0x7) = v13_31dc;  /* 0x100ee31e0 */
    *(uint8_t *)(0x101e25ad0 + 0x8) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x8)) ^ 0x39;  /* 0x100ee31f0 */
    *(uint8_t *)(0x101e25ad0 + 0x9) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x9)) ^ 0x74;  /* 0x100ee3200 */
    *(uint8_t *)(0x101e25ad0 + 0xa) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xa)) ^ 0x15;  /* 0x100ee3210 */
    *(uint8_t *)(0x101e25ad0 + 0xb) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xb)) ^ 0x1e;  /* 0x100ee321c */
    *(uint8_t *)(0x101e25ad0 + 0xc) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xc)) ^ 0xfffffff9;  /* 0x100ee3228 */
    *(uint8_t *)(0x101e25ad0 + 0xd) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xd)) ^ 0xe2;  /* 0x100ee3238 */
    uint64_t v13_3244 = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xe)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xe)) & 0x7e;  /* 0x100ee3244 */
    *(uint8_t *)(0x101e25ad0 + 0xe) = v13_3244 + 0x7e;  /* 0x100ee324c */
    *(uint8_t *)(0x101e25ad0 + 0xf) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xf)) ^ 0x64;  /* 0x100ee325c */
    *(uint8_t *)(0x101e25ad0 + 0x10) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x10)) ^ 0x8a;  /* 0x100ee326c */
    *(uint8_t *)(0x101e25ad0 + 0x11) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x11)) ^ 0xffffff87;  /* 0x100ee3278 */
    *(uint8_t *)(0x101e25ad0 + 0x12) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x12)) ^ 0xa8;  /* 0x100ee3288 */
    *(uint8_t *)(0x101e25ad0 + 0x13) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x13)) ^ 0xcccccccc;  /* 0x100ee3294 */
    uint64_t v13_32a4 = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x14)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x14)) & 0x62;  /* 0x100ee32a4 */
    *(uint8_t *)(0x101e25ad0 + 0x14) = v13_32a4 - 0x1e;  /* 0x100ee32ac */
    *(uint8_t *)(0x101e25ad0 + 0x15) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x15)) ^ 0x96;  /* 0x100ee32bc */
    *(uint8_t *)(0x101e25ad0 + 0x16) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x16)) ^ 0xeb;  /* 0x100ee32cc */
    *(uint8_t *)(0x101e25ad0 + 0x17) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x17)) ^ 0xed;  /* 0x100ee32dc */
    *(uint8_t *)(0x101e25ad0 + 0x18) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x18)) ^ 0xb4;  /* 0x100ee32ec */
    *(uint8_t *)(0x101e25ad0 + 0x19) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x19)) ^ 0xb3;  /* 0x100ee32fc */
    *(uint8_t *)(0x101e25ad0 + 0x1a) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1a)) ^ 0xeeeeeeee;  /* 0x100ee3308 */
    *(uint8_t *)(0x101e25ad0 + 0x1b) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1b)) ^ 0x9a;  /* 0x100ee3318 */
    uint64_t v13_3328 = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1c)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1c)) & 0x5;  /* 0x100ee3328 */
    *(uint8_t *)(0x101e25ad0 + 0x1c) = v13_3328 - 0x7b;  /* 0x100ee3330 */
    uint64_t v13_3340 = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1d)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1d)) & 0x4e;  /* 0x100ee3340 */
    *(uint8_t *)(0x101e25ad0 + 0x1d) = v13_3340 - 0x32;  /* 0x100ee3348 */
    uint64_t v13_3354 = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1e)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1e)) & 0x6;  /* 0x100ee3354 */
    *(uint8_t *)(0x101e25ad0 + 0x1e) = v13_3354 + 0x6;  /* 0x100ee335c */
    *(uint8_t *)(0x101e25ad0 + 0x1f) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1f)) ^ 0x51;  /* 0x100ee336c */
    *(uint8_t *)(0x101e25ad0 + 0x20) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x20)) ^ 0x1e;  /* 0x100ee3378 */
    *(uint8_t *)(0x101e25ad0 + 0x21) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x21)) ^ 0x3b;  /* 0x100ee3388 */
    *(uint8_t *)(0x101e25ad0) = (*(uint8_t *)(0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0)) ^ 0x50;  /* 0x100ee33b0 */
    uint64_t v17_33c0 = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1)) & 0x76;  /* 0x100ee33c0 */
    *(uint8_t *)(0x101e25ad0 + 0x1) = v17_33c0 - 0xa;  /* 0x100ee33c8 */
    *(uint8_t *)(0x101e25ad0 + 0x2) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x2)) ^ 0x6;  /* 0x100ee33dc */
    uint64_t v13_33f0 = (0x101e56f98 & ~ 0x5be692ea) | (0x5be692ea & ~ 0x101e56f98) ^ (0x101e56f98 & ~ 0xd6e6dc43) | (0xd6e6dc43 & ~ 0x101e56f98);  /* 0x100ee33f0 */
    *(uint8_t *)(0x101e25ad0 + 0x3) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x3)) ^ 0x20;  /* 0x100ee33f8 */
    *(uint8_t *)(0x101e25ad0 + 0x4) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x4)) ^ 0xffffff81;  /* 0x100ee3410 */
    *(uint8_t *)(0x101e25ad0 + 0x5) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x5)) ^ 0xa4;  /* 0x100ee3428 */
    *(uint8_t *)(0x101e25ad0 + 0x6) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x6)) ^ 0xd8;  /* 0x100ee3440 */
    uint64_t v15_3444 = (0x4f076532 & ~ (dispatch_table_101e56f98[((v8_3114 + 0x9dfc3130) > 0xfb525d70 ? 1 : 0)])) | (dispatch_table_101e56f98[((v8_3114 + 0x9dfc3130) > 0xfb525d70 ? 1 : 0)]) & ~ 0x4f076532;  /* 0x100ee3444 */
    uint64_t v13_3448 = (0x4f076532 & ~ (v13_33f0 | ~ (0x5be692ea | ~ 0xd6e6dc43))) | (v13_33f0 | ~ (0x5be692ea | ~ 0xd6e6dc43)) & ~ 0x4f076532 ^ v15_3444;  /* 0x100ee3448 */
    *(uint8_t *)(0x101e25ad0 + 0x7) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x7)) ^ 0xf5;  /* 0x100ee3458 */
    *(uint8_t *)(0x101e25ad0 + 0x8) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x8)) ^ 0x39;  /* 0x100ee3474 */
    *(uint8_t *)(0x101e25ad0 + 0x9) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x9)) ^ 0x74;  /* 0x100ee3490 */
    *(uint8_t *)(0x101e25ad0 + 0xa) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xa)) ^ 0x15;  /* 0x100ee34a4 */
    uint64_t v15_34b0 = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xb)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xb)) & 0x1e;  /* 0x100ee34b0 */
    *(uint8_t *)(0x101e25ad0 + 0xb) = v15_34b0 + 0x1e;  /* 0x100ee34b8 */
    *(uint8_t *)(0x101e25ad0 + 0xc) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xc)) ^ 0xfffffff9;  /* 0x100ee34c4 */
    uint64_t v15_34dc = (0x47 & ~ (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xd))) | (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xd)) & 0xb8;  /* 0x100ee34dc */
    *(uint8_t *)(0x101e25ad0 + 0xd) = v15_34dc ^ 0xa5;  /* 0x100ee34e8 */
    *(uint8_t *)(0x101e25ad0 + 0xe) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xe)) ^ 0x7e;  /* 0x100ee34f4 */
    *(uint8_t *)(0x101e25ad0 + 0xf) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0xf)) ^ 0x64;  /* 0x100ee3504 */
    uint64_t v15_351c = (0x8a & ~ (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x10))) | (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x10)) & 0x75;  /* 0x100ee351c */
    *(uint8_t *)(0x101e25ad0 + 0x10) = v15_351c;  /* 0x100ee3520 */
    *(uint8_t *)(0x101e25ad0 + 0x11) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x11)) ^ 0xffffff87;  /* 0x100ee352c */
    *(uint8_t *)(0x101e25ad0 + 0x12) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x12)) ^ 0xa8;  /* 0x100ee353c */
    uint64_t v15_3548 = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x13)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x13)) & 0xcccccccc;  /* 0x100ee3548 */
    *(uint8_t *)(0x101e25ad0 + 0x13) = v15_3548 - 0x34;  /* 0x100ee3550 */
    *(uint8_t *)(0x101e25ad0 + 0x14) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x14)) ^ 0xe2;  /* 0x100ee3560 */
    *(uint8_t *)(0x101e25ad0 + 0x15) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x15)) ^ 0x96;  /* 0x100ee3570 */
    *(uint8_t *)(0x101e25ad0 + 0x16) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x16)) ^ 0xeb;  /* 0x100ee3580 */
    uint64_t v14_3594 = (0x5b & ~ (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x17))) | (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x17)) & 0xa4;  /* 0x100ee3594 */
    *(uint8_t *)(0x101e25ad0 + 0x17) = v14_3594 ^ 0xb6;  /* 0x100ee35a0 */
    uint64_t v14_35b8 = (0xb4 & ~ (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x18))) | (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x18)) & 0x4b;  /* 0x100ee35b8 */
    *(uint8_t *)(0x101e25ad0 + 0x18) = v14_35b8;  /* 0x100ee35bc */
    uint64_t v14_35c8 = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x19)) - (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x19)) & 0x33333333;  /* 0x100ee35c8 */
    *(uint8_t *)(0x101e25ad0 + 0x19) = v14_35c8 - 0x4d;  /* 0x100ee35d0 */
    uint64_t v14_35e8 = (0x52 & ~ (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1a))) | (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1a)) & 0xad;  /* 0x100ee35e8 */
    *(uint8_t *)(0x101e25ad0 + 0x1a) = v14_35e8 ^ 0xbc;  /* 0x100ee35f4 */
    *(uint8_t *)(0x101e25ad0 + 0x1b) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1b)) ^ 0x9a;  /* 0x100ee3604 */
    *(uint8_t *)(0x101e25ad0 + 0x1c) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1c)) ^ 0x85;  /* 0x100ee3614 */
    *(uint8_t *)(0x101e25ad0 + 0x1d) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1d)) ^ 0xce;  /* 0x100ee3624 */
    *(uint8_t *)(0x101e25ad0 + 0x1e) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1e)) ^ 0x6;  /* 0x100ee3630 */
    *(uint8_t *)(0x101e25ad0 + 0x1f) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x1f)) ^ 0x51;  /* 0x100ee3640 */
    *(uint8_t *)(0x101e25ad0 + 0x20) = (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x20)) ^ 0x1e;  /* 0x100ee364c */
    uint64_t v14_3664 = (0x3b & ~ (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x21))) | (*(uint8_t *)((0x4f076532 & ~ (0xe3fff7be & ~ 0x43a096aa) | ~ 0x67e82ae0) + 0x21)) & 0xc4;  /* 0x100ee3664 */
    *(uint8_t *)(0x101e25ad0 + 0x21) = v14_3664;  /* 0x100ee3668 */
    *(uint64_t *)(frame + 0x140) = ((v13_3448 | 0x3af5fdef) < 0xc7418e73 ? 1 : 0);  /* 0x100ee366c */
    if (((v13_3448 | 0x3af5fdef) < 0xc7418e73 ) goto L_100ee3680;  /* 0x100ee367c */
    goto L_100ee3148;  /* 0x100ee367c */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x100ee36cc */
    goto L_100ee36f8;  /* dispatch[1] */  /* 0x100ee36e4 */
    *(uint64_t *)(0xab6cec16) = 0x1;  /* 0x100ee36ec */
    _objc_autoreleasePoolPush(0xd8, a1, a2);  /* 0x100ee36f0 */
    /* 0x100ee36f4: stlrb wzr, [x24] */
    /* 0x100ee3714: umull x8, w8, w9 */
    uint64_t v8_3754 = (0x9485809 | (0xc032a676 & ~ 0xc968da5b)) ^ (0xc968da5b & ~ 0x8af8da58) | (0x8af8da58 & ~ 0xc968da5b) | ~ (0x3fcd5989 | ~ 0x8af8da58);  /* 0x100ee3754 */
    *(uint64_t *)(0xab6cec16) = 0x1;  /* 0x100ee376c */
    uint64_t t_3770 = (uint64_t)_objc_autoreleasePoolPush(0, a1, a2);  /* 0x100ee3770 */
    /* 0x100ee3778: stlrb wzr, [x24] */
    *(uint64_t *)(frame + 0x110) = (v8_3754 > 0x25412241 ? 1 : 0);  /* 0x100ee3784 */
    if ((v8_3754 > 0x25412241 ) goto L_100ee3004;  /* 0x100ee3794 */
    goto L_100ee36f8;  /* 0x100ee3794 */
    _objc_autoreleasePoolPop(t_3770, a1, a2);  /* 0x100ee379c */
    uint64_t v8_37f8 = (0x20377ebbec38f70 | (frame + 0x84)) madd (0x20377ebbec38f70 & (frame + 0x84)) + 0xab6cec16 - 0xc968da5b - 0xab6cec16 + 0xa995fa64;  /* 0x100ee37f8 */
    _objc_autoreleasePoolPop(t_3770, a1, a2);  /* 0x100ee3810 */
    *(uint64_t *)(frame + 0x60) = (v8_37f8 > 0xdec3335 ? 1 : 0);  /* 0x100ee3814 */
    if ((v8_37f8 > 0xdec3335 ) goto L_100ee3828;  /* 0x100ee3824 */
    goto L_100ee3798;  /* 0x100ee3824 */
    return 0;  /* 0x100ee3844 */
    *(uint64_t *)(frame + 0x2b0) = 0xab6cec16;  /* 0x100ee3848 */
    goto *(dispatch_101e56f88[0xab6cec16]);  /* table 101e56f88, 64 entries; first: 0x100ee385c, 0x100ee30a8, 0x100ee391c, 0x100ee3908, 0x100ee3908, 0x100ee3868 ... */  /* 0x100ee3858 */
    /* 0x100ee3864: stlrb wzr, [x8] */
    /* 0x100ee38c8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x100ee38f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x264)) + 0x1));  /* unresolved indirect jump */  /* 0x100ee3904 */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x1019334a8, a2);  /* 0x100ee3918 */
    uint64_t v8_394c = (v8_37f8 > 0xdec3335 ? 1 : 0) - 0x1976bbb8a - 0x988be3ab ^ 0xc9b33e22 + (v8_37f8 > 0xdec3335 ? 1 : 0) - 0x1976bbb8a - 0x988be3ab & 0xc9b33e22;  /* 0x100ee394c */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x1019334a8, a2);  /* 0x100ee3980 */
    *(uint64_t *)(frame + 0x280) = ((v8_394c + (0x1020823aa & ~ (v8_394c ^ 0x1020823aa) - 0x1020823aa)) != 0xd677ace6 ? 1 : 0);  /* 0x100ee3984 */
    uint64_t v8_398c = *(uint64_t *)((*(uint64_t *)(0xa59ef079 + 0x10)) + ((v8_394c + (0x1020823aa & ~ (v8_394c ^ 0x1020823aa) - 0x1020823aa)) != 0xd677ace6 ? 1 : 0));  /* 0x100ee398c */
    goto *(v8_398c);  /* unresolved indirect jump */  /* 0x100ee3994 */
    uint64_t t_3998 = sub_100ee03cc(0, 0x1019334a8, a2, a3, a4, a5);  /* 0x100ee3998 */
    /* 0x100ee399c: stlrb wzr, [x22] */
    _notify_post(0x101e25ad0, 0x1019334a8, a2);  /* 0x100ee39a8 */
    uint64_t v8_39c8 = ((v8_394c + (0x1020823aa & ~ (v8_394c ^ 0x1020823aa) - 0x1020823aa)) != 0xd677ace6 ? 1 : 0) - 0x71d3dfff + ((v8_394c + (0x1020823aa & ~ (v8_394c ^ 0x1020823aa) - 0x1020823aa)) != 0xd677ace6 ? 1 : 0) + 0x1020823aa;  /* 0x100ee39c8 */
    uint64_t v8_39e8 = (v8_39c8 | (v8_37f8 > 0xdec3335 ? 1 : 0)) madd (v8_39c8 & (v8_37f8 > 0xdec3335 ? 1 : 0)) + (v8_3754 > 0x25412241 ? 1 : 0);  /* 0x100ee39e8 */
    uint64_t t_39fc = sub_100ee03cc(0, 0x1019334a8, a2, a3, a4, a5);  /* 0x100ee39fc */
    /* 0x100ee3a04: stlrb wzr, [x22] */
    _notify_post(0x101e25ad0, 0x1019334a8, a2);  /* 0x100ee3a10 */
    *(uint64_t *)(frame + 0x2c0) = (v8_39e8 < 0x6c8fe313 ? 1 : 0);  /* 0x100ee3a14 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa59ef079 + 0x50)) + (v8_39e8 < 0x6c8fe313 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee3a24 */
}

// ---- 0x100ee3a28..0x100ee3ff0 (370 insns) ----
uint64_t sub_100ee3a28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_3d64;
    uint64_t t_3e9c;
    uint64_t t_3ebc;
    uint64_t v30_3f88;
    uint64_t v8_3c34;
    uint64_t v8_3c98;
    uint64_t v9_3c8c;
    uint64_t v9_3e50;
    uint64_t v9_3e74;
L_100ee3a28:;
    *(uint64_t *)(frame + 0x140) = 0x101e56fd8;  /* 0x100ee3a5c */
    /* 0x100ee3a94: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x13c) = 0x1;  /* 0x100ee3aac */
    *(uint64_t *)(frame + 0x130) = 0x101e56fe8;  /* 0x100ee3abc */
    *(uint64_t *)(frame + 0x120) = 0x101e32e80;  /* 0x100ee3ac8 */
    *(uint64_t *)(frame + 0x11c) = 0x4be;  /* 0x100ee3ad0 */
    *(uint64_t *)(frame + 0x110) = 0x101e56ff8;  /* 0x100ee3ae4 */
    *(uint64_t *)(frame + 0x100) = 0x101e57008;  /* 0x100ee3ae8 */
    *(uint64_t *)(frame + 0xf0) = 0x101e57018;  /* 0x100ee3afc */
    *(uint64_t *)(frame + 0xe0) = 0x101e57028;  /* 0x100ee3b00 */
    *(uint64_t *)(frame + 0xd0) = 0x101e57038;  /* 0x100ee3b0c */
    *(uint64_t *)(frame + 0xc0) = 0x101e32e80;  /* 0x100ee3b10 */
    *(uint64_t *)(frame + 0xbc) = 0x4c4;  /* 0x100ee3b18 */
    *(uint64_t *)(frame + 0xb0) = 0x101e57048;  /* 0x100ee3b2c */
    *(uint64_t *)(frame + 0xa0) = 0x101e57058;  /* 0x100ee3b30 */
    *(uint64_t *)(frame + 0x90) = 0x101e32e80;  /* 0x100ee3b34 */
    *(uint64_t *)(frame + 0x8c) = 0x4c7;  /* 0x100ee3b3c */
    *(uint64_t *)(frame + 0x80) = 0x101e57068;  /* 0x100ee3b48 */
    *(uint64_t *)(frame + 0x70) = 0x101e57078;  /* 0x100ee3b54 */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100ee3b68 */
    *(uint64_t *)(frame + 0x5c) = 0x4be;  /* 0x100ee3b6c */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100ee3b78 */
    *(uint64_t *)(frame + 0x4c) = 0x4bc;  /* 0x100ee3b80 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100ee3b84 */
    *(uint64_t *)(frame + 0x3c) = 0x4bf;  /* 0x100ee3b8c */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100ee3ba0 */
    *(uint64_t *)(frame + 0x2c) = 0x4c2;  /* 0x100ee3ba8 */
    *(uint64_t *)(frame + 0x20) = 0x101e32e80;  /* 0x100ee3bac */
    *(uint64_t *)(frame + 0x1c) = 0x4c5;  /* 0x100ee3bb4 */
    goto L_100ee3f34;  /* dispatch[1] */  /* 0x100ee3bbc */
L_100ee3bc0:;
    /* 0x100ee3be8: umull x9, w8, w9 */
    uint64_t v8_3c34 = ((0xeefe90c5 & ~ 0xebceb1ca) | (0x3a & ~ 0xeefe90c5) ^ (0xeefe90c5 & ~ 0xa83a17d2) | (0xa83a17d2 & ~ 0xeefe90c5) < 0xcb2120a7 ? 1 : 0);  /* 0x100ee3c34 */
    *(uint64_t *)(frame + 0x10c) = v8_3c34;  /* 0x100ee3c38 */
    goto *(dispatch_101e56ff8[v8_3c34]);  /* table 101e56ff8, 64 entries; first: 0x100ee3c4c, 0x100ee3c58, 0x100ee3cd0, 0x100ee3c58, 0x100ee3d88, 0x100ee3cf0 ... */  /* 0x100ee3c48 */
    /* ldr x8, [x250] (untracked base) */
    /* indirect call through x0 */  /* 0x100ee3c50 */
    _getpid();  /* 0x100ee3c54 */
    uint64_t v9_3c8c = (0x6dea682d / 0x7807f9c3) | 0xda8850c1 madd (0x6dea682d / 0x7807f9c3) & 0xda8850c1 & ~ 0xbe4fd862 * (0xbe4fd862 & ~ (0x6dea682d / 0x7807f9c3) | 0xda8850c1 madd (0x6dea682d / 0x7807f9c3) & 0xda8850c1);  /* 0x100ee3c8c */
    uint64_t v8_3c98 = (0x6dea682d / 0x7807f9c3) | 0xda8850c1 madd (0x6dea682d / 0x7807f9c3) & 0xda8850c1 | 0xbe4fd862 madd (0x6dea682d / 0x7807f9c3) | 0xda8850c1 madd (0x6dea682d / 0x7807f9c3) & 0xda8850c1 & 0xbe4fd862;  /* 0x100ee3c98 */
    /* ldr x8, [x250] (untracked base) */
    /* indirect call through x0 */  /* 0x100ee3cb4 */
    _getpid();  /* 0x100ee3cb8 */
    *(uint64_t *)(frame + 0xfc) = ((v8_3c98 + 0x49bd4328) > 0xcde97b3e ? 1 : 0);  /* 0x100ee3cbc */
    if (((v8_3c98 + 0x49bd4328) > 0xcde97b3e ) goto L_100ee3c58;  /* 0x100ee3ccc */
    goto L_100ee3cd0;  /* 0x100ee3ccc */
    *(uint64_t *)(frame + 0xec) = (0 > 0x0 ? 1 : 0);  /* 0x100ee3cdc */
    if ((0 > 0x0 ) goto L_100ee3cf0;  /* 0x100ee3cec */
    goto L_100ee3d88;  /* 0x100ee3cec */
    *(uint64_t *)(frame + 0xdc) = ((0x1873f5ddf & ~ 0x106195cde) < 0xa8a25a2c ? 1 : 0);  /* 0x100ee3d48 */
    if (((0x1873f5ddf & ~ 0x106195cde) < 0xa8a25a2c ) goto L_100ee3d68;  /* 0x100ee3d58 */
    goto L_100ee3d5c;  /* 0x100ee3d58 */
    uint64_t t_3d64 = (uint64_t)_kill(0, 0x9, a2);  /* 0x100ee3d64 */
    _kill(0, 0x9, a2);  /* 0x100ee3d70 */
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x100ee3d74 */
    goto *(0x800817a800ee3d88);  /* unresolved indirect jump */  /* 0x100ee3d84 */
    /* 0x100ee3dac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xac) = ((0xfaffe1b & ~ 0xa8b7010) >> 0x3d + 0x15b4d4d4d < 0xc70a3f43 ? 1 : 0);  /* 0x100ee3ddc */
    if (((0xfaffe1b & ~ 0xa8b7010) >> 0x3d + 0x15b4d4d4d < 0xc70a3f43 ) goto L_100ee3e18;  /* 0x100ee3e0c */
    goto L_100ee3e10;  /* 0x100ee3e0c */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100ee3e14 */
    uint64_t v9_3e50 = (0x28f5a17 & ~ (0x5d93c085 & ~ 0x38618c57) | (0x38618c57 & ~ 0x5d93c085) + 0x8e430000) | (0x5d93c085 & ~ 0x38618c57) | (0x38618c57 & ~ 0x5d93c085) + 0x8e430000 & ~ 0x28f5a17;  /* 0x100ee3e50 */
    uint64_t v9_3e74 = ((v9_3e50 ^ (0x28f5a17 & ~ 0xe8839bd5) | (0xe8839bd5 & ~ 0x28f5a17)) - 0x921a7740 - 0xf30da35c + 0x921a7740 > 0x70880000 ? 1 : 0);  /* 0x100ee3e74 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100ee3e7c */
    *(uint64_t *)(frame + 0x9c) = v9_3e74;  /* 0x100ee3e80 */
    goto *(dispatch_101e57058[v9_3e74]);  /* table 101e57058, 64 entries; first: 0x100ee3e94, 0x100ee3e10, 0x100ee3ee0, 0x100ee3ebc, 0x100ee3ee0, 0x100ee3e94 ... */  /* 0x100ee3e90 */
    uint64_t t_3e9c = (uint64_t)_nanosleep(x20, x20, a2);  /* 0x100ee3e9c */
    *(uint64_t *)(frame + 0x7c) = (t_3e9c == 0x0 ? 1 : 0);  /* 0x100ee3ea8 */
    if ((t_3e9c == 0x0 ) goto L_100ee3ebc;  /* 0x100ee3eb8 */
    goto L_100ee3ee0;  /* 0x100ee3eb8 */
    uint64_t t_3ebc = (uint64_t)___error(t_3e9c, x20, a2);  /* 0x100ee3ebc */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(t_3ebc)) == 0x0 ? 1 : 0);  /* 0x100ee3ecc */
    if (((*(uint32_t *)(t_3ebc)) == 0x0 ) goto L_100ee3e94;  /* 0x100ee3edc */
    goto L_100ee3ee0;  /* 0x100ee3edc */
    goto L_100ee3bc0;  /* 0x100ee3ee0 */
L_100ee3ee4:;
    /* 0x100ee3f00: svc #0x80 */
    /* 0x100ee3f08: svc #0x80 */
    goto L_100ee3f24;  /* 0x100ee3f10 */
L_100ee3f14:;
    /* 0x100ee3f20: svc #0x80 */
L_100ee3f24:;
    *(uint64_t *)(frame + 0x0) = 0x100efd000;  /* 0x100ee3f30 */
    uint64_t v30_3f88 = (((v8_3c98 + 0x49bd4328) > 0xcde97b3e ? 1 : 0) - 0x3a840000 - (0x550d4086 | ~ 0x178a0000) - 0xffffffff644e0000 == 0x1bb20000 ? 1 : 0);  /* 0x100ee3f88 */
    /* 0x100ee3fa8: svc #0x80 */
    /* 0x100ee3fb0: svc #0x80 */
    goto L_100ee3fcc;  /* 0x100ee3fb8 */
L_100ee3fbc:;
    /* 0x100ee3fc8: svc #0x80 */
L_100ee3fcc:;
    *(uint64_t *)(frame + 0x0) = 0x100efd000;  /* 0x100ee3fd8 */
    *(uint64_t *)(frame + 0x12c) = v30_3f88;  /* 0x100ee3fdc */
    goto *(dispatch_101e56fe8[v30_3f88]);  /* table 101e56fe8, 64 entries; first: 0x100ee3bc0, 0x100ee3ee4, 0x100ee3c4c, 0x100ee3c58, 0x100ee3cd0, 0x100ee3c58 ... */  /* 0x100ee3fec */
}

// ---- 0x100ee3ff0..0x100ee4700 (452 insns) ----
uint64_t sub_100ee3ff0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_43e8;
    uint64_t t_46f8;
    uint64_t v10_467c;
    uint64_t v12_41c0;
    uint64_t v8_447c;
    uint64_t v8_4544;
    uint64_t v9_4540;
L_100ee3ff0:;
    *(uint64_t *)(frame + 0xbfffffa0) = 0x101e57088;  /* 0x100ee4028 */
    *(uint64_t *)(frame + 0xbfffff9c) = 0x1;  /* 0x100ee4070 */
    *(uint64_t *)(frame + 0xbfffff90) = 0x101e57098;  /* 0x100ee4080 */
    *(uint64_t *)(frame + 0xbfffff80) = 0x101e570a8;  /* 0x100ee408c */
    *(uint64_t *)(frame + 0xbfffff70) = 0x101e570b8;  /* 0x100ee4098 */
    *(uint64_t *)(frame + 0xbfffff60) = 0x101e570c8;  /* 0x100ee40a4 */
    *(uint64_t *)(frame + 0xbfffff50) = 0x101e570d8;  /* 0x100ee40b0 */
    *(uint64_t *)(frame + 0xbfffff40) = 0x101e570e8;  /* 0x100ee40bc */
    *(uint64_t *)(frame + 0xbfffff30) = 0x101e570f8;  /* 0x100ee40c8 */
    *(uint64_t *)(frame + 0xbfffff20) = 0x101e57108;  /* 0x100ee40d4 */
    *(uint64_t *)(frame + 0xbfffff10) = 0x101e32e80;  /* 0x100ee40e0 */
    *(uint64_t *)(frame + 0xbfffff0c) = 0x4da;  /* 0x100ee40f0 */
    *(uint64_t *)(frame + 0xbfffff00) = 0x101e57118;  /* 0x100ee40f4 */
    *(uint64_t *)(frame + 0xbffffef0) = 0x101e57128;  /* 0x100ee4100 */
    *(uint64_t *)(frame + 0xbffffee0) = 0x101e32e80;  /* 0x100ee4104 */
    *(uint64_t *)(frame + 0xbffffedc) = 0x4da;  /* 0x100ee4108 */
    *(uint64_t *)(frame + 0xbffffed0) = 0x101e57138;  /* 0x100ee4114 */
    *(uint64_t *)(frame + 0xbffffec0) = 0x101e57148;  /* 0x100ee4120 */
    *(uint64_t *)(frame + 0xbffffeb0) = 0x101e32e80;  /* 0x100ee4124 */
    *(uint64_t *)(frame + 0xbffffeac) = 0x4dd;  /* 0x100ee412c */
    *(uint64_t *)(frame + 0xbffffea0) = 0x101e57158;  /* 0x100ee4140 */
    *(uint64_t *)(frame + 0xbffffe90) = 0x101e57168;  /* 0x100ee414c */
    *(uint64_t *)(frame + 0xbffffe80) = 0x101e32e80;  /* 0x100ee4158 */
    *(uint64_t *)(frame + 0xbffffe7c) = 0x4ce;  /* 0x100ee4160 */
    *(uint64_t *)(frame + 0xbffffe70) = 0x101e32e80;  /* 0x100ee4164 */
    *(uint64_t *)(frame + 0xbffffe6c) = 0x4d2;  /* 0x100ee416c */
    *(uint64_t *)(frame + 0xbffffe60) = 0x101e32e80;  /* 0x100ee4170 */
    *(uint64_t *)(frame + 0xbffffe5c) = 0x4d5;  /* 0x100ee4178 */
    *(uint64_t *)(frame + 0xbffffe50) = 0x101e32e80;  /* 0x100ee417c */
    *(uint64_t *)(frame + 0xbffffe4c) = 0x4d8;  /* 0x100ee4184 */
    *(uint64_t *)(frame + 0xbffffe40) = 0x101e32e80;  /* 0x100ee4188 */
    *(uint64_t *)(frame + 0xbffffe3c) = 0x4db;  /* 0x100ee4190 */
    *(uint64_t *)(frame + 0xbffffe30) = 0x101e32e80;  /* 0x100ee4194 */
    *(uint64_t *)(frame + 0xbffffe2c) = 0x4de;  /* 0x100ee419c */
    goto L_100ee41f4;  /* dispatch[1] */  /* 0x100ee41a4 */
    uint64_t v12_41c0 = (*(uint32_t *)(0x45ee1bc6 + 0x8a0)) | (*(uint32_t *)(0x4de + 0x8a4)) - dispatch_table_101e57088[0x1] & ~ 0xbc869ac0 - (0xbc869ac0 & ~ (*(uint32_t *)(0x45ee1bc6 + 0x8a0)) | (*(uint32_t *)(0x4de + 0x8a4)) - dispatch_table_101e57088[0x1]);  /* 0x100ee41c0 */
    *(uint64_t *)(frame + 0xbffffeec) = ((v12_41c0 * 0x89fd0977) == 0x9bb32bd ? 1 : 0);  /* 0x100ee41e0 */
    if (((v12_41c0 * 0x89fd0977) == 0x9bb32bd ) goto L_100ee41a8;  /* 0x100ee41f0 */
    goto L_100ee4400;  /* 0x100ee41f0 */
    *(uint64_t *)(frame + 0xbfffff8c) = 0x0;  /* 0x100ee424c */
    goto L_100ee4260;  /* dispatch[0] */  /* 0x100ee425c */
    *(uint64_t *)(frame + 0xbfffff7c) = a0;  /* 0x100ee4260 */
    goto *(dispatch_101e570a8[a0]);  /* table 101e570a8, 64 entries; first: 0x100ee42a0, 0x100ee4274, 0x100ee42a0, 0x100ee45b8, 0x100ee4328, 0x100ee4324 ... */  /* 0x100ee4270 */
    /* 0x100ee4280: ldarb w8, [x8] */
    *(uint64_t *)(frame + 0xbfffff6c) = 0x0;  /* 0x100ee4288 */
    goto L_100ee42a0;  /* dispatch[0] */  /* 0x100ee429c */
    *(uint64_t *)(frame + 0xbfffff5c) = 0x0;  /* 0x100ee4308 */
    goto L_100ee4328;  /* dispatch[0] */  /* 0x100ee4320 */
    /* 0x100ee4324: stlrb w14, [x10] */
    /* 0x100ee4360: stlrb w14, [x10] */
    *(uint64_t *)(frame + 0xbfffff4c) = 0x1;  /* 0x100ee436c */
    goto L_100ee4380;  /* dispatch[1] */  /* 0x100ee437c */
    *(uint64_t *)(frame + 0xbffffe28) = a0;  /* 0x100ee4380 */
    *(uint64_t *)(frame + 0xbfffff3c) = 0x0;  /* 0x100ee438c */
    goto L_100ee43a0;  /* dispatch[0] */  /* 0x100ee439c */
    *(uint64_t *)(frame + 0xbfffff2c) = 0x1;  /* 0x100ee43a4 */
    goto *(0x8008dbf300ee43b8);  /* unresolved indirect jump */  /* 0x100ee43b4 */
L_100ee43b8:;
    uint64_t t_43e8 = sub_1018d3d9c(0x0, a1, a2, a3, a4, a5);  /* 0x100ee43e8 */
    *(uint64_t *)(frame + 0xbfffff1c) = 0x0;  /* 0x100ee43ec */
    goto L_100ee4400;  /* dispatch[0] */  /* 0x100ee43fc */
    uint64_t v8_447c = ((0x8f26bae1 / 0xa4aee78f) - 0x618adb28 - 0x10a74afb + 0x618adb28 | 0x37d472c4 - 0x1013c7f9 - 0x18752ca5 + 0x1013c7f9 < 0x3e38ab15 ? 1 : 0);  /* 0x100ee447c */
    *(uint64_t *)(frame + 0xbffffecc) = v8_447c;  /* 0x100ee4480 */
    goto *(dispatch_101e57138[v8_447c]);  /* table 101e57138, 64 entries; first: 0x100ee44f4, 0x100ee44b0, 0x100ee45b8, 0x100ee44f4, 0x100ee45e4, 0x100ee45e4 ... */  /* 0x100ee44ac */
    /* 0x100ee44c0: pacda x8, x27 */
    *(uint64_t *)((frame + 0xbffffdf0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ee44c4 */
    *(uint64_t *)((frame + 0xbffffdf0) - 0x30 + 0x8) = 0xc0000000;  /* 0x100ee44d0 */
    *(uint64_t *)((frame + 0xbffffdf0) - 0x30 + 0x10) = 0x100ee4700;  /* 0x100ee44e0 */
    *(uint64_t *)((frame + 0xbffffdf0) - 0x30 + 0x18) = 0x1019334c8;  /* 0x100ee44e0 */
    *(uint8_t *)((frame + 0xbffffdf0) - 0x30 + 0x20) = a0;  /* 0x100ee44e4 */
    _dispatch_async(*(uint64_t *)(0x102082000 + 0x398), (frame + 0xbffffdf0) - 0x30, a2);  /* 0x100ee44ec */
    /* 0x100ee451c: umull x8, w8, w9 */
    uint64_t v9_4540 = 0xdcd076e & (0x99c54de4 >> 0xc0000000) >> 0xc0000000 | 0x49d92269 madd (0x99c54de4 >> 0xc0000000) >> 0xc0000000 & 0x49d92269;  /* 0x100ee4540 */
    uint64_t v8_4544 = (0x99c54de4 >> 0xc0000000) >> 0xc0000000 | 0x49d92269 madd (0x99c54de4 >> 0xc0000000) >> 0xc0000000 & 0x49d92269 + 0xdcd076e;  /* 0x100ee4544 */
    /* 0x100ee456c: pacda x8, x27 */
    *(uint64_t *)((frame + 0xbffffdf0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ee4570 */
    *(uint64_t *)((frame + 0xbffffdf0) - 0x30 + 0x8) = 0xc0000000;  /* 0x100ee457c */
    *(uint64_t *)((frame + 0xbffffdf0) - 0x30 + 0x10) = 0x100ee4700;  /* 0x100ee458c */
    *(uint64_t *)((frame + 0xbffffdf0) - 0x30 + 0x18) = 0x1019334c8;  /* 0x100ee458c */
    *(uint8_t *)((frame + 0xbffffdf0) - 0x30 + 0x20) = a0;  /* 0x100ee4590 */
    _dispatch_async(*(uint64_t *)(0x102082000 + 0x398), (frame + 0xbffffdf0) - 0x30, a2);  /* 0x100ee4598 */
    *(uint64_t *)(frame + 0xbffffebc) = ((v8_4544 - v9_4540) > 0x162c0000 ? 1 : 0);  /* 0x100ee45a0 */
    if (((v8_4544 - v9_4540) > 0x162c0000 ) goto L_100ee44f4;  /* 0x100ee45b4 */
    goto L_100ee45b8;  /* 0x100ee45b4 */
    *(uint64_t *)(frame + 0xbffffe9c) = 0x0;  /* 0x100ee45dc */
    *(uint64_t *)(frame + 0xbffffe8c) = 0xc0000000;  /* 0x100ee45e4 */
    goto *(0x8008dbf300ee45f8);  /* unresolved indirect jump */  /* 0x100ee45f4 */
    return 0xc0000000;  /* 0x100ee4614 */
    uint64_t v10_467c = (0x27e69783 & ~ 0x3e61503) + 0x444c0000 - 0xb13d0000 - 0x444c0000 & 0xd2370000 ^ 0x7d420000 + (0x27e69783 & ~ 0x3e61503) + 0x444c0000 - 0xb13d0000 - 0x444c0000 & 0xd2370000 & 0x7d420000;  /* 0x100ee467c */
    *(uint64_t *)(frame + 0xbffffefc) = (v10_467c == 0x14280000 ? 1 : 0);  /* 0x100ee4690 */
    if ((v10_467c == 0x14280000 ) goto L_100ee41a8;  /* 0x100ee46a8 */
    goto L_100ee46ac;  /* 0x100ee46a8 */
    *(uint64_t *)(frame + 0xbffffeec) = ((0x15ae625d & ~ 0x32f0000) - (0x32f0000 & ~ 0x15ae625d) * 0x89fd0000 == 0x9bb0000 ? 1 : 0);  /* 0x100ee46e4 */
    if (((0x15ae625d & ~ 0x32f0000) - (0x32f0000 & ~ 0x15ae625d) * 0x89fd0000 == 0x9bb0000 ) goto L_100ee41a8;  /* 0x100ee46f4 */
    goto L_100ee4400;  /* 0x100ee46f4 */
    uint64_t t_46f8 = sub_1018d3d9c(0xc0000000, (frame + 0xbffffdf0) - 0x30, a2, a3, a4, a5);  /* 0x100ee46f8 */
    goto L_100ee43b8;  /* 0x100ee46fc */
}

// ---- 0x100ee4700..0x100eecff8 (8766 insns) ----
uint64_t sub_100ee4700(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf60];
    uint64_t r_5c78;
    uint64_t r_6724;
    uint64_t r_68cc;
    uint64_t r_6a04;
    uint64_t r_6a44;
    uint64_t r_7fdc;
    uint64_t r_8400;
    uint64_t r_844c;
    uint64_t r_89a8;
    uint64_t r_a564;
    uint64_t r_b358;
    uint64_t r_c234;
    uint64_t r_c29c;
    uint64_t t_5bec;
    uint64_t t_5e28;
    uint64_t t_5f78;
    uint64_t t_60b4;
    uint64_t t_6510;
    uint64_t t_6a50;
    uint64_t t_6a68;
    uint64_t t_6fb8;
    uint64_t t_7038;
    uint64_t t_7078;
    uint64_t t_713c;
    uint64_t t_71a4;
    uint64_t t_71c8;
    uint64_t t_727c;
    uint64_t t_72b4;
    uint64_t t_72d0;
    uint64_t t_72d8;
    uint64_t t_7524;
    uint64_t t_752c;
    uint64_t t_76a4;
    uint64_t t_7774;
    uint64_t t_79e8;
    uint64_t t_7ad0;
    uint64_t t_7c1c;
    uint64_t t_7c4c;
    uint64_t t_7c54;
    uint64_t t_7c5c;
    uint64_t t_7e80;
    uint64_t t_7ed4;
    uint64_t t_7fe4;
    uint64_t t_80b8;
    uint64_t t_84a8;
    uint64_t t_84b0;
    uint64_t t_84b8;
    uint64_t t_85f8;
    uint64_t t_8718;
    uint64_t t_8720;
    uint64_t t_89b0;
    uint64_t t_89e8;
    uint64_t t_89f0;
    uint64_t t_8ec4;
    uint64_t t_8ecc;
    uint64_t t_9088;
    uint64_t t_9090;
    uint64_t t_928c;
    uint64_t t_9294;
    uint64_t t_92b4;
    uint64_t t_9450;
    uint64_t t_9458;
    uint64_t t_9508;
    uint64_t t_97cc;
    uint64_t t_9970;
    uint64_t t_99f8;
    uint64_t t_a1b0;
    uint64_t t_a34c;
    uint64_t t_a36c;
    uint64_t t_a374;
    uint64_t t_a4d0;
    uint64_t t_a50c;
    uint64_t t_a56c;
    uint64_t t_a590;
    uint64_t t_a67c;
    uint64_t t_a7c4;
    uint64_t t_a7cc;
    uint64_t t_a9b0;
    uint64_t t_aa28;
    uint64_t t_aec0;
    uint64_t t_af94;
    uint64_t t_b00c;
    uint64_t t_b030;
    uint64_t t_b038;
    uint64_t t_b05c;
    uint64_t t_b0e4;
    uint64_t t_b2a0;
    uint64_t t_b2a8;
    uint64_t t_b690;
    uint64_t t_b750;
    uint64_t t_b75c;
    uint64_t t_b77c;
    uint64_t t_bc18;
    uint64_t t_bc80;
    uint64_t t_bca8;
    uint64_t t_bd40;
    uint64_t t_bdb8;
    uint64_t t_bdc0;
    uint64_t t_bff4;
    uint64_t t_c190;
    uint64_t t_c1f8;
    uint64_t t_c75c;
    uint64_t t_c764;
    uint64_t t_c7f8;
    uint64_t t_c864;
    uint64_t t_c87c;
    uint64_t t_c8bc;
    uint64_t t_cb58;
    uint64_t t_cbb0;
    uint64_t v0_cfec;
    uint64_t v10_5e98;
    uint64_t v10_66d8;
    uint64_t v10_6888;
    uint64_t v10_75f4;
    uint64_t v10_765c;
    uint64_t v10_77ac;
    uint64_t v10_7bb0;
    uint64_t v10_7db0;
    uint64_t v10_823c;
    uint64_t v10_8878;
    uint64_t v10_8cbc;
    uint64_t v10_8e58;
    uint64_t v10_8e64;
    uint64_t v10_8f60;
    uint64_t v10_9b14;
    uint64_t v10_9b34;
    uint64_t v10_9b5c;
    uint64_t v10_9b7c;
    uint64_t v10_9b94;
    uint64_t v10_9bb4;
    uint64_t v10_9be0;
    uint64_t v10_9e70;
    uint64_t v10_9e9c;
    uint64_t v10_9ec8;
    uint64_t v10_9f28;
    uint64_t v10_9f44;
    uint64_t v10_9f60;
    uint64_t v10_9f80;
    uint64_t v10_9fac;
    uint64_t v10_a208;
    uint64_t v10_a894;
    uint64_t v10_a898;
    uint64_t v10_ce2c;
    uint64_t v11_47b4;
    uint64_t v11_5bb8;
    uint64_t v11_6254;
    uint64_t v11_733c;
    uint64_t v11_7650;
    uint64_t v11_7bb4;
    uint64_t v11_7bc0;
    uint64_t v11_7fc4;
    uint64_t v11_8650;
    uint64_t v11_868c;
    uint64_t v11_8d48;
    uint64_t v11_9784;
    uint64_t v11_9ca8;
    uint64_t v11_9cdc;
    uint64_t v11_9cf8;
    uint64_t v11_a244;
    uint64_t v11_a29c;
    uint64_t v11_a3e8;
    uint64_t v11_a5e4;
    uint64_t v11_b640;
    uint64_t v11_b684;
    uint64_t v11_c308;
    uint64_t v11_cc70;
    uint64_t v11_cecc;
    uint64_t v12_6ffc;
    uint64_t v12_7fc0;
    uint64_t v12_864c;
    uint64_t v12_9110;
    uint64_t v12_93d4;
    uint64_t v12_93f0;
    uint64_t v12_9bf8;
    uint64_t v12_9c18;
    uint64_t v12_9c3c;
    uint64_t v12_9c78;
    uint64_t v12_b2f8;
    uint64_t v12_b348;
    uint64_t v12_c11c;
    uint64_t v12_c13c;
    uint64_t v12_c16c;
    uint64_t v12_c304;
    uint64_t v12_cc60;
    uint64_t v12_cc8c;
    uint64_t v12_cd6c;
    uint64_t v12_cda8;
    uint64_t v12_cfd0;
    uint64_t v13_6250;
    uint64_t v13_7028;
    uint64_t v13_8ad0;
    uint64_t v13_9d18;
    uint64_t v13_9d2c;
    uint64_t v13_9d58;
    uint64_t v13_9d78;
    uint64_t v13_a3dc;
    uint64_t v13_c148;
    uint64_t v13_cc64;
    uint64_t v13_cc6c;
    uint64_t v14_809c;
    uint64_t v14_98e4;
    uint64_t v14_9d94;
    uint64_t v14_9db0;
    uint64_t v14_9de8;
    uint64_t v14_9e0c;
    uint64_t v14_9e2c;
    uint64_t v14_9e40;
    uint64_t v14_9e60;
    uint64_t v14_a440;
    uint64_t v14_a650;
    uint64_t v14_a66c;
    uint64_t v15_7760;
    uint64_t v15_80a4;
    uint64_t v15_94c0;
    uint64_t v15_94e8;
    uint64_t v15_a644;
    uint64_t v15_c134;
    uint64_t v16_c138;
    uint64_t v1_83fc;
    uint64_t v1_8448;
    uint64_t v20_b530;
    uint64_t v20_b8a0;
    uint64_t v20_c38c;
    uint64_t v26_c51c;
    uint64_t v28_99bc;
    uint64_t v8_4780;
    uint64_t v8_47c0;
    uint64_t v8_5d40;
    uint64_t v8_5d5c;
    uint64_t v8_5ea4;
    uint64_t v8_62ac;
    uint64_t v8_62e4;
    uint64_t v8_6450;
    uint64_t v8_64e8;
    uint64_t v8_6504;
    uint64_t v8_6528;
    uint64_t v8_6578;
    uint64_t v8_65e4;
    uint64_t v8_6648;
    uint64_t v8_66dc;
    uint64_t v8_6894;
    uint64_t v8_6980;
    uint64_t v8_69e4;
    uint64_t v8_6ad4;
    uint64_t v8_6b38;
    uint64_t v8_6bdc;
    uint64_t v8_6c84;
    uint64_t v8_6d10;
    uint64_t v8_6e5c;
    uint64_t v8_6e84;
    uint64_t v8_6f00;
    uint64_t v8_6f60;
    uint64_t v8_6fe4;
    uint64_t v8_705c;
    uint64_t v8_7084;
    uint64_t v8_70fc;
    uint64_t v8_71b8;
    uint64_t v8_7244;
    uint64_t v8_74c0;
    uint64_t v8_74f4;
    uint64_t v8_7500;
    uint64_t v8_77b8;
    uint64_t v8_77e4;
    uint64_t v8_7824;
    uint64_t v8_7844;
    uint64_t v8_78a4;
    uint64_t v8_79b0;
    uint64_t v8_7a50;
    uint64_t v8_7b60;
    uint64_t v8_7bc4;
    uint64_t v8_7be8;
    uint64_t v8_7c10;
    uint64_t v8_7dfc;
    uint64_t v8_7e68;
    uint64_t v8_7ee0;
    uint64_t v8_7eec;
    uint64_t v8_7ef4;
    uint64_t v8_7f70;
    uint64_t v8_8188;
    uint64_t v8_82e4;
    uint64_t v8_83a8;
    uint64_t v8_83e8;
    uint64_t v8_8478;
    uint64_t v8_877c;
    uint64_t v8_8894;
    uint64_t v8_88c0;
    uint64_t v8_8910;
    uint64_t v8_8b88;
    uint64_t v8_8c20;
    uint64_t v8_8c3c;
    uint64_t v8_8cc8;
    uint64_t v8_8df8;
    uint64_t v8_8e68;
    uint64_t v8_8ea0;
    uint64_t v8_91a8;
    uint64_t v8_9248;
    uint64_t v8_9348;
    uint64_t v8_9560;
    uint64_t v8_95f8;
    uint64_t v8_966c;
    uint64_t v8_96d4;
    uint64_t v8_9704;
    uint64_t v8_9908;
    uint64_t v8_992c;
    uint64_t v8_999c;
    uint64_t v8_9aac;
    uint64_t v8_a040;
    uint64_t v8_a0bc;
    uint64_t v8_a170;
    uint64_t v8_a30c;
    uint64_t v8_a338;
    uint64_t v8_a4a8;
    uint64_t v8_a6f0;
    uint64_t v8_a79c;
    uint64_t v8_a828;
    uint64_t v8_a904;
    uint64_t v8_aa40;
    uint64_t v8_aa84;
    uint64_t v8_ab28;
    uint64_t v8_abc0;
    uint64_t v8_ac54;
    uint64_t v8_aca8;
    uint64_t v8_acd4;
    uint64_t v8_adcc;
    uint64_t v8_ae28;
    uint64_t v8_ae84;
    uint64_t v8_af3c;
    uint64_t v8_af7c;
    uint64_t v8_b020;
    uint64_t v8_b140;
    uint64_t v8_b278;
    uint64_t v8_b47c;
    uint64_t v8_b5e8;
    uint64_t v8_b810;
    uint64_t v8_b93c;
    uint64_t v8_b9d4;
    uint64_t v8_bab8;
    uint64_t v8_bb24;
    uint64_t v8_bb7c;
    uint64_t v8_bc98;
    uint64_t v8_bd18;
    uint64_t v8_be74;
    uint64_t v8_bea4;
    uint64_t v8_bf18;
    uint64_t v8_bf88;
    uint64_t v8_c264;
    uint64_t v8_c3ec;
    uint64_t v8_c4c4;
    uint64_t v8_c5d4;
    uint64_t v8_c638;
    uint64_t v8_c6b8;
    uint64_t v8_c704;
    uint64_t v8_c870;
    uint64_t v8_c96c;
    uint64_t v8_c9e0;
    uint64_t v8_ca78;
    uint64_t v8_cb20;
    uint64_t v8_cb84;
    uint64_t v8_cc24;
    uint64_t v8_ccec;
    uint64_t v8_cd2c;
    uint64_t v9_67a8;
    uint64_t v9_681c;
    uint64_t v9_6fc8;
    uint64_t v9_7060;
    uint64_t v9_7d38;
    uint64_t v9_7ef8;
    uint64_t v9_7f6c;
    uint64_t v9_8040;
    uint64_t v9_8128;
    uint64_t v9_86f8;
    uint64_t v9_87d8;
    uint64_t v9_8808;
    uint64_t v9_8e54;
    uint64_t v9_a134;
    uint64_t v9_a5f0;
    uint64_t v9_ac9c;
    uint64_t v9_b3bc;
    uint64_t v9_b3f4;
    uint64_t v9_b41c;
    uint64_t v9_b6f8;
    uint64_t v9_c9c8;
    uint64_t v9_c9d4;
    uint64_t v9_ccdc;
L_100ee4700:;
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x100ee4730 */
    *(uint64_t *)(frame + 0x1b28) = 0x101e57178;  /* 0x100ee4740 */
    uint64_t v8_4780 = (0x6e6e78d3 & ~ 0x761149b8) | (0x761149b8 & ~ 0x6e6e78d3) ^ (0x6e6e78d3 & ~ 0xf73e219e) | (0xf73e219e & ~ 0x6e6e78d3) | ~ (0x761149b8 | ~ 0xf73e219e);  /* 0x100ee4780 */
    uint64_t v11_47b4 = (v8_4780 & ~ 0xbdcd6a71) - (0xbdcd6a71 & ~ v8_4780) & 0x9854b70e & ~ 0x2e2226ca * (0x2e2226ca & ~ (v8_4780 & ~ 0xbdcd6a71) - (0xbdcd6a71 & ~ v8_4780) & 0x9854b70e);  /* 0x100ee47b4 */
    uint64_t v8_47c0 = (v8_4780 & ~ 0xbdcd6a71) - (0xbdcd6a71 & ~ v8_4780) & 0x9854b70e | 0x2e2226ca madd (v8_4780 & ~ 0xbdcd6a71) - (0xbdcd6a71 & ~ v8_4780) & 0x9854b70e & 0x2e2226ca;  /* 0x100ee47c0 */
    *(uint64_t *)(frame + 0xb24) = (v8_47c0 > 0x10db9b89 ? 1 : 0);  /* 0x100ee47d4 */
    *(uint64_t *)(frame + 0x1b18) = 0x101e57188;  /* 0x100ee47e8 */
    *(uint64_t *)(frame + 0x1b08) = 0x101e57198;  /* 0x100ee47ec */
    *(uint64_t *)(frame + 0x1af8) = 0x101e32e80;  /* 0x100ee47f8 */
    *(uint64_t *)(frame + 0xaf4) = 0x4e9;  /* 0x100ee4800 */
    *(uint64_t *)(frame + 0x1ae8) = 0x101e571a8;  /* 0x100ee480c */
    *(uint64_t *)(frame + 0x1ad8) = 0x101e571b8;  /* 0x100ee4818 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101e571c8;  /* 0x100ee4824 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101e571d8;  /* 0x100ee4830 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101e571e8;  /* 0x100ee483c */
    *(uint64_t *)(frame + 0x1a98) = 0x101e571f8;  /* 0x100ee4848 */
    *(uint64_t *)(frame + 0x1a88) = 0x101e57208;  /* 0x100ee4854 */
    *(uint64_t *)(frame + 0x1a78) = 0x101e57218;  /* 0x100ee4860 */
    *(uint64_t *)(frame + 0x1a68) = 0x101e57228;  /* 0x100ee486c */
    *(uint64_t *)(frame + 0x1a58) = 0x101e57238;  /* 0x100ee4878 */
    *(uint64_t *)(frame + 0x1a48) = 0x101e57248;  /* 0x100ee4884 */
    *(uint64_t *)(frame + 0x1a38) = 0x101e57258;  /* 0x100ee4890 */
    *(uint64_t *)(frame + 0x1a28) = 0x101e57268;  /* 0x100ee489c */
    *(uint64_t *)(frame + 0x1a18) = 0x101e57278;  /* 0x100ee48a8 */
    *(uint64_t *)(frame + 0x1a08) = 0x101e57288;  /* 0x100ee48b4 */
    *(uint64_t *)(frame + 0x19f8) = 0x101e32e80;  /* 0x100ee48b8 */
    *(uint64_t *)(frame + 0x19f4) = 0x4f9;  /* 0x100ee48c0 */
    *(uint64_t *)(frame + 0x19e8) = 0x101e57298;  /* 0x100ee48cc */
    *(uint64_t *)(frame + 0x19d8) = 0x101e572a8;  /* 0x100ee48d8 */
    *(uint64_t *)(frame + 0x19c8) = 0x101e572b8;  /* 0x100ee48e4 */
    *(uint64_t *)(frame + 0x19b8) = 0x101e32e80;  /* 0x100ee48e8 */
    *(uint64_t *)(frame + 0x19b4) = 0x4fd;  /* 0x100ee48f0 */
    *(uint64_t *)(frame + 0x19a8) = 0x101e572c8;  /* 0x100ee48fc */
    *(uint64_t *)(frame + 0x1998) = 0x101e572d8;  /* 0x100ee4908 */
    *(uint64_t *)(frame + 0x1988) = 0x101e32e80;  /* 0x100ee490c */
    *(uint64_t *)(frame + 0x1984) = 0x500;  /* 0x100ee4914 */
    *(uint64_t *)(frame + 0x1978) = 0x101e572e8;  /* 0x100ee4920 */
    *(uint64_t *)(frame + 0x1968) = 0x101e572f8;  /* 0x100ee492c */
    *(uint64_t *)(frame + 0x1958) = 0x101e57308;  /* 0x100ee4938 */
    *(uint64_t *)(frame + 0x1948) = 0x101e57318;  /* 0x100ee4944 */
    *(uint64_t *)(frame + 0x1938) = 0x101e57328;  /* 0x100ee4950 */
    *(uint64_t *)(frame + 0x1928) = 0x101e57338;  /* 0x100ee495c */
    *(uint64_t *)(frame + 0x1918) = 0x101e32e80;  /* 0x100ee4960 */
    *(uint64_t *)(frame + 0x1914) = 0x4f9;  /* 0x100ee4964 */
    *(uint64_t *)(frame + 0x1908) = 0x101e57348;  /* 0x100ee4970 */
    *(uint64_t *)(frame + 0x18f8) = 0x101e57358;  /* 0x100ee497c */
    *(uint64_t *)(frame + 0x18e8) = 0x101e57368;  /* 0x100ee4988 */
    *(uint64_t *)(frame + 0x18d8) = 0x101e32e80;  /* 0x100ee498c */
    *(uint64_t *)(frame + 0x18d4) = 0x665;  /* 0x100ee4994 */
    *(uint64_t *)(frame + 0x18c8) = 0x101e32e80;  /* 0x100ee4998 */
    *(uint64_t *)(frame + 0x18c4) = 0x650;  /* 0x100ee49a0 */
    *(uint64_t *)(frame + 0x18b8) = 0x101e57378;  /* 0x100ee49ac */
    *(uint64_t *)(frame + 0x18a8) = 0x101e57388;  /* 0x100ee49b8 */
    *(uint64_t *)(frame + 0x1898) = 0x101e57398;  /* 0x100ee49c4 */
    *(uint64_t *)(frame + 0x1888) = 0x101e573a8;  /* 0x100ee49d0 */
    *(uint64_t *)(frame + 0x1878) = 0x101e573b8;  /* 0x100ee49dc */
    *(uint64_t *)(frame + 0x1868) = 0x101e573c8;  /* 0x100ee49e8 */
    *(uint64_t *)(frame + 0x1858) = 0x101e573d8;  /* 0x100ee49f4 */
    *(uint64_t *)(frame + 0x1848) = 0x101e573e8;  /* 0x100ee4a00 */
    *(uint64_t *)(frame + 0x1838) = 0x101e573f8;  /* 0x100ee4a0c */
    *(uint64_t *)(frame + 0x1828) = 0x101e32e80;  /* 0x100ee4a10 */
    *(uint64_t *)(frame + 0x1824) = 0x665;  /* 0x100ee4a18 */
    *(uint64_t *)(frame + 0x1818) = 0x101e32e80;  /* 0x100ee4a24 */
    *(uint64_t *)(frame + 0x1814) = 0x520;  /* 0x100ee4a34 */
    *(uint64_t *)(frame + 0x1808) = 0x101e32e80;  /* 0x100ee4a40 */
    *(uint64_t *)(frame + 0x1804) = 0x51d;  /* 0x100ee4a48 */
    *(uint64_t *)(frame + 0x17f8) = 0x101e32e80;  /* 0x100ee4a4c */
    *(uint64_t *)(frame + 0x17f4) = 0x51d;  /* 0x100ee4a50 */
    *(uint64_t *)(frame + 0x17e8) = 0x101e57408;  /* 0x100ee4a5c */
    *(uint64_t *)(frame + 0x17d8) = 0x101e57418;  /* 0x100ee4a68 */
    *(uint64_t *)(frame + 0x17c8) = 0x101e32e80;  /* 0x100ee4a6c */
    *(uint64_t *)(frame + 0x17c4) = 0x520;  /* 0x100ee4a78 */
    *(uint64_t *)(frame + 0x17b8) = 0x101e57428;  /* 0x100ee4a7c */
    *(uint64_t *)(frame + 0x17a8) = 0x101e57438;  /* 0x100ee4a88 */
    *(uint64_t *)(frame + 0x1798) = 0x101e32e80;  /* 0x100ee4a8c */
    *(uint64_t *)(frame + 0x1794) = 0x650;  /* 0x100ee4a90 */
    *(uint64_t *)(frame + 0x1788) = 0x101e57448;  /* 0x100ee4a9c */
    *(uint64_t *)(frame + 0x1778) = 0x101e57458;  /* 0x100ee4aa8 */
    *(uint64_t *)(frame + 0x1768) = 0x101e57468;  /* 0x100ee4ab4 */
    *(uint64_t *)(frame + 0x1758) = 0x101e32e80;  /* 0x100ee4ab8 */
    *(uint64_t *)(frame + 0x1754) = 0x52e;  /* 0x100ee4ac0 */
    *(uint64_t *)(frame + 0x1748) = 0x101e57478;  /* 0x100ee4acc */
    *(uint64_t *)(frame + 0x1738) = 0x101e57488;  /* 0x100ee4ad8 */
    *(uint64_t *)(frame + 0x1728) = 0x101e32e80;  /* 0x100ee4adc */
    *(uint64_t *)(frame + 0x1724) = 0x528;  /* 0x100ee4ae4 */
    *(uint64_t *)(frame + 0x1718) = 0x101e57498;  /* 0x100ee4af0 */
    *(uint64_t *)(frame + 0x1708) = 0x101e574a8;  /* 0x100ee4afc */
    *(uint64_t *)(frame + 0x16f8) = 0x101e574b8;  /* 0x100ee4b08 */
    *(uint64_t *)(frame + 0x16e8) = 0x101e574c8;  /* 0x100ee4b14 */
    *(uint64_t *)(frame + 0x16d8) = 0x101e32e80;  /* 0x100ee4b18 */
    *(uint64_t *)(frame + 0x16d4) = 0x531;  /* 0x100ee4b20 */
    *(uint64_t *)(frame + 0x16c8) = 0x101e574d8;  /* 0x100ee4b2c */
    *(uint64_t *)(frame + 0x16b8) = 0x101e574e8;  /* 0x100ee4b38 */
    *(uint64_t *)(frame + 0x16a8) = 0x101e574f8;  /* 0x100ee4b44 */
    *(uint64_t *)(frame + 0x1698) = 0x101e57508;  /* 0x100ee4b50 */
    *(uint64_t *)(frame + 0x1688) = 0x101e57518;  /* 0x100ee4b5c */
    *(uint64_t *)(frame + 0x1678) = 0x101e32e80;  /* 0x100ee4b60 */
    *(uint64_t *)(frame + 0x1674) = 0x537;  /* 0x100ee4b68 */
    *(uint64_t *)(frame + 0x1668) = 0x101e32e80;  /* 0x100ee4b6c */
    *(uint64_t *)(frame + 0x1664) = 0x538;  /* 0x100ee4b74 */
    *(uint64_t *)(frame + 0x1658) = 0x101e57528;  /* 0x100ee4b80 */
    *(uint64_t *)(frame + 0x1648) = 0x101e57538;  /* 0x100ee4b8c */
    *(uint64_t *)(frame + 0x1638) = 0x101e57548;  /* 0x100ee4b98 */
    *(uint64_t *)(frame + 0x1628) = 0x101e57558;  /* 0x100ee4ba4 */
    *(uint64_t *)(frame + 0x1618) = 0x101e57568;  /* 0x100ee4bb0 */
    *(uint64_t *)(frame + 0x1608) = 0x101e57578;  /* 0x100ee4bbc */
    *(uint64_t *)(frame + 0x15f8) = 0x101e32e80;  /* 0x100ee4bc0 */
    *(uint64_t *)(frame + 0x15f4) = 0x531;  /* 0x100ee4bc4 */
    *(uint64_t *)(frame + 0x15e8) = 0x101e57588;  /* 0x100ee4bd0 */
    *(uint64_t *)(frame + 0x15d8) = 0x101e57598;  /* 0x100ee4bdc */
    *(uint64_t *)(frame + 0x15c8) = 0x101e575a8;  /* 0x100ee4be8 */
    *(uint64_t *)(frame + 0x15b8) = 0x101e575b8;  /* 0x100ee4bf4 */
    *(uint64_t *)(frame + 0x15a8) = 0x101e575c8;  /* 0x100ee4c00 */
    *(uint64_t *)(frame + 0x1598) = 0x101e575d8;  /* 0x100ee4c0c */
    *(uint64_t *)(frame + 0x1588) = 0x101e32e80;  /* 0x100ee4c10 */
    *(uint64_t *)(frame + 0x1584) = 0x665;  /* 0x100ee4c14 */
    *(uint64_t *)(frame + 0x1578) = 0x101e575e8;  /* 0x100ee4c28 */
    *(uint64_t *)(frame + 0x1568) = 0x101e575f8;  /* 0x100ee4c2c */
    *(uint64_t *)(frame + 0x1558) = 0x101e57608;  /* 0x100ee4c40 */
    *(uint64_t *)(frame + 0x1548) = 0x101e57618;  /* 0x100ee4c44 */
    *(uint64_t *)(frame + 0x1538) = 0x101e57628;  /* 0x100ee4c58 */
    *(uint64_t *)(frame + 0x1528) = 0x101e57638;  /* 0x100ee4c5c */
    *(uint64_t *)(frame + 0x1518) = 0x101e57648;  /* 0x100ee4c68 */
    *(uint64_t *)(frame + 0x1508) = 0x101e32e80;  /* 0x100ee4c6c */
    *(uint64_t *)(frame + 0x1504) = 0x665;  /* 0x100ee4c70 */
    *(uint64_t *)(frame + 0x14f8) = 0x101e32e80;  /* 0x100ee4c74 */
    *(uint64_t *)(frame + 0x14f4) = 0x650;  /* 0x100ee4c78 */
    *(uint64_t *)(frame + 0x14e8) = 0x101e57658;  /* 0x100ee4c84 */
    *(uint64_t *)(frame + 0x14d8) = 0x101e57668;  /* 0x100ee4c90 */
    *(uint64_t *)(frame + 0x14c8) = 0x101e32e80;  /* 0x100ee4c94 */
    *(uint64_t *)(frame + 0x14c4) = 0x557;  /* 0x100ee4c9c */
    *(uint64_t *)(frame + 0x14b8) = 0x101e57678;  /* 0x100ee4ca8 */
    *(uint64_t *)(frame + 0x14a8) = 0x101e57688;  /* 0x100ee4cb4 */
    *(uint64_t *)(frame + 0x1498) = 0x101e57698;  /* 0x100ee4cc0 */
    *(uint64_t *)(frame + 0x1488) = 0x101e576a8;  /* 0x100ee4ccc */
    *(uint64_t *)(frame + 0x1478) = 0x101e576b8;  /* 0x100ee4cd8 */
    *(uint64_t *)(frame + 0x1468) = 0x101e576c8;  /* 0x100ee4ce4 */
    *(uint64_t *)(frame + 0x1458) = 0x101e576d8;  /* 0x100ee4cf0 */
    *(uint64_t *)(frame + 0x1448) = 0x101e576e8;  /* 0x100ee4cfc */
    *(uint64_t *)(frame + 0x1438) = 0x101e576f8;  /* 0x100ee4d08 */
    *(uint64_t *)(frame + 0x1428) = 0x101e57708;  /* 0x100ee4d14 */
    *(uint64_t *)(frame + 0x1418) = 0x101e57718;  /* 0x100ee4d20 */
    *(uint64_t *)(frame + 0x1408) = 0x101e57728;  /* 0x100ee4d2c */
    *(uint64_t *)(frame + 0x13f8) = 0x101e57738;  /* 0x100ee4d38 */
    *(uint64_t *)(frame + 0x13e8) = 0x101e57748;  /* 0x100ee4d44 */
    *(uint64_t *)(frame + 0x13d8) = 0x101e57758;  /* 0x100ee4d50 */
    *(uint64_t *)(frame + 0x13c8) = 0x101e57768;  /* 0x100ee4d5c */
    *(uint64_t *)(frame + 0x13b8) = 0x101e57778;  /* 0x100ee4d68 */
    *(uint64_t *)(frame + 0x13a8) = 0x101e57788;  /* 0x100ee4d74 */
    *(uint64_t *)(frame + 0x1398) = 0x101e32e80;  /* 0x100ee4d78 */
    *(uint64_t *)(frame + 0x1394) = 0x56d;  /* 0x100ee4d80 */
    *(uint64_t *)(frame + 0x1388) = 0x101e57798;  /* 0x100ee4d8c */
    *(uint64_t *)(frame + 0x1378) = 0x101e577a8;  /* 0x100ee4d98 */
    *(uint64_t *)(frame + 0x1368) = 0x101e577b8;  /* 0x100ee4da4 */
    *(uint64_t *)(frame + 0x1358) = 0x101e577c8;  /* 0x100ee4db0 */
    *(uint64_t *)(frame + 0x1348) = 0x101e577d8;  /* 0x100ee4dbc */
    *(uint64_t *)(frame + 0x1338) = 0x101e577e8;  /* 0x100ee4dc8 */
    *(uint64_t *)(frame + 0x1328) = 0x101e577f8;  /* 0x100ee4dd4 */
    *(uint64_t *)(frame + 0x1318) = 0x101e57808;  /* 0x100ee4de0 */
    *(uint64_t *)(frame + 0x1308) = 0x101e57818;  /* 0x100ee4dec */
    *(uint64_t *)(frame + 0x12f8) = 0x101e32e80;  /* 0x100ee4df0 */
    *(uint64_t *)(frame + 0x12f4) = 0x579;  /* 0x100ee4df8 */
    *(uint64_t *)(frame + 0x12e8) = 0x101e57828;  /* 0x100ee4e04 */
    *(uint64_t *)(frame + 0x12d8) = 0x101e57838;  /* 0x100ee4e10 */
    *(uint64_t *)(frame + 0x12c8) = 0x101e57848;  /* 0x100ee4e1c */
    *(uint64_t *)(frame + 0x12b8) = 0x101e57858;  /* 0x100ee4e28 */
    *(uint64_t *)(frame + 0x12a8) = 0x101e57868;  /* 0x100ee4e34 */
    *(uint64_t *)(frame + 0x1298) = 0x101e32e80;  /* 0x100ee4e38 */
    *(uint64_t *)(frame + 0x1294) = 0x5bc;  /* 0x100ee4e40 */
    *(uint64_t *)(frame + 0x1288) = 0x101e32e80;  /* 0x100ee4e44 */
    *(uint64_t *)(frame + 0x1284) = 0x582;  /* 0x100ee4e4c */
    *(uint64_t *)(frame + 0x1278) = 0x101e32e80;  /* 0x100ee4e50 */
    *(uint64_t *)(frame + 0x1274) = 0x582;  /* 0x100ee4e54 */
    *(uint64_t *)(frame + 0x1268) = 0x101e57878;  /* 0x100ee4e68 */
    *(uint64_t *)(frame + 0x1258) = 0x101e57888;  /* 0x100ee4e6c */
    *(uint64_t *)(frame + 0x1248) = 0x101e57898;  /* 0x100ee4e80 */
    *(uint64_t *)(frame + 0x1238) = 0x101e578a8;  /* 0x100ee4e84 */
    *(uint64_t *)(frame + 0x1228) = 0x101e578b8;  /* 0x100ee4e98 */
    *(uint64_t *)(frame + 0x1218) = 0x101e578c8;  /* 0x100ee4e9c */
    *(uint64_t *)(frame + 0x1208) = 0x101e578d8;  /* 0x100ee4eb0 */
    *(uint64_t *)(frame + 0x11f8) = 0x101e578e8;  /* 0x100ee4eb4 */
    *(uint64_t *)(frame + 0x11e8) = 0x101e578f8;  /* 0x100ee4ec8 */
    *(uint64_t *)(frame + 0x11d8) = 0x101e57908;  /* 0x100ee4ecc */
    *(uint64_t *)(frame + 0x11c8) = 0x101e32e80;  /* 0x100ee4ed0 */
    *(uint64_t *)(frame + 0x11c4) = 0x590;  /* 0x100ee4ee0 */
    *(uint64_t *)(frame + 0x11b8) = 0x101e57918;  /* 0x100ee4ee4 */
    *(uint64_t *)(frame + 0x11a8) = 0x101e57928;  /* 0x100ee4ef8 */
    *(uint64_t *)(frame + 0x1198) = 0x101e57938;  /* 0x100ee4efc */
    *(uint64_t *)(frame + 0x1188) = 0x101e57948;  /* 0x100ee4f10 */
    *(uint64_t *)(frame + 0x1178) = 0x101e57958;  /* 0x100ee4f14 */
    *(uint64_t *)(frame + 0x1168) = 0x101e57968;  /* 0x100ee4f28 */
    *(uint64_t *)(frame + 0x1158) = 0x101e57978;  /* 0x100ee4f2c */
    *(uint64_t *)(frame + 0x1148) = 0x101e57988;  /* 0x100ee4f40 */
    *(uint64_t *)(frame + 0x1138) = 0x101e57998;  /* 0x100ee4f44 */
    *(uint64_t *)(frame + 0x1128) = 0x101e32e80;  /* 0x100ee4f48 */
    *(uint64_t *)(frame + 0x1124) = 0x59c;  /* 0x100ee4f58 */
    *(uint64_t *)(frame + 0x1118) = 0x101e579a8;  /* 0x100ee4f5c */
    *(uint64_t *)(frame + 0x1108) = 0x101e579b8;  /* 0x100ee4f68 */
    *(uint64_t *)(frame + 0x10f8) = 0x101e32e80;  /* 0x100ee4f6c */
    *(uint64_t *)(frame + 0x10f4) = 0x557;  /* 0x100ee4f70 */
    *(uint64_t *)(frame + 0x10e8) = 0x101e32e80;  /* 0x100ee4f74 */
    *(uint64_t *)(frame + 0x10e4) = 0x5ae;  /* 0x100ee4f7c */
    *(uint64_t *)(frame + 0x10d8) = 0x101e32e80;  /* 0x100ee4f80 */
    *(uint64_t *)(frame + 0x10d4) = 0x5ab;  /* 0x100ee4f88 */
    *(uint64_t *)(frame + 0x10c8) = 0x101e32e80;  /* 0x100ee4f8c */
    *(uint64_t *)(frame + 0x10c4) = 0x5a8;  /* 0x100ee4f94 */
    *(uint64_t *)(frame + 0x10b8) = 0x101e32e80;  /* 0x100ee4f98 */
    *(uint64_t *)(frame + 0x10b4) = 0x5a4;  /* 0x100ee4fa0 */
    *(uint64_t *)(frame + 0x10a8) = 0x101e32e80;  /* 0x100ee4fa4 */
    *(uint64_t *)(frame + 0x10a4) = 0x5a4;  /* 0x100ee4fa8 */
    *(uint64_t *)(frame + 0x1098) = 0x101e579c8;  /* 0x100ee4fb4 */
    *(uint64_t *)(frame + 0x1088) = 0x101e579d8;  /* 0x100ee4fc0 */
    *(uint64_t *)(frame + 0x1078) = 0x101e579e8;  /* 0x100ee4fcc */
    *(uint64_t *)(frame + 0x1068) = 0x101e32e80;  /* 0x100ee4fd0 */
    *(uint64_t *)(frame + 0x1064) = 0x5a8;  /* 0x100ee4fd4 */
    *(uint64_t *)(frame + 0x1058) = 0x101e579f8;  /* 0x100ee4fe8 */
    *(uint64_t *)(frame + 0x1048) = 0x101e57a08;  /* 0x100ee4fec */
    *(uint64_t *)(frame + 0x1038) = 0x101e32e80;  /* 0x100ee4ff0 */
    *(uint64_t *)(frame + 0x1034) = 0x5ab;  /* 0x100ee4ff4 */
    *(uint64_t *)(frame + 0x1028) = 0x101e57a18;  /* 0x100ee5000 */
    *(uint64_t *)(frame + 0x1018) = 0x101e57a28;  /* 0x100ee500c */
    *(uint64_t *)(frame + 0x1008) = 0x101e32e80;  /* 0x100ee5010 */
    *(uint64_t *)(frame + 0x1004) = 0x5ae;  /* 0x100ee5014 */
    *(uint64_t *)(frame + 0xff8) = 0x101e57a38;  /* 0x100ee5020 */
    *(uint64_t *)(frame + 0xfe8) = 0x101e57a48;  /* 0x100ee502c */
    *(uint64_t *)(frame + 0xfd8) = 0x101e32e80;  /* 0x100ee5030 */
    *(uint64_t *)(frame + 0xfd4) = 0x650;  /* 0x100ee5034 */
    *(uint64_t *)(frame + 0xfc8) = 0x101e32e80;  /* 0x100ee5038 */
    *(uint64_t *)(frame + 0xfc4) = 0x5c2;  /* 0x100ee5040 */
    *(uint64_t *)(frame + 0xfb8) = 0x101e32e80;  /* 0x100ee5044 */
    *(uint64_t *)(frame + 0xfb4) = 0x5b9;  /* 0x100ee504c */
    *(uint64_t *)(frame + 0xfa8) = 0x101e32e80;  /* 0x100ee5050 */
    *(uint64_t *)(frame + 0xfa4) = 0x5b5;  /* 0x100ee5058 */
    *(uint64_t *)(frame + 0xf98) = 0x101e32e80;  /* 0x100ee505c */
    *(uint64_t *)(frame + 0xf94) = 0x5b5;  /* 0x100ee5060 */
    *(uint64_t *)(frame + 0xf88) = 0x101e57a58;  /* 0x100ee506c */
    *(uint64_t *)(frame + 0xf78) = 0x101e57a68;  /* 0x100ee5078 */
    *(uint64_t *)(frame + 0xf68) = 0x101e57a78;  /* 0x100ee5084 */
    *(uint64_t *)(frame + 0xf58) = 0x101e32e80;  /* 0x100ee5088 */
    *(uint64_t *)(frame + 0xf54) = 0x5b9;  /* 0x100ee508c */
    *(uint64_t *)(frame + 0xf48) = 0x101e57a88;  /* 0x100ee5098 */
    *(uint64_t *)(frame + 0xf38) = 0x101e57a98;  /* 0x100ee50a4 */
    *(uint64_t *)(frame + 0xf28) = 0x101e32e80;  /* 0x100ee50a8 */
    *(uint64_t *)(frame + 0xf24) = 0x5c2;  /* 0x100ee50ac */
    *(uint64_t *)(frame + 0xf18) = 0x101e57aa8;  /* 0x100ee50c0 */
    *(uint64_t *)(frame + 0xf08) = 0x101e57ab8;  /* 0x100ee50c4 */
    *(uint64_t *)(frame + 0xef8) = 0x101e57ac8;  /* 0x100ee50d8 */
    *(uint64_t *)(frame + 0xee8) = 0x101e57ad8;  /* 0x100ee50dc */
    *(uint64_t *)(frame + 0xcc8) = 0x101e57c58;  /* 0x100ee50f0 */
    *(uint64_t *)(frame + 0x978) = 0x101e57ef8;  /* 0x100ee5104 */
    *(uint64_t *)(frame + 0x924) = 0x639;  /* 0x100ee5118 */
    *(uint64_t *)(frame + 0x918) = 0x101e32e80;  /* 0x100ee511c */
    *(uint64_t *)(frame + 0x954) = 0x635;  /* 0x100ee5120 */
    *(uint64_t *)(frame + 0x948) = 0x101e57f18;  /* 0x100ee5124 */
    *(uint64_t *)(frame + 0x938) = 0x101e57f28;  /* 0x100ee5130 */
    *(uint64_t *)(frame + 0x928) = 0x101e32e80;  /* 0x100ee5134 */
    *(uint64_t *)(frame + 0x968) = 0x101e57f08;  /* 0x100ee513c */
    *(uint64_t *)(frame + 0x988) = 0x101e32e80;  /* 0x100ee5144 */
    *(uint64_t *)(frame + 0x984) = 0x632;  /* 0x100ee5148 */
    *(uint64_t *)(frame + 0x958) = 0x101e32e80;  /* 0x100ee514c */
    *(uint64_t *)(frame + 0xcb8) = 0x101e57c68;  /* 0x100ee5150 */
    *(uint64_t *)(frame + 0x9a8) = 0x101e32e80;  /* 0x100ee5158 */
    *(uint64_t *)(frame + 0x9a4) = 0x635;  /* 0x100ee515c */
    *(uint64_t *)(frame + 0x998) = 0x101e32e80;  /* 0x100ee5160 */
    *(uint64_t *)(frame + 0x994) = 0x632;  /* 0x100ee5164 */
    *(uint64_t *)(frame + 0x9b8) = 0x101e32e80;  /* 0x100ee5178 */
    *(uint64_t *)(frame + 0x9b4) = 0x639;  /* 0x100ee517c */
    *(uint64_t *)(frame + 0xc98) = 0x101e57c88;  /* 0x100ee5180 */
    *(uint64_t *)(frame + 0xab8) = 0x101e57e08;  /* 0x100ee518c */
    *(uint64_t *)(frame + 0x9c8) = 0x101e32e80;  /* 0x100ee5190 */
    *(uint64_t *)(frame + 0x9c4) = 0x648;  /* 0x100ee5194 */
    *(uint64_t *)(frame + 0x9e8) = 0x101e57ed8;  /* 0x100ee51a0 */
    *(uint64_t *)(frame + 0x9d8) = 0x101e57ee8;  /* 0x100ee51ac */
    *(uint64_t *)(frame + 0xa08) = 0x101e57eb8;  /* 0x100ee51b8 */
    *(uint64_t *)(frame + 0x9f8) = 0x101e57ec8;  /* 0x100ee51c4 */
    *(uint64_t *)(frame + 0xa28) = 0x101e57e98;  /* 0x100ee51d0 */
    *(uint64_t *)(frame + 0xa18) = 0x101e57ea8;  /* 0x100ee51dc */
    *(uint64_t *)(frame + 0xa48) = 0x101e57e78;  /* 0x100ee51e8 */
    *(uint64_t *)(frame + 0xa38) = 0x101e57e88;  /* 0x100ee51f4 */
    *(uint64_t *)(frame + 0xa68) = 0x101e57e58;  /* 0x100ee5200 */
    *(uint64_t *)(frame + 0xa58) = 0x101e57e68;  /* 0x100ee520c */
    *(uint64_t *)(frame + 0xa88) = 0x101e57e38;  /* 0x100ee5218 */
    *(uint64_t *)(frame + 0xa78) = 0x101e57e48;  /* 0x100ee5224 */
    *(uint64_t *)(frame + 0xaa8) = 0x101e57e18;  /* 0x100ee5230 */
    *(uint64_t *)(frame + 0xa98) = 0x101e57e28;  /* 0x100ee523c */
    *(uint64_t *)(frame + 0xb98) = 0x101e57d48;  /* 0x100ee5248 */
    *(uint64_t *)(frame + 0xad4) = 0x648;  /* 0x100ee524c */
    *(uint64_t *)(frame + 0xac8) = 0x101e32e80;  /* 0x100ee5250 */
    *(uint64_t *)(frame + 0xac4) = 0x616;  /* 0x100ee5254 */
    *(uint64_t *)(frame + 0xae8) = 0x101e57df8;  /* 0x100ee5260 */
    *(uint64_t *)(frame + 0xad8) = 0x101e32e80;  /* 0x100ee526c */
    *(uint64_t *)(frame + 0xb08) = 0x101e57dd8;  /* 0x100ee5270 */
    *(uint64_t *)(frame + 0xaf8) = 0x101e57de8;  /* 0x100ee527c */
    *(uint64_t *)(frame + 0xb28) = 0x101e57db8;  /* 0x100ee5288 */
    *(uint64_t *)(frame + 0xb18) = 0x101e57dc8;  /* 0x100ee5294 */
    *(uint64_t *)(frame + 0xb48) = 0x101e57d98;  /* 0x100ee52a0 */
    *(uint64_t *)(frame + 0xb38) = 0x101e57da8;  /* 0x100ee52ac */
    *(uint64_t *)(frame + 0xb68) = 0x101e57d78;  /* 0x100ee52b8 */
    *(uint64_t *)(frame + 0xb58) = 0x101e57d88;  /* 0x100ee52c4 */
    *(uint64_t *)(frame + 0xb88) = 0x101e57d58;  /* 0x100ee52d0 */
    *(uint64_t *)(frame + 0xb78) = 0x101e57d68;  /* 0x100ee52dc */
    *(uint64_t *)(frame + 0xbc8) = 0x101e57d28;  /* 0x100ee52e8 */
    *(uint64_t *)(frame + 0xbb8) = 0x101e57d38;  /* 0x100ee52f4 */
    *(uint64_t *)(frame + 0xba8) = 0x101e32e80;  /* 0x100ee52f8 */
    *(uint64_t *)(frame + 0xba4) = 0x648;  /* 0x100ee52fc */
    *(uint64_t *)(frame + 0xc88) = 0x101e57c98;  /* 0x100ee5300 */
    *(uint64_t *)(frame + 0xbe8) = 0x101e32e80;  /* 0x100ee5308 */
    *(uint64_t *)(frame + 0xbe4) = 0x615;  /* 0x100ee530c */
    *(uint64_t *)(frame + 0xbd8) = 0x101e32e80;  /* 0x100ee5310 */
    *(uint64_t *)(frame + 0xbd4) = 0x615;  /* 0x100ee5314 */
    *(uint64_t *)(frame + 0xbf4) = 0x615;  /* 0x100ee5320 */
    *(uint64_t *)(frame + 0xbf8) = 0x101e32e80;  /* 0x100ee532c */
    *(uint64_t *)(frame + 0xc18) = 0x101e57d08;  /* 0x100ee5330 */
    *(uint64_t *)(frame + 0xc08) = 0x101e57d18;  /* 0x100ee533c */
    *(uint64_t *)(frame + 0xc38) = 0x101e57ce8;  /* 0x100ee5348 */
    *(uint64_t *)(frame + 0xc28) = 0x101e57cf8;  /* 0x100ee5354 */
    *(uint64_t *)(frame + 0xc58) = 0x101e57cc8;  /* 0x100ee5360 */
    *(uint64_t *)(frame + 0xc48) = 0x101e57cd8;  /* 0x100ee536c */
    *(uint64_t *)(frame + 0xc78) = 0x101e57ca8;  /* 0x100ee5378 */
    *(uint64_t *)(frame + 0xc68) = 0x101e57cb8;  /* 0x100ee5384 */
    *(uint64_t *)(frame + 0xed8) = 0x101e32e80;  /* 0x100ee5390 */
    *(uint64_t *)(frame + 0xca8) = 0x101e57c78;  /* 0x100ee5394 */
    *(uint64_t *)(frame + 0xcd8) = 0x101e32e80;  /* 0x100ee53a0 */
    *(uint64_t *)(frame + 0xcd4) = 0x616;  /* 0x100ee53a4 */
    *(uint64_t *)(frame + 0xcf4) = 0x616;  /* 0x100ee53a8 */
    *(uint64_t *)(frame + 0xce4) = 0x616;  /* 0x100ee53ac */
    *(uint64_t *)(frame + 0xcf8) = 0x101e32e80;  /* 0x100ee53b8 */
    *(uint64_t *)(frame + 0xce8) = 0x101e32e80;  /* 0x100ee53bc */
    *(uint64_t *)(frame + 0xed4) = 0x665;  /* 0x100ee53c0 */
    *(uint64_t *)(frame + 0xdb8) = 0x101e57ba8;  /* 0x100ee53c4 */
    *(uint64_t *)(frame + 0xd08) = 0x101e32e80;  /* 0x100ee53d0 */
    *(uint64_t *)(frame + 0xd04) = 0x648;  /* 0x100ee53d4 */
    *(uint64_t *)(frame + 0xd28) = 0x101e57c38;  /* 0x100ee53d8 */
    *(uint64_t *)(frame + 0xd18) = 0x101e57c48;  /* 0x100ee53e4 */
    *(uint64_t *)(frame + 0xd48) = 0x101e57c18;  /* 0x100ee53f0 */
    *(uint64_t *)(frame + 0xd38) = 0x101e57c28;  /* 0x100ee53fc */
    *(uint64_t *)(frame + 0xd68) = 0x101e57bf8;  /* 0x100ee5408 */
    *(uint64_t *)(frame + 0xd58) = 0x101e57c08;  /* 0x100ee5414 */
    *(uint64_t *)(frame + 0xd88) = 0x101e57bd8;  /* 0x100ee5420 */
    *(uint64_t *)(frame + 0xd78) = 0x101e57be8;  /* 0x100ee542c */
    *(uint64_t *)(frame + 0xda8) = 0x101e57bb8;  /* 0x100ee5438 */
    *(uint64_t *)(frame + 0xd98) = 0x101e57bc8;  /* 0x100ee5444 */
    *(uint64_t *)(frame + 0xdc4) = 0x64d;  /* 0x100ee544c */
    *(uint64_t *)(frame + 0xec8) = 0x101e57ae8;  /* 0x100ee5450 */
    *(uint64_t *)(frame + 0xeb8) = 0x101e57af8;  /* 0x100ee5454 */
    *(uint64_t *)(frame + 0xde4) = 0x648;  /* 0x100ee5458 */
    *(uint64_t *)(frame + 0xdd8) = 0x101e32e80;  /* 0x100ee545c */
    *(uint64_t *)(frame + 0xdd4) = 0x64d;  /* 0x100ee5460 */
    *(uint64_t *)(frame + 0xdc8) = 0x101e32e80;  /* 0x100ee5464 */
    *(uint64_t *)(frame + 0xe88) = 0x101e32e80;  /* 0x100ee5468 */
    *(uint64_t *)(frame + 0xe84) = 0x665;  /* 0x100ee546c */
    *(uint64_t *)(frame + 0xdf8) = 0x101e57b98;  /* 0x100ee5478 */
    *(uint64_t *)(frame + 0xde8) = 0x101e32e80;  /* 0x100ee547c */
    *(uint64_t *)(frame + 0xe18) = 0x101e57b78;  /* 0x100ee5488 */
    *(uint64_t *)(frame + 0xe08) = 0x101e57b88;  /* 0x100ee5494 */
    *(uint64_t *)(frame + 0xe38) = 0x101e57b58;  /* 0x100ee54a0 */
    *(uint64_t *)(frame + 0xe28) = 0x101e57b68;  /* 0x100ee54ac */
    *(uint64_t *)(frame + 0xe58) = 0x101e57b38;  /* 0x100ee54b8 */
    *(uint64_t *)(frame + 0xe48) = 0x101e57b48;  /* 0x100ee54c4 */
    *(uint64_t *)(frame + 0xe78) = 0x101e57b18;  /* 0x100ee54d0 */
    *(uint64_t *)(frame + 0xe68) = 0x101e57b28;  /* 0x100ee54dc */
    *(uint64_t *)(frame + 0xea8) = 0x101e32e80;  /* 0x100ee54e0 */
    *(uint64_t *)(frame + 0xea4) = 0x650;  /* 0x100ee54e4 */
    *(uint64_t *)(frame + 0xe98) = 0x101e57b08;  /* 0x100ee54f0 */
    *(uint64_t *)(frame + 0x914) = 0x639;  /* 0x100ee54f4 */
    *(uint64_t *)(frame + 0x908) = 0x101e57f38;  /* 0x100ee5500 */
    *(uint64_t *)(frame + 0x8f8) = 0x101e57f48;  /* 0x100ee550c */
    *(uint64_t *)(frame + 0x8e8) = 0x101e32e80;  /* 0x100ee5510 */
    *(uint64_t *)(frame + 0x8e4) = 0x64d;  /* 0x100ee5514 */
    *(uint64_t *)(frame + 0x8d8) = 0x101e32e80;  /* 0x100ee5518 */
    *(uint64_t *)(frame + 0x8d4) = 0x64c;  /* 0x100ee5520 */
    *(uint64_t *)(frame + 0x8c8) = 0x101e32e80;  /* 0x100ee5524 */
    *(uint64_t *)(frame + 0x8c4) = 0x64c;  /* 0x100ee5528 */
    *(uint64_t *)(frame + 0x8b8) = 0x101e57f58;  /* 0x100ee5534 */
    *(uint64_t *)(frame + 0x8a8) = 0x101e57f68;  /* 0x100ee5540 */
    *(uint64_t *)(frame + 0x898) = 0x101e57f78;  /* 0x100ee554c */
    *(uint64_t *)(frame + 0x888) = 0x101e57f88;  /* 0x100ee5558 */
    *(uint64_t *)(frame + 0x878) = 0x101e57f98;  /* 0x100ee5564 */
    *(uint64_t *)(frame + 0x868) = 0x101e32e80;  /* 0x100ee5568 */
    *(uint64_t *)(frame + 0x864) = 0x648;  /* 0x100ee556c */
    *(uint64_t *)(frame + 0x858) = 0x101e57fa8;  /* 0x100ee5578 */
    *(uint64_t *)(frame + 0x848) = 0x101e57fb8;  /* 0x100ee5584 */
    *(uint64_t *)(frame + 0x838) = 0x101e32e80;  /* 0x100ee5588 */
    *(uint64_t *)(frame + 0x834) = 0x648;  /* 0x100ee558c */
    *(uint64_t *)(frame + 0x828) = 0x101e57fc8;  /* 0x100ee55a0 */
    *(uint64_t *)(frame + 0x818) = 0x101e57fd8;  /* 0x100ee55a4 */
    *(uint64_t *)(frame + 0x808) = 0x101e32e80;  /* 0x100ee55a8 */
    *(uint64_t *)(frame + 0x804) = 0x665;  /* 0x100ee55ac */
    *(uint64_t *)(frame + 0x7f8) = 0x101e32e80;  /* 0x100ee55b0 */
    *(uint64_t *)(frame + 0x7f4) = 0x64c;  /* 0x100ee55b4 */
    *(uint64_t *)(frame + 0x7e8) = 0x101e32e80;  /* 0x100ee55b8 */
    *(uint64_t *)(frame + 0x7e4) = 0x64d;  /* 0x100ee55bc */
    *(uint64_t *)(frame + 0x7d8) = 0x101e57fe8;  /* 0x100ee55d0 */
    *(uint64_t *)(frame + 0x7c8) = 0x101e57ff8;  /* 0x100ee55d4 */
    *(uint64_t *)(frame + 0x7b8) = 0x101e32e80;  /* 0x100ee55d8 */
    *(uint64_t *)(frame + 0x7b4) = 0x650;  /* 0x100ee55dc */
    *(uint64_t *)(frame + 0x7a8) = 0x101e58008;  /* 0x100ee55e8 */
    *(uint64_t *)(frame + 0x798) = 0x101e58018;  /* 0x100ee55f4 */
    *(uint64_t *)(frame + 0x788) = 0x101e32e80;  /* 0x100ee55f8 */
    *(uint64_t *)(frame + 0x784) = 0x528;  /* 0x100ee55fc */
    *(uint64_t *)(frame + 0x778) = 0x101e32e80;  /* 0x100ee5600 */
    *(uint64_t *)(frame + 0x774) = 0x654;  /* 0x100ee5608 */
    *(uint64_t *)(frame + 0x768) = 0x101e58028;  /* 0x100ee5614 */
    *(uint64_t *)(frame + 0x758) = 0x101e58038;  /* 0x100ee5620 */
    *(uint64_t *)(frame + 0x748) = 0x101e58048;  /* 0x100ee562c */
    *(uint64_t *)(frame + 0x738) = 0x101e58058;  /* 0x100ee5638 */
    *(uint64_t *)(frame + 0x728) = 0x101e58068;  /* 0x100ee5644 */
    *(uint64_t *)(frame + 0x718) = 0x101e58078;  /* 0x100ee5650 */
    *(uint64_t *)(frame + 0x708) = 0x101e58088;  /* 0x100ee565c */
    *(uint64_t *)(frame + 0x6f8) = 0x101e58098;  /* 0x100ee5668 */
    *(uint64_t *)(frame + 0x6e8) = 0x101e32e80;  /* 0x100ee566c */
    *(uint64_t *)(frame + 0x6e4) = 0x528;  /* 0x100ee5678 */
    *(uint64_t *)(frame + 0x6d8) = 0x101e580a8;  /* 0x100ee567c */
    *(uint64_t *)(frame + 0x6c8) = 0x101e32e80;  /* 0x100ee5680 */
    *(uint64_t *)(frame + 0x6c4) = 0x662;  /* 0x100ee5690 */
    *(uint64_t *)(frame + 0x6b8) = 0x101e580b8;  /* 0x100ee5694 */
    *(uint64_t *)(frame + 0x6a8) = 0x101e580c8;  /* 0x100ee56a0 */
    *(uint64_t *)(frame + 0x698) = 0x101e32e80;  /* 0x100ee56a4 */
    *(uint64_t *)(frame + 0x694) = 0x665;  /* 0x100ee56a8 */
    *(uint64_t *)(frame + 0x688) = 0x101e32e80;  /* 0x100ee56ac */
    *(uint64_t *)(frame + 0x684) = 0x4e6;  /* 0x100ee56b4 */
    *(uint64_t *)(frame + 0x678) = 0x101e32e80;  /* 0x100ee56b8 */
    *(uint64_t *)(frame + 0x674) = 0x4ea;  /* 0x100ee56c0 */
    *(uint64_t *)(frame + 0x668) = 0x101e32e80;  /* 0x100ee56c4 */
    *(uint64_t *)(frame + 0x664) = 0x4ed;  /* 0x100ee56cc */
    *(uint64_t *)(frame + 0x658) = 0x101e32e80;  /* 0x100ee56d0 */
    *(uint64_t *)(frame + 0x654) = 0x4f3;  /* 0x100ee56d8 */
    *(uint64_t *)(frame + 0x648) = 0x101e32e80;  /* 0x100ee56dc */
    *(uint64_t *)(frame + 0x644) = 0x4f6;  /* 0x100ee56e4 */
    *(uint64_t *)(frame + 0x638) = 0x101e32e80;  /* 0x100ee56e8 */
    *(uint64_t *)(frame + 0x634) = 0x4fa;  /* 0x100ee56f0 */
    *(uint64_t *)(frame + 0x628) = 0x101e32e80;  /* 0x100ee56f4 */
    *(uint64_t *)(frame + 0x624) = 0x4fe;  /* 0x100ee56fc */
    *(uint64_t *)(frame + 0x618) = 0x101e32e80;  /* 0x100ee5700 */
    *(uint64_t *)(frame + 0x614) = 0x501;  /* 0x100ee5708 */
    *(uint64_t *)(frame + 0x608) = 0x101e32e80;  /* 0x100ee570c */
    *(uint64_t *)(frame + 0x604) = 0x505;  /* 0x100ee5714 */
    *(uint64_t *)(frame + 0x5f8) = 0x101e32e80;  /* 0x100ee5718 */
    *(uint64_t *)(frame + 0x5f4) = 0x508;  /* 0x100ee5720 */
    *(uint64_t *)(frame + 0x5e8) = 0x101e32e80;  /* 0x100ee5724 */
    *(uint64_t *)(frame + 0x5e4) = 0x50e;  /* 0x100ee572c */
    *(uint64_t *)(frame + 0x5d8) = 0x101e32e80;  /* 0x100ee5730 */
    *(uint64_t *)(frame + 0x5d4) = 0x511;  /* 0x100ee5738 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e32e80;  /* 0x100ee573c */
    *(uint64_t *)(frame + 0x5c4) = 0x515;  /* 0x100ee5744 */
    *(uint64_t *)(frame + 0x5b8) = 0x101e32e80;  /* 0x100ee5748 */
    *(uint64_t *)(frame + 0x5b4) = 0x518;  /* 0x100ee5750 */
    *(uint64_t *)(frame + 0x5a8) = 0x101e32e80;  /* 0x100ee5754 */
    *(uint64_t *)(frame + 0x5a4) = 0x51e;  /* 0x100ee575c */
    *(uint64_t *)(frame + 0x598) = 0x101e32e80;  /* 0x100ee5760 */
    *(uint64_t *)(frame + 0x594) = 0x521;  /* 0x100ee5768 */
    *(uint64_t *)(frame + 0x588) = 0x101e32e80;  /* 0x100ee576c */
    *(uint64_t *)(frame + 0x584) = 0x525;  /* 0x100ee5774 */
    *(uint64_t *)(frame + 0x578) = 0x101e32e80;  /* 0x100ee5778 */
    *(uint64_t *)(frame + 0x574) = 0x529;  /* 0x100ee5780 */
    *(uint64_t *)(frame + 0x568) = 0x101e32e80;  /* 0x100ee5784 */
    *(uint64_t *)(frame + 0x564) = 0x52f;  /* 0x100ee578c */
    *(uint64_t *)(frame + 0x558) = 0x101e32e80;  /* 0x100ee5790 */
    *(uint64_t *)(frame + 0x554) = 0x532;  /* 0x100ee5798 */
    *(uint64_t *)(frame + 0x548) = 0x101e32e80;  /* 0x100ee579c */
    *(uint64_t *)(frame + 0x544) = 0x535;  /* 0x100ee57a4 */
    *(uint64_t *)(frame + 0x538) = 0x101e32e80;  /* 0x100ee57a8 */
    *(uint64_t *)(frame + 0x534) = 0x539;  /* 0x100ee57b0 */
    *(uint64_t *)(frame + 0x528) = 0x101e32e80;  /* 0x100ee57b4 */
    *(uint64_t *)(frame + 0x524) = 0x53c;  /* 0x100ee57bc */
    *(uint64_t *)(frame + 0x518) = 0x101e32e80;  /* 0x100ee57c0 */
    *(uint64_t *)(frame + 0x514) = 0x540;  /* 0x100ee57c8 */
    *(uint64_t *)(frame + 0x508) = 0x101e32e80;  /* 0x100ee57cc */
    *(uint64_t *)(frame + 0x504) = 0x543;  /* 0x100ee57d4 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e32e80;  /* 0x100ee57d8 */
    *(uint64_t *)(frame + 0x4f4) = 0x547;  /* 0x100ee57e0 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e32e80;  /* 0x100ee57e4 */
    *(uint64_t *)(frame + 0x4e4) = 0x54a;  /* 0x100ee57ec */
    *(uint64_t *)(frame + 0x4d8) = 0x101e32e80;  /* 0x100ee57f0 */
    *(uint64_t *)(frame + 0x4d4) = 0x54d;  /* 0x100ee57f8 */
    *(uint64_t *)(frame + 0x4c8) = 0x101e32e80;  /* 0x100ee57fc */
    *(uint64_t *)(frame + 0x4c4) = 0x554;  /* 0x100ee5804 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e32e80;  /* 0x100ee5808 */
    *(uint64_t *)(frame + 0x4b4) = 0x558;  /* 0x100ee5810 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e32e80;  /* 0x100ee5814 */
    *(uint64_t *)(frame + 0x4a4) = 0x55b;  /* 0x100ee581c */
    *(uint64_t *)(frame + 0x498) = 0x101e32e80;  /* 0x100ee5820 */
    *(uint64_t *)(frame + 0x494) = 0x55e;  /* 0x100ee5828 */
    *(uint64_t *)(frame + 0x488) = 0x101e32e80;  /* 0x100ee582c */
    *(uint64_t *)(frame + 0x484) = 0x561;  /* 0x100ee5834 */
    *(uint64_t *)(frame + 0x478) = 0x101e32e80;  /* 0x100ee5838 */
    *(uint64_t *)(frame + 0x474) = 0x564;  /* 0x100ee5840 */
    *(uint64_t *)(frame + 0x468) = 0x101e32e80;  /* 0x100ee5844 */
    *(uint64_t *)(frame + 0x464) = 0x567;  /* 0x100ee584c */
    *(uint64_t *)(frame + 0x458) = 0x101e32e80;  /* 0x100ee5850 */
    *(uint64_t *)(frame + 0x454) = 0x56b;  /* 0x100ee5858 */
    *(uint64_t *)(frame + 0x448) = 0x101e32e80;  /* 0x100ee585c */
    *(uint64_t *)(frame + 0x444) = 0x56e;  /* 0x100ee5864 */
    *(uint64_t *)(frame + 0x438) = 0x101e32e80;  /* 0x100ee5868 */
    *(uint64_t *)(frame + 0x434) = 0x571;  /* 0x100ee5870 */
    *(uint64_t *)(frame + 0x428) = 0x101e32e80;  /* 0x100ee5874 */
    *(uint64_t *)(frame + 0x424) = 0x574;  /* 0x100ee587c */
    *(uint64_t *)(frame + 0x418) = 0x101e32e80;  /* 0x100ee5880 */
    *(uint64_t *)(frame + 0x414) = 0x577;  /* 0x100ee5888 */
    *(uint64_t *)(frame + 0x408) = 0x101e32e80;  /* 0x100ee588c */
    *(uint64_t *)(frame + 0x404) = 0x57b;  /* 0x100ee5894 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e32e80;  /* 0x100ee5898 */
    *(uint64_t *)(frame + 0x3f4) = 0x57e;  /* 0x100ee58a0 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e32e80;  /* 0x100ee58a4 */
    *(uint64_t *)(frame + 0x3e4) = 0x583;  /* 0x100ee58ac */
    *(uint64_t *)(frame + 0x3d8) = 0x101e32e80;  /* 0x100ee58b0 */
    *(uint64_t *)(frame + 0x3d4) = 0x586;  /* 0x100ee58b8 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e32e80;  /* 0x100ee58bc */
    *(uint64_t *)(frame + 0x3c4) = 0x589;  /* 0x100ee58c4 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e32e80;  /* 0x100ee58c8 */
    *(uint64_t *)(frame + 0x3b4) = 0x58e;  /* 0x100ee58d0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e32e80;  /* 0x100ee58d4 */
    *(uint64_t *)(frame + 0x3a4) = 0x591;  /* 0x100ee58dc */
    *(uint64_t *)(frame + 0x398) = 0x101e32e80;  /* 0x100ee58e0 */
    *(uint64_t *)(frame + 0x394) = 0x594;  /* 0x100ee58e8 */
    *(uint64_t *)(frame + 0x388) = 0x101e32e80;  /* 0x100ee58ec */
    *(uint64_t *)(frame + 0x384) = 0x597;  /* 0x100ee58f4 */
    *(uint64_t *)(frame + 0x378) = 0x101e32e80;  /* 0x100ee58f8 */
    *(uint64_t *)(frame + 0x374) = 0x59a;  /* 0x100ee5900 */
    *(uint64_t *)(frame + 0x368) = 0x101e32e80;  /* 0x100ee5904 */
    *(uint64_t *)(frame + 0x364) = 0x59d;  /* 0x100ee590c */
    *(uint64_t *)(frame + 0x358) = 0x101e32e80;  /* 0x100ee5910 */
    *(uint64_t *)(frame + 0x354) = 0x5a6;  /* 0x100ee5918 */
    *(uint64_t *)(frame + 0x348) = 0x101e32e80;  /* 0x100ee591c */
    *(uint64_t *)(frame + 0x344) = 0x5a9;  /* 0x100ee5924 */
    *(uint64_t *)(frame + 0x338) = 0x101e32e80;  /* 0x100ee5928 */
    *(uint64_t *)(frame + 0x334) = 0x5ac;  /* 0x100ee5930 */
    *(uint64_t *)(frame + 0x328) = 0x101e32e80;  /* 0x100ee5934 */
    *(uint64_t *)(frame + 0x324) = 0x5af;  /* 0x100ee593c */
    *(uint64_t *)(frame + 0x318) = 0x101e32e80;  /* 0x100ee5940 */
    *(uint64_t *)(frame + 0x314) = 0x5b7;  /* 0x100ee5948 */
    *(uint64_t *)(frame + 0x308) = 0x101e32e80;  /* 0x100ee594c */
    *(uint64_t *)(frame + 0x304) = 0x5ba;  /* 0x100ee5954 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e32e80;  /* 0x100ee5958 */
    *(uint64_t *)(frame + 0x2f4) = 0x5bd;  /* 0x100ee5960 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e32e80;  /* 0x100ee5964 */
    *(uint64_t *)(frame + 0x2e4) = 0x5c0;  /* 0x100ee596c */
    *(uint64_t *)(frame + 0x2d8) = 0x101e32e80;  /* 0x100ee5970 */
    *(uint64_t *)(frame + 0x2d4) = 0x5c3;  /* 0x100ee5978 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e32e80;  /* 0x100ee597c */
    *(uint64_t *)(frame + 0x2c4) = 0x5c8;  /* 0x100ee5984 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e32e80;  /* 0x100ee5988 */
    *(uint64_t *)(frame + 0x2b4) = 0x5cb;  /* 0x100ee5990 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e32e80;  /* 0x100ee5994 */
    *(uint64_t *)(frame + 0x2a4) = 0x5cf;  /* 0x100ee599c */
    *(uint64_t *)(frame + 0x298) = 0x101e32e80;  /* 0x100ee59a0 */
    *(uint64_t *)(frame + 0x294) = 0x5d2;  /* 0x100ee59a8 */
    *(uint64_t *)(frame + 0x288) = 0x101e32e80;  /* 0x100ee59ac */
    *(uint64_t *)(frame + 0x284) = 0x5d9;  /* 0x100ee59b4 */
    *(uint64_t *)(frame + 0x278) = 0x101e32e80;  /* 0x100ee59b8 */
    *(uint64_t *)(frame + 0x274) = 0x5dc;  /* 0x100ee59c0 */
    *(uint64_t *)(frame + 0x268) = 0x101e32e80;  /* 0x100ee59c4 */
    *(uint64_t *)(frame + 0x264) = 0x5df;  /* 0x100ee59cc */
    *(uint64_t *)(frame + 0x258) = 0x101e32e80;  /* 0x100ee59d0 */
    *(uint64_t *)(frame + 0x254) = 0x5e2;  /* 0x100ee59d8 */
    *(uint64_t *)(frame + 0x248) = 0x101e32e80;  /* 0x100ee59dc */
    *(uint64_t *)(frame + 0x244) = 0x5e5;  /* 0x100ee59e4 */
    *(uint64_t *)(frame + 0x238) = 0x101e32e80;  /* 0x100ee59e8 */
    *(uint64_t *)(frame + 0x234) = 0x5ed;  /* 0x100ee59f0 */
    *(uint64_t *)(frame + 0x228) = 0x101e32e80;  /* 0x100ee59f4 */
    *(uint64_t *)(frame + 0x224) = 0x5f0;  /* 0x100ee59fc */
    *(uint64_t *)(frame + 0x218) = 0x101e32e80;  /* 0x100ee5a00 */
    *(uint64_t *)(frame + 0x214) = 0x5f3;  /* 0x100ee5a08 */
    *(uint64_t *)(frame + 0x208) = 0x101e32e80;  /* 0x100ee5a0c */
    *(uint64_t *)(frame + 0x204) = 0x5f6;  /* 0x100ee5a14 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e32e80;  /* 0x100ee5a18 */
    *(uint64_t *)(frame + 0x1f4) = 0x5f9;  /* 0x100ee5a20 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e32e80;  /* 0x100ee5a24 */
    *(uint64_t *)(frame + 0x1e4) = 0x5fd;  /* 0x100ee5a2c */
    *(uint64_t *)(frame + 0x1d8) = 0x101e32e80;  /* 0x100ee5a30 */
    *(uint64_t *)(frame + 0x1d4) = 0x603;  /* 0x100ee5a38 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e32e80;  /* 0x100ee5a3c */
    *(uint64_t *)(frame + 0x1c4) = 0x606;  /* 0x100ee5a44 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e32e80;  /* 0x100ee5a48 */
    *(uint64_t *)(frame + 0x1b4) = 0x609;  /* 0x100ee5a50 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e32e80;  /* 0x100ee5a54 */
    *(uint64_t *)(frame + 0x1a4) = 0x60c;  /* 0x100ee5a5c */
    *(uint64_t *)(frame + 0x198) = 0x101e32e80;  /* 0x100ee5a60 */
    *(uint64_t *)(frame + 0x194) = 0x60f;  /* 0x100ee5a68 */
    *(uint64_t *)(frame + 0x188) = 0x101e32e80;  /* 0x100ee5a6c */
    *(uint64_t *)(frame + 0x184) = 0x613;  /* 0x100ee5a74 */
    *(uint64_t *)(frame + 0x178) = 0x101e32e80;  /* 0x100ee5a78 */
    *(uint64_t *)(frame + 0x174) = 0x618;  /* 0x100ee5a80 */
    *(uint64_t *)(frame + 0x168) = 0x101e32e80;  /* 0x100ee5a84 */
    *(uint64_t *)(frame + 0x164) = 0x61b;  /* 0x100ee5a8c */
    *(uint64_t *)(frame + 0x158) = 0x101e32e80;  /* 0x100ee5a90 */
    *(uint64_t *)(frame + 0x154) = 0x61f;  /* 0x100ee5a98 */
    *(uint64_t *)(frame + 0x148) = 0x101e32e80;  /* 0x100ee5a9c */
    *(uint64_t *)(frame + 0x144) = 0x622;  /* 0x100ee5aa4 */
    *(uint64_t *)(frame + 0x138) = 0x101e32e80;  /* 0x100ee5aa8 */
    *(uint64_t *)(frame + 0x134) = 0x625;  /* 0x100ee5ab0 */
    *(uint64_t *)(frame + 0x128) = 0x101e32e80;  /* 0x100ee5ab4 */
    *(uint64_t *)(frame + 0x124) = 0x628;  /* 0x100ee5abc */
    *(uint64_t *)(frame + 0x118) = 0x101e32e80;  /* 0x100ee5ac0 */
    *(uint64_t *)(frame + 0x114) = 0x62b;  /* 0x100ee5ac8 */
    *(uint64_t *)(frame + 0x108) = 0x101e32e80;  /* 0x100ee5acc */
    *(uint64_t *)(frame + 0x104) = 0x633;  /* 0x100ee5ad4 */
    *(uint64_t *)(frame + 0xf8) = 0x101e32e80;  /* 0x100ee5ad8 */
    *(uint64_t *)(frame + 0xf4) = 0x636;  /* 0x100ee5ae0 */
    *(uint64_t *)(frame + 0xe8) = 0x101e32e80;  /* 0x100ee5ae4 */
    *(uint64_t *)(frame + 0xe4) = 0x63a;  /* 0x100ee5aec */
    *(uint64_t *)(frame + 0xd8) = 0x101e32e80;  /* 0x100ee5af0 */
    *(uint64_t *)(frame + 0xd4) = 0x63f;  /* 0x100ee5af8 */
    *(uint64_t *)(frame + 0xc8) = 0x101e32e80;  /* 0x100ee5afc */
    *(uint64_t *)(frame + 0xc4) = 0x642;  /* 0x100ee5b04 */
    *(uint64_t *)(frame + 0xb8) = 0x101e32e80;  /* 0x100ee5b08 */
    *(uint64_t *)(frame + 0xb4) = 0x646;  /* 0x100ee5b10 */
    *(uint64_t *)(frame + 0xa8) = 0x101e32e80;  /* 0x100ee5b14 */
    *(uint64_t *)(frame + 0xa4) = 0x649;  /* 0x100ee5b1c */
    *(uint64_t *)(frame + 0x98) = 0x101e32e80;  /* 0x100ee5b20 */
    *(uint64_t *)(frame + 0x94) = 0x64e;  /* 0x100ee5b28 */
    *(uint64_t *)(frame + 0x88) = 0x101e32e80;  /* 0x100ee5b2c */
    *(uint64_t *)(frame + 0x84) = 0x651;  /* 0x100ee5b34 */
    *(uint64_t *)(frame + 0x78) = 0x101e32e80;  /* 0x100ee5b38 */
    *(uint64_t *)(frame + 0x74) = 0x656;  /* 0x100ee5b40 */
    *(uint64_t *)(frame + 0x68) = 0x101e32e80;  /* 0x100ee5b44 */
    *(uint64_t *)(frame + 0x64) = 0x659;  /* 0x100ee5b4c */
    *(uint64_t *)(frame + 0x58) = 0x101e32e80;  /* 0x100ee5b58 */
    *(uint64_t *)(frame + 0x54) = 0x65c;  /* 0x100ee5b60 */
    *(uint64_t *)(frame + 0x48) = 0x101e32e80;  /* 0x100ee5b64 */
    *(uint64_t *)(frame + 0x44) = 0x663;  /* 0x100ee5b6c */
    if ((v8_47c0 > 0x10db9b89 ) goto L_100eecaf0;  /* 0x100ee5b74 */
    goto L_100eecaec;  /* 0x100ee5b74 */
    *(uint64_t *)(frame + 0x11a4) = ((*(uint32_t *)(0x663 + 0xbb0)) / (*(uint32_t *)(0xe8ab93af + 0xbb4)) * 0xa253aa2e & 0x927e8c84 != 0xd99c71dc ? 1 : 0);  /* 0x100ee5bb0 */
    /* ldr x12, [x24 + 0x10e0] (untracked base) */
    uint64_t v11_5bb8 = *(uint64_t *)(x0 + ((*(uint32_t *)(0x663 + 0xbb0)) / (*(uint32_t *)(0xe8ab93af + 0xbb4)) * 0xa253aa2e & 0x927e8c84 != 0xd99c71dc ? 1 : 0));  /* 0x100ee5bb8 */
    goto *(v11_5bb8);  /* unresolved indirect jump */  /* 0x100ee5bc0 */
    *(uint64_t *)(frame + 0x6d4) = ((*(uint64_t *)(0x102082000 + 0x358)) == 0x0 ? 1 : 0);  /* 0x100ee5bd4 */
    if (((*(uint64_t *)(0x102082000 + 0x358)) == 0x0 ) goto L_100ee5bfc;  /* 0x100ee5be8 */
    goto L_100ee5bec;  /* 0x100ee5be8 */
    uint64_t t_5bec = (uint64_t)_dispatch_source_cancel(*(uint64_t *)(0x102082000 + 0x358), *(uint64_t *)(0x80a3682d + 0x350), 0x101e57ae8);  /* 0x100ee5bec */
    *(uint64_t *)(0x102082000 + 0x358) = 0;  /* 0x100ee5bf4 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x358));  /* 0x100ee5bf8 */
    /* 0x100ee5c3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6b4) = ((0x5fa5a706 / 0x6d55c7e2) | ~ 0x57647736 >> 0x3c != 0xc2b920f6 ? 1 : 0);  /* 0x100ee5c54 */
    if (((0x5fa5a706 / 0x6d55c7e2) | ~ 0x57647736 >> 0x3c != 0xc2b920f6 ) goto L_100eec984;  /* 0x100ee5c70 */
    goto L_100eec978;  /* 0x100ee5c70 */
L_100ee5c74:;
    id r_5c78 = objc_msgSend(0, *(uint64_t *)(frame + 0x30));  /* 0x100ee5c78 */
    *(uint64_t *)(frame + 0x764) = ((0x2f081f76 / 0xee147762) madd 0x14f37f1 + a0 < 0x84d8488c ? 1 : 0);  /* 0x100ee5cc0 */
    if (((0x2f081f76 / 0xee147762) madd 0x14f37f1 + a0 < 0x84d8488c ) goto L_100ee5cd8;  /* 0x100ee5cd4 */
    goto L_100ee5cd8;  /* 0x100ee5cd4 */
    *(uint64_t *)(frame + 0x754) = ((0xaf4e480 | ~ (0xb66ef591 | ~ 0xa1430cb8)) madd (0xaf4e480 & ~ (0xb66ef591 | ~ 0xa1430cb8)) > 0x57d8fde3 ? 1 : 0);  /* 0x100ee5d38 */
    uint64_t v8_5d40 = dispatch_table_101e58038[((0xaf4e480 | ~ (0xb66ef591 | ~ 0xa1430cb8)) madd (0xaf4e480 & ~ (0xb66ef591 | ~ 0xa1430cb8)) > 0x57d8fde3 ? 1 : 0)];  /* 0x100ee5d40 */
    goto *(v8_5d40);  /* unresolved indirect jump */  /* 0x100ee5d48 */
    /* 0x100ee5d4c: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0x744) = ((0xaf4e480 | ~ (0xb66ef591 | ~ 0xa1430cb8)) madd (0xaf4e480 & ~ (0xb66ef591 | ~ 0xa1430cb8)) > 0x57d8fde3 ? 1 : 0);  /* 0x100ee5d54 */
    uint64_t v8_5d5c = dispatch_table_101e58048[((0xaf4e480 | ~ (0xb66ef591 | ~ 0xa1430cb8)) madd (0xaf4e480 & ~ (0xb66ef591 | ~ 0xa1430cb8)) > 0x57d8fde3 ? 1 : 0)];  /* 0x100ee5d5c */
    goto *(v8_5d5c);  /* unresolved indirect jump */  /* 0x100ee5d64 */
    *(uint64_t *)(frame + 0x734) = ((0x50132c0d301bdc0 & ~ 0x6b1bd7cd) << 0x1 - 0x50132c0b81a6a0d == 0xaa996836 ? 1 : 0);  /* 0x100ee5ddc */
    *(uint64_t *)(frame + 0x724) = ((w28 + 0x630c8a36) & w25 - 0xde2c1088 < w26 ? 1 : 0);  /* 0x100ee5e14 */
    if (((w28 + 0x630c8a36) & w25 - 0xde2c1088 < w26 ) goto L_100ee5e28;  /* 0x100ee5e24 */
    goto L_100ee5df4;  /* 0x100ee5e24 */
    uint64_t t_5e28 = sub_10100cd6c(r_5c78, *(uint64_t *)(frame + 0x30), 0x101e57ae8, frame + 0xc8, a4, a5);  /* 0x100ee5e28 */
    *(uint64_t *)(frame + 0x714) = ((0xfd74ef9e & ~ 0xb5648f8e) * 0x2263bf01 & 0x8f70394e ^ 0x3124056b < 0xa34bc318 ? 1 : 0);  /* 0x100ee5e7c */
    uint64_t v10_5e98 = (*(uint32_t *)(0xab4bb2c1 + 0xef0)) | ~ (*(uint32_t *)(0xd1440f85 + 0xef4)) * (*(uint32_t *)(0xab4bb2c1 + 0xef0)) & ~ (*(uint32_t *)(0xd1440f85 + 0xef4));  /* 0x100ee5e98 */
    uint64_t v8_5ea4 = (*(uint32_t *)(0xab4bb2c1 + 0xef0)) | (*(uint32_t *)(0xd1440f85 + 0xef4)) madd (*(uint32_t *)(0xab4bb2c1 + 0xef0)) & (*(uint32_t *)(0xd1440f85 + 0xef4));  /* 0x100ee5ea4 */
    *(uint64_t *)(frame + 0x704) = ((v8_5ea4 + w27) | w22 & (frame + 0xc8) != 0x1020823c1 ? 1 : 0);  /* 0x100ee5ebc */
    if (((v8_5ea4 + w27) | w22 & (frame + 0xc8) != 0x1020823c1 ) goto L_100ee5ed0;  /* 0x100ee5ecc */
    goto L_100ee5e84;  /* 0x100ee5ecc */
    *(uint64_t *)(frame + 0x6f4) = t_5e28;  /* 0x100ee5ed0 */
    goto *(dispatch_101e58098[t_5e28]);  /* table 101e58098, 64 entries; first: 0x100ee5bc4, 0x100ee5ee4, 0x100ee5bec, 0x100ee5bfc, 0x100eec978, 0x100eec984 ... */  /* 0x100ee5ee0 */
    _usleep(0x186a0);  /* 0x100ee5eec */
    goto L_100ee5c74;  /* 0x100ee5ef0 */
L_100ee5ef4:;
    _objc_release(*(uint64_t *)(frame + 0x38));  /* 0x100ee5efc */
L_100ee5f00:;
    *(uint64_t *)(frame + 0x1744) = 0x1;  /* 0x100ee5f14 */
    /* 0x100ee5f44: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1734) = ((0xfb7d8f04 & ~ 0xfb7d8f04) < 0xedbec3f1 ? 1 : 0);  /* 0x100ee5f60 */
    if (((0xfb7d8f04 & ~ 0xfb7d8f04) < 0xedbec3f1 ) goto L_100ee5f74;  /* 0x100ee5f70 */
    goto L_100ee5f34;  /* 0x100ee5f70 */
    uint64_t t_5f78 = (uint64_t)__Unwind_Resume(0, *(uint64_t *)(frame + 0x30), 0x101e57ae8);  /* 0x100ee5f78 */
    _objc_release(x22);  /* 0x100ee5f84 */
    *(uint64_t *)(frame + 0x1094) = (x28 == 0x0 ? 1 : 0);  /* 0x100ee5f90 */
    switch ((x28 == 0x0 ? 1 : 0)) {  /* table 0x0 */  /* 0x100ee5fa0 */
    }
L_100ee5fa4:;
L_100ee5fa8:;
    _objc_release(0xd1440f85);  /* 0x100ee5fac */
    /* 0x100ee5fe4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7d4) = 0x0;  /* 0x100ee5ffc */
    /* 0x100ee6044: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x7c4) = ((0x2d6c6a68 | ~ (0x7602e290 | ~ 0xd9f80872)) + 0xbd0df356 >> 0x3b < 0x805f4cff ? 1 : 0);  /* 0x100ee6054 */
    if (((0x2d6c6a68 | ~ (0x7602e290 | ~ 0xd9f80872)) + 0xbd0df356 >> 0x3b < 0x805f4cff ) goto L_100ee8f6c;  /* 0x100ee6064 */
    goto L_100ee602c;  /* 0x100ee6064 */
    *(uint64_t *)(frame + 0x1764) = 0;  /* 0x100ee6068 */
    switch (0) {  /* table 0x0 */  /* 0x100ee6078 */
    }
    __Block_object_dispose(0xab4bb2c1, 0x8, 0x101e57ae8);  /* 0x100ee6084 */
    goto L_100ee60cc;  /* 0x100ee6088 */
L_100ee608c:;
    __Block_object_dispose(0xab4bb2c1, 0x8, 0x101e57ae8);  /* 0x100ee609c */
    *(uint64_t *)(frame + 0x1714) = *(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18);  /* 0x100ee60a0 */
    switch (*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) {  /* table 0x0 */  /* 0x100ee60b0 */
    }
    uint64_t t_60b4 = sub_10157e418(0, 0x8, 0x101e57ae8, frame + 0xc8, a4, a5);  /* 0x100ee60b4 */
    *(uint64_t *)(frame + 0x1704) = t_60b4;  /* 0x100ee60b8 */
    switch (t_60b4) {  /* table 0x0 */  /* 0x100ee60c8 */
    }
L_100ee60cc:;
    /* 0x100ee60e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x16f4) = 0x1;  /* 0x100ee610c */
    switch (0x1) {  /* table 0x0 */  /* 0x100ee611c */
    }
    *(uint64_t *)(frame + 0x15e4) = 0x1;  /* 0x100ee615c */
    switch (0x1) {  /* table 0x0 */  /* 0x100ee6174 */
    }
    /* 0x100ee6178: ldarb wzr, [x11] */
    /* 0x100ee61a0: umull x8, w8, w9 */
    /* 0x100ee61c4: ldarb w8, [x11] */
    *(uint64_t *)(frame + 0x15d4) = 0x1;  /* 0x100ee61c8 */
    switch (0x1) {  /* table 0x0 */  /* 0x100ee61d8 */
    }
    *(uint64_t *)(frame + 0x15c4) = 0x0;  /* 0x100ee61e0 */
    switch (0x0) {  /* table 0x0 */  /* 0x100ee61f4 */
    }
    uint64_t v13_6250 = 0xc7a201cc & ~ (0x5e096c17 | ~ (0xba42f18f | ~ 0xeec31e96)) + (0x5e096c17 | ~ (0xba42f18f | ~ 0xeec31e96)) & 0x94f09224 - 0x94f09224;  /* 0x100ee6250 */
    uint64_t v11_6254 = (0x5e096c17 | ~ (0xba42f18f | ~ 0xeec31e96)) + (0x5e096c17 | ~ (0xba42f18f | ~ 0xeec31e96)) & 0x94f09224 - 0x94f09224 & ~ 0xc7a201cc;  /* 0x100ee6254 */
    *(uint64_t *)(frame + 0x15b4) = ((v11_6254 - v13_6250) < 0x48b225eb ? 1 : 0);  /* 0x100ee626c */
    switch (((v11_6254 - v13_6250) < 0x48b225eb ? 1 : 0)) {  /* table 0x0 */  /* 0x100ee627c */
    }
L_100ee6280:;
    uint64_t v8_62ac = (0x4c404f61 / 0x30c8b0f3) + 0x50fd079f + (0x4c404f61 / 0x30c8b0f3) + 0x50fd079f ^ w27 - (0x4c404f61 / 0x30c8b0f3) + 0x50fd079f & ~ w27;  /* 0x100ee62ac */
    /* 0x100ee62b8: umull x8, w8, w9 */
    /* ldr x8, [x280] (untracked base) */
    /* indirect call through x0 */  /* 0x100ee62d4 */
    _getpid();  /* 0x100ee62d8 */
    *(uint64_t *)(frame + 0x19d4) = ((v8_62ac >> 0x3e) != 0x76e0fa3a ? 1 : 0);  /* 0x100ee62dc */
    uint64_t v8_62e4 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x1910)) + ((v8_62ac >> 0x3e) != 0x76e0fa3a ? 1 : 0));  /* 0x100ee62e4 */
    goto *(v8_62e4);  /* unresolved indirect jump */  /* 0x100ee62ec */
    *(uint64_t *)(frame + 0x19c4) = (0 > 0x0 ? 1 : 0);  /* 0x100ee62f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x1900)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee6310 */
    *(uint64_t *)(frame + 0x19a4) = 0x0;  /* 0x100ee6354 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x18e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee6364 */
    _kill(0, 0x9, 0x101e57ae8);  /* 0x100ee636c */
    *(uint64_t *)(frame + 0x19a4) = 0x0;  /* 0x100ee63b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x18e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee63c4 */
    *(uint64_t *)(0xab4bb2c1) = 0x0;  /* 0x100ee63d4 */
    *(uint64_t *)(0xab4bb2c1) = 0x8e7a461a;  /* 0x100ee63e4 */
    *(uint64_t *)(frame + 0x1994) = 0x8e7a461a;  /* 0x100ee63ec */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x18d0)) + 0x8));  /* unresolved indirect jump */  /* 0x100ee63fc */
    uint64_t v8_6450 = ((0x9eac1d1e & ~ 0xb5369542) | (0xb5369542 & ~ 0x9eac1d1e) | ~ 0x6f3e461a ^ 0x12fd461a + 0xaffa461a < 0xc0b9461a ? 1 : 0);  /* 0x100ee6450 */
    *(uint64_t *)(frame + 0x1974) = v8_6450;  /* 0x100ee6454 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x18b0)) + v8_6450));  /* unresolved indirect jump */  /* 0x100ee6464 */
    _nanosleep(0xab4bb2c1, 0xab4bb2c1, 0x101e57ae8);  /* 0x100ee6470 */
    _nanosleep(0xab4bb2c1, 0xab4bb2c1, 0x101e57ae8);  /* 0x100ee64dc */
    *(uint64_t *)(frame + 0x1964) = ((0x67dd0c56 | (frame + 0xc8)) madd (0x67dd0c56 & (frame + 0xc8)) > 0x11a9461a ? 1 : 0);  /* 0x100ee64e0 */
    uint64_t v8_64e8 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x18a0)) + ((0x67dd0c56 | (frame + 0xc8)) madd (0x67dd0c56 & (frame + 0xc8)) > 0x11a9461a ? 1 : 0));  /* 0x100ee64e8 */
    goto *(v8_64e8);  /* unresolved indirect jump */  /* 0x100ee64f0 */
    *(uint64_t *)(frame + 0x1954) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x100ee64fc */
    uint64_t v8_6504 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x1890)) + (0 == 0x8e7a461a ? 1 : 0));  /* 0x100ee6504 */
    goto *(v8_6504);  /* unresolved indirect jump */  /* 0x100ee650c */
    uint64_t t_6510 = (uint64_t)___error(0, 0xab4bb2c1, 0x101e57ae8);  /* 0x100ee6510 */
    *(uint64_t *)(frame + 0x1944) = ((*(uint32_t *)(t_6510)) == 0x8e7a461a ? 1 : 0);  /* 0x100ee6520 */
    uint64_t v8_6528 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x1880)) + ((*(uint32_t *)(t_6510)) == 0x8e7a461a ? 1 : 0));  /* 0x100ee6528 */
    goto *(v8_6528);  /* unresolved indirect jump */  /* 0x100ee6530 */
    uint64_t v8_6578 = (0x2f16fc49 / 0xa8a2ad3d) & ~ 0xc38f461a - (0xc38f461a & ~ (0x2f16fc49 / 0xa8a2ad3d)) | 0x367f461a & 0x6f67461a + (0x2f16fc49 / 0xa8a2ad3d) & ~ 0xc38f461a - (0xc38f461a & ~ (0x2f16fc49 / 0xa8a2ad3d)) | 0x367f461a | 0x6f67461a;  /* 0x100ee6578 */
    *(uint64_t *)(frame + 0x1934) = (v8_6578 > 0xef35461a ? 1 : 0);  /* 0x100ee658c */
    *(uint64_t *)(frame + 0x1924) = ((w22 - 0x15cd717a2) + (0 + w22) madd 0x7700461a - 0xdc9d461a - 0x1020823c1 > 0x74d4461a ? 1 : 0);  /* 0x100ee65dc */
    uint64_t v8_65e4 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x1860)) + ((w22 - 0x15cd717a2) + (0 + w22) madd 0x7700461a - 0xdc9d461a - 0x1020823c1 > 0x74d4461a ? 1 : 0));  /* 0x100ee65e4 */
    goto *(v8_65e4);  /* unresolved indirect jump */  /* 0x100ee65ec */
    /* 0x100ee6628: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x19e4) = ((0x42b7b334 & ~ 0x437cf52e) ^ 0x3f7e461a >> 0x8e7a461a < 0xa579461a ? 1 : 0);  /* 0x100ee6640 */
    uint64_t v8_6648 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(0xab4bb2c1 + 0x8)) + 0x18)) + 0x1920)) + ((0x42b7b334 & ~ 0x437cf52e) ^ 0x3f7e461a >> 0x8e7a461a < 0xa579461a ? 1 : 0));  /* 0x100ee6648 */
    goto *(v8_6648);  /* unresolved indirect jump */  /* 0x100ee6650 */
    /* ldr x8, [x280] (untracked base) */
    /* indirect call through x0 */  /* 0x100ee6658 */
    _getpid();  /* 0x100ee665c */
    goto L_100ee6280;  /* 0x100ee6660 */
L_100ee6664:;
    *(uint64_t *)(frame + 0x1154) = (x28 == 0x8e7a461a ? 1 : 0);  /* 0x100ee666c */
    switch ((x28 == 0x8e7a461a ? 1 : 0)) {  /* table 0x0 */  /* 0x100ee667c */
    }
    uint64_t v10_66d8 = (0x2297b5ee / 0x9f0be430) + 0xb451461a | 0x818b461a madd (0x2297b5ee / 0x9f0be430) + 0xb451461a & 0x818b461a ^ 0xef03461a;  /* 0x100ee66d8 */
    uint64_t v8_66dc = (0x2297b5ee / 0x9f0be430) + 0xb451461a | 0x818b461a madd (0x2297b5ee / 0x9f0be430) + 0xb451461a & 0x818b461a & ~ 0xef03461a;  /* 0x100ee66dc */
    *(uint64_t *)(frame + 0x1144) = ((v8_66dc << 0x8e7a461a) - v10_66d8 == 0xb088461a ? 1 : 0);  /* 0x100ee66f8 */
    switch (((v8_66dc << 0x8e7a461a) - v10_66d8 == 0xb088461a ? 1 : 0)) {  /* table 0x0 */  /* 0x100ee6708 */
    }
    id r_6724 = [0x34b1461a initG7qV2nK9s:0xab4bb2c1 useMigFilterBypass:0x8e7a461a];  /* 0x100ee6724 */
    *(uint64_t *)(0x102082000 + 0x318) = r_6724;  /* 0x100ee6730 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ee6738 */
    _objc_release(0xab4bb2c1);  /* 0x100ee6740 */
    /* 0x100ee6774: umull x9, w9, w10 */
    uint64_t v9_67a8 = ((0x2b5d2e8a8a636240 >> 0x8e7a461a) | 0x4f18461a madd (0x2b5d2e8a8a636240 >> 0x8e7a461a) & 0x8e7a461a < 0x5a39461a ? 1 : 0);  /* 0x100ee67a8 */
    *(uint64_t *)(frame + 0x14b4) = v9_67a8;  /* 0x100ee67ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59e2)) + v9_67a8));  /* unresolved indirect jump */  /* 0x100ee67c0 */
    *(uint64_t *)(frame + 0x14a4) = ((0x1323060a & ~ 0xea06461a) - (0xea06461a & ~ 0x1323060a) + 0xb343461a < 0xfc9a461a ? 1 : 0);  /* 0x100ee6814 */
    uint64_t v9_681c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59d2)) + ((0x1323060a & ~ 0xea06461a) - (0xea06461a & ~ 0x1323060a) + 0xb343461a < 0xfc9a461a ? 1 : 0));  /* 0x100ee681c */
    goto *(v9_681c);  /* unresolved indirect jump */  /* 0x100ee6824 */
    *(uint64_t *)(frame + 0x1494) = 0x0;  /* 0x100ee6830 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59c2)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee6844 */
    uint64_t v10_6888 = (0xae2964e4 & ~ 0x31ad97f) - (0x31ad97f & ~ 0xae2964e4) madd 0xede7461a & ~ 0x1911461a * (0x1911461a & ~ (0xae2964e4 & ~ 0x31ad97f) - (0x31ad97f & ~ 0xae2964e4) madd 0xede7461a);  /* 0x100ee6888 */
    uint64_t v8_6894 = (0xae2964e4 & ~ 0x31ad97f) - (0x31ad97f & ~ 0xae2964e4) madd 0xede7461a | 0x1911461a madd (0xae2964e4 & ~ 0x31ad97f) - (0x31ad97f & ~ 0xae2964e4) madd 0xede7461a & 0x1911461a;  /* 0x100ee6894 */
    *(uint64_t *)(frame + 0x1484) = (v8_6894 > 0x1ef3461a ? 1 : 0);  /* 0x100ee68a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59b2)) + (v8_6894 > 0x1ef3461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee68c0 */
    id r_68cc = [0xab4bb2c1 trojanMem:0xab4bb2c1];  /* 0x100ee68cc */
    [0xab4bb2c1 trojanMem:0xab4bb2c1];  /* 0x100ee68d8 */
    *(uint64_t *)(frame + 0x1474) = 0;  /* 0x100ee68dc */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x8e7a59a2)));  /* unresolved indirect jump */  /* 0x100ee68ec */
    *(uint64_t *)(frame + 0x1464) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x100ee68f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5992)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee690c */
    uint64_t v8_6980 = ((0x122de9365 & ~ 0xeb0f461a - 0x2ecb068e4) | 0x108c461a madd (0x122de9365 & ~ 0xeb0f461a - 0x2ecb068e4) & 0x108c461a > 0xf258461a ? 1 : 0);  /* 0x100ee6980 */
    *(uint64_t *)(frame + 0x1454) = v8_6980;  /* 0x100ee6984 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5982)) + v8_6980));  /* unresolved indirect jump */  /* 0x100ee699c */
    [*(uint64_t *)(0x102082000 + 0x318) pid:0xab4bb2c1];  /* 0x100ee69a8 */
    /* 0x100ee69d4: umull x8, w8, w9 */
    uint64_t v8_69e4 = (0xf639a715 / 0x47500013) + 0x6b5a461a >> 0x8e7a461a + 0x7f5a461a - (0xf639a715 / 0x47500013) + 0x6b5a461a >> 0x8e7a461a & 0x7f5a461a;  /* 0x100ee69e4 */
    id r_6a04 = objc_msgSend(*(uint64_t *)(0x102082000 + 0x318), 0xab4bb2c1);  /* 0x100ee6a04 */
    *(uint64_t *)(frame + 0x1444) = (v8_69e4 > 0xee2b461a ? 1 : 0);  /* 0x100ee6a08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5972)) + (v8_69e4 > 0xee2b461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee6a18 */
    *(uint64_t *)(frame + 0x1434) = (r_6a04 < 0x8e7a461a ? 1 : 0);  /* 0x100ee6a24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5962)) + (r_6a04 < 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee6a38 */
    id r_6a44 = objc_msgSend(*(uint64_t *)(0x102082000 + 0x318), 0xab4bb2c1);  /* 0x100ee6a44 */
    *(uint64_t *)(0x102082000 + 0x338) = r_6a44;  /* 0x100ee6a4c */
    uint64_t t_6a50 = sub_10103940c(r_6a44, 0xab4bb2c1, 0xab4bb2c1, 0x8e7a461a, a4, a5);  /* 0x100ee6a50 */
    *(uint64_t *)(frame + 0xe94) = t_6a50;  /* 0x100ee6a54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a53c2)) + t_6a50));  /* unresolved indirect jump */  /* 0x100ee6a64 */
    uint64_t t_6a68 = sub_100ee27b8(t_6a50, 0xab4bb2c1, 0xab4bb2c1, 0x8e7a461a, a4, a5);  /* 0x100ee6a68 */
    goto L_100eeb4a0;  /* 0x100ee6a6c */
L_100ee6a70:;
    /* 0x100ee6ab0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1424) = ((0x9cb0c4cdae215c02 >> 0x8e7a461a) & 0x8e7a461a > 0x1e40461a ? 1 : 0);  /* 0x100ee6acc */
    uint64_t v8_6ad4 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5952)) + ((0x9cb0c4cdae215c02 >> 0x8e7a461a) & 0x8e7a461a > 0x1e40461a ? 1 : 0));  /* 0x100ee6ad4 */
    goto *(v8_6ad4);  /* unresolved indirect jump */  /* 0x100ee6ae4 */
    /* 0x100ee6b2c: umull x8, w8, w9 */
    uint64_t v8_6b38 = (0x1e65e853 & ~ 0x1ce62cf9) << 0x8e7a461a - 0x283c4aa - 0x448b461a >> 0x8e7a461a & ~ (0x1e65e853 & ~ 0x1ce62cf9) << 0x8e7a461a - 0x283c4aa - 0x448b461a >> 0x8e7a461a ^ 0x8e7a461a;  /* 0x100ee6b38 */
    *(uint64_t *)(frame + 0xe74) = (v8_6b38 > 0xba03461a ? 1 : 0);  /* 0x100ee6b4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a53a2)) + (v8_6b38 > 0xba03461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee6b68 */
    _objc_release(0x11c461a);  /* 0x100ee6b78 */
    goto L_100ee73c4;  /* 0x100ee6b80 */
L_100ee6b84:;
    *(uint64_t *)(frame + 0x1324) = 0x0;  /* 0x100ee6b8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5852)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee6b9c */
    uint64_t v8_6bdc = (0xbc09461a & ~ 0x8b3412cc) | (0x8b3412cc & ~ 0xbc09461a) ^ (0xbc09461a & ~ 0x1f9c1e67) | (0x1f9c1e67 & ~ 0xbc09461a) | ~ (0x8b3412cc | ~ 0x1f9c1e67);  /* 0x100ee6bdc */
    *(uint64_t *)(frame + 0x1314) = ((v8_6bdc + 0x107d38c34) & 0x5413461a == 0x2dc6461a ? 1 : 0);  /* 0x100ee6c18 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5842)) + ((v8_6bdc + 0x107d38c34) & 0x5413461a == 0x2dc6461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee6c28 */
L_100ee6c2c:;
    uint64_t v8_6c84 = (0x28811160 & ~ 0x2dd9461a - 0x2dd968da) | 0x603b461a madd (0x28811160 & ~ 0x2dd9461a - 0x2dd968da) & 0x603b461a * 0x1e2d461a;  /* 0x100ee6c84 */
    *(uint64_t *)(frame + 0x16c4) = (v8_6c84 < 0x27c1461a ? 1 : 0);  /* 0x100ee6c98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5bf2)) + (v8_6c84 < 0x27c1461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee6ccc */
    /* indirect call through *(uint64_t *)(t_6a68) */  /* 0x100ee6cd4 */
    _getpid();  /* 0x100ee6cd8 */
    uint64_t v8_6d10 = (0x594b3e18 & ~ 0xf85f461a) - (0xf85f461a & ~ 0x594b3e18) & 0x4d53461a + (0x594b3e18 & ~ 0xf85f461a) - (0xf85f461a & ~ 0x594b3e18) | 0x4d53461a;  /* 0x100ee6d10 */
    /* indirect call through *(uint64_t *)(t_6a68) */  /* 0x100ee6d28 */
    _getpid();  /* 0x100ee6d2c */
    *(uint64_t *)(frame + 0x16b4) = (v8_6d10 != 0xc9f3461a ? 1 : 0);  /* 0x100ee6d30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5be2)) + (v8_6d10 != 0xc9f3461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee6d40 */
    *(uint64_t *)(frame + 0x16a4) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x100ee6d50 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5bd2)) + (0 > 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee6d68 */
    *(uint64_t *)(frame + 0x1694) = 0x8e7a461a;  /* 0x100ee6d70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5bc2)) + 0x8));  /* unresolved indirect jump */  /* 0x100ee6d80 */
    _kill(0, 0x8e7a461a, 0xab4bb2c1);  /* 0x100ee6d8c */
    _kill(0, 0x8e7a461a, 0xab4bb2c1);  /* 0x100ee6de0 */
    *(uint64_t *)(frame + 0x1684) = 0x0;  /* 0x100ee6de4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5bb2)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee6df4 */
    *(uint64_t *)(0x102082000) = *(uint32_t *)(0x19008f61a);  /* 0x100ee6e04 */
    /* 0x100ee6e4c: umull x8, w8, w9 */
    uint64_t v8_6e5c = (0x158024e0 | ~ (0x1db1f4ea | ~ 0x178e27e0)) >> (*(uint32_t *)(0x19008f61a)) >> (*(uint32_t *)(0x19008f61a)) ^ 0x4c590000;  /* 0x100ee6e5c */
    *(uint64_t *)(frame + 0x1654) = ((v8_6e5c + 0x7fab0000) > 0x7be40000 ? 1 : 0);  /* 0x100ee6e7c */
    uint64_t v8_6e84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1590)) + ((v8_6e5c + 0x7fab0000) > 0x7be40000 ? 1 : 0));  /* 0x100ee6e84 */
    goto *(v8_6e84);  /* unresolved indirect jump */  /* 0x100ee6e8c */
    _nanosleep(0x102082000, 0x102082000, 0xab4bb2c1);  /* 0x100ee6e98 */
    _nanosleep(0x102082000, 0x102082000, 0xab4bb2c1);  /* 0x100ee6ed8 */
    *(uint64_t *)(frame + 0x1644) = 0x0;  /* 0x100ee6edc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1580)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee6eec */
    *(uint64_t *)(frame + 0x1634) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee6ef8 */
    uint64_t v8_6f00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1570)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100ee6f00 */
    goto *(v8_6f00);  /* unresolved indirect jump */  /* 0x100ee6f08 */
    /* 0x100ee6f40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1624) = ((0x1751dfbff >> (*(uint32_t *)(0x19008f61a))) < 0xd0160000 ? 1 : 0);  /* 0x100ee6f58 */
    uint64_t v8_6f60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1560)) + ((0x1751dfbff >> (*(uint32_t *)(0x19008f61a))) < 0xd0160000 ? 1 : 0));  /* 0x100ee6f60 */
    goto *(v8_6f60);  /* unresolved indirect jump */  /* 0x100ee6f68 */
    ___error(0, 0x102082000, 0xab4bb2c1);  /* 0x100ee6f6c */
    uint64_t t_6fb8 = (uint64_t)___error(0, 0x102082000, 0xab4bb2c1);  /* 0x100ee6fb8 */
    *(uint64_t *)(frame + 0x1614) = ((0x26300000 & ~ 0xf3c90000) | (0xf3c90000 & ~ 0x26300000) < 0x17d80000 ? 1 : 0);  /* 0x100ee6fc0 */
    uint64_t v9_6fc8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1550)) + ((0x26300000 & ~ 0xf3c90000) | (0xf3c90000 & ~ 0x26300000) < 0x17d80000 ? 1 : 0));  /* 0x100ee6fc8 */
    goto *(v9_6fc8);  /* unresolved indirect jump */  /* 0x100ee6fd0 */
    *(uint64_t *)(frame + 0x1604) = ((*(uint32_t *)(t_6fb8)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee6fdc */
    uint64_t v8_6fe4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1540)) + ((*(uint32_t *)(t_6fb8)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100ee6fe4 */
    goto *(v8_6fe4);  /* unresolved indirect jump */  /* 0x100ee6fec */
    goto L_100ee6c2c;  /* 0x100ee6ff0 */
L_100ee6ff4:;
    uint64_t v12_6ffc = (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1540)) + 0xae0)) / (*(uint32_t *)((0x1db1f4ea | ~ 0x178e27e0) + 0xae4));  /* 0x100ee6ffc */
    *(uint64_t *)(frame + 0x13f4) = ((v12_6ffc + (v8_6fe4 + 0x5b4a0000)) > 0x6e710000 ? 1 : 0);  /* 0x100ee7024 */
    uint64_t v13_7028 = *(uint64_t *)((dispatch_table_101e57ff8[((0x2d6c6a68 | ~ (0x7602e290 | ~ 0xd9f80872)) + 0xbd0df356 >> 0x3b < 0x805f4cff ? 1 : 0)]) + 0x1330);  /* 0x100ee7028 */
    goto *(*(uint64_t *)(v13_7028 + ((v12_6ffc + (v8_6fe4 + 0x5b4a0000)) > 0x6e710000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee7034 */
    uint64_t t_7038 = sub_10100ceb4(t_6fb8, *(uint64_t *)(0x603b461a + 0x2b0), 0xab4bb2c1, 0x8e7a461a, a4, a5);  /* 0x100ee7038 */
    uint64_t v8_705c = ((0x26300000 & ~ 0xf3c90000) | (0xf3c90000 & ~ 0x26300000) < 0x17d80000 ? 1 : 0) & ~ (0xd8dd819b / 0x3a4f6319) | ~ 0x26300000;  /* 0x100ee705c */
    uint64_t v9_7060 = (0xd8dd819b / 0x3a4f6319) | ~ 0x26300000 + ((0x26300000 & ~ 0xf3c90000) | (0xf3c90000 & ~ 0x26300000) < 0x17d80000 ? 1 : 0);  /* 0x100ee7060 */
    uint64_t t_7078 = sub_10100ceb4(t_7038, *(uint64_t *)(0x603b461a + 0x2b0), 0xab4bb2c1, 0x8e7a461a, a4, a5);  /* 0x100ee7078 */
    *(uint64_t *)(frame + 0x1564) = ((v9_7060 - v8_705c) == 0x3d3d0000 ? 1 : 0);  /* 0x100ee707c */
    uint64_t v8_7084 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x14a0)) + ((v9_7060 - v8_705c) == 0x3d3d0000 ? 1 : 0));  /* 0x100ee7084 */
    goto *(v8_7084);  /* unresolved indirect jump */  /* 0x100ee708c */
    *(uint64_t *)(frame + 0x1554) = t_7078;  /* 0x100ee7090 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1490)) + t_7078));  /* unresolved indirect jump */  /* 0x100ee70a4 */
    uint64_t v8_70fc = (0x93e80000 & ~ (0x7f8b2b4f / 0xd187114) madd 0x39960000) | (0x7f8b2b4f / 0xd187114) madd 0x39960000 & ~ 0x93e80000 ^ 0x30600000;  /* 0x100ee70fc */
    *(uint64_t *)(frame + 0x1544) = (v8_70fc > 0x750a0000 ? 1 : 0);  /* 0x100ee7110 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1480)) + (v8_70fc > 0x750a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee712c */
    uint64_t t_713c = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0xab4bb2c1, 0x8e7a461a, a4, a5);  /* 0x100ee713c */
    _objc_retainAutoreleasedReturnValue(t_713c);  /* 0x100ee7144 */
    uint64_t t_71a4 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0xab4bb2c1, 0x8e7a461a, a4, a5);  /* 0x100ee71a4 */
    _objc_retainAutoreleasedReturnValue(t_71a4);  /* 0x100ee71ac */
    *(uint64_t *)(frame + 0x1534) = ((0x3d8195ae04a06448 & ~ 0xa3060000) ^ 0x231f0000 | ~ 0xeb580000 == 0x67850000 ? 1 : 0);  /* 0x100ee71b0 */
    uint64_t v8_71b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1470)) + ((0x3d8195ae04a06448 & ~ 0xa3060000) ^ 0x231f0000 | ~ 0xeb580000 == 0x67850000 ? 1 : 0));  /* 0x100ee71b8 */
    goto *(v8_71b8);  /* unresolved indirect jump */  /* 0x100ee71c0 */
    uint64_t t_71c8 = sub_100eddc08(0, *(uint32_t *)(0x19008f61a), 0xab4bb2c1, 0x8e7a461a, a4, a5);  /* 0x100ee71c8 */
    *(uint64_t *)(frame + 0x1524) = ((0x54540000 & ~ 0x1b7bf42c9) | (0x1b7bf42c9 & ~ 0x54540000) ^ 0x7570000 > 0xf39b0000 ? 1 : 0);  /* 0x100ee7238 */
    uint64_t v8_7244 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1460)) + ((0x54540000 & ~ 0x1b7bf42c9) | (0x1b7bf42c9 & ~ 0x54540000) ^ 0x7570000 > 0xf39b0000 ? 1 : 0));  /* 0x100ee7244 */
    goto *(v8_7244);  /* unresolved indirect jump */  /* 0x100ee7254 */
    _usleep(0x90000);  /* 0x100ee7260 */
    [0x4008000000000224 dictionary:0xab4bb2c1];  /* 0x100ee7274 */
    uint64_t t_727c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ee727c */
    *(uint64_t *)(0x102082000 + 0x320) = t_727c;  /* 0x100ee7288 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x320));  /* 0x100ee7290 */
    *(uint64_t *)(0x102082000 + 0x340) = 0;  /* 0x100ee7298 */
    *(uint64_t *)(0x102082000 + 0x348) = 0;  /* 0x100ee72a0 */
    *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100ee72a8 */
    uint64_t t_72b4 = (uint64_t)_objc_alloc([Qv8Kp2ZmR5 class], @selector(dictionary), 0xab4bb2c1);  /* 0x100ee72b4 */
    uint64_t t_72d0 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0xab4bb2c1, 0x8e7a461a, a4, a5);  /* 0x100ee72d0 */
    uint64_t t_72d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_72d0);  /* 0x100ee72d8 */
    uint64_t v11_733c = ((0x9ec8db89 / 0x7a3264c6) * 0x8c900000 & 0x42f70000 | ~ (0x9ec8db89 / 0x7a3264c6) * 0x8c900000 | ~ 0x42f70000 != 0xd4010000 ? 1 : 0);  /* 0x100ee733c */
    *(uint64_t *)(frame + 0x14e4) = v11_733c;  /* 0x100ee7340 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1420)) + v11_733c));  /* unresolved indirect jump */  /* 0x100ee7354 */
    _objc_release(0);  /* 0x100ee7360 */
    *(uint64_t *)(frame + 0x7a4) = 0x0;  /* 0x100ee73a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x6e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee73bc */
L_100ee73c4:;
    *(uint64_t *)(frame + 0x1264) = 0x0;  /* 0x100ee744c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x11a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee745c */
    *(uint64_t *)(frame + 0x1094) = (0xb549461a == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee746c */
    switch ((0xb549461a == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)) {  /* table 0xedef3167639514a8 */  /* 0x100ee747c */
    }
    /* 0x100ee749c: umull x9, w8, w9 */
    uint64_t v8_74c0 = (0x9f0000 | (0x88790000 >> (*(uint32_t *)(0x19008f61a))) + (0x88790000 >> (*(uint32_t *)(0x19008f61a)) - 0xe6ffe5ed)) | 0x969e0000;  /* 0x100ee74c0 */
    *(uint64_t *)(frame + 0x1084) = (v8_74c0 < 0x62760000 ? 1 : 0);  /* 0x100ee74d4 */
    switch ((v8_74c0 < 0x62760000 ? 1 : 0)) {  /* table 0xc17ea587bc8f95cc */  /* 0x100ee74e4 */
    }
    goto L_100ee8c70;  /* 0x100ee74ec */
L_100ee74f0:;
    uint64_t v8_74f4 = (((0x3d8195ae04a06448 & ~ 0xa3060000) ^ 0x231f0000 | ~ 0xeb580000 == 0x67850000 ? 1 : 0) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee74f4 */
    *(uint64_t *)(frame + 0x13c4) = v8_74f4;  /* 0x100ee74f8 */
    uint64_t v8_7500 = *(uint64_t *)((*(uint64_t *)((0xb9e5516000000000 & ~ 0xe0340000) * (0xe0340000 & ~ 0xb9e5516000000000) + 0x1300)) + v8_74f4);  /* 0x100ee7500 */
    goto *(v8_7500);  /* unresolved indirect jump */  /* 0x100ee750c */
    uint64_t t_7524 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0xab4bb2c1, 0x8e7a461a, a4, a5);  /* 0x100ee7524 */
    uint64_t t_752c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7524);  /* 0x100ee752c */
    *(uint64_t *)(frame + 0x13b4) = ((0xfdfd6ff3 & ~ 0xd5116373) & 0x228e0000 + 0x95c80000 & 0xbb0d0000 != 0x5f060000 ? 1 : 0);  /* 0x100ee7584 */
    *(uint64_t *)(frame + 0x13a4) = 0;  /* 0x100ee758c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x12e0)));  /* unresolved indirect jump */  /* 0x100ee759c */
    /* 0x100ee75e8: umull x11, w10, w11 */
    uint64_t v10_75f4 = (0x81d00000 >> (*(uint32_t *)(0x19008f61a))) + (0x18fcd3ff6 & ~ 0x19fcc3ff6) - (0x81d00000 >> (*(uint32_t *)(0x19008f61a)));  /* 0x100ee75f4 */
    *(uint64_t *)(frame + 0x1384) = (0x5c150000 == v10_75f4 ? 1 : 0);  /* 0x100ee7608 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x12c0)) + (0x5c150000 == v10_75f4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee7618 */
    uint64_t v11_7650 = (0x94a37cad | ~ 0x5491ce55 - 0x81560000) + 0xa0510000 | ~ 0xea7b0000 * (0x94a37cad | ~ 0x5491ce55 - 0x81560000) + 0xa0510000 & ~ 0xea7b0000;  /* 0x100ee7650 */
    uint64_t v10_765c = (0x94a37cad | ~ 0x5491ce55 - 0x81560000) + 0xa0510000 | 0xea7b0000 madd (0x94a37cad | ~ 0x5491ce55 - 0x81560000) + 0xa0510000 & 0xea7b0000;  /* 0x100ee765c */
    *(uint64_t *)(frame + 0x1374) = (v10_765c > 0x7d0e0000 ? 1 : 0);  /* 0x100ee7670 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x12b0)) + (v10_765c > 0x7d0e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee7680 */
    [sp + (*(uint32_t *)(0x19008f61a)) stringWithFormat:0x101e28000];  /* 0x100ee769c */
    uint64_t t_76a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ee76a4 */
    *(uint64_t *)(frame + 0x1374) = 0x0;  /* 0x100ee76f8 */
    *(uint64_t *)(frame + 0x1364) = ((0xa6205283 | ~ 0x58920000) | ~ 0x59df5283 > 0x88320000 ? 1 : 0);  /* 0x100ee7758 */
    uint64_t v15_7760 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1290)) + ((0xa6205283 | ~ 0x58920000) | ~ 0x59df5283 > 0x88320000 ? 1 : 0));  /* 0x100ee7760 */
    goto *(v15_7760);  /* unresolved indirect jump */  /* 0x100ee7768 */
    uint64_t t_7774 = sub_100eddc08(t_76a4, @selector(stringWithFormat:), 0x101e28000, 0x8e7a461a, a4, a5);  /* 0x100ee7774 */
    /* 0x100ee7794: umull x8, w8, w9 */
    uint64_t v10_77ac = (0x7efffbf7 >> (*(uint32_t *)(0x19008f61a))) & ~ 0x777d0000 * (0x777d0000 & ~ (0x7efffbf7 >> (*(uint32_t *)(0x19008f61a))));  /* 0x100ee77ac */
    uint64_t v8_77b8 = (0x7efffbf7 >> (*(uint32_t *)(0x19008f61a))) | 0x777d0000 madd (0x7efffbf7 >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee77b8 */
    *(uint64_t *)(frame + 0x1354) = ((v8_77b8 + 0x881a0000) > 0xfdb90000 ? 1 : 0);  /* 0x100ee77d8 */
    uint64_t v8_77e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1280)) + ((v8_77b8 + 0x881a0000) > 0xfdb90000 ? 1 : 0));  /* 0x100ee77e4 */
    goto *(v8_77e4);  /* unresolved indirect jump */  /* 0x100ee77ec */
    _objc_release(t_76a4);  /* 0x100ee77f4 */
    _objc_release(t_76a4);  /* 0x100ee77fc */
    *(uint64_t *)(frame + 0x1344) = 0;  /* 0x100ee7800 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1270)));  /* unresolved indirect jump */  /* 0x100ee7810 */
    _objc_release(t_76a4);  /* 0x100ee781c */
    uint64_t v8_7824 = (((0x3d8195ae04a06448 & ~ 0xa3060000) ^ 0x231f0000 | ~ 0xeb580000 == 0x67850000 ? 1 : 0) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee7824 */
    *(uint64_t *)(frame + 0xf94) = v8_7824;  /* 0x100ee7828 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xec0)) + v8_7824));  /* unresolved indirect jump */  /* 0x100ee7838 */
    uint64_t v8_7844 = (((0x3d8195ae04a06448 & ~ 0xa3060000) ^ 0x231f0000 | ~ 0xeb580000 == 0x67850000 ? 1 : 0) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee7844 */
    *(uint64_t *)(frame + 0xf94) = v8_7844;  /* 0x100ee7848 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xec0)) + v8_7844));  /* unresolved indirect jump */  /* 0x100ee7858 */
    /* 0x100ee7884: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf84) = ((0xd03023da / 0x55353756) * 0x392a0000 >> (*(uint32_t *)(0x19008f61a)) == 0x958e0000 ? 1 : 0);  /* 0x100ee789c */
    uint64_t v8_78a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xeb0)) + ((0xd03023da / 0x55353756) * 0x392a0000 >> (*(uint32_t *)(0x19008f61a)) == 0x958e0000 ? 1 : 0));  /* 0x100ee78a4 */
    goto *(v8_78a4);  /* unresolved indirect jump */  /* 0x100ee78ac */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ee78b4 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ee78b8 */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100ee78c0 */
    /* 0x100ee78cc: stlrb wzr, [x8] */
    /* 0x100ee78d8: stlrb wzr, [x8] */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ee7910 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ee7914 */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100ee791c */
    /* 0x100ee7928: stlrb wzr, [x8] */
    /* 0x100ee7934: stlrb wzr, [x8] */
    *(uint64_t *)(frame + 0xbc4) = 0x1;  /* 0x100ee7938 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xaf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100ee794c */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ee7950 */
    _objc_release(0x1);  /* 0x100ee7958 */
    *(uint64_t *)(((0x3d8195ae04a06448 & ~ 0xa3060000) ^ 0x231f0000 | ~ 0xeb580000 == 0x67850000 ? 1 : 0) + 0x338) = 0;  /* 0x100ee795c */
    /* 0x100ee79ac: umull x8, w8, w9 */
    uint64_t v8_79b0 = (t_752c | ~ (0x3cd6f3f9 & ~ 0x442538f2)) madd (t_752c & ~ (0x3cd6f3f9 & ~ 0x442538f2)) ^ 0x2b580000 >> (*(uint32_t *)(0x19008f61a));  /* 0x100ee79b0 */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ee79c4 */
    _objc_release(0x1);  /* 0x100ee79cc */
    *(uint64_t *)(((0x3d8195ae04a06448 & ~ 0xa3060000) ^ 0x231f0000 | ~ 0xeb580000 == 0x67850000 ? 1 : 0) + 0x338) = 0;  /* 0x100ee79d0 */
    *(uint64_t *)(frame + 0xf14) = (v8_79b0 > 0x3f150000 ? 1 : 0);  /* 0x100ee79d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_76a4 + 0xe40)) + (v8_79b0 > 0x3f150000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee79e4 */
    uint64_t t_79e8 = sub_10100e100(0, @selector(stringWithFormat:), 0x101e28000, 0x8e7a461a, a4, a5);  /* 0x100ee79e8 */
    uint64_t v8_7a50 = (0xfe7ffbad & ~ (0xfa7dfbad & ~ 0x6720000)) + 0x89b70000 & ~ 0x8b630000 | ~ (0xfe7ffbad & ~ (0xfa7dfbad & ~ 0x6720000)) + 0x89b70000 | ~ 0x8b630000;  /* 0x100ee7a50 */
    *(uint64_t *)(frame + 0xf04) = (v8_7a50 == 0x6add0000 ? 1 : 0);  /* 0x100ee7a64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xe30)) + (v8_7a50 == 0x6add0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee7a80 */
    *(uint64_t *)(frame + 0x1a14) = t_79e8;  /* 0x100ee7a84 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x19008f61a) + 0x102082000) + 0x1940)) + t_79e8));  /* unresolved indirect jump */  /* 0x100ee7a98 */
    uint64_t t_7ad0 = sub_1001ba230(t_79e8, @selector(stringWithFormat:), 0x101e28000, 0x8e7a461a, a4, a5);  /* 0x100ee7ad0 */
    /* 0x100ee7adc: svc #0x80 */
    /* 0x100ee7ae4: svc #0x80 */
    if ((*(uint32_t *)(0x19008f61a)) <= (*(uint32_t *)(0x19008f61a))) goto L_100ee7b00;  /* 0x100ee7aec */
L_100ee7af0:;
    /* 0x100ee7afc: svc #0x80 */
L_100ee7b00:;
    *(uint64_t *)(0xb549461a) = *(uint32_t *)(0x19008f61a) + 0x100efd000;  /* 0x100ee7b0c */
    /* 0x100ee7b40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x19f4) = ((0x42b7b334 & ~ 0x437cb334) ^ 0x3f7e0000 >> (*(uint32_t *)(0x19008f61a)) < 0xa5790000 ? 1 : 0);  /* 0x100ee7b58 */
    uint64_t v8_7b60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1920)) + ((0x42b7b334 & ~ 0x437cb334) ^ 0x3f7e0000 >> (*(uint32_t *)(0x19008f61a)) < 0xa5790000 ? 1 : 0));  /* 0x100ee7b60 */
    goto *(v8_7b60);  /* unresolved indirect jump */  /* 0x100ee7b68 */
    uint64_t v10_7bb0 = (0x78660000 & ~ (0xbf91e3de / 0x616a2f58) & 0x48630000) | (0xbf91e3de / 0x616a2f58) & 0x48630000 & ~ 0x78660000 & ~ 0x93da0000;  /* 0x100ee7bb0 */
    uint64_t v11_7bb4 = (0x78660000 & ~ (0xbf91e3de / 0x616a2f58) & 0x48630000) | (0xbf91e3de / 0x616a2f58) & 0x48630000 & ~ 0x78660000 | ~ 0x93da0000;  /* 0x100ee7bb4 */
    uint64_t v11_7bc0 = (0x78660000 & ~ (0xbf91e3de / 0x616a2f58) & 0x48630000) | (0xbf91e3de / 0x616a2f58) & 0x48630000 & ~ 0x78660000 & 0x93da0000;  /* 0x100ee7bc0 */
    uint64_t v8_7bc4 = (0x78660000 & ~ (0xbf91e3de / 0x616a2f58) & 0x48630000) | (0xbf91e3de / 0x616a2f58) & 0x48630000 & ~ 0x78660000 | 0x93da0000;  /* 0x100ee7bc4 */
    *(uint64_t *)(frame + 0x1914) = ((v8_7bc4 madd v11_7bc0) != 0x5070000 ? 1 : 0);  /* 0x100ee7bdc */
    uint64_t v8_7be8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1840)) + ((v8_7bc4 madd v11_7bc0) != 0x5070000 ? 1 : 0));  /* 0x100ee7be8 */
    goto *(v8_7be8);  /* unresolved indirect jump */  /* 0x100ee7bf8 */
    *(uint64_t *)(frame + 0x8a4) = (v11_7bb4 * v10_7bb0) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee7c00 */
    uint64_t v8_7c10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x7d0)) + (v11_7bb4 * v10_7bb0) & (*(uint32_t *)(0x19008f61a)));  /* 0x100ee7c10 */
    goto *(v8_7c10);  /* unresolved indirect jump */  /* 0x100ee7c18 */
    uint64_t t_7c1c = sub_100f03d38(*(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x8e7a461a, a4, a5);  /* 0x100ee7c1c */
    /* 0x100ee7c2c: stlrb w8, [x9] */
    /* 0x100ee7c38: stlrb wzr, [x8] */
    uint64_t t_7c4c = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x8e7a461a, a4, a5);  /* 0x100ee7c4c */
    uint64_t t_7c54 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7c4c);  /* 0x100ee7c54 */
    uint64_t t_7c5c = sub_100eddc08(t_7c54, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x8e7a461a, a4, a5);  /* 0x100ee7c5c */
    *(uint64_t *)(frame + 0x864) = 0x1;  /* 0x100ee7cbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x790)) + 0x1));  /* unresolved indirect jump */  /* 0x100ee7cd0 */
    /* 0x100ee7d14: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x894) = ((0x7bd40000 | ~ 0xffffffff3a30c7f9 + 0x35e4c7f9) >> (*(uint32_t *)(0x19008f61a)) > 0xfbb90000 ? 1 : 0);  /* 0x100ee7d2c */
    uint64_t v9_7d38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x7c0)) + ((0x7bd40000 | ~ 0xffffffff3a30c7f9 + 0x35e4c7f9) >> (*(uint32_t *)(0x19008f61a)) > 0xfbb90000 ? 1 : 0));  /* 0x100ee7d38 */
    goto *(v9_7d38);  /* unresolved indirect jump */  /* 0x100ee7d40 */
    /* 0x100ee7d4c: stlrb wzr, [x9] */
    /* 0x100ee7d6c: stlrb wzr, [x10] */
    *(uint64_t *)(frame + 0x884) = 0x1;  /* 0x100ee7d70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x7b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100ee7d84 */
    goto L_100ee5fa4;  /* 0x100ee7d88 */
L_100ee7d8c:;
    /* 0x100ee7d8c: ldarb wzr, [x22] */
    uint64_t v10_7db0 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x7b0)) + 0x1)) + 0x725f507e & ~ 0xa7000000 - (0xa7000000 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x7b0)) + 0x1)) + 0x725f507e);  /* 0x100ee7db0 */
    /* 0x100ee7dbc: umull x10, w10, w11 */
    /* 0x100ee7dd4: ldarb w10, [x22] */
    *(uint64_t *)(frame + 0x1a54) = ((v10_7db0 >> (*(uint32_t *)(0x19008f61a))) != 0x81a80000 ? 1 : 0);  /* 0x100ee7dd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8e580000 + 0x1980)) + ((v10_7db0 >> (*(uint32_t *)(0x19008f61a))) != 0x81a80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee7de8 */
    *(uint64_t *)(frame + 0x1a44) = (v10_7db0 >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee7df0 */
    uint64_t v8_7dfc = *(uint64_t *)((*(uint64_t *)(0x8e580000 + 0x1970)) + (v10_7db0 >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a)));  /* 0x100ee7dfc */
    goto *(v8_7dfc);  /* unresolved indirect jump */  /* 0x100ee7e04 */
    /* 0x100ee7e48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a34) = ((0x345c0000 | ~ 0xffbfbdfc + 0x1720cbdfc) >> (*(uint32_t *)(0x19008f61a)) < 0xc97d0000 ? 1 : 0);  /* 0x100ee7e60 */
    uint64_t v8_7e68 = *(uint64_t *)((*(uint64_t *)(0x8e580000 + 0x1960)) + ((0x345c0000 | ~ 0xffbfbdfc + 0x1720cbdfc) >> (*(uint32_t *)(0x19008f61a)) < 0xc97d0000 ? 1 : 0));  /* 0x100ee7e68 */
    goto *(v8_7e68);  /* unresolved indirect jump */  /* 0x100ee7e74 */
    uint64_t t_7e80 = sub_100f04350(*(uint32_t *)(0x19008f61a) + 0x101933000, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x8e7a461a, a4, a5);  /* 0x100ee7e80 */
    uint64_t t_7ed4 = sub_100f04350(*(uint32_t *)(0x19008f61a) + 0x101933000, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x8e7a461a, a4, a5);  /* 0x100ee7ed4 */
    *(uint64_t *)(frame + 0x1a24) = ((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0);  /* 0x100ee7ed8 */
    uint64_t v8_7ee0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1950)) + ((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0));  /* 0x100ee7ee0 */
    goto *(v8_7ee0);  /* unresolved indirect jump */  /* 0x100ee7ee8 */
    uint64_t v8_7eec = (*(uint64_t *)((*(uint64_t *)(0x8e580000 + 0x1980)) + ((v10_7db0 >> (*(uint32_t *)(0x19008f61a))) != 0x81a80000 ? 1 : 0))) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee7eec */
    *(uint64_t *)(frame + 0x15a4) = v8_7eec;  /* 0x100ee7ef0 */
    uint64_t v8_7ef4 = *(uint64_t *)(((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0) + 0x14d0);  /* 0x100ee7ef4 */
    uint64_t v9_7ef8 = (*(uint64_t *)((*(uint64_t *)(0x8e580000 + 0x1980)) + ((v10_7db0 >> (*(uint32_t *)(0x19008f61a))) != 0x81a80000 ? 1 : 0))) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee7ef8 */
    goto *(*(uint64_t *)(v8_7ef4 + v9_7ef8));  /* unresolved indirect jump */  /* 0x100ee7f04 */
    /* 0x100ee7f34: umull x8, w8, w9 */
    /* 0x100ee7f50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1584) = ((0x9e5007df >> (*(uint32_t *)(0x19008f61a))) * 0x692b0000 >> (*(uint32_t *)(0x19008f61a)) < 0x81df0000 ? 1 : 0);  /* 0x100ee7f68 */
    uint64_t v9_7f6c = *(uint64_t *)(((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0) + 0x14b0);  /* 0x100ee7f6c */
    uint64_t v8_7f70 = *(uint64_t *)(v9_7f6c + ((0x9e5007df >> (*(uint32_t *)(0x19008f61a))) * 0x692b0000 >> (*(uint32_t *)(0x19008f61a)) < 0x81df0000 ? 1 : 0));  /* 0x100ee7f70 */
    goto *(v8_7f70);  /* unresolved indirect jump */  /* 0x100ee7f78 */
    /* 0x100ee7f7c: stlrb wzr, [x28] */
    goto L_100eeb4a0;  /* 0x100ee7f80 */
L_100ee7f84:;
    *(uint64_t *)(frame + 0x11b4) = ((*(uint32_t *)(v8_7f70 + 0xbb0)) / (*(uint32_t *)(v9_7f6c + 0xbb4)) * 0xa2530000 & 0x927e0000 != 0xd99c0000 ? 1 : 0);  /* 0x100ee7fbc */
    uint64_t v12_7fc0 = *(uint64_t *)(((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0) + 0x10e0);  /* 0x100ee7fc0 */
    uint64_t v11_7fc4 = *(uint64_t *)(v12_7fc0 + ((*(uint32_t *)(v8_7f70 + 0xbb0)) / (*(uint32_t *)(v9_7f6c + 0xbb4)) * 0xa2530000 & 0x927e0000 != 0xd99c0000 ? 1 : 0));  /* 0x100ee7fc4 */
    goto *(v11_7fc4);  /* unresolved indirect jump */  /* 0x100ee7fcc */
    id r_7fdc = objc_msgSend(0x57330000, *(uint64_t *)(0xf6fb0000 + 0x350));  /* 0x100ee7fdc */
    uint64_t t_7fe4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7fdc);  /* 0x100ee7fe4 */
    uint64_t v9_8040 = (0x810f27a1 / 0x36df2656) | 0xe05a0000 | 0x56e20000 madd (0x810f27a1 / 0x36df2656) | 0xe05a0000 & 0x56e20000 + 0x6c090000;  /* 0x100ee8040 */
    *(uint64_t *)(frame + 0x11b4) = (v9_8040 < 0x4f740000 ? 1 : 0);  /* 0x100ee8058 */
    uint64_t v14_809c = ((0xde7a0000 & ~ (0x3d84a2c3 / 0x3f8d8971)) | (0x3d84a2c3 / 0x3f8d8971) & ~ 0xde7a0000 ^ 0x40730000 & 0xd1730000 != 0xfded0000 ? 1 : 0);  /* 0x100ee809c */
    *(uint64_t *)(frame + 0x11a4) = v14_809c;  /* 0x100ee80a0 */
    uint64_t v15_80a4 = *(uint64_t *)(((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0) + 0x10c0);  /* 0x100ee80a4 */
    goto *(*(uint64_t *)(v15_80a4 + v14_809c));  /* unresolved indirect jump */  /* 0x100ee80b0 */
    uint64_t t_80b8 = sub_100eddc08(t_7fe4, *(uint64_t *)(0xf6fb0000 + 0x350), sp + (*(uint32_t *)(0x19008f61a)), 0x8e7a461a, a4, a5);  /* 0x100ee80b8 */
    *(uint64_t *)(frame + 0x1194) = 0x0;  /* 0x100ee8124 */
    uint64_t v9_8128 = *(uint64_t *)(((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0) + 0x10b0);  /* 0x100ee8128 */
    goto *(*(uint64_t *)(v9_8128 + 0x0));  /* unresolved indirect jump */  /* 0x100ee8134 */
    _objc_release(t_7fe4);  /* 0x100ee813c */
    _objc_release(t_7fe4);  /* 0x100ee8180 */
    *(uint64_t *)(frame + 0x1184) = 0x0;  /* 0x100ee8184 */
    uint64_t v8_8188 = *(uint64_t *)(((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0) + 0x10a0);  /* 0x100ee8188 */
    goto *(*(uint64_t *)(v8_8188 + 0x0));  /* unresolved indirect jump */  /* 0x100ee8194 */
    *(uint64_t *)(frame + 0xb64) = 0;  /* 0x100ee8198 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xa80)) + 0));  /* unresolved indirect jump */  /* 0x100ee81ac */
    /* 0x100ee8218: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x8d4) = ((0xd4696d389ff70000 >> (*(uint32_t *)(0x19008f61a))) == 0x26130000 ? 1 : 0);  /* 0x100ee8230 */
    uint64_t v10_823c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x7f0)) + ((0xd4696d389ff70000 >> (*(uint32_t *)(0x19008f61a))) == 0x26130000 ? 1 : 0));  /* 0x100ee823c */
    goto *(v10_823c);  /* unresolved indirect jump */  /* 0x100ee8244 */
    *(uint64_t *)(frame + 0xe64) = ((0x85d30000 & ~ 0x0) | (0x0 & ~ 0x85d30000) ^ 0x80a10000 | ~ (0x0 | ~ 0x5720000) + 0x1e9c0000 > 0xaa100000 ? 1 : 0);  /* 0x100ee82d8 */
    uint64_t v8_82e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xd80)) + ((0x85d30000 & ~ 0x0) | (0x0 & ~ 0x85d30000) ^ 0x80a10000 | ~ (0x0 | ~ 0x5720000) + 0x1e9c0000 > 0xaa100000 ? 1 : 0));  /* 0x100ee82e4 */
    goto *(v8_82e4);  /* unresolved indirect jump */  /* 0x100ee82ec */
L_100ee82f0:;
    /* 0x100ee8314: umull x9, w8, w9 */
    /* 0x100ee8330: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x964) = 0x1;  /* 0x100ee8350 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x880)) + 0x1));  /* unresolved indirect jump */  /* 0x100ee8364 */
    _objc_release(0x66390000);  /* 0x100ee836c */
    /* 0x100ee838c: umull x8, w8, w9 */
    uint64_t v8_83a8 = (0xf6fe3dfd >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a)) | (0xf6fe3dfd >> (*(uint32_t *)(0x19008f61a))) & ~ 0x9f340000;  /* 0x100ee83a8 */
    _objc_release(0x66390000);  /* 0x100ee83d8 */
    *(uint64_t *)(frame + 0x954) = ((v8_83a8 & 0xbf070000) | (v8_83a8 & ~ 0xbf070000) != 0x9ea0000 ? 1 : 0);  /* 0x100ee83dc */
    uint64_t v8_83e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x870)) + ((v8_83a8 & 0xbf070000) | (v8_83a8 & ~ 0xbf070000) != 0x9ea0000 ? 1 : 0));  /* 0x100ee83e8 */
    goto *(v8_83e8);  /* unresolved indirect jump */  /* 0x100ee83f0 */
    goto L_100eebeb0;  /* 0x100ee83f4 */
L_100ee83f8:;
    uint64_t v1_83fc = *(uint64_t *)(((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0) + 0x6f0);  /* 0x100ee83fc */
    id r_8400 = objc_msgSend(*(uint64_t *)(0x66390000 + 0x328), v1_83fc);  /* 0x100ee8400 */
    uint64_t v1_8448 = *(uint64_t *)(((0x28e6173838140000 & ~ 0x53e60000) | ~ (0x28e6173838140000 | ~ 0x53e60000) >= 0x15a30000 ? 1 : 0) + 0x6f0);  /* 0x100ee8448 */
    id r_844c = objc_msgSend(*(uint64_t *)(0x66390000 + 0x328), v1_8448);  /* 0x100ee844c */
    *(uint64_t *)(frame + 0x1914) = 0x0;  /* 0x100ee8450 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1830)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee8460 */
    *(uint64_t *)(frame + 0x1904) = (r_844c == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee846c */
    uint64_t v8_8478 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1820)) + (r_844c == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100ee8478 */
    goto *(v8_8478);  /* unresolved indirect jump */  /* 0x100ee8490 */
    uint64_t t_84a8 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)), 0x8e7a461a, a4, a5);  /* 0x100ee84a8 */
    uint64_t t_84b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_84a8);  /* 0x100ee84b0 */
    uint64_t t_84b8 = sub_100eddc08(t_84b0, *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)), 0x8e7a461a, a4, a5);  /* 0x100ee84b8 */
    _objc_release(t_84b0);  /* 0x100ee84c0 */
    goto L_100eeb4a0;  /* 0x100ee84c4 */
L_100ee84c8:;
    *(uint64_t *)(frame + 0x18d4) = 0x0;  /* 0x100ee8510 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x17f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee8524 */
    _objc_release(0xfb2e0000);  /* 0x100ee8530 */
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x100ee8570 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x6e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee8580 */
    _objc_release(0xfb2e0000);  /* 0x100ee8588 */
    _objc_release(0xfb2e0000);  /* 0x100ee85d8 */
    *(uint64_t *)(frame + 0xd34) = 0x1;  /* 0x100ee85e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xc50)) + 0x1));  /* unresolved indirect jump */  /* 0x100ee85f4 */
    uint64_t t_85f8 = sub_100edddac(*(uint64_t *)(0x73940000 + 0x318), *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)), 0x8e7a461a, a4, a5);  /* 0x100ee85f8 */
    *(uint64_t *)(0x73940000 + 0x318) = 0;  /* 0x100ee8600 */
    _objc_release(*(uint64_t *)(0x73940000 + 0x318));  /* 0x100ee8604 */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100ee860c */
    /* 0x100ee8618: stlrb wzr, [x8] */
    /* 0x100ee8624: stlrb wzr, [x8] */
    goto L_100ee9808;  /* 0x100ee8628 */
L_100ee862c:;
    uint64_t v12_864c = 0x62210000 & ~ (0x89899e18 | ~ (*(uint32_t *)(0x19008f61a) + 0x102082000)) & (*(uint32_t *)(0x19008f61a) + 0x102082000) | ~ 0x89899e18;  /* 0x100ee864c */
    uint64_t v11_8650 = 0x62210000 | ~ (0x89899e18 | ~ (*(uint32_t *)(0x19008f61a) + 0x102082000)) & (*(uint32_t *)(0x19008f61a) + 0x102082000) | ~ 0x89899e18;  /* 0x100ee8650 */
    *(uint64_t *)(frame + 0x14f4) = ((v12_864c + v11_8650) | 0xba190000 madd (v12_864c + v11_8650) & 0xba190000 != 0x14e10000 ? 1 : 0);  /* 0x100ee8684 */
    uint64_t v11_868c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v15_80a4 + v14_809c)) + 0x1410)) + ((v12_864c + v11_8650) | 0xba190000 madd (v12_864c + v11_8650) & 0xba190000 != 0x14e10000 ? 1 : 0));  /* 0x100ee868c */
    goto *(v11_868c);  /* unresolved indirect jump */  /* 0x100ee8694 */
    *(uint64_t *)(frame + 0x1044) = 0;  /* 0x100ee8698 */
    goto *(*(uint64_t *)(0x49963a07c0902d29));  /* unresolved indirect jump */  /* 0x100ee86a8 */
    *(uint64_t *)(frame + 0xc64) = ((*(uint64_t *)(0x49963a07c0902d29) + 0x48660000) != 0xa80b0000 ? 1 : 0);  /* 0x100ee86ec */
    uint64_t v9_86f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xb80)) + ((*(uint64_t *)(0x49963a07c0902d29) + 0x48660000) != 0xa80b0000 ? 1 : 0));  /* 0x100ee86f8 */
    goto *(v9_86f8);  /* unresolved indirect jump */  /* 0x100ee8700 */
    uint64_t t_8718 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)), 0x8e7a461a, a4, a5);  /* 0x100ee8718 */
    uint64_t t_8720 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8718);  /* 0x100ee8720 */
    /* 0x100ee8758: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc54) = ((0xfaa0dc >> (*(uint32_t *)(0x19008f61a))) != 0xa3a80000 ? 1 : 0);  /* 0x100ee8770 */
    uint64_t v8_877c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xb70)) + ((0xfaa0dc >> (*(uint32_t *)(0x19008f61a))) != 0xa3a80000 ? 1 : 0));  /* 0x100ee877c */
    goto *(v8_877c);  /* unresolved indirect jump */  /* 0x100ee8784 */
    __Block_object_dispose(0x2e510000, *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100ee8794 */
    goto L_100ee5f00;  /* 0x100ee8798 */
L_100ee879c:;
    /* 0x100ee87c0: umull x10, w9, w10 */
    uint64_t v9_87d8 = 0x9da0000 | (0xb480000 >> (*(uint32_t *)(0x19008f61a))) + (0xb480000 >> (*(uint32_t *)(0x19008f61a)) - 0x144adc9c893e70a1);  /* 0x100ee87d8 */
    *(uint64_t *)(frame + 0xab4) = ((v9_87d8 & ~ 0xc3570000) - (0xc3570000 & ~ 0x9da0000) < 0x8e340000 ? 1 : 0);  /* 0x100ee8800 */
    uint64_t v9_8808 = *(uint64_t *)((*(uint64_t *)((v12_864c + v11_8650) & 0xba190000 + 0x19f0)) + ((v9_87d8 & ~ 0xc3570000) - (0xc3570000 & ~ 0x9da0000) < 0x8e340000 ? 1 : 0));  /* 0x100ee8808 */
    goto *(v9_8808);  /* unresolved indirect jump */  /* 0x100ee8818 */
    /* 0x100ee881c: ldarb wzr, [x12] */
    /* 0x100ee8854: umull x9, w9, w10 */
    /* 0x100ee886c: ldarb w9, [x12] */
    *(uint64_t *)(frame + 0xaa4) = ((0x68ee5fdb / 0x4e36f079) + 0x126f0000 & ~ 0xa9d40000 >> (*(uint32_t *)(0x19008f61a)) < 0x77350000 ? 1 : 0);  /* 0x100ee8870 */
    uint64_t v10_8878 = *(uint64_t *)((*(uint64_t *)((v12_864c + v11_8650) & 0xba190000 + 0x19e0)) + ((0x68ee5fdb / 0x4e36f079) + 0x126f0000 & ~ 0xa9d40000 >> (*(uint32_t *)(0x19008f61a)) < 0x77350000 ? 1 : 0));  /* 0x100ee8878 */
    goto *(v10_8878);  /* unresolved indirect jump */  /* 0x100ee8880 */
    *(uint64_t *)(frame + 0x1ab4) = (0x68ee5fdb / 0x4e36f079) + 0x126f0000 & ~ 0xa9d40000 >> (*(uint32_t *)(0x19008f61a)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee8888 */
    uint64_t v8_8894 = *(uint64_t *)((*(uint64_t *)((v12_864c + v11_8650) & 0xba190000 + 0x19d0)) + (0x68ee5fdb / 0x4e36f079) + 0x126f0000 & ~ 0xa9d40000 >> (*(uint32_t *)(0x19008f61a)) & (*(uint32_t *)(0x19008f61a)));  /* 0x100ee8894 */
    goto *(v8_8894);  /* unresolved indirect jump */  /* 0x100ee889c */
    /* 0x100ee88ac: ldarb w8, [x8] */
    *(uint64_t *)(frame + 0x1aa4) = (*(uint32_t *)(0x19008f61a) + 0x102082000) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee88b4 */
    uint64_t v8_88c0 = *(uint64_t *)((*(uint64_t *)((v12_864c + v11_8650) & 0xba190000 + 0x19c0)) + (*(uint32_t *)(0x19008f61a) + 0x102082000) & (*(uint32_t *)(0x19008f61a)));  /* 0x100ee88c0 */
    goto *(v8_88c0);  /* unresolved indirect jump */  /* 0x100ee88c8 */
    /* 0x100ee88d4: ldarb w8, [x22] */
    *(uint64_t *)(frame + 0x1a94) = v8_88c0 & (*(uint32_t *)(0x19008f61a));  /* 0x100ee88dc */
    goto *(*(uint64_t *)((*(uint64_t *)((v12_864c + v11_8650) & 0xba190000 + 0x19b0)) + v8_88c0 & (*(uint32_t *)(0x19008f61a))));  /* unresolved indirect jump */  /* 0x100ee88f0 */
    /* 0x100ee88fc: ldarb w8, [x8] */
    *(uint64_t *)(frame + 0x1a84) = (*(uint32_t *)(0x19008f61a) + 0x102082000) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee8904 */
    uint64_t v8_8910 = *(uint64_t *)((*(uint64_t *)((v12_864c + v11_8650) & 0xba190000 + 0x19a0)) + (*(uint32_t *)(0x19008f61a) + 0x102082000) & (*(uint32_t *)(0x19008f61a)));  /* 0x100ee8910 */
    goto *(v8_8910);  /* unresolved indirect jump */  /* 0x100ee8918 */
    *(uint64_t *)(frame + 0x1a74) = 0;  /* 0x100ee892c */
    goto *(*(uint64_t *)(*(uint64_t *)((v12_864c + v11_8650) & 0xba190000 + 0x1990)));  /* unresolved indirect jump */  /* 0x100ee893c */
    *(uint64_t *)(frame + 0x1224) = ((0xb20c0000 | ~ 0x63450000) & ~ 0x22040000 * 0x307f0000 < 0x16840000 ? 1 : 0);  /* 0x100ee8988 */
    switch (((0xb20c0000 | ~ 0x63450000) & ~ 0x22040000 * 0x307f0000 < 0x16840000 ? 1 : 0)) {  /* table 0x0 */  /* 0x100ee8998 */
    }
    id r_89a8 = [0x73940000 reason:sp + (*(uint32_t *)(0x19008f61a))];  /* 0x100ee89a8 */
    uint64_t t_89b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_89a8);  /* 0x100ee89b0 */
    *(uint64_t *)(frame + 0x1214) = (t_89b0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee89c0 */
    switch ((t_89b0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)) {  /* table 0x0 */  /* 0x100ee89d4 */
    }
    uint64_t t_89e8 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)), 0x8e7a461a, a4, a5);  /* 0x100ee89e8 */
    uint64_t t_89f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_89e8);  /* 0x100ee89f0 */
    *(uint64_t *)(frame + 0x1204) = ((0x2f620000 & ~ 0x1eff36d10000000) | 0x10000000 == 0xbf9c0000 ? 1 : 0);  /* 0x100ee8a80 */
    *(uint64_t *)(frame + 0x11f4) = ((0x67400a40 & ~ 0x59330000) << (*(uint32_t *)(0x19008f61a)) - 0x3e730a40 & 0x10200000 > 0xfdc90000 ? 1 : 0);  /* 0x100ee8ac8 */
    uint64_t v13_8ad0 = dispatch_table_9998cd1fe97077cc[((0x67400a40 & ~ 0x59330000) << (*(uint32_t *)(0x19008f61a)) - 0x3e730a40 & 0x10200000 > 0xfdc90000 ? 1 : 0)];  /* 0x100ee8ad0 */
    goto *(v13_8ad0);  /* unresolved indirect jump */  /* 0x100ee8ad8 */
    *(uint64_t *)(frame + 0x11d4) = 0x1;  /* 0x100ee8b38 */
    switch (0x1) {  /* table 0x9a9c89b1bb3b01bb */  /* 0x100ee8b54 */
    }
    /* 0x100ee8b84: eon w9, w9, w10 */
    uint64_t v8_8b88 = (0xd01262f0 | ~ 0xd05a577b) & ~ (0xd01262f0 & ~ 0xd05a577b) & ~ (0xd01262f0 | ~ 0xd05a577b) & ~ (0xd01262f0 & ~ 0xd05a577b);  /* 0x100ee8b88 */
    *(uint64_t *)(frame + 0x1074) = ((v8_8b88 ^ 0x9f5f0000) > 0x76f90000 ? 1 : 0);  /* 0x100ee8ba8 */
    switch (((v8_8b88 ^ 0x9f5f0000) > 0x76f90000 ? 1 : 0)) {  /* table 0xef30a8fc57f2b685 */  /* 0x100ee8bb8 */
    }
    *(uint64_t *)(frame + 0x1044) = 0;  /* 0x100ee8bc0 */
    goto *(*(uint64_t *)(0x49963a07c0902d29));  /* unresolved indirect jump */  /* 0x100ee8bd0 */
    _objc_release(sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100ee8bd8 */
    uint64_t v8_8c20 = (0xf6376884 / 0xf88536f7) | 0x29700000 madd (0xf6376884 / 0xf88536f7) & 0x29700000 & ~ 0x7ea80000 << (*(uint32_t *)(0x19008f61a));  /* 0x100ee8c20 */
    uint64_t v8_8c3c = (v8_8c20 - (0xf6376884 / 0xf88536f7) | 0x29700000 madd (0xf6376884 / 0xf88536f7) & 0x29700000 ^ 0x7ea80000) + 0xaf2e0000 - 0x34dd0000;  /* 0x100ee8c3c */
    _objc_release(sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100ee8c58 */
    *(uint64_t *)(frame + 0x1034) = ((v8_8c3c - 0xaf2e0000) != 0x6780000 ? 1 : 0);  /* 0x100ee8c5c */
    switch (((v8_8c3c - 0xaf2e0000) != 0x6780000 ? 1 : 0)) {  /* table 0x67bd2b5c2d49fb60 */  /* 0x100ee8c6c */
    }
L_100ee8c70:;
    uint64_t v10_8cbc = (0x58c65d95 & ~ 0x335d27fc) << (*(uint32_t *)(0x19008f61a)) - 0x6b9b7a69 | 0xb9db0000 * 0x91a90000 | ~ 0x6a580000 * (0x58c65d95 & ~ 0x335d27fc) << (*(uint32_t *)(0x19008f61a)) - 0x6b9b7a69 | 0xb9db0000 * 0x91a90000 & ~ 0x6a580000;  /* 0x100ee8cbc */
    uint64_t v8_8cc8 = (0x58c65d95 & ~ 0x335d27fc) << (*(uint32_t *)(0x19008f61a)) - 0x6b9b7a69 | 0xb9db0000 * 0x91a90000 | 0x6a580000 madd (0x58c65d95 & ~ 0x335d27fc) << (*(uint32_t *)(0x19008f61a)) - 0x6b9b7a69 | 0xb9db0000 * 0x91a90000 & 0x6a580000;  /* 0x100ee8cc8 */
    *(uint64_t *)(frame + 0x1014) = (v8_8cc8 == 0xb30d0000 ? 1 : 0);  /* 0x100ee8cdc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xf30)) + (v8_8cc8 == 0xb30d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee8cf0 */
    /* 0x100ee8d28: umull x11, w11, w12 */
    uint64_t v11_8d48 = (0x6172f24e30298527 >> (*(uint32_t *)(0x19008f61a))) + 0xa9a10000 - (0x6172f24e30298527 >> (*(uint32_t *)(0x19008f61a))) & 0xa9200000;  /* 0x100ee8d48 */
    *(uint64_t *)(frame + 0xc94) = (v11_8d48 > 0x78060000 ? 1 : 0);  /* 0x100ee8d5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xbb0)) + (v11_8d48 > 0x78060000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee8d70 */
    _objc_release(*(uint32_t *)(0x19008f61a) + 0x102082000);  /* 0x100ee8d80 */
    goto L_100eeacf4;  /* 0x100ee8d84 */
L_100ee8d88:;
    *(uint64_t *)(frame + 0x1254) = ((0xc2d43e07 & ~ 0xa4bcf774 - 0x1293d077a) * 0xbd470000 | 0xaca80000 - 0x969a0000 > 0x93b10000 ? 1 : 0);  /* 0x100ee8dec */
    uint64_t v8_8df8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1170)) + ((0xc2d43e07 & ~ 0xa4bcf774 - 0x1293d077a) * 0xbd470000 | 0xaca80000 - 0x969a0000 > 0x93b10000 ? 1 : 0));  /* 0x100ee8df8 */
    goto *(v8_8df8);  /* unresolved indirect jump */  /* 0x100ee8e00 */
    _objc_begin_catch(0, *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100ee8e08 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100ee8e10 */
    /* 0x100ee8e4c: umull x8, w8, w9 */
    uint64_t v9_8e54 = (0xff35bffd & ~ 0xb0189e4) & ~ 0xdb400000 | ~ (0xff35bffd & ~ 0xb0189e4) | 0xdb400000 >> (*(uint32_t *)(0x19008f61a)) & ~ 0xcdb70000;  /* 0x100ee8e54 */
    uint64_t v10_8e58 = (0xff35bffd & ~ 0xb0189e4) & ~ 0xdb400000 | ~ (0xff35bffd & ~ 0xb0189e4) | 0xdb400000 >> (*(uint32_t *)(0x19008f61a)) | ~ 0xcdb70000;  /* 0x100ee8e58 */
    uint64_t v10_8e64 = (0xff35bffd & ~ 0xb0189e4) & ~ 0xdb400000 | ~ (0xff35bffd & ~ 0xb0189e4) | 0xdb400000 >> (*(uint32_t *)(0x19008f61a)) & 0xcdb70000;  /* 0x100ee8e64 */
    uint64_t v8_8e68 = (0xff35bffd & ~ 0xb0189e4) & ~ 0xdb400000 | ~ (0xff35bffd & ~ 0xb0189e4) | 0xdb400000 >> (*(uint32_t *)(0x19008f61a)) | 0xcdb70000;  /* 0x100ee8e68 */
    _objc_begin_catch(0, *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100ee8e84 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100ee8e8c */
    *(uint64_t *)(frame + 0x1244) = ((v8_8e68 madd v10_8e64) > 0x166b0000 ? 1 : 0);  /* 0x100ee8e98 */
    uint64_t v8_8ea0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1160)) + ((v8_8e68 madd v10_8e64) > 0x166b0000 ? 1 : 0));  /* 0x100ee8ea0 */
    goto *(v8_8ea0);  /* unresolved indirect jump */  /* 0x100ee8ea8 */
    uint64_t t_8ec4 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)), 0x8e7a461a, a4, a5);  /* 0x100ee8ec4 */
    uint64_t t_8ecc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8ec4);  /* 0x100ee8ecc */
    /* 0x100ee8f34: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1234) = ((0xf93984fab0980000 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) | 0xbf170000 > 0x2adf0000 ? 1 : 0);  /* 0x100ee8f58 */
    uint64_t v10_8f60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1150)) + ((0xf93984fab0980000 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) | 0xbf170000 > 0x2adf0000 ? 1 : 0));  /* 0x100ee8f60 */
    goto *(v10_8f60);  /* unresolved indirect jump */  /* 0x100ee8f68 */
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x100ee8fa8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_8ecc + 0x6e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee8fc0 */
    *(uint64_t *)(frame + 0x7b4) = 0x0;  /* 0x100ee9004 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_8ecc + 0x6d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee9014 */
    *(uint64_t *)(frame + 0x7b4) = 0x0;  /* 0x100ee9058 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_8ecc + 0x6d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ee9068 */
    goto L_100ee5f00;  /* 0x100ee906c */
L_100ee9070:;
    uint64_t t_9088 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)), 0x8e7a461a, a4, a5);  /* 0x100ee9088 */
    uint64_t t_9090 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9088);  /* 0x100ee9090 */
    /* 0x100ee90d4: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xaa4) = ((0x61d50000 & ~ (0xef931589 / 0x9064f998) >> (*(uint32_t *)(0x19008f61a))) + 0x70030000 < 0x36be0000 ? 1 : 0);  /* 0x100ee9104 */
    uint64_t v12_9110 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x9c0)) + ((0x61d50000 & ~ (0xef931589 / 0x9064f998) >> (*(uint32_t *)(0x19008f61a))) + 0x70030000 < 0x36be0000 ? 1 : 0));  /* 0x100ee9110 */
    goto *(v12_9110);  /* unresolved indirect jump */  /* 0x100ee9118 */
    *(uint64_t *)(frame + 0xb84) = ((0x6555e036c4d85bbc | ~ 0x96800000) == 0xa20d0000 ? 1 : 0);  /* 0x100ee919c */
    uint64_t v8_91a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xaa0)) + ((0x6555e036c4d85bbc | ~ 0x96800000) == 0xa20d0000 ? 1 : 0));  /* 0x100ee91a8 */
    goto *(v8_91a8);  /* unresolved indirect jump */  /* 0x100ee91b4 */
    [*(uint64_t *)(0 + 0x318) pS8mK4vN2q:sp + (*(uint32_t *)(0x19008f61a))];  /* 0x100ee91c0 */
    [*(uint64_t *)(0 + 0x318) pS8mK4vN2q:sp + (*(uint32_t *)(0x19008f61a))];  /* 0x100ee9238 */
    *(uint64_t *)(frame + 0xb74) = ((0xf6dd9af3ad210000 & ~ 0xf6dd9af3ad210000) == 0x96f80000 ? 1 : 0);  /* 0x100ee923c */
    uint64_t v8_9248 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xa90)) + ((0xf6dd9af3ad210000 & ~ 0xf6dd9af3ad210000) == 0x96f80000 ? 1 : 0));  /* 0x100ee9248 */
    goto *(v8_9248);  /* unresolved indirect jump */  /* 0x100ee9250 */
    *(uint64_t *)(0x101e32e80) = 0;  /* 0x100ee9258 */
    *(uint64_t *)(0x101e32e80) = 0;  /* 0x100ee9260 */
    uint64_t t_928c = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)), 0x8e7a461a, a4, a5);  /* 0x100ee928c */
    uint64_t t_9294 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_928c);  /* 0x100ee9294 */
    /* 0x100ee92a4: fmov d0, d8 */
    uint64_t t_92b4 = sub_100efd770(0xad210000, *(uint32_t *)(*(uint64_t *)(frame + 0x30)), t_9294, 0x101e32e80, 0x101e32e80, a5);  /* 0x100ee92b4 */
    *(uint64_t *)(frame + 0xdd4) = *(uint32_t *)(0x19008f61a);  /* 0x100ee92c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xcf0)) + 0x8));  /* unresolved indirect jump */  /* 0x100ee92dc */
    _objc_release(t_9294);  /* 0x100ee92e4 */
    /* 0x100ee931c: umull x8, w8, w9 */
    _objc_release(t_9294);  /* 0x100ee9338 */
    *(uint64_t *)(frame + 0xdc4) = ((0xeeed0000 >> (*(uint32_t *)(0x19008f61a))) > 0xc21a0000 ? 1 : 0);  /* 0x100ee933c */
    uint64_t v8_9348 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xce0)) + ((0xeeed0000 >> (*(uint32_t *)(0x19008f61a))) > 0xc21a0000 ? 1 : 0));  /* 0x100ee9348 */
    goto *(v8_9348);  /* unresolved indirect jump */  /* 0x100ee9350 */
    *(uint64_t *)(frame + 0xdb4) = t_92b4;  /* 0x100ee9354 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xcd0)) + t_92b4));  /* unresolved indirect jump */  /* 0x100ee9368 */
    uint64_t v12_93d4 = (0xbd960000 & ~ (0x89d2aeb1 | ~ 0x34a9f670 + 0x34a9f670) + (*(uint32_t *)(0x19008f61a)) ^ 0xcc2f0000 + 0x7f930000) | (0x89d2aeb1 | ~ 0x34a9f670 + 0x34a9f670) + (*(uint32_t *)(0x19008f61a)) ^ 0xcc2f0000 + 0x7f930000 & ~ 0xbd960000;  /* 0x100ee93d4 */
    uint64_t v12_93f0 = (v12_93d4 ^ 0xa1230000) | ~ (0x89d2aeb1 | ~ 0x34a9f670 + 0x34a9f670) + (*(uint32_t *)(0x19008f61a)) ^ 0xcc2f0000 + 0x7f930000 | ~ 0x1cb50000;  /* 0x100ee93f0 */
    *(uint64_t *)(frame + 0xda4) = (v12_93f0 < 0xe2f10000 ? 1 : 0);  /* 0x100ee9404 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xcc0)) + (v12_93f0 < 0xe2f10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee9418 */
    *(uint64_t *)(0x60480000) = 0;  /* 0x100ee9420 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x10)) = 0;  /* 0x100ee9424 */
    uint64_t t_9450 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), t_9294, 0x101e32e80, 0x101e32e80, a5);  /* 0x100ee9450 */
    uint64_t t_9458 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9450);  /* 0x100ee9458 */
    *(uint64_t *)(frame + 0xce4) = *(uint32_t *)(0x19008f61a);  /* 0x100ee9474 */
    uint64_t v15_94c0 = (0x76a20000 & ~ (0x6ffcfa4d / 0xe3f38ff8)) | (0x6ffcfa4d / 0xe3f38ff8) & ~ 0x76a20000 ^ (0x76a20000 & ~ 0xbc970000) | (0xbc970000 & ~ 0x76a20000);  /* 0x100ee94c0 */
    *(uint64_t *)(frame + 0xcd4) = ((v15_94c0 | ~ (0x6ffcfa4d / 0xe3f38ff8) | ~ 0xbc970000) + 0x4c810000 & 0x91070000 > 0x8ff80000 ? 1 : 0);  /* 0x100ee94dc */
    uint64_t v15_94e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xbf0)) + ((v15_94c0 | ~ (0x6ffcfa4d / 0xe3f38ff8) | ~ 0xbc970000) + 0x4c810000 & 0x91070000 > 0x8ff80000 ? 1 : 0));  /* 0x100ee94e8 */
    goto *(v15_94e8);  /* unresolved indirect jump */  /* 0x100ee94f0 */
    /* 0x100ee94fc: fmov d0, d8 */
    uint64_t t_9508 = sub_100efd770(t_92b4, *(uint32_t *)(a0), t_9458, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100ee9508 */
    /* 0x100ee9534: umull x8, w8, w9 */
    uint64_t v8_9560 = ((0xf69be2c4 >> (*(uint32_t *)(0x19008f61a))) + (0xf69be2c4 >> (*(uint32_t *)(0x19008f61a))) ^ 0x0 - 0x6a5e0000 == 0x26990000 ? 1 : 0);  /* 0x100ee9560 */
    *(uint64_t *)(frame + 0xcc4) = v8_9560;  /* 0x100ee9564 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xbe0)) + v8_9560));  /* unresolved indirect jump */  /* 0x100ee9578 */
    _objc_release(t_9458);  /* 0x100ee9580 */
    /* 0x100ee95cc: umull x8, w8, w9 */
    _objc_release(t_9458);  /* 0x100ee95e8 */
    *(uint64_t *)(frame + 0xcb4) = ((0x2055762500000000 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) < 0x696c0000 ? 1 : 0);  /* 0x100ee95ec */
    uint64_t v8_95f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xbd0)) + ((0x2055762500000000 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) < 0x696c0000 ? 1 : 0));  /* 0x100ee95f8 */
    goto *(v8_95f8);  /* unresolved indirect jump */  /* 0x100ee9600 */
    *(uint64_t *)(frame + 0xca4) = t_9508;  /* 0x100ee9604 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xbc0)) + t_9508));  /* unresolved indirect jump */  /* 0x100ee9618 */
    /* 0x100ee9648: umull x8, w8, w9 */
    uint64_t v8_966c = (0x2aeeb4e3be27e823 >> (*(uint32_t *)(0x19008f61a))) + 0x714e0000 + (0x2aeeb4e3be27e823 >> (*(uint32_t *)(0x19008f61a))) + 0x714e0000 & 0x6acc0000 - 0x6acc0000;  /* 0x100ee966c */
    *(uint64_t *)(frame + 0xbb4) = (v8_966c < 0x593a0000 ? 1 : 0);  /* 0x100ee9680 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xad0)) + (v8_966c < 0x593a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee96ac */
    _objc_release(0x67490000);  /* 0x100ee96bc */
    *(uint64_t *)(frame + 0xad4) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee96c8 */
    uint64_t v8_96d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x9f0)) + ((*(uint32_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100ee96d4 */
    goto *(v8_96d4);  /* unresolved indirect jump */  /* 0x100ee96dc */
    _objc_release(0x67490000);  /* 0x100ee96ec */
    *(uint64_t *)(frame + 0xad4) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee96f8 */
    uint64_t v8_9704 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x9f0)) + ((*(uint32_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100ee9704 */
    goto *(v8_9704);  /* unresolved indirect jump */  /* 0x100ee970c */
    _objc_release(0x102082000);  /* 0x100ee9714 */
    _objc_release(0x102082000);  /* 0x100ee9764 */
    *(uint64_t *)(frame + 0xf84) = 0x0;  /* 0x100ee9768 */
    switch (0x0) {  /* table 0x0 */  /* 0x100ee9778 */
    }
    uint64_t v11_9784 = (*(uint32_t *)(0x9f30000 + 0xb60)) & (*(uint32_t *)((0x2aeeb4e3be27e823 >> (*(uint32_t *)(0x19008f61a))) + 0x714e0000 & 0x6acc0000 + 0xb64));  /* 0x100ee9784 */
    *(uint64_t *)(frame + 0x12c4) = ((0x2c9f0000 & ~ (v11_9784 ^ 0x20100000) | ~ dispatch_table_0[0x0]) == 0x24690000 ? 1 : 0);  /* 0x100ee97b8 */
    switch (((0x2c9f0000 & ~ (v11_9784 ^ 0x20100000) | ~ dispatch_table_0[0x0]) == 0x24690000 ? 1 : 0)) {  /* table 0x0 */  /* 0x100ee97c8 */
    }
    uint64_t t_97cc = sub_100edddac(0, *(uint32_t *)(a0), t_9458, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100ee97cc */
    *(uint64_t *)(0 + 0x318) = 0;  /* 0x100ee97d4 */
    _objc_release(*(uint64_t *)(0 + 0x318));  /* 0x100ee97d8 */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100ee97e0 */
    /* 0x100ee97ec: stlrb wzr, [x8] */
    /* 0x100ee97f8: stlrb wzr, [x8] */
    _objc_release(0x0);  /* 0x100ee9800 */
    _objc_end_catch(0, *(uint32_t *)(a0), t_9458);  /* 0x100ee9804 */
L_100ee9808:;
    *(uint64_t *)(frame + 0x844) = 0x1;  /* 0x100ee988c */
    *(uint64_t *)(frame + 0x834) = ((0xffffffffe7b4a876 & ~ 0x7a2c0000 - 0xffffffff854d50ec) madd 0x982f0000 > 0x576c0000 ? 1 : 0);  /* 0x100ee98dc */
    uint64_t v14_98e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x750)) + ((0xffffffffe7b4a876 & ~ 0x7a2c0000 - 0xffffffff854d50ec) madd 0x982f0000 > 0x576c0000 ? 1 : 0));  /* 0x100ee98e4 */
    goto *(v14_98e4);  /* unresolved indirect jump */  /* 0x100ee98ec */
    *(uint64_t *)(frame + 0xad4) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee98fc */
    uint64_t v8_9908 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x9f0)) + ((*(uint32_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100ee9908 */
    goto *(v8_9908);  /* unresolved indirect jump */  /* 0x100ee9910 */
    *(uint64_t *)(frame + 0x1264) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee9920 */
    uint64_t v8_992c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1180)) + ((*(uint32_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100ee992c */
    goto *(v8_992c);  /* unresolved indirect jump */  /* 0x100ee9934 */
    *(uint64_t *)(0x102082000 + 0x368) = 0x8008ee4400ec8960;  /* 0x100ee9940 */
    *(uint64_t *)(0x0 + 0x3b8) = 0x8008ee4400ec8960;  /* 0x100ee994c */
    *(uint64_t *)(0x102082000 + 0x360) = *(uint64_t *)(*(uint64_t *)(frame + 0x18));  /* 0x100ee9958 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3b0) = *(uint64_t *)(*(uint64_t *)(frame + 0x10));  /* 0x100ee9964 */
    /* 0x100ee9968: stlrb wzr, [x26] */
    uint64_t t_9970 = sub_100ef0838(*(uint64_t *)(0 + 0x318), *(uint32_t *)(a0), t_9458, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100ee9970 */
    uint64_t v8_999c = (0x100410d2 & ~ 0x67490000) - (0x67490000 & ~ 0x100410d2) + (0x100410d2 & ~ 0x67490000) - (0x67490000 & ~ 0x100410d2) ^ (*(uint32_t *)(a0));  /* 0x100ee999c */
    uint64_t v28_99bc = ((v8_999c - (0x100410d2 & ~ 0x67490000) - (0x67490000 & ~ 0x100410d2) & ~ (*(uint32_t *)(a0))) & 0xd5d00000 == 0xcb3e0000 ? 1 : 0);  /* 0x100ee99bc */
    *(uint64_t *)(0x102082000 + 0x368) = 0x8008ee4400ec8960;  /* 0x100ee99c8 */
    *(uint64_t *)(0x0 + 0x3b8) = 0x8008ee4400ec8960;  /* 0x100ee99d4 */
    *(uint64_t *)(0x102082000 + 0x360) = *(uint64_t *)(*(uint64_t *)(frame + 0x18));  /* 0x100ee99e0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3b0) = *(uint64_t *)(*(uint64_t *)(frame + 0x10));  /* 0x100ee99ec */
    /* 0x100ee99f0: stlrb wzr, [x26] */
    uint64_t t_99f8 = sub_100ef0838(*(uint64_t *)(0 + 0x318), *(uint32_t *)(a0), t_9458, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100ee99f8 */
    *(uint64_t *)(frame + 0xba4) = v28_99bc;  /* 0x100ee99fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xac0)) + v28_99bc));  /* unresolved indirect jump */  /* 0x100ee9a10 */
    *(uint64_t *)(frame + 0xb94) = t_99f8;  /* 0x100ee9a14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xab0)) + t_99f8));  /* unresolved indirect jump */  /* 0x100ee9a28 */
    *(uint64_t *)(frame + 0xb54) = 0x1;  /* 0x100ee9a90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xa70)) + 0x1));  /* unresolved indirect jump */  /* 0x100ee9aa4 */
    uint64_t v8_9aac = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xa70)) + 0x1)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100ee9aac */
    *(uint64_t *)(frame + 0xb04) = v8_9aac;  /* 0x100ee9ab0 */
    switch (v8_9aac) {  /* table 0x8008775c00edb5ec */  /* 0x100ee9ac0 */
    }
    /* 0x100ee9adc: bfxil w10, w11, #0, #4 */
    *(uint8_t *)(*(uint32_t *)(0x19008f61a) + 0x101e25000) = *(uint8_t *)(*(uint32_t *)(0x19008f61a) + 0x101e25000);  /* 0x100ee9ae0 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9aec */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x2)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9afc */
    uint64_t v10_9b14 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x3)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9b14 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x3) = v10_9b14 ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9b20 */
    uint64_t v10_9b34 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x4)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9b34 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x4) = v10_9b34;  /* 0x100ee9b38 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x5)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9b44 */
    uint64_t v10_9b5c = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x6)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9b5c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x6) = v10_9b5c ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9b68 */
    uint64_t v10_9b7c = (*(uint32_t *)(0x19008f61a)) | ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x7)) & (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x7)) | (*(uint32_t *)(0x19008f61a));  /* 0x100ee9b7c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x7) = v10_9b7c;  /* 0x100ee9b80 */
    uint64_t v10_9b94 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x8)) & (*(uint32_t *)(0x19008f61a)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x8)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9b94 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x8) = v10_9b94;  /* 0x100ee9b9c */
    uint64_t v10_9bb4 = (*(uint32_t *)(0x19008f61a)) | ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x9)) & (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x9)) | (*(uint32_t *)(0x19008f61a));  /* 0x100ee9bb4 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x9) = v10_9bb4;  /* 0x100ee9bb8 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xa)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9bc8 */
    uint64_t v10_9be0 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xb)) | (*(uint32_t *)(0x19008f61a)) & (*(uint32_t *)(0x19008f61a)) | ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xb));  /* 0x100ee9be0 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xb) = v10_9be0;  /* 0x100ee9be8 */
    uint64_t v12_9bf8 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xc)) - (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xc)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9bf8 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xc) = v12_9bf8 - (*(uint32_t *)(0x19008f61a));  /* 0x100ee9c00 */
    uint64_t v12_9c18 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xd)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9c18 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xd) = v12_9c18 ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9c24 */
    uint64_t v12_9c3c = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xe)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xe)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9c3c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xe) = v12_9c3c;  /* 0x100ee9c40 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xf)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9c4c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x10)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9c5c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x11)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9c68 */
    uint64_t v12_9c78 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x12)) & (*(uint32_t *)(0x19008f61a)) | (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x12));  /* 0x100ee9c78 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x12) = v12_9c78;  /* 0x100ee9c80 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x13)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9c8c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x14) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x14)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9c98 */
    uint64_t v11_9ca8 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x15)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x15)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9ca8 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x15) = v11_9ca8 ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9cb4 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x16) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x16)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9cc4 */
    uint64_t v11_9cdc = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x17)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x17)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9cdc */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x17) = v11_9cdc;  /* 0x100ee9ce0 */
    uint64_t v11_9cf8 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x18)) & (*(uint32_t *)(0x19008f61a)) | (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x18));  /* 0x100ee9cf8 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x18) = v11_9cf8;  /* 0x100ee9d00 */
    uint64_t v13_9d18 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x19)) & (*(uint32_t *)(0x19008f61a)) | (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x19));  /* 0x100ee9d18 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x19) = v13_9d18;  /* 0x100ee9d20 */
    uint64_t v13_9d2c = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1a)) - (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1a)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9d2c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1a) = v13_9d2c - (*(uint32_t *)(0x19008f61a));  /* 0x100ee9d34 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1b) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1b)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9d40 */
    uint64_t v13_9d58 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1c)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1c)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9d58 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1c) = v13_9d58 ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9d64 */
    uint64_t v13_9d78 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1d)) | (*(uint32_t *)(0x19008f61a)) & (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1d)) | (*(uint32_t *)(0x19008f61a));  /* 0x100ee9d78 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1d) = v13_9d78;  /* 0x100ee9d7c */
    uint64_t v14_9d94 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1e)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1e)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9d94 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1e) = v14_9d94;  /* 0x100ee9d98 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1f) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1f)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9da4 */
    uint64_t v14_9db0 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x20)) - (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x20)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9db0 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x20) = v14_9db0 + (*(uint32_t *)(0x19008f61a));  /* 0x100ee9db8 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x21) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x21)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9dc8 */
    uint64_t v14_9de8 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)(*(uint32_t *)(0x19008f61a) + 0x101e25000)) | (*(uint8_t *)(*(uint32_t *)(0x19008f61a) + 0x101e25000)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9de8 */
    *(uint8_t *)(*(uint32_t *)(0x19008f61a) + 0x101e25000) = v14_9de8;  /* 0x100ee9df4 */
    uint64_t v14_9e0c = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e0c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x1) = v14_9e0c ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e18 */
    /* 0x100ee9e28: bfxil w15, w14, #0, #7 */
    uint64_t v14_9e2c = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x2)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e2c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x2) = v14_9e2c;  /* 0x100ee9e30 */
    uint64_t v14_9e40 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x3)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e40 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x3) = v14_9e40 - (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e48 */
    uint64_t v14_9e60 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x4)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e60 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x4) = v14_9e60;  /* 0x100ee9e64 */
    uint64_t v10_9e70 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x5)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e70 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x5) = v10_9e70 - (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e78 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x6)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e84 */
    uint64_t v10_9e9c = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x7)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x7)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9e9c */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x7) = v10_9e9c;  /* 0x100ee9ea0 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x8)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9eb0 */
    uint64_t v10_9ec8 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x9)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9ec8 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x9) = v10_9ec8 ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9ed4 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xa)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9ee4 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xb)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9ef4 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xc)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f04 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xd)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f14 */
    uint64_t v10_9f28 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xe)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xe)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f28 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xe) = v10_9f28;  /* 0x100ee9f2c */
    uint64_t v10_9f44 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xf)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xf)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f44 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0xf) = v10_9f44 ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f50 */
    uint64_t v10_9f60 = (*(uint32_t *)(0x19008f61a)) & ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x10)) | (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x10)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f60 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x10) = v10_9f60;  /* 0x100ee9f64 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x11)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f74 */
    uint64_t v10_9f80 = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x12)) - (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x12)) & (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f80 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x12) = v10_9f80 - (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f88 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x13)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9f94 */
    uint64_t v10_9fac = (*(uint32_t *)(0x19008f61a)) | ~ (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x14)) & (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x14)) | (*(uint32_t *)(0x19008f61a));  /* 0x100ee9fac */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x14) = v10_9fac;  /* 0x100ee9fb0 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x15)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9fc0 */
    *(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x16) = (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101e25000) + 0x16)) ^ (*(uint32_t *)(0x19008f61a));  /* 0x100ee9fd0 */
    *(uint64_t *)(frame + 0xae4) = ((0x5dbdc04027800000 & ~ 0x97a40000) << (*(uint32_t *)(0x19008f61a)) - 0x5dbdc040b0240000 != 0x77e0000 ? 1 : 0);  /* 0x100eea034 */
    uint64_t v8_a040 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a20)) + ((0x5dbdc04027800000 & ~ 0x97a40000) << (*(uint32_t *)(0x19008f61a)) - 0x5dbdc040b0240000 != 0x77e0000 ? 1 : 0));  /* 0x100eea040 */
    goto *(v8_a040);  /* unresolved indirect jump */  /* 0x100eea048 */
    *(uint64_t *)(frame + 0xe74) = t_99f8;  /* 0x100eea04c */
    switch (t_99f8) {  /* table 0x0 */  /* 0x100eea05c */
    }
    _objc_release(0x102082000);  /* 0x100eea064 */
    /* 0x100eea090: umull x8, w8, w9 */
    _objc_release(0x102082000);  /* 0x100eea0b0 */
    *(uint64_t *)(frame + 0x1324) = ((0x93cdca2599030000 >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a)) != 0x1f720000 ? 1 : 0);  /* 0x100eea0b4 */
    uint64_t v8_a0bc = dispatch_table_0[((0x93cdca2599030000 >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a)) != 0x1f720000 ? 1 : 0)];  /* 0x100eea0bc */
    goto *(v8_a0bc);  /* unresolved indirect jump */  /* 0x100eea0c4 */
    _objc_release(*(uint32_t *)(a0));  /* 0x100eea0cc */
    *(uint64_t *)(frame + 0x1304) = ((*(uint64_t *)(0 + 0x318)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100eea0e0 */
    switch (((*(uint64_t *)(0 + 0x318)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)) {  /* table 0x0 */  /* 0x100eea0f0 */
    }
    uint64_t v9_a134 = (0xa007020 | (0x5b03fe68 & ~ 0x8a2c70b7)) & 0xe3570000 | (0xa007020 | (0x5b03fe68 & ~ 0x8a2c70b7)) & ~ 0xe3570000 ^ 0x16b60000;  /* 0x100eea134 */
    /* 0x100eea15c: umull x8, w8, w9 */
    uint64_t v8_a170 = ((v9_a134 | ~ (0xa007020 | (0x5b03fe68 & ~ 0x8a2c70b7)) | ~ 0xf5e10000) + 0x17320000 >> (*(uint32_t *)(0x19008f61a)) > 0x46280000 ? 1 : 0);  /* 0x100eea170 */
    *(uint64_t *)(frame + 0x12f4) = v8_a170;  /* 0x100eea174 */
    *(uint64_t *)(frame + 0x12e4) = 0x1;  /* 0x100eea19c */
    switch (0x1) {  /* table 0x0 */  /* 0x100eea1ac */
    }
    uint64_t t_a1b0 = sub_100edddac(*(uint64_t *)(0 + 0x318), *(uint32_t *)(a0), t_9458, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eea1b0 */
    uint64_t v10_a208 = (0x13cd9b07 & ~ 0xd790cdb7) * 0x54210000 ^ 0xcf9b0000 & 0xd6580000 | (0x13cd9b07 & ~ 0xd790cdb7) * 0x54210000 ^ 0x20240000 & ~ 0xd6580000;  /* 0x100eea208 */
    *(uint64_t *)(frame + 0x12d4) = ((v10_a208 ^ 0x9e20000) | ~ (0x13cd9b07 & ~ 0xd790cdb7) * 0x54210000 ^ 0xcf9b0000 | ~ 0xdfba0000 < 0x10d00000 ? 1 : 0);  /* 0x100eea238 */
    uint64_t v11_a244 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x11f0)) + ((v10_a208 ^ 0x9e20000) | ~ (0x13cd9b07 & ~ 0xd790cdb7) * 0x54210000 ^ 0xcf9b0000 | ~ 0xdfba0000 < 0x10d00000 ? 1 : 0));  /* 0x100eea244 */
    goto *(v11_a244);  /* unresolved indirect jump */  /* 0x100eea254 */
    *(uint64_t *)(frame + 0x12c4) = ((0x2c9f0000 & ~ (0x64b00d08 | ~ 0x70420000)) == 0x24690000 ? 1 : 0);  /* 0x100eea294 */
    uint64_t v11_a29c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x11e0)) + ((0x2c9f0000 & ~ (0x64b00d08 | ~ 0x70420000)) == 0x24690000 ? 1 : 0));  /* 0x100eea29c */
    goto *(v11_a29c);  /* unresolved indirect jump */  /* 0x100eea2a4 */
    uint64_t v8_a30c = (0xe0140000 & ~ (0x24ef0000 | ~ (0xede71dea & ~ 0xd8550000)) madd (0x24ef0000 & ~ (0xede71dea & ~ 0xd8550000))) | (0x24ef0000 | ~ (0xede71dea & ~ 0xd8550000)) madd (0x24ef0000 & ~ (0xede71dea & ~ 0xd8550000)) & ~ 0xe0140000;  /* 0x100eea30c */
    *(uint64_t *)(frame + 0xf34) = ((v8_a30c ^ 0x71610000) < 0x7140000 ? 1 : 0);  /* 0x100eea32c */
    uint64_t v8_a338 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xe50)) + ((v8_a30c ^ 0x71610000) < 0x7140000 ? 1 : 0));  /* 0x100eea338 */
    goto *(v8_a338);  /* unresolved indirect jump */  /* 0x100eea344 */
    uint64_t t_a34c = sub_100eddc08(t_a1b0, *(uint32_t *)(a0), t_9458, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eea34c */
    _objc_release(t_a1b0);  /* 0x100eea354 */
    uint64_t t_a36c = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), t_9458, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eea36c */
    uint64_t t_a374 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a36c);  /* 0x100eea374 */
    _objc_retainAutorelease(t_a374, *(uint32_t *)(0x19008f61a), t_9458);  /* 0x100eea37c */
    [0 UTF8String:t_9458];  /* 0x100eea388 */
    uint64_t v13_a3dc = (0x9eed8007 & ~ 0x1fa70000) | ~ (0x9eed8007 | ~ 0x1fa70000) & ~ 0x3b3c0000 * (0x3b3c0000 & ~ (0x9eed8007 & ~ 0x1fa70000) | ~ (0x9eed8007 | ~ 0x1fa70000));  /* 0x100eea3dc */
    uint64_t v11_a3e8 = (0x9eed8007 & ~ 0x1fa70000) | ~ (0x9eed8007 | ~ 0x1fa70000) | 0x3b3c0000 madd (0x9eed8007 & ~ 0x1fa70000) | ~ (0x9eed8007 | ~ 0x1fa70000) & 0x3b3c0000;  /* 0x100eea3e8 */
    *(uint64_t *)(frame + 0xe44) = (v11_a3e8 == 0xf6440000 ? 1 : 0);  /* 0x100eea3fc */
    uint64_t v14_a440 = (0x91b30000 & (*(uint32_t *)(0x19008f61a) - 0xfffffffef820388a)) | (0xfffffffef820388a & ~ 0x91b30000) ^ (0x91b30000 & ~ 0x59160000) | (0x59160000 & ~ 0x91b30000);  /* 0x100eea440 */
    *(uint64_t *)(frame + 0xe34) = (v14_a440 != 0x94220000 ? 1 : 0);  /* 0x100eea44c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xd50)) + (v14_a440 != 0x94220000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eea460 */
    _notify_post(0, @selector(UTF8String), t_9458);  /* 0x100eea464 */
    uint64_t v8_a4a8 = ((0xdbfc0000 & ~ (0x339c987d / 0x943e4c51) - 0x3dfe0000) | (0x339c987d / 0x943e4c51) - 0x3dfe0000 & ~ 0xdbfc0000 != 0x27d40000 ? 1 : 0);  /* 0x100eea4a8 */
    *(uint64_t *)(frame + 0xe24) = v8_a4a8;  /* 0x100eea4ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xd40)) + v8_a4a8));  /* unresolved indirect jump */  /* 0x100eea4c0 */
    _objc_release(t_a374);  /* 0x100eea4c8 */
    uint64_t t_a4d0 = sub_100edddac(*(uint64_t *)(0 + 0x318), @selector(UTF8String), t_9458, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eea4d0 */
    *(uint64_t *)(0 + 0x318) = 0;  /* 0x100eea4d8 */
    _objc_release(*(uint64_t *)(0 + 0x318));  /* 0x100eea4dc */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100eea4e4 */
    /* 0x100eea4f0: stlrb wzr, [x8] */
    /* 0x100eea4fc: stlrb wzr, [x8] */
    _objc_release(t_a374);  /* 0x100eea504 */
    uint64_t t_a50c = sub_100edddac(*(uint64_t *)(0 + 0x318), @selector(UTF8String), t_9458, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eea50c */
    *(uint64_t *)(0 + 0x318) = 0;  /* 0x100eea514 */
    _objc_release(*(uint64_t *)(0 + 0x318));  /* 0x100eea518 */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100eea520 */
    /* 0x100eea52c: stlrb wzr, [x8] */
    /* 0x100eea538: stlrb wzr, [x8] */
    *(uint64_t *)(frame + 0xe14) = 0;  /* 0x100eea53c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xd30)));  /* unresolved indirect jump */  /* 0x100eea550 */
    goto L_100ee5fa4;  /* 0x100eea554 */
L_100eea558:;
    id r_a564 = [0x102082000 reason:t_9458];  /* 0x100eea564 */
    uint64_t t_a56c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a564);  /* 0x100eea56c */
    *(uint64_t *)((sp - 0x1) + -0x10) = t_a56c;  /* 0x100eea57c */
    [sp + (*(uint32_t *)(0x19008f61a)) stringWithFormat:*(uint32_t *)(0x19008f61a)];  /* 0x100eea588 */
    uint64_t t_a590 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100eea590 */
    /* 0x100eea5cc: umull x9, w9, w10 */
    uint64_t v11_a5e4 = (0xe6892042 >> (*(uint32_t *)(0x19008f61a))) & ~ 0x717a0000 * (0x717a0000 & ~ (0xe6892042 >> (*(uint32_t *)(0x19008f61a))));  /* 0x100eea5e4 */
    uint64_t v9_a5f0 = (0xe6892042 >> (*(uint32_t *)(0x19008f61a))) | 0x717a0000 madd (0xe6892042 >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a));  /* 0x100eea5f0 */
    *(uint64_t *)(frame + 0xa94) = (v9_a5f0 < 0xa01b0000 ? 1 : 0);  /* 0x100eea604 */
    /* 0x100eea634: umull x15, w14, w11 */
    uint64_t v15_a644 = (0x44714709 >> (*(uint32_t *)(0x19008f61a))) + (0x44714709 >> (*(uint32_t *)(0x19008f61a)) - 0x55736f8b) >> (*(uint32_t *)(0x19008f61a));  /* 0x100eea644 */
    uint64_t v14_a650 = (v15_a644 & ~ 0xda2d0000) - (0xda2d0000 & ~ (0x44714709 >> (*(uint32_t *)(0x19008f61a))) + (0x44714709 >> (*(uint32_t *)(0x19008f61a)) - 0x55736f8b));  /* 0x100eea650 */
    *(uint64_t *)(frame + 0xa84) = ((v14_a650 & 0x8d410000) < 0xe4fb0000 ? 1 : 0);  /* 0x100eea660 */
    uint64_t v14_a66c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x990)) + ((v14_a650 & 0x8d410000) < 0xe4fb0000 ? 1 : 0));  /* 0x100eea66c */
    goto *(v14_a66c);  /* unresolved indirect jump */  /* 0x100eea674 */
    uint64_t t_a67c = sub_100eddc08(t_a590, @selector(stringWithFormat:), *(uint32_t *)(0x19008f61a), 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eea67c */
    uint64_t v8_a6f0 = (0xd5a9976 | ~ 0x1eb00000) | 0x2300000 & ~ (0xd5a9976 | ~ 0x1eb00000) & ~ 0xbdc10000 - 0xc640000 - 0x27940000 + 0xc640000;  /* 0x100eea6f0 */
    *(uint64_t *)(frame + 0xa74) = (v8_a6f0 > 0x4fa20000 ? 1 : 0);  /* 0x100eea704 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x980)) + (v8_a6f0 > 0x4fa20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eea718 */
    _objc_release(t_a590);  /* 0x100eea724 */
    goto L_100eea730;  /* 0x100eea728 */
L_100eea72c:;
L_100eea730:;
    /* 0x100eea778: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9a4) = ((0xfffd98dac1a20000 >> (*(uint32_t *)(0x19008f61a))) != 0x2e610000 ? 1 : 0);  /* 0x100eea790 */
    uint64_t v8_a79c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x8b0)) + ((0xfffd98dac1a20000 >> (*(uint32_t *)(0x19008f61a))) != 0x2e610000 ? 1 : 0));  /* 0x100eea79c */
    goto *(v8_a79c);  /* unresolved indirect jump */  /* 0x100eea7a4 */
    goto L_100ee82f0;  /* 0x100eea7ac */
L_100eea7b0:;
    uint64_t t_a7c4 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eea7c4 */
    uint64_t t_a7cc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a7c4);  /* 0x100eea7cc */
    /* 0x100eea824: umull x8, w8, w9 */
    uint64_t v8_a828 = (0x66b90000 & ~ (0x8bb44c53 / 0x832f2cff)) | (0x8bb44c53 / 0x832f2cff) & ~ 0x66b90000 ^ 0x5b410000 + 0x207a0000 >> (*(uint32_t *)(0x19008f61a));  /* 0x100eea828 */
    *(uint64_t *)(frame + 0xa54) = (v8_a828 == 0x435c0000 ? 1 : 0);  /* 0x100eea83c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x960)) + (v8_a828 == 0x435c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eea850 */
    goto L_100eebeb0;  /* 0x100eea858 */
L_100eea85c:;
    /* 0x100eea864: ldarb wzr, [x10] */
    uint64_t v10_a894 = (0xfafe6fed ^ (*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x960)) + 0xfafe6fed) - (0xfafe6fed & ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x960)));  /* 0x100eea894 */
    uint64_t v10_a898 = v10_a894 - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x960)) + (v8_a828 == 0x435c0000 ? 1 : 0)));  /* 0x100eea898 */
    /* 0x100eea8b4: ldarb w10, [x10] */
    *(uint64_t *)(frame + 0x8d4) = (v10_a898 > 0x4d210000 ? 1 : 0);  /* 0x100eea8b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x7e0)) + (v10_a898 > 0x4d210000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eea8cc */
    _objc_release(t_a7cc);  /* 0x100eea8d4 */
    uint64_t v8_a904 = (0x5a2ef1a0 & ~ 0xbe224a48) + (0x482f0000 | ~ (0x5a2ef1a0 & ~ 0xbe224a48)) + (*(uint32_t *)(0x19008f61a)) | t_a374 & ~ (0x5a2ef1a0 & ~ 0xbe224a48) + (0x482f0000 | ~ (0x5a2ef1a0 & ~ 0xbe224a48)) + (*(uint32_t *)(0x19008f61a)) ^ t_a374;  /* 0x100eea904 */
    _objc_release(t_a7cc);  /* 0x100eea928 */
    *(uint64_t *)(frame + 0x1164) = ((v8_a904 | 0x8500000) > 0xeb4b0000 ? 1 : 0);  /* 0x100eea92c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf1d60000 + 0x1070)) + ((v8_a904 | 0x8500000) > 0xeb4b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eea93c */
    *(uint64_t *)(frame + 0x1144) = 0x1;  /* 0x100eea988 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf1d60000 + 0x1050)) + 0x1));  /* unresolved indirect jump */  /* 0x100eea998 */
    uint64_t t_a9b0 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eea9b0 */
    _objc_retainAutoreleasedReturnValue(t_a9b0);  /* 0x100eea9b8 */
    /* 0x100eea9ec: umull x8, w8, w9 */
    uint64_t t_aa28 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eeaa28 */
    _objc_retainAutoreleasedReturnValue(t_aa28);  /* 0x100eeaa30 */
    *(uint64_t *)(frame + 0xe64) = ((0x463dd35c095ce540 >> (*(uint32_t *)(0x19008f61a))) + 0xed10000 | 0x1f2e0000 != 0xf96e0000 ? 1 : 0);  /* 0x100eeaa34 */
    uint64_t v8_aa40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xd70)) + ((0x463dd35c095ce540 >> (*(uint32_t *)(0x19008f61a))) + 0xed10000 | 0x1f2e0000 != 0xf96e0000 ? 1 : 0));  /* 0x100eeaa40 */
    goto *(v8_aa40);  /* unresolved indirect jump */  /* 0x100eeaa48 */
    /* 0x100eeaa54: stlrb wzr, [x8] */
    /* 0x100eeaa58: stlrb wzr, [x25] */
    _objc_release(0x115e0000);  /* 0x100eeaa60 */
    uint64_t v8_aa84 = ((0x463dd35c095ce540 >> (*(uint32_t *)(0x19008f61a))) + 0xed10000 | 0x1f2e0000 != 0xf96e0000 ? 1 : 0) - 0x5735cb7e9ee00000;  /* 0x100eeaa84 */
    /* 0x100eeaab0: stlrb wzr, [x8] */
    /* 0x100eeaab4: stlrb wzr, [x25] */
    _objc_release(0x115e0000);  /* 0x100eeaabc */
    *(uint64_t *)(frame + 0xf14) = ((v8_aa84 - 0xed10000) & 0x5680000 > 0xdb550000 ? 1 : 0);  /* 0x100eeaac0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf1d60000 + 0xe20)) + ((v8_aa84 - 0xed10000) & 0x5680000 > 0xdb550000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eeaad0 */
    _objc_release(((v8_aa84 - 0xed10000) & 0x5680000 > 0xdb550000 ? 1 : 0));  /* 0x100eeaad8 */
    _objc_end_catch(0, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x100eeaadc */
    /* 0x100eeab04: umull x8, w8, w9 */
    uint64_t v8_ab28 = (0xeafbf3cd >> (*(uint32_t *)(0x19008f61a))) + 0x68a80000 + 0x7cc80000 - (0xeafbf3cd >> (*(uint32_t *)(0x19008f61a))) + 0x68a80000 & 0x7cc80000;  /* 0x100eeab28 */
    _objc_release(((v8_aa84 - 0xed10000) & 0x5680000 > 0xdb550000 ? 1 : 0));  /* 0x100eeab40 */
    _objc_end_catch(0, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x100eeab44 */
    *(uint64_t *)(frame + 0x924) = (v8_ab28 < 0x5e0000 ? 1 : 0);  /* 0x100eeab48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x830)) + (v8_ab28 < 0x5e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eeab5c */
L_100eeab60:;
    /* 0x100eeab90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xef4) = ((0xb81dda7e2bf0000 >> (*(uint32_t *)(0x19008f61a))) * 0x2d070000 < 0x54400000 ? 1 : 0);  /* 0x100eeabb4 */
    uint64_t v8_abc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xe00)) + ((0xb81dda7e2bf0000 >> (*(uint32_t *)(0x19008f61a))) * 0x2d070000 < 0x54400000 ? 1 : 0));  /* 0x100eeabc0 */
    goto *(v8_abc0);  /* unresolved indirect jump */  /* 0x100eeabc8 */
    _objc_release(0x115e0000);  /* 0x100eeabd0 */
    /* 0x100eeac2c: umull x8, w8, w9 */
    _objc_release(0x115e0000);  /* 0x100eeac48 */
    *(uint64_t *)(frame + 0xee4) = ((0x94fa8c4d2ee90000 >> (*(uint32_t *)(0x19008f61a))) != 0x9d370000 ? 1 : 0);  /* 0x100eeac4c */
    uint64_t v8_ac54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xdf0)) + ((0x94fa8c4d2ee90000 >> (*(uint32_t *)(0x19008f61a))) != 0x9d370000 ? 1 : 0));  /* 0x100eeac54 */
    goto *(v8_ac54);  /* unresolved indirect jump */  /* 0x100eeac5c */
    uint64_t v9_ac9c = (0x26d48c71 / 0x33bf212b) & ~ 0x36040000 << (*(uint32_t *)(0x19008f61a)) - (0x26d48c71 / 0x33bf212b) ^ 0x36040000 | ~ 0xc4ff0000;  /* 0x100eeac9c */
    uint64_t v8_aca8 = (0x26d48c71 / 0x33bf212b) & ~ 0x36040000 << (*(uint32_t *)(0x19008f61a)) - (0x26d48c71 / 0x33bf212b) ^ 0x36040000 & 0x3b000000;  /* 0x100eeaca8 */
    /* 0x100eeacb8: umull x9, w8, w9 */
    uint64_t v8_acd4 = (0x685c0000 < (0x8fa0000 >> (*(uint32_t *)(0x19008f61a))) + (v8_aca8 | ~ v9_ac9c) - (0x8fa0000 >> (*(uint32_t *)(0x19008f61a))) ? 1 : 0);  /* 0x100eeacd4 */
    *(uint64_t *)(frame + 0x18b4) = v8_acd4;  /* 0x100eeacd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf1d60000 + 0x17c0)) + v8_acd4));  /* unresolved indirect jump */  /* 0x100eeace8 */
L_100eeacf4:;
    *(uint64_t *)(frame + 0x1814) = 0x1;  /* 0x100eead50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1720)) + 0x1));  /* unresolved indirect jump */  /* 0x100eead60 */
    _objc_retainAutorelease(0x115e0000, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x100eead68 */
    _objc_retainAutorelease(0x115e0000, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x100eeadbc */
    *(uint64_t *)(frame + 0xc54) = ((0x508d0000 & ~ 0xf22abdb4 - 0x508d0000 + 0xa2a7bdb4) | 0x5ad40000 > 0xfeda0000 ? 1 : 0);  /* 0x100eeadc0 */
    uint64_t v8_adcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xb60)) + ((0x508d0000 & ~ 0xf22abdb4 - 0x508d0000 + 0xa2a7bdb4) | 0x5ad40000 > 0xfeda0000 ? 1 : 0));  /* 0x100eeadcc */
    goto *(v8_adcc);  /* unresolved indirect jump */  /* 0x100eeadd4 */
    [0x115e0000 UTF8String:*(uint32_t *)(0x19008f61a)];  /* 0x100eeade4 */
    _notify_post(0, @selector(UTF8String), *(uint32_t *)(0x19008f61a));  /* 0x100eeade8 */
    uint64_t v8_ae28 = (0x7e990000 & ~ 0x44745be2) | (0x44745be2 & ~ 0x7e990000) ^ (0x7e990000 & ~ 0x4ee1c4cf) | (0x4ee1c4cf & ~ 0x7e990000) | ~ (0x44745be2 | ~ 0x4ee1c4cf);  /* 0x100eeae28 */
    *(uint64_t *)(frame + 0xc44) = ((v8_ae28 ^ 0x80bc0000) | 0xe20c0000 madd (v8_ae28 ^ 0x80bc0000) & 0xe20c0000 - 0xc9730000 > 0xae6f0000 ? 1 : 0);  /* 0x100eeae78 */
    uint64_t v8_ae84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xb50)) + ((v8_ae28 ^ 0x80bc0000) | 0xe20c0000 madd (v8_ae28 ^ 0x80bc0000) & 0xe20c0000 - 0xc9730000 > 0xae6f0000 ? 1 : 0));  /* 0x100eeae84 */
    goto *(v8_ae84);  /* unresolved indirect jump */  /* 0x100eeae8c */
    _objc_release(0x115e0000);  /* 0x100eeae94 */
    _objc_release(0x115e0000);  /* 0x100eeae9c */
    *(uint64_t *)(frame + 0xc34) = *(uint32_t *)(0x19008f61a);  /* 0x100eeaea8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xb40)) + 0x8));  /* unresolved indirect jump */  /* 0x100eeaebc */
    uint64_t t_aec0 = sub_100edddac(*(uint64_t *)(0 + 0x318), @selector(UTF8String), *(uint32_t *)(0x19008f61a), 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eeaec0 */
    /* 0x100eeaefc: umull x8, w8, w9 */
    /* 0x100eeaf28: umull x8, w8, w9 */
    uint64_t v8_af3c = ((0x7ef19ab6b4632fa >> (*(uint32_t *)(0x19008f61a))) - 0x5da0000 + 0x4a110000 >> (*(uint32_t *)(0x19008f61a)) > 0xf860000 ? 1 : 0);  /* 0x100eeaf3c */
    *(uint64_t *)(frame + 0xbf4) = v8_af3c;  /* 0x100eeaf40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xb00)) + v8_af3c));  /* unresolved indirect jump */  /* 0x100eeaf54 */
    _objc_release(0xdfc00000);  /* 0x100eeaf64 */
    *(uint64_t *)(frame + 0xae4) = (@selector(UTF8String) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100eeaf70 */
    uint64_t v8_af7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x9f0)) + (@selector(UTF8String) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100eeaf7c */
    goto *(v8_af7c);  /* unresolved indirect jump */  /* 0x100eeaf84 */
    uint64_t t_af94 = sub_100efd57c((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eeaf94 */
    _objc_retainAutoreleasedReturnValue(t_af94);  /* 0x100eeaf9c */
    uint64_t t_b00c = sub_100efd57c((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eeb00c */
    _objc_retainAutoreleasedReturnValue(t_b00c);  /* 0x100eeb014 */
    *(uint64_t *)(frame + 0x18a4) = ((0x4136019e9be35ee & ~ 0x4136019e82c05a8) + 0x71b90000 > 0xeb3c0000 ? 1 : 0);  /* 0x100eeb018 */
    uint64_t v8_b020 = *(uint64_t *)((*(uint64_t *)(0xf1d60000 + 0x17b0)) + ((0x4136019e9be35ee & ~ 0x4136019e82c05a8) + 0x71b90000 > 0xeb3c0000 ? 1 : 0));  /* 0x100eeb020 */
    goto *(v8_b020);  /* unresolved indirect jump */  /* 0x100eeb028 */
    uint64_t t_b030 = sub_101039108(0, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eeb030 */
    uint64_t t_b038 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b030);  /* 0x100eeb038 */
    *(uint64_t *)((sp - 0x1) + -0x10) = t_b038;  /* 0x100eeb048 */
    [((0x508d0000 & ~ 0xf22abdb4 - 0x508d0000 + 0xa2a7bdb4) | 0x5ad40000 > 0xfeda0000 ? 1 : 0) stringWithFormat:0];  /* 0x100eeb054 */
    uint64_t t_b05c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100eeb05c */
    *(uint64_t *)(frame + 0x18a4) = *(uint32_t *)(0x19008f61a);  /* 0x100eeb07c */
    *(uint64_t *)(frame + 0x1894) = 0x0;  /* 0x100eeb0cc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf1d60000 + 0x1790)) + 0x0));  /* unresolved indirect jump */  /* 0x100eeb0dc */
    uint64_t t_b0e4 = sub_100eddc08(t_b05c, @selector(stringWithFormat:), 0, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eeb0e4 */
    *(uint64_t *)(frame + 0x1884) = ((0x129a6d29 & ~ 0xaea1ee6b - 0xced5f06b) madd 0x73300000 > 0xd6720000 ? 1 : 0);  /* 0x100eeb138 */
    uint64_t v8_b140 = *(uint64_t *)((*(uint64_t *)(0xf1d60000 + 0x1780)) + ((0x129a6d29 & ~ 0xaea1ee6b - 0xced5f06b) madd 0x73300000 > 0xd6720000 ? 1 : 0));  /* 0x100eeb140 */
    goto *(v8_b140);  /* unresolved indirect jump */  /* 0x100eeb150 */
    _objc_release(t_b05c);  /* 0x100eeb158 */
    _objc_release(t_b038);  /* 0x100eeb160 */
    _objc_release(0);  /* 0x100eeb168 */
    /* 0x100eeb174: stlrb wzr, [x8] */
    /* 0x100eeb178: stlrb wzr, [x26] */
    _objc_release(t_b05c);  /* 0x100eeb1dc */
    _objc_release(t_b038);  /* 0x100eeb1e4 */
    _objc_release(0);  /* 0x100eeb1ec */
    /* 0x100eeb1f8: stlrb wzr, [x8] */
    /* 0x100eeb1fc: stlrb wzr, [x26] */
    *(uint64_t *)(frame + 0x1874) = 0x0;  /* 0x100eeb200 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1770)) + 0x0));  /* unresolved indirect jump */  /* 0x100eeb210 */
    goto L_100eebac4;  /* 0x100eeb218 */
L_100eeb21c:;
    _notify_post(0, @selector(stringWithFormat:), 0);  /* 0x100eeb21c */
    *(uint64_t *)(frame + 0xd64) = ((0x77fb8b27 | ~ 0x9a61d3d6 + 0xb8dfd3d6) ^ 0x341d0000 | 0xc0e20000 > 0x44710000 ? 1 : 0);  /* 0x100eeb26c */
    uint64_t v8_b278 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xc60)) + ((0x77fb8b27 | ~ 0x9a61d3d6 + 0xb8dfd3d6) ^ 0x341d0000 | 0xc0e20000 > 0x44710000 ? 1 : 0));  /* 0x100eeb278 */
    goto *(v8_b278);  /* unresolved indirect jump */  /* 0x100eeb280 */
    goto L_100ee5fa4;  /* 0x100eeb284 */
L_100eeb288:;
    uint64_t t_b2a0 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eeb2a0 */
    uint64_t t_b2a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b2a0);  /* 0x100eeb2a8 */
    /* 0x100eeb2d4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1444) = ((0x7d4f55cd / 0x990def2b) >> (*(uint32_t *)(0x19008f61a)) == 0xa5730000 ? 1 : 0);  /* 0x100eeb2ec */
    uint64_t v12_b2f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1340)) + ((0x7d4f55cd / 0x990def2b) >> (*(uint32_t *)(0x19008f61a)) == 0xa5730000 ? 1 : 0));  /* 0x100eeb2f8 */
    goto *(v12_b2f8);  /* unresolved indirect jump */  /* 0x100eeb30c */
    *(uint64_t *)(frame + 0x1434) = ((0xb9ccf9c6 / 0x79724751) + 0x141400000 > 0x6e710000 ? 1 : 0);  /* 0x100eeb340 */
    uint64_t v12_b348 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1330)) + ((0xb9ccf9c6 / 0x79724751) + 0x141400000 > 0x6e710000 ? 1 : 0));  /* 0x100eeb348 */
    goto *(v12_b348);  /* unresolved indirect jump */  /* 0x100eeb350 */
    id r_b358 = [0 length:0];  /* 0x100eeb358 */
    *(uint64_t *)(frame + 0x1424) = ((0xa284f739 / 0x83a6799e) + 0x11d9e0000 | 0x75780000 < 0xebcd0000 ? 1 : 0);  /* 0x100eeb3b0 */
    uint64_t v9_b3bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1320)) + ((0xa284f739 / 0x83a6799e) + 0x11d9e0000 | 0x75780000 < 0xebcd0000 ? 1 : 0));  /* 0x100eeb3bc */
    goto *(v9_b3bc);  /* unresolved indirect jump */  /* 0x100eeb3c4 */
    /* 0x100eeb3e4: umull x10, w9, w10 */
    uint64_t v9_b3f4 = 0xbf060000 & (0xa000000 >> (*(uint32_t *)(0x19008f61a))) + (0xa000000 >> (*(uint32_t *)(0x19008f61a)) - 0xffffffffb8d9ba6c);  /* 0x100eeb3f4 */
    *(uint64_t *)(frame + 0x1414) = ((v9_b3f4 * 0x29840000) != 0xfde70000 ? 1 : 0);  /* 0x100eeb414 */
    uint64_t v9_b41c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1310)) + ((v9_b3f4 * 0x29840000) != 0xfde70000 ? 1 : 0));  /* 0x100eeb41c */
    goto *(v9_b41c);  /* unresolved indirect jump */  /* 0x100eeb424 */
    uint64_t v8_b47c = ((0x35c0000 & ~ 0xbca21284) | ~ 0x75c0000 + (0x55d60000 & ~ (0x35c0000 & ~ 0xbca21284) | ~ 0x75c0000 - 0x55d60000) < 0xbebb0000 ? 1 : 0);  /* 0x100eeb47c */
    *(uint64_t *)(frame + 0xf84) = v8_b47c;  /* 0x100eeb480 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xe80)) + v8_b47c));  /* unresolved indirect jump */  /* 0x100eeb494 */
    goto L_100eeab60;  /* 0x100eeb49c */
L_100eeb4a0:;
    _objc_autoreleasePoolPop(*(uint64_t *)(frame + 0x40), @selector(length), 0);  /* 0x100eeb4a4 */
    return 0;  /* 0x100eeb4c8 */
    _objc_release(0);  /* 0x100eeb4d0 */
    _objc_end_catch(0, @selector(length), 0);  /* 0x100eeb4d4 */
    uint64_t v20_b530 = ((0xcafd7fdf & ~ 0xca7467d1) & 0x73650000 | ~ (0xcafd7fdf & ~ 0xca7467d1) | ~ 0x73650000 * 0xec910000 & 0x6cb30000 == 0xa9e80000 ? 1 : 0);  /* 0x100eeb530 */
    _objc_release(0);  /* 0x100eeb538 */
    _objc_end_catch(0, @selector(length), 0);  /* 0x100eeb53c */
    *(uint64_t *)(frame + 0x1024) = v20_b530;  /* 0x100eeb540 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xf20)) + v20_b530));  /* unresolved indirect jump */  /* 0x100eeb550 */
    _objc_release(v20_b530);  /* 0x100eeb558 */
    [*(uint32_t *)(0x19008f61a) + 0x101e25000 UTF8String:0];  /* 0x100eeb56c */
    _notify_post(0, @selector(UTF8String), 0);  /* 0x100eeb570 */
    _objc_release(v20_b530);  /* 0x100eeb5c0 */
    [*(uint32_t *)(0x19008f61a) + 0x101e25000 UTF8String:0];  /* 0x100eeb5d4 */
    _notify_post(0, @selector(UTF8String), 0);  /* 0x100eeb5d8 */
    *(uint64_t *)(frame + 0x884) = ((t_b2a8 + 0x40008040) - t_b05c - t_b2a8 & 0xea610000 + 0x232c0000 < 0x88dd0000 ? 1 : 0);  /* 0x100eeb5dc */
    uint64_t v8_b5e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x780)) + ((t_b2a8 + 0x40008040) - t_b05c - t_b2a8 & 0xea610000 + 0x232c0000 < 0x88dd0000 ? 1 : 0));  /* 0x100eeb5e8 */
    goto *(v8_b5e8);  /* unresolved indirect jump */  /* 0x100eeb5f0 */
    uint64_t v11_b640 = (v8_b5e8 & 0xffffffff4898f0a1) | (0xffffffffb767f0a1 & ~ v8_b5e8) ^ (v8_b5e8 & ~ (0xcafd7fdf & ~ 0xca7467d1) & 0x73650000) | (0xcafd7fdf & ~ 0xca7467d1) & 0x73650000 & ~ v8_b5e8;  /* 0x100eeb640 */
    /* 0x100eeb64c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xca4) = ((v11_b640 >> (*(uint32_t *)(0x19008f61a))) > 0xc92d0000 ? 1 : 0);  /* 0x100eeb678 */
    uint64_t v11_b684 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xba0)) + ((v11_b640 >> (*(uint32_t *)(0x19008f61a))) > 0xc92d0000 ? 1 : 0));  /* 0x100eeb684 */
    goto *(v11_b684);  /* unresolved indirect jump */  /* 0x100eeb68c */
    uint64_t t_b690 = sub_100ef662c(*(uint64_t *)(0 + 0x318), 0x8008ee4400ec8960, 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eeb690 */
    *(uint64_t *)(frame + 0xc94) = ((0x34230000 | ~ 0x77ee0936 + 0x77ee0936) | (*(uint32_t *)(0x19008f61a)) & 0x3f620000 > 0x35650000 ? 1 : 0);  /* 0x100eeb6ec */
    uint64_t v9_b6f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xb90)) + ((0x34230000 | ~ 0x77ee0936 + 0x77ee0936) | (*(uint32_t *)(0x19008f61a)) & 0x3f620000 > 0x35650000 ? 1 : 0));  /* 0x100eeb6f8 */
    goto *(v9_b6f8);  /* unresolved indirect jump */  /* 0x100eeb700 */
    *(uint64_t *)(frame + 0x40) = t_b690;  /* 0x100eeb718 */
    *(uint64_t *)(frame + 0xac4) = 0x72e0000;  /* 0x100eeb71c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a00)) + 0x72e0000));  /* unresolved indirect jump */  /* 0x100eeb730 */
    /* 0x100eeb74c: stlrb wzr, [x8] */
    uint64_t t_b750 = sub_100ee03cc(t_b690, 0x8008ee4400ec8960, 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eeb750 */
    uint64_t t_b75c = (uint64_t)_notify_post(*(uint32_t *)(0x19008f61a) + 0x101e25000, 0x8008ee4400ec8960, 0x8008ee4400ec8960);  /* 0x100eeb75c */
    /* 0x100eeb770: fmov d0, #5.00000000 */
    [0x400800000000021e dateWithTimeIntervalSinceNow:0x8008ee4400ec8960];  /* 0x100eeb774 */
    uint64_t t_b77c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100eeb77c */
    *(uint64_t *)(frame + 0x70) = @selector(timeIntervalSinceNow);  /* 0x100eeb788 */
    *(uint64_t *)(frame + 0x78) = t_b77c;  /* 0x100eeb788 */
    *(uint64_t *)(frame + 0x68) = 0x120c80000;  /* 0x100eeb79c */
    goto L_100ee5c74;  /* 0x100eeb7e0 */
L_100eeb7e4:;
    /* 0x100eeb80c: eon w9, w9, w10 */
    uint64_t v8_b810 = (0xd01262f0 | ~ 0xd05a577b) & ~ (0xd01262f0 & ~ 0xd05a577b) & ~ (0xd01262f0 | ~ 0xd05a577b) & ~ (0xd01262f0 & ~ 0xd05a577b);  /* 0x100eeb810 */
    *(uint64_t *)(frame + 0x1094) = ((v8_b810 ^ 0x9f5f0000) > 0x76f90000 ? 1 : 0);  /* 0x100eeb830 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x71070000 + 0xf90)) + ((v8_b810 ^ 0x9f5f0000) > 0x76f90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eeb840 */
    _objc_release(0x1ce0000);  /* 0x100eeb848 */
    /* 0x100eeb880: umull x8, w8, w9 */
    uint64_t v20_b8a0 = ((0x45c1b04825b9d698 & ~ 0x93be0000 - 0x8b836090dbc1ad30) >> (*(uint32_t *)(0x19008f61a)) * 0xad060000 == 0x2ce0000 ? 1 : 0);  /* 0x100eeb8a0 */
    _objc_release(0x1ce0000);  /* 0x100eeb8a8 */
    *(uint64_t *)(frame + 0x1084) = v20_b8a0;  /* 0x100eeb8ac */
    goto *(*(uint64_t *)((*(uint64_t *)(0x71070000 + 0xf80)) + v20_b8a0));  /* unresolved indirect jump */  /* 0x100eeb8bc */
    _objc_release(0x95360000);  /* 0x100eeb8c4 */
    _objc_release(0x3b210000);  /* 0x100eeb8cc */
    _objc_release(0x101e28000);  /* 0x100eeb8d4 */
    _objc_release(0x95360000);  /* 0x100eeb91c */
    _objc_release(0x3b210000);  /* 0x100eeb924 */
    _objc_release(0x101e28000);  /* 0x100eeb92c */
    *(uint64_t *)(frame + 0xa74) = ((0xc20000 | ~ 0xfdfe3657) < 0x63b00000 ? 1 : 0);  /* 0x100eeb930 */
    uint64_t v8_b93c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x970)) + ((0xc20000 | ~ 0xfdfe3657) < 0x63b00000 ? 1 : 0));  /* 0x100eeb93c */
    goto *(v8_b93c);  /* unresolved indirect jump */  /* 0x100eeb944 */
    _objc_release(((0xc20000 | ~ 0xfdfe3657) < 0x63b00000 ? 1 : 0));  /* 0x100eeb94c */
    /* 0x100eeb958: stlrb wzr, [x8] */
    /* 0x100eeb95c: stlrb wzr, [x25] */
    /* 0x100eeb99c: umull x8, w8, w9 */
    _objc_release(((0xc20000 | ~ 0xfdfe3657) < 0x63b00000 ? 1 : 0));  /* 0x100eeb9b8 */
    /* 0x100eeb9c4: stlrb wzr, [x8] */
    /* 0x100eeb9c8: stlrb wzr, [x25] */
    *(uint64_t *)(frame + 0x1554) = ((0x29210000 & ~ (0xadbf63af & ~ 0x3b210000)) | ~ 0x101e28000 >> (*(uint32_t *)(0x19008f61a)) < 0xfd0000 ? 1 : 0);  /* 0x100eeb9cc */
    uint64_t v8_b9d4 = *(uint64_t *)((*(uint64_t *)(0x71070000 + 0x1450)) + ((0x29210000 & ~ (0xadbf63af & ~ 0x3b210000)) | ~ 0x101e28000 >> (*(uint32_t *)(0x19008f61a)) < 0xfd0000 ? 1 : 0));  /* 0x100eeb9d4 */
    goto *(v8_b9d4);  /* unresolved indirect jump */  /* 0x100eeb9dc */
    [((0xc20000 | ~ 0xfdfe3657) < 0x63b00000 ? 1 : 0) UTF8String:0x8008ee4400ec8960];  /* 0x100eeb9ec */
    /* 0x100eeba2c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd84) = ((0x171300000 >> (*(uint32_t *)(0x19008f61a))) != 0x3afa0000 ? 1 : 0);  /* 0x100eeba44 */
    *(uint64_t *)(frame + 0xd74) = 0x0;  /* 0x100eeba7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xc70)) + 0x0));  /* unresolved indirect jump */  /* 0x100eeba90 */
    _objc_release(((0xc20000 | ~ 0xfdfe3657) < 0x63b00000 ? 1 : 0));  /* 0x100eebaa0 */
    *(uint64_t *)(frame + 0xaf4) = (@selector(UTF8String) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100eebaac */
    uint64_t v8_bab8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x9f0)) + (@selector(UTF8String) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100eebab8 */
    goto *(v8_bab8);  /* unresolved indirect jump */  /* 0x100eebac0 */
L_100eebac4:;
    /* 0x100eebb00: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17f4) = ((0xd2dfc57b / 0x1192963d) ^ 0xbd610000 + 0xfe680000 >> (*(uint32_t *)(0x19008f61a)) == 0x1ebc0000 ? 1 : 0);  /* 0x100eebb18 */
    uint64_t v8_bb24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x16f0)) + ((0xd2dfc57b / 0x1192963d) ^ 0xbd610000 + 0xfe680000 >> (*(uint32_t *)(0x19008f61a)) == 0x1ebc0000 ? 1 : 0));  /* 0x100eebb24 */
    goto *(v8_bb24);  /* unresolved indirect jump */  /* 0x100eebb2c */
    /* 0x100eebb58: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xae4) = ((0x7d5a25a2 / 0xd02f8ab6) + 0xe1950000 >> (*(uint32_t *)(0x19008f61a)) != 0xa3ff0000 ? 1 : 0);  /* 0x100eebb70 */
    uint64_t v8_bb7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x9e0)) + ((0x7d5a25a2 / 0xd02f8ab6) + 0xe1950000 >> (*(uint32_t *)(0x19008f61a)) != 0xa3ff0000 ? 1 : 0));  /* 0x100eebb7c */
    goto *(v8_bb7c);  /* unresolved indirect jump */  /* 0x100eebb84 */
    _objc_begin_catch(0, @selector(UTF8String), 0x8008ee4400ec8960);  /* 0x100eebb8c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100eebb94 */
    _objc_begin_catch(0, @selector(UTF8String), 0x8008ee4400ec8960);  /* 0x100eebbd8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100eebbe0 */
    *(uint64_t *)(frame + 0xad4) = 0x0;  /* 0x100eebbec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x9d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eebc00 */
    uint64_t t_bc18 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eebc18 */
    _objc_retainAutoreleasedReturnValue(t_bc18);  /* 0x100eebc20 */
    uint64_t t_bc80 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eebc80 */
    _objc_retainAutoreleasedReturnValue(t_bc80);  /* 0x100eebc88 */
    *(uint64_t *)(frame + 0xb64) = ((0x5fcc4468137b0000 & ~ 0x0) - (0x0 & ~ 0x5fcc4468137b0000) + 0x40810000 > 0xc83b0000 ? 1 : 0);  /* 0x100eebc8c */
    uint64_t v8_bc98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xa60)) + ((0x5fcc4468137b0000 & ~ 0x0) - (0x0 & ~ 0x5fcc4468137b0000) + 0x40810000 > 0xc83b0000 ? 1 : 0));  /* 0x100eebc98 */
    goto *(v8_bc98);  /* unresolved indirect jump */  /* 0x100eebca0 */
    uint64_t t_bca8 = sub_100eddc08(0, *(uint32_t *)(0x19008f61a), 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eebca8 */
    /* 0x100eebce0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb54) = ((0x555e1b08 / 0x18ac37f) >> (*(uint32_t *)(0x19008f61a)) madd 0xd6ce0000 > 0x2cc20000 ? 1 : 0);  /* 0x100eebd0c */
    uint64_t v8_bd18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xa50)) + ((0x555e1b08 / 0x18ac37f) >> (*(uint32_t *)(0x19008f61a)) madd 0xd6ce0000 > 0x2cc20000 ? 1 : 0));  /* 0x100eebd18 */
    goto *(v8_bd18);  /* unresolved indirect jump */  /* 0x100eebd20 */
    _objc_release(0);  /* 0x100eebd28 */
    uint64_t t_bd40 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eebd40 */
    _objc_retainAutoreleasedReturnValue(t_bd40);  /* 0x100eebd48 */
    _objc_retainAutorelease(0, *(uint32_t *)(0x19008f61a), 0x8008ee4400ec8960);  /* 0x100eebd4c */
    _objc_release(0);  /* 0x100eebda0 */
    uint64_t t_bdb8 = sub_100efd57c((*(uint32_t *)(0x19008f61a) + 0x1018dd000) + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eebdb8 */
    uint64_t t_bdc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bdb8);  /* 0x100eebdc0 */
    _objc_retainAutorelease(t_bdc0, *(uint32_t *)(0x19008f61a), 0x8008ee4400ec8960);  /* 0x100eebdc8 */
    *(uint64_t *)(frame + 0xb44) = 0x1;  /* 0x100eebdcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xa40)) + 0x1));  /* unresolved indirect jump */  /* 0x100eebde0 */
    [t_bdc0 UTF8String:0x8008ee4400ec8960];  /* 0x100eebdf0 */
    _notify_post(0, @selector(UTF8String), 0x8008ee4400ec8960);  /* 0x100eebdf4 */
    *(uint64_t *)(frame + 0xb34) = ((0xbb130000 & ~ 0x3d7f99dd) | (0x3d7f99dd & ~ 0xbb130000) == 0xac1b0000 ? 1 : 0);  /* 0x100eebe68 */
    uint64_t v8_be74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xa30)) + ((0xbb130000 & ~ 0x3d7f99dd) | (0x3d7f99dd & ~ 0xbb130000) == 0xac1b0000 ? 1 : 0));  /* 0x100eebe74 */
    goto *(v8_be74);  /* unresolved indirect jump */  /* 0x100eebe7c */
    goto L_100ee5fa8;  /* 0x100eebe88 */
L_100eebe8c:;
    *(uint64_t *)(frame + 0xaf4) = (@selector(UTF8String) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100eebe98 */
    uint64_t v8_bea4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x9f0)) + (@selector(UTF8String) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100eebea4 */
    goto *(v8_bea4);  /* unresolved indirect jump */  /* 0x100eebeac */
L_100eebeb0:;
    *(uint64_t *)(frame + 0x944) = ((0xa4ebfdae & ~ 0xd38645ce) | ~ 0xf7effdee - 0x7a8f0000 + 0xad8b0000 | ~ 0xff8b0000 < 0x69bc0000 ? 1 : 0);  /* 0x100eebf0c */
    uint64_t v8_bf18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x840)) + ((0xa4ebfdae & ~ 0xd38645ce) | ~ 0xf7effdee - 0x7a8f0000 + 0xad8b0000 | ~ 0xff8b0000 < 0x69bc0000 ? 1 : 0));  /* 0x100eebf18 */
    goto *(v8_bf18);  /* unresolved indirect jump */  /* 0x100eebf20 */
    _objc_release(0xd5570000);  /* 0x100eebf28 */
    _objc_release(0xd5570000);  /* 0x100eebf7c */
    *(uint64_t *)(frame + 0x10b4) = ((0x121990 | ~ 0xc0950000) + 0x47c0000 - (0x47c0000 & ~ (0x121990 | ~ 0xc0950000)) != 0x4dac0000 ? 1 : 0);  /* 0x100eebf80 */
    uint64_t v8_bf88 = *(uint64_t *)((*(uint64_t *)(0x9e20000 + 0xfb0)) + ((0x121990 | ~ 0xc0950000) + 0x47c0000 - (0x47c0000 & ~ (0x121990 | ~ 0xc0950000)) != 0x4dac0000 ? 1 : 0));  /* 0x100eebf88 */
    goto *(v8_bf88);  /* unresolved indirect jump */  /* 0x100eebf90 */
    *(uint64_t *)(0xd5570000) = 0;  /* 0x100eebf98 */
    *(uint64_t *)(0xd5570000 + 0x8) = 0xd5570000;  /* 0x100eebf98 */
    *(uint64_t *)(0xd5570000 + 0x10) = 0x20000000;  /* 0x100eebfa4 */
    *(uint8_t *)(0xd5570000 + 0x18) = 0;  /* 0x100eebfa8 */
    /* 0x100eebfc0: pacda x10, x9 */
    *(uint64_t *)(0x3d0a0000) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100eebfc4 */
    *(uint64_t *)(0x3d0a0000 + 0x8) = 0xc2000000;  /* 0x100eebfd0 */
    *(uint64_t *)(0x3d0a0000 + 0x10) = 0x1c2f71000;  /* 0x100eebfe8 */
    *(uint64_t *)(0x3d0a0000 + 0x18) = 0x1c3933000;  /* 0x100eebfe8 */
    uint64_t t_bff4 = sub_100f04350(0x3d0a0000, @selector(UTF8String), 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eebff4 */
    *(uint64_t *)(frame + 0x17c4) = 0xc2000000;  /* 0x100eec004 */
    *(uint64_t *)(frame + 0x17b4) = 0x0;  /* 0x100eec060 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x9e20000 + 0x16b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eec070 */
    _objc_release(0x65930000);  /* 0x100eec078 */
    /* 0x100eec0a4: umull x8, w8, w9 */
    _objc_release(0x65930000);  /* 0x100eec0c0 */
    *(uint64_t *)(frame + 0x9a4) = ((0x7de5072620af0000 >> 0xc2000000) < 0xd4990000 ? 1 : 0);  /* 0x100eec0c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc20008b8)) + ((0x7de5072620af0000 >> 0xc2000000) < 0xd4990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eec0d8 */
    uint64_t v12_c11c = (0x101e28000 & ~ 0x24a053ace) | (0x24a053ace & ~ 0x101e28000) ^ (0x101e28000 & ~ 0x9e130000) | (0x9e130000 & ~ 0x101e28000);  /* 0x100eec11c */
    uint64_t v15_c134 = 0xd4990000 & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0xc20008b8)) + ((0x7de5072620af0000 >> 0xc2000000) < 0xd4990000 ? 1 : 0)));  /* 0x100eec134 */
    uint64_t v16_c138 = (*(uint64_t *)((*(uint64_t *)(frame + 0xc20008b8)) + ((0x7de5072620af0000 >> 0xc2000000) < 0xd4990000 ? 1 : 0))) & ~ 0xd4990000;  /* 0x100eec138 */
    uint64_t v12_c13c = (0xd4990000 & ~ (v12_c11c | ~ (0x24a053ace | ~ 0x9e130000))) | (v12_c11c | ~ (0x24a053ace | ~ 0x9e130000)) & ~ 0xd4990000;  /* 0x100eec13c */
    uint64_t v13_c148 = (v12_c11c | ~ (0x24a053ace | ~ 0x9e130000)) | ~ (*(uint64_t *)((*(uint64_t *)(frame + 0xc20008b8)) + ((0x7de5072620af0000 >> 0xc2000000) < 0xd4990000 ? 1 : 0)));  /* 0x100eec148 */
    *(uint64_t *)(frame + 0xab4) = ((v12_c13c ^ (v15_c134 | v16_c138)) | ~ v13_c148 == 0x36820000 ? 1 : 0);  /* 0x100eec160 */
    uint64_t v12_c16c = *(uint64_t *)((*(uint64_t *)(frame + 0xc20009c8)) + ((v12_c13c ^ (v15_c134 | v16_c138)) | ~ v13_c148 == 0x36820000 ? 1 : 0));  /* 0x100eec16c */
    goto *(v12_c16c);  /* unresolved indirect jump */  /* 0x100eec174 */
    _objc_release(0xd5570000);  /* 0x100eec180 */
    goto L_100eebeb0;  /* 0x100eec184 */
L_100eec188:;
    _objc_release(((0x7de5072620af0000 >> 0xc2000000) < 0xd4990000 ? 1 : 0));  /* 0x100eec18c */
    uint64_t t_c190 = sub_100ee03cc(0, @selector(UTF8String), 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eec190 */
    /* 0x100eec19c: stlrb wzr, [x8] */
    /* 0x100eec1a8: stlrb wzr, [x8] */
    _objc_release(((0x7de5072620af0000 >> 0xc2000000) < 0xd4990000 ? 1 : 0));  /* 0x100eec1f4 */
    uint64_t t_c1f8 = sub_100ee03cc(0, @selector(UTF8String), 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eec1f8 */
    /* 0x100eec204: stlrb wzr, [x8] */
    /* 0x100eec210: stlrb wzr, [x8] */
    *(uint64_t *)(frame + 0xb24) = ((0x9b48994e89940000 & ~ 0x9b48994e5cc30000) < 0x93930000 ? 1 : 0);  /* 0x100eec214 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000a38)) + ((0x9b48994e89940000 & ~ 0x9b48994e5cc30000) < 0x93930000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eec228 */
    id r_c234 = objc_msgSend(*(uint64_t *)(0x3d0a0000 + 0x7b8), *(uint64_t *)(0x9e20000 + 0xea8));  /* 0x100eec234 */
    _objc_retainAutoreleasedReturnValue(r_c234);  /* 0x100eec23c */
    uint64_t v8_c264 = (0x532864fb | ~ 0xe73ffcea) + 0xd5570000 - ((0x9b48994e89940000 & ~ 0x9b48994e5cc30000) < 0x93930000 ? 1 : 0) - 0xd5570000;  /* 0x100eec264 */
    /* 0x100eec27c: umull x8, w8, w9 */
    id r_c29c = objc_msgSend(*(uint64_t *)(0x3d0a0000 + 0x7b8), *(uint64_t *)(0x9e20000 + 0xea8));  /* 0x100eec29c */
    _objc_retainAutoreleasedReturnValue(r_c29c);  /* 0x100eec2a4 */
    *(uint64_t *)(frame + 0x1454) = ((v8_c264 + 0x16a20000) >> 0xc2000000 == 0x9750000 ? 1 : 0);  /* 0x100eec2b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1ce0000 + 0x1350)) + ((v8_c264 + 0x16a20000) >> 0xc2000000 == 0x9750000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eec2c0 */
    /* 0x100eec2c4: ldarb wzr, [x22] */
    uint64_t v12_c304 = (0x9750000 & ~ 0xd8d10de2ce678000 - 0x9750000 + 0xd8d10de2c7128000) & (*(uint64_t *)((*(uint64_t *)(0x1ce0000 + 0x1350)) + ((v8_c264 + 0x16a20000) >> 0xc2000000 == 0x9750000 ? 1 : 0)));  /* 0x100eec304 */
    uint64_t v11_c308 = (0x9750000 & ~ 0xd8d10de2ce678000 - 0x9750000 + 0xd8d10de2c7128000) + (*(uint64_t *)((*(uint64_t *)(0x1ce0000 + 0x1350)) + ((v8_c264 + 0x16a20000) >> 0xc2000000 == 0x9750000 ? 1 : 0)));  /* 0x100eec308 */
    /* 0x100eec320: ldarb w11, [x22] */
    *(uint64_t *)(frame + 0x15e4) = ((v11_c308 - v12_c304) != 0x60f90000 ? 1 : 0);  /* 0x100eec324 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x9e20000 + 0x14e0)) + ((v11_c308 - v12_c304) != 0x60f90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eec334 */
    _objc_release(0xd5570000);  /* 0x100eec33c */
    uint64_t v20_c38c = ((0x228b30961414bfd6 & ~ 0x228b30961414bfd7) | ~ ((0x9b48994e89940000 & ~ 0x9b48994e5cc30000) < 0x93930000 ? 1 : 0) >= 0x9a2d0000 ? 1 : 0);  /* 0x100eec38c */
    _objc_release(0xd5570000);  /* 0x100eec394 */
    *(uint64_t *)(frame + 0xa14) = v20_c38c;  /* 0x100eec39c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000928)) + v20_c38c));  /* unresolved indirect jump */  /* 0x100eec3b0 */
    *(uint64_t *)(*(uint64_t *)(0x9e20000 + 0xea8)) = 0xc2000000;  /* 0x100eec3b8 */
    uint64_t v8_c3ec = (fp - (*(uint32_t *)(0x19008f61a))) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100eec3ec */
    _objc_autoreleasePoolPush(*(uint64_t *)(0xf7160000 + 0x318), *(uint64_t *)(0x9e20000 + 0xea8), 0x8008ee4400ec8960);  /* 0x100eec42c */
    *(uint64_t *)(frame + 0x78) = 0x0;  /* 0x100eec4ac */
    *(uint64_t *)(0x1c4082000) = 0xc2000000;  /* 0x100eec4b4 */
    *(uint64_t *)(frame + 0x58) = (v8_c3ec - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100eec4bc */
    uint64_t v8_c4c4 = (v8_c3ec - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100eec4c4 */
    *(uint64_t *)(frame + 0x60) = v8_c4c4;  /* 0x100eec4c8 */
    *(uint64_t *)(frame + 0x70) = (v8_c4c4 - 0xc2000000) - 0xc2000000 - 0xc2000000;  /* 0x100eec4e4 */
    *(uint64_t *)(frame + 0x50) = (v8_c4c4 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100eec4f8 */
    *(uint64_t *)(frame + 0x48) = (v8_c4c4 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100eec504 */
    uint64_t v26_c51c = (v8_c4c4 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100eec51c */
    _objc_autoreleasePoolPush(0, 0x1c4082000, 0x8008ee4400ec8960);  /* 0x100eec53c */
    *(uint64_t *)(frame + 0xad4) = 0x0;  /* 0x100eec554 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2001a28)) + 0x0));  /* unresolved indirect jump */  /* 0x100eec568 */
    _notify_post(0, 0x1c4082000, 0x8008ee4400ec8960);  /* 0x100eec56c */
    uint64_t v8_c5d4 = ((0x486b605c / 0xa4a2fe81) ^ 0xf4f90000 + 0xd04b0000 - (0x486b605c / 0xa4a2fe81) ^ 0xf4f90000 & 0xd04b0000 | 0xafc90000 != 0x94860000 ? 1 : 0);  /* 0x100eec5d4 */
    *(uint64_t *)(frame + 0xa24) = v8_c5d4;  /* 0x100eec5d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000938)) + v8_c5d4));  /* unresolved indirect jump */  /* 0x100eec5ec */
    _objc_retainAutorelease((v8_c4c4 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000, 0x1c4082000, 0x8008ee4400ec8960);  /* 0x100eec5f4 */
    /* 0x100eec620: umull x9, w8, w9 */
    uint64_t v8_c638 = (v8_c4c4 - 0xc2000000) - 0xc2000000 + (0x347e0000 >> 0xc2000000) + (0x347e0000 >> 0xc2000000 - 0x117a84a59) - 0x65b50000 - (v8_c4c4 - 0xc2000000) - 0xc2000000;  /* 0x100eec638 */
    _objc_retainAutorelease((v8_c4c4 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000, 0x1c4082000, 0x8008ee4400ec8960);  /* 0x100eec650 */
    *(uint64_t *)(frame + 0xd94) = (v8_c638 > 0x3ac50000 ? 1 : 0);  /* 0x100eec654 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000ca8)) + (v8_c638 > 0x3ac50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eec668 */
    [(v8_c4c4 - 0xc2000000) - 0xc2000000 UTF8String:0x8008ee4400ec8960];  /* 0x100eec678 */
    uint64_t v8_c6b8 = (0xe4f30000 & ~ 0x62c7ead6) | (0x62c7ead6 & ~ 0xe4f30000) ^ (0xe4f30000 & ~ 0x37b616b2) | (0x37b616b2 & ~ 0xe4f30000) | ~ (0x62c7ead6 | ~ 0x37b616b2);  /* 0x100eec6b8 */
    uint64_t v8_c704 = ((v8_c6b8 * 0xdbe10000) ^ 0xcd40000 | 0x82e20000 madd (v8_c6b8 * 0xdbe10000) ^ 0xcd40000 & 0x82e20000 > 0x31650000 ? 1 : 0);  /* 0x100eec704 */
    *(uint64_t *)(frame + 0xa44) = v8_c704;  /* 0x100eec708 */
    *(uint64_t *)(frame + 0xa34) = 0;  /* 0x100eec70c */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xc2000948)));  /* unresolved indirect jump */  /* 0x100eec720 */
    *(uint64_t *)(frame + 0x18d4) = 0;  /* 0x100eec724 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc20017e8)) + 0));  /* unresolved indirect jump */  /* 0x100eec744 */
    uint64_t t_c75c = sub_100efd57c(0x2858dd000, 0xc2000000, 0x8008ee4400ec8960, 0x101e32e80, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eec75c */
    uint64_t t_c764 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c75c);  /* 0x100eec764 */
    *(uint64_t *)(frame + 0xda4) = 0x0;  /* 0x100eec7c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000cb8)) + 0x0));  /* unresolved indirect jump */  /* 0x100eec7d4 */
    *(uint64_t *)(v8_c4c4 - 0xc2000000) = 0;  /* 0x100eec7d8 */
    *(uint64_t *)(0x1c38dd000) = 0;  /* 0x100eec7dc */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000) = 0;  /* 0x100eec7e0 */
    *(uint64_t *)(0x10193e000) = 0;  /* 0x100eec7e4 */
    uint64_t t_c7f8 = sub_10100faf8(v8_c4c4 - 0xc2000000, (v26_c51c - 0xc2000000) - 0xc2000000, 0x1c38dd000, 0x10193e000, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eec7f8 */
    *(uint64_t *)(v8_c4c4 - 0xc2000000) = 0;  /* 0x100eec83c */
    *(uint64_t *)(0x1c38dd000) = 0;  /* 0x100eec840 */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000) = 0;  /* 0x100eec84c */
    *(uint64_t *)(0x10193e000) = 0;  /* 0x100eec850 */
    uint64_t t_c864 = sub_10100faf8(v8_c4c4 - 0xc2000000, (v26_c51c - 0xc2000000) - 0xc2000000, 0x1c38dd000, 0x10193e000, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eec864 */
    *(uint64_t *)(frame + 0xea4) = ((0x1ecdfcef5 | t_c764) madd (0x1ecdfcef5 & t_c764) != 0xa8110000 ? 1 : 0);  /* 0x100eec868 */
    uint64_t v8_c870 = *(uint64_t *)((*(uint64_t *)(frame + 0xc2000db8)) + ((0x1ecdfcef5 | t_c764) madd (0x1ecdfcef5 & t_c764) != 0xa8110000 ? 1 : 0));  /* 0x100eec870 */
    goto *(v8_c870);  /* unresolved indirect jump */  /* 0x100eec878 */
    uint64_t t_c87c = sub_1001ba230(t_c864, (v26_c51c - 0xc2000000) - 0xc2000000, 0x1c38dd000, 0x10193e000, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eec87c */
    /* 0x100eec888: svc #0x80 */
    /* 0x100eec890: svc #0x80 */
    goto L_100eec8ac;  /* 0x100eec898 */
L_100eec89c:;
    /* 0x100eec8a8: svc #0x80 */
L_100eec8ac:;
    *(uint64_t *)(0x10193e000) = 0x1c2efd000;  /* 0x100eec8b8 */
    uint64_t t_c8bc = sub_1001ba230(0xc2000000, 0xc2000000, 0xc2000000, 0x10193e000, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eec8bc */
    /* 0x100eec8c8: svc #0x80 */
    /* 0x100eec8d0: svc #0x80 */
    goto L_100eec8ec;  /* 0x100eec8d8 */
L_100eec8dc:;
    /* 0x100eec8e8: svc #0x80 */
L_100eec8ec:;
    *(uint64_t *)(0x10193e000) = 0x1c2efd000;  /* 0x100eec8f8 */
    *(uint64_t *)(frame + 0x1724) = 0xc2000000;  /* 0x100eec900 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2001638)) + 0x8));  /* unresolved indirect jump */  /* 0x100eec910 */
    _objc_release(0x4c8f0000);  /* 0x100eec918 */
    /* 0x100eec944: umull x8, w8, w9 */
    _objc_release(0x4c8f0000);  /* 0x100eec960 */
    *(uint64_t *)(frame + 0xf74) = ((0x613b108841100044 >> 0xc2000000) > 0x9d070000 ? 1 : 0);  /* 0x100eec964 */
    uint64_t v8_c96c = *(uint64_t *)((*(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 + 0xe70)) + ((0x613b108841100044 >> 0xc2000000) > 0x9d070000 ? 1 : 0));  /* 0x100eec96c */
    goto *(v8_c96c);  /* unresolved indirect jump */  /* 0x100eec974 */
    /* 0x100eec978: stlrb wzr, [x24] */
    _objc_release(0x1c38dd000);  /* 0x100eec980 */
    /* 0x100eec9b0: umull x9, w8, w9 */
    uint64_t v9_c9c8 = (0x25a10000 >> 0xc2000000) + (0x7fdfdd49 & ~ (0x3f5fdd49 & ~ 0x4c8f0000)) - (0x25a10000 >> 0xc2000000) >> 0xc2000000 & ~ t_c764;  /* 0x100eec9c8 */
    uint64_t v9_c9d4 = (t_c764 | (0x25a10000 >> 0xc2000000) + (0x7fdfdd49 & ~ (0x3f5fdd49 & ~ 0x4c8f0000)) - (0x25a10000 >> 0xc2000000)) * v9_c9c8;  /* 0x100eec9d4 */
    uint64_t v8_c9e0 = (t_c764 | (0x25a10000 >> 0xc2000000) + (0x7fdfdd49 & ~ (0x3f5fdd49 & ~ 0x4c8f0000)) - (0x25a10000 >> 0xc2000000)) madd (t_c764 & (0x25a10000 >> 0xc2000000) + (0x7fdfdd49 & ~ (0x3f5fdd49 & ~ 0x4c8f0000)) - (0x25a10000 >> 0xc2000000));  /* 0x100eec9e0 */
    /* 0x100eec9f4: stlrb wzr, [x24] */
    _objc_release(0x1c38dd000);  /* 0x100eec9fc */
    *(uint64_t *)(frame + 0x6e4) = (v8_c9e0 > 0x73950000 ? 1 : 0);  /* 0x100eeca00 */
    goto *(*(uint64_t *)((*(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 + 0x5e0)) + (v8_c9e0 > 0x73950000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eeca10 */
    _objc_release(0x4c8f0000);  /* 0x100eeca18 */
    /* 0x100eeca50: umull x8, w8, w9 */
    _objc_release(0x4c8f0000);  /* 0x100eeca6c */
    *(uint64_t *)(frame + 0x1814) = ((0xbc00da77 / 0x192577f9) & 0x907a0000 ^ 0x58120000 >> 0xc2000000 > 0x2e240000 ? 1 : 0);  /* 0x100eeca70 */
    uint64_t v8_ca78 = *(uint64_t *)((*(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 + 0x1710)) + ((0xbc00da77 / 0x192577f9) & 0x907a0000 ^ 0x58120000 >> 0xc2000000 > 0x2e240000 ? 1 : 0));  /* 0x100eeca78 */
    goto *(v8_ca78);  /* unresolved indirect jump */  /* 0x100eeca80 */
    _objc_release(t_c764);  /* 0x100eeca88 */
    _objc_release(t_c764);  /* 0x100eecad4 */
    *(uint64_t *)(frame + 0x17e4) = 0x1;  /* 0x100eecad8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1c38dd000 + 0x16e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100eecae8 */
    uint64_t v8_cb20 = (0x1ad2b958 / 0xde124013) ^ 0x80bf0000 + 0xeccd0000 - 0xd0fe0903 + (0xd7ff3917 & ~ 0xd0fec943) * (0xd0fec943 & ~ 0xd7ff3917) + 0xd0fe0903;  /* 0x100eecb20 */
    *(uint64_t *)(frame + 0xb14) = ((v8_cb20 + 0xc2000000) < 0x5d690000 ? 1 : 0);  /* 0x100eecb3c */
    switch (((v8_cb20 + 0xc2000000) < 0x5d690000 ? 1 : 0)) {  /* table 0x4ec21426484d64e0 */  /* 0x100eecb4c */
    }
    /* 0x100eecb54: stlrb w8, [x28] */
    uint64_t t_cb58 = sub_101036d40(0, 0xc2000000, 0xc2000000, 0x10193e000, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eecb58 */
    uint64_t v8_cb84 = (t_c764 & ~ (0x23056d18 & ~ 0x60961109 - 0x23056d18 + 0x43937c11)) | (0x23056d18 & ~ 0x60961109 - 0x23056d18 + 0x43937c11) & ~ t_c764;  /* 0x100eecb84 */
    /* 0x100eecbac: stlrb w8, [x28] */
    uint64_t t_cbb0 = sub_101036d40(t_cb58, 0xc2000000, 0xc2000000, 0x10193e000, *(uint64_t *)(frame + 0x10), a5);  /* 0x100eecbb0 */
    *(uint64_t *)(frame + 0x18e4) = ((v8_cb84 - 0x4c8f0000) ^ 0x8fcd0000 < 0x9f9a0000 ? 1 : 0);  /* 0x100eecbb4 */
    switch (((v8_cb84 - 0x4c8f0000) ^ 0x8fcd0000 < 0x9f9a0000 ? 1 : 0)) {  /* table 0x71 */  /* 0x100eecbc4 */
    }
    _objc_retainAutorelease(0x4c8f0000, 0xc2000000, 0xc2000000);  /* 0x100eecbcc */
    /* 0x100eecbec: umull x8, w8, w9 */
    _objc_retainAutorelease(0x4c8f0000, 0xc2000000, 0xc2000000);  /* 0x100eecc14 */
    *(uint64_t *)(frame + 0xa54) = ((0x5bd85d712a8e6380 >> 0xc2000000) + 0x1 - (0x1 & (0x5bd85d712a8e6380 >> 0xc2000000)) == 0x582e0000 ? 1 : 0);  /* 0x100eecc18 */
    uint64_t v8_cc24 = *(uint64_t *)((*(uint64_t *)(frame + 0xc2000968)) + ((0x5bd85d712a8e6380 >> 0xc2000000) + 0x1 - (0x1 & (0x5bd85d712a8e6380 >> 0xc2000000)) == 0x582e0000 ? 1 : 0));  /* 0x100eecc24 */
    goto *(v8_cc24);  /* unresolved indirect jump */  /* 0x100eecc2c */
    uint64_t v12_cc60 = (0x23056d18 & ~ 0x60961109) & ~ (v8_cc24 - 0x10144907d) + (v8_cc24 - 0x10144907d) ^ 0x582e0000 - (v8_cc24 - 0x10144907d) & ~ 0x582e0000;  /* 0x100eecc60 */
    uint64_t v13_cc64 = (v8_cc24 - 0x10144907d) + (v8_cc24 - 0x10144907d) ^ 0x582e0000 - (v8_cc24 - 0x10144907d) & ~ 0x582e0000 & ~ (0x23056d18 & ~ 0x60961109);  /* 0x100eecc64 */
    uint64_t v13_cc6c = (v8_cc24 - 0x10144907d) + (v8_cc24 - 0x10144907d) ^ 0x582e0000 - (v8_cc24 - 0x10144907d) & ~ 0x582e0000 & (0x23056d18 & ~ 0x60961109);  /* 0x100eecc6c */
    uint64_t v11_cc70 = (v8_cc24 - 0x10144907d) + (v8_cc24 - 0x10144907d) ^ 0x582e0000 - (v8_cc24 - 0x10144907d) & ~ 0x582e0000 | (0x23056d18 & ~ 0x60961109);  /* 0x100eecc70 */
    *(uint64_t *)(frame + 0x1294) = ((v11_cc70 madd v13_cc6c) < 0xde350000 ? 1 : 0);  /* 0x100eecc88 */
    uint64_t v12_cc8c = *(uint64_t *)(((0x5bd85d712a8e6380 >> 0xc2000000) + 0x1 - (0x1 & (0x5bd85d712a8e6380 >> 0xc2000000)) == 0x582e0000 ? 1 : 0) + 0x1190);  /* 0x100eecc8c */
    goto *(*(uint64_t *)(v12_cc8c + ((v11_cc70 madd v13_cc6c) < 0xde350000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eecc98 */
    _objc_release(v8_c4c4 - 0xc2000000);  /* 0x100eecca0 */
    _objc_release(0x1c38dd000);  /* 0x100eecca8 */
    _objc_release((v8_c4c4 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000);  /* 0x100eeccb0 */
    _objc_end_catch(0, 0xc2000000, 0xc2000000);  /* 0x100eeccb4 */
    uint64_t v9_ccdc = 0xaf7ede7f & ((0x5bd85d712a8e6380 >> 0xc2000000) + 0x1 - (0x1 & (0x5bd85d712a8e6380 >> 0xc2000000)) == 0x582e0000 ? 1 : 0);  /* 0x100eeccdc */
    uint64_t v8_ccec = 0xf081de7f & ~ ((0x5bd85d712a8e6380 >> 0xc2000000) + 0x1 - (0x1 & (0x5bd85d712a8e6380 >> 0xc2000000)) == 0x582e0000 ? 1 : 0);  /* 0x100eeccec */
    _objc_release(v8_c4c4 - 0xc2000000);  /* 0x100eecd0c */
    _objc_release(0x1c38dd000);  /* 0x100eecd14 */
    _objc_release((v8_c4c4 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000);  /* 0x100eecd1c */
    _objc_end_catch(0, 0xc2000000, 0xc2000000);  /* 0x100eecd20 */
    *(uint64_t *)(frame + 0x1144) = ((v9_ccdc & ~ v8_ccec) == 0x82300000 ? 1 : 0);  /* 0x100eecd24 */
    uint64_t v8_cd2c = *(uint64_t *)((*(uint64_t *)(((v8_cb84 - 0x4c8f0000) ^ 0x8fcd0000 < 0x9f9a0000 ? 1 : 0) + 0x1040)) + ((v9_ccdc & ~ v8_ccec) == 0x82300000 ? 1 : 0));  /* 0x100eecd2c */
    goto *(v8_cd2c);  /* unresolved indirect jump */  /* 0x100eecd34 */
    uint64_t v12_cd6c = (*(uint64_t *)(v12_cc8c + ((v11_cc70 madd v13_cc6c) < 0xde350000 ? 1 : 0)) - 0x23b6db10b6d5cc14) - 0x82300000 + (*(uint64_t *)(v12_cc8c + ((v11_cc70 madd v13_cc6c) < 0xde350000 ? 1 : 0)));  /* 0x100eecd6c */
    /* 0x100eecd84: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xdb4) = ((v12_cd6c - v8_cd2c) - 0x40640000 + v8_cd2c >> 0xc2000000 != 0x82670000 ? 1 : 0);  /* 0x100eecd9c */
    uint64_t v12_cda8 = *(uint64_t *)((*(uint64_t *)(frame + 0xc2000cc8)) + ((v12_cd6c - v8_cd2c) - 0x40640000 + v8_cd2c >> 0xc2000000 != 0x82670000 ? 1 : 0));  /* 0x100eecda8 */
    goto *(v12_cda8);  /* unresolved indirect jump */  /* 0x100eecdb0 */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x28) = 0x1c3e58000;  /* 0x100eecdc8 */
    /* 0x100eecde8: umull x10, w10, w11 */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x24) = ((0x802a0380 >> 0xc2000000) + 0xbb4d0000 + (0x802a0380 >> 0xc2000000) & 0xc2000000 + 0x8cbe0000 > 0xd4610000 ? 1 : 0);  /* 0x100eece28 */
    uint64_t v10_ce2c = dispatch_table_1c3e58000[((0x802a0380 >> 0xc2000000) + 0xbb4d0000 + (0x802a0380 >> 0xc2000000) & 0xc2000000 + 0x8cbe0000 > 0xd4610000 ? 1 : 0)];  /* 0x100eece2c */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x18) = 0x1c3e58000;  /* 0x100eece40 */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x8) = 0x1c3e32000;  /* 0x100eece44 */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x4) = 0xc2000000;  /* 0x100eece4c */
    goto *(v10_ce2c);  /* unresolved indirect jump */  /* 0x100eece5c */
    return v10_ce2c & 0xc2000000;  /* 0x100eece68 */
L_100eece6c:;
    /* 0x100eece6c: ldarb wzr, [x9] */
    /* 0x100eece9c: umull x10, w10, w11 */
    /* 0x100eecec0: ldarb w10, [x9] */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x14) = ((0x62f4688f | ~ 0x4eca0000) & (0x4eca0000 | ~ 0x62f4688f) >> 0xc2000000 ^ 0x298c0000 < 0x6fdf0000 ? 1 : 0);  /* 0x100eecec4 */
    uint64_t v11_cecc = *(uint64_t *)((*(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x18)) + ((0x62f4688f | ~ 0x4eca0000) & (0x4eca0000 | ~ 0x62f4688f) >> 0xc2000000 ^ 0x298c0000 < 0x6fdf0000 ? 1 : 0));  /* 0x100eececc */
    goto *(v11_cecc);  /* unresolved indirect jump */  /* 0x100eeced4 */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x28) = 0x1c3e58000;  /* 0x100eecef4 */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x24) = ((0x21d421a3 / 0x211eba3d) + 0xb7b50000 ^ 0xcfce0000 + 0xd2720000 > 0x6f940000 ? 1 : 0);  /* 0x100eecf40 */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x18) = 0x1c3e58000;  /* 0x100eecf58 */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x8) = 0x1c3e32000;  /* 0x100eecf5c */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x4) = 0xc2000000;  /* 0x100eecf64 */
    switch (((0x21d421a3 / 0x211eba3d) + 0xb7b50000 ^ 0xcfce0000 + 0xd2720000 > 0x6f940000 ? 1 : 0)) {  /* table 0x1c3e58000 */  /* 0x100eecf74 */
    }
    /* 0x100eecf78: ldarb wzr, [x10] */
    /* 0x100eecfa8: umull x11, w11, w12 */
    uint64_t v12_cfd0 = ((0x16737a198 >> 0xc2000000) >> 0xc2000000 & 0x9e10000 & ~ (0x16737a198 >> 0xc2000000) >> 0xc2000000 & ~ 0x9e10000 > 0x68cc0000 ? 1 : 0);  /* 0x100eecfd0 */
    /* 0x100eecfd4: ldarb w11, [x10] */
    *(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x14) = v12_cfd0;  /* 0x100eecfd8 */
    goto *(*(uint64_t *)((*(uint64_t *)((v26_c51c - 0xc2000000) - 0xc2000000 - 0xc2000000 + 0x18)) + v12_cfd0));  /* unresolved indirect jump */  /* 0x100eecfe8 */
    uint64_t v0_cfec = (0x16737a198 >> 0xc2000000) >> 0xc2000000 & 0x9e10000 & ~ (0x16737a198 >> 0xc2000000) >> 0xc2000000 & ~ 0x9e10000 & 0xc2000000;  /* 0x100eecfec */
    return v0_cfec;  /* 0x100eecff4 */
}

// ---- 0x100eecff8..0x100eed1c8 (116 insns) ----
uint64_t sub_100eecff8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t r_d0d8;
    uint64_t r_d164;
    uint64_t t_d0cc;
    uint64_t t_d0ec;
    uint64_t t_d0fc;
    uint64_t t_d158;
    uint64_t t_d178;
    uint64_t t_d188;
    uint64_t v8_d084;
L_100eecff8:;
    *(uint64_t *)(frame + 0x24) = 0x101e58118;  /* 0x100eed020 */
    *(uint64_t *)(frame + 0x20) = ((0x85a57414 & ~ 0xace72924) | (0xace72924 & ~ 0x85a57414) ^ 0x28566000 | 0x14299bbf != 0x63a35a6c ? 1 : 0);  /* 0x100eed080 */
    uint64_t v8_d084 = dispatch_table_101e58118[((0x85a57414 & ~ 0xace72924) | (0xace72924 & ~ 0x85a57414) ^ 0x28566000 | 0x14299bbf != 0x63a35a6c ? 1 : 0)];  /* 0x100eed084 */
    *(uint64_t *)(frame + 0x14) = 0x101e58128;  /* 0x100eed090 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100eed09c */
    *(uint64_t *)(frame + 0x0) = 0x6d1;  /* 0x100eed0a4 */
    goto *(v8_d084);  /* unresolved indirect jump */  /* 0x100eed0bc */
    uint64_t t_d0cc = (uint64_t)_os_unfair_lock_lock(0x102082370, a1, a2);  /* 0x100eed0cc */
    id r_d0d8 = [@"" copy:a2];  /* 0x100eed0d8 */
    uint64_t t_d0ec = (uint64_t)_objc_retain((r_d0d8 == 0x0 ? 0x1019366a8 : r_d0d8));  /* 0x100eed0ec */
    _objc_release(r_d0d8);  /* 0x100eed0f4 */
    uint64_t t_d0fc = (uint64_t)_os_unfair_lock_unlock(0x102082370, @selector(copy), a2);  /* 0x100eed0fc */
    _objc_autoreleaseReturnValue((r_d0d8 == 0x0 ? 0x1019366a8 : r_d0d8));  /* 0x100eed104 */
    /* 0x100eed134: umull x8, w8, w9 */
    uint64_t t_d158 = (uint64_t)_os_unfair_lock_lock(0x102082370, @selector(copy), a2);  /* 0x100eed158 */
    id r_d164 = [@"" copy:a2];  /* 0x100eed164 */
    uint64_t t_d178 = (uint64_t)_objc_retain((r_d164 == 0x0 ? 0x1019366a8 : r_d164));  /* 0x100eed178 */
    _objc_release(r_d164);  /* 0x100eed180 */
    uint64_t t_d188 = (uint64_t)_os_unfair_lock_unlock(0x102082370, @selector(copy), a2);  /* 0x100eed188 */
    _objc_autoreleaseReturnValue((r_d164 == 0x0 ? 0x1019366a8 : r_d164));  /* 0x100eed190 */
    *(uint64_t *)(frame + 0x10) = ((0xf6d6e635 | ~ 0xb3a72c85 + 0xfb9484d5) >> 0x3d > 0xeaca360c ? 1 : 0);  /* 0x100eed194 */
    if (((0xf6d6e635 | ~ 0xb3a72c85 + 0xfb9484d5) >> 0x3d > 0xeaca360c ) goto L_100eed108;  /* 0x100eed1a4 */
    goto L_100eed1a8;  /* 0x100eed1a4 */
    return (r_d164 == 0x0 ? 0x1019366a8 : r_d164);  /* 0x100eed1c4 */
}

// ---- 0x100eed1c8..0x100eeecd0 (1730 insns) ----
uint64_t sub_100eed1c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x430];
    uint64_t r_d6b8;
    uint64_t r_d808;
    uint64_t r_d9f0;
    uint64_t r_da14;
    uint64_t r_dc5c;
    uint64_t t_d5b0;
    uint64_t t_d6c0;
    uint64_t t_d8b0;
    uint64_t t_d9f8;
    uint64_t v0_e2a4;
    uint64_t v0_e2b0;
    uint64_t v0_e2cc;
    uint64_t v0_e2e4;
    uint64_t v0_e2fc;
    uint64_t v0_e318;
    uint64_t v0_e338;
    uint64_t v0_e350;
    uint64_t v0_e360;
    uint64_t v0_e374;
    uint64_t v0_ea30;
    uint64_t v0_ea40;
    uint64_t v0_ea58;
    uint64_t v0_ea64;
    uint64_t v0_ea80;
    uint64_t v0_ea90;
    uint64_t v0_eaa0;
    uint64_t v0_eac4;
    uint64_t v0_eadc;
    uint64_t v11_d47c;
    uint64_t v11_d694;
    uint64_t v15_e488;
    uint64_t v15_e494;
    uint64_t v15_e4e8;
    uint64_t v15_e63c;
    uint64_t v16_e390;
    uint64_t v16_e3a4;
    uint64_t v16_e3b0;
    uint64_t v16_e3cc;
    uint64_t v16_e3e8;
    uint64_t v16_e3f8;
    uint64_t v16_e418;
    uint64_t v16_e430;
    uint64_t v16_e450;
    uint64_t v16_e460;
    uint64_t v16_e474;
    uint64_t v16_eae8;
    uint64_t v16_eaf4;
    uint64_t v16_eb10;
    uint64_t v16_eb1c;
    uint64_t v16_eb2c;
    uint64_t v16_eb44;
    uint64_t v16_eb54;
    uint64_t v16_eb68;
    uint64_t v16_eb78;
    uint64_t v16_eb98;
    uint64_t v16_eba8;
    uint64_t v16_ebb8;
    uint64_t v1_ea10;
    uint64_t v1_ea1c;
    uint64_t v20_e26c;
    uint64_t v20_e28c;
    uint64_t v2_e084;
    uint64_t v2_e098;
    uint64_t v2_e0a4;
    uint64_t v2_e638;
    uint64_t v3_e0bc;
    uint64_t v3_e824;
    uint64_t v3_e840;
    uint64_t v3_e858;
    uint64_t v4_e1fc;
    uint64_t v4_e988;
    uint64_t v4_e998;
    uint64_t v4_e9ac;
    uint64_t v4_e9c0;
    uint64_t v4_e9d0;
    uint64_t v4_e9ec;
    uint64_t v4_e9fc;
    uint64_t v5_e0cc;
    uint64_t v5_e0f0;
    uint64_t v5_e0fc;
    uint64_t v5_e118;
    uint64_t v5_e138;
    uint64_t v5_e148;
    uint64_t v5_e154;
    uint64_t v5_e170;
    uint64_t v5_e180;
    uint64_t v5_e190;
    uint64_t v5_e1a4;
    uint64_t v5_e1b0;
    uint64_t v5_e1c8;
    uint64_t v5_e1dc;
    uint64_t v5_e20c;
    uint64_t v5_e24c;
    uint64_t v6_e218;
    uint64_t v6_e238;
    uint64_t v6_e894;
    uint64_t v6_e8b4;
    uint64_t v6_e8c8;
    uint64_t v6_e8d4;
    uint64_t v6_e8e4;
    uint64_t v6_e8fc;
    uint64_t v6_e914;
    uint64_t v6_e924;
    uint64_t v6_e934;
    uint64_t v6_e948;
    uint64_t v6_e954;
    uint64_t v6_e960;
    uint64_t v6_e974;
    uint64_t v7_e868;
    uint64_t v7_e878;
    uint64_t v8_d85c;
    uint64_t v8_d894;
    uint64_t v8_dbbc;
    uint64_t v8_dd08;
    uint64_t v8_ec90;
    uint64_t v9_d4fc;
    uint64_t v9_d528;
    uint64_t v9_d590;
    uint64_t v9_dc18;
    uint64_t v9_ec84;
L_100eed1c8:;
    *(uint64_t *)(frame + 0x294) = 0x101e58138;  /* 0x100eed1fc */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x100eed214 */
    *(uint64_t *)(frame + 0x284) = 0x101e58148;  /* 0x100eed228 */
    *(uint64_t *)(frame + 0x274) = 0x101e58158;  /* 0x100eed234 */
    *(uint64_t *)(frame + 0x264) = 0x101e32e80;  /* 0x100eed240 */
    *(uint64_t *)(frame + 0x260) = 0x6d7;  /* 0x100eed248 */
    *(uint64_t *)(frame + 0x254) = 0x101e58168;  /* 0x100eed25c */
    *(uint64_t *)(frame + 0x244) = 0x101e58178;  /* 0x100eed260 */
    *(uint64_t *)(frame + 0x234) = 0x101e58188;  /* 0x100eed274 */
    *(uint64_t *)(frame + 0x224) = 0x101e58198;  /* 0x100eed278 */
    *(uint64_t *)(frame + 0x214) = 0x101e581a8;  /* 0x100eed28c */
    *(uint64_t *)(frame + 0x204) = 0x101e581b8;  /* 0x100eed290 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e581c8;  /* 0x100eed2a4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e581d8;  /* 0x100eed2a8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e581e8;  /* 0x100eed2bc */
    *(uint64_t *)(frame + 0x1c4) = 0x101e581f8;  /* 0x100eed2c0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e58208;  /* 0x100eed2d4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e58218;  /* 0x100eed2d8 */
    *(uint64_t *)(frame + 0x194) = 0x101e58228;  /* 0x100eed2ec */
    *(uint64_t *)(frame + 0x184) = 0x101e58238;  /* 0x100eed2f0 */
    *(uint64_t *)(frame + 0x174) = 0x101e58248;  /* 0x100eed304 */
    *(uint64_t *)(frame + 0x164) = 0x101e58258;  /* 0x100eed308 */
    *(uint64_t *)(frame + 0x154) = 0x101e32e80;  /* 0x100eed30c */
    *(uint64_t *)(frame + 0x150) = 0x6ee;  /* 0x100eed31c */
    *(uint64_t *)(frame + 0x144) = 0x101e58268;  /* 0x100eed320 */
    *(uint64_t *)(frame + 0x134) = 0x101e58278;  /* 0x100eed32c */
    *(uint64_t *)(frame + 0x124) = 0x101e32e80;  /* 0x100eed330 */
    *(uint64_t *)(frame + 0x120) = 0x6f7;  /* 0x100eed338 */
    *(uint64_t *)(frame + 0x114) = 0x101e32e80;  /* 0x100eed33c */
    *(uint64_t *)(frame + 0x110) = 0x6f4;  /* 0x100eed344 */
    *(uint64_t *)(frame + 0x104) = 0x101e32e80;  /* 0x100eed348 */
    *(uint64_t *)(frame + 0x100) = 0x6f4;  /* 0x100eed34c */
    *(uint64_t *)(frame + 0xf4) = 0x101e58288;  /* 0x100eed358 */
    *(uint64_t *)(frame + 0xe4) = 0x101e58298;  /* 0x100eed364 */
    *(uint64_t *)(frame + 0xd4) = 0x101e32e80;  /* 0x100eed368 */
    *(uint64_t *)(frame + 0xd0) = 0x6f7;  /* 0x100eed36c */
    *(uint64_t *)(frame + 0xc4) = 0x101e582a8;  /* 0x100eed378 */
    *(uint64_t *)(frame + 0xb4) = 0x101e582b8;  /* 0x100eed384 */
    *(uint64_t *)(frame + 0xa4) = 0x101e32e80;  /* 0x100eed388 */
    *(uint64_t *)(frame + 0xa0) = 0x6d5;  /* 0x100eed390 */
    *(uint64_t *)(frame + 0x94) = 0x101e32e80;  /* 0x100eed394 */
    *(uint64_t *)(frame + 0x90) = 0x6d8;  /* 0x100eed39c */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x100eed3a0 */
    *(uint64_t *)(frame + 0x80) = 0x6dc;  /* 0x100eed3a8 */
    *(uint64_t *)(frame + 0x74) = 0x101e32e80;  /* 0x100eed3ac */
    *(uint64_t *)(frame + 0x70) = 0x6df;  /* 0x100eed3b4 */
    *(uint64_t *)(frame + 0x64) = 0x101e32e80;  /* 0x100eed3b8 */
    *(uint64_t *)(frame + 0x60) = 0x6e3;  /* 0x100eed3c0 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100eed3c4 */
    *(uint64_t *)(frame + 0x50) = 0x6e6;  /* 0x100eed3cc */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100eed3d0 */
    *(uint64_t *)(frame + 0x40) = 0x6e9;  /* 0x100eed3d8 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100eed3dc */
    *(uint64_t *)(frame + 0x30) = 0x6ec;  /* 0x100eed3e4 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100eed3e8 */
    *(uint64_t *)(frame + 0x20) = 0x6ef;  /* 0x100eed3f0 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100eed3f4 */
    *(uint64_t *)(frame + 0x10) = 0x6f5;  /* 0x100eed3fc */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100eed400 */
    *(uint64_t *)(frame + 0x0) = 0x6f8;  /* 0x100eed408 */
    goto L_100eed414;  /* dispatch[1] */  /* 0x100eed410 */
    uint64_t v11_d47c = (0x30379e15 & ~ 0xc86bb321b2b14400) | (0xc86bb321b2b14400 & ~ 0x30379e15) ^ 0x5c097d59 | ~ (0xc86bb321b2b14400 | ~ 0x6c3ee34c);  /* 0x100eed47c */
    *(uint64_t *)(frame + 0x280) = (v11_d47c > 0xdb156636 ? 1 : 0);  /* 0x100eed490 */
    if ((v11_d47c > 0xdb156636 ) goto L_100eee4a4;  /* 0x100eed4c0 */
    goto L_100eedda4;  /* 0x100eed4c0 */
    uint64_t v9_d4fc = (0xa4008210 | ~ (0xb410ca50 | ~ 0xac84921c)) | ~ 0x8c119783 & (0x8c119783 | ~ (0xa4008210 | ~ (0xb410ca50 | ~ 0xac84921c)));  /* 0x100eed4fc */
    uint64_t v9_d528 = (v9_d4fc + (0xe7bb98ee & ~ v9_d4fc - 0xe7bb98ee)) | 0xb1fda338 & ~ (v9_d4fc + (0xe7bb98ee & ~ v9_d4fc - 0xe7bb98ee)) ^ 0xb1fda338;  /* 0x100eed528 */
    *(uint64_t *)(frame + 0x1d0) = (v9_d528 < 0x5de2a8ef ? 1 : 0);  /* 0x100eed53c */
    if ((v9_d528 < 0x5de2a8ef ) goto L_100eed550;  /* 0x100eed54c */
    goto L_100eed550;  /* 0x100eed54c */
    uint64_t v9_d590 = ((0x43465213 & ~ 0xa4770c82) + (0x1f1abb67 & ~ (0x43465213 & ~ 0xa4770c82) ^ 0x1f1abb67 - 0x1f1abb67) * 0xc7e91b78 == 0x7f5678d0 ? 1 : 0);  /* 0x100eed590 */
    *(uint64_t *)(frame + 0x1c0) = v9_d590;  /* 0x100eed59c */
    goto *(dispatch_101e581f8[v9_d590]);  /* table 101e581f8, 64 entries; first: 0x100eed5b0, 0x100eed550, 0x100eed64c, 0x100eed64c, 0x100eed6ac, 0x100eed64c ... */  /* 0x100eed5ac */
    uint64_t t_d5b0 = (uint64_t)_objc_alloc(0x4008000000000225, a1, a2);  /* 0x100eed5b0 */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x100eed638 */
    goto L_100eed64c;  /* dispatch[1] */  /* 0x100eed648 */
    uint64_t v11_d694 = ((0xa36ab94c6b04c908 | ~ 0x19325193) & (0x19325193 | ~ 0xa36ab94c6b04c908) - 0x5e543fdd - 0x7338696c + 0x5e543fdd < 0x69b4567e ? 1 : 0);  /* 0x100eed694 */
    *(uint64_t *)(frame + 0x1a0) = v11_d694;  /* 0x100eed698 */
    goto *(dispatch_101e58218[v11_d694]);  /* table 101e58218, 64 entries; first: 0x100eed6ac, 0x100eed64c, 0x100eedbf4, 0x100eedbf4, 0x100eedbf4, 0x100eedc4c ... */  /* 0x100eed6a8 */
    id r_d6b8 = [x20 lastPathComponent:a2];  /* 0x100eed6b8 */
    uint64_t t_d6c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d6b8);  /* 0x100eed6c0 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x100eed720 */
    goto L_100eedbf4;  /* dispatch[0] */  /* 0x100eed730 */
    *(uint64_t *)(frame + 0x210) = t_d6c0;  /* 0x100eed734 */
    goto *(dispatch_101e581a8[t_d6c0]);  /* table 101e581a8, 64 entries; first: 0x100eed748, 0x100eed4c4, 0x100eed7c0, 0x100eed7c0, 0x100eed7f8, 0x100eed7c0 ... */  /* 0x100eed744 */
    *(uint64_t *)(frame + 0x200) = ((0x193a8897 & ~ 0x27907735 - 0x57e58839) ^ 0x15ffcb7d madd 0x5e64b533 != 0xe175f1df ? 1 : 0);  /* 0x100eed7a4 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x100eed7e4 */
    goto L_100eed7c0;  /* dispatch[1] */  /* 0x100eed7f4 */
    id r_d808 = objc_msgSend(a0, t_d5b0);  /* 0x100eed808 */
    *(uint64_t *)(frame + 0x1e0) = r_d808;  /* 0x100eed810 */
    goto *(dispatch_101e581d8[r_d808]);  /* table 101e581d8, 64 entries; first: 0x100eedc84, 0x100eed4c4, 0x100eed550, 0x100eed550, 0x100eed5b0, 0x100eed550 ... */  /* 0x100eed820 */
L_100eed824:;
    uint64_t v8_d85c = (0xafd36efe & ~ 0x535ee568) | ~ (0xafd36efe | ~ 0x535ee568) & ~ 0x8dc0b771 | ~ (0xafd36efe & ~ 0x535ee568) | ~ (0xafd36efe | ~ 0x535ee568) | ~ 0x8dc0b771;  /* 0x100eed85c */
    /* 0x100eed86c: eon w8, w8, w9 */
    uint64_t v8_d894 = ((v8_d85c + (0x38a68b40 & ~ v8_d85c)) | ~ 0xa03033a3 & ~ (v8_d85c + (0x38a68b40 & ~ v8_d85c)) & ~ 0xa03033a3 < 0x53915375 ? 1 : 0);  /* 0x100eed894 */
    *(uint64_t *)(frame + 0xc0) = v8_d894;  /* 0x100eed898 */
    goto *(dispatch_101e582a8[v8_d894]);  /* table 101e582a8, 64 entries; first: 0x100eedd1c, 0x100eedd14, 0x100eedd14, 0x100eed8ac, 0x100eef0f0, 0x100eef0ec ... */  /* 0x100eed8a8 */
    uint64_t t_d8b0 = (uint64_t)__Unwind_Resume(0x0, t_d5b0, 0x101e25c80);  /* 0x100eed8b0 */
    return 0x0;  /* 0x100eed8d4 */
    *(uint64_t *)(frame + 0x250) = 0x0;  /* 0x100eed924 */
    goto L_100eed958;  /* dispatch[0] */  /* 0x100eed938 */
    *(uint64_t *)(0x0) = 0x1;  /* 0x100eed940 */
    [0x525bf0be stringByStandardizingPath:0x101e25c80];  /* 0x100eed94c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100eed954 */
    /* 0x100eed974: umull x8, w8, w9 */
    *(uint64_t *)(0x0) = 0x1;  /* 0x100eed9b8 */
    [0x525bf0be stringByStandardizingPath:0x101e25c80];  /* 0x100eed9c4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100eed9cc */
    *(uint64_t *)(frame + 0x240) = 0x1;  /* 0x100eed9d0 */
    goto L_100eed9e4;  /* dispatch[1] */  /* 0x100eed9e0 */
    id r_d9f0 = [0 stringByDeletingLastPathComponent:0x101e25c80];  /* 0x100eed9f0 */
    uint64_t t_d9f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d9f0);  /* 0x100eed9f8 */
    id r_da14 = objc_msgSend(t_d9f8, 0x0);  /* 0x100eeda14 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x100eeda70 */
    *(uint64_t *)(frame + 0x220) = ((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0);  /* 0x100eedab4 */
    if (((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ) goto L_100eed734;  /* 0x100eedac4 */
    goto L_100eeda8c;  /* 0x100eedac4 */
    goto L_100eed824;  /* 0x100eedacc */
L_100eedad0:;
L_100eedad4:;
    *(uint64_t *)(frame + 0x390) = ((0xfff8fffa & ~ 0xbf80272) > 0x4368e90d ? 1 : 0);  /* 0x100eedb4c */
    if (((0xfff8fffa & ~ 0xbf80272) > 0x4368e90d ) goto L_100eeebe0;  /* 0x100eedb5c */
    goto L_100eeebd8;  /* 0x100eedb5c */
    _objc_release(0xfec0cc96);  /* 0x100eedb68 */
    goto L_100eedad4;  /* 0x100eedb6c */
L_100eedb70:;
    _objc_release(t_d9f8);  /* 0x100eedb74 */
    _objc_release(0);  /* 0x100eedb7c */
    uint64_t v8_dbbc = (0xfec0cc96 & (0xbc8f95cc & ~ 0xc17ea587)) | (0xbc8f95cc & ~ 0xc17ea587) & ~ 0xfec0cc96 & 0x5b8ad184 + 0x942899b9 - (0xfec0cc96 & (0xbc8f95cc & ~ 0xc17ea587)) | (0xbc8f95cc & ~ 0xc17ea587) & ~ 0xfec0cc96 & 0x5b8ad184 & 0x942899b9;  /* 0x100eedbbc */
    _objc_release(t_d9f8);  /* 0x100eedbd4 */
    _objc_release(0);  /* 0x100eedbdc */
    *(uint64_t *)(frame + 0x3d0) = (v8_dbbc > 0x4570924b ? 1 : 0);  /* 0x100eedbe0 */
    if ((v8_dbbc > 0x4570924b ) goto L_100eed8b4;  /* 0x100eedbf0 */
    goto L_100eedb70;  /* 0x100eedbf0 */
    uint64_t v9_dc18 = (0x5e73fa2a | ~ 0x61796b4b + 0x61796b4b) + 0x1 & ~ (dispatch_table_101e58278[(v8_dbbc > 0x4570924b ? 1 : 0)]) - (dispatch_table_101e58278[(v8_dbbc > 0x4570924b ? 1 : 0)]) & ~ (0x5e73fa2a | ~ 0x61796b4b + 0x61796b4b) + 0x1;  /* 0x100eedc18 */
    *(uint64_t *)(frame + 0x420) = ((v9_dc18 | 0x55340b0b) != 0x11148bed ? 1 : 0);  /* 0x100eedc38 */
    if (((v9_dc18 | 0x55340b0b) != 0x11148bed ) goto L_100eedc4c;  /* 0x100eedc48 */
    goto L_100eedbf4;  /* 0x100eedc48 */
    id r_dc5c = [r_da14 initWithUUIDString:0xfec0cc96];  /* 0x100eedc5c */
    *(uint64_t *)(frame + 0x410) = 0x1;  /* 0x100eedc70 */
    goto *(0x8008f4af00eeec4c);  /* unresolved indirect jump */  /* 0x100eedc80 */
    *(uint64_t *)(frame + 0x3e0) = ((0xa34109dede11ae94 & ~ 0x725a06c4 - 0x468213bd8a5d56e4) & 0x10dc5338 * 0xb1b3fd5d < 0x965ee7ab ? 1 : 0);  /* 0x100eedd00 */
    uint64_t v8_dd08 = dispatch_table_101e58268[((0xa34109dede11ae94 & ~ 0x725a06c4 - 0x468213bd8a5d56e4) & 0x10dc5338 * 0xb1b3fd5d < 0x965ee7ab ? 1 : 0)];  /* 0x100eedd08 */
    goto *(v8_dd08);  /* unresolved indirect jump */  /* 0x100eedd10 */
    _objc_release(0);  /* 0x100eedd18 */
    _objc_release(0);  /* 0x100eedd8c */
    *(uint64_t *)(frame + 0x350) = ((0x8fa444adec35f900 | t_d9f8) madd (0x8fa444adec35f900 & t_d9f8) > 0xb44f2005 ? 1 : 0);  /* 0x100eedd90 */
    if (((0x8fa444adec35f900 | t_d9f8) madd (0x8fa444adec35f900 & t_d9f8) > 0xb44f2005 ) goto L_100eed8ac;  /* 0x100eedda0 */
    goto L_100eedd14;  /* 0x100eedda0 */
    *(uint8_t *)(0x6dc0a03f) = (*(uint8_t *)(0xaf000440)) ^ 0x3e;  /* 0x100eeddac */
    *(uint8_t *)(0x6dc0a03f + 0x1) = (*(uint8_t *)(0xaf000440 + 0x1)) - (*(uint8_t *)(0xaf000440 + 0x1)) & 0x3e - 0x42;  /* 0x100eeddc0 */
    *(uint8_t *)(0x6dc0a03f + 0x2) = (0xb9 & ~ (*(uint8_t *)(0xaf000440 + 0x2))) | (*(uint8_t *)(0xaf000440 + 0x2)) & 0x46;  /* 0x100eedddc */
    *(uint8_t *)(0x6dc0a03f + 0x3) = (*(uint8_t *)(0xaf000440 + 0x3)) ^ 0x14;  /* 0x100eeddec */
    *(uint8_t *)(0x6dc0a03f + 0x4) = (*(uint8_t *)(0xaf000440 + 0x4)) | 0xffffffc7 & (*(uint8_t *)(0xaf000440 + 0x4)) | 0x38;  /* 0x100eede08 */
    *(uint8_t *)(0x6dc0a03f + 0x5) = (*(uint8_t *)(0xaf000440 + 0x5)) ^ 0x38;  /* 0x100eede14 */
    *(uint8_t *)(0x6dc0a03f + 0x6) = (0xd & ~ (*(uint8_t *)(0xaf000440 + 0x6))) | (*(uint8_t *)(0xaf000440 + 0x6)) & 0xf2 ^ 0x9d;  /* 0x100eede38 */
    *(uint8_t *)(0x6dc0a03f + 0x7) = (0x68 & ~ (*(uint8_t *)(0xaf000440 + 0x7))) | (*(uint8_t *)(0xaf000440 + 0x7)) & 0x97;  /* 0x100eede54 */
    *(uint8_t *)(0x6dc0a03f + 0x8) = (*(uint8_t *)(0xaf000440 + 0x8)) ^ 0x2b;  /* 0x100eede64 */
    *(uint8_t *)(0x6dc0a03f + 0x9) = (*(uint8_t *)(0xaf000440 + 0x9)) - (*(uint8_t *)(0xaf000440 + 0x9)) & 0xffffffc7 - 0x39;  /* 0x100eede78 */
    *(uint8_t *)(0x6dc0a03f + 0xa) = (*(uint8_t *)(0xaf000440 + 0xa)) ^ 0x11111111;  /* 0x100eede84 */
    *(uint8_t *)(0x6dc0a03f + 0xb) = (*(uint8_t *)(0xaf000440 + 0xb)) ^ 0xffffff83;  /* 0x100eede90 */
    *(uint8_t *)(0x6dc0a03f + 0xc) = (*(uint8_t *)(0xaf000440 + 0xc)) ^ 0xfffffff7;  /* 0x100eede9c */
    *(uint8_t *)(0x6dc0a03f + 0xd) = (*(uint8_t *)(0xaf000440 + 0xd)) ^ 0x4b;  /* 0x100eedeac */
    *(uint8_t *)(0x6dc0a03f + 0xe) = (*(uint8_t *)(0xaf000440 + 0xe)) ^ 0x48;  /* 0x100eedebc */
    *(uint8_t *)(0x6dc0a03f + 0xf) = (*(uint8_t *)(0xaf000440 + 0xf)) | 0xcd & (0x32 | ~ (*(uint8_t *)(0xaf000440 + 0xf)));  /* 0x100eededc */
    *(uint8_t *)(0x6dc0a03f + 0x10) = (*(uint8_t *)(0xaf000440 + 0x10)) ^ 0x1a;  /* 0x100eedeec */
    *(uint8_t *)(0x6dc0a03f + 0x11) = (*(uint8_t *)(0xaf000440 + 0x11)) ^ 0x26;  /* 0x100eedefc */
    *(uint8_t *)(0x6dc0a03f + 0x12) = (*(uint8_t *)(0xaf000440 + 0x12)) ^ 0xe0;  /* 0x100eedf08 */
    *(uint8_t *)(0x6dc0a03f + 0x13) = (*(uint8_t *)(0xaf000440 + 0x13)) ^ 0x1f;  /* 0x100eedf14 */
    *(uint8_t *)(0x6dc0a03f + 0x14) = (0x4f & ~ (*(uint8_t *)(0xaf000440 + 0x14))) | (*(uint8_t *)(0xaf000440 + 0x14)) & 0xb0;  /* 0x100eedf30 */
    *(uint8_t *)(0x6dc0a03f + 0x15) = (*(uint8_t *)(0xaf000440 + 0x15)) - (*(uint8_t *)(0xaf000440 + 0x15)) & 0xffffffc3 - 0x3d;  /* 0x100eedf44 */
    *(uint8_t *)(0x6dc0a03f + 0x16) = (*(uint8_t *)(0xaf000440 + 0x16)) - (*(uint8_t *)(0xaf000440 + 0x16)) & 0x30 - 0x50;  /* 0x100eedf58 */
    *(uint8_t *)(0x6dc0a03f + 0x17) = (*(uint8_t *)(0xaf000440 + 0x17)) ^ 0x89;  /* 0x100eedf68 */
    *(uint8_t *)(0x6dc0a03f + 0x18) = (0x58 | ~ (*(uint8_t *)(0xaf000440 + 0x18))) & (*(uint8_t *)(0xaf000440 + 0x18)) | 0xa7;  /* 0x100eedf84 */
    *(uint8_t *)(0x6dc0a03f + 0x19) = (*(uint8_t *)(0xaf000440 + 0x19)) ^ 0xdb;  /* 0x100eedf94 */
    *(uint8_t *)(0x6dc0a03f + 0x1a) = (*(uint8_t *)(0xaf000440 + 0x1a)) ^ 0xe6;  /* 0x100eedfa4 */
    *(uint8_t *)(0x6dc0a03f + 0x1b) = (*(uint8_t *)(0xaf000440 + 0x1b)) ^ 0x73;  /* 0x100eedfb4 */
    *(uint8_t *)(0x6dc0a03f + 0x1c) = (*(uint8_t *)(0xaf000440 + 0x1c)) ^ 0xfffffff9;  /* 0x100eedfc0 */
    *(uint8_t *)(0x6dc0a03f + 0x1d) = (*(uint8_t *)(0xaf000440 + 0x1d)) ^ 0xd8;  /* 0x100eedfd0 */
    *(uint8_t *)(0x6dc0a03f + 0x1e) = (*(uint8_t *)(0xaf000440 + 0x1e)) ^ 0xea;  /* 0x100eedfe0 */
    *(uint8_t *)(0x6dc0a03f + 0x1f) = (*(uint8_t *)(0xaf000440 + 0x1f)) ^ 0x7a;  /* 0x100eedff0 */
    *(uint8_t *)(0x6dc0a03f + 0x20) = (*(uint8_t *)(0xaf000440 + 0x20)) ^ 0x5;  /* 0x100eee000 */
    *(uint8_t *)(0x6dc0a03f + 0x21) = (*(uint8_t *)(0xaf000440 + 0x21)) ^ 0xb0;  /* 0x100eee00c */
    *(uint8_t *)(0x6dc0a03f + 0x22) = (0xd7 & ~ (*(uint8_t *)(0xaf000440 + 0x22))) | (*(uint8_t *)(0xaf000440 + 0x22)) & 0x28;  /* 0x100eee028 */
    *(uint8_t *)(0x6dc0a03f + 0x23) = (*(uint8_t *)(0xaf000440 + 0x23)) ^ 0x4b;  /* 0x100eee034 */
    *(uint8_t *)(0x6dc0a03f + 0x24) = (*(uint8_t *)(0xaf000440 + 0x24)) ^ 0x1b;  /* 0x100eee044 */
    *(uint8_t *)(0x6dc0a03f + 0x25) = (*(uint8_t *)(0xaf000440 + 0x25)) - (*(uint8_t *)(0xaf000440 + 0x25)) & 0x69 + 0x69;  /* 0x100eee05c */
    *(uint8_t *)(0x6dc0a03f + 0x26) = (*(uint8_t *)(0xaf000440 + 0x26)) ^ 0xffffffcf;  /* 0x100eee068 */
    *(uint8_t *)(0x6dc0a03f + 0x27) = (0x73 & ~ (*(uint8_t *)(0xaf000440 + 0x27))) | (*(uint8_t *)(0xaf000440 + 0x27)) & 0x8c;  /* 0x100eee080 */
    uint64_t v2_e084 = *(uint8_t *)(dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]);  /* 0x100eee084 */
    *(uint8_t *)(0x101e58198) = (v2_e084 - (v2_e084 & 0x1b)) - 0x65;  /* 0x100eee094 */
    uint64_t v2_e098 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1);  /* 0x100eee098 */
    *(uint8_t *)(0x101e58198 + 0x1) = v2_e098 ^ 0xfffffffb;  /* 0x100eee0a0 */
    uint64_t v2_e0a4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2);  /* 0x100eee0a4 */
    *(uint8_t *)(0x101e58198 + 0x2) = (v2_e0a4 - (v2_e0a4 & 0x36)) - 0x4a;  /* 0x100eee0b8 */
    uint64_t v3_e0bc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x3);  /* 0x100eee0bc */
    *(uint8_t *)(0x101e58198 + 0x3) = v3_e0bc ^ 0x47;  /* 0x100eee0c8 */
    uint64_t v5_e0cc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x4);  /* 0x100eee0cc */
    *(uint8_t *)(0x101e58198 + 0x4) = (0xde & ~ v5_e0cc) | (v5_e0cc & 0x21) ^ 0xcb;  /* 0x100eee0ec */
    uint64_t v5_e0f0 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x5);  /* 0x100eee0f0 */
    *(uint8_t *)(0x101e58198 + 0x5) = v5_e0f0 ^ 0x3e;  /* 0x100eee0f8 */
    uint64_t v5_e0fc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x6);  /* 0x100eee0fc */
    *(uint8_t *)(0x101e58198 + 0x6) = (v5_e0fc & 0xfffffff1) | (0xe & ~ v5_e0fc);  /* 0x100eee114 */
    uint64_t v5_e118 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x7);  /* 0x100eee118 */
    *(uint8_t *)(0x101e58198 + 0x7) = (0x17 & ~ v5_e118) | (v5_e118 & 0xe8) ^ 0xfffffff7;  /* 0x100eee134 */
    uint64_t v5_e138 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x8);  /* 0x100eee138 */
    *(uint8_t *)(0x101e58198 + 0x8) = v5_e138 ^ 0x5d;  /* 0x100eee144 */
    uint64_t v5_e148 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x9);  /* 0x100eee148 */
    *(uint8_t *)(0x101e58198 + 0x9) = v5_e148 ^ 0x8;  /* 0x100eee150 */
    uint64_t v5_e154 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xa);  /* 0x100eee154 */
    *(uint8_t *)(0x101e58198 + 0xa) = (0x5b & ~ v5_e154) | (v5_e154 & 0xa4);  /* 0x100eee16c */
    uint64_t v5_e170 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xb);  /* 0x100eee170 */
    *(uint8_t *)(0x101e58198 + 0xb) = v5_e170 ^ 0x92;  /* 0x100eee17c */
    uint64_t v5_e180 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xc);  /* 0x100eee180 */
    *(uint8_t *)(0x101e58198 + 0xc) = v5_e180 ^ 0xeb;  /* 0x100eee18c */
    uint64_t v5_e190 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xd);  /* 0x100eee190 */
    *(uint8_t *)(0x101e58198 + 0xd) = (v5_e190 - (v5_e190 & 0x66666666)) - 0x1a;  /* 0x100eee1a0 */
    uint64_t v5_e1a4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xe);  /* 0x100eee1a4 */
    *(uint8_t *)(0x101e58198 + 0xe) = v5_e1a4 ^ 0xfffffff7;  /* 0x100eee1ac */
    uint64_t v5_e1b0 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xf);  /* 0x100eee1b0 */
    /* 0x100eee1bc: bfxil w6, w5, #0, #5 */
    *(uint8_t *)(0x101e58198 + 0xf) = (0xe0 & ~ v5_e1b0) ^ 0xffffffe3;  /* 0x100eee1c4 */
    uint64_t v5_e1c8 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x10);  /* 0x100eee1c8 */
    *(uint8_t *)(0x101e58198 + 0x10) = (v5_e1c8 - (v5_e1c8 & 0xffffffcf)) - 0x31;  /* 0x100eee1d8 */
    uint64_t v5_e1dc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x11);  /* 0x100eee1dc */
    *(uint8_t *)(0x101e58198 + 0x11) = (0x96 & ~ v5_e1dc) | (v5_e1dc & 0x69) ^ 0x41;  /* 0x100eee1f8 */
    uint64_t v4_e1fc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x12);  /* 0x100eee1fc */
    *(uint8_t *)(0x101e58198 + 0x12) = v4_e1fc ^ 0x6c;  /* 0x100eee208 */
    uint64_t v5_e20c = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x13);  /* 0x100eee20c */
    uint64_t v6_e218 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x14);  /* 0x100eee218 */
    *(uint8_t *)(0x101e58198 + 0x13) = v5_e20c ^ 0x71;  /* 0x100eee220 */
    *(uint8_t *)(0x101e58198 + 0x14) = (0x19 & ~ v6_e218) | (v6_e218 & 0xe6);  /* 0x100eee230 */
    uint64_t v6_e238 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x15);  /* 0x100eee238 */
    *(uint8_t *)(0x101e58198 + 0x15) = (v6_e238 - (v6_e238 & 0x5e)) - 0x22;  /* 0x100eee248 */
    uint64_t v5_e24c = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x16);  /* 0x100eee24c */
    *(uint8_t *)(0x101e58198 + 0x16) = (v5_e24c | 0x98) & (0x67 | ~ v5_e24c);  /* 0x100eee268 */
    uint64_t v20_e26c = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x17);  /* 0x100eee26c */
    *(uint8_t *)(0x101e58198 + 0x17) = (v20_e26c | 0xce) & (0x31 | ~ v20_e26c);  /* 0x100eee288 */
    uint64_t v20_e28c = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x18);  /* 0x100eee28c */
    *(uint8_t *)(0x101e58198 + 0x18) = (v20_e28c & 0x58) | (0xa7 & ~ v20_e28c);  /* 0x100eee2a0 */
    uint64_t v0_e2a4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x19);  /* 0x100eee2a4 */
    *(uint8_t *)(0x101e58198 + 0x19) = v0_e2a4 ^ 0x78;  /* 0x100eee2ac */
    uint64_t v0_e2b0 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1a);  /* 0x100eee2b0 */
    *(uint8_t *)(0x101e58198 + 0x1a) = (v0_e2b0 & 0xaaaaaaaa) | (v0_e2b0 & 0x55555555) ^ 0xfffffff3;  /* 0x100eee2c8 */
    uint64_t v0_e2cc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1b);  /* 0x100eee2cc */
    *(uint8_t *)(0x101e58198 + 0x1b) = (v0_e2cc - (v0_e2cc & 0x2c)) + 0x2c;  /* 0x100eee2e0 */
    uint64_t v0_e2e4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1c);  /* 0x100eee2e4 */
    /* 0x100eee2f0: bfxil w0, w1, #0, #3 */
    *(uint8_t *)(0x101e58198 + 0x1c) = v0_e2e4 & 0xf8;  /* 0x100eee2f8 */
    uint64_t v0_e2fc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1d);  /* 0x100eee2fc */
    *(uint8_t *)(0x101e58198 + 0x1d) = (v0_e2fc & 0xffffff8f) | (0x70 & ~ v0_e2fc);  /* 0x100eee314 */
    uint64_t v0_e318 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1e);  /* 0x100eee318 */
    *(uint8_t *)(0x101e58198 + 0x1e) = (v0_e318 & 0xffffffef) | (v0_e318 & 0x10) ^ 0x13;  /* 0x100eee334 */
    uint64_t v0_e338 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1f);  /* 0x100eee338 */
    *(uint8_t *)(0x101e58198 + 0x1f) = (v0_e338 - (v0_e338 & 0x5a)) + 0x5a;  /* 0x100eee34c */
    uint64_t v0_e350 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x20);  /* 0x100eee350 */
    *(uint8_t *)(0x101e58198 + 0x20) = v0_e350 ^ 0x76;  /* 0x100eee35c */
    uint64_t v0_e360 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x21);  /* 0x100eee360 */
    *(uint8_t *)(0x101e58198 + 0x21) = (v0_e360 - (v0_e360 & 0x21)) - 0x5f;  /* 0x100eee370 */
    uint64_t v0_e374 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x22);  /* 0x100eee374 */
    *(uint8_t *)(0x101e58198 + 0x22) = (v0_e374 | 0xe5) & (0x1a | ~ v0_e374);  /* 0x100eee38c */
    uint64_t v16_e390 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x23);  /* 0x100eee390 */
    *(uint8_t *)(0x101e58198 + 0x23) = (0x19 | ~ v16_e390) & (v16_e390 | 0xe6);  /* 0x100eee3a0 */
    uint64_t v16_e3a4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x24);  /* 0x100eee3a4 */
    *(uint8_t *)(0x101e58198 + 0x24) = v16_e3a4 ^ 0x47;  /* 0x100eee3ac */
    uint64_t v16_e3b0 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x25);  /* 0x100eee3b0 */
    *(uint8_t *)(0x101e58198 + 0x25) = (0x2d | ~ v16_e3b0) & (v16_e3b0 | 0xd2);  /* 0x100eee3c8 */
    uint64_t v16_e3cc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x26);  /* 0x100eee3cc */
    *(uint8_t *)(0x101e58198 + 0x26) = (v16_e3cc | 0x88888888) & (v16_e3cc | 0x77777777);  /* 0x100eee3e4 */
    uint64_t v16_e3e8 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x27);  /* 0x100eee3e8 */
    *(uint8_t *)(0x101e58198 + 0x27) = v16_e3e8 ^ 0x54;  /* 0x100eee3f4 */
    uint64_t v16_e3f8 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x28);  /* 0x100eee3f8 */
    *(uint8_t *)(0x101e58198 + 0x28) = (v16_e3f8 & 0xc6) | (0x39 & ~ v16_e3f8);  /* 0x100eee414 */
    uint64_t v16_e418 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x29);  /* 0x100eee418 */
    *(uint8_t *)(0x101e58198 + 0x29) = (0x31 & ~ v16_e418) | (v16_e418 & 0xce) ^ 0xbbbbbbbb;  /* 0x100eee42c */
    uint64_t v16_e430 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2a);  /* 0x100eee430 */
    *(uint8_t *)(0x101e58198 + 0x2a) = (0x23 & ~ v16_e430) | (v16_e430 & 0xdc) ^ 0xf;  /* 0x100eee44c */
    uint64_t v16_e450 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2b);  /* 0x100eee450 */
    *(uint8_t *)(0x101e58198 + 0x2b) = v16_e450 ^ 0xb2;  /* 0x100eee45c */
    uint64_t v16_e460 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2c);  /* 0x100eee460 */
    *(uint8_t *)(0x101e58198 + 0x2c) = (v16_e460 - (v16_e460 & 0xfffffffb)) - 0x5;  /* 0x100eee470 */
    uint64_t v16_e474 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2d);  /* 0x100eee474 */
    *(uint8_t *)(0x101e58198 + 0x2d) = (v16_e474 - (v16_e474 & 0xd)) - 0x73;  /* 0x100eee484 */
    uint64_t v15_e488 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2e);  /* 0x100eee488 */
    *(uint8_t *)(0x101e58198 + 0x2e) = v15_e488 ^ 0x71;  /* 0x100eee490 */
    uint64_t v15_e494 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2f);  /* 0x100eee494 */
    *(uint8_t *)(0x101e58198 + 0x2f) = v15_e494 ^ 0x62;  /* 0x100eee4a0 */
    *(uint8_t *)(0x6dc0a03f) = (*(uint8_t *)(0xaf000440)) ^ 0x3e;  /* 0x100eee4cc */
    *(uint8_t *)(0x6dc0a03f + 0x1) = (*(uint8_t *)(0xaf000440 + 0x1)) ^ 0xbe;  /* 0x100eee4e4 */
    uint64_t v15_e4e8 = (0x8fa444adec35f900 & t_d9f8) & ~ 0xde177cb1 | (0xde177cb1 & ~ (0x8fa444adec35f900 & t_d9f8)) ^ (0x8fa444adec35f900 & t_d9f8) & ~ 0x7926e536 | (0x7926e536 & ~ (0x8fa444adec35f900 & t_d9f8));  /* 0x100eee4e8 */
    *(uint8_t *)(0x6dc0a03f + 0x2) = (*(uint8_t *)(0xaf000440 + 0x2)) ^ 0xb9;  /* 0x100eee500 */
    /* 0x100eee504: umull x15, w15, w16 */
    *(uint8_t *)(0x6dc0a03f + 0x3) = (*(uint8_t *)(0xaf000440 + 0x3)) ^ 0x14;  /* 0x100eee518 */
    *(uint8_t *)(0x6dc0a03f + 0x4) = (*(uint8_t *)(0xaf000440 + 0x4)) - (*(uint8_t *)(0xaf000440 + 0x4)) & 0x38 + 0x38;  /* 0x100eee52c */
    *(uint8_t *)(0x6dc0a03f + 0x5) = (*(uint8_t *)(0xaf000440 + 0x5)) - (*(uint8_t *)(0xaf000440 + 0x5)) & 0x38 + 0x38;  /* 0x100eee540 */
    *(uint8_t *)(0x6dc0a03f + 0x6) = (*(uint8_t *)(0xaf000440 + 0x6)) ^ 0x90;  /* 0x100eee554 */
    *(uint8_t *)(0x6dc0a03f + 0x7) = (*(uint8_t *)(0xaf000440 + 0x7)) - (*(uint8_t *)(0xaf000440 + 0x7)) & 0x68 + 0x68;  /* 0x100eee56c */
    *(uint8_t *)(0x6dc0a03f + 0x8) = (*(uint8_t *)(0xaf000440 + 0x8)) ^ 0x2b;  /* 0x100eee580 */
    *(uint8_t *)(0x6dc0a03f + 0x9) = (*(uint8_t *)(0xaf000440 + 0x9)) - (*(uint8_t *)(0xaf000440 + 0x9)) & 0xffffffc7 - 0x39;  /* 0x100eee594 */
    *(uint8_t *)(0x6dc0a03f + 0xa) = (*(uint8_t *)(0xaf000440 + 0xa)) ^ 0x11111111;  /* 0x100eee5a0 */
    *(uint8_t *)(0x6dc0a03f + 0xb) = (*(uint8_t *)(0xaf000440 + 0xb)) ^ 0xffffff83;  /* 0x100eee5ac */
    *(uint8_t *)(0x6dc0a03f + 0xc) = (*(uint8_t *)(0xaf000440 + 0xc)) | 0x8 & (*(uint8_t *)(0xaf000440 + 0xc)) | 0xfffffff7;  /* 0x100eee5c4 */
    *(uint8_t *)(0x6dc0a03f + 0xd) = (0x4b & ~ (*(uint8_t *)(0xaf000440 + 0xd))) | (*(uint8_t *)(0xaf000440 + 0xd)) & 0xb4;  /* 0x100eee5e0 */
    *(uint8_t *)(0x6dc0a03f + 0xe) = (*(uint8_t *)(0xaf000440 + 0xe)) - (*(uint8_t *)(0xaf000440 + 0xe)) & 0x48 + 0x48;  /* 0x100eee5f8 */
    *(uint8_t *)(0x6dc0a03f + 0xf) = (*(uint8_t *)(0xaf000440 + 0xf)) - (*(uint8_t *)(0xaf000440 + 0xf)) & 0x32 + 0x32;  /* 0x100eee610 */
    *(uint8_t *)(0x6dc0a03f + 0x10) = (0x48 & ~ (*(uint8_t *)(0xaf000440 + 0x10))) | (*(uint8_t *)(0xaf000440 + 0x10)) & 0xb7 ^ 0x52;  /* 0x100eee634 */
    uint64_t v2_e638 = (v15_e4e8 >> 0x3f) ^ 0xb44f2005 + (v15_e4e8 >> 0x3f) & 0xb44f2005 & (dispatch_table_101e582b8[((0x8fa444adec35f900 | t_d9f8) madd (0x8fa444adec35f900 & t_d9f8) > 0xb44f2005 ? 1 : 0)]);  /* 0x100eee638 */
    uint64_t v15_e63c = (v15_e4e8 >> 0x3f) ^ 0xb44f2005 + (v15_e4e8 >> 0x3f) & 0xb44f2005 + (dispatch_table_101e582b8[((0x8fa444adec35f900 | t_d9f8) madd (0x8fa444adec35f900 & t_d9f8) > 0xb44f2005 ? 1 : 0)]);  /* 0x100eee63c */
    *(uint8_t *)(0x6dc0a03f + 0x11) = (*(uint8_t *)(0xaf000440 + 0x11)) ^ 0x26;  /* 0x100eee64c */
    *(uint8_t *)(0x6dc0a03f + 0x12) = (*(uint8_t *)(0xaf000440 + 0x12)) ^ 0xe0;  /* 0x100eee658 */
    /* 0x100eee664: bfxil w16, w17, #0, #5 */
    *(uint8_t *)(0x6dc0a03f + 0x13) = *(uint8_t *)(0xaf000440 + 0x13);  /* 0x100eee668 */
    *(uint8_t *)(0x6dc0a03f + 0x14) = (*(uint8_t *)(0xaf000440 + 0x14)) & 0x4f | (0xb0 & ~ (*(uint8_t *)(0xaf000440 + 0x14)));  /* 0x100eee688 */
    *(uint8_t *)(0x6dc0a03f + 0x15) = (*(uint8_t *)(0xaf000440 + 0x15)) - (*(uint8_t *)(0xaf000440 + 0x15)) & 0xffffffc3 - 0x3d;  /* 0x100eee69c */
    *(uint8_t *)(0x6dc0a03f + 0x16) = (*(uint8_t *)(0xaf000440 + 0x16)) | 0x4f & (0xb0 | ~ (*(uint8_t *)(0xaf000440 + 0x16)));  /* 0x100eee6b4 */
    *(uint8_t *)(0x6dc0a03f + 0x17) = (0x59 & ~ (*(uint8_t *)(0xaf000440 + 0x17))) | (*(uint8_t *)(0xaf000440 + 0x17)) & 0xa6 ^ 0xd0;  /* 0x100eee6d8 */
    *(uint8_t *)(0x6dc0a03f + 0x18) = (*(uint8_t *)(0xaf000440 + 0x18)) ^ 0xa7;  /* 0x100eee6f0 */
    *(uint8_t *)(0x6dc0a03f + 0x19) = (*(uint8_t *)(0xaf000440 + 0x19)) ^ 0xdb;  /* 0x100eee700 */
    *(uint8_t *)(0x6dc0a03f + 0x1a) = (0x19 | ~ (*(uint8_t *)(0xaf000440 + 0x1a))) & (*(uint8_t *)(0xaf000440 + 0x1a)) | 0xe6;  /* 0x100eee720 */
    *(uint8_t *)(0x6dc0a03f + 0x1b) = (*(uint8_t *)(0xaf000440 + 0x1b)) ^ 0x73;  /* 0x100eee738 */
    *(uint8_t *)(0x6dc0a03f + 0x1c) = (*(uint8_t *)(0xaf000440 + 0x1c)) ^ 0xfffffff9;  /* 0x100eee744 */
    *(uint8_t *)(0x6dc0a03f + 0x1d) = (*(uint8_t *)(0xaf000440 + 0x1d)) - (*(uint8_t *)(0xaf000440 + 0x1d)) & 0x58 - 0x28;  /* 0x100eee75c */
    *(uint8_t *)(0x6dc0a03f + 0x1e) = (*(uint8_t *)(0xaf000440 + 0x1e)) ^ 0xea;  /* 0x100eee76c */
    *(uint8_t *)(0x6dc0a03f + 0x1f) = (0xf6 & ~ (*(uint8_t *)(0xaf000440 + 0x1f))) | (*(uint8_t *)(0xaf000440 + 0x1f)) & 0x9 ^ 0x8c;  /* 0x100eee790 */
    *(uint8_t *)(0x6dc0a03f + 0x20) = (*(uint8_t *)(0xaf000440 + 0x20)) - (*(uint8_t *)(0xaf000440 + 0x20)) & 0x5 + 0x5;  /* 0x100eee7a8 */
    *(uint8_t *)(0x6dc0a03f + 0x21) = (*(uint8_t *)(0xaf000440 + 0x21)) ^ 0xb0;  /* 0x100eee7b4 */
    *(uint8_t *)(0x6dc0a03f + 0x22) = (*(uint8_t *)(0xaf000440 + 0x22)) | 0x28 & (0xd7 | ~ (*(uint8_t *)(0xaf000440 + 0x22)));  /* 0x100eee7d4 */
    *(uint8_t *)(0x6dc0a03f + 0x23) = (*(uint8_t *)(0xaf000440 + 0x23)) ^ 0x4b;  /* 0x100eee7e0 */
    *(uint8_t *)(0x6dc0a03f + 0x24) = (*(uint8_t *)(0xaf000440 + 0x24)) ^ 0x1b;  /* 0x100eee7f0 */
    *(uint8_t *)(0x6dc0a03f + 0x25) = (*(uint8_t *)(0xaf000440 + 0x25)) ^ 0x69;  /* 0x100eee800 */
    *(uint8_t *)(0x6dc0a03f + 0x26) = (*(uint8_t *)(0xaf000440 + 0x26)) ^ 0xffffffcf;  /* 0x100eee80c */
    *(uint8_t *)(0x6dc0a03f + 0x27) = (*(uint8_t *)(0xaf000440 + 0x27)) - (*(uint8_t *)(0xaf000440 + 0x27)) & 0xfffffff3 + 0x73;  /* 0x100eee820 */
    uint64_t v3_e824 = *(uint8_t *)(dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]);  /* 0x100eee824 */
    *(uint8_t *)(0x101e58198) = (0x9b & ~ v3_e824) | (v3_e824 & 0x64);  /* 0x100eee83c */
    uint64_t v3_e840 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1);  /* 0x100eee840 */
    *(uint8_t *)(0x101e58198 + 0x1) = (v3_e840 & 0xfffffffb) | (v3_e840 & 0x4);  /* 0x100eee854 */
    uint64_t v3_e858 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2);  /* 0x100eee858 */
    *(uint8_t *)(0x101e58198 + 0x2) = v3_e858 ^ 0xb6;  /* 0x100eee864 */
    uint64_t v7_e868 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x3);  /* 0x100eee868 */
    *(uint8_t *)(0x101e58198 + 0x3) = v7_e868 ^ 0x47;  /* 0x100eee874 */
    uint64_t v7_e878 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x4);  /* 0x100eee878 */
    *(uint8_t *)(0x101e58198 + 0x4) = (v7_e878 & 0x15) | (0xea & ~ v7_e878);  /* 0x100eee890 */
    uint64_t v6_e894 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x5);  /* 0x100eee894 */
    *(uint8_t *)(0x101e58198 + 0x5) = (v6_e894 & 0xaaaaaaaa) | (v6_e894 & 0x55555555) ^ 0x94;  /* 0x100eee8b0 */
    uint64_t v6_e8b4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x6);  /* 0x100eee8b4 */
    *(uint8_t *)(0x101e58198 + 0x6) = (v6_e8b4 - (v6_e8b4 & 0xfffffff1)) - 0xf;  /* 0x100eee8c4 */
    uint64_t v6_e8c8 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x7);  /* 0x100eee8c8 */
    *(uint8_t *)(0x101e58198 + 0x7) = v6_e8c8 ^ 0xe0;  /* 0x100eee8d0 */
    uint64_t v6_e8d4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x8);  /* 0x100eee8d4 */
    *(uint8_t *)(0x101e58198 + 0x8) = v6_e8d4 ^ 0x5d;  /* 0x100eee8e0 */
    uint64_t v6_e8e4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x9);  /* 0x100eee8e4 */
    *(uint8_t *)(0x101e58198 + 0x9) = (0x8 & ~ v6_e8e4) | (v6_e8e4 & 0xfffffff7);  /* 0x100eee8f8 */
    uint64_t v6_e8fc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xa);  /* 0x100eee8fc */
    *(uint8_t *)(0x101e58198 + 0xa) = (v6_e8fc - (v6_e8fc & 0x5b)) + 0x5b;  /* 0x100eee910 */
    uint64_t v6_e914 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xb);  /* 0x100eee914 */
    *(uint8_t *)(0x101e58198 + 0xb) = v6_e914 ^ 0x92;  /* 0x100eee920 */
    uint64_t v6_e924 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xc);  /* 0x100eee924 */
    *(uint8_t *)(0x101e58198 + 0xc) = v6_e924 ^ 0xeb;  /* 0x100eee930 */
    uint64_t v6_e934 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xd);  /* 0x100eee934 */
    *(uint8_t *)(0x101e58198 + 0xd) = (v6_e934 - (v6_e934 & 0x66666666)) - 0x1a;  /* 0x100eee944 */
    uint64_t v6_e948 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xe);  /* 0x100eee948 */
    *(uint8_t *)(0x101e58198 + 0xe) = v6_e948 ^ 0xfffffff7;  /* 0x100eee950 */
    uint64_t v6_e954 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0xf);  /* 0x100eee954 */
    *(uint8_t *)(0x101e58198 + 0xf) = v6_e954 ^ 0x3;  /* 0x100eee95c */
    uint64_t v6_e960 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x10);  /* 0x100eee960 */
    *(uint8_t *)(0x101e58198 + 0x10) = (v6_e960 - (v6_e960 & 0xffffffcf)) - 0x31;  /* 0x100eee970 */
    uint64_t v6_e974 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x11);  /* 0x100eee974 */
    *(uint8_t *)(0x101e58198 + 0x11) = (0xd7 & ~ v6_e974) | (v6_e974 & 0x28);  /* 0x100eee984 */
    uint64_t v4_e988 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x12);  /* 0x100eee988 */
    *(uint8_t *)(0x101e58198 + 0x12) = v4_e988 ^ 0x6c;  /* 0x100eee994 */
    uint64_t v4_e998 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x13);  /* 0x100eee998 */
    *(uint8_t *)(0x101e58198 + 0x13) = (v4_e998 - (v4_e998 & 0xfffffff1)) + 0x71;  /* 0x100eee9a8 */
    uint64_t v4_e9ac = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x14);  /* 0x100eee9ac */
    *(uint8_t *)(0x101e58198 + 0x14) = (v4_e9ac - (v4_e9ac & 0x99999999)) + 0x19;  /* 0x100eee9bc */
    uint64_t v4_e9c0 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x15);  /* 0x100eee9c0 */
    *(uint8_t *)(0x101e58198 + 0x15) = v4_e9c0 ^ 0xde;  /* 0x100eee9cc */
    uint64_t v4_e9d0 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x16);  /* 0x100eee9d0 */
    *(uint8_t *)(0x101e58198 + 0x16) = (v4_e9d0 & 0xffffff9f) | (v4_e9d0 & 0x60) ^ 0xf8;  /* 0x100eee9e8 */
    uint64_t v4_e9ec = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x17);  /* 0x100eee9ec */
    *(uint8_t *)(0x101e58198 + 0x17) = v4_e9ec ^ 0x31;  /* 0x100eee9f8 */
    uint64_t v4_e9fc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x18);  /* 0x100eee9fc */
    *(uint8_t *)(0x101e58198 + 0x18) = (0x58 & ~ v4_e9fc) | (v4_e9fc & 0xa7);  /* 0x100eeea0c */
    uint64_t v1_ea10 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x19);  /* 0x100eeea10 */
    *(uint8_t *)(0x101e58198 + 0x19) = v1_ea10 ^ 0x78;  /* 0x100eeea18 */
    uint64_t v1_ea1c = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1a);  /* 0x100eeea1c */
    *(uint8_t *)(0x101e58198 + 0x1a) = (0x59 & ~ v1_ea1c) | (v1_ea1c & 0xa6);  /* 0x100eeea2c */
    uint64_t v0_ea30 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1b);  /* 0x100eeea30 */
    *(uint8_t *)(0x101e58198 + 0x1b) = v0_ea30 ^ 0x2c;  /* 0x100eeea3c */
    uint64_t v0_ea40 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1c);  /* 0x100eeea40 */
    /* 0x100eeea4c: bfxil w1, w0, #0, #3 */
    *(uint8_t *)(0x101e58198 + 0x1c) = v0_ea40 & 0xf8;  /* 0x100eeea54 */
    uint64_t v0_ea58 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1d);  /* 0x100eeea58 */
    *(uint8_t *)(0x101e58198 + 0x1d) = v0_ea58 ^ 0xffffff8f;  /* 0x100eeea60 */
    uint64_t v0_ea64 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1e);  /* 0x100eeea64 */
    *(uint8_t *)(0x101e58198 + 0x1e) = (v0_ea64 | 0x3) & (v0_ea64 | 0xfc);  /* 0x100eeea7c */
    uint64_t v0_ea80 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x1f);  /* 0x100eeea80 */
    *(uint8_t *)(0x101e58198 + 0x1f) = v0_ea80 ^ 0x5a;  /* 0x100eeea8c */
    uint64_t v0_ea90 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x20);  /* 0x100eeea90 */
    *(uint8_t *)(0x101e58198 + 0x20) = v0_ea90 ^ 0x76;  /* 0x100eeea9c */
    uint64_t v0_eaa0 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x21);  /* 0x100eeeaa0 */
    *(uint8_t *)(0x101e58198 + 0x21) = (0x85 & ~ v0_eaa0) | (v0_eaa0 & 0x7a) ^ 0x24;  /* 0x100eeeac0 */
    uint64_t v0_eac4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x22);  /* 0x100eeeac4 */
    *(uint8_t *)(0x101e58198 + 0x22) = (v0_eac4 - (v0_eac4 & 0x1a)) + 0x1a;  /* 0x100eeead8 */
    uint64_t v0_eadc = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x23);  /* 0x100eeeadc */
    *(uint8_t *)(0x101e58198 + 0x23) = v0_eadc ^ 0xe6;  /* 0x100eeeae4 */
    uint64_t v16_eae8 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x24);  /* 0x100eeeae8 */
    *(uint8_t *)(0x101e58198 + 0x24) = v16_eae8 ^ 0x47;  /* 0x100eeeaf0 */
    uint64_t v16_eaf4 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x25);  /* 0x100eeeaf4 */
    *(uint8_t *)(0x101e58198 + 0x25) = (0xd2 & ~ v16_eaf4) | (v16_eaf4 & 0x2d);  /* 0x100eeeb0c */
    uint64_t v16_eb10 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x26);  /* 0x100eeeb10 */
    *(uint8_t *)(0x101e58198 + 0x26) = v16_eb10 ^ 0x77777777;  /* 0x100eeeb18 */
    uint64_t v16_eb1c = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x27);  /* 0x100eeeb1c */
    *(uint8_t *)(0x101e58198 + 0x27) = v16_eb1c ^ 0x54;  /* 0x100eeeb28 */
    uint64_t v16_eb2c = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x28);  /* 0x100eeeb2c */
    *(uint8_t *)(0x101e58198 + 0x28) = (v16_eb2c - (v16_eb2c & 0x46)) - 0x3a;  /* 0x100eeeb40 */
    uint64_t v16_eb44 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x29);  /* 0x100eeeb44 */
    *(uint8_t *)(0x101e58198 + 0x29) = v16_eb44 ^ 0x8a;  /* 0x100eeeb50 */
    uint64_t v16_eb54 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2a);  /* 0x100eeeb54 */
    *(uint8_t *)(0x101e58198 + 0x2a) = (v16_eb54 - (v16_eb54 & 0x2c)) + 0x2c;  /* 0x100eeeb64 */
    uint64_t v16_eb68 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2b);  /* 0x100eeeb68 */
    *(uint8_t *)(0x101e58198 + 0x2b) = v16_eb68 ^ 0xb2;  /* 0x100eeeb74 */
    uint64_t v16_eb78 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2c);  /* 0x100eeeb78 */
    *(uint8_t *)(0x101e58198 + 0x2c) = (0x9d & ~ v16_eb78) | (v16_eb78 & 0x62) ^ 0x66666666;  /* 0x100eeeb94 */
    uint64_t v16_eb98 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2d);  /* 0x100eeeb98 */
    *(uint8_t *)(0x101e58198 + 0x2d) = v16_eb98 ^ 0x8d;  /* 0x100eeeba4 */
    uint64_t v16_eba8 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2e);  /* 0x100eeeba8 */
    *(uint8_t *)(0x101e58198 + 0x2e) = v16_eba8 ^ 0x71;  /* 0x100eeebb4 */
    uint64_t v16_ebb8 = *(uint8_t *)((dispatch_table_101e58198[((0x7481583236f08e5e & ~ 0x55699f6b) << 0x1 - 0x7481583263991135 > 0x6dc0a03f ? 1 : 0)]) + 0x2f);  /* 0x100eeebb8 */
    *(uint8_t *)(0x101e58198 + 0x2f) = v16_ebb8 ^ 0x62;  /* 0x100eeebc0 */
    *(uint64_t *)(frame + 0x270) = ((v15_e63c - v2_e638) < 0xb737dadc ? 1 : 0);  /* 0x100eeebc4 */
    if (((v15_e63c - v2_e638) < 0xb737dadc ) goto L_100eedda4;  /* 0x100eeebd4 */
    goto L_100eed8d8;  /* 0x100eeebd4 */
    _objc_release(t_d9f8);  /* 0x100eeebdc */
    _objc_release(t_d9f8);  /* 0x100eeec24 */
    *(uint64_t *)(frame + 0x380) = ((v20_e26c | 0xce) + 0xb8fb6795 + 0x9888de7a | 0x27af063f + 0x6449b435 > 0x9592f8e5 ? 1 : 0);  /* 0x100eeec28 */
    if (((v20_e26c | 0xce) + 0xb8fb6795 + 0x9888de7a | 0x27af063f + 0x6449b435 > 0x9592f8e5 ) goto L_100eeebd8;  /* 0x100eeec38 */
    goto L_100eed824;  /* 0x100eeec38 */
    _objc_release(0x6449b435);  /* 0x100eeec40 */
    _objc_release(v20_e26c | 0xce);  /* 0x100eeec48 */
    uint64_t v9_ec84 = (0x36729b55 & ~ 0xcecc9c49) << 0x1 - 0xf8be071c + 0x9b1e916b | ~ 0xb8fb6795 * (0x36729b55 & ~ 0xcecc9c49) << 0x1 - 0xf8be071c + 0x9b1e916b & ~ 0xb8fb6795;  /* 0x100eeec84 */
    uint64_t v8_ec90 = (0x36729b55 & ~ 0xcecc9c49) << 0x1 - 0xf8be071c + 0x9b1e916b | 0xb8fb6795 madd (0x36729b55 & ~ 0xcecc9c49) << 0x1 - 0xf8be071c + 0x9b1e916b & 0xb8fb6795;  /* 0x100eeec90 */
    _objc_release(0x6449b435);  /* 0x100eeecb0 */
    _objc_release(v20_e26c | 0xce);  /* 0x100eeecb8 */
    *(uint64_t *)(frame + 0x400) = (v8_ec90 < 0xb1d2d373 ? 1 : 0);  /* 0x100eeecbc */
    if ((v8_ec90 < 0xb1d2d373 ) goto L_100eeec3c;  /* 0x100eeeccc */
    goto L_100eedc84;  /* 0x100eeeccc */
}

// ---- 0x100eeecd0..0x100ef006c (1255 insns) ----
uint64_t sub_100eeecd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_eea0;
    uint64_t t_eeb8;
    uint64_t v11_f144;
    uint64_t v1_fa68;
    uint64_t v2_fa6c;
    uint64_t v8_f0a8;
    uint64_t v8_f0ac;
L_100eeecd0:;
    *(uint64_t *)(frame + 0xf4) = 0x101e582c8;  /* 0x100eeed00 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x100eeed04 */
    *(uint64_t *)(frame + 0xe4) = 0x101e582d8;  /* 0x100eeed20 */
    *(uint64_t *)(frame + 0xd4) = 0x101e582e8;  /* 0x100eeed2c */
    *(uint64_t *)(frame + 0xc4) = 0x101e582f8;  /* 0x100eeed38 */
    *(uint64_t *)(frame + 0xb4) = 0x101e58308;  /* 0x100eeed44 */
    *(uint64_t *)(frame + 0xa4) = 0x101e32e80;  /* 0x100eeed50 */
    *(uint64_t *)(frame + 0xa0) = 0x70a;  /* 0x100eeed60 */
    *(uint64_t *)(frame + 0x94) = 0x101e58318;  /* 0x100eeed6c */
    *(uint64_t *)(frame + 0x84) = 0x101e58328;  /* 0x100eeed78 */
    *(uint64_t *)(frame + 0x74) = 0x101e58338;  /* 0x100eeed84 */
    *(uint64_t *)(frame + 0x64) = 0x101e32e80;  /* 0x100eeed88 */
    *(uint64_t *)(frame + 0x60) = 0x70e;  /* 0x100eeed90 */
    *(uint64_t *)(frame + 0x54) = 0x101e58348;  /* 0x100eeed9c */
    *(uint64_t *)(frame + 0x44) = 0x101e58358;  /* 0x100eeeda8 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100eeedac */
    *(uint64_t *)(frame + 0x30) = 0x705;  /* 0x100eeedb4 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100eeedb8 */
    *(uint64_t *)(frame + 0x20) = 0x708;  /* 0x100eeedc0 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100eeedc4 */
    *(uint64_t *)(frame + 0x10) = 0x70b;  /* 0x100eeedcc */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100eeedd0 */
    *(uint64_t *)(frame + 0x0) = 0x70f;  /* 0x100eeede0 */
    goto *(0x800880b400eef0f0);  /* unresolved indirect jump */  /* 0x100eeede8 */
    /* 0x100eeee20: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x90) = ((0x55db3f25 | ~ 0x63d72593) >> 0x3b - 0x5715bbce + 0xaebd59a9 > 0xc6197d6a ? 1 : 0);  /* 0x100eeee60 */
    if (((0x55db3f25 | ~ 0x63d72593) >> 0x3b - 0x5715bbce + 0xaebd59a9 > 0xc6197d6a ) goto L_100eef058;  /* 0x100eeee70 */
    goto L_100eef070;  /* 0x100eeee70 */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x0 ? 1 : 0);  /* 0x100eeee80 */
    if ((a0 == 0x0 ) goto L_100eeeec4;  /* 0x100eeee90 */
    goto L_100eeee94;  /* 0x100eeee90 */
    uint64_t t_eea0 = (uint64_t)_dlsym(a0, 0x101e25ce0);  /* 0x100eeeea0 */
    *(uint64_t *)(0x102082000 + 0x378) = t_eea0;  /* 0x100eeeea8 */
    uint64_t t_eeb8 = (uint64_t)_dlsym(a0, 0x101e25d80);  /* 0x100eeeeb8 */
    *(uint64_t *)(0x102082000 + 0x380) = t_eeb8;  /* 0x100eeeec0 */
    /* 0x100eeef00: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x50) = ((0x94f1f2f1 / 0xcf85eb98) - 0x947a81f2 >> 0x1 >> 0x3d | 0xed81591c != 0x3580c452 ? 1 : 0);  /* 0x100eeef24 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100eeef60 */
    goto L_100eeef74;  /* dispatch[0] */  /* 0x100eeef70 */
    return t_eeb8;  /* 0x100eeef90 */
    /* 0x100eeefd4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x100eeeff8 */
    goto L_100eef884;  /* dispatch[1] */  /* 0x100eef038 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100eef044 */
    goto L_100eeedec;  /* dispatch[0] */  /* 0x100eef054 */
    *(uint64_t *)(0x102082404) = 0x1;  /* 0x100eef05c */
    _dlopen(0x101e25d30, 0x6);  /* 0x100eef06c */
    uint64_t v8_f0a8 = (0xf10e2f0 / 0xa008f8d2) | ~ 0xc54024af | ~ (0xc54024af | ~ (0xf10e2f0 / 0xa008f8d2)) + 0xab49a838 + (0xf10e2f0 / 0xa008f8d2) | ~ 0xc54024af | ~ (0xc54024af | ~ (0xf10e2f0 / 0xa008f8d2)) + 0xab49a838 ^ 0x1fd3f7ad;  /* 0x100eef0a8 */
    uint64_t v8_f0ac = v8_f0a8 - (0xf10e2f0 / 0xa008f8d2) | ~ 0xc54024af | ~ (0xc54024af | ~ (0xf10e2f0 / 0xa008f8d2)) + 0xab49a838 & ~ 0x1fd3f7ad;  /* 0x100eef0ac */
    *(uint64_t *)(0x102082404) = 0x1;  /* 0x100eef0c4 */
    _dlopen(0x101e25d30, 0x6);  /* 0x100eef0d4 */
    *(uint64_t *)(frame + 0x1f0) = (v8_f0ac > 0x19503571 ? 1 : 0);  /* 0x100eef0d8 */
    if ((v8_f0ac > 0x19503571 ) goto L_100eeee74;  /* 0x100eef0e8 */
    goto L_100eef058;  /* 0x100eef0e8 */
    *(uint64_t *)(frame + 0xe0) = ((0x7bfdfd73 | ~ (dispatch_table_101e58328[(v8_f0ac > 0x19503571 ? 1 : 0)])) * 0x2a0c0995 < 0xca6dc8d ? 1 : 0);  /* 0x100eef13c */
    uint64_t v11_f144 = dispatch_table_101e582d8[((0x7bfdfd73 | ~ (dispatch_table_101e58328[(v8_f0ac > 0x19503571 ? 1 : 0)])) * 0x2a0c0995 < 0xca6dc8d ? 1 : 0)];  /* 0x100eef144 */
    goto *(v11_f144);  /* unresolved indirect jump */  /* 0x100eef14c */
    *(uint8_t *)(0x101e582d8) = (0x19 & ~ (*(uint8_t *)(v11_f144))) | (*(uint8_t *)(v11_f144)) & 0xe6;  /* 0x100eef168 */
    *(uint8_t *)(0x101e582d8 + 0x1) = (0xb8 | ~ (*(uint8_t *)(v11_f144 + 0x1))) & (*(uint8_t *)(v11_f144 + 0x1)) | 0x47;  /* 0x100eef184 */
    *(uint8_t *)(0x101e582d8 + 0x2) = (*(uint8_t *)(v11_f144 + 0x2)) & 0xffffff83 | (*(uint8_t *)(v11_f144 + 0x2)) & 0x7c;  /* 0x100eef19c */
    *(uint8_t *)(0x101e582d8 + 0x3) = (0x48 & ~ (*(uint8_t *)(v11_f144 + 0x3))) | (*(uint8_t *)(v11_f144 + 0x3)) & 0xb7 ^ 0x73;  /* 0x100eef1c0 */
    *(uint8_t *)(0x101e582d8 + 0x4) = (0x5 & ~ (*(uint8_t *)(v11_f144 + 0x4))) | (*(uint8_t *)(v11_f144 + 0x4)) & 0xfa ^ 0xf5;  /* 0x100eef1e4 */
    *(uint8_t *)(0x101e582d8 + 0x5) = (*(uint8_t *)(v11_f144 + 0x5)) ^ 0x36;  /* 0x100eef1f4 */
    *(uint8_t *)(0x101e582d8 + 0x6) = (*(uint8_t *)(v11_f144 + 0x6)) ^ 0x15;  /* 0x100eef204 */
    *(uint8_t *)(0x101e582d8 + 0x7) = (*(uint8_t *)(v11_f144 + 0x7)) - (*(uint8_t *)(v11_f144 + 0x7)) & 0x1c + 0x1c;  /* 0x100eef218 */
    *(uint8_t *)(0x101e582d8 + 0x8) = (*(uint8_t *)(v11_f144 + 0x8)) ^ 0xa8;  /* 0x100eef228 */
    *(uint8_t *)(0x101e582d8 + 0x9) = (*(uint8_t *)(v11_f144 + 0x9)) - (*(uint8_t *)(v11_f144 + 0x9)) & 0x7e + 0x7e;  /* 0x100eef23c */
    *(uint8_t *)(0x101e582d8 + 0xa) = (*(uint8_t *)(v11_f144 + 0xa)) - (*(uint8_t *)(v11_f144 + 0xa)) & 0x62 - 0x1e;  /* 0x100eef254 */
    *(uint8_t *)(0x101e582d8 + 0xb) = (0x25 | ~ (*(uint8_t *)(v11_f144 + 0xb))) & (*(uint8_t *)(v11_f144 + 0xb)) | 0xda;  /* 0x100eef270 */
    *(uint8_t *)(0x101e582d8 + 0xc) = (*(uint8_t *)(v11_f144 + 0xc)) ^ 0x7a;  /* 0x100eef280 */
    *(uint8_t *)(0x101e582d8 + 0xd) = (*(uint8_t *)(v11_f144 + 0xd)) ^ 0xa6;  /* 0x100eef290 */
    *(uint8_t *)(0x101e582d8 + 0xe) = (0xac & ~ (*(uint8_t *)(v11_f144 + 0xe))) | (*(uint8_t *)(v11_f144 + 0xe)) & 0x53 ^ 0x66666666;  /* 0x100eef2b0 */
    *(uint8_t *)(0x101e582d8 + 0xf) = (*(uint8_t *)(v11_f144 + 0xf)) ^ 0xc2;  /* 0x100eef2c0 */
    *(uint8_t *)(0x101e582d8 + 0x10) = (*(uint8_t *)(v11_f144 + 0x10)) ^ 0x44444444;  /* 0x100eef2cc */
    *(uint8_t *)(0x101e582d8 + 0x11) = (*(uint8_t *)(v11_f144 + 0x11)) & 0x77777777 | (*(uint8_t *)(v11_f144 + 0x11)) & 0x88888888 ^ 0x25;  /* 0x100eef2e8 */
    *(uint8_t *)(0x101e582d8 + 0x12) = (*(uint8_t *)(v11_f144 + 0x12)) ^ 0x6e;  /* 0x100eef2f8 */
    *(uint8_t *)(0x101e582d8 + 0x13) = (*(uint8_t *)(v11_f144 + 0x13)) ^ 0xed;  /* 0x100eef308 */
    *(uint8_t *)(0x101e582d8 + 0x14) = (*(uint8_t *)(v11_f144 + 0x14)) ^ 0xe;  /* 0x100eef314 */
    *(uint8_t *)(0x101e582d8 + 0x15) = (0x2e & ~ (*(uint8_t *)(v11_f144 + 0x15))) | (*(uint8_t *)(v11_f144 + 0x15)) & 0xd1;  /* 0x100eef330 */
    *(uint8_t *)(0x101e582d8 + 0x16) = (0x3c & ~ (*(uint8_t *)(v11_f144 + 0x16))) | (*(uint8_t *)(v11_f144 + 0x16)) & 0xffffffc3;  /* 0x100eef348 */
    *(uint8_t *)(0x101e582d8 + 0x17) = (*(uint8_t *)(v11_f144 + 0x17)) ^ 0x9;  /* 0x100eef358 */
    *(uint8_t *)(0x101e582d8 + 0x18) = (0x60 & ~ (*(uint8_t *)(v11_f144 + 0x18))) | (*(uint8_t *)(v11_f144 + 0x18)) & 0xffffff9f;  /* 0x100eef370 */
    *(uint8_t *)(0x101e582d8 + 0x19) = (*(uint8_t *)(v11_f144 + 0x19)) ^ 0x50;  /* 0x100eef380 */
    *(uint8_t *)(0x101e25d30) = 0x7f;  /* 0x100eef398 */
    *(uint8_t *)(0x101e25d30 + 0x1) = 0x75;  /* 0x100eef3a8 */
    *(uint8_t *)(0x101e25d30 + 0x2) = 0xed & (0x1a | ~ 0x69);  /* 0x100eef3c8 */
    *(uint8_t *)(0x101e25d30 + 0x3) = 0x7b;  /* 0x100eef3e0 */
    *(uint8_t *)(0x101e25d30 + 0x4) = 0x2f;  /* 0x100eef3f0 */
    *(uint8_t *)(0x101e25d30 + 0x5) = 0xffffff6c;  /* 0x100eef3fc */
    *(uint8_t *)(0x101e25d30 + 0x6) = 0xfe & (0x13 | ~ 0x7a);  /* 0x100eef41c */
    *(uint8_t *)(0x101e25d30 + 0x7) = 0xdf & (0xa1 | ~ 0xc3);  /* 0x100eef43c */
    *(uint8_t *)(0x101e25d30 + 0x8) = 0x2f;  /* 0x100eef448 */
    *(uint8_t *)(0x101e25d30 + 0x9) = 0x73;  /* 0x100eef454 */
    *(uint8_t *)(0x101e25d30 + 0xa) = (0xb9 & ~ 0xc0) | 0x40;  /* 0x100eef470 */
    *(uint8_t *)(0x101e25d30 + 0xb) = 0x73;  /* 0x100eef47c */
    *(uint8_t *)(0x101e25d30 + 0xc) = 0xffffff74;  /* 0x100eef488 */
    *(uint8_t *)(0x101e25d30 + 0xd) = 0x77;  /* 0x100eef49c */
    *(uint8_t *)(0x101e25d30 + 0xe) = 0x6d;  /* 0x100eef4ac */
    *(uint8_t *)(0x101e25d30 + 0xf) = 0x2f;  /* 0x100eef4bc */
    *(uint8_t *)(0x101e25d30 + 0x10) = 0x6c;  /* 0x100eef4c8 */
    *(uint8_t *)(0x101e25d30 + 0x11) = 0x69;  /* 0x100eef4d8 */
    *(uint8_t *)(0x101e25d30 + 0x12) = (0xa4 & ~ 0xc6) | 0x42;  /* 0x100eef4f0 */
    *(uint8_t *)(0x101e25d30 + 0x13) = 0x8e & (0x79 | ~ 0xa);  /* 0x100eef510 */
    *(uint8_t *)(0x101e25d30 + 0x14) = 0x79;  /* 0x100eef520 */
    *(uint8_t *)(0x101e25d30 + 0x15) = 0x7b;  /* 0x100eef538 */
    *(uint8_t *)(0x101e25d30 + 0x16) = 0x74;  /* 0x100eef548 */
    *(uint8_t *)(0x101e25d30 + 0x17) = 0xffffff65;  /* 0x100eef554 */
    *(uint8_t *)(0x101e25d30 + 0x18) = (0x1a & ~ 0x3f) | 0x25 ^ 0x48;  /* 0x100eef56c */
    *(uint8_t *)(0x101e25d30 + 0x19) = (0xd & ~ 0x52) | 0x52;  /* 0x100eef588 */
    *(uint8_t *)(0x101e25d30 + 0x1a) = 0x73;  /* 0x100eef594 */
    *(uint8_t *)(0x101e25d30 + 0x1b) = 0x61;  /* 0x100eef5a0 */
    *(uint8_t *)(0x101e25d30 + 0x1c) = 0x6e;  /* 0x100eef5b0 */
    *(uint8_t *)(0x101e25d30 + 0x1d) = 0xffffff64;  /* 0x100eef5bc */
    *(uint8_t *)(0x101e25d30 + 0x1e) = 0x62;  /* 0x100eef5cc */
    *(uint8_t *)(0x101e25d30 + 0x1f) = 0x6f;  /* 0x100eef5dc */
    *(uint8_t *)(0x101e25d30 + 0x20) = 0xf7 & (0x8a | ~ 0xf2);  /* 0x100eef5fc */
    *(uint8_t *)(0x101e25d30 + 0x21) = 0x2e;  /* 0x100eef60c */
    *(uint8_t *)(0x101e25d30 + 0x22) = (0xab & ~ 0xcf) | 0x44;  /* 0x100eef628 */
    *(uint8_t *)(0x101e25d30 + 0x23) = 0xe0;  /* 0x100eef640 */
    *(uint8_t *)(0x101e25d30 + 0x24) = (0x21 & ~ 0x4d) | 0x4c;  /* 0x100eef65c */
    *(uint8_t *)(0x101e25d30 + 0x25) = 0x69;  /* 0x100eef66c */
    *(uint8_t *)(0x101e25d30 + 0x26) = 0x6b;  /* 0x100eef680 */
    *(uint8_t *)(0x101e25d30 + 0x27) = 0x0;  /* 0x100eef68c */
    *(uint8_t *)(0x101e25ce0) = 0x7f;  /* 0x100eef6a4 */
    *(uint8_t *)(0x101e25ce0 + 0x1) = (0xe9 & ~ 0x88) | 0x0;  /* 0x100eef6c0 */
    *(uint8_t *)(0x101e25ce0 + 0x2) = 0x6e;  /* 0x100eef6d0 */
    *(uint8_t *)(0x101e25ce0 + 0x3) = 0x64;  /* 0x100eef6dc */
    *(uint8_t *)(0x101e25ce0 + 0x4) = (0x5b & ~ 0x39) | 0x20;  /* 0x100eef6f0 */
    *(uint8_t *)(0x101e25ce0 + 0x5) = 0x6f;  /* 0x100eef6fc */
    *(uint8_t *)(0x101e25ce0 + 0x6) = 0x78;  /* 0x100eef708 */
    *(uint8_t *)(0x101e25ce0 + 0x7) = 0x5f;  /* 0x100eef714 */
    *(uint8_t *)(0x101e25ce0 + 0x8) = 0x75;  /* 0x100eef72c */
    *(uint8_t *)(0x101e25ce0 + 0x9) = 0x78;  /* 0x100eef738 */
    *(uint8_t *)(0x101e25ce0 + 0xa) = 0x74;  /* 0x100eef748 */
    *(uint8_t *)(0x101e25ce0 + 0xb) = 0x65;  /* 0x100eef754 */
    *(uint8_t *)(0x101e25ce0 + 0xc) = (0x2e | ~ 0xbf) & 0xff;  /* 0x100eef768 */
    *(uint8_t *)(0x101e25ce0 + 0xd) = (0xb7 & ~ 0xb6) | 0x0 ^ 0x72;  /* 0x100eef784 */
    *(uint8_t *)(0x101e25ce0 + 0xe) = 0x69;  /* 0x100eef794 */
    *(uint8_t *)(0x101e25ce0 + 0xf) = 0x6f;  /* 0x100eef7a4 */
    *(uint8_t *)(0x101e25ce0 + 0x10) = 0x6e;  /* 0x100eef7b4 */
    *(uint8_t *)(0x101e25ce0 + 0x11) = 0x5f;  /* 0x100eef7c0 */
    *(uint8_t *)(0x101e25ce0 + 0x12) = 0x6f;  /* 0x100eef7d4 */
    *(uint8_t *)(0x101e25ce0 + 0x13) = 0x73;  /* 0x100eef7e4 */
    *(uint8_t *)(0x101e25ce0 + 0x14) = 0x73;  /* 0x100eef7f0 */
    *(uint8_t *)(0x101e25ce0 + 0x15) = (0x19 | ~ 0x93) & 0xf7;  /* 0x100eef804 */
    *(uint8_t *)(0x101e25ce0 + 0x16) = 0xffffff65;  /* 0x100eef810 */
    *(uint8_t *)(0x101e25ce0 + 0x17) = 0x98;  /* 0x100eef828 */
    *(uint8_t *)(0x101e25ce0 + 0x18) = 0x1 | (0xd8 & ~ 0x41);  /* 0x100eef844 */
    *(uint8_t *)(0x101e25ce0 + 0x19) = 0x69;  /* 0x100eef854 */
    *(uint8_t *)(0x101e25ce0 + 0x1a) = 0x6c;  /* 0x100eef860 */
    *(uint8_t *)(0x101e25ce0 + 0x1b) = 0x65;  /* 0x100eef874 */
    *(uint8_t *)(0x101e25ce0 + 0x1c) = 0x0;  /* 0x100eef880 */
    *(uint8_t *)(0x101e582d8) = (*(uint8_t *)(v11_f144)) ^ 0x19;  /* 0x100eef8ac */
    *(uint8_t *)(0x101e582d8 + 0x1) = (*(uint8_t *)(v11_f144 + 0x1)) ^ 0x47;  /* 0x100eef8c4 */
    *(uint8_t *)(0x101e582d8 + 0x2) = (*(uint8_t *)(v11_f144 + 0x2)) ^ 0xffffff83;  /* 0x100eef8d8 */
    *(uint8_t *)(0x101e582d8 + 0x3) = (*(uint8_t *)(v11_f144 + 0x3)) ^ 0x3b;  /* 0x100eef8e8 */
    *(uint8_t *)(0x101e582d8 + 0x4) = (*(uint8_t *)(v11_f144 + 0x4)) | 0xf & (*(uint8_t *)(v11_f144 + 0x4)) | 0xf0;  /* 0x100eef900 */
    *(uint8_t *)(0x101e582d8 + 0x5) = (*(uint8_t *)(v11_f144 + 0x5)) - (*(uint8_t *)(v11_f144 + 0x5)) & 0x36 + 0x36;  /* 0x100eef918 */
    *(uint8_t *)(0x101e582d8 + 0x6) = (*(uint8_t *)(v11_f144 + 0x6)) - (*(uint8_t *)(v11_f144 + 0x6)) & 0x15 + 0x15;  /* 0x100eef930 */
    *(uint8_t *)(0x101e582d8 + 0x7) = (*(uint8_t *)(v11_f144 + 0x7)) ^ 0x1c;  /* 0x100eef93c */
    *(uint8_t *)(0x101e582d8 + 0x8) = (*(uint8_t *)(v11_f144 + 0x8)) - (*(uint8_t *)(v11_f144 + 0x8)) & 0x28 - 0x58;  /* 0x100eef954 */
    *(uint8_t *)(0x101e582d8 + 0x9) = (0x7e & ~ (*(uint8_t *)(v11_f144 + 0x9))) | (*(uint8_t *)(v11_f144 + 0x9)) & 0xffffff81;  /* 0x100eef96c */
    *(uint8_t *)(0x101e582d8 + 0xa) = (*(uint8_t *)(v11_f144 + 0xa)) - (*(uint8_t *)(v11_f144 + 0xa)) & 0x62 - 0x1e;  /* 0x100eef984 */
    *(uint8_t *)(0x101e582d8 + 0xb) = (0xda & ~ (*(uint8_t *)(v11_f144 + 0xb))) | (*(uint8_t *)(v11_f144 + 0xb)) & 0x25;  /* 0x100eef9a0 */
    *(uint8_t *)(0x101e582d8 + 0xc) = (0x85 | ~ (*(uint8_t *)(v11_f144 + 0xc))) & (*(uint8_t *)(v11_f144 + 0xc)) | 0x7a;  /* 0x100eef9bc */
    *(uint8_t *)(0x101e582d8 + 0xd) = (*(uint8_t *)(v11_f144 + 0xd)) ^ 0xa6;  /* 0x100eef9d4 */
    *(uint8_t *)(0x101e582d8 + 0xe) = (*(uint8_t *)(v11_f144 + 0xe)) ^ 0xca;  /* 0x100eef9f0 */
    *(uint8_t *)(0x101e582d8 + 0xf) = (*(uint8_t *)(v11_f144 + 0xf)) ^ 0xc2;  /* 0x100eefa08 */
    *(uint8_t *)(0x101e582d8 + 0x10) = (*(uint8_t *)(v11_f144 + 0x10)) ^ 0x44444444;  /* 0x100eefa18 */
    *(uint8_t *)(0x101e582d8 + 0x11) = (*(uint8_t *)(v11_f144 + 0x11)) - (*(uint8_t *)(v11_f144 + 0x11)) & 0x52 + 0x52;  /* 0x100eefa30 */
    *(uint8_t *)(0x101e582d8 + 0x12) = (0x6e & ~ (*(uint8_t *)(v11_f144 + 0x12))) | (*(uint8_t *)(v11_f144 + 0x12)) & 0x91;  /* 0x100eefa4c */
    *(uint8_t *)(0x101e582d8 + 0x13) = (*(uint8_t *)(v11_f144 + 0x13)) ^ 0xed;  /* 0x100eefa64 */
    uint64_t v1_fa68 = (*(uint32_t *)(0x102082404)) & ~ (0x899ecec1f2c27ca4 | ~ 0x19503571) + 0xe1a199ea | (0x899ecec1f2c27ca4 | ~ 0x19503571) + 0xe1a199ea & ~ (*(uint32_t *)(0x102082404));  /* 0x100eefa68 */
    uint64_t v2_fa6c = (*(uint32_t *)(0x102082404)) & ~ (dispatch_table_101e58328[(v8_f0ac > 0x19503571 ? 1 : 0)]) | (dispatch_table_101e58328[(v8_f0ac > 0x19503571 ? 1 : 0)]) & ~ (*(uint32_t *)(0x102082404));  /* 0x100eefa6c */
    *(uint8_t *)(0x101e582d8 + 0x14) = (*(uint8_t *)(v11_f144 + 0x14)) ^ 0xe;  /* 0x100eefa7c */
    *(uint8_t *)(0x101e582d8 + 0x15) = (*(uint8_t *)(v11_f144 + 0x15)) ^ 0x2e;  /* 0x100eefa98 */
    *(uint8_t *)(0x101e582d8 + 0x16) = (*(uint8_t *)(v11_f144 + 0x16)) ^ 0x3c;  /* 0x100eefaa8 */
    *(uint8_t *)(0x101e582d8 + 0x17) = (*(uint8_t *)(v11_f144 + 0x17)) ^ 0x9;  /* 0x100eefab8 */
    *(uint8_t *)(0x101e582d8 + 0x18) = (*(uint8_t *)(v11_f144 + 0x18)) - (*(uint8_t *)(v11_f144 + 0x18)) & 0x60 + 0x60;  /* 0x100eefacc */
    *(uint8_t *)(0x101e582d8 + 0x19) = (*(uint8_t *)(v11_f144 + 0x19)) ^ 0x50;  /* 0x100eefadc */
    *(uint8_t *)(0x101e25d30) = (0x58 & ~ 0x77) | 0x27;  /* 0x100eefaf8 */
    *(uint8_t *)(0x101e25d30 + 0x1) = 0x7d;  /* 0x100eefb10 */
    *(uint8_t *)(0x101e25d30 + 0x2) = (0xe5 | ~ 0x69) & 0x7b;  /* 0x100eefb2c */
    *(uint8_t *)(0x101e25d30 + 0x3) = 0x72;  /* 0x100eefb3c */
    *(uint8_t *)(0x101e25d30 + 0x4) = 0x2f;  /* 0x100eefb4c */
    *(uint8_t *)(0x101e25d30 + 0x5) = 0xffffff6c;  /* 0x100eefb58 */
    *(uint8_t *)(0x101e25d30 + 0x6) = (0x6f & ~ 0x7a) | 0x10 ^ 0x7c;  /* 0x100eefb78 */
    *(uint8_t *)(0x101e25d30 + 0x7) = 0x62;  /* 0x100eefb88 */
    *(uint8_t *)(0x101e25d30 + 0x8) = 0x2f;  /* 0x100eefb94 */
    *(uint8_t *)(0x101e25d30 + 0x9) = 0x73;  /* 0x100eefba4 */
    *(uint8_t *)(0x101e25d30 + 0xa) = 0x79;  /* 0x100eefbbc */
    *(uint8_t *)(0x101e25d30 + 0xb) = 0x73;  /* 0x100eefbc8 */
    *(uint8_t *)(0x101e25d30 + 0xc) = 0xffffff74;  /* 0x100eefbd4 */
    *(uint8_t *)(0x101e25d30 + 0xd) = 0x65;  /* 0x100eefbe4 */
    *(uint8_t *)(0x101e25d30 + 0xe) = (0x6c & ~ 0x1) | 0x1;  /* 0x100eefc00 */
    *(uint8_t *)(0x101e25d30 + 0xf) = 0x2f;  /* 0x100eefc10 */
    *(uint8_t *)(0x101e25d30 + 0x10) = 0x7d;  /* 0x100eefc28 */
    *(uint8_t *)(0x101e25d30 + 0x11) = 0x79;  /* 0x100eefc40 */
    *(uint8_t *)(0x101e25d30 + 0x12) = 0x62;  /* 0x100eefc50 */
    *(uint8_t *)(0x101e25d30 + 0x13) = (0x79 & ~ 0xa) | 0x2;  /* 0x100eefc6c */
    *(uint8_t *)(0x101e25d30 + 0x14) = 0x79;  /* 0x100eefc80 */
    *(uint8_t *)(0x101e25d30 + 0x15) = (0x95 & ~ 0xaa) | 0x2a ^ 0x4c;  /* 0x100eefca4 */
    *(uint8_t *)(0x101e25d30 + 0x16) = 0x74;  /* 0x100eefcb0 */
    *(uint8_t *)(0x101e25d30 + 0x17) = 0xfffffffffffffffd;  /* 0x100eefcc4 */
    *(uint8_t *)(0x101e25d30 + 0x18) = 0x6d;  /* 0x100eefcd0 */
    *(uint8_t *)(0x101e25d30 + 0x19) = 0x5f;  /* 0x100eefce0 */
    *(uint8_t *)(0x101e25d30 + 0x1a) = 0x73;  /* 0x100eefcec */
    *(uint8_t *)(0x101e25d30 + 0x1b) = 0x63;  /* 0x100eefd04 */
    *(uint8_t *)(0x101e25d30 + 0x1c) = 0x6e;  /* 0x100eefd10 */
    *(uint8_t *)(0x101e25d30 + 0x1d) = 0xfb;  /* 0x100eefd2c */
    *(uint8_t *)(0x101e25d30 + 0x1e) = 0x73;  /* 0x100eefd40 */
    *(uint8_t *)(0x101e25d30 + 0x1f) = 0x6f;  /* 0x100eefd50 */
    *(uint8_t *)(0x101e25d30 + 0x20) = 0x78;  /* 0x100eefd60 */
    *(uint8_t *)(0x101e25d30 + 0x21) = 0x2e;  /* 0x100eefd70 */
    *(uint8_t *)(0x101e25d30 + 0x22) = 0xdf & (0xab | ~ 0xcf);  /* 0x100eefd90 */
    *(uint8_t *)(0x101e25d30 + 0x23) = 0xe0;  /* 0x100eefda8 */
    *(uint8_t *)(0x101e25d30 + 0x24) = 0x6c;  /* 0x100eefdb8 */
    *(uint8_t *)(0x101e25d30 + 0x25) = 0x69;  /* 0x100eefdc8 */
    *(uint8_t *)(0x101e25d30 + 0x26) = 0x6b;  /* 0x100eefddc */
    *(uint8_t *)(0x101e25d30 + 0x27) = 0x0;  /* 0x100eefde8 */
    *(uint8_t *)(0x101e25ce0) = 0x7f;  /* 0x100eefe00 */
    *(uint8_t *)(0x101e25ce0 + 0x1) = 0x69;  /* 0x100eefe18 */
    *(uint8_t *)(0x101e25ce0 + 0x2) = 0x6e;  /* 0x100eefe28 */
    *(uint8_t *)(0x101e25ce0 + 0x3) = (0x38 & ~ 0x6b) | 0x43 ^ 0x37;  /* 0x100eefe48 */
    *(uint8_t *)(0x101e25ce0 + 0x4) = 0x7b;  /* 0x100eefe5c */
    *(uint8_t *)(0x101e25ce0 + 0x5) = (0x53 & ~ 0x3c) | 0x2c;  /* 0x100eefe74 */
    *(uint8_t *)(0x101e25ce0 + 0x6) = 0x78;  /* 0x100eefe80 */
    *(uint8_t *)(0x101e25ce0 + 0x7) = 0x7f;  /* 0x100eefe94 */
    *(uint8_t *)(0x101e25ce0 + 0x8) = 0x65;  /* 0x100eefea4 */
    *(uint8_t *)(0x101e25ce0 + 0x9) = (0xb6 & ~ 0x77) | 0x41 ^ 0xb9;  /* 0x100eefec8 */
    *(uint8_t *)(0x101e25ce0 + 0xa) = 0x77;  /* 0x100eefee0 */
    *(uint8_t *)(0x101e25ce0 + 0xb) = 0x65;  /* 0x100eefef0 */
    *(uint8_t *)(0x101e25ce0 + 0xc) = 0xbf & (0xd1 | ~ 0xbf);  /* 0x100eeff0c */
    *(uint8_t *)(0x101e25ce0 + 0xd) = 0x90;  /* 0x100eeff2c */
    *(uint8_t *)(0x101e25ce0 + 0xe) = 0x69;  /* 0x100eeff3c */
    *(uint8_t *)(0x101e25ce0 + 0xf) = (0x9b & ~ 0xf4) | 0x64;  /* 0x100eeff58 */
    *(uint8_t *)(0x101e25ce0 + 0x10) = 0x6e;  /* 0x100eeff68 */
    *(uint8_t *)(0x101e25ce0 + 0x11) = (0xa0 & ~ 0x19) | 0x19 ^ 0xe6;  /* 0x100eeff88 */
    *(uint8_t *)(0x101e25ce0 + 0x12) = 0x69;  /* 0x100eeff98 */
    *(uint8_t *)(0x101e25ce0 + 0x13) = 0x73;  /* 0x100eeffa4 */
    *(uint8_t *)(0x101e25ce0 + 0x14) = 0x73;  /* 0x100eeffb0 */
    *(uint8_t *)(0x101e25ce0 + 0x15) = (0xe6 & ~ 0x93) | 0x11;  /* 0x100eeffc4 */
    *(uint8_t *)(0x101e25ce0 + 0x16) = (0x10 & ~ 0x9c) | 0x8c ^ 0xe9;  /* 0x100eeffe4 */
    *(uint8_t *)(0x101e25ce0 + 0x17) = 0xffffff5f;  /* 0x100eefff0 */
    *(uint8_t *)(0x101e25ce0 + 0x18) = 0x1 | (0xd8 & ~ 0x41);  /* 0x100ef000c */
    *(uint8_t *)(0x101e25ce0 + 0x19) = (0x8 & ~ 0x4f) | 0x47 ^ 0x2e;  /* 0x100ef0028 */
    *(uint8_t *)(0x101e25ce0 + 0x1a) = 0x6c;  /* 0x100ef0034 */
    *(uint8_t *)(0x101e25ce0 + 0x1b) = 0x65;  /* 0x100ef0048 */
    *(uint8_t *)(0x101e25ce0 + 0x1c) = 0x0;  /* 0x100ef0054 */
    *(uint64_t *)(frame + 0xb0) = ((v1_fa68 ^ v2_fa6c) < 0x31ad11cd ? 1 : 0);  /* 0x100ef0058 */
    if (((v1_fa68 ^ v2_fa6c) < 0x31ad11cd ) goto L_100eef150;  /* 0x100ef0068 */
    goto L_100eeedec;  /* 0x100ef0068 */
}
