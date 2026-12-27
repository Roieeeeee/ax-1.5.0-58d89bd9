// C / non-method helpers around 0x100180000 (6 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1001827c8..0x1001840b4 (1595 insns) ----
uint64_t sub_1001827c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x910];
    uint64_t v10_2cac;
    uint64_t v10_34dc;
    uint64_t v10_3944;
    uint64_t v11_38a8;
    uint64_t v11_3db4;
    uint64_t v11_3dc0;
    uint64_t v12_3eb4;
    uint64_t v12_3ee8;
    uint64_t v13_3460;
    uint64_t v13_39ac;
    uint64_t v13_3edc;
    uint64_t v13_3ff0;
    uint64_t v14_2d68;
    uint64_t v14_367c;
    uint64_t v14_39a0;
    uint64_t v15_3358;
    uint64_t v15_3b88;
    uint64_t v16_334c;
    uint64_t v16_3534;
    uint64_t v8_3274;
    uint64_t v8_3c24;
    uint64_t v9_2d10;
    uint64_t v9_2dfc;
    uint64_t v9_2f84;
    uint64_t v9_30e0;
    uint64_t v9_3220;
    uint64_t v9_3a3c;
    uint64_t v9_3a7c;
    uint64_t v9_3c84;
L_1001827c8:;
    *(uint64_t *)(frame + 0x504) = 0x1019c1da0;  /* 0x1001827fc */
    *(uint64_t *)(frame + 0x500) = 0x1;  /* 0x100182848 */
    *(uint64_t *)(frame + 0x4f4) = 0x1019c1db0;  /* 0x10018284c */
    *(uint64_t *)(frame + 0x4e4) = 0x1019560e0;  /* 0x100182858 */
    *(uint64_t *)(frame + 0x4e0) = 0x64f6;  /* 0x100182860 */
    *(uint64_t *)(frame + 0x4d4) = 0x1019c1dc0;  /* 0x10018286c */
    *(uint64_t *)(frame + 0x4c4) = 0x1019c1dd0;  /* 0x100182878 */
    *(uint64_t *)(frame + 0x4b4) = 0x1019560e0;  /* 0x10018287c */
    *(uint64_t *)(frame + 0x4b0) = 0x64f9;  /* 0x100182884 */
    *(uint64_t *)(frame + 0x4a4) = 0x1019c1de0;  /* 0x100182890 */
    *(uint64_t *)(frame + 0x494) = 0x1019c1df0;  /* 0x10018289c */
    *(uint64_t *)(frame + 0x484) = 0x1019c1e00;  /* 0x1001828a8 */
    *(uint64_t *)(frame + 0x474) = 0x1019c1e10;  /* 0x1001828b4 */
    *(uint64_t *)(frame + 0x464) = 0x1019c1e20;  /* 0x1001828c0 */
    *(uint64_t *)(frame + 0x454) = 0x1019560e0;  /* 0x1001828c4 */
    *(uint64_t *)(frame + 0x450) = 0x64ff;  /* 0x1001828d4 */
    *(uint64_t *)(frame + 0x444) = 0x1019560e0;  /* 0x1001828e8 */
    *(uint64_t *)(frame + 0x440) = 0x6500;  /* 0x1001828f0 */
    *(uint64_t *)(frame + 0x434) = 0x1019c1e30;  /* 0x1001828fc */
    *(uint64_t *)(frame + 0x424) = 0x1019c1e40;  /* 0x100182908 */
    *(uint64_t *)(frame + 0x414) = 0x1019560e0;  /* 0x10018290c */
    *(uint64_t *)(frame + 0x410) = 0x6503;  /* 0x100182914 */
    *(uint64_t *)(frame + 0x404) = 0x1019560e0;  /* 0x100182918 */
    *(uint64_t *)(frame + 0x400) = 0x6504;  /* 0x100182920 */
    *(uint64_t *)(frame + 0x3f4) = 0x1019c1e50;  /* 0x10018292c */
    *(uint64_t *)(frame + 0x3e4) = 0x1019c1e60;  /* 0x100182938 */
    *(uint64_t *)(frame + 0x3d4) = 0x1019560e0;  /* 0x10018293c */
    *(uint64_t *)(frame + 0x3d0) = 0x6507;  /* 0x100182944 */
    *(uint64_t *)(frame + 0x3c4) = 0x1019c1e70;  /* 0x100182950 */
    *(uint64_t *)(frame + 0x3b4) = 0x1019c1e80;  /* 0x10018295c */
    *(uint64_t *)(frame + 0x3a4) = 0x1019c1e90;  /* 0x100182968 */
    *(uint64_t *)(frame + 0x394) = 0x1019c1ea0;  /* 0x100182974 */
    *(uint64_t *)(frame + 0x384) = 0x1019c1eb0;  /* 0x100182980 */
    *(uint64_t *)(frame + 0x374) = 0x1019560e0;  /* 0x100182984 */
    *(uint64_t *)(frame + 0x370) = 0x650d;  /* 0x10018298c */
    *(uint64_t *)(frame + 0x364) = 0x1019560e0;  /* 0x100182990 */
    *(uint64_t *)(frame + 0x360) = 0x650e;  /* 0x100182998 */
    *(uint64_t *)(frame + 0x354) = 0x1019c1ec0;  /* 0x1001829a4 */
    *(uint64_t *)(frame + 0x344) = 0x1019c1ed0;  /* 0x1001829b0 */
    *(uint64_t *)(frame + 0x334) = 0x1019c1ee0;  /* 0x1001829bc */
    *(uint64_t *)(frame + 0x324) = 0x1019560e0;  /* 0x1001829c0 */
    *(uint64_t *)(frame + 0x320) = 0x6512;  /* 0x1001829c8 */
    *(uint64_t *)(frame + 0x314) = 0x1019c1ef0;  /* 0x1001829d4 */
    *(uint64_t *)(frame + 0x304) = 0x1019c1f00;  /* 0x1001829e0 */
    *(uint64_t *)(frame + 0x2f4) = 0x1019560e0;  /* 0x1001829e4 */
    *(uint64_t *)(frame + 0x2f0) = 0x6515;  /* 0x1001829ec */
    *(uint64_t *)(frame + 0x2e4) = 0x1019c1f10;  /* 0x1001829f8 */
    *(uint64_t *)(frame + 0x2d4) = 0x1019c1f20;  /* 0x100182a04 */
    *(uint64_t *)(frame + 0x2c4) = 0x1019c1f30;  /* 0x100182a10 */
    *(uint64_t *)(frame + 0x2b4) = 0x1019560e0;  /* 0x100182a14 */
    *(uint64_t *)(frame + 0x2b0) = 0x6519;  /* 0x100182a1c */
    *(uint64_t *)(frame + 0x2a4) = 0x1019c1f40;  /* 0x100182a28 */
    *(uint64_t *)(frame + 0x294) = 0x1019c1f50;  /* 0x100182a34 */
    *(uint64_t *)(frame + 0x284) = 0x1019560e0;  /* 0x100182a38 */
    *(uint64_t *)(frame + 0x280) = 0x651c;  /* 0x100182a40 */
    *(uint64_t *)(frame + 0x274) = 0x1019c1f60;  /* 0x100182a4c */
    *(uint64_t *)(frame + 0x264) = 0x1019c1f70;  /* 0x100182a58 */
    *(uint64_t *)(frame + 0x254) = 0x1019c1f80;  /* 0x100182a64 */
    *(uint64_t *)(frame + 0x244) = 0x1019c1f90;  /* 0x100182a70 */
    *(uint64_t *)(frame + 0x234) = 0x1019c1fa0;  /* 0x100182a7c */
    *(uint64_t *)(frame + 0x224) = 0x1019560e0;  /* 0x100182a80 */
    *(uint64_t *)(frame + 0x220) = 0x6522;  /* 0x100182a88 */
    *(uint64_t *)(frame + 0x214) = 0x1019c1fb0;  /* 0x100182a94 */
    *(uint64_t *)(frame + 0x204) = 0x1019c1fc0;  /* 0x100182aa0 */
    *(uint64_t *)(frame + 0x1f4) = 0x1019560e0;  /* 0x100182aa4 */
    *(uint64_t *)(frame + 0x1f0) = 0x6525;  /* 0x100182aac */
    *(uint64_t *)(frame + 0x1e4) = 0x1019c1fd0;  /* 0x100182ab8 */
    *(uint64_t *)(frame + 0x1d4) = 0x1019c1fe0;  /* 0x100182ac4 */
    *(uint64_t *)(frame + 0x1c4) = 0x1019c1ff0;  /* 0x100182ad0 */
    *(uint64_t *)(frame + 0x1b4) = 0x1019c2000;  /* 0x100182adc */
    *(uint64_t *)(frame + 0x1a4) = 0x1019c2010;  /* 0x100182ae8 */
    *(uint64_t *)(frame + 0x194) = 0x1019560e0;  /* 0x100182aec */
    *(uint64_t *)(frame + 0x190) = 0x652b;  /* 0x100182af4 */
    *(uint64_t *)(frame + 0x184) = 0x1019c2020;  /* 0x100182b00 */
    *(uint64_t *)(frame + 0x174) = 0x1019c2030;  /* 0x100182b0c */
    *(uint64_t *)(frame + 0x164) = 0x1019560e0;  /* 0x100182b10 */
    *(uint64_t *)(frame + 0x160) = 0x652e;  /* 0x100182b18 */
    *(uint64_t *)(frame + 0x154) = 0x1019560e0;  /* 0x100182b1c */
    *(uint64_t *)(frame + 0x150) = 0x652f;  /* 0x100182b24 */
    *(uint64_t *)(frame + 0x144) = 0x1019c2040;  /* 0x100182b30 */
    *(uint64_t *)(frame + 0x134) = 0x1019c2050;  /* 0x100182b3c */
    *(uint64_t *)(frame + 0x124) = 0x1019560e0;  /* 0x100182b40 */
    *(uint64_t *)(frame + 0x120) = 0x64f4;  /* 0x100182b48 */
    *(uint64_t *)(frame + 0x114) = 0x1019560e0;  /* 0x100182b4c */
    *(uint64_t *)(frame + 0x110) = 0x64f7;  /* 0x100182b54 */
    *(uint64_t *)(frame + 0x104) = 0x1019560e0;  /* 0x100182b58 */
    *(uint64_t *)(frame + 0x100) = 0x64fa;  /* 0x100182b60 */
    *(uint64_t *)(frame + 0xf4) = 0x1019560e0;  /* 0x100182b64 */
    *(uint64_t *)(frame + 0xf0) = 0x64fd;  /* 0x100182b6c */
    *(uint64_t *)(frame + 0xe4) = 0x1019560e0;  /* 0x100182b70 */
    *(uint64_t *)(frame + 0xe0) = 0x6501;  /* 0x100182b78 */
    *(uint64_t *)(frame + 0xd4) = 0x1019560e0;  /* 0x100182b7c */
    *(uint64_t *)(frame + 0xd0) = 0x6505;  /* 0x100182b84 */
    *(uint64_t *)(frame + 0xc4) = 0x1019560e0;  /* 0x100182b88 */
    *(uint64_t *)(frame + 0xc0) = 0x6508;  /* 0x100182b90 */
    *(uint64_t *)(frame + 0xb4) = 0x1019560e0;  /* 0x100182b94 */
    *(uint64_t *)(frame + 0xb0) = 0x650b;  /* 0x100182b9c */
    *(uint64_t *)(frame + 0xa4) = 0x1019560e0;  /* 0x100182ba0 */
    *(uint64_t *)(frame + 0xa0) = 0x650f;  /* 0x100182ba8 */
    *(uint64_t *)(frame + 0x94) = 0x1019560e0;  /* 0x100182bac */
    *(uint64_t *)(frame + 0x90) = 0x6513;  /* 0x100182bb4 */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x100182bb8 */
    *(uint64_t *)(frame + 0x80) = 0x6516;  /* 0x100182bc0 */
    *(uint64_t *)(frame + 0x74) = 0x1019560e0;  /* 0x100182bc4 */
    *(uint64_t *)(frame + 0x70) = 0x651a;  /* 0x100182bcc */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x100182bd0 */
    *(uint64_t *)(frame + 0x60) = 0x651d;  /* 0x100182bd8 */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x100182bdc */
    *(uint64_t *)(frame + 0x50) = 0x6520;  /* 0x100182be4 */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x100182be8 */
    *(uint64_t *)(frame + 0x40) = 0x6523;  /* 0x100182bf0 */
    *(uint64_t *)(frame + 0x34) = 0x1019560e0;  /* 0x100182bf4 */
    *(uint64_t *)(frame + 0x30) = 0x6526;  /* 0x100182bfc */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x100182c00 */
    *(uint64_t *)(frame + 0x20) = 0x6529;  /* 0x100182c08 */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x100182c0c */
    *(uint64_t *)(frame + 0x10) = 0x652c;  /* 0x100182c14 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x100182c18 */
    *(uint64_t *)(frame + 0x0) = 0x6530;  /* 0x100182c28 */
    goto L_100183e80;  /* dispatch[1] */  /* 0x100182c30 */
    *(uint64_t *)(frame + 0x310) = 0x1;  /* 0x100182c48 */
    goto *(0x800805d500182c5c);  /* unresolved indirect jump */  /* 0x100182c58 */
    *(uint64_t *)(frame + 0x300) = ((0x16a8430c & ~ 0x2cd580d9) & 0x91cc16a9 + (0x16a8430c & ~ 0x2cd580d9) & 0x91cc16a9 | 0x68dc5af9 == 0x8cc731e4 ? 1 : 0);  /* 0x100182ca4 */
    uint64_t v10_2cac = dispatch_table_1019c1f00[((0x16a8430c & ~ 0x2cd580d9) & 0x91cc16a9 + (0x16a8430c & ~ 0x2cd580d9) & 0x91cc16a9 | 0x68dc5af9 == 0x8cc731e4 ? 1 : 0)];  /* 0x100182cac */
    goto *(v10_2cac);  /* unresolved indirect jump */  /* 0x100182cb4 */
    /* 0x100182ce4: eon w9, w9, w10 */
    uint64_t v9_2d10 = ((0x3104797a | ~ 0xd6a97ccd) + (0xe178f8e3 & ~ (0x3104797a | ~ 0xd6a97ccd)) ^ 0x606fc4f * 0xef90862c < 0x32642970 ? 1 : 0);  /* 0x100182d10 */
    *(uint64_t *)(frame + 0x2e0) = v9_2d10;  /* 0x100182d14 */
    *(uint64_t *)(frame + 0x2d0) = ((0x256a8d4b & ~ 0xa113150) | (0xa113150 & ~ 0x256a8d4b) & 0xb31c2eaa + 0xb87d8f76 < 0xbb941d3c ? 1 : 0);  /* 0x100182d60 */
    uint64_t v14_2d68 = dispatch_table_1019c1f20[((0x256a8d4b & ~ 0xa113150) | (0xa113150 & ~ 0x256a8d4b) & 0xb31c2eaa + 0xb87d8f76 < 0xbb941d3c ? 1 : 0)];  /* 0x100182d68 */
    goto *(v14_2d68);  /* unresolved indirect jump */  /* 0x100182d70 */
    *(uint64_t *)(frame + 0x2c0) = ((*(uint32_t *)(a0 + 0x4)) < 0xc ? 1 : 0);  /* 0x100182d80 */
    if (((*(uint32_t *)(a0 + 0x4)) < 0xc ) goto L_100183090;  /* 0x100182d90 */
    goto L_100182d94;  /* 0x100182d90 */
    /* 0x100182dd0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2a0) = ((0x7cf1d4db & ~ 0x59bf02f3) << 0x1 - 0x254ed628 ^ 0xd1827ac3 >> 0x3c | 0x23e36665 == 0x9f5b8029 ? 1 : 0);  /* 0x100182df4 */
    uint64_t v9_2dfc = dispatch_table_1019c1f40[((0x7cf1d4db & ~ 0x59bf02f3) << 0x1 - 0x254ed628 ^ 0xd1827ac3 >> 0x3c | 0x23e36665 == 0x9f5b8029 ? 1 : 0)];  /* 0x100182dfc */
    goto *(v9_2dfc);  /* unresolved indirect jump */  /* 0x100182e04 */
    /* 0x100182e64: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x100182e7c */
    goto L_100183d88;  /* dispatch[0] */  /* 0x100182e8c */
    *(uint64_t *)(frame + 0x3a0) = (a0 == 0x0 ? 1 : 0);  /* 0x100182e9c */
    if ((a0 == 0x0 ) goto L_100183090;  /* 0x100182eac */
    goto L_100182eb0;  /* 0x100182eac */
    *(uint64_t *)(frame + 0x390) = 0x0;  /* 0x100182f38 */
    goto L_100182f4c;  /* dispatch[0] */  /* 0x100182f48 */
    uint64_t v9_2f84 = (0xb3d1edb5 / 0x191bb902) + 0xd9dab16e ^ 0xf8ccb27e + (0xb3d1edb5 / 0x191bb902) + 0xd9dab16e ^ 0xf8ccb27e ^ 0x5fd8c321 - (0xb3d1edb5 / 0x191bb902) + 0xd9dab16e ^ 0xf8ccb27e & ~ 0x5fd8c321;  /* 0x100182f84 */
    *(uint64_t *)(frame + 0x380) = (v9_2f84 != 0x3b45dc3c ? 1 : 0);  /* 0x100182f9c */
    if ((v9_2f84 != 0x3b45dc3c ) goto L_100182fb0;  /* 0x100182fac */
    goto L_100182f4c;  /* 0x100182fac */
    /* 0x100182ff8: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x100183010 */
    *(uint64_t *)(frame + 0x340) = 0x1;  /* 0x100183054 */
    goto L_100183068;  /* dispatch[1] */  /* 0x100183064 */
    *(uint64_t *)(frame + 0x330) = ((*(uint32_t *)(a0)) == 0x8000001c ? 1 : 0);  /* 0x10018307c */
    if (((*(uint32_t *)(a0)) == 0x8000001c ) goto L_100182c34;  /* 0x10018308c */
    goto L_100183090;  /* 0x10018308c */
    uint64_t v9_30e0 = (0xffffffffd8cdd70d & ~ 0xdad06c2f) << 0x1 - 0xffffffff021dbb22 & ~ 0x394bfd57 | 0xea1bc7f7 - (0xffffffffd8cdd70d & ~ 0xdad06c2f) << 0x1 - 0xffffffff021dbb22 & ~ 0x394bfd57;  /* 0x1001830e0 */
    *(uint64_t *)(frame + 0x140) = (v9_30e0 > 0x55a1aea5 ? 1 : 0);  /* 0x1001830f4 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100183158 */
    goto L_10018316c;  /* dispatch[1] */  /* 0x100183168 */
    return 0x0;  /* 0x100183188 */
    *(uint64_t *)(frame + 0x760) = 0x8682dd;  /* 0x10018319c */
    goto *(dispatch_1019c1f80[0x8682dd]);  /* table 1019c1f80, 64 entries; first: 0x100183090, 0x1001831b0, 0x100183c30, 0x100183c30, 0x100183c30, 0x100183b94 ... */  /* 0x1001831ac */
    /* 0x1001831d4: umull x10, w9, w10 */
    /* 0x100183200: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x750) = ((0xaaf15ae6 / 0xf62913a) - 0x0 + 0x0 >> 0x1e * 0x3c392440 >> 0x1 >> 0x38 < 0x345b2ab6 ? 1 : 0);  /* 0x100183218 */
    uint64_t v9_3220 = dispatch_table_1019c1f90[((0xaaf15ae6 / 0xf62913a) - 0x0 + 0x0 >> 0x1e * 0x3c392440 >> 0x1 >> 0x38 < 0x345b2ab6 ? 1 : 0)];  /* 0x100183220 */
    goto *(v9_3220);  /* unresolved indirect jump */  /* 0x100183228 */
    _memchr(a0 + x21, 0x0, (*(uint32_t *)(a0 + 0x4)) - w21);  /* 0x100183238 */
    uint64_t v8_3274 = (w24 & ~ 0x14e5a2dee) | (0x14e5a2dee & ~ w24) ^ (w24 & ~ w23) | (w23 & ~ w24) | w26 & ~ (w24 & ~ 0x14e5a2dee) | (0x14e5a2dee & ~ w24) ^ (w24 & ~ w23) | (w23 & ~ w24) ^ w26;  /* 0x100183274 */
    _memchr(a0 + x21, 0x0, (*(uint32_t *)(a0 + 0x4)) - w21);  /* 0x100183298 */
    *(uint64_t *)(frame + 0x710) = ((w25 + v8_3274) < 0xbd18fc4b ? 1 : 0);  /* 0x10018329c */
    if (((w25 + v8_3274) < 0xbd18fc4b ) goto L_1001832b0;  /* 0x1001832ac */
    goto L_10018322c;  /* 0x1001832ac */
    /* 0x1001832e0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x6f0) = ((0x8883ae71 & ~ 0xabd5b440) - (0xabd5b440 & ~ 0x8883ae71) >> 0x3e | 0x29020010 & 0xfffffffe == 0x1446a579 ? 1 : 0);  /* 0x100183308 */
    uint64_t v16_334c = (0xc6a17be1 & ~ 0x26a555ee - 0xc6a17be1 + 0xe0042e0f) & ~ 0x1afb8eaa * (0x1afb8eaa & ~ (0xc6a17be1 & ~ 0x26a555ee - 0xc6a17be1 + 0xe0042e0f));  /* 0x10018334c */
    uint64_t v15_3358 = (0xc6a17be1 & ~ 0x26a555ee - 0xc6a17be1 + 0xe0042e0f) | 0x1afb8eaa madd (0xc6a17be1 & ~ 0x26a555ee - 0xc6a17be1 + 0xe0042e0f) & 0x1afb8eaa;  /* 0x100183358 */
    *(uint64_t *)(frame + 0x6e0) = ((v15_3358 + 0xcdbe28a0) & 0x6098774b != 0x40174a6 ? 1 : 0);  /* 0x10018336c */
    if (((v15_3358 + 0xcdbe28a0) & 0x6098774b != 0x40174a6 ) goto L_100183380;  /* 0x10018337c */
    goto L_10018332c;  /* 0x10018337c */
    *(uint64_t *)(frame + 0x6d0) = (0 == 0x0 ? 1 : 0);  /* 0x10018338c */
    if ((0 == 0x0 ) goto L_100183090;  /* 0x10018339c */
    goto L_1001833a0;  /* 0x10018339c */
    /* 0x1001833d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6c0) = 0x1;  /* 0x1001833f4 */
    goto L_100183d20;  /* dispatch[1] */  /* 0x100183404 */
    *(uint64_t *)(frame + 0x770) = ((dispatch_table_1019c2000[0x1] + 0xf9b650d3) * 0x73555c62 & ~ 0x1019c2000 > 0x83f32ddc ? 1 : 0);  /* 0x100183458 */
    uint64_t v13_3460 = dispatch_table_1019c1f70[((dispatch_table_1019c2000[0x1] + 0xf9b650d3) * 0x73555c62 & ~ 0x1019c2000 > 0x83f32ddc ? 1 : 0)];  /* 0x100183460 */
    goto *(v13_3460);  /* unresolved indirect jump */  /* 0x100183468 */
    /* 0x1001834b0: umull x11, w10, w11 */
    uint64_t v10_34dc = ((0x5aceb1b9 & ~ 0xabe97cb2) | (0xabe97cb2 & ~ 0x5aceb1b9) ^ 0x47ab8ead - 0x0 + 0x0 >> 0x1f * 0x19d2e5ad < 0x1fdc04fa ? 1 : 0);  /* 0x1001834dc */
    *(uint64_t *)(frame + 0x4a0) = v10_34dc;  /* 0x1001834e0 */
    /* 0x100183528: umull x16, w16, w14 */
    uint64_t v16_3534 = ((0x8de9773f & ~ 0xc1bcc9f3) & ~ (0xc1bcc9f3 & ~ 0x8de9773f) ^ 0x3fe6c592 - 0x2e25ca77 >> 0x2 >> 0x3c > 0x22b80c47 ? 1 : 0);  /* 0x100183534 */
    *(uint64_t *)(frame + 0x490) = v16_3534;  /* 0x100183538 */
    goto *(dispatch_1019c1df0[v16_3534]);  /* table 1019c1df0, 64 entries; first: 0x10018354c, 0x100183504, 0x1001839d8, 0x100183568, 0x100183638, 0x1001835a4 ... */  /* 0x100183548 */
    *(uint64_t *)(frame + 0x480) = ((0xa1ad1283 > w21 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100183554 */
    if (((0xa1ad1283 > w21 ? 1 : 0) == 0x0 ) goto L_100183568;  /* 0x100183564 */
    goto L_1001839d8;  /* 0x100183564 */
    *(uint64_t *)(frame + 0x470) = 0;  /* 0x100183580 */
    goto *(0x800805d500183638);  /* unresolved indirect jump */  /* 0x1001835a0 */
    *(uint8_t *)(0x101941b90) = 0x40;  /* 0x1001835a8 */
    *(uint8_t *)(0x101941b90 + 0x1) = (0x92 | ~ 0x8) & 0x6d;  /* 0x1001835c4 */
    *(uint8_t *)(0x101941b90 + 0x2) = 0xffffff78;  /* 0x1001835d0 */
    *(uint8_t *)(0x101941b90 + 0x3) = 0x9a | (0x60 & ~ 0xfa);  /* 0x1001835ec */
    *(uint8_t *)(0x101941b90 + 0x4) = (0xbd & ~ 0xde) | 0x42;  /* 0x100183608 */
    *(uint8_t *)(0x101941b90 + 0x5) = 0xa | (0xa1 & ~ 0x2b);  /* 0x100183628 */
    *(uint8_t *)(0x101941b90 + 0x6) = 0x74;  /* 0x100183634 */
    uint64_t v14_367c = (0xb862516b & ~ 0x80001a28) | (0x80001a28 & ~ 0xb862516b) ^ (0xb862516b & ~ 0x3e7a8a6d) | (0x3e7a8a6d & ~ 0xb862516b) | ~ (0x80001a28 | ~ 0x3e7a8a6d);  /* 0x10018367c */
    *(uint8_t *)(0x101941b90) = 0x40;  /* 0x1001836a0 */
    *(uint8_t *)(0x101941b90 + 0x1) = 0x8 | (0x92 & ~ 0x8);  /* 0x1001836c0 */
    *(uint8_t *)(0x101941b90 + 0x2) = 0x79;  /* 0x1001836d4 */
    *(uint8_t *)(0x101941b90 + 0x3) = 0x9a | (0x60 & ~ 0xfa);  /* 0x1001836f0 */
    *(uint8_t *)(0x101941b90 + 0x4) = 0x7f;  /* 0x100183708 */
    *(uint8_t *)(0x101941b90 + 0x5) = 0x75;  /* 0x100183718 */
    *(uint8_t *)(0x101941b90 + 0x6) = (0xd9 & ~ 0x48) | 0x0 ^ 0xe5;  /* 0x10018373c */
    *(uint64_t *)(frame + 0x460) = ((0x8f511506 & ~ v14_367c) | (v14_367c & ~ 0x8f511506) == 0x1779661e ? 1 : 0);  /* 0x100183744 */
    if (((0x8f511506 & ~ v14_367c) | (v14_367c & ~ 0x8f511506) == 0x1779661e ) goto L_100183638;  /* 0x100183754 */
    goto L_100183758;  /* 0x100183754 */
    *(uint8_t *)(0x101941b97) = 0x61;  /* 0x100183770 */
    *(uint8_t *)(0x101941b97 + 0x1) = 0x62;  /* 0x100183780 */
    *(uint8_t *)(0x101941b97 + 0x2) = 0x7c;  /* 0x100183794 */
    *(uint8_t *)(0x101941b97 + 0x3) = 0x65;  /* 0x1001837a4 */
    *(uint8_t *)(0x101941b97 + 0x4) = 0x5f;  /* 0x1001837b4 */
    *(uint8_t *)(0x101941b97 + 0x5) = 0x70;  /* 0x1001837c4 */
    *(uint8_t *)(0x101941b97 + 0x6) = 0xcccccc61;  /* 0x1001837d0 */
    *(uint8_t *)(0x101941b97 + 0x7) = 0x74;  /* 0x1001837dc */
    *(uint8_t *)(0x101941b97 + 0x8) = (0x2f & ~ 0x47) | 0x40;  /* 0x1001837f8 */
    *(uint8_t *)(0x101941b97 + 0x9) = 0x2f;  /* 0x100183808 */
    *(uint8_t *)(0x101941b97 + 0xa) = 0x76;  /* 0x100183820 */
    *(uint8_t *)(0x101941b97 + 0xb) = 0x72;  /* 0x100183834 */
    *(uint8_t *)(0x101941b97 + 0xc) = 0x1e;  /* 0x100183844 */
    uint64_t v11_38a8 = (0x11f8107cd60d66b5 | ~ 0x6b413b84) & (0x6b413b84 | ~ 0x11f8107cd60d66b5) + 0xabf6dc7f - (0xabf6dc7f & ~ (0x11f8107cd60d66b5 | ~ 0x6b413b84) & (0x6b413b84 | ~ 0x11f8107cd60d66b5));  /* 0x1001838a8 */
    *(uint64_t *)(frame + 0x940) = (v11_38a8 < 0x994a3c98 ? 1 : 0);  /* 0x1001838bc */
    if ((v11_38a8 < 0x994a3c98 ) goto L_100183fac;  /* 0x1001838dc */
    goto L_100183f14;  /* 0x1001838dc */
    uint64_t v10_3944 = (0xe7bd17ff & ~ 0x4bf9604c - 0x194018fb2) - 0x360ed550 + 0x1b0e33118 + (0x5daf8b03 | ~ (0xe7bd17ff & ~ 0x4bf9604c - 0x194018fb2) - 0x360ed550 + 0x1b0e33118);  /* 0x100183944 */
    *(uint64_t *)(frame + 0x780) = ((v10_3944 + 0x1) < 0xc089542 ? 1 : 0);  /* 0x10018395c */
    if (((v10_3944 + 0x1) < 0xc089542 ) goto L_100183408;  /* 0x10018396c */
    goto L_100183408;  /* 0x10018396c */
    uint64_t v14_39a0 = (0x140460 | ~ (0x6348464 | ~ 0x1019c1f60)) | ~ (dispatch_table_1019c1f60[((v10_3944 + 0x1) < 0xc089542 ? 1 : 0)]) * (0x140460 | ~ (0x6348464 | ~ 0x1019c1f60)) & ~ (dispatch_table_1019c1f60[((v10_3944 + 0x1) < 0xc089542 ? 1 : 0)]);  /* 0x1001839a0 */
    uint64_t v13_39ac = (0x140460 | ~ (0x6348464 | ~ 0x1019c1f60)) | (dispatch_table_1019c1f60[((v10_3944 + 0x1) < 0xc089542 ? 1 : 0)]) madd (0x140460 | ~ (0x6348464 | ~ 0x1019c1f60)) & (dispatch_table_1019c1f60[((v10_3944 + 0x1) < 0xc089542 ? 1 : 0)]);  /* 0x1001839ac */
    *(uint64_t *)(frame + 0x4c0) = ((v13_39ac | 0xb930711) != 0xd65ebff9 ? 1 : 0);  /* 0x1001839c4 */
    if (((v13_39ac | 0xb930711) != 0xd65ebff9 ) goto L_10018346c;  /* 0x1001839d4 */
    goto L_100183970;  /* 0x1001839d4 */
    *(uint64_t *)(0xb064bf5d) = 0x1;  /* 0x1001839dc */
    uint64_t v9_3a3c = ((0x1880eb5bd & ~ 0x65d42994) & 0xcd664b0b | (0x1880eb5bd & ~ 0x65d42994) & ~ 0xcd664b0b * 0x5d427a5f > 0xb7beaab3 ? 1 : 0);  /* 0x100183a3c */
    *(uint64_t *)(frame + 0x900) = v9_3a3c;  /* 0x100183a40 */
    goto *(dispatch_1019c1e50[v9_3a3c]);  /* table 1019c1e50, 64 entries; first: 0x100183a54, 0x100183a54, 0x100183ac0, 0x100183a54, 0x100183b58, 0x100183b58 ... */  /* 0x100183a50 */
    uint64_t v9_3a7c = (0x37458902 & ~ 0x8cf8453d) - (0x8cf8453d & ~ 0x37458902) & ~ 0xb58bc063 << 0x1 - (0x37458902 & ~ 0x8cf8453d) - (0x8cf8453d & ~ 0x37458902) ^ 0xb58bc063;  /* 0x100183a7c */
    /* 0x100183a88: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8f0) = ((v9_3a7c >> 0x3b) + 0x932b6551 < 0x6134803c ? 1 : 0);  /* 0x100183aac */
    if (((v9_3a7c >> 0x3b) + 0x932b6551 < 0x6134803c ) goto L_100183a54;  /* 0x100183abc */
    goto L_100183ac0;  /* 0x100183abc */
    *(uint64_t *)(frame + 0x8d0) = 0x0;  /* 0x100183b34 */
    *(uint64_t *)(frame + 0x8c0) = ((0x5523572c / 0x13c04aa5) + 0xd335332e ^ 0x52522231 - 0x20e779fa - 0x7df4ee90 + 0x20e779fa > 0x19cdd6d ? 1 : 0);  /* 0x100183b80 */
    uint64_t v15_3b88 = dispatch_table_1019c1e80[((0x5523572c / 0x13c04aa5) + 0xd335332e ^ 0x52522231 - 0x20e779fa - 0x7df4ee90 + 0x20e779fa > 0x19cdd6d ? 1 : 0)];  /* 0x100183b88 */
    goto *(v15_3b88);  /* unresolved indirect jump */  /* 0x100183b90 */
    *(uint64_t *)(frame + 0x720) = ((0x367ee54c764140 & ~ 0xbe0af435) | ~ (0x367ee54c764140 | ~ 0xbe0af435) ^ 0xd66e7a9d < 0xee38e752 ? 1 : 0);  /* 0x100183c1c */
    uint64_t v8_3c24 = dispatch_table_1019c1fb0[((0x367ee54c764140 & ~ 0xbe0af435) | ~ (0x367ee54c764140 | ~ 0xbe0af435) ^ 0xd66e7a9d < 0xee38e752 ? 1 : 0)];  /* 0x100183c24 */
    goto *(v8_3c24);  /* unresolved indirect jump */  /* 0x100183c2c */
    uint64_t v9_3c84 = ((0xb9058288 / 0xc5057f6c) + 0xe61dccb9 | v8_3c24 madd (0xb9058288 / 0xc5057f6c) + 0xe61dccb9 & v8_3c24 + 0x9bd49098 < 0x27fbb456 ? 1 : 0);  /* 0x100183c84 */
    *(uint64_t *)(frame + 0x740) = v9_3c84;  /* 0x100183c88 */
    goto *(dispatch_1019c1fa0[v9_3c84]);  /* table 1019c1fa0, 64 entries; first: 0x100183c30, 0x100183b94, 0x10018322c, 0x10018323c, 0x10018322c, 0x1001832b0 ... */  /* 0x100183c98 */
    /* 0x100183cb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7a0) = ((0xfed4eb95 | v8_3c24) madd (0xfed4eb95 & v8_3c24) > 0xec963865 ? 1 : 0);  /* 0x100183cfc */
    if (((0xfed4eb95 | v8_3c24) madd (0xfed4eb95 & v8_3c24) > 0xec963865 ) goto L_100183c9c;  /* 0x100183d0c */
    goto L_1001838e0;  /* 0x100183d0c */
    _strcmp(a0 + (*(uint32_t *)(a0 + 0x8)), 0x101941b90);  /* 0x100183d1c */
    _strcmp(a0 + (*(uint32_t *)(a0 + 0x8)), 0x101941b90);  /* 0x100183d70 */
    *(uint64_t *)(frame + 0x6b0) = ((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db != 0xf96f15ba ? 1 : 0);  /* 0x100183d74 */
    if (((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db != 0xf96f15ba ) goto L_100182e08;  /* 0x100183d84 */
    goto L_100183d10;  /* 0x100183d84 */
    uint64_t v11_3db4 = (0x1019c1f50 & ~ 0xe881be94) | (0xe881be94 & ~ 0x1019c1f50) ^ (0x1019c1f50 & ~ 0xae344d29) | (0xae344d29 & ~ 0x1019c1f50);  /* 0x100183db4 */
    uint64_t v11_3dc0 = (v11_3db4 | ~ (0xe881be94 | ~ 0xae344d29)) + (dispatch_table_1019c2010[((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db != 0xf96f15ba ? 1 : 0)]);  /* 0x100183dc0 */
    *(uint64_t *)(frame + 0x680) = ((v11_3dc0 ^ 0xb97aca99) + 0xcae261e2 > 0xe61f2253 ? 1 : 0);  /* 0x100183df4 */
    if (((v11_3dc0 ^ 0xb97aca99) + 0xcae261e2 > 0xe61f2253 ) goto L_100183d88;  /* 0x100183e04 */
    goto L_100183090;  /* 0x100183e04 */
    *(uint64_t *)(frame + 0x4d0) = ((0x3ed1047c / 0xafb42b95) + 0x1c478b0c & 0x56b3f019 + 0x64123f5c > 0x2ce057a2 ? 1 : 0);  /* 0x100183e68 */
    if (((0x3ed1047c / 0xafb42b95) + 0x1c478b0c & 0x56b3f019 + 0x64123f5c > 0x2ce057a2 ) goto L_100183970;  /* 0x100183e78 */
    goto L_100183970;  /* 0x100183e78 */
    uint64_t v12_3eb4 = (0x147a1218 & ~ 0xf69f54a2) | (0xf69f54a2 & ~ 0x147a1218) ^ (0x147a1218 & ~ 0x3fc5dae5) | (0x3fc5dae5 & ~ 0x147a1218) | ~ (0xf69f54a2 | ~ 0x3fc5dae5);  /* 0x100183eb4 */
    uint64_t v13_3edc = (v12_3eb4 ^ 0xf50b32a) + (v12_3eb4 ^ 0xf50b32a) ^ 0x6baaf140 - (v12_3eb4 ^ 0xf50b32a) & ~ 0x6baaf140 & ~ 0xb6c66ecc * (0xb6c66ecc & ~ (v12_3eb4 ^ 0xf50b32a) + (v12_3eb4 ^ 0xf50b32a) ^ 0x6baaf140 - (v12_3eb4 ^ 0xf50b32a) & ~ 0x6baaf140);  /* 0x100183edc */
    uint64_t v12_3ee8 = (v12_3eb4 ^ 0xf50b32a) + (v12_3eb4 ^ 0xf50b32a) ^ 0x6baaf140 - (v12_3eb4 ^ 0xf50b32a) & ~ 0x6baaf140 | 0xb6c66ecc madd (v12_3eb4 ^ 0xf50b32a) + (v12_3eb4 ^ 0xf50b32a) ^ 0x6baaf140 - (v12_3eb4 ^ 0xf50b32a) & ~ 0x6baaf140 & 0xb6c66ecc;  /* 0x100183ee8 */
    *(uint64_t *)(frame + 0x4f0) = (v12_3ee8 > 0x9cb2428f ? 1 : 0);  /* 0x100183f00 */
    if ((v12_3ee8 > 0x9cb2428f ) goto L_100183e08;  /* 0x100183f10 */
    goto L_100183e7c;  /* 0x100183f10 */
    *(uint8_t *)(*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) = (*(uint8_t *)(0x147a1218)) - (*(uint8_t *)(0x147a1218)) & 0x62 + 0x62;  /* 0x100183f28 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x1) = (*(uint8_t *)(0x147a1218 + 0x1)) ^ 0x89;  /* 0x100183f38 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x2) = (*(uint8_t *)(0x147a1218 + 0x2)) ^ 0x39;  /* 0x100183f48 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x3) = (*(uint8_t *)(0x147a1218 + 0x3)) - (*(uint8_t *)(0x147a1218 + 0x3)) & 0x50 - 0x30;  /* 0x100183f60 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x4) = (*(uint8_t *)(0x147a1218 + 0x4)) - (*(uint8_t *)(0x147a1218 + 0x4)) & 0xfffffffb - 0x5;  /* 0x100183f74 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x5) = (*(uint8_t *)(0x147a1218 + 0x5)) ^ 0x91;  /* 0x100183f84 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x6) = (*(uint8_t *)(0x147a1218 + 0x6)) - (*(uint8_t *)(0x147a1218 + 0x6)) & 0xbbbbbbbb - 0x45;  /* 0x100183f98 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x7) = (*(uint8_t *)(0x147a1218 + 0x7)) ^ 0x19;  /* 0x100183fa8 */
    uint64_t v13_3ff0 = ((0x92debb51 / 0x18adfbdf) + 0x13740b401 | ~ 0x6baaf140 | ~ (0x6baaf140 | ~ (0x92debb51 / 0x18adfbdf) + 0x13740b401) > 0x7876e17b ? 1 : 0);  /* 0x100183ff0 */
    *(uint8_t *)(*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) = (*(uint8_t *)(0x147a1218)) ^ 0x62;  /* 0x100184000 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x1) = (*(uint8_t *)(0x147a1218 + 0x1)) ^ 0x89;  /* 0x100184010 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x2) = (*(uint8_t *)(0x147a1218 + 0x2)) ^ 0x39;  /* 0x100184020 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x3) = (0xd0 & ~ (*(uint8_t *)(0x147a1218 + 0x3))) | (*(uint8_t *)(0x147a1218 + 0x3)) & 0x2f;  /* 0x10018403c */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x4) = (*(uint8_t *)(0x147a1218 + 0x4)) - (*(uint8_t *)(0x147a1218 + 0x4)) & 0xfffffffb - 0x5;  /* 0x100184050 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x5) = (*(uint8_t *)(0x147a1218 + 0x5)) ^ 0x91;  /* 0x100184060 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x6) = (*(uint8_t *)(0x147a1218 + 0x6)) | 0x44444444 & (*(uint8_t *)(0x147a1218 + 0x6)) | 0xbbbbbbbb;  /* 0x100184078 */
    *(uint8_t *)((*(uint32_t *)((0xb9e5a26c & ~ 0x4906af09) + 0xe4547a33 | 0xedfdd3db)) + 0x7) = (0x34 & ~ (*(uint8_t *)(0x147a1218 + 0x7))) | (*(uint8_t *)(0x147a1218 + 0x7)) & 0xcb ^ 0x2d;  /* 0x10018409c */
    *(uint64_t *)(frame + 0x930) = v13_3ff0;  /* 0x1001840a0 */
    goto *(dispatch_1019c1e40[v13_3ff0]);  /* table 1019c1e40, 64 entries; first: 0x1001839d8, 0x100183f14, 0x100183a54, 0x100183a54, 0x100183ac0, 0x100183a54 ... */  /* 0x1001840b0 */
}

// ---- 0x1001840b4..0x1001850e0 (1035 insns) ----
uint64_t sub_1001840b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3f0];
    uint64_t t_4560;
    uint64_t t_45c0;
    uint64_t v10_4fc4;
    uint64_t v26_45b8;
    uint64_t v8_4428;
    uint64_t v8_44d4;
    uint64_t v8_4528;
    uint64_t v8_4648;
    uint64_t v8_46b8;
    uint64_t v8_476c;
    uint64_t v8_47e0;
    uint64_t v8_48a8;
    uint64_t v8_499c;
    uint64_t v8_5078;
    uint64_t v9_4a74;
L_1001840b4:;
    *(uint64_t *)(frame + 0x3e0) = 0x1019c2060;  /* 0x1001840e8 */
    *(uint64_t *)(frame + 0x3dc) = 0;  /* 0x1001840ec */
    *(uint64_t *)(frame + 0x3d0) = 0x1019c2070;  /* 0x100184108 */
    *(uint64_t *)(frame + 0x3c0) = 0x1019560e0;  /* 0x100184114 */
    *(uint64_t *)(frame + 0x3bc) = 0x6547;  /* 0x100184124 */
    *(uint64_t *)(frame + 0x3b0) = 0x1019c2080;  /* 0x100184130 */
    *(uint64_t *)(frame + 0x3a0) = 0x1019c2090;  /* 0x10018413c */
    *(uint64_t *)(frame + 0x390) = 0x1019560e0;  /* 0x100184148 */
    *(uint64_t *)(frame + 0x38c) = 0x654a;  /* 0x100184150 */
    *(uint64_t *)(frame + 0x380) = 0x1019c20a0;  /* 0x10018415c */
    *(uint64_t *)(frame + 0x370) = 0x1019c20b0;  /* 0x100184168 */
    *(uint64_t *)(frame + 0x360) = 0x1019560e0;  /* 0x10018416c */
    *(uint64_t *)(frame + 0x35c) = 0x654d;  /* 0x100184174 */
    *(uint64_t *)(frame + 0x350) = 0x1019c20c0;  /* 0x100184180 */
    *(uint64_t *)(frame + 0x340) = 0x1019c20d0;  /* 0x10018418c */
    *(uint64_t *)(frame + 0x330) = 0x1019560e0;  /* 0x100184190 */
    *(uint64_t *)(frame + 0x32c) = 0x6550;  /* 0x100184198 */
    *(uint64_t *)(frame + 0x320) = 0x1019c20e0;  /* 0x1001841a4 */
    *(uint64_t *)(frame + 0x310) = 0x1019c20f0;  /* 0x1001841b0 */
    *(uint64_t *)(frame + 0x300) = 0x1019560e0;  /* 0x1001841b4 */
    *(uint64_t *)(frame + 0x2fc) = 0x6553;  /* 0x1001841bc */
    *(uint64_t *)(frame + 0x2f0) = 0x1019c2100;  /* 0x1001841c8 */
    *(uint64_t *)(frame + 0x2e0) = 0x1019c2110;  /* 0x1001841d4 */
    *(uint64_t *)(frame + 0x2d0) = 0x1019c2120;  /* 0x1001841e0 */
    *(uint64_t *)(frame + 0x2c0) = 0x1019c2130;  /* 0x1001841ec */
    *(uint64_t *)(frame + 0x2b0) = 0x1019c2140;  /* 0x1001841f8 */
    *(uint64_t *)(frame + 0x2a0) = 0x1019560e0;  /* 0x1001841fc */
    *(uint64_t *)(frame + 0x29c) = 0x6559;  /* 0x100184204 */
    *(uint64_t *)(frame + 0x290) = 0x1019c2150;  /* 0x100184210 */
    *(uint64_t *)(frame + 0x280) = 0x1019c2160;  /* 0x10018421c */
    *(uint64_t *)(frame + 0x270) = 0x1019560e0;  /* 0x100184220 */
    *(uint64_t *)(frame + 0x26c) = 0x655c;  /* 0x100184228 */
    *(uint64_t *)(frame + 0x260) = 0x1019c2170;  /* 0x100184234 */
    *(uint64_t *)(frame + 0x250) = 0x1019c2180;  /* 0x100184240 */
    *(uint64_t *)(frame + 0x240) = 0x1019560e0;  /* 0x100184244 */
    *(uint64_t *)(frame + 0x23c) = 0x655f;  /* 0x10018424c */
    *(uint64_t *)(frame + 0x230) = 0x1019c2190;  /* 0x100184258 */
    *(uint64_t *)(frame + 0x220) = 0x1019c21a0;  /* 0x100184264 */
    *(uint64_t *)(frame + 0x210) = 0x1019560e0;  /* 0x100184268 */
    *(uint64_t *)(frame + 0x20c) = 0x6562;  /* 0x100184270 */
    *(uint64_t *)(frame + 0x200) = 0x1019c21b0;  /* 0x10018427c */
    *(uint64_t *)(frame + 0x1f0) = 0x1019c21c0;  /* 0x100184288 */
    *(uint64_t *)(frame + 0x1e0) = 0x1019560e0;  /* 0x10018428c */
    *(uint64_t *)(frame + 0x1dc) = 0x6565;  /* 0x100184294 */
    *(uint64_t *)(frame + 0x1d0) = 0x1019560e0;  /* 0x100184298 */
    *(uint64_t *)(frame + 0x1cc) = 0x6566;  /* 0x1001842a0 */
    *(uint64_t *)(frame + 0x1c0) = 0x1019c21d0;  /* 0x1001842ac */
    *(uint64_t *)(frame + 0x1b0) = 0x1019c21e0;  /* 0x1001842b8 */
    *(uint64_t *)(frame + 0x1a0) = 0x1019560e0;  /* 0x1001842bc */
    *(uint64_t *)(frame + 0x19c) = 0x6569;  /* 0x1001842c4 */
    *(uint64_t *)(frame + 0x190) = 0x1019c21f0;  /* 0x1001842d0 */
    *(uint64_t *)(frame + 0x180) = 0x1019c2200;  /* 0x1001842dc */
    *(uint64_t *)(frame + 0x170) = 0x1019c2210;  /* 0x1001842e8 */
    *(uint64_t *)(frame + 0x160) = 0x1019560e0;  /* 0x1001842ec */
    *(uint64_t *)(frame + 0x15c) = 0x656d;  /* 0x1001842f4 */
    *(uint64_t *)(frame + 0x150) = 0x1019560e0;  /* 0x1001842f8 */
    *(uint64_t *)(frame + 0x14c) = 0x656e;  /* 0x100184300 */
    *(uint64_t *)(frame + 0x140) = 0x1019c2220;  /* 0x10018430c */
    *(uint64_t *)(frame + 0x130) = 0x1019c2230;  /* 0x100184318 */
    *(uint64_t *)(frame + 0x120) = 0x1019c2240;  /* 0x100184324 */
    *(uint64_t *)(frame + 0x110) = 0x1019560e0;  /* 0x100184328 */
    *(uint64_t *)(frame + 0x10c) = 0x6572;  /* 0x100184330 */
    *(uint64_t *)(frame + 0x100) = 0x1019560e0;  /* 0x100184334 */
    *(uint64_t *)(frame + 0xfc) = 0x654d;  /* 0x100184338 */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x10018433c */
    *(uint64_t *)(frame + 0xec) = 0x6545;  /* 0x100184344 */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x100184348 */
    *(uint64_t *)(frame + 0xdc) = 0x6548;  /* 0x100184350 */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x100184354 */
    *(uint64_t *)(frame + 0xcc) = 0x654b;  /* 0x10018435c */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x100184360 */
    *(uint64_t *)(frame + 0xbc) = 0x654e;  /* 0x100184368 */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x10018436c */
    *(uint64_t *)(frame + 0xac) = 0x6551;  /* 0x100184374 */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x100184378 */
    *(uint64_t *)(frame + 0x9c) = 0x6554;  /* 0x100184380 */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x100184384 */
    *(uint64_t *)(frame + 0x8c) = 0x6557;  /* 0x10018438c */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x100184390 */
    *(uint64_t *)(frame + 0x7c) = 0x655a;  /* 0x100184398 */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x10018439c */
    *(uint64_t *)(frame + 0x6c) = 0x655d;  /* 0x1001843a4 */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x1001843a8 */
    *(uint64_t *)(frame + 0x5c) = 0x6560;  /* 0x1001843b0 */
    *(uint64_t *)(frame + 0x50) = 0x1019560e0;  /* 0x1001843b4 */
    *(uint64_t *)(frame + 0x4c) = 0x6563;  /* 0x1001843bc */
    *(uint64_t *)(frame + 0x40) = 0x1019560e0;  /* 0x1001843c0 */
    *(uint64_t *)(frame + 0x3c) = 0x6567;  /* 0x1001843c8 */
    *(uint64_t *)(frame + 0x30) = 0x1019560e0;  /* 0x1001843cc */
    *(uint64_t *)(frame + 0x2c) = 0x656b;  /* 0x1001843d4 */
    *(uint64_t *)(frame + 0x20) = 0x1019560e0;  /* 0x1001843d8 */
    *(uint64_t *)(frame + 0x1c) = 0x6570;  /* 0x1001843e0 */
    goto *(0x80081cf800185028);  /* unresolved indirect jump */  /* 0x1001843e8 */
    uint64_t v8_4428 = (0xf0c38f3 & ~ 0x443f371a) | (0x443f371a & ~ 0xf0c38f3) ^ (0xf0c38f3 & ~ 0x7080e602) | (0x7080e602 & ~ 0xf0c38f3) | ~ (0x443f371a | ~ 0x7080e602);  /* 0x100184428 */
    *(uint64_t *)(frame + 0x34c) = ((v8_4428 | 0x7677375b) + 0xebdfe861 < 0xafab1263 ? 1 : 0);  /* 0x100184460 */
    if (((v8_4428 | 0x7677375b) + 0xebdfe861 < 0xafab1263 ) goto L_100184478;  /* 0x100184470 */
    goto L_100184474;  /* 0x100184470 */
    /* ldr xzr, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x33c) = ((a2 - 0xa045fa88) - 0x6f912e52 + a2 & 0x5fec208f + 0x992801a2 | 0xe3e6543 == 0xe7a4f79b ? 1 : 0);  /* 0x1001844cc */
    uint64_t v8_44d4 = dispatch_table_1019c20d0[((a2 - 0xa045fa88) - 0x6f912e52 + a2 & 0x5fec208f + 0x992801a2 | 0xe3e6543 == 0xe7a4f79b ? 1 : 0)];  /* 0x1001844d4 */
    goto *(v8_44d4);  /* unresolved indirect jump */  /* 0x1001844dc */
    uint64_t v8_4528 = (0x197cb637 & ~ 0x2012866) | (0x2012866 & ~ 0x197cb637) ^ (0x197cb637 & ~ 0x856b73fb) | (0x856b73fb & ~ 0x197cb637) ^ 0xd110dce;  /* 0x100184528 */
    *(uint64_t *)(frame + 0x31c) = ((v8_4528 | ~ 0x51aff4ef) != 0x58ef0c39 ? 1 : 0);  /* 0x100184548 */
    if (((v8_4528 | ~ 0x51aff4ef) != 0x58ef0c39 ) goto L_100184574;  /* 0x100184558 */
    goto L_10018455c;  /* 0x100184558 */
    /* indirect call through blraaz x20 */  /* 0x10018455c */
    uint64_t t_4560 = (uint64_t)_getpid();  /* 0x100184560 */
    uint64_t v26_45b8 = ((0x3873d1a5 & ~ (0xc2000000 | ~ 0xd3bffd5d)) | 0xa5fe29ab & ~ (0x3873d1a5 & ~ (0xc2000000 | ~ 0xd3bffd5d)) ^ 0xa5fe29ab < 0xc2deb873 ? 1 : 0);  /* 0x1001845b8 */
    /* indirect call through blraaz x20 */  /* 0x1001845bc */
    uint64_t t_45c0 = (uint64_t)_getpid();  /* 0x1001845c0 */
    *(uint64_t *)(frame + 0x30c) = v26_45b8;  /* 0x1001845d8 */
    goto *(dispatch_1019c20f0[v26_45b8]);  /* table 1019c20f0, 51 entries; first: 0x100184574, 0x1001845ec, 0x100184670, 0x100184670, 0x1001846e0, 0x100184670 ... */  /* 0x1001845e8 */
    /* 0x100184634: umull x8, w8, w9 */
    uint64_t v8_4648 = ((0xedad10a7 & ~ 0x65c14409) & 0x54752425 & ~ (0xedad10a7 & ~ 0x65c14409) & ~ 0x54752425 ^ 0x7ba5bb6c >> 0x3e > 0xf48eaac5 ? 1 : 0);  /* 0x100184648 */
    *(uint64_t *)(frame + 0x2ec) = v8_4648;  /* 0x10018464c */
    goto *(dispatch_1019c2100[v8_4648]);  /* table 1019c2100, 49 entries; first: 0x100184670, 0x100184670, 0x1001846e0, 0x100184670, 0x1001848c0, 0x100184704 ... */  /* 0x10018466c */
    /* 0x1001846a0: umull x9, w8, w9 */
    uint64_t v8_46b8 = (0x93fc3f0d & ~ 0x35b833a0) - (0x35b833a0 & ~ 0x93fc3f0d) + 0xb3b5b1bc - 0x0 + 0x0 + 0x763d6d45 - 0x22460d48 - 0x763d6d45;  /* 0x1001846b8 */
    *(uint64_t *)(frame + 0x2dc) = (v8_46b8 < 0x6bc01c90 ? 1 : 0);  /* 0x1001846cc */
    if ((v8_46b8 < 0x6bc01c90 ) goto L_100184670;  /* 0x1001846dc */
    goto L_1001846e0;  /* 0x1001846dc */
    *(uint64_t *)(frame + 0x2cc) = (t_45c0 > 0x0 ? 1 : 0);  /* 0x1001846e8 */
    if ((t_45c0 > 0x0 ) goto L_100184704;  /* 0x100184700 */
    goto L_1001848c0;  /* 0x100184700 */
    /* 0x100184720: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2bc) = ((0x396db5c3 | ~ 0x0 + 0x0) + 0x1 | 0x54de61a6 & ~ (0x396db5c3 | ~ 0x0 + 0x0) + 0x1 & ~ 0x54de61a6 > 0xb2180e95 ? 1 : 0);  /* 0x100184764 */
    uint64_t v8_476c = dispatch_table_1019c2130[((0x396db5c3 | ~ 0x0 + 0x0) + 0x1 | 0x54de61a6 & ~ (0x396db5c3 | ~ 0x0 + 0x0) + 0x1 & ~ 0x54de61a6 > 0xb2180e95 ? 1 : 0)];  /* 0x10018476c */
    goto *(v8_476c);  /* unresolved indirect jump */  /* 0x100184774 */
L_100184778:;
    _kill(t_45c0, 0x9, a2);  /* 0x1001847d4 */
    *(uint64_t *)(frame + 0x2ac) = ((0x62cb9f8f & ~ 0x6999baad) - (0x6999baad & ~ 0x62cb9f8f) + 0xb61dd26d | ~ 0x3a5fdc03 > 0x6a320ffa ? 1 : 0);  /* 0x1001847d8 */
    uint64_t v8_47e0 = dispatch_table_1019c2140[((0x62cb9f8f & ~ 0x6999baad) - (0x6999baad & ~ 0x62cb9f8f) + 0xb61dd26d | ~ 0x3a5fdc03 > 0x6a320ffa ? 1 : 0)];  /* 0x1001847e0 */
    goto *(v8_47e0);  /* unresolved indirect jump */  /* 0x1001847e8 */
    _kill(t_45c0, 0x9, a2);  /* 0x1001847f4 */
    goto L_100184778;  /* 0x1001847f8 */
L_1001847fc:;
    /* 0x100184834: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x28c) = 0x0;  /* 0x10018484c */
    uint64_t v8_48a8 = ((0x9e5ba337 & ~ 0x59a4f2d1) | 0xe712d697 madd (0x9e5ba337 & ~ 0x59a4f2d1) & 0xe712d697 - 0xe09e1df5 * 0xa89f8f8c < 0x7a92a992 ? 1 : 0);  /* 0x1001848a8 */
    *(uint64_t *)(frame + 0x27c) = v8_48a8;  /* 0x1001848ac */
    goto *(dispatch_1019c2160[v8_48a8]);  /* table 1019c2160, 37 entries; first: 0x1001848c0, 0x100184858, 0x100184938, 0x100184938, 0x100184938, 0x1001849a8 ... */  /* 0x1001848bc */
    /* 0x10018490c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x25c) = 0x0;  /* 0x100184924 */
    /* 0x10018495c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x24c) = ((w27 & ~ 0x0) | (0x0 & ~ w27) ^ (w27 & ~ 0x3e7914fa) | (0x3e7914fa & ~ w27) < 0xf47195cd ? 1 : 0);  /* 0x100184994 */
    uint64_t v8_499c = dispatch_table_1019c2180[((w27 & ~ 0x0) | (0x0 & ~ w27) ^ (w27 & ~ 0x3e7914fa) | (0x3e7914fa & ~ w27) < 0xf47195cd ? 1 : 0)];  /* 0x10018499c */
    goto *(v8_499c);  /* unresolved indirect jump */  /* 0x1001849a4 */
    /* 0x1001849d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x22c) = 0x0;  /* 0x1001849f4 */
    goto L_100184a24;  /* dispatch[0] */  /* 0x100184a20 */
L_100184a24:;
    *(uint64_t *)(t_45c0) = 0x0;  /* 0x100184a68 */
    *(uint64_t *)(frame + 0x21c) = ((0x515ce95df2f646a6 & ~ 0xa7cd43fd) - (0xa7cd43fd & ~ 0x515ce95df2f646a6) != 0x23755ba9 ? 1 : 0);  /* 0x100184a6c */
    uint64_t v9_4a74 = dispatch_table_1019c21a0[((0x515ce95df2f646a6 & ~ 0xa7cd43fd) - (0xa7cd43fd & ~ 0x515ce95df2f646a6) != 0x23755ba9 ? 1 : 0)];  /* 0x100184a74 */
    goto *(v9_4a74);  /* unresolved indirect jump */  /* 0x100184a7c */
    *(uint64_t *)(t_45c0) = 0x0;  /* 0x100184a84 */
    goto L_100184a24;  /* 0x100184a88 */
L_100184a8c:;
    *(uint64_t *)(frame + 0x1fc) = 0x0;  /* 0x100184ad4 */
    *(uint64_t *)(frame + 0x1ec) = 0x1;  /* 0x100184b30 */
    goto L_100184b4c;  /* dispatch[1] */  /* 0x100184b40 */
    ___error(0, 0x9, a2);  /* 0x100184b44 */
    goto L_100184cdc;  /* 0x100184b48 */
L_100184b4c:;
    _nanosleep(t_45c0, t_45c0, a2);  /* 0x100184b54 */
    *(uint64_t *)(frame + 0x1bc) = ((0x0 | ~ 0xf9f80000) & (0xf9f80000 | ~ 0x0) < 0x9d9d0000 ? 1 : 0);  /* 0x100184bd8 */
    if (((0x0 | ~ 0xf9f80000) & (0xf9f80000 | ~ 0x0) < 0x9d9d0000 ) goto L_100184bec;  /* 0x100184be8 */
    goto L_100184bec;  /* 0x100184be8 */
    /* 0x100184c24: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ac) = ((0x9fd8edff ^ w28 + 0x9fd8edff) - (0x9fd8edff & ~ w28) >> 0x0 != 0x86a30000 ? 1 : 0);  /* 0x100184c3c */
    if (((0x9fd8edff ^ w28 + 0x9fd8edff) - (0x9fd8edff & ~ w28) >> 0x0 != 0x86a30000 ) goto L_100184c50;  /* 0x100184c4c */
    goto L_100184bec;  /* 0x100184c4c */
    *(uint64_t *)(frame + 0x18c) = (0 == 0x0 ? 1 : 0);  /* 0x100184c58 */
    if ((0 == 0x0 ) goto L_100184c6c;  /* 0x100184c68 */
    goto L_100184d58;  /* 0x100184c68 */
    *(uint64_t *)(frame + 0x17c) = 0x1;  /* 0x100184cc8 */
    goto L_100184b44;  /* dispatch[1] */  /* 0x100184cd8 */
L_100184cdc:;
    ___error(0, t_45c0, a2);  /* 0x100184d20 */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x100184d24 */
    goto L_100184d38;  /* dispatch[0] */  /* 0x100184d34 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x100184d44 */
    if (((*(uint32_t *)(0)) == 0x0 ) goto L_100184b4c;  /* 0x100184d54 */
    goto L_100184d58;  /* 0x100184d54 */
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x100184d94 */
    /* 0x100184dcc: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x11c) = ((0x103fbf291 | w25) madd (0x103fbf291 & w25) < 0x9b670000 ? 1 : 0);  /* 0x100184e14 */
    if (((0x103fbf291 | w25) madd (0x103fbf291 & w25) < 0x9b670000 ) goto L_1001843ec;  /* 0x100184e24 */
    goto L_100184db0;  /* 0x100184e24 */
    *(uint64_t *)(frame + 0x3ac) = 0x1;  /* 0x100184ea4 */
    goto L_100184f64;  /* dispatch[1] */  /* 0x100184eb4 */
    *(uint64_t *)(frame + 0x37c) = 0;  /* 0x100184ef0 */
    /* 0x100184f40: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x36c) = 0x0;  /* 0x100184f50 */
    goto L_100184f1c;  /* dispatch[0] */  /* 0x100184f60 */
    *(uint64_t *)(0xe712d697) = 0x100152000;  /* 0x100184f70 */
    uint64_t v10_4fc4 = ((0x131c0000 & ~ 0x23b48bc75700000) | 0x101953000 & ~ (0x131c0000 & ~ 0x23b48bc75700000) & 0x101953000 >= 0xc1620000 ? 1 : 0);  /* 0x100184fc4 */
    *(uint64_t *)(0xe712d697) = 0x100152000;  /* 0x100184fd4 */
    *(uint64_t *)(frame + 0x39c) = v10_4fc4;  /* 0x100184fd8 */
    goto *(dispatch_1019c2090[v10_4fc4]);  /* table 1019c2090, 63 entries; first: 0x100184f64, 0x100184eb8, 0x100184f1c, 0x100184f1c, 0x100184f1c, 0x1001843ec ... */  /* 0x100184fe8 */
    /* 0x100185004: svc #0x80 */
    /* 0x10018500c: svc #0x80 */
    goto L_100185028;  /* 0x100185014 */
L_100185018:;
    /* 0x100185024: svc #0x80 */
L_100185028:;
    uint64_t v8_5078 = (t_45c0 & ~ 0x9f1fa0d2) | (0x9f1fa0d2 & ~ t_45c0) ^ (t_45c0 & ~ 0x44cc0000) | (0x44cc0000 & ~ t_45c0) | ~ (0x9f1fa0d2 | ~ 0x44cc0000);  /* 0x100185078 */
    /* 0x1001850a4: svc #0x80 */
    /* 0x1001850ac: svc #0x80 */
    goto L_1001850c8;  /* 0x1001850b4 */
L_1001850b8:;
    /* 0x1001850c4: svc #0x80 */
L_1001850c8:;
    *(uint64_t *)(frame + 0x3cc) = (v8_5078 < 0x19600000 ? 1 : 0);  /* 0x1001850c8 */
    if ((v8_5078 < 0x19600000 ) goto L_100184fec;  /* 0x1001850dc */
    goto L_100184e28;  /* 0x1001850dc */
}

// ---- 0x1001850e0..0x1001852f0 (132 insns) ----
uint64_t sub_1001850e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
L_1001850e0:;
    *(uint64_t *)(frame + 0xa4) = 0x1019c2250;  /* 0x100185108 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x100185188 */
    *(uint64_t *)(frame + 0x94) = 0x1019c2260;  /* 0x100185198 */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x1001851a4 */
    *(uint64_t *)(frame + 0x80) = 0x6583;  /* 0x1001851b4 */
    *(uint64_t *)(frame + 0x74) = 0x1019c2270;  /* 0x1001851b8 */
    *(uint64_t *)(frame + 0x64) = 0x1019c2280;  /* 0x1001851c4 */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x1001851c8 */
    *(uint64_t *)(frame + 0x50) = 0x6586;  /* 0x1001851d0 */
    *(uint64_t *)(frame + 0x44) = 0x1019c2290;  /* 0x1001851e4 */
    *(uint64_t *)(frame + 0x34) = 0x1019c22a0;  /* 0x1001851e8 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x1001851ec */
    *(uint64_t *)(frame + 0x20) = 0x6581;  /* 0x1001851f4 */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x100185200 */
    *(uint64_t *)(frame + 0x10) = 0x6584;  /* 0x100185208 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x10018520c */
    *(uint64_t *)(frame + 0x0) = 0x6587;  /* 0x100185214 */
    goto L_100185228;  /* dispatch[0] */  /* 0x10018521c */
    ___cxa_begin_catch(a0, a1, a2);  /* 0x100185224 */
    ___cxa_begin_catch(a0, a1, a2);  /* 0x100185270 */
    *(uint64_t *)(frame + 0x90) = ((0x412c2b13 & ~ 0xb5414227) > 0x7fc818dc ? 1 : 0);  /* 0x100185274 */
    if (((0x412c2b13 & ~ 0xb5414227) > 0x7fc818dc ) goto L_100185228;  /* 0x100185284 */
    goto L_100185288;  /* 0x100185284 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1001852d8 */
    goto L_1001852ec;  /* dispatch[0] */  /* 0x1001852e8 */
    __ZSt9terminatev(0, a1, a2);  /* 0x1001852ec */
}

// ---- 0x1001852f0..0x1001872b0 (2032 insns) ----
uint64_t sub_1001852f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x570];
    uint64_t v0_6c74;
    uint64_t v11_5b44;
    uint64_t v13_5b38;
    uint64_t v13_5de0;
    uint64_t v15_717c;
    uint64_t v16_5f4c;
    uint64_t v16_5f64;
    uint64_t v17_646c;
    uint64_t v17_647c;
    uint64_t v17_64c8;
    uint64_t v17_64e4;
    uint64_t v17_6600;
    uint64_t v17_6c48;
    uint64_t v2_6a30;
    uint64_t v2_6a98;
    uint64_t v3_65e4;
    uint64_t v8_5830;
    uint64_t v9_5914;
    uint64_t v9_59e8;
L_1001852f0:;
    *(uint64_t *)(frame + 0x2f4) = 0x1019c22b0;  /* 0x100185320 */
    /* 0x100185334: eon w9, w9, w10 */
    /* 0x100185350: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2f0) = ((0x5850872f | ~ 0xf30ba487) >> 0x3e * 0xc836f5bd > 0x7d880be1 ? 1 : 0);  /* 0x100185380 */
    *(uint64_t *)(frame + 0x2e4) = 0x1019c22c0;  /* 0x100185384 */
    *(uint64_t *)(frame + 0x2d4) = 0x1019560e0;  /* 0x100185390 */
    *(uint64_t *)(frame + 0x2d0) = 0x658e;  /* 0x100185398 */
    *(uint64_t *)(frame + 0x2c4) = 0x1019c22d0;  /* 0x1001853a4 */
    *(uint64_t *)(frame + 0x2b4) = 0x1019c22e0;  /* 0x1001853b0 */
    *(uint64_t *)(frame + 0x2a4) = 0x1019560e0;  /* 0x1001853b4 */
    *(uint64_t *)(frame + 0x2a0) = 0x6591;  /* 0x1001853bc */
    *(uint64_t *)(frame + 0x294) = 0x1019c22f0;  /* 0x1001853c8 */
    *(uint64_t *)(frame + 0x284) = 0x1019c2300;  /* 0x1001853d4 */
    *(uint64_t *)(frame + 0x274) = 0x1019c2310;  /* 0x1001853e0 */
    *(uint64_t *)(frame + 0x264) = 0x1019c2320;  /* 0x1001853ec */
    *(uint64_t *)(frame + 0x254) = 0x1019c2330;  /* 0x1001853f8 */
    *(uint64_t *)(frame + 0x244) = 0x1019560e0;  /* 0x1001853fc */
    *(uint64_t *)(frame + 0x240) = 0x6597;  /* 0x100185404 */
    *(uint64_t *)(frame + 0x234) = 0x1019c2340;  /* 0x100185410 */
    *(uint64_t *)(frame + 0x224) = 0x1019c2350;  /* 0x10018541c */
    *(uint64_t *)(frame + 0x214) = 0x1019560e0;  /* 0x100185420 */
    *(uint64_t *)(frame + 0x210) = 0x659a;  /* 0x100185428 */
    *(uint64_t *)(frame + 0x204) = 0x1019c2360;  /* 0x100185434 */
    *(uint64_t *)(frame + 0x1f4) = 0x1019c2370;  /* 0x100185440 */
    *(uint64_t *)(frame + 0x1e4) = 0x1019560e0;  /* 0x100185444 */
    *(uint64_t *)(frame + 0x1e0) = 0x659d;  /* 0x10018544c */
    *(uint64_t *)(frame + 0x1d4) = 0x1019560e0;  /* 0x100185450 */
    *(uint64_t *)(frame + 0x1d0) = 0x659e;  /* 0x100185458 */
    *(uint64_t *)(frame + 0x1c4) = 0x1019c2380;  /* 0x100185464 */
    *(uint64_t *)(frame + 0x1b4) = 0x1019c2390;  /* 0x100185470 */
    *(uint64_t *)(frame + 0x1a4) = 0x1019560e0;  /* 0x100185474 */
    *(uint64_t *)(frame + 0x1a0) = 0x65a1;  /* 0x10018547c */
    *(uint64_t *)(frame + 0x194) = 0x1019c23a0;  /* 0x100185488 */
    *(uint64_t *)(frame + 0x184) = 0x1019c23b0;  /* 0x100185494 */
    *(uint64_t *)(frame + 0x174) = 0x1019c23c0;  /* 0x1001854a0 */
    *(uint64_t *)(frame + 0x164) = 0x1019560e0;  /* 0x1001854a4 */
    *(uint64_t *)(frame + 0x160) = 0x65a5;  /* 0x1001854ac */
    *(uint64_t *)(frame + 0x154) = 0x1019560e0;  /* 0x1001854b0 */
    *(uint64_t *)(frame + 0x150) = 0x65a6;  /* 0x1001854b8 */
    *(uint64_t *)(frame + 0x144) = 0x1019c23d0;  /* 0x1001854c4 */
    *(uint64_t *)(frame + 0x134) = 0x1019c23e0;  /* 0x1001854d0 */
    *(uint64_t *)(frame + 0x124) = 0x1019c23f0;  /* 0x1001854dc */
    *(uint64_t *)(frame + 0x114) = 0x1019560e0;  /* 0x1001854e0 */
    *(uint64_t *)(frame + 0x110) = 0x65aa;  /* 0x1001854e8 */
    *(uint64_t *)(frame + 0x104) = 0x1019560e0;  /* 0x1001854ec */
    *(uint64_t *)(frame + 0x100) = 0x65ab;  /* 0x1001854f4 */
    *(uint64_t *)(frame + 0xf4) = 0x1019c2400;  /* 0x100185500 */
    *(uint64_t *)(frame + 0xe4) = 0x1019c2410;  /* 0x10018550c */
    *(uint64_t *)(frame + 0xd4) = 0x1019c2420;  /* 0x100185518 */
    *(uint64_t *)(frame + 0xc4) = 0x1019c2430;  /* 0x100185524 */
    *(uint64_t *)(frame + 0xb4) = 0x1019c2440;  /* 0x100185530 */
    *(uint64_t *)(frame + 0xa4) = 0x1019560e0;  /* 0x100185534 */
    *(uint64_t *)(frame + 0xa0) = 0x658c;  /* 0x10018553c */
    *(uint64_t *)(frame + 0x94) = 0x1019560e0;  /* 0x100185540 */
    *(uint64_t *)(frame + 0x90) = 0x658f;  /* 0x100185548 */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x10018554c */
    *(uint64_t *)(frame + 0x80) = 0x6592;  /* 0x100185554 */
    *(uint64_t *)(frame + 0x74) = 0x1019560e0;  /* 0x100185558 */
    *(uint64_t *)(frame + 0x70) = 0x6595;  /* 0x100185560 */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x100185564 */
    *(uint64_t *)(frame + 0x60) = 0x6598;  /* 0x10018556c */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x100185570 */
    *(uint64_t *)(frame + 0x50) = 0x659b;  /* 0x100185578 */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x10018557c */
    *(uint64_t *)(frame + 0x40) = 0x659f;  /* 0x100185584 */
    *(uint64_t *)(frame + 0x34) = 0x1019560e0;  /* 0x100185588 */
    *(uint64_t *)(frame + 0x30) = 0x65a2;  /* 0x100185590 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x100185594 */
    *(uint64_t *)(frame + 0x20) = 0x65a7;  /* 0x10018559c */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x1001855a0 */
    *(uint64_t *)(frame + 0x10) = 0x65ac;  /* 0x1001855a8 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x1001855ac */
    *(uint64_t *)(frame + 0x0) = 0x65af;  /* 0x1001855bc */
    if (((0x5850872f | ~ 0xf30ba487) >> 0x3e * 0xc836f5bd > 0x7d880be1 ) goto L_1001855c8;  /* 0x1001855c4 */
    goto L_1001855cc;  /* 0x1001855c4 */
    /* 0x100185600: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x10018561c */
    goto L_100185630;  /* dispatch[1] */  /* 0x10018562c */
    *(uint64_t *)(frame + 0x2c0) = ((0x8bf77c3e | ~ 0x60e40c9d) ^ 0x260b374d * 0xc2afe17c != 0xe6470e29 ? 1 : 0);  /* 0x10018568c */
    if (((0x8bf77c3e | ~ 0x60e40c9d) ^ 0x260b374d * 0xc2afe17c != 0xe6470e29 ) goto L_100186b48;  /* 0x10018569c */
    goto L_100186b48;  /* 0x10018569c */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x1001856a8 */
    goto L_1001856bc;  /* dispatch[1] */  /* 0x1001856b8 */
    *(uint64_t *)(frame + 0x260) = 0x0;  /* 0x100185720 */
    goto L_100186f50;  /* dispatch[0] */  /* 0x100185750 */
    /* 0x100185794: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1001857ac */
    goto L_1001857d0;  /* dispatch[1] */  /* 0x1001857c4 */
    _getenv(dispatch_table_101931610[x27], a1, a2);  /* 0x1001857cc */
    _getenv(dispatch_table_101931610[x27], a1, a2);  /* 0x100185824 */
    *(uint64_t *)(frame + 0x180) = ((w21 - 0x1ed719b6) + (w21 + 0xafb75f99) & 0x44bb47f7 + 0xd1db86d ^ 0x6ba75213 < 0xe464b3db ? 1 : 0);  /* 0x100185828 */
    uint64_t v8_5830 = dispatch_table_1019c23b0[((w21 - 0x1ed719b6) + (w21 + 0xafb75f99) & 0x44bb47f7 + 0xd1db86d ^ 0x6ba75213 < 0xe464b3db ? 1 : 0)];  /* 0x100185830 */
    goto *(v8_5830);  /* unresolved indirect jump */  /* 0x100185838 */
    *(uint64_t *)(frame + 0x170) = (0 == 0x0 ? 1 : 0);  /* 0x100185844 */
    if ((0 == 0x0 ) goto L_10018593c;  /* 0x100185854 */
    goto L_100185858;  /* 0x100185854 */
    /* 0x10018587c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x140) = ((0x87b9cd47 & ~ 0x1f) | (0x1f & ~ 0x87b9cd47) + 0xa16547fd < 0xc1c0a2a5 ? 1 : 0);  /* 0x1001858b4 */
    *(uint64_t *)(frame + 0x130) = ((0x82022331 | (0xc2c36771 & ~ 0x9302a3b3)) ^ 0x8a2440c2 | 0x51dabe3d - w24 - w23 + w24 != 0x11057f85 ? 1 : 0);  /* 0x10018590c */
    uint64_t v9_5914 = dispatch_table_1019c23e0[((0x82022331 | (0xc2c36771 & ~ 0x9302a3b3)) ^ 0x8a2440c2 | 0x51dabe3d - w24 - w23 + w24 != 0x11057f85 ? 1 : 0)];  /* 0x100185914 */
    goto *(v9_5914);  /* unresolved indirect jump */  /* 0x10018591c */
    *(uint64_t *)(frame + 0x120) = ((*(uint8_t *)(0)) == 0x0 ? 1 : 0);  /* 0x100185928 */
    if (((*(uint8_t *)(0)) == 0x0 ) goto L_10018593c;  /* 0x100185938 */
    goto L_100185a14;  /* 0x100185938 */
    *(uint64_t *)(frame + 0xf0) = ((w26 - (w26 & ~ (0x87ffd11b ^ w26)) + 0x87ffd11b) > 0x88fdd48a ? 1 : 0);  /* 0x100185994 */
    *(uint64_t *)(frame + 0xe0) = ((0x53108c0a / 0xa44ae111) & w25 + (0x53108c0a / 0xa44ae111) | w25 * 0xd06d6e90 | 0xd2d2cfef < 0x84335209 ? 1 : 0);  /* 0x1001859e0 */
    uint64_t v9_59e8 = dispatch_table_1019c2410[((0x53108c0a / 0xa44ae111) & w25 + (0x53108c0a / 0xa44ae111) | w25 * 0xd06d6e90 | 0xd2d2cfef < 0x84335209 ? 1 : 0)];  /* 0x1001859e8 */
    goto *(v9_59e8);  /* unresolved indirect jump */  /* 0x1001859f0 */
    *(uint64_t *)(frame + 0xd0) = ((x27 + 0x1) == 0x5 ? 1 : 0);  /* 0x1001859fc */
    if (((x27 + 0x1) == 0x5 ) goto L_100185a14;  /* 0x100185a10 */
    goto L_100185754;  /* 0x100185a10 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x100185a84 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x100185ac4 */
    goto L_100185ad8;  /* dispatch[1] */  /* 0x100185ad4 */
    return (x27 > 0x3 ? 1 : 0) & 0x1;  /* 0x100185af8 */
    uint64_t v13_5b38 = (0xe2db181d & ~ 0xbecebf1c) << 0x1 - 0x5c15a701 | ~ 0xb8f7cf3c * (0xe2db181d & ~ 0xbecebf1c) << 0x1 - 0x5c15a701 & ~ 0xb8f7cf3c;  /* 0x100185b38 */
    uint64_t v11_5b44 = (0xe2db181d & ~ 0xbecebf1c) << 0x1 - 0x5c15a701 | 0xb8f7cf3c madd (0xe2db181d & ~ 0xbecebf1c) << 0x1 - 0x5c15a701 & 0xb8f7cf3c;  /* 0x100185b44 */
    /* 0x100185b5c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x540) = ((v11_5b44 & 0xaaeae838) >> 0x3c < 0x2ccfb9b7 ? 1 : 0);  /* 0x100185b74 */
    if (((v11_5b44 & 0xaaeae838) >> 0x3c < 0x2ccfb9b7 ) goto L_1001864f0;  /* 0x100185bc4 */
    goto L_100185f84;  /* 0x100185bc4 */
    *(uint8_t *)(0x101941c58 + 0x1) = 0xde;  /* 0x100185bcc */
    *(uint8_t *)(0x101941c58 + 0x2) = 0xffffffffffffffe7;  /* 0x100185be4 */
    *(uint8_t *)(0x101941c58 + 0x3) = (0x2e & ~ 0x1c) | 0x10 ^ 0x1f;  /* 0x100185c04 */
    *(uint8_t *)(0x101941c58 + 0x4) = 0x27;  /* 0x100185c18 */
    *(uint8_t *)(0x101941c58 + 0x5) = 0xffffffffffffffdd;  /* 0x100185c30 */
    *(uint8_t *)(0x101941c58 + 0x6) = 0xffffff05;  /* 0x100185c3c */
    *(uint8_t *)(0x101941c58 + 0x7) = (0x79 & ~ 0xb1) | 0x80 ^ 0xea;  /* 0x100185c60 */
    *(uint8_t *)(0x101941c58 + 0x8) = 0xe0;  /* 0x100185c70 */
    *(uint8_t *)(0x101941c58 + 0x9) = 0xa2;  /* 0x100185c80 */
    *(uint8_t *)(0x101941c58 + 0xa) = 0x6b;  /* 0x100185c98 */
    *(uint8_t *)(0x101941c58 + 0xb) = 0x45;  /* 0x100185ca8 */
    *(uint8_t *)(0x101941c58) = 0xb38413b1;  /* 0x100185cc4 */
    *(uint8_t *)(0x101941c58 + 0xc) = 0xa5;  /* 0x100185cc8 */
    *(uint8_t *)(0x101941c58 + 0xd) = 0xffffffffffffffb6;  /* 0x100185cd4 */
    *(uint8_t *)(0x101941c58 + 0x1) = 0xde;  /* 0x100185cf0 */
    *(uint8_t *)(0x101941c58 + 0x2) = 0xffffffffffffffe7;  /* 0x100185d08 */
    *(uint8_t *)(0x101941c58 + 0x3) = 0x2d;  /* 0x100185d18 */
    *(uint8_t *)(0x101941c58 + 0x4) = 0xffffff22;  /* 0x100185d24 */
    *(uint8_t *)(0x101941c58 + 0x5) = 0xffffffffffffffdd;  /* 0x100185d3c */
    *(uint8_t *)(0x101941c58 + 0x6) = 0x9a;  /* 0x100185d54 */
    *(uint8_t *)(0x101941c58 + 0x7) = 0xfd & (0x93 | ~ 0xb1);  /* 0x100185d74 */
    *(uint8_t *)(0x101941c58 + 0x8) = 0xf7;  /* 0x100185d8c */
    *(uint8_t *)(0x101941c58) = 0xb38413b1;  /* 0x100185db4 */
    *(uint8_t *)(0x101941c58 + 0x9) = 0xfd & (0x16 | ~ 0xb4);  /* 0x100185dc0 */
    *(uint8_t *)(0x101941c58 + 0xa) = 0x23;  /* 0x100185dd8 */
    uint64_t v13_5de0 = (0xf8fa4a7d & ~ 0xa0085605) | (0xa0085605 & ~ 0xf8fa4a7d) ^ (0xf8fa4a7d & ~ 0x38c184f1) | (0x38c184f1 & ~ 0xf8fa4a7d) ^ 0x102e0000;  /* 0x100185de0 */
    *(uint8_t *)(0x101941c58 + 0xb) = 0x45;  /* 0x100185df0 */
    *(uint8_t *)(0x101941c58 + 0xc) = 0xa5;  /* 0x100185e0c */
    *(uint8_t *)(0x101941c58 + 0xd) = 0xb6;  /* 0x100185e28 */
    *(uint64_t *)(frame + 0x500) = ((v13_5de0 & 0x593f02c1) < 0xa4ec9949 ? 1 : 0);  /* 0x100185e30 */
    if (((v13_5de0 & 0x593f02c1) < 0xa4ec9949 ) goto L_100185e44;  /* 0x100185e40 */
    goto L_100185bc8;  /* 0x100185e40 */
    *(uint64_t *)(0xc4bce232) = 0x1;  /* 0x100185e48 */
    *(uint64_t *)(frame + 0x4d0) = ((0x64436cfab1e5f82f & ~ 0x64436cfab1c08009) | 0x155e2bd4 == 0x630f13eb ? 1 : 0);  /* 0x100185f00 */
    uint64_t v16_5f4c = (0xa08db1ab & ~ 0x6a7da45d) | (0x6a7da45d & ~ 0xa08db1ab) ^ (0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) | ~ (0x6a7da45d | ~ 0x87d244c7);  /* 0x100185f4c */
    uint64_t v16_5f64 = (v16_5f4c + 0xeb7a3f6c) - 0xaeb0c0d + 0xb108e6e3 + 0xf218b6a3 - (v16_5f4c + 0xeb7a3f6c) - 0xaeb0c0d + 0xb108e6e3 & 0xf218b6a3;  /* 0x100185f64 */
    *(uint64_t *)(frame + 0x4c0) = (v16_5f64 > 0x25951795 ? 1 : 0);  /* 0x100185f70 */
    if ((v16_5f64 > 0x25951795 ) goto L_100185754;  /* 0x100185f80 */
    goto L_100185f18;  /* 0x100185f80 */
    *(uint8_t *)(0xaeb0c0d) = 0xeb7a3f4c;  /* 0x100185f88 */
    *(uint8_t *)(0xaeb0c0d + 0x1) = (0x9b & ~ 0xd) | 0x4;  /* 0x100185fa4 */
    *(uint8_t *)(0xaeb0c0d + 0x2) = 0x7c;  /* 0x100185fb8 */
    *(uint8_t *)(0xaeb0c0d + 0x3) = 0x41;  /* 0x100185fc8 */
    *(uint8_t *)(0xaeb0c0d + 0x4) = 0xffffffdc;  /* 0x100185fd4 */
    /* 0x100185fe4: bfxil w17, w2, #0, #3 */
    *(uint8_t *)(0xaeb0c0d + 0x5) = 0x3d;  /* 0x100185ff0 */
    *(uint8_t *)(0xaeb0c0d + 0x6) = (0xc5 & ~ 0x49) | 0x8;  /* 0x10018600c */
    *(uint8_t *)(0xaeb0c0d + 0x7) = 0xffffff36;  /* 0x100186018 */
    *(uint8_t *)(0xaeb0c0d + 0x8) = (0x90 & ~ 0x76) | 0x66 ^ 0x26;  /* 0x10018603c */
    *(uint8_t *)(0xaeb0c0d + 0x9) = (0xf5 & ~ 0x6c) | 0x8 ^ 0x15;  /* 0x10018605c */
    *(uint8_t *)(0xaeb0c0d + 0xa) = 0x3d;  /* 0x10018606c */
    *(uint8_t *)(0xaeb0c0d + 0xb) = 0x2b;  /* 0x10018607c */
    *(uint8_t *)(0xb108e6e3) = 0x99999994;  /* 0x100186088 */
    *(uint8_t *)(0xb108e6e3 + 0x1) = 0xffffff85;  /* 0x100186094 */
    *(uint8_t *)(0xb108e6e3 + 0x2) = 0xb9;  /* 0x1001860a4 */
    *(uint8_t *)(0xb108e6e3 + 0x3) = 0xf3;  /* 0x1001860b4 */
    *(uint8_t *)(0xb108e6e3 + 0x4) = 0xffffffffffffffff;  /* 0x1001860cc */
    *(uint8_t *)(0xb108e6e3 + 0x5) = 0xffffffb8;  /* 0x1001860d8 */
    *(uint8_t *)(0xb108e6e3 + 0x6) = (0xd1 & ~ 0xd7) | 0x6 ^ 0x5c;  /* 0x1001860f8 */
    *(uint8_t *)(0xb108e6e3 + 0x7) = 0x7;  /* 0x100186108 */
    *(uint8_t *)(0xb108e6e3 + 0x8) = 0xbb;  /* 0x100186118 */
    *(uint8_t *)(0xb108e6e3 + 0x9) = 0x9d;  /* 0x100186130 */
    *(uint8_t *)(0xb108e6e3 + 0xa) = (0xe8 & ~ 0x77) | 0x17 ^ 0xaaaaaaaa;  /* 0x100186150 */
    *(uint8_t *)(0xb108e6e3 + 0xb) = 0x54;  /* 0x100186168 */
    *(uint8_t *)(0xb108e6e3 + 0xc) = (0xdb & ~ 0x13) | 0x0;  /* 0x100186184 */
    *(uint8_t *)(0xb108e6e3 + 0xd) = 0xf1;  /* 0x100186190 */
    *(uint8_t *)(0xb108e6e3 + 0xe) = (0x35 & ~ 0x4) | 0x0 ^ 0x98;  /* 0x1001861b4 */
    *(uint8_t *)(0xb108e6e3 + 0xf) = (0x49 & ~ 0x34) | 0x34 ^ 0xb3;  /* 0x1001861d8 */
    *(uint8_t *)(0xb108e6e3 + 0x10) = 0xe0;  /* 0x1001861e8 */
    *(uint8_t *)(0xb108e6e3 + 0x11) = 0x24;  /* 0x1001861f4 */
    *(uint8_t *)(0xb108e6e3 + 0x12) = 0xb9;  /* 0x10018620c */
    *(uint8_t *)(0xb108e6e3 + 0x13) = 0x58;  /* 0x100186224 */
    *(uint8_t *)(0xb108e6e3 + 0x14) = 0xffffffdb;  /* 0x100186230 */
    *(uint8_t *)(0xb108e6e3 + 0x15) = 0xef;  /* 0x100186248 */
    *(uint8_t *)(0xb108e6e3 + 0x16) = 0xd1;  /* 0x100186254 */
    *(uint8_t *)(0xb108e6e3 + 0x17) = 0x76;  /* 0x100186264 */
    *(uint8_t *)(0xb108e6e3 + 0x18) = 0x5e;  /* 0x100186280 */
    *(uint8_t *)(0xb108e6e3 + 0x19) = 0xae;  /* 0x10018629c */
    /* 0x1001862ac: bfxil w6, w5, #0, #2 */
    *(uint8_t *)(0xb108e6e3 + 0x1a) = (0xfc & ~ 0xf7) ^ 0x35;  /* 0x1001862b4 */
    *(uint8_t *)(0xb108e6e3 + 0x1b) = (0x10 & ~ 0x32) | 0x22 ^ 0x2f;  /* 0x1001862d4 */
    *(uint8_t *)(0xb108e6e3 + 0x1c) = 0x0;  /* 0x1001862e4 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0)) = (*(uint8_t *)(0x25951795)) - (*(uint8_t *)(0x25951795)) & 0xcccccccc - 0x34;  /* 0x1001862f8 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x1) = (*(uint8_t *)(0x25951795 + 0x1)) ^ 0x44444444;  /* 0x100186304 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x2) = (0x2 & ~ (*(uint8_t *)(0x25951795 + 0x2))) | (*(uint8_t *)(0x25951795 + 0x2)) & 0xfffffffd ^ 0x11111111;  /* 0x100186320 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x3) = (*(uint8_t *)(0x25951795 + 0x3)) - (*(uint8_t *)(0x25951795 + 0x3)) & 0x48 + 0x48;  /* 0x100186338 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x4) = (*(uint8_t *)(0x25951795 + 0x4)) ^ 0x12;  /* 0x100186348 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x5) = (*(uint8_t *)(0x25951795 + 0x5)) - (*(uint8_t *)(0x25951795 + 0x5)) & 0x29 + 0x29;  /* 0x100186360 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x6) = (*(uint8_t *)(0x25951795 + 0x6)) | 0x3c & (*(uint8_t *)(0x25951795 + 0x6)) | 0xffffffc3;  /* 0x100186378 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x7) = (0x43 & ~ (*(uint8_t *)(0x25951795 + 0x7))) | (*(uint8_t *)(0x25951795 + 0x7)) & 0xbc;  /* 0x100186394 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x8) = (*(uint8_t *)(0x25951795 + 0x8)) - 0x80;  /* 0x1001863a0 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x9) = (*(uint8_t *)(0x25951795 + 0x9)) ^ 0x50;  /* 0x1001863b0 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xa) = (0x4a | ~ (*(uint8_t *)(0x25951795 + 0xa))) & (*(uint8_t *)(0x25951795 + 0xa)) | 0xb5;  /* 0x1001863cc */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xb) = (0xfa | ~ (*(uint8_t *)(0x25951795 + 0xb))) & (*(uint8_t *)(0x25951795 + 0xb)) | 0x5;  /* 0x1001863e8 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xc) = (0xa4 & ~ (*(uint8_t *)(0x25951795 + 0xc))) | (*(uint8_t *)(0x25951795 + 0xc)) & 0x5b ^ 0xe5;  /* 0x100186404 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xd) = (*(uint8_t *)(0x25951795 + 0xd)) ^ 0xb7;  /* 0x100186414 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xe) = (*(uint8_t *)(0x25951795 + 0xe)) ^ 0xce;  /* 0x100186424 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xf) = (*(uint8_t *)(0x25951795 + 0xf)) ^ 0x22222222;  /* 0x100186430 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x10) = (*(uint8_t *)(0x25951795 + 0x10)) ^ 0x10;  /* 0x10018643c */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x11) = (0x10 & ~ (*(uint8_t *)(0x25951795 + 0x11))) | (*(uint8_t *)(0x25951795 + 0x11)) & 0xffffffef ^ 0xe6;  /* 0x100186458 */
    uint64_t v17_646c = (*(uint8_t *)(dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)])) & 0x55555555 | (*(uint8_t *)(dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)])) & 0xaaaaaaaa;  /* 0x10018646c */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab)) = v17_646c;  /* 0x100186470 */
    uint64_t v17_647c = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x1)) - (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x1)) & 0x11111111;  /* 0x10018647c */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x1) = v17_647c - 0x6f;  /* 0x100186484 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x2) = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x2)) ^ 0x7b;  /* 0x100186494 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x3) = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x3)) ^ 0x9;  /* 0x1001864a4 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x4) = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x4)) ^ 0x35;  /* 0x1001864b0 */
    uint64_t v17_64c8 = (0xc4 | ~ (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x5))) & (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x5)) | 0x3b;  /* 0x1001864c8 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x5) = v17_64c8;  /* 0x1001864dc */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x6) = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x6)) ^ 0x3b;  /* 0x1001864e0 */
    uint64_t v17_64e4 = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x7)) - (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x7)) & 0x49;  /* 0x1001864e4 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x7) = v17_64e4 + 0x49;  /* 0x1001864ec */
    *(uint8_t *)(0xaeb0c0d) = 0xeb7a3f4c;  /* 0x10018650c */
    *(uint8_t *)(0xaeb0c0d + 0x1) = 0x96;  /* 0x10018651c */
    *(uint8_t *)(0xaeb0c0d + 0x2) = 0x7c;  /* 0x100186538 */
    *(uint8_t *)(0xaeb0c0d + 0x3) = 0x53;  /* 0x100186550 */
    *(uint8_t *)(0xaeb0c0d + 0x4) = 0xffffffdc;  /* 0x100186568 */
    /* 0x100186574: umull x17, w17, w2 */
    *(uint8_t *)(0xaeb0c0d + 0x5) = 0x3d;  /* 0x100186584 */
    *(uint8_t *)(0xaeb0c0d + 0x6) = 0x8c;  /* 0x10018659c */
    *(uint8_t *)(0xaeb0c0d + 0x7) = 0xd7;  /* 0x1001865b4 */
    *(uint8_t *)(0xaeb0c0d + 0x8) = 0xc0;  /* 0x1001865cc */
    *(uint8_t *)(0xaeb0c0d + 0x9) = 0xffffffffffffffec;  /* 0x1001865e0 */
    uint64_t v3_65e4 = (0xe4d3c5b7 & ~ 0x41a6cc07) | ~ 0xe5f7cdb7 >> 0x3a | ~ 0xa08db1ab * (0xe4d3c5b7 & ~ 0x41a6cc07) | ~ 0xe5f7cdb7 >> 0x3a & ~ 0xa08db1ab;  /* 0x1001865e4 */
    *(uint8_t *)(0xaeb0c0d + 0xa) = 0x3d;  /* 0x1001865f8 */
    uint64_t v17_6600 = (0xe4d3c5b7 & ~ 0x41a6cc07) | ~ 0xe5f7cdb7 >> 0x3a | 0xa08db1ab madd (0xe4d3c5b7 & ~ 0x41a6cc07) | ~ 0xe5f7cdb7 >> 0x3a & 0xa08db1ab;  /* 0x100186600 */
    *(uint8_t *)(0xaeb0c0d + 0xb) = 0x2b;  /* 0x100186610 */
    *(uint8_t *)(0xb108e6e3) = 0x99999994;  /* 0x100186630 */
    *(uint8_t *)(0xb108e6e3 + 0x1) = 0xfffffffffffffffd;  /* 0x100186644 */
    *(uint8_t *)(0xb108e6e3 + 0x2) = 0xb9;  /* 0x100186654 */
    /* 0x100186664: bfxil w3, w4, #0, #4 */
    *(uint8_t *)(0xb108e6e3 + 0x3) = 0xf7;  /* 0x100186670 */
    *(uint8_t *)(0xb108e6e3 + 0x4) = 0xffffffffffffffff;  /* 0x100186688 */
    *(uint8_t *)(0xb108e6e3 + 0x5) = 0xfffffffffffffff9;  /* 0x10018669c */
    *(uint8_t *)(0xb108e6e3 + 0x6) = 0x5a;  /* 0x1001866b4 */
    *(uint8_t *)(0xb108e6e3 + 0x7) = 0x7;  /* 0x1001866c4 */
    *(uint8_t *)(0xb108e6e3 + 0x8) = 0xffffffffffffffff;  /* 0x1001866dc */
    *(uint8_t *)(0xb108e6e3 + 0x9) = 0x9d;  /* 0x1001866f4 */
    *(uint8_t *)(0xb108e6e3 + 0xa) = 0x35;  /* 0x100186704 */
    *(uint8_t *)(0xb108e6e3 + 0xb) = 0x54;  /* 0x10018671c */
    *(uint8_t *)(0xb108e6e3 + 0xc) = 0xffffffffffffffdb;  /* 0x100186730 */
    *(uint8_t *)(0xb108e6e3 + 0xd) = 0xf1;  /* 0x100186740 */
    *(uint8_t *)(0xb108e6e3 + 0xe) = 0xa9;  /* 0x100186750 */
    *(uint8_t *)(0xb108e6e3 + 0xf) = 0xfffffffffffffffe;  /* 0x100186768 */
    *(uint8_t *)(0xb108e6e3 + 0x10) = 0xe0;  /* 0x100186778 */
    *(uint8_t *)(0xb108e6e3 + 0x11) = (0xa5 & ~ 0x7f) | 0x5a ^ 0xfe;  /* 0x100186798 */
    *(uint8_t *)(0xb108e6e3 + 0x12) = 0xffffff4e;  /* 0x1001867a4 */
    *(uint8_t *)(0xb108e6e3 + 0x13) = 0xaaaaaaf2;  /* 0x1001867b0 */
    *(uint8_t *)(0xb108e6e3 + 0x14) = 0xffffffffffffffdb;  /* 0x1001867c4 */
    *(uint8_t *)(0xb108e6e3 + 0x15) = 0xcd;  /* 0x1001867d4 */
    *(uint8_t *)(0xb108e6e3 + 0x16) = 0xdb;  /* 0x1001867e8 */
    *(uint8_t *)(0xb108e6e3 + 0x17) = (0x19 & ~ 0x93) | 0x82 ^ 0xfc;  /* 0x100186808 */
    /* 0x100186818: bfxil w5, w4, #0, #2 */
    *(uint8_t *)(0xb108e6e3 + 0x18) = (0xfc & ~ 0x5e) ^ 0x9c;  /* 0x100186824 */
    *(uint8_t *)(0xb108e6e3 + 0x19) = 0xeeeeee40;  /* 0x100186830 */
    *(uint8_t *)(0xb108e6e3 + 0x1a) = 0x3e;  /* 0x100186840 */
    *(uint8_t *)(0xb108e6e3 + 0x1b) = (0x37 & ~ 0x32) | 0x0 ^ 0x8;  /* 0x100186860 */
    *(uint8_t *)(0xb108e6e3 + 0x1c) = (0x2d & ~ 0x6c) | 0x40 ^ 0x41;  /* 0x100186884 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0)) = (*(uint8_t *)(0x25951795)) ^ 0xcccccccc;  /* 0x100186890 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x1) = (*(uint8_t *)(0x25951795 + 0x1)) | 0xbbbbbbbb & (*(uint8_t *)(0x25951795 + 0x1)) | 0x44444444;  /* 0x1001868ac */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x2) = (*(uint8_t *)(0x25951795 + 0x2)) - (*(uint8_t *)(0x25951795 + 0x2)) & 0x13 + 0x13;  /* 0x1001868c4 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x3) = (0xda & ~ (*(uint8_t *)(0x25951795 + 0x3))) | (*(uint8_t *)(0x25951795 + 0x3)) & 0x25 ^ 0x92;  /* 0x1001868e8 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x4) = (*(uint8_t *)(0x25951795 + 0x4)) ^ 0x12;  /* 0x1001868f4 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x5) = (0x29 & ~ (*(uint8_t *)(0x25951795 + 0x5))) | (*(uint8_t *)(0x25951795 + 0x5)) & 0xd6;  /* 0x100186910 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x6) = (*(uint8_t *)(0x25951795 + 0x6)) & 0xffffffc3 | (*(uint8_t *)(0x25951795 + 0x6)) & 0x3c;  /* 0x100186928 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x7) = (*(uint8_t *)(0x25951795 + 0x7)) - (*(uint8_t *)(0x25951795 + 0x7)) & 0xffffffc3 + 0x43;  /* 0x10018693c */
    /* 0x10018694c: bfxil w5, w2, #0, #7 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x8) = (*(uint8_t *)(0x25951795 + 0x8)) & 0x80;  /* 0x100186954 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x9) = (*(uint8_t *)(0x25951795 + 0x9)) - (*(uint8_t *)(0x25951795 + 0x9)) & 0x50 + 0x50;  /* 0x10018696c */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xa) = (*(uint8_t *)(0x25951795 + 0xa)) ^ 0xb5;  /* 0x10018697c */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xb) = (*(uint8_t *)(0x25951795 + 0xb)) ^ 0x5;  /* 0x10018698c */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xc) = (0x41 & ~ (*(uint8_t *)(0x25951795 + 0xc))) | (*(uint8_t *)(0x25951795 + 0xc)) & 0xbe;  /* 0x1001869a4 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xd) = (0xb7 & ~ (*(uint8_t *)(0x25951795 + 0xd))) | (*(uint8_t *)(0x25951795 + 0xd)) & 0x48;  /* 0x1001869c0 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xe) = (*(uint8_t *)(0x25951795 + 0xe)) ^ 0xce;  /* 0x1001869d0 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0xf) = (*(uint8_t *)(0x25951795 + 0xf)) | 0xdddddddd & (*(uint8_t *)(0x25951795 + 0xf)) | 0x22222222;  /* 0x1001869ec */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x10) = (*(uint8_t *)(0x25951795 + 0x10)) ^ 0x10;  /* 0x1001869f8 */
    *(uint8_t *)((v16_5f64 > 0x25951795 ? 1 : 0) + 0x11) = (0x8d & ~ (*(uint8_t *)(0x25951795 + 0x11))) | (*(uint8_t *)(0x25951795 + 0x11)) & 0x72 ^ 0x7b;  /* 0x100186a18 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab)) = (*(uint8_t *)(dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)])) ^ 0x55555555;  /* 0x100186a24 */
    uint64_t v2_6a30 = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x1)) - (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x1)) & 0x11111111;  /* 0x100186a30 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x1) = v2_6a30 - 0x6f;  /* 0x100186a38 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x2) = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x2)) ^ 0x7b;  /* 0x100186a44 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x3) = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x3)) ^ 0x9;  /* 0x100186a54 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x4) = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x4)) ^ 0x35;  /* 0x100186a64 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x5) = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x5)) ^ 0x3b;  /* 0x100186a74 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x6) = (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x6)) ^ 0x3b;  /* 0x100186a80 */
    uint64_t v2_6a98 = (0x86 & ~ (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x7))) | (*(uint8_t *)((dispatch_table_1019c2390[(v16_5f64 > 0x25951795 ? 1 : 0)]) + 0x7)) & 0x79;  /* 0x100186a98 */
    *(uint8_t *)((0xa08db1ab & ~ 0x87d244c7) | (0x87d244c7 & ~ 0xa08db1ab) + 0x7) = v2_6a98 ^ 0xffffffcf;  /* 0x100186aa0 */
    *(uint64_t *)(frame + 0x530) = ((v17_6600 + 0xc134ec65) > 0x73f215aa ? 1 : 0);  /* 0x100186aa8 */
    if (((v17_6600 + 0xc134ec65) > 0x73f215aa ) goto L_100185f84;  /* 0x100186ab8 */
    goto L_100186abc;  /* 0x100186ab8 */
    *(uint64_t *)(frame + 0x510) = ((0x9f6dfe67 & ~ 0xf0c617e7) < 0x654052a4 ? 1 : 0);  /* 0x100186b24 */
    if (((0x9f6dfe67 & ~ 0xf0c617e7) < 0x654052a4 ) goto L_100185cd8;  /* 0x100186b44 */
    goto L_100185bc8;  /* 0x100186b44 */
    *(uint64_t *)(frame + 0x2b0) = 0x0;  /* 0x100186b90 */
    goto L_100186ba4;  /* dispatch[0] */  /* 0x100186ba0 */
    *(uint64_t *)(frame + 0x290) = ((0x3c1d3877 & ~ 0x2aa98537a7611c4f) | (0x2aa98537a7611c4f & ~ 0x3c1d3877) != 0xfb8dd9da ? 1 : 0);  /* 0x100186bf8 */
    uint64_t v17_6c48 = (0x19138f3b & ~ 0x2d034b7e) | (0x2d034b7e & ~ 0x19138f3b) ^ (0x19138f3b & ~ 0x26b5315f) | (0x26b5315f & ~ 0x19138f3b) | ~ (0x2d034b7e | ~ 0x26b5315f);  /* 0x100186c48 */
    *(uint64_t *)(frame + 0x280) = ((0xce184158 & ~ (v17_6c48 & ~ 0xda32bad1) | ~ (v17_6c48 | ~ 0xda32bad1)) + 0x369a7a8c < 0x6d60b96d ? 1 : 0);  /* 0x100186c6c */
    uint64_t v0_6c74 = dispatch_table_1019c2300[((0xce184158 & ~ (v17_6c48 & ~ 0xda32bad1) | ~ (v17_6c48 | ~ 0xda32bad1)) + 0x369a7a8c < 0x6d60b96d ? 1 : 0)];  /* 0x100186c74 */
    goto *(v0_6c74);  /* unresolved indirect jump */  /* 0x100186c7c */
    *(uint8_t *)(0x101953000) = (*(uint8_t *)(0x19138f3b)) & 0xfffffffd | (*(uint8_t *)(0x19138f3b)) & 0x2;  /* 0x100186c94 */
    *(uint8_t *)(0x101953000 + 0x1) = (0x4a | ~ (*(uint8_t *)(0x19138f3b + 0x1))) & (*(uint8_t *)(0x19138f3b + 0x1)) | 0xb5;  /* 0x100186cb0 */
    /* 0x100186cbc: bfxil w9, w15, #0, #7 */
    *(uint8_t *)(0x101953000 + 0x2) = *(uint8_t *)(0x19138f3b + 0x2);  /* 0x100186cc0 */
    *(uint8_t *)(0x101953000 + 0x3) = (*(uint8_t *)(0x19138f3b + 0x3)) ^ 0xd7;  /* 0x100186cd0 */
    *(uint8_t *)(0x101953000 + 0x4) = (*(uint8_t *)(0x19138f3b + 0x4)) - (*(uint8_t *)(0x19138f3b + 0x4)) & 0xfffffff1 - 0xf;  /* 0x100186ce4 */
    *(uint8_t *)(0x101953000 + 0x5) = (*(uint8_t *)(0x19138f3b + 0x5)) & 0xda | (0x25 & ~ (*(uint8_t *)(0x19138f3b + 0x5)));  /* 0x100186d04 */
    *(uint8_t *)(0x101953000 + 0x6) = (*(uint8_t *)(0x19138f3b + 0x6)) ^ 0xa5;  /* 0x100186d14 */
    *(uint8_t *)(0x101953000 + 0x7) = (*(uint8_t *)(0x19138f3b + 0x7)) ^ 0x51;  /* 0x100186d24 */
    *(uint8_t *)(0x101953000 + 0x8) = (*(uint8_t *)(0x19138f3b + 0x8)) - (*(uint8_t *)(0x19138f3b + 0x8)) & 0xc - 0x74;  /* 0x100186d38 */
    *(uint8_t *)(0x101953000 + 0x9) = (*(uint8_t *)(0x19138f3b + 0x9)) ^ 0x37;  /* 0x100186d48 */
    *(uint8_t *)(0x101953000 + 0xa) = (0x38 & ~ (*(uint8_t *)(0x19138f3b + 0xa))) | (*(uint8_t *)(0x19138f3b + 0xa)) & 0xffffffc7 ^ 0x6d;  /* 0x100186d68 */
    *(uint8_t *)(0x101953000 + 0xb) = (*(uint8_t *)(0x19138f3b + 0xb)) ^ 0xde;  /* 0x100186d78 */
    *(uint8_t *)(0x101953000 + 0xc) = (*(uint8_t *)(0x19138f3b + 0xc)) ^ 0xc8;  /* 0x100186d88 */
    *(uint8_t *)(0x101953000 + 0xd) = (0xbe & ~ (*(uint8_t *)(0x19138f3b + 0xd))) | (*(uint8_t *)(0x19138f3b + 0xd)) & 0x41;  /* 0x100186da4 */
    *(uint8_t *)(0x101953000 + 0xe) = (*(uint8_t *)(0x19138f3b + 0xe)) ^ 0x95;  /* 0x100186db4 */
    *(uint8_t *)(0x101953000 + 0xf) = (*(uint8_t *)(0x19138f3b + 0xf)) - (*(uint8_t *)(0x19138f3b + 0xf)) & 0x76 - 0xa;  /* 0x100186dcc */
    *(uint8_t *)(0x101953000 + 0x10) = (*(uint8_t *)(0x19138f3b + 0x10)) ^ 0xb2;  /* 0x100186ddc */
    *(uint8_t *)(0x101953000 + 0x11) = (*(uint8_t *)(0x19138f3b + 0x11)) ^ 0xaf;  /* 0x100186dec */
    *(uint8_t *)(0x101953000 + 0x12) = (0x62 & ~ (*(uint8_t *)(0x19138f3b + 0x12))) | (*(uint8_t *)(0x19138f3b + 0x12)) & 0x9d;  /* 0x100186e08 */
    *(uint8_t *)(0x101953000 + 0x13) = (*(uint8_t *)(0x19138f3b + 0x13)) | 0x9c & (0x63 | ~ (*(uint8_t *)(0x19138f3b + 0x13)));  /* 0x100186e28 */
    *(uint8_t *)(0x101953000 + 0x14) = (*(uint8_t *)(0x19138f3b + 0x14)) ^ 0x5;  /* 0x100186e38 */
    *(uint8_t *)(0x101953000 + 0x15) = (*(uint8_t *)(0x19138f3b + 0x15)) ^ 0xffffffef;  /* 0x100186e44 */
    *(uint8_t *)(0x101953000 + 0x16) = (*(uint8_t *)(0x19138f3b + 0x16)) - (*(uint8_t *)(0x19138f3b + 0x16)) & 0x7c + 0x7c;  /* 0x100186e58 */
    *(uint8_t *)(0x101953000 + 0x17) = (*(uint8_t *)(0x19138f3b + 0x17)) ^ 0x59;  /* 0x100186e68 */
    *(uint8_t *)(0x101953000 + 0x18) = (*(uint8_t *)(0x19138f3b + 0x18)) ^ 0xbbbbbbbb;  /* 0x100186e74 */
    *(uint8_t *)(0x101953000 + 0x19) = (*(uint8_t *)(0x19138f3b + 0x19)) ^ 0xf2;  /* 0x100186e84 */
    *(uint8_t *)(0x101953000 + 0x1a) = (0x36 & ~ (*(uint8_t *)(0x19138f3b + 0x1a))) | (*(uint8_t *)(0x19138f3b + 0x1a)) & 0xc9 ^ 0x19;  /* 0x100186ea8 */
    *(uint8_t *)(0xce184158) = 0xa3;  /* 0x100186eb8 */
    *(uint8_t *)(0xce184158 + 0x1) = (0xa4 & ~ 0x7c) | 0x58;  /* 0x100186ed4 */
    *(uint8_t *)(0xce184158 + 0x2) = 0x54;  /* 0x100186ef4 */
    *(uint8_t *)(0xce184158 + 0x3) = 0x8c;  /* 0x100186f04 */
    *(uint8_t *)(0xce184158 + 0x4) = 0x23;  /* 0x100186f10 */
    *(uint8_t *)(0xce184158 + 0x5) = 0x15;  /* 0x100186f28 */
    *(uint8_t *)(0xce184158 + 0x6) = 0x57;  /* 0x100186f40 */
    *(uint8_t *)(0xce184158 + 0x7) = 0xffffffffffffffff;  /* 0x100186f4c */
    *(uint8_t *)(0x101953000) = (*(uint8_t *)(0x19138f3b)) & 0xfffffffd | (0x2 & ~ (*(uint8_t *)(0x19138f3b)));  /* 0x100186f78 */
    *(uint8_t *)(0x101953000 + 0x1) = (*(uint8_t *)(0x19138f3b + 0x1)) ^ 0xb5;  /* 0x100186f90 */
    *(uint8_t *)(0x101953000 + 0x2) = (*(uint8_t *)(0x19138f3b + 0x2)) - (*(uint8_t *)(0x19138f3b + 0x2)) + 0x7f;  /* 0x100186fa0 */
    *(uint8_t *)(0x101953000 + 0x3) = (*(uint8_t *)(0x19138f3b + 0x3)) - (*(uint8_t *)(0x19138f3b + 0x3)) & 0x57 - 0x29;  /* 0x100186fb8 */
    *(uint8_t *)(0x101953000 + 0x4) = (*(uint8_t *)(0x19138f3b + 0x4)) ^ 0xfffffff1;  /* 0x100186fd4 */
    *(uint8_t *)(0x101953000 + 0x5) = (*(uint8_t *)(0x19138f3b + 0x5)) ^ 0xda;  /* 0x100186fe4 */
    *(uint8_t *)(0x101953000 + 0x6) = (*(uint8_t *)(0x19138f3b + 0x6)) ^ 0xa5;  /* 0x100186ff4 */
    *(uint8_t *)(0x101953000 + 0x7) = (*(uint8_t *)(0x19138f3b + 0x7)) ^ 0x51;  /* 0x100187004 */
    *(uint8_t *)(0x101953000 + 0x8) = (*(uint8_t *)(0x19138f3b + 0x8)) - (*(uint8_t *)(0x19138f3b + 0x8)) & 0xc - 0x74;  /* 0x10018702c */
    *(uint8_t *)(0x101953000 + 0x9) = (*(uint8_t *)(0x19138f3b + 0x9)) ^ 0x37;  /* 0x100187030 */
    *(uint8_t *)(0x101953000 + 0xa) = (*(uint8_t *)(0x19138f3b + 0xa)) - (*(uint8_t *)(0x19138f3b + 0xa)) & 0x55555555 + 0x55;  /* 0x100187054 */
    *(uint8_t *)(0x101953000 + 0xb) = (*(uint8_t *)(0x19138f3b + 0xb)) ^ 0xde;  /* 0x10018705c */
    *(uint8_t *)(0x101953000 + 0xc) = (*(uint8_t *)(0x19138f3b + 0xc)) - (*(uint8_t *)(0x19138f3b + 0xc)) & 0x48 - 0x38;  /* 0x100187074 */
    *(uint8_t *)(0x101953000 + 0xd) = (*(uint8_t *)(0x19138f3b + 0xd)) | 0x41 & (0xbe | ~ (*(uint8_t *)(0x19138f3b + 0xd)));  /* 0x100187084 */
    *(uint8_t *)(0x101953000 + 0xe) = (*(uint8_t *)(0x19138f3b + 0xe)) & 0x95 | (0x6a & ~ (*(uint8_t *)(0x19138f3b + 0xe)));  /* 0x1001870a4 */
    *(uint8_t *)(0x101953000 + 0xf) = (*(uint8_t *)(0x19138f3b + 0xf)) - (*(uint8_t *)(0x19138f3b + 0xf)) & 0x76 - 0xa;  /* 0x1001870bc */
    *(uint8_t *)(0x101953000 + 0x10) = (0xb2 & ~ (*(uint8_t *)(0x19138f3b + 0x10))) | (*(uint8_t *)(0x19138f3b + 0x10)) & 0x4d;  /* 0x1001870d8 */
    *(uint8_t *)(0x101953000 + 0x11) = (*(uint8_t *)(0x19138f3b + 0x11)) - (*(uint8_t *)(0x19138f3b + 0x11)) & 0x2f - 0x51;  /* 0x1001870f0 */
    *(uint8_t *)(0x101953000 + 0x12) = (*(uint8_t *)(0x19138f3b + 0x12)) ^ 0x62;  /* 0x100187100 */
    *(uint8_t *)(0x101953000 + 0x13) = (*(uint8_t *)(0x19138f3b + 0x13)) & 0x63 | (0x9c & ~ (*(uint8_t *)(0x19138f3b + 0x13)));  /* 0x100187120 */
    *(uint8_t *)(0x101953000 + 0x14) = (*(uint8_t *)(0x19138f3b + 0x14)) ^ 0x5;  /* 0x100187130 */
    *(uint8_t *)(0x101953000 + 0x15) = (0x26 & ~ (*(uint8_t *)(0x19138f3b + 0x15))) | (*(uint8_t *)(0x19138f3b + 0x15)) & 0xd9 ^ 0xc9;  /* 0x10018715c */
    *(uint8_t *)(0x101953000 + 0x16) = (*(uint8_t *)(0x19138f3b + 0x16)) ^ 0x7c;  /* 0x100187174 */
    uint64_t v15_717c = (0x93ce65c1 & ~ 0x2e48cc8e) - (0x2e48cc8e & ~ 0x93ce65c1) + 0x2b69af1 & 0x11aa5812 & ~ 0xda32bad1 << 0x1 - (0x93ce65c1 & ~ 0x2e48cc8e) - (0x2e48cc8e & ~ 0x93ce65c1) + 0x2b69af1 & 0x11aa5812 ^ 0xda32bad1;  /* 0x10018717c */
    *(uint8_t *)(0x101953000 + 0x17) = (*(uint8_t *)(0x19138f3b + 0x17)) ^ 0x59;  /* 0x10018718c */
    *(uint8_t *)(0x101953000 + 0x18) = (*(uint8_t *)(0x19138f3b + 0x18)) ^ 0xbbbbbbbb;  /* 0x100187198 */
    *(uint8_t *)(0x101953000 + 0x19) = (*(uint8_t *)(0x19138f3b + 0x19)) & 0xf2 | (0xd & ~ (*(uint8_t *)(0x19138f3b + 0x19)));  /* 0x1001871c0 */
    *(uint8_t *)(0x101953000 + 0x1a) = (*(uint8_t *)(0x19138f3b + 0x1a)) ^ 0x2f;  /* 0x1001871d4 */
    *(uint8_t *)(0xce184158) = 0xa3;  /* 0x1001871e4 */
    *(uint8_t *)(0xce184158 + 0x1) = 0xd8;  /* 0x1001871f4 */
    *(uint8_t *)(0xce184158 + 0x2) = (0x2 & ~ 0x12) | 0x10;  /* 0x100187208 */
    *(uint8_t *)(0xce184158 + 0x3) = 0x7b & (0xa7 | ~ 0x2b);  /* 0x100187228 */
    *(uint8_t *)(0xce184158 + 0x4) = (0xc & ~ 0x2f) | 0x23;  /* 0x100187240 */
    *(uint8_t *)(0xce184158 + 0x5) = 0x48 | (0xa3 & ~ 0x49);  /* 0x100187260 */
    *(uint8_t *)(0xce184158 + 0x6) = 0x57;  /* 0x100187274 */
    *(uint8_t *)(0xce184158 + 0x7) = 0x2 | (0x74 & ~ 0x76);  /* 0x100187294 */
    *(uint64_t *)(frame + 0x560) = (v15_717c > 0x512687ef ? 1 : 0);  /* 0x10018729c */
    if ((v15_717c > 0x512687ef ) goto L_100186c80;  /* 0x1001872ac */
    goto L_100185afc;  /* 0x1001872ac */
}

// ---- 0x1001872b0..0x10018913c (1955 insns) ----
uint64_t sub_1001872b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x740];
    uint64_t t_7ca0;
    uint64_t t_7d08;
    uint64_t t_8824;
    uint64_t t_8830;
    uint64_t t_883c;
    uint64_t t_8890;
    uint64_t t_889c;
    uint64_t t_88a8;
    uint64_t t_8f68;
    uint64_t v10_8c64;
    uint64_t v10_8c68;
    uint64_t v11_8220;
    uint64_t v11_8738;
    uint64_t v11_8780;
    uint64_t v11_90fc;
    uint64_t v12_8a54;
    uint64_t v14_8558;
    uint64_t v14_8bfc;
    uint64_t v14_8edc;
    uint64_t v15_854c;
    uint64_t v8_7ba4;
    uint64_t v8_7e70;
    uint64_t v8_8188;
    uint64_t v8_8430;
    uint64_t v8_85d0;
    uint64_t v8_85e0;
    uint64_t v8_8d14;
    uint64_t v8_8d68;
    uint64_t v9_7a1c;
    uint64_t v9_7a88;
    uint64_t v9_7aa8;
    uint64_t v9_7d20;
    uint64_t v9_8028;
L_1001872b0:;
    *(uint64_t *)(frame + 0x720) = 0x1019c2450;  /* 0x1001872e4 */
    *(uint64_t *)(frame + 0x71c) = 0x1;  /* 0x100187308 */
    *(uint64_t *)(frame + 0x710) = 0x1019c2460;  /* 0x100187314 */
    *(uint64_t *)(frame + 0x700) = 0x1019560e0;  /* 0x100187320 */
    *(uint64_t *)(frame + 0x6fc) = 0x65be;  /* 0x100187328 */
    *(uint64_t *)(frame + 0x6f0) = 0x1019c2470;  /* 0x100187334 */
    *(uint64_t *)(frame + 0x6e0) = 0x1019c2480;  /* 0x100187340 */
    *(uint64_t *)(frame + 0x6d0) = 0x1019560e0;  /* 0x100187344 */
    *(uint64_t *)(frame + 0x6cc) = 0x65c1;  /* 0x10018734c */
    *(uint64_t *)(frame + 0x6c0) = 0x1019c2490;  /* 0x100187358 */
    *(uint64_t *)(frame + 0x6b0) = 0x1019c24a0;  /* 0x100187364 */
    *(uint64_t *)(frame + 0x6a0) = 0x1019c24b0;  /* 0x100187370 */
    *(uint64_t *)(frame + 0x690) = 0x1019c24c0;  /* 0x10018737c */
    *(uint64_t *)(frame + 0x680) = 0x1019c24d0;  /* 0x100187388 */
    *(uint64_t *)(frame + 0x670) = 0x1019560e0;  /* 0x10018739c */
    *(uint64_t *)(frame + 0x66c) = 0x65c7;  /* 0x1001873ac */
    *(uint64_t *)(frame + 0x660) = 0x1019c24e0;  /* 0x1001873b8 */
    *(uint64_t *)(frame + 0x650) = 0x1019c24f0;  /* 0x1001873c4 */
    *(uint64_t *)(frame + 0x640) = 0x1019560e0;  /* 0x1001873c8 */
    *(uint64_t *)(frame + 0x63c) = 0x65ca;  /* 0x1001873d0 */
    *(uint64_t *)(frame + 0x630) = 0x1019c2500;  /* 0x1001873dc */
    *(uint64_t *)(frame + 0x620) = 0x1019c2510;  /* 0x1001873e8 */
    *(uint64_t *)(frame + 0x610) = 0x1019c2520;  /* 0x1001873f4 */
    *(uint64_t *)(frame + 0x600) = 0x1019c2530;  /* 0x100187400 */
    *(uint64_t *)(frame + 0x5f0) = 0x1019c2540;  /* 0x10018740c */
    *(uint64_t *)(frame + 0x5e0) = 0x1019560e0;  /* 0x100187410 */
    *(uint64_t *)(frame + 0x5dc) = 0x65d0;  /* 0x100187418 */
    *(uint64_t *)(frame + 0x5d0) = 0x1019c2550;  /* 0x100187424 */
    *(uint64_t *)(frame + 0x5c0) = 0x1019c2560;  /* 0x100187430 */
    *(uint64_t *)(frame + 0x5b0) = 0x1019560e0;  /* 0x100187434 */
    *(uint64_t *)(frame + 0x5ac) = 0x65d3;  /* 0x10018743c */
    *(uint64_t *)(frame + 0x5a0) = 0x1019c2570;  /* 0x100187448 */
    *(uint64_t *)(frame + 0x590) = 0x1019c2580;  /* 0x100187454 */
    *(uint64_t *)(frame + 0x580) = 0x1019c2590;  /* 0x100187460 */
    *(uint64_t *)(frame + 0x570) = 0x1019560e0;  /* 0x100187464 */
    *(uint64_t *)(frame + 0x56c) = 0x65d7;  /* 0x10018746c */
    *(uint64_t *)(frame + 0x560) = 0x1019c25a0;  /* 0x100187478 */
    *(uint64_t *)(frame + 0x550) = 0x1019c25b0;  /* 0x100187484 */
    *(uint64_t *)(frame + 0x540) = 0x1019560e0;  /* 0x100187488 */
    *(uint64_t *)(frame + 0x53c) = 0x65da;  /* 0x100187490 */
    *(uint64_t *)(frame + 0x530) = 0x1019c25c0;  /* 0x10018749c */
    *(uint64_t *)(frame + 0x520) = 0x1019c25d0;  /* 0x1001874a8 */
    *(uint64_t *)(frame + 0x510) = 0x1019c25e0;  /* 0x1001874b4 */
    *(uint64_t *)(frame + 0x500) = 0x1019c25f0;  /* 0x1001874c0 */
    *(uint64_t *)(frame + 0x4f0) = 0x1019c2600;  /* 0x1001874cc */
    *(uint64_t *)(frame + 0x4e0) = 0x1019c2610;  /* 0x1001874d8 */
    *(uint64_t *)(frame + 0x4d0) = 0x1019560e0;  /* 0x1001874dc */
    *(uint64_t *)(frame + 0x4cc) = 0x65e1;  /* 0x1001874e4 */
    *(uint64_t *)(frame + 0x4c0) = 0x1019c2620;  /* 0x1001874f0 */
    *(uint64_t *)(frame + 0x4b0) = 0x1019c2630;  /* 0x1001874fc */
    *(uint64_t *)(frame + 0x4a0) = 0x1019560e0;  /* 0x100187500 */
    *(uint64_t *)(frame + 0x49c) = 0x65e4;  /* 0x100187508 */
    *(uint64_t *)(frame + 0x490) = 0x1019c2640;  /* 0x100187514 */
    *(uint64_t *)(frame + 0x480) = 0x1019c2650;  /* 0x100187520 */
    *(uint64_t *)(frame + 0x470) = 0x1019c2660;  /* 0x10018752c */
    *(uint64_t *)(frame + 0x460) = 0x1019560e0;  /* 0x100187530 */
    *(uint64_t *)(frame + 0x45c) = 0x65e8;  /* 0x100187538 */
    *(uint64_t *)(frame + 0x450) = 0x1019560e0;  /* 0x10018753c */
    *(uint64_t *)(frame + 0x44c) = 0x65e9;  /* 0x100187544 */
    *(uint64_t *)(frame + 0x440) = 0x1019c2670;  /* 0x100187550 */
    *(uint64_t *)(frame + 0x430) = 0x1019c2680;  /* 0x10018755c */
    *(uint64_t *)(frame + 0x420) = 0x1019c2690;  /* 0x100187568 */
    *(uint64_t *)(frame + 0x410) = 0x1019560e0;  /* 0x10018756c */
    *(uint64_t *)(frame + 0x40c) = 0x65ed;  /* 0x100187574 */
    *(uint64_t *)(frame + 0x400) = 0x1019c26a0;  /* 0x100187580 */
    *(uint64_t *)(frame + 0x3f0) = 0x1019c26b0;  /* 0x10018758c */
    *(uint64_t *)(frame + 0x3e0) = 0x1019560e0;  /* 0x100187590 */
    *(uint64_t *)(frame + 0x3dc) = 0x65f0;  /* 0x100187598 */
    *(uint64_t *)(frame + 0x3d0) = 0x1019c26c0;  /* 0x1001875a4 */
    *(uint64_t *)(frame + 0x3c0) = 0x1019c26d0;  /* 0x1001875b0 */
    *(uint64_t *)(frame + 0x3b0) = 0x1019560e0;  /* 0x1001875b4 */
    *(uint64_t *)(frame + 0x3ac) = 0x65f3;  /* 0x1001875bc */
    *(uint64_t *)(frame + 0x3a0) = 0x1019c26e0;  /* 0x1001875c8 */
    *(uint64_t *)(frame + 0x390) = 0x1019c26f0;  /* 0x1001875d4 */
    *(uint64_t *)(frame + 0x380) = 0x1019c2700;  /* 0x1001875e0 */
    *(uint64_t *)(frame + 0x370) = 0x1019c2710;  /* 0x1001875ec */
    *(uint64_t *)(frame + 0x360) = 0x1019c2720;  /* 0x1001875f8 */
    *(uint64_t *)(frame + 0x350) = 0x1019560e0;  /* 0x1001875fc */
    *(uint64_t *)(frame + 0x34c) = 0x65f9;  /* 0x100187604 */
    *(uint64_t *)(frame + 0x340) = 0x1019c2730;  /* 0x100187610 */
    *(uint64_t *)(frame + 0x330) = 0x1019c2740;  /* 0x10018761c */
    *(uint64_t *)(frame + 0x320) = 0x1019560e0;  /* 0x100187620 */
    *(uint64_t *)(frame + 0x31c) = 0x65fc;  /* 0x100187628 */
    *(uint64_t *)(frame + 0x310) = 0x1019c2750;  /* 0x100187634 */
    *(uint64_t *)(frame + 0x300) = 0x1019c2760;  /* 0x100187640 */
    *(uint64_t *)(frame + 0x2f0) = 0x1019c2770;  /* 0x10018764c */
    *(uint64_t *)(frame + 0x2e0) = 0x1019c2780;  /* 0x100187658 */
    *(uint64_t *)(frame + 0x2d0) = 0x1019c2790;  /* 0x100187664 */
    *(uint64_t *)(frame + 0x2c0) = 0x1019c27a0;  /* 0x100187670 */
    *(uint64_t *)(frame + 0x2b0) = 0x1019c27b0;  /* 0x10018767c */
    *(uint64_t *)(frame + 0x2a0) = 0x1019c27c0;  /* 0x100187688 */
    *(uint64_t *)(frame + 0x290) = 0x1019560e0;  /* 0x10018768c */
    *(uint64_t *)(frame + 0x28c) = 0x6605;  /* 0x100187694 */
    *(uint64_t *)(frame + 0x280) = 0x1019c27d0;  /* 0x1001876a0 */
    *(uint64_t *)(frame + 0x270) = 0x1019c27e0;  /* 0x1001876ac */
    *(uint64_t *)(frame + 0x260) = 0x1019560e0;  /* 0x1001876b0 */
    *(uint64_t *)(frame + 0x25c) = 0x6608;  /* 0x1001876b8 */
    *(uint64_t *)(frame + 0x250) = 0x1019560e0;  /* 0x1001876bc */
    *(uint64_t *)(frame + 0x24c) = 0x6609;  /* 0x1001876c4 */
    *(uint64_t *)(frame + 0x240) = 0x1019c27f0;  /* 0x1001876d0 */
    *(uint64_t *)(frame + 0x230) = 0x1019c2800;  /* 0x1001876dc */
    *(uint64_t *)(frame + 0x220) = 0x1019560e0;  /* 0x1001876e0 */
    *(uint64_t *)(frame + 0x21c) = 0x660c;  /* 0x1001876e8 */
    *(uint64_t *)(frame + 0x210) = 0x1019c2810;  /* 0x1001876f4 */
    *(uint64_t *)(frame + 0x200) = 0x1019c2820;  /* 0x100187700 */
    *(uint64_t *)(frame + 0x1f0) = 0x1019560e0;  /* 0x100187704 */
    *(uint64_t *)(frame + 0x1ec) = 0x65bc;  /* 0x10018770c */
    *(uint64_t *)(frame + 0x1e0) = 0x1019560e0;  /* 0x100187710 */
    *(uint64_t *)(frame + 0x1dc) = 0x65bf;  /* 0x100187718 */
    *(uint64_t *)(frame + 0x1d0) = 0x1019560e0;  /* 0x10018771c */
    *(uint64_t *)(frame + 0x1cc) = 0x65c2;  /* 0x100187724 */
    *(uint64_t *)(frame + 0x1c0) = 0x1019560e0;  /* 0x100187728 */
    *(uint64_t *)(frame + 0x1bc) = 0x65c5;  /* 0x100187730 */
    *(uint64_t *)(frame + 0x1b0) = 0x1019560e0;  /* 0x100187734 */
    *(uint64_t *)(frame + 0x1ac) = 0x65c8;  /* 0x10018773c */
    *(uint64_t *)(frame + 0x1a0) = 0x1019560e0;  /* 0x100187740 */
    *(uint64_t *)(frame + 0x19c) = 0x65cb;  /* 0x100187748 */
    *(uint64_t *)(frame + 0x190) = 0x1019560e0;  /* 0x10018774c */
    *(uint64_t *)(frame + 0x18c) = 0x65ce;  /* 0x100187754 */
    *(uint64_t *)(frame + 0x180) = 0x1019560e0;  /* 0x100187758 */
    *(uint64_t *)(frame + 0x17c) = 0x65d1;  /* 0x100187760 */
    *(uint64_t *)(frame + 0x170) = 0x1019560e0;  /* 0x100187764 */
    *(uint64_t *)(frame + 0x16c) = 0x65d4;  /* 0x10018776c */
    *(uint64_t *)(frame + 0x160) = 0x1019560e0;  /* 0x100187770 */
    *(uint64_t *)(frame + 0x15c) = 0x65d8;  /* 0x100187778 */
    *(uint64_t *)(frame + 0x150) = 0x1019560e0;  /* 0x10018777c */
    *(uint64_t *)(frame + 0x14c) = 0x65db;  /* 0x100187784 */
    *(uint64_t *)(frame + 0x140) = 0x1019560e0;  /* 0x100187788 */
    *(uint64_t *)(frame + 0x13c) = 0x65df;  /* 0x100187790 */
    *(uint64_t *)(frame + 0x130) = 0x1019560e0;  /* 0x100187794 */
    *(uint64_t *)(frame + 0x12c) = 0x65e2;  /* 0x10018779c */
    *(uint64_t *)(frame + 0x120) = 0x1019560e0;  /* 0x1001877a0 */
    *(uint64_t *)(frame + 0x11c) = 0x65e5;  /* 0x1001877a8 */
    *(uint64_t *)(frame + 0x110) = 0x1019560e0;  /* 0x1001877ac */
    *(uint64_t *)(frame + 0x10c) = 0x65eb;  /* 0x1001877b4 */
    *(uint64_t *)(frame + 0x100) = 0x1019560e0;  /* 0x1001877b8 */
    *(uint64_t *)(frame + 0xfc) = 0x65ee;  /* 0x1001877c0 */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x1001877c4 */
    *(uint64_t *)(frame + 0xec) = 0x65f1;  /* 0x1001877cc */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x1001877d0 */
    *(uint64_t *)(frame + 0xdc) = 0x65f4;  /* 0x1001877d8 */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x1001877dc */
    *(uint64_t *)(frame + 0xcc) = 0x65f7;  /* 0x1001877e4 */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x1001877e8 */
    *(uint64_t *)(frame + 0xbc) = 0x65fa;  /* 0x1001877f0 */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x1001877f4 */
    *(uint64_t *)(frame + 0xac) = 0x65fd;  /* 0x1001877fc */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x100187800 */
    *(uint64_t *)(frame + 0x9c) = 0x6600;  /* 0x100187808 */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x10018780c */
    *(uint64_t *)(frame + 0x8c) = 0x6603;  /* 0x100187814 */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x100187818 */
    *(uint64_t *)(frame + 0x7c) = 0x6606;  /* 0x100187820 */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x100187824 */
    *(uint64_t *)(frame + 0x6c) = 0x660a;  /* 0x10018782c */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x100187830 */
    *(uint64_t *)(frame + 0x5c) = 0x660d;  /* 0x100187838 */
    goto L_10018784c;  /* dispatch[1] */  /* 0x100187840 */
    *(uint64_t *)(frame + 0x70c) = 0x0;  /* 0x1001878ac */
    goto L_1001878c0;  /* dispatch[0] */  /* 0x1001878bc */
    /* 0x100187900: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x6ec) = ((0x22125b6f & ~ 0x2) ^ 0xd75bf744 | 0x2 > 0x12db878f ? 1 : 0);  /* 0x100187934 */
    if (((0x22125b6f & ~ 0x2) ^ 0xd75bf744 | 0x2 > 0x12db878f ) goto L_1001890b8;  /* 0x100187944 */
    goto L_1001890b0;  /* 0x100187944 */
    *(uint64_t *)(frame + 0x36c) = 0x0;  /* 0x100187998 */
    goto L_1001879b0;  /* dispatch[0] */  /* 0x1001879ac */
    *(uint64_t *)(frame + 0x35c) = ((0x912988513d5c7ab3 & ~ w24) - (w24 & ~ 0x912988513d5c7ab3) ^ 0xcda33ff6 > 0x46f1df30 ? 1 : 0);  /* 0x100187a14 */
    uint64_t v9_7a1c = dispatch_table_1019c2720[((0x912988513d5c7ab3 & ~ w24) - (w24 & ~ 0x912988513d5c7ab3) ^ 0xcda33ff6 > 0x46f1df30 ? 1 : 0)];  /* 0x100187a1c */
    goto *(v9_7a1c);  /* unresolved indirect jump */  /* 0x100187a24 */
    uint64_t v9_7a88 = (0x7c0255d762333268 & ~ 0xa76ccff2 - 0xf804abaf27933002) ^ 0xfd37b277 + (0x7c0255d762333268 & ~ 0xa76ccff2 - 0xf804abaf27933002) ^ 0xfd37b277 ^ 0x1dee2b77;  /* 0x100187a88 */
    *(uint64_t *)(frame + 0x33c) = ((v9_7a88 - (0x7c0255d762333268 & ~ 0xa76ccff2 - 0xf804abaf27933002) ^ 0xfd37b277 & ~ 0x1dee2b77) > 0x89dcaf4a ? 1 : 0);  /* 0x100187aa0 */
    uint64_t v9_7aa8 = dispatch_table_1019c2730[((v9_7a88 - (0x7c0255d762333268 & ~ 0xa76ccff2 - 0xf804abaf27933002) ^ 0xfd37b277 & ~ 0x1dee2b77) > 0x89dcaf4a ? 1 : 0)];  /* 0x100187aa8 */
    goto *(v9_7aa8);  /* unresolved indirect jump */  /* 0x100187ab4 */
    *(uint64_t *)(frame + 0x32c) = 0;  /* 0x100187abc */
    goto *(0x800816dc00187ae8);  /* unresolved indirect jump */  /* 0x100187acc */
    *(uint64_t *)(frame + 0x32c) = 0;  /* 0x100187ad4 */
    goto *(0x800816dc00187ae8);  /* unresolved indirect jump */  /* 0x100187ae4 */
    *(uint64_t *)(frame + 0x30c) = 0x0;  /* 0x100187b64 */
    /* 0x100187b90: umull x8, w8, w9 */
    uint64_t v8_7ba4 = (0xd1216031 & ~ 0xac3ce0e1) << 0x1 - 0x7d1d80d0 >> 0x3e & ~ w23 << 0x1 - (0xd1216031 & ~ 0xac3ce0e1) << 0x1 - 0x7d1d80d0 >> 0x3e ^ w23;  /* 0x100187ba4 */
    *(uint64_t *)(frame + 0x2fc) = ((w28 & ~ v8_7ba4) | (v8_7ba4 & ~ w28) ^ (w28 & ~ w22) | (w22 & ~ w28) < 0x428b277 ? 1 : 0);  /* 0x100187bd4 */
    if (((w28 & ~ v8_7ba4) | (v8_7ba4 & ~ w28) ^ (w28 & ~ w22) | (w22 & ~ w28) < 0x428b277 ) goto L_100187b68;  /* 0x100187be4 */
    goto L_100187be8;  /* 0x100187be4 */
    *(uint64_t *)(frame + 0x2ec) = ((x25 + 0x1) == (*(uint64_t *)(frame + 0x38)) ? 1 : 0);  /* 0x100187bf4 */
    if (((x25 + 0x1) == (*(uint64_t *)(frame + 0x38)) ) goto L_100187d4c;  /* 0x100187c04 */
    goto L_100187c08;  /* 0x100187c04 */
    *(uint64_t *)(frame + 0x40) = (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40));  /* 0x100187c08 */
    *(uint64_t *)(frame + 0x48) = *(uint64_t *)(frame + 0x48);  /* 0x100187c08 */
    *(uint64_t *)(frame + 0x39c) = ((0x6233326e1932c6b & ~ 0x89593092) - 0x8481090 & 0xd172d038 == 0xf99f713a ? 1 : 0);  /* 0x100187c7c */
    if (((0x6233326e1932c6b & ~ 0x89593092) - 0x8481090 & 0xd172d038 == 0xf99f713a ) goto L_100187c94;  /* 0x100187c90 */
    goto L_100187cb0;  /* 0x100187c90 */
    uint64_t t_7ca0 = sub_10019be10(*(uint64_t *)((x25 + 0x1) madd 0x18), a1, (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)), a3, a4, a5);  /* 0x100187ca0 */
    /* 0x100187cdc: umull x8, w8, w9 */
    uint64_t t_7d08 = sub_10019be10(*(uint64_t *)((x25 + 0x1) madd 0x18), *(uint64_t *)(frame + 0x50), (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)), 0xdd5554f4, a4, a5);  /* 0x100187d08 */
    *(uint64_t *)(frame + 0x38c) = ((w27 - (w27 & ~ (0xfffffffff726ac09 ^ w27)) + 0xfffffffff726ac09) >> 0x3f + 0xdd5554f4 != 0x791c233f ? 1 : 0);  /* 0x100187d18 */
    uint64_t v9_7d20 = dispatch_table_1019c26f0[((w27 - (w27 & ~ (0xfffffffff726ac09 ^ w27)) + 0xfffffffff726ac09) >> 0x3f + 0xdd5554f4 != 0x791c233f ? 1 : 0)];  /* 0x100187d20 */
    goto *(v9_7d20);  /* unresolved indirect jump */  /* 0x100187d28 */
    *(uint64_t *)(frame + 0x37c) = t_7d08;  /* 0x100187d34 */
    goto *(dispatch_1019c2700[t_7d08]);  /* table 1019c2700, 64 entries; first: 0x100188d90, 0x100187948, 0x1001879b0, 0x1001879b0, 0x1001879b0, 0x100187a28 ... */  /* 0x100187d48 */
    /* 0x100187d98: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2dc) = ((0x2bed0da2 / 0xa350ad88) - 0x4f926ff + 0x68b176f5 & 0xb2ac4da4 >> 0x3e > 0x834cc439 ? 1 : 0);  /* 0x100187db0 */
    /* 0x100187de4: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x2cc) = 0x1;  /* 0x100187df8 */
    goto L_100187e0c;  /* dispatch[1] */  /* 0x100187e08 */
    *(uint64_t *)(frame + 0x2bc) = (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)) & 0x1;  /* 0x100187e14 */
    goto *(dispatch_1019c27a0[(x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)) & 0x1]);  /* table 1019c27a0, 64 entries; first: 0x100188d90, 0x100187e2c, 0x100187ecc, 0x100187ecc, 0x100187f40, 0x100187ecc ... */  /* 0x100187e28 */
    uint64_t v8_7e70 = (0x34369009 & ~ 0x40d3c75f) | (0x40d3c75f & ~ 0x34369009) ^ (0x34369009 & ~ 0x65eaafe8) | (0x65eaafe8 & ~ 0x34369009) | ~ (0x40d3c75f | ~ 0x65eaafe8);  /* 0x100187e70 */
    /* 0x100187e8c: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x2ac) = ((v8_7e70 ^ 0xc1cee0a6) >> 0x1 >> 0x3c | ~ 0xa1a514f1 == 0x3126b8e3 ? 1 : 0);  /* 0x100187eb4 */
    if (((v8_7e70 ^ 0xc1cee0a6) >> 0x1 >> 0x3c | ~ 0xa1a514f1 == 0x3126b8e3 ) goto L_100187ecc;  /* 0x100187ec8 */
    goto L_100187ecc;  /* 0x100187ec8 */
    /* 0x100187ee8: umull x10, w8, w10 */
    *(uint64_t *)(frame + 0x29c) = ((0x1040 | (0x2c081bf48 & ~ 0x17061056)) < 0xe21d8ee6 ? 1 : 0);  /* 0x100187f2c */
    if (((0x1040 | (0x2c081bf48 & ~ 0x17061056)) < 0xe21d8ee6 ) goto L_100187ecc;  /* 0x100187f3c */
    goto L_100187f40;  /* 0x100187f3c */
    /* 0x100187f98: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x27c) = 0x0;  /* 0x100187fbc */
    goto L_100188a34;  /* dispatch[0] */  /* 0x100187fcc */
    *(uint64_t *)(frame + 0x40) = 0x1019c27d0;  /* 0x100187fd0 */
    uint64_t v9_8028 = ((0x85cf2e9c / 0xabba241c) madd 0x784e027f & 0x8d6d93d2 | ~ (0x85cf2e9c / 0xabba241c) madd 0x784e027f | ~ 0x8d6d93d2 == 0x972f527e ? 1 : 0);  /* 0x100188028 */
    *(uint64_t *)(frame + 0x6bc) = v9_8028;  /* 0x10018802c */
    goto *(dispatch_1019c2490[v9_8028]);  /* table 1019c2490, 64 entries; first: 0x10018804c, 0x100188048, 0x10018804c, 0x1001880a8, 0x100188e40, 0x1001880c8 ... */  /* 0x100188044 */
    *(uint64_t *)(frame + 0x6ac) = 0x1;  /* 0x100188094 */
    goto L_1001880a8;  /* dispatch[1] */  /* 0x1001880a4 */
    *(uint64_t *)(frame + 0x69c) = ((*(uint32_t *)(0x10207b060)) == 0x0 ? 1 : 0);  /* 0x1001880b4 */
    if (((*(uint32_t *)(0x10207b060)) == 0x0 ) goto L_1001880c8;  /* 0x1001880c4 */
    goto L_100188e40;  /* 0x1001880c4 */
    *(uint64_t *)(frame + 0x68c) = 0x0;  /* 0x100188140 */
    goto L_100188154;  /* dispatch[0] */  /* 0x100188150 */
    __dyld_image_count(0x0, *(uint64_t *)(frame + 0x50), (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)));  /* 0x100188154 */
    uint64_t v8_8188 = (0x39a3c847 & ~ 0x3000220) | (0x3000220 & ~ 0x39a3c847) + 0x1b347663 + (0x90794005 | ~ (0x39a3c847 & ~ 0x3000220) | (0x3000220 & ~ 0x39a3c847) + 0x1b347663);  /* 0x100188188 */
    __dyld_image_count(0, *(uint64_t *)(frame + 0x50), (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)));  /* 0x10018819c */
    *(uint64_t *)(frame + 0x67c) = (v8_8188 != 0xbd580bf9 ? 1 : 0);  /* 0x1001881a0 */
    if ((v8_8188 != 0xbd580bf9 ) goto L_1001881b4;  /* 0x1001881b0 */
    goto L_100188158;  /* 0x1001881b0 */
    uint64_t v11_8220 = ((0x7035c24b | ~ 0xfc5ec7d3) + 0x58b400f8 - (0x58b400f8 & ~ (0x7035c24b | ~ 0xfc5ec7d3)) * 0xc9486e70 | 0x2e1e3e26 > 0x54e22f46 ? 1 : 0);  /* 0x100188220 */
    *(uint64_t *)(frame + 0x65c) = v11_8220;  /* 0x100188224 */
    goto *(dispatch_1019c24e0[v11_8220]);  /* table 1019c24e0, 64 entries; first: 0x100188238, 0x100188238, 0x100188238, 0x10018828c, 0x100188304, 0x100188304 ... */  /* 0x100188234 */
    *(uint64_t *)(frame + 0x64c) = ((0xe0359731 & ~ 0xac7de80828667c71 - 0xe0359731 + 0xac7de808fb213249) < 0xf89895d3 ? 1 : 0);  /* 0x100188278 */
    if (((0xe0359731 & ~ 0xac7de80828667c71 - 0xe0359731 + 0xac7de808fb213249) < 0xf89895d3 ) goto L_10018828c;  /* 0x100188288 */
    goto L_100188238;  /* 0x100188288 */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x10018828c */
    *(uint64_t *)(frame + 0x62c) = 0x0;  /* 0x1001882f0 */
    *(uint64_t *)(frame + 0x61c) = ((0xe0f7ca5463cf5a9f & ~ 0x3d5612cd - 0xc1ef94a8c268a2f1) > 0xcad3809c ? 1 : 0);  /* 0x10018835c */
    if (((0xe0f7ca5463cf5a9f & ~ 0x3d5612cd - 0xc1ef94a8c268a2f1) > 0xcad3809c ) goto L_100188304;  /* 0x10018836c */
    goto L_100188370;  /* 0x10018836c */
    *(uint64_t *)(frame + 0x60c) = ((0 + (-4097)) < 0xfff ? 1 : 0);  /* 0x10018837c */
    if (((0 + (-4097)) < 0xfff ) goto L_100188e40;  /* 0x10018838c */
    goto L_100188390;  /* 0x10018838c */
    /* 0x1001883d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5fc) = 0x0;  /* 0x1001883ec */
    goto L_100188408;  /* dispatch[0] */  /* 0x1001883fc */
    __dyld_get_image_header(0x0, *(uint64_t *)(frame + 0x50), (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)));  /* 0x100188404 */
    uint64_t v8_8430 = (0x1d45c9c289c030a7 & ~ 0xb44570d4 - 0x3a8b9384c745711a) + (0xd42d849 | ~ (0x1d45c9c289c030a7 & ~ 0xb44570d4 - 0x3a8b9384c745711a));  /* 0x100188430 */
    /* 0x100188440: umull x8, w8, w9 */
    __dyld_get_image_header(0x0, *(uint64_t *)(frame + 0x50), (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)));  /* 0x10018845c */
    *(uint64_t *)(frame + 0x5ec) = ((v8_8430 + 0x1) >> 0x3f == 0x5169aa71 ? 1 : 0);  /* 0x100188460 */
    if (((v8_8430 + 0x1) >> 0x3f == 0x5169aa71 ) goto L_100188408;  /* 0x100188470 */
    goto L_100188474;  /* 0x100188470 */
    *(uint64_t *)(frame + 0x5cc) = 0x0;  /* 0x100188500 */
    /* 0x100188530: umull x14, w14, w12 */
    uint64_t v15_854c = (0x999774f3 / 0x84ad9a1a) >> 0x3c + 0x2ef10212 - (0x999774f3 / 0x84ad9a1a) >> 0x3c & 0x2ef10212 & ~ 0x1eddeeb7 * (0x1eddeeb7 & ~ (0x999774f3 / 0x84ad9a1a) >> 0x3c + 0x2ef10212 - (0x999774f3 / 0x84ad9a1a) >> 0x3c & 0x2ef10212);  /* 0x10018854c */
    uint64_t v14_8558 = (0x999774f3 / 0x84ad9a1a) >> 0x3c + 0x2ef10212 - (0x999774f3 / 0x84ad9a1a) >> 0x3c & 0x2ef10212 | 0x1eddeeb7 madd (0x999774f3 / 0x84ad9a1a) >> 0x3c + 0x2ef10212 - (0x999774f3 / 0x84ad9a1a) >> 0x3c & 0x2ef10212 & 0x1eddeeb7;  /* 0x100188558 */
    *(uint64_t *)(frame + 0x5bc) = (v14_8558 > 0x2496d56e ? 1 : 0);  /* 0x100188564 */
    if ((v14_8558 > 0x2496d56e ) goto L_1001887b0;  /* 0x100188574 */
    goto L_10018851c;  /* 0x100188574 */
    uint64_t v8_85d0 = (0x1e693012 & ~ (0x7a6831a0 / 0x2f509c4c) & ~ 0xfefd8285 - (0xfefd8285 & ~ (0x7a6831a0 / 0x2f509c4c)) & 0xbb238d74) | (0x7a6831a0 / 0x2f509c4c) & ~ 0xfefd8285 - (0xfefd8285 & ~ (0x7a6831a0 / 0x2f509c4c)) & 0xbb238d74 & ~ 0x1e693012;  /* 0x1001885d0 */
    uint64_t v8_85e0 = (v8_85d0 ^ (0x1e693012 & ~ 0xd6db148c) | (0xd6db148c & ~ 0x1e693012)) | ~ (0x7a6831a0 / 0x2f509c4c) & ~ 0xfefd8285 - (0xfefd8285 & ~ (0x7a6831a0 / 0x2f509c4c)) & 0xbb238d74 | ~ 0xd6db148c;  /* 0x1001885e0 */
    *(uint64_t *)(frame + 0x55c) = (v8_85e0 < 0x9f24e5c0 ? 1 : 0);  /* 0x1001885f4 */
    if ((v8_85e0 < 0x9f24e5c0 ) goto L_100188620;  /* 0x10018861c */
    goto L_100188620;  /* 0x10018861c */
    /* 0x100188664: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x54c) = ((0x10933211 & ~ (0x50d37a59 & ~ 0xb69b32b5)) >> 0x3b < 0x1b8438b0 ? 1 : 0);  /* 0x10018867c */
    if (((0x10933211 & ~ (0x50d37a59 & ~ 0xb69b32b5)) >> 0x3b < 0x1b8438b0 ) goto L_100188690;  /* 0x10018868c */
    goto L_100188620;  /* 0x10018868c */
    *(uint64_t *)(frame + 0x52c) = ((0xf9feeeff & ~ 0xe9beea8d) > 0x276f2220 ? 1 : 0);  /* 0x1001886e0 */
    if (((0xf9feeeff & ~ 0xe9beea8d) > 0x276f2220 ) goto L_100188744;  /* 0x1001886f8 */
    goto L_1001886fc;  /* 0x1001886f8 */
    /* 0x100188704: eon w11, w11, w12 */
    /* 0x100188710: eon w11, w11, w14 */
    *(uint64_t *)(frame + 0x51c) = ((0xaf0bef29 | ~ 0x300c1936) + (0x9fe742db & ~ (0xaf0bef29 | ~ 0x300c1936) - 0x9fe742db) != 0x9fcc336a ? 1 : 0);  /* 0x100188730 */
    uint64_t v11_8738 = dispatch_table_1019c25d0[((0xaf0bef29 | ~ 0x300c1936) + (0x9fe742db & ~ (0xaf0bef29 | ~ 0x300c1936) - 0x9fe742db) != 0x9fcc336a ? 1 : 0)];  /* 0x100188738 */
    goto *(v11_8738);  /* unresolved indirect jump */  /* 0x100188740 */
    /* 0x10018874c: eon w11, w11, w12 */
    /* 0x100188758: eon w11, w11, w14 */
    *(uint64_t *)(frame + 0x51c) = ((0xaf0bef29 | ~ 0x300c1936) + (0x9fe742db & ~ (0xaf0bef29 | ~ 0x300c1936) - 0x9fe742db) != 0x9fcc336a ? 1 : 0);  /* 0x100188778 */
    uint64_t v11_8780 = dispatch_table_1019c25d0[((0xaf0bef29 | ~ 0x300c1936) + (0x9fe742db & ~ (0xaf0bef29 | ~ 0x300c1936) - 0x9fe742db) != 0x9fcc336a ? 1 : 0)];  /* 0x100188780 */
    goto *(v11_8780);  /* unresolved indirect jump */  /* 0x100188788 */
    *(uint64_t *)(frame + 0x50c) = (0x1 == 0 ? 1 : 0);  /* 0x10018879c */
    if ((0x1 == 0 ) goto L_1001888e0;  /* 0x1001887ac */
    goto L_1001887b0;  /* 0x1001887ac */
    *(uint64_t *)(frame + 0x50) = ((x25 + 0x1) == 0 ? 1 : 0) | (*(uint64_t *)(frame + 0x50));  /* 0x1001887b0 */
    *(uint64_t *)(frame + 0x59c) = ((0x17fdbfefd & ~ (0x1261bdc6d & ~ 0x79dab299)) > 0xc64bbff7 ? 1 : 0);  /* 0x100188808 */
    if (((0x17fdbfefd & ~ (0x1261bdc6d & ~ 0x79dab299)) > 0xc64bbff7 ) goto L_100188820;  /* 0x10018881c */
    goto L_100188840;  /* 0x10018881c */
    uint64_t t_8824 = (uint64_t)__dyld_get_image_header(0x1, ((x25 + 0x1) == 0 ? 1 : 0) | (*(uint64_t *)(frame + 0x50)), (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)));  /* 0x100188824 */
    uint64_t t_8830 = (uint64_t)__dyld_get_image_name(0x1, ((x25 + 0x1) == 0 ? 1 : 0) | (*(uint64_t *)(frame + 0x50)), (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)));  /* 0x100188830 */
    uint64_t t_883c = sub_10019be10(t_8824, t_8830, (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)), 0xdd5554f4, a4, a5);  /* 0x10018883c */
    uint64_t t_8890 = (uint64_t)__dyld_get_image_header(0x1, t_8830, (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)));  /* 0x100188890 */
    uint64_t t_889c = (uint64_t)__dyld_get_image_name(0x1, t_8830, (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)));  /* 0x10018889c */
    uint64_t t_88a8 = sub_10019be10(t_8890, t_889c, (x21 == (*(uint64_t *)(frame + 0x48)) ? 1 : 0) | (*(uint64_t *)(frame + 0x40)), 0xdd5554f4, a4, a5);  /* 0x1001888a8 */
    *(uint64_t *)(frame + 0x58c) = 0x0;  /* 0x1001888ac */
    goto L_1001888c0;  /* dispatch[0] */  /* 0x1001888bc */
    *(uint64_t *)(frame + 0x57c) = t_88a8;  /* 0x1001888c8 */
    goto *(dispatch_1019c2590[t_88a8]);  /* table 1019c2590, 64 entries; first: 0x100188e40, 0x100188578, 0x100188620, 0x100188620, 0x100188620, 0x100188690 ... */  /* 0x1001888dc */
    *(uint64_t *)(frame + 0x4fc) = t_889c & 0x1;  /* 0x1001888e8 */
    goto *(dispatch_1019c25f0[t_889c & 0x1]);  /* table 1019c25f0, 64 entries; first: 0x100188e40, 0x100188900, 0x10018898c, 0x100188968, 0x1001889bc, 0x10018898c ... */  /* 0x1001888fc */
    *(uint64_t *)(frame + 0x4ec) = 0x1;  /* 0x100188950 */
    goto L_100188968;  /* dispatch[1] */  /* 0x100188964 */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x100188968 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100188968 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x10018896c */
    *(uint64_t *)(0x1) = 0x5;  /* 0x100188974 */
    *(uint64_t *)(frame + 0x4dc) = 0;  /* 0x100188978 */
    goto *(0x800816dc001889bc);  /* unresolved indirect jump */  /* 0x100188988 */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x10018898c */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x10018898c */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x100188990 */
    *(uint64_t *)(0x1) = 0x5;  /* 0x100188998 */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x10018899c */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x10018899c */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x1001889a0 */
    *(uint64_t *)(0x1) = 0x5;  /* 0x1001889a4 */
    *(uint64_t *)(frame + 0x4dc) = 0;  /* 0x1001889a8 */
    goto *(0x800816dc001889bc);  /* unresolved indirect jump */  /* 0x1001889b8 */
    /* 0x100188a08: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4bc) = ((0x4633da12 | ~ 0x4c91d757 + 0x4c91d757) + 0x1 + 0x7037afe1 >> 0x38 > 0x6397f393 ? 1 : 0);  /* 0x100188a20 */
    if (((0x4633da12 | ~ 0x4c91d757 + 0x4c91d757) + 0x1 + 0x7037afe1 >> 0x38 > 0x6397f393 ) goto L_100188c1c;  /* 0x100188a30 */
    goto L_100188c1c;  /* 0x100188a30 */
    uint64_t v12_8a54 = (dispatch_table_1019c2620[((0x4633da12 | ~ 0x4c91d757 + 0x4c91d757) + 0x1 + 0x7037afe1 >> 0x38 > 0x6397f393 ? 1 : 0)]) + (0x27b2a0a0 & ~ 0x9954024a - 0xe699438a);  /* 0x100188a54 */
    /* 0x100188a6c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x26c) = ((v12_8a54 - 0x107327fc) - 0x1019c2620 + 0x107327fc >> 0x3c < 0x7e39f113 ? 1 : 0);  /* 0x100188a90 */
    if (((v12_8a54 - 0x107327fc) - 0x1019c2620 + 0x107327fc >> 0x3c < 0x7e39f113 ) goto L_100188d90;  /* 0x100188aa0 */
    goto L_100188a34;  /* 0x100188aa0 */
    return ((*(uint64_t *)(frame + 0x30)) == 0xd9cbf820 ? 1 : 0);  /* 0x100188ac0 */
    /* 0x100188af0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3ec) = 0x1;  /* 0x100188b08 */
    goto L_100188b1c;  /* dispatch[1] */  /* 0x100188b18 */
    /* 0x100188b84: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3cc) = 0x0;  /* 0x100188b9c */
    uint64_t v14_8bfc = (0x116e5048bf5f5b53 & ~ 0x116e504827035343) * 0x31a6ca05 & ~ (0x3fe9fca4 ^ (0x116e5048bf5f5b53 & ~ 0x116e504827035343) * 0x31a6ca05);  /* 0x100188bfc */
    *(uint64_t *)(frame + 0x3bc) = (v14_8bfc != 0xe6e33727 ? 1 : 0);  /* 0x100188c08 */
    if ((v14_8bfc != 0xe6e33727 ) goto L_100187c08;  /* 0x100188c18 */
    goto L_100188bbc;  /* 0x100188c18 */
    uint64_t v10_8c64 = (0x4f546d58 & ~ 0xd8244469) | 0x3fe9fca4 madd (0x4f546d58 & ~ 0xd8244469) & 0x3fe9fca4 * 0xacff16ab & ~ 0xbe5d4a13 << 0x1;  /* 0x100188c64 */
    uint64_t v10_8c68 = v10_8c64 - (0x4f546d58 & ~ 0xd8244469) | 0x3fe9fca4 madd (0x4f546d58 & ~ 0xd8244469) & 0x3fe9fca4 * 0xacff16ab ^ 0xbe5d4a13;  /* 0x100188c68 */
    *(uint64_t *)(frame + 0x4ac) = (v10_8c68 < 0x81caf809 ? 1 : 0);  /* 0x100188c88 */
    if ((v10_8c68 < 0x81caf809 ) goto L_100188c9c;  /* 0x100188c98 */
    goto L_100188c1c;  /* 0x100188c98 */
    *(uint64_t *)(frame + 0x48c) = 0x1;  /* 0x100188ca8 */
    goto *(0x800816dc00188f08);  /* unresolved indirect jump */  /* 0x100188cb8 */
    *(uint64_t *)(frame + 0x28) = dispatch_table_1019c2630[(v10_8c68 < 0x81caf809 ? 1 : 0)];  /* 0x100188cbc */
    *(uint64_t *)(frame + 0x46c) = 0x800816dc00188f08;  /* 0x100188cc4 */
    goto *(dispatch_1019c2660[0x800816dc00188f08]);  /* table 1019c2660, 64 entries; first: 0x100188cd8, 0x100188d90, 0x100188d20, 0x100188d90, 0x100189030, 0x100189038 ... */  /* 0x100188cd4 */
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)((dispatch_table_1019c2630[(v10_8c68 < 0x81caf809 ? 1 : 0)]) + 0xb8);  /* 0x100188ce4 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)((dispatch_table_1019c2630[(v10_8c68 < 0x81caf809 ? 1 : 0)]) + 0x4);  /* 0x100188cf8 */
    /* 0x100188d04: ccmp w8, w9, #0, ne */
    *(uint64_t *)(frame + 0x43c) = ((*(uint64_t *)((dispatch_table_1019c2630[(v10_8c68 < 0x81caf809 ? 1 : 0)]) + 0x8)) < 0x0 ? 1 : 0);  /* 0x100188d0c */
    uint64_t v8_8d14 = dispatch_table_1019c2670[((*(uint64_t *)((dispatch_table_1019c2630[(v10_8c68 < 0x81caf809 ? 1 : 0)]) + 0x8)) < 0x0 ? 1 : 0)];  /* 0x100188d14 */
    goto *(v8_8d14);  /* unresolved indirect jump */  /* 0x100188d1c */
    *(uint64_t *)(frame + 0x50) = *(uint64_t *)((dispatch_table_1019c2630[(v10_8c68 < 0x81caf809 ? 1 : 0)]) + 0x8);  /* 0x100188d20 */
    uint64_t v8_8d68 = (0x5cb7126d & ~ (0x3cc3a20a & ~ 0x495140e5) | 0xc4e550d6 - (0x3cc3a20a & ~ 0x495140e5) & 0x4ffd5766) | (0x3cc3a20a & ~ 0x495140e5) | 0xc4e550d6 - (0x3cc3a20a & ~ 0x495140e5) & 0x4ffd5766 & ~ 0x5cb7126d;  /* 0x100188d68 */
    *(uint64_t *)(frame + 0x42c) = (v8_8d68 < 0xd0c1481c ? 1 : 0);  /* 0x100188d7c */
    if ((v8_8d68 < 0xd0c1481c ) goto L_100189038;  /* 0x100188d8c */
    goto L_100189030;  /* 0x100188d8c */
    *(uint64_t *)(frame + 0x23c) = 0x1;  /* 0x100188de4 */
    *(uint64_t *)(frame + 0x22c) = ((0xffffffffe935fae5 | ~ 0xa78d28c7) & 0xffffffffefbdfae7 < 0xfe3c90a8 ? 1 : 0);  /* 0x100188e2c */
    if (((0xffffffffe935fae5 | ~ 0xa78d28c7) & 0xffffffffefbdfae7 < 0xfe3c90a8 ) goto L_100188e40;  /* 0x100188e3c */
    goto L_100188e00;  /* 0x100188e3c */
    /* 0x100188e78: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x20c) = 0x0;  /* 0x100188e90 */
    /* 0x100188ec8: eon w14, w14, w9 */
    uint64_t v14_8edc = ((0x341218e8 | ~ 0xa8f6a9d8) + (0x341218e8 | ~ 0xa8f6a9d8) - (0x341218e8 | ~ 0xa8f6a9d8) & ~ 0x59d0be26 | 0x8913e7ca != 0x4d4fe95e ? 1 : 0);  /* 0x100188edc */
    *(uint64_t *)(frame + 0x1fc) = v14_8edc;  /* 0x100188ee0 */
    goto *(dispatch_1019c2820[v14_8edc]);  /* table 1019c2820, 64 entries; first: 0x100188eac, 0x100188aa4, 0x10018a7b0, 0x10018a7fc, 0x10018a84c, 0x10018a7fc ... */  /* 0x100188ef0 */
    _task_info(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), 0x11, frame + 0xe0);  /* 0x100188f04 */
    /* 0x100188f24: umull x8, w8, w9 */
    /* 0x100188f40: umull x8, w8, w9 */
    uint64_t t_8f68 = (uint64_t)_task_info(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), 0x11, frame + 0xe0);  /* 0x100188f68 */
    /* 0x100188f74: ccmp w8, #5, #0, eq */
    /* 0x100188f7c: ccmp w8, #1, #0, eq */
    /* 0x100188f84: ccmp x10, #0, #4, eq */
    *(uint64_t *)(frame + 0x47c) = ((0x0 | ~ 0x2b7f0163) >> 0x3e > 0x33265e8 ? 1 : 0);  /* 0x100188f8c */
    if (((0x0 | ~ 0x2b7f0163) >> 0x3e > 0x33265e8 ) goto L_100188ef4;  /* 0x100188f9c */
    goto L_100188cbc;  /* 0x100188f9c */
    /* 0x100188fe0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3fc) = 0x0;  /* 0x10018901c */
    goto L_100188ac4;  /* dispatch[0] */  /* 0x10018902c */
    __dyld_get_image_header(0x0, 0x11, frame + 0xe0);  /* 0x100189034 */
    __dyld_get_image_header(0x0, 0x11, frame + 0xe0);  /* 0x100189098 */
    *(uint64_t *)(frame + 0x41c) = 0x0;  /* 0x10018909c */
    goto L_100188fa0;  /* dispatch[0] */  /* 0x1001890ac */
    uint64_t v11_90fc = (0x5bc636ab53955b4 & ~ 0x27ae41f3) << 0x1 - 0x5bc636a92971447 - dispatch_table_1019c2690[0x0] + (0x8ec428b7 & ~ 0xb34e71b1) * (0xb34e71b1 & ~ 0x8ec428b7) + dispatch_table_1019c2690[0x0];  /* 0x1001890fc */
    /* 0x100189108: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x6dc) = ((v11_90fc >> 0x3e) > 0xd7f3e2b1 ? 1 : 0);  /* 0x100189128 */
    if (((v11_90fc >> 0x3e) > 0xd7f3e2b1 ) goto L_1001890b0;  /* 0x100189138 */
    goto L_100187fd0;  /* 0x100189138 */
}

// ---- 0x10018913c..0x100190c44 (7874 insns) ----
uint64_t sub_10018913c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x12c0];
    uint64_t r_ab4;
    uint64_t r_ad00;
    uint64_t r_af58;
    uint64_t r_b624;
    uint64_t r_b794;
    uint64_t r_b7c4;
    uint64_t r_ba10;
    uint64_t r_bc18;
    uint64_t r_bcdc;
    uint64_t r_bf5c;
    uint64_t r_c250;
    uint64_t r_c4f4;
    uint64_t r_cd78;
    uint64_t r_ddb8;
    uint64_t r_e540;
    uint64_t r_ef78;
    uint64_t r_f07c;
    uint64_t r_f21c;
    uint64_t r_fa38;
    uint64_t r_fec4;
    uint64_t r_ff94;
    uint64_t t_1fc;
    uint64_t t_210;
    uint64_t t_780;
    uint64_t t_abc;
    uint64_t t_b62c;
    uint64_t t_b7cc;
    uint64_t t_bf64;
    uint64_t t_c258;
    uint64_t t_c778;
    uint64_t t_c790;
    uint64_t t_e548;
    uint64_t t_eb54;
    uint64_t t_ec80;
    uint64_t t_ef80;
    uint64_t t_f084;
    uint64_t t_f224;
    uint64_t t_fecc;
    uint64_t t_ff9c;
    uint64_t v10_308;
    uint64_t v10_b6c;
    uint64_t v10_bf0;
    uint64_t v10_c5cc;
    uint64_t v10_ce08;
    uint64_t v10_ce5c;
    uint64_t v10_d164;
    uint64_t v10_edb0;
    uint64_t v11_7f4;
    uint64_t v11_a08;
    uint64_t v11_c5c0;
    uint64_t v11_e17c;
    uint64_t v11_e424;
    uint64_t v11_e4d8;
    uint64_t v11_e998;
    uint64_t v11_eec8;
    uint64_t v11_f958;
    uint64_t v11_fb74;
    uint64_t v11_fe80;
    uint64_t v11_ff54;
    uint64_t v12_a70;
    uint64_t v12_c65c;
    uint64_t v12_c6e4;
    uint64_t v12_d96c;
    uint64_t v13_7e8;
    uint64_t v13_e418;
    uint64_t v13_fd08;
    uint64_t v14_374;
    uint64_t v14_750;
    uint64_t v14_d6a0;
    uint64_t v14_d9ec;
    uint64_t v14_db54;
    uint64_t v14_dd60;
    uint64_t v14_dda4;
    uint64_t v14_e6d4;
    uint64_t v14_f048;
    uint64_t v14_f570;
    uint64_t v15_1c8;
    uint64_t v15_e054;
    uint64_t v15_f044;
    uint64_t v15_f438;
    uint64_t v15_f5e4;
    uint64_t v15_f6c4;
    uint64_t v15_f8b4;
    uint64_t v15_fbe8;
    uint64_t v16_e9ec;
    uint64_t v20_b768;
    uint64_t v22_980;
    uint64_t v22_d0d8;
    uint64_t v8_294;
    uint64_t v8_544;
    uint64_t v8_838;
    uint64_t v8_840;
    uint64_t v8_85c;
    uint64_t v8_8f0;
    uint64_t v8_a930;
    uint64_t v8_a9ac;
    uint64_t v8_ab00;
    uint64_t v8_abb0;
    uint64_t v8_ac4c;
    uint64_t v8_acd4;
    uint64_t v8_ad3c;
    uint64_t v8_ad84;
    uint64_t v8_ae50;
    uint64_t v8_af1c;
    uint64_t v8_b358;
    uint64_t v8_b3e8;
    uint64_t v8_b5a8;
    uint64_t v8_b670;
    uint64_t v8_b838;
    uint64_t v8_b900;
    uint64_t v8_b9ec;
    uint64_t v8_ba94;
    uint64_t v8_baa4;
    uint64_t v8_bd50;
    uint64_t v8_c0c0;
    uint64_t v8_c1c4;
    uint64_t v8_c230;
    uint64_t v8_c328;
    uint64_t v8_c38c;
    uint64_t v8_c39c;
    uint64_t v8_c400;
    uint64_t v8_c4c0;
    uint64_t v8_c768;
    uint64_t v8_c888;
    uint64_t v8_c968;
    uint64_t v8_c978;
    uint64_t v8_c9f0;
    uint64_t v8_cc94;
    uint64_t v8_cce0;
    uint64_t v8_cd14;
    uint64_t v8_d170;
    uint64_t v8_d1d4;
    uint64_t v8_d3f0;
    uint64_t v8_da50;
    uint64_t v8_e8ec;
    uint64_t v8_ef4c;
    uint64_t v8_f0c8;
    uint64_t v8_f178;
    uint64_t v9_314;
    uint64_t v9_a924;
    uint64_t v9_a9a0;
    uint64_t v9_b34c;
    uint64_t v9_bf4;
    uint64_t v9_c4bc;
    uint64_t v9_d7e4;
    uint64_t v9_d970;
    uint64_t v9_e670;
    uint64_t v9_e684;
    uint64_t v9_ed68;
    uint64_t v9_edbc;
    uint64_t v9_f4bc;
    uint64_t v9_f9dc;
L_10018913c:;
    *(uint64_t *)(frame + 0xc1ffffa0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100189174 */
    *(uint64_t *)(frame + 0xc2000f98) = 0x1019c2830;  /* 0x100189184 */
    *(uint64_t *)(frame + 0xc1ffff94) = 0x0;  /* 0x1001891b8 */
    *(uint64_t *)(frame + 0xc2000f88) = 0x1019c2840;  /* 0x1001891bc */
    *(uint64_t *)(frame + 0xc2000f78) = 0x1019560e0;  /* 0x1001891c8 */
    *(uint64_t *)(frame + 0xc1ffff74) = 0x662b;  /* 0x1001891d0 */
    *(uint64_t *)(frame + 0xc2000f68) = 0x1019560e0;  /* 0x1001891d4 */
    *(uint64_t *)(frame + 0xc1ffff64) = 0x662c;  /* 0x1001891dc */
    *(uint64_t *)(frame + 0xc2000f58) = 0x1019c2850;  /* 0x1001891e8 */
    *(uint64_t *)(frame + 0xc2000f48) = 0x1019c2860;  /* 0x1001891f4 */
    *(uint64_t *)(frame + 0xc2000f38) = 0x1019c2870;  /* 0x100189200 */
    *(uint64_t *)(frame + 0xc2000f28) = 0x1019560e0;  /* 0x100189204 */
    *(uint64_t *)(frame + 0xc1ffff24) = 0x6630;  /* 0x10018920c */
    *(uint64_t *)(frame + 0xc2000f18) = 0x1019c2880;  /* 0x100189218 */
    *(uint64_t *)(frame + 0xc2000f08) = 0x1019c2890;  /* 0x100189224 */
    *(uint64_t *)(frame + 0xc2000ef8) = 0x1019560e0;  /* 0x100189228 */
    *(uint64_t *)(frame + 0xc2000ef4) = 0x6633;  /* 0x100189230 */
    *(uint64_t *)(frame + 0xc2000ee8) = 0x1019c28a0;  /* 0x10018923c */
    *(uint64_t *)(frame + 0xc2000ed8) = 0x1019c28b0;  /* 0x100189248 */
    *(uint64_t *)(frame + 0xc2000ec8) = 0x1019560e0;  /* 0x10018924c */
    *(uint64_t *)(frame + 0xc2000ec4) = 0x6636;  /* 0x100189254 */
    *(uint64_t *)(frame + 0xc2000eb8) = 0x1019c28c0;  /* 0x100189260 */
    *(uint64_t *)(frame + 0xc2000ea8) = 0x1019c28d0;  /* 0x10018926c */
    *(uint64_t *)(frame + 0xc2000e98) = 0x1019560e0;  /* 0x100189270 */
    *(uint64_t *)(frame + 0xc2000e94) = 0x6639;  /* 0x100189278 */
    *(uint64_t *)(frame + 0xc2000e88) = 0x1019560e0;  /* 0x10018927c */
    *(uint64_t *)(frame + 0xc2000e84) = 0x663a;  /* 0x100189284 */
    *(uint64_t *)(frame + 0xc2000e78) = 0x1019c28e0;  /* 0x100189290 */
    *(uint64_t *)(frame + 0xc2000e68) = 0x1019c28f0;  /* 0x10018929c */
    *(uint64_t *)(frame + 0xc2000e58) = 0x1019c2900;  /* 0x1001892a8 */
    *(uint64_t *)(frame + 0xc2000e48) = 0x1019c2910;  /* 0x1001892b4 */
    *(uint64_t *)(frame + 0xc2000e38) = 0x1019560e0;  /* 0x1001892b8 */
    *(uint64_t *)(frame + 0xc2000e34) = 0x6640;  /* 0x1001892c0 */
    *(uint64_t *)(frame + 0xc2000e28) = 0x1019c2920;  /* 0x1001892cc */
    *(uint64_t *)(frame + 0xc2000e18) = 0x1019c2930;  /* 0x1001892d8 */
    *(uint64_t *)(frame + 0xc2000e08) = 0x1019560e0;  /* 0x1001892dc */
    *(uint64_t *)(frame + 0xc2000e04) = 0x6643;  /* 0x1001892e4 */
    *(uint64_t *)(frame + 0xc2000df8) = 0x1019c2940;  /* 0x1001892f0 */
    *(uint64_t *)(frame + 0xc2000de8) = 0x1019c2950;  /* 0x1001892fc */
    *(uint64_t *)(frame + 0xc2000dd8) = 0x1019560e0;  /* 0x100189300 */
    *(uint64_t *)(frame + 0xc2000dd4) = 0x6647;  /* 0x100189308 */
    *(uint64_t *)(frame + 0xc2000dc8) = 0x1019c2960;  /* 0x100189314 */
    *(uint64_t *)(frame + 0xc2000db8) = 0x1019c2970;  /* 0x100189320 */
    *(uint64_t *)(frame + 0xc2000da8) = 0x1019560e0;  /* 0x100189324 */
    *(uint64_t *)(frame + 0xc2000da4) = 0x664a;  /* 0x10018932c */
    *(uint64_t *)(frame + 0xc2000d98) = 0x1019560e0;  /* 0x100189330 */
    *(uint64_t *)(frame + 0xc2000d94) = 0x664c;  /* 0x100189338 */
    *(uint64_t *)(frame + 0xc2000d88) = 0x1019c2980;  /* 0x100189344 */
    *(uint64_t *)(frame + 0xc2000d78) = 0x1019c2990;  /* 0x100189350 */
    *(uint64_t *)(frame + 0xc2000d68) = 0x1019560e0;  /* 0x100189354 */
    *(uint64_t *)(frame + 0xc2000d64) = 0x664f;  /* 0x10018935c */
    *(uint64_t *)(frame + 0xc2000d58) = 0x1019c29a0;  /* 0x100189368 */
    *(uint64_t *)(frame + 0xc2000d48) = 0x1019c29b0;  /* 0x100189374 */
    *(uint64_t *)(frame + 0xc2000d38) = 0x1019560e0;  /* 0x100189378 */
    *(uint64_t *)(frame + 0xc2000d34) = 0x6653;  /* 0x100189380 */
    *(uint64_t *)(frame + 0xc2000d28) = 0x1019c29c0;  /* 0x10018938c */
    *(uint64_t *)(frame + 0xc2000d18) = 0x1019c29d0;  /* 0x100189398 */
    *(uint64_t *)(frame + 0xc2000d08) = 0x1019560e0;  /* 0x10018939c */
    *(uint64_t *)(frame + 0xc2000d04) = 0x6656;  /* 0x1001893a4 */
    *(uint64_t *)(frame + 0xc2000cf8) = 0x1019c29e0;  /* 0x1001893b0 */
    *(uint64_t *)(frame + 0xc2000ce8) = 0x1019c29f0;  /* 0x1001893bc */
    *(uint64_t *)(frame + 0xc2000cd8) = 0x1019c2a00;  /* 0x1001893c8 */
    *(uint64_t *)(frame + 0xc2000cc8) = 0x1019c2a10;  /* 0x1001893d4 */
    *(uint64_t *)(frame + 0xc2000cb8) = 0x1019c2a20;  /* 0x1001893e0 */
    *(uint64_t *)(frame + 0xc2000ca8) = 0x1019560e0;  /* 0x1001893e4 */
    *(uint64_t *)(frame + 0xc2000ca4) = 0x665c;  /* 0x1001893ec */
    *(uint64_t *)(frame + 0xc2000c98) = 0x1019c2a30;  /* 0x1001893f8 */
    *(uint64_t *)(frame + 0xc2000c88) = 0x1019c2a40;  /* 0x100189404 */
    *(uint64_t *)(frame + 0xc2000c78) = 0x1019560e0;  /* 0x100189408 */
    *(uint64_t *)(frame + 0xc2000c74) = 0x6660;  /* 0x100189410 */
    *(uint64_t *)(frame + 0xc2000c68) = 0x1019c2a50;  /* 0x10018941c */
    *(uint64_t *)(frame + 0xc2000c58) = 0x1019c2a60;  /* 0x100189428 */
    *(uint64_t *)(frame + 0xc2000c48) = 0x1019c2a70;  /* 0x100189434 */
    *(uint64_t *)(frame + 0xc2000c38) = 0x1019560e0;  /* 0x100189438 */
    *(uint64_t *)(frame + 0xc2000c34) = 0x6664;  /* 0x100189440 */
    *(uint64_t *)(frame + 0xc2000c28) = 0x1019c2a80;  /* 0x10018944c */
    *(uint64_t *)(frame + 0xc2000c18) = 0x1019c2a90;  /* 0x100189458 */
    *(uint64_t *)(frame + 0xc2000c08) = 0x1019560e0;  /* 0x10018945c */
    *(uint64_t *)(frame + 0xc2000c04) = 0x6667;  /* 0x100189464 */
    *(uint64_t *)(frame + 0xc2000bf8) = 0x1019c2aa0;  /* 0x100189470 */
    *(uint64_t *)(frame + 0xc2000be8) = 0x1019c2ab0;  /* 0x10018947c */
    *(uint64_t *)(frame + 0xc2000bd8) = 0x1019560e0;  /* 0x100189480 */
    *(uint64_t *)(frame + 0xc2000bd4) = 0x67b4;  /* 0x100189488 */
    *(uint64_t *)(frame + 0xc2000bc8) = 0x1019560e0;  /* 0x10018948c */
    *(uint64_t *)(frame + 0xc2000bc4) = 0x666b;  /* 0x100189494 */
    *(uint64_t *)(frame + 0xc2000bb8) = 0x1019c2ac0;  /* 0x1001894a0 */
    *(uint64_t *)(frame + 0xc2000ba8) = 0x1019c2ad0;  /* 0x1001894ac */
    *(uint64_t *)(frame + 0xc2000b98) = 0x1019560e0;  /* 0x1001894b0 */
    *(uint64_t *)(frame + 0xc2000b94) = 0x67b3;  /* 0x1001894b8 */
    *(uint64_t *)(frame + 0xc2000b88) = 0x1019560e0;  /* 0x1001894bc */
    *(uint64_t *)(frame + 0xc2000b84) = 0x666f;  /* 0x1001894c4 */
    *(uint64_t *)(frame + 0xc2000b78) = 0x1019c2ae0;  /* 0x1001894d0 */
    *(uint64_t *)(frame + 0xc2000b68) = 0x1019c2af0;  /* 0x1001894dc */
    *(uint64_t *)(frame + 0xc2000b58) = 0x1019560e0;  /* 0x1001894e0 */
    *(uint64_t *)(frame + 0xc2000b54) = 0x6677;  /* 0x1001894e8 */
    *(uint64_t *)(frame + 0xc2000b48) = 0x1019560e0;  /* 0x1001894ec */
    *(uint64_t *)(frame + 0xc2000b44) = 0x6673;  /* 0x1001894f4 */
    *(uint64_t *)(frame + 0xc2000b38) = 0x1019c2b00;  /* 0x100189500 */
    *(uint64_t *)(frame + 0xc2000b28) = 0x1019c2b10;  /* 0x10018950c */
    *(uint64_t *)(frame + 0xc2000b18) = 0x1019560e0;  /* 0x100189510 */
    *(uint64_t *)(frame + 0xc2000b14) = 0x6676;  /* 0x100189518 */
    *(uint64_t *)(frame + 0xc2000b08) = 0x1019560e0;  /* 0x10018951c */
    *(uint64_t *)(frame + 0xc2000b04) = 0x6677;  /* 0x100189520 */
    *(uint64_t *)(frame + 0xc2000af8) = 0x1019560e0;  /* 0x100189524 */
    *(uint64_t *)(frame + 0xc2000af4) = 0x67b3;  /* 0x100189528 */
    *(uint64_t *)(frame + 0xc2000ae8) = 0x1019560e0;  /* 0x10018952c */
    *(uint64_t *)(frame + 0xc2000ae4) = 0x6679;  /* 0x100189534 */
    *(uint64_t *)(frame + 0xc2000ad8) = 0x1019c2b20;  /* 0x100189548 */
    *(uint64_t *)(frame + 0xc2000ac8) = 0x1019c2b30;  /* 0x10018954c */
    *(uint64_t *)(frame + 0xc2000ab8) = 0x1019560e0;  /* 0x100189550 */
    *(uint64_t *)(frame + 0xc2000ab4) = 0x67b2;  /* 0x100189558 */
    *(uint64_t *)(frame + 0xc2000aa8) = 0x1019560e0;  /* 0x10018955c */
    *(uint64_t *)(frame + 0xc2000aa4) = 0x667d;  /* 0x100189564 */
    *(uint64_t *)(frame + 0xc2000a98) = 0x1019c2b40;  /* 0x100189578 */
    *(uint64_t *)(frame + 0xc2000a88) = 0x1019c2b50;  /* 0x10018957c */
    *(uint64_t *)(frame + 0xc2000a78) = 0x1019560e0;  /* 0x100189580 */
    *(uint64_t *)(frame + 0xc2000a74) = 0x6680;  /* 0x100189590 */
    *(uint64_t *)(frame + 0xc2000a68) = 0x1019c2b60;  /* 0x100189594 */
    *(uint64_t *)(frame + 0xc2000a58) = 0x1019c2b70;  /* 0x1001895a0 */
    *(uint64_t *)(frame + 0xc2000a48) = 0x1019560e0;  /* 0x1001895a4 */
    *(uint64_t *)(frame + 0xc2000a44) = 0x6684;  /* 0x1001895ac */
    *(uint64_t *)(frame + 0xc2000a38) = 0x1019c2b80;  /* 0x1001895c0 */
    *(uint64_t *)(frame + 0xc2000a28) = 0x1019c2b90;  /* 0x1001895c4 */
    *(uint64_t *)(frame + 0xc2000a18) = 0x1019560e0;  /* 0x1001895c8 */
    *(uint64_t *)(frame + 0xc2000a14) = 0x6687;  /* 0x1001895d0 */
    *(uint64_t *)(frame + 0xc2000a08) = 0x1019560e0;  /* 0x1001895d4 */
    *(uint64_t *)(frame + 0xc2000a04) = 0x6689;  /* 0x1001895dc */
    *(uint64_t *)(frame + 0xc20009f8) = 0x1019c2ba0;  /* 0x1001895f0 */
    *(uint64_t *)(frame + 0xc20009e8) = 0x1019c2bb0;  /* 0x1001895f4 */
    *(uint64_t *)(frame + 0xc20009d8) = 0x1019560e0;  /* 0x1001895f8 */
    *(uint64_t *)(frame + 0xc20009d4) = 0x668c;  /* 0x100189600 */
    *(uint64_t *)(frame + 0xc20009c8) = 0x1019560e0;  /* 0x100189604 */
    *(uint64_t *)(frame + 0xc20009c4) = 0x668e;  /* 0x10018960c */
    *(uint64_t *)(frame + 0xc20009b8) = 0x1019c2bc0;  /* 0x100189620 */
    *(uint64_t *)(frame + 0xc20009a8) = 0x1019c2bd0;  /* 0x100189624 */
    *(uint64_t *)(frame + 0xc2000998) = 0x1019560e0;  /* 0x100189628 */
    *(uint64_t *)(frame + 0xc2000994) = 0x6691;  /* 0x100189638 */
    *(uint64_t *)(frame + 0xc2000988) = 0x1019c2be0;  /* 0x10018963c */
    *(uint64_t *)(frame + 0xc2000978) = 0x1019c2bf0;  /* 0x100189650 */
    *(uint64_t *)(frame + 0xc2000968) = 0x1019c2c00;  /* 0x100189654 */
    *(uint64_t *)(frame + 0xc2000958) = 0x1019560e0;  /* 0x100189658 */
    *(uint64_t *)(frame + 0xc2000954) = 0x6695;  /* 0x100189668 */
    *(uint64_t *)(frame + 0xc2000948) = 0x1019c2c10;  /* 0x10018966c */
    *(uint64_t *)(frame + 0xc2000938) = 0x1019c2c20;  /* 0x100189678 */
    *(uint64_t *)(frame + 0xc2000928) = 0x1019560e0;  /* 0x10018967c */
    *(uint64_t *)(frame + 0xc2000924) = 0x67b2;  /* 0x100189680 */
    *(uint64_t *)(frame + 0xc2000918) = 0x1019560e0;  /* 0x100189684 */
    *(uint64_t *)(frame + 0xc2000914) = 0x6699;  /* 0x10018968c */
    *(uint64_t *)(frame + 0xc2000908) = 0x1019560e0;  /* 0x100189690 */
    *(uint64_t *)(frame + 0xc2000904) = 0x67ac;  /* 0x100189698 */
    *(uint64_t *)(frame + 0xc20008f8) = 0x1019560e0;  /* 0x10018969c */
    *(uint64_t *)(frame + 0xc20008f4) = 0x669b;  /* 0x1001896a4 */
    *(uint64_t *)(frame + 0xc20008e8) = 0x1019c2c30;  /* 0x1001896b0 */
    *(uint64_t *)(frame + 0xc20008d8) = 0x1019c2c40;  /* 0x1001896bc */
    *(uint64_t *)(frame + 0xc20008c8) = 0x1019560e0;  /* 0x1001896c0 */
    *(uint64_t *)(frame + 0xc20008c4) = 0x669e;  /* 0x1001896c8 */
    *(uint64_t *)(frame + 0xc20008b8) = 0x1019c2c50;  /* 0x1001896d4 */
    *(uint64_t *)(frame + 0xc20008a8) = 0x1019c2c60;  /* 0x1001896e0 */
    *(uint64_t *)(frame + 0xc2000898) = 0x1019560e0;  /* 0x1001896e4 */
    *(uint64_t *)(frame + 0xc2000894) = 0x67ac;  /* 0x1001896e8 */
    *(uint64_t *)(frame + 0xc2000888) = 0x1019c2c70;  /* 0x1001896f4 */
    *(uint64_t *)(frame + 0xc2000878) = 0x1019c2c80;  /* 0x100189700 */
    *(uint64_t *)(frame + 0xc2000868) = 0x1019560e0;  /* 0x100189704 */
    *(uint64_t *)(frame + 0xc2000864) = 0x66a4;  /* 0x10018970c */
    *(uint64_t *)(frame + 0xc2000858) = 0x1019c2c90;  /* 0x100189718 */
    *(uint64_t *)(frame + 0xc2000848) = 0x1019c2ca0;  /* 0x100189724 */
    *(uint64_t *)(frame + 0xc2000838) = 0x1019560e0;  /* 0x100189728 */
    *(uint64_t *)(frame + 0xc2000834) = 0x66a7;  /* 0x100189730 */
    *(uint64_t *)(frame + 0xc2000828) = 0x1019c2cb0;  /* 0x10018973c */
    *(uint64_t *)(frame + 0xc2000818) = 0x1019c2cc0;  /* 0x100189748 */
    *(uint64_t *)(frame + 0xc2000808) = 0x1019c2cd0;  /* 0x100189754 */
    *(uint64_t *)(frame + 0xc20007f8) = 0x1019c2ce0;  /* 0x100189760 */
    *(uint64_t *)(frame + 0xc20007e8) = 0x1019560e0;  /* 0x100189764 */
    *(uint64_t *)(frame + 0xc20007e4) = 0x66ad;  /* 0x10018976c */
    *(uint64_t *)(frame + 0xc20007d8) = 0x1019c2cf0;  /* 0x100189778 */
    *(uint64_t *)(frame + 0xc20007c8) = 0x1019c2d00;  /* 0x100189784 */
    *(uint64_t *)(frame + 0xc20007b8) = 0x1019c2d10;  /* 0x100189790 */
    *(uint64_t *)(frame + 0xc20007a8) = 0x1019c2d20;  /* 0x10018979c */
    *(uint64_t *)(frame + 0xc2000798) = 0x1019c2d30;  /* 0x1001897a8 */
    *(uint64_t *)(frame + 0xc2000788) = 0x1019560e0;  /* 0x1001897ac */
    *(uint64_t *)(frame + 0xc2000784) = 0x66b3;  /* 0x1001897b4 */
    *(uint64_t *)(frame + 0xc2000778) = 0x1019c2d40;  /* 0x1001897c0 */
    *(uint64_t *)(frame + 0xc2000768) = 0x1019c2d50;  /* 0x1001897cc */
    *(uint64_t *)(frame + 0xc2000758) = 0x1019560e0;  /* 0x1001897d0 */
    *(uint64_t *)(frame + 0xc2000754) = 0x66b6;  /* 0x1001897d8 */
    *(uint64_t *)(frame + 0xc2000748) = 0x1019c2d60;  /* 0x1001897e4 */
    *(uint64_t *)(frame + 0xc2000738) = 0x1019c2d70;  /* 0x1001897f0 */
    *(uint64_t *)(frame + 0xc2000728) = 0x1019560e0;  /* 0x1001897f4 */
    *(uint64_t *)(frame + 0xc2000724) = 0x66b9;  /* 0x1001897fc */
    *(uint64_t *)(frame + 0xc2000718) = 0x1019c2d80;  /* 0x100189808 */
    *(uint64_t *)(frame + 0xc2000708) = 0x1019c2d90;  /* 0x100189814 */
    *(uint64_t *)(frame + 0xc20006f8) = 0x1019560e0;  /* 0x100189818 */
    *(uint64_t *)(frame + 0xc20006f4) = 0x66bc;  /* 0x100189820 */
    *(uint64_t *)(frame + 0xc20006e8) = 0x1019c2da0;  /* 0x10018982c */
    *(uint64_t *)(frame + 0xc20006d8) = 0x1019c2db0;  /* 0x100189838 */
    *(uint64_t *)(frame + 0xc20006c8) = 0x1019c2dc0;  /* 0x100189844 */
    *(uint64_t *)(frame + 0xc20006b8) = 0x1019c2dd0;  /* 0x100189850 */
    *(uint64_t *)(frame + 0xc20006a8) = 0x1019c2de0;  /* 0x10018985c */
    *(uint64_t *)(frame + 0xc2000698) = 0x1019560e0;  /* 0x100189860 */
    *(uint64_t *)(frame + 0xc2000694) = 0x66c3;  /* 0x100189868 */
    *(uint64_t *)(frame + 0xc2000688) = 0x1019560e0;  /* 0x10018986c */
    *(uint64_t *)(frame + 0xc2000684) = 0x66c4;  /* 0x100189874 */
    *(uint64_t *)(frame + 0xc2000678) = 0x1019c2df0;  /* 0x100189880 */
    *(uint64_t *)(frame + 0xc2000668) = 0x1019c2e00;  /* 0x10018988c */
    *(uint64_t *)(frame + 0xc2000658) = 0x1019c2e10;  /* 0x100189898 */
    *(uint64_t *)(frame + 0xc2000648) = 0x1019c2e20;  /* 0x1001898a4 */
    *(uint64_t *)(frame + 0xc2000638) = 0x1019560e0;  /* 0x1001898a8 */
    *(uint64_t *)(frame + 0xc2000634) = 0x66ca;  /* 0x1001898b0 */
    *(uint64_t *)(frame + 0xc2000628) = 0x1019560e0;  /* 0x1001898b4 */
    *(uint64_t *)(frame + 0xc2000624) = 0x66cb;  /* 0x1001898bc */
    *(uint64_t *)(frame + 0xc2000618) = 0x1019c2e30;  /* 0x1001898c8 */
    *(uint64_t *)(frame + 0xc2000608) = 0x1019c2e40;  /* 0x1001898d4 */
    *(uint64_t *)(frame + 0xc20005f8) = 0x1019c2e50;  /* 0x1001898e0 */
    *(uint64_t *)(frame + 0xc20005e8) = 0x1019560e0;  /* 0x1001898e4 */
    *(uint64_t *)(frame + 0xc20005e4) = 0x66cf;  /* 0x1001898ec */
    *(uint64_t *)(frame + 0xc20005d8) = 0x1019c2e60;  /* 0x1001898f8 */
    *(uint64_t *)(frame + 0xc20005c8) = 0x1019c2e70;  /* 0x100189904 */
    *(uint64_t *)(frame + 0xc20005b8) = 0x1019c2e80;  /* 0x100189910 */
    *(uint64_t *)(frame + 0xc20005a8) = 0x1019c2e90;  /* 0x10018991c */
    *(uint64_t *)(frame + 0xc2000598) = 0x1019560e0;  /* 0x100189920 */
    *(uint64_t *)(frame + 0xc2000594) = 0x66d5;  /* 0x100189928 */
    *(uint64_t *)(frame + 0xc2000588) = 0x1019c2ea0;  /* 0x100189934 */
    *(uint64_t *)(frame + 0xc2000578) = 0x1019c2eb0;  /* 0x100189940 */
    *(uint64_t *)(frame + 0xc2000568) = 0x1019560e0;  /* 0x100189944 */
    *(uint64_t *)(frame + 0xc2000564) = 0x66d8;  /* 0x10018994c */
    *(uint64_t *)(frame + 0xc2000558) = 0x1019c2ec0;  /* 0x100189958 */
    *(uint64_t *)(frame + 0xc2000548) = 0x1019c2ed0;  /* 0x100189964 */
    *(uint64_t *)(frame + 0xc2000538) = 0x1019c2ee0;  /* 0x100189970 */
    *(uint64_t *)(frame + 0xc2000528) = 0x1019560e0;  /* 0x100189974 */
    *(uint64_t *)(frame + 0xc2000524) = 0x66dc;  /* 0x10018997c */
    *(uint64_t *)(frame + 0xc2000518) = 0x1019c2ef0;  /* 0x100189988 */
    *(uint64_t *)(frame + 0xc2000508) = 0x1019c2f00;  /* 0x100189994 */
    *(uint64_t *)(frame + 0xc20004f8) = 0x1019560e0;  /* 0x100189998 */
    *(uint64_t *)(frame + 0xc20004f4) = 0x67a8;  /* 0x1001899a0 */
    *(uint64_t *)(frame + 0xc20004e8) = 0x1019560e0;  /* 0x1001899a4 */
    *(uint64_t *)(frame + 0xc20004e4) = 0x66e0;  /* 0x1001899ac */
    *(uint64_t *)(frame + 0xc20004d8) = 0x1019560e0;  /* 0x1001899b0 */
    *(uint64_t *)(frame + 0xc20004d4) = 0x67a8;  /* 0x1001899b4 */
    *(uint64_t *)(frame + 0xc20004c8) = 0x1019560e0;  /* 0x1001899b8 */
    *(uint64_t *)(frame + 0xc20004c4) = 0x66e2;  /* 0x1001899c8 */
    *(uint64_t *)(frame + 0xc20004b8) = 0x1019c2f10;  /* 0x1001899cc */
    *(uint64_t *)(frame + 0xc20004a8) = 0x1019c2f20;  /* 0x1001899d8 */
    *(uint64_t *)(frame + 0xc2000498) = 0x1019560e0;  /* 0x1001899dc */
    *(uint64_t *)(frame + 0xc2000478) = 0x1019c2f30;  /* 0x1001899e8 */
    *(uint64_t *)(frame + 0xc2000468) = 0x1019c2f40;  /* 0x1001899f4 */
    *(uint64_t *)(frame + 0xc2000458) = 0x1019c2f50;  /* 0x100189a00 */
    *(uint64_t *)(frame + 0xc2000448) = 0x1019c2f60;  /* 0x100189a0c */
    *(uint64_t *)(frame + 0xc1fffae4) = 0x6791;  /* 0x100189a34 */
    *(uint64_t *)(frame + 0xc1fffa98) = 0x1019c3590;  /* 0x100189a44 */
    *(uint64_t *)(frame + 0xc1fffa88) = 0x1019c35a0;  /* 0x100189a50 */
    *(uint64_t *)(frame + 0xc1fffa78) = 0x1019560e0;  /* 0x100189a54 */
    *(uint64_t *)(frame + 0xc1fffaa4) = 0x6795;  /* 0x100189a5c */
    *(uint64_t *)(frame + 0xc1fffab4) = 0x67ab;  /* 0x100189a68 */
    *(uint64_t *)(frame + 0xc1fffaa8) = 0x1019560e0;  /* 0x100189a6c */
    *(uint64_t *)(frame + 0xc2000494) = 0x67a8;  /* 0x100189a70 */
    *(uint64_t *)(frame + 0xc1fffad8) = 0x1019c3570;  /* 0x100189a74 */
    *(uint64_t *)(frame + 0xc1fffac8) = 0x1019c3580;  /* 0x100189a80 */
    *(uint64_t *)(frame + 0xc1fffab8) = 0x1019560e0;  /* 0x100189a84 */
    *(uint64_t *)(frame + 0xc1fffaf4) = 0x6790;  /* 0x100189a8c */
    *(uint64_t *)(frame + 0xc1fffaf8) = 0x1019560e0;  /* 0x100189a98 */
    *(uint64_t *)(frame + 0xc1fffae8) = 0x1019560e0;  /* 0x100189a9c */
    *(uint64_t *)(frame + 0xc1fffb98) = 0x1019c3500;  /* 0x100189aa0 */
    *(uint64_t *)(frame + 0xc1fffb34) = 0x678c;  /* 0x100189aa8 */
    *(uint64_t *)(frame + 0xc1fffb08) = 0x1019560e0;  /* 0x100189aac */
    *(uint64_t *)(frame + 0xc1fffb04) = 0x678f;  /* 0x100189ab4 */
    *(uint64_t *)(frame + 0xc1fffb28) = 0x1019c3550;  /* 0x100189ac0 */
    *(uint64_t *)(frame + 0xc1fffb18) = 0x1019c3560;  /* 0x100189acc */
    *(uint64_t *)(frame + 0xc1fffb74) = 0x6788;  /* 0x100189ad4 */
    *(uint64_t *)(frame + 0xc1fffb48) = 0x1019c3540;  /* 0x100189ae0 */
    *(uint64_t *)(frame + 0xc1fffb38) = 0x1019560e0;  /* 0x100189ae4 */
    *(uint64_t *)(frame + 0xc1fffb68) = 0x1019c3520;  /* 0x100189af0 */
    *(uint64_t *)(frame + 0xc1fffb58) = 0x1019c3530;  /* 0x100189afc */
    *(uint64_t *)(frame + 0xc1fffb88) = 0x1019c3510;  /* 0x100189b08 */
    *(uint64_t *)(frame + 0xc1fffb78) = 0x1019560e0;  /* 0x100189b14 */
    *(uint64_t *)(frame + 0xc1fffc54) = 0x67ab;  /* 0x100189b18 */
    *(uint64_t *)(frame + 0xc1fffbb8) = 0x1019c34e0;  /* 0x100189b1c */
    *(uint64_t *)(frame + 0xc1fffba8) = 0x1019c34f0;  /* 0x100189b28 */
    *(uint64_t *)(frame + 0xc1fffbd4) = 0x6781;  /* 0x100189b30 */
    *(uint64_t *)(frame + 0xc1fffbc8) = 0x1019c34d0;  /* 0x100189b3c */
    *(uint64_t *)(frame + 0xc1fffc28) = 0x1019c3490;  /* 0x100189b48 */
    *(uint64_t *)(frame + 0xc1fffbf8) = 0x1019c34b0;  /* 0x100189b4c */
    *(uint64_t *)(frame + 0xc1fffbe8) = 0x1019c34c0;  /* 0x100189b58 */
    *(uint64_t *)(frame + 0xc1fffbd8) = 0x1019560e0;  /* 0x100189b5c */
    *(uint64_t *)(frame + 0xc1fffc18) = 0x1019c34a0;  /* 0x100189b68 */
    *(uint64_t *)(frame + 0xc1fffc08) = 0x1019560e0;  /* 0x100189b6c */
    *(uint64_t *)(frame + 0xc1fffc04) = 0x677e;  /* 0x100189b74 */
    *(uint64_t *)(frame + 0xc1fffc48) = 0x1019560e0;  /* 0x100189b78 */
    *(uint64_t *)(frame + 0xc1fffc44) = 0x677a;  /* 0x100189b80 */
    *(uint64_t *)(frame + 0xc1fffc38) = 0x1019560e0;  /* 0x100189b84 */
    *(uint64_t *)(frame + 0xc1fffc34) = 0x677b;  /* 0x100189b8c */
    *(uint64_t *)(frame + 0xc1fffc64) = 0x6778;  /* 0x100189b98 */
    *(uint64_t *)(frame + 0xc1fffc68) = 0x1019560e0;  /* 0x100189ba0 */
    *(uint64_t *)(frame + 0xc1fffc58) = 0x1019560e0;  /* 0x100189ba4 */
    *(uint64_t *)(frame + 0xc1fffca4) = 0x6779;  /* 0x100189ba8 */
    *(uint64_t *)(frame + 0xc1fffc74) = 0x6777;  /* 0x100189bb0 */
    *(uint64_t *)(frame + 0xc1fffc78) = 0x1019560e0;  /* 0x100189bbc */
    *(uint64_t *)(frame + 0xc1fffc98) = 0x1019c3470;  /* 0x100189bc0 */
    *(uint64_t *)(frame + 0xc1fffc88) = 0x1019c3480;  /* 0x100189bcc */
    *(uint64_t *)(frame + 0xc1fffcc8) = 0x1019c3450;  /* 0x100189bd8 */
    *(uint64_t *)(frame + 0xc1fffcb8) = 0x1019c3460;  /* 0x100189be4 */
    *(uint64_t *)(frame + 0xc1fffca8) = 0x1019560e0;  /* 0x100189bec */
    *(uint64_t *)(frame + 0xc1fffd64) = 0x6768;  /* 0x100189bf0 */
    *(uint64_t *)(frame + 0xc1fffd04) = 0x676e;  /* 0x100189bf8 */
    *(uint64_t *)(frame + 0xc1fffcd8) = 0x1019560e0;  /* 0x100189bfc */
    *(uint64_t *)(frame + 0xc1fffcd4) = 0x6771;  /* 0x100189c04 */
    *(uint64_t *)(frame + 0xc1fffcf8) = 0x1019c3430;  /* 0x100189c10 */
    *(uint64_t *)(frame + 0xc1fffce8) = 0x1019c3440;  /* 0x100189c1c */
    *(uint64_t *)(frame + 0xc1fffd18) = 0x1019c3420;  /* 0x100189c28 */
    *(uint64_t *)(frame + 0xc1fffd08) = 0x1019560e0;  /* 0x100189c34 */
    *(uint64_t *)(frame + 0xc1fffd58) = 0x1019c33f0;  /* 0x100189c38 */
    *(uint64_t *)(frame + 0xc1fffd38) = 0x1019560e0;  /* 0x100189c3c */
    *(uint64_t *)(frame + 0xc1fffd34) = 0x679b;  /* 0x100189c40 */
    *(uint64_t *)(frame + 0xc1fffd28) = 0x1019c3410;  /* 0x100189c4c */
    *(uint64_t *)(frame + 0xc1fffd48) = 0x1019c3400;  /* 0x100189c58 */
    *(uint64_t *)(frame + 0xc1fffd68) = 0x1019560e0;  /* 0x100189c64 */
    *(uint64_t *)(frame + 0xc2000488) = 0x1019560e0;  /* 0x100189c68 */
    *(uint64_t *)(frame + 0xc1fffd88) = 0x1019c33e0;  /* 0x100189c6c */
    *(uint64_t *)(frame + 0xc1fffd78) = 0x1019560e0;  /* 0x100189c78 */
    *(uint64_t *)(frame + 0xc1fffd74) = 0x679b;  /* 0x100189c7c */
    *(uint64_t *)(frame + 0xc1fffda8) = 0x1019560e0;  /* 0x100189c80 */
    *(uint64_t *)(frame + 0xc1fffda4) = 0x6764;  /* 0x100189c88 */
    *(uint64_t *)(frame + 0xc1fffd98) = 0x1019c33d0;  /* 0x100189c94 */
    *(uint64_t *)(frame + 0xc1fffe28) = 0x1019c3380;  /* 0x100189c98 */
    *(uint64_t *)(frame + 0xc1fffde4) = 0x6760;  /* 0x100189ca0 */
    *(uint64_t *)(frame + 0xc1fffdb8) = 0x1019560e0;  /* 0x100189ca4 */
    *(uint64_t *)(frame + 0xc1fffdb4) = 0x679e;  /* 0x100189cac */
    *(uint64_t *)(frame + 0xc1fffdd8) = 0x1019c33b0;  /* 0x100189cb8 */
    *(uint64_t *)(frame + 0xc1fffdc8) = 0x1019c33c0;  /* 0x100189cc4 */
    *(uint64_t *)(frame + 0xc1fffe04) = 0x675e;  /* 0x100189ccc */
    *(uint64_t *)(frame + 0xc1fffdf8) = 0x1019c33a0;  /* 0x100189cd8 */
    *(uint64_t *)(frame + 0xc1fffde8) = 0x1019560e0;  /* 0x100189cdc */
    *(uint64_t *)(frame + 0xc1fffe18) = 0x1019c3390;  /* 0x100189ce8 */
    *(uint64_t *)(frame + 0xc1fffe08) = 0x1019560e0;  /* 0x100189cf4 */
    *(uint64_t *)(frame + 0xc2000438) = 0x1019c2f70;  /* 0x100189cf8 */
    *(uint64_t *)(frame + 0xc1fffe84) = 0x6755;  /* 0x100189d00 */
    *(uint64_t *)(frame + 0xc1fffe38) = 0x1019560e0;  /* 0x100189d04 */
    *(uint64_t *)(frame + 0xc1fffe34) = 0x675b;  /* 0x100189d0c */
    *(uint64_t *)(frame + 0xc1fffe58) = 0x1019c3360;  /* 0x100189d18 */
    *(uint64_t *)(frame + 0xc1fffe48) = 0x1019c3370;  /* 0x100189d24 */
    *(uint64_t *)(frame + 0xc1fffe78) = 0x1019c3340;  /* 0x100189d30 */
    *(uint64_t *)(frame + 0xc1fffe68) = 0x1019c3350;  /* 0x100189d3c */
    *(uint64_t *)(frame + 0xc1fffea4) = 0x6753;  /* 0x100189d44 */
    *(uint64_t *)(frame + 0xc1fffe98) = 0x1019c3330;  /* 0x100189d50 */
    *(uint64_t *)(frame + 0xc1fffe88) = 0x1019560e0;  /* 0x100189d54 */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x1019c32f0;  /* 0x100189d5c */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x1019c3320;  /* 0x100189d68 */
    *(uint64_t *)(frame + 0xc1fffea8) = 0x1019560e0;  /* 0x100189d6c */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x1019c3300;  /* 0x100189d78 */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x1019c3310;  /* 0x100189d84 */
    *(uint64_t *)(frame + 0xc1ffff38) = 0x1019c32b0;  /* 0x100189d90 */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x1019560e0;  /* 0x100189d94 */
    *(uint64_t *)(frame + 0xc1fffef4) = 0x674c;  /* 0x100189d9c */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x1019c32d0;  /* 0x100189da8 */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x1019c32e0;  /* 0x100189db4 */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x1019c32c0;  /* 0x100189dc0 */
    *(uint64_t *)(frame + 0xc1ffff44) = 0x67a1;  /* 0x100189dcc */
    *(uint64_t *)(frame + 0xc1ffff68) = 0x1019c3290;  /* 0x100189dd0 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x1019c32a0;  /* 0x100189ddc */
    *(uint64_t *)(frame + 0xc1ffff48) = 0x1019560e0;  /* 0x100189de4 */
    *(uint64_t *)(frame + 0xc1ffff84) = 0x6789;  /* 0x100189de8 */
    *(uint64_t *)(frame + 0xc1ffff74) = 0x6743;  /* 0x100189df0 */
    *(uint64_t *)(frame + 0xc1ffff78) = 0x1019560e0;  /* 0x100189dfc */
    *(uint64_t *)(frame + 0xc2000428) = 0x1019c2f80;  /* 0x100189e00 */
    *(uint64_t *)(frame + 0xc1ffff98) = 0x1019c3280;  /* 0x100189e0c */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x1019560e0;  /* 0x100189e14 */
    *(uint64_t *)(frame + 0xc1ffffb4) = 0x673f;  /* 0x100189e18 */
    *(uint64_t *)(frame + 0xc1ffffa8) = 0x1019c3270;  /* 0x100189e24 */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1019c3240;  /* 0x100189e30 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0x1019c3250;  /* 0x100189e34 */
    *(uint64_t *)(frame + 0xc1ffffc8) = 0x1019c3260;  /* 0x100189e40 */
    *(uint64_t *)(frame + 0xc1ffffb8) = 0x1019560e0;  /* 0x100189e44 */
    *(uint64_t *)(frame + 0xc2000028) = 0x1019560e0;  /* 0x100189e48 */
    *(uint64_t *)(frame + 0xc2000024) = 0x6738;  /* 0x100189e50 */
    *(uint64_t *)(frame + 0xc1fffff8) = 0x1019560e0;  /* 0x100189e54 */
    *(uint64_t *)(frame + 0xc1fffff4) = 0x673b;  /* 0x100189e5c */
    *(uint64_t *)(frame + 0xc2000018) = 0x1019c3220;  /* 0x100189e68 */
    *(uint64_t *)(frame + 0xc2000008) = 0x1019c3230;  /* 0x100189e74 */
    *(uint64_t *)(frame + 0xc2000064) = 0x6733;  /* 0x100189e80 */
    *(uint64_t *)(frame + 0xc2000038) = 0x1019560e0;  /* 0x100189e84 */
    *(uint64_t *)(frame + 0xc2000034) = 0x6736;  /* 0x100189e8c */
    *(uint64_t *)(frame + 0xc2000058) = 0x1019c3200;  /* 0x100189e98 */
    *(uint64_t *)(frame + 0xc2000048) = 0x1019c3210;  /* 0x100189ea4 */
    *(uint64_t *)(frame + 0xc2000094) = 0x67a1;  /* 0x100189ea8 */
    *(uint64_t *)(frame + 0xc2000088) = 0x1019c31e0;  /* 0x100189eac */
    *(uint64_t *)(frame + 0xc2000078) = 0x1019c31f0;  /* 0x100189eb8 */
    *(uint64_t *)(frame + 0xc2000068) = 0x1019560e0;  /* 0x100189ebc */
    *(uint64_t *)(frame + 0xc20000a4) = 0x672f;  /* 0x100189ec8 */
    *(uint64_t *)(frame + 0xc2000098) = 0x1019560e0;  /* 0x100189ed4 */
    *(uint64_t *)(frame + 0xc20000d4) = 0x672c;  /* 0x100189ed8 */
    *(uint64_t *)(frame + 0xc20000c8) = 0x1019c31c0;  /* 0x100189edc */
    *(uint64_t *)(frame + 0xc20000b8) = 0x1019c31d0;  /* 0x100189ee8 */
    *(uint64_t *)(frame + 0xc20000a8) = 0x1019560e0;  /* 0x100189eec */
    *(uint64_t *)(frame + 0xc2000278) = 0x1019c3090;  /* 0x100189ef8 */
    *(uint64_t *)(frame + 0xc20000e8) = 0x1019560e0;  /* 0x100189efc */
    *(uint64_t *)(frame + 0xc20000e4) = 0x67a1;  /* 0x100189f00 */
    *(uint64_t *)(frame + 0xc20000d8) = 0x1019560e0;  /* 0x100189f04 */
    *(uint64_t *)(frame + 0xc2000104) = 0x67a4;  /* 0x100189f10 */
    *(uint64_t *)(frame + 0xc20000f8) = 0x1019560e0;  /* 0x100189f14 */
    *(uint64_t *)(frame + 0xc20000f4) = 0x672a;  /* 0x100189f1c */
    *(uint64_t *)(frame + 0xc2000128) = 0x1019c31a0;  /* 0x100189f24 */
    *(uint64_t *)(frame + 0xc2000118) = 0x1019c31b0;  /* 0x100189f30 */
    *(uint64_t *)(frame + 0xc2000108) = 0x1019560e0;  /* 0x100189f34 */
    *(uint64_t *)(frame + 0xc2000168) = 0x1019c3170;  /* 0x100189f40 */
    *(uint64_t *)(frame + 0xc2000138) = 0x1019560e0;  /* 0x100189f44 */
    *(uint64_t *)(frame + 0xc2000134) = 0x6726;  /* 0x100189f4c */
    *(uint64_t *)(frame + 0xc2000158) = 0x1019c3180;  /* 0x100189f58 */
    *(uint64_t *)(frame + 0xc2000148) = 0x1019c3190;  /* 0x100189f64 */
    *(uint64_t *)(frame + 0xc2000228) = 0x1019c30c0;  /* 0x100189f70 */
    *(uint64_t *)(frame + 0xc2000178) = 0x1019560e0;  /* 0x100189f74 */
    *(uint64_t *)(frame + 0xc2000174) = 0x6722;  /* 0x100189f7c */
    *(uint64_t *)(frame + 0xc2000198) = 0x1019c3150;  /* 0x100189f88 */
    *(uint64_t *)(frame + 0xc2000188) = 0x1019c3160;  /* 0x100189f94 */
    *(uint64_t *)(frame + 0xc20001b8) = 0x1019c3130;  /* 0x100189fa0 */
    *(uint64_t *)(frame + 0xc20001a8) = 0x1019c3140;  /* 0x100189fac */
    *(uint64_t *)(frame + 0xc20001d8) = 0x1019c3110;  /* 0x100189fb8 */
    *(uint64_t *)(frame + 0xc20001c8) = 0x1019c3120;  /* 0x100189fc4 */
    *(uint64_t *)(frame + 0xc20001f8) = 0x1019c30f0;  /* 0x100189fd0 */
    *(uint64_t *)(frame + 0xc20001e8) = 0x1019c3100;  /* 0x100189fdc */
    *(uint64_t *)(frame + 0xc2000218) = 0x1019c30d0;  /* 0x100189fe8 */
    *(uint64_t *)(frame + 0xc2000208) = 0x1019c30e0;  /* 0x100189ff4 */
    *(uint64_t *)(frame + 0xc2000248) = 0x1019c30b0;  /* 0x10018a000 */
    *(uint64_t *)(frame + 0xc2000238) = 0x1019560e0;  /* 0x10018a004 */
    *(uint64_t *)(frame + 0xc2000234) = 0x6712;  /* 0x10018a00c */
    *(uint64_t *)(frame + 0xc2000268) = 0x1019560e0;  /* 0x10018a010 */
    *(uint64_t *)(frame + 0xc2000264) = 0x670e;  /* 0x10018a018 */
    *(uint64_t *)(frame + 0xc2000258) = 0x1019c30a0;  /* 0x10018a024 */
    *(uint64_t *)(frame + 0xc2000288) = 0x1019c3080;  /* 0x10018a030 */
    *(uint64_t *)(frame + 0xc2000298) = 0x1019560e0;  /* 0x10018a038 */
    *(uint64_t *)(frame + 0xc2000294) = 0x67a4;  /* 0x10018a03c */
    *(uint64_t *)(frame + 0xc20002f4) = 0x6704;  /* 0x10018a040 */
    *(uint64_t *)(frame + 0xc20002a4) = 0x6709;  /* 0x10018a048 */
    *(uint64_t *)(frame + 0xc20002a8) = 0x1019560e0;  /* 0x10018a054 */
    *(uint64_t *)(frame + 0xc20002d8) = 0x1019c3060;  /* 0x10018a058 */
    *(uint64_t *)(frame + 0xc20002c8) = 0x1019c3070;  /* 0x10018a064 */
    *(uint64_t *)(frame + 0xc20002b8) = 0x1019560e0;  /* 0x10018a068 */
    *(uint64_t *)(frame + 0xc20002b4) = 0x67a7;  /* 0x10018a06c */
    *(uint64_t *)(frame + 0xc20002e4) = 0x6705;  /* 0x10018a074 */
    *(uint64_t *)(frame + 0xc20002f8) = 0x1019560e0;  /* 0x10018a080 */
    *(uint64_t *)(frame + 0xc20002e8) = 0x1019560e0;  /* 0x10018a084 */
    *(uint64_t *)(frame + 0xc2000484) = 0x67a7;  /* 0x10018a088 */
    *(uint64_t *)(frame + 0xc2000378) = 0x1019c3010;  /* 0x10018a08c */
    *(uint64_t *)(frame + 0xc2000334) = 0x6700;  /* 0x10018a094 */
    *(uint64_t *)(frame + 0xc2000308) = 0x1019560e0;  /* 0x10018a098 */
    *(uint64_t *)(frame + 0xc2000304) = 0x67a7;  /* 0x10018a09c */
    *(uint64_t *)(frame + 0xc2000328) = 0x1019c3040;  /* 0x10018a0a8 */
    *(uint64_t *)(frame + 0xc2000318) = 0x1019c3050;  /* 0x10018a0b4 */
    *(uint64_t *)(frame + 0xc2000354) = 0x66fd;  /* 0x10018a0bc */
    *(uint64_t *)(frame + 0xc2000348) = 0x1019c3030;  /* 0x10018a0c8 */
    *(uint64_t *)(frame + 0xc2000338) = 0x1019560e0;  /* 0x10018a0cc */
    *(uint64_t *)(frame + 0xc2000368) = 0x1019c3020;  /* 0x10018a0d8 */
    *(uint64_t *)(frame + 0xc2000358) = 0x1019560e0;  /* 0x10018a0e4 */
    *(uint64_t *)(frame + 0xc2000418) = 0x1019c2f90;  /* 0x10018a0e8 */
    *(uint64_t *)(frame + 0xc20003d4) = 0x66f4;  /* 0x10018a0f0 */
    *(uint64_t *)(frame + 0xc2000388) = 0x1019560e0;  /* 0x10018a0f4 */
    *(uint64_t *)(frame + 0xc2000384) = 0x66fa;  /* 0x10018a0fc */
    *(uint64_t *)(frame + 0xc20003a8) = 0x1019c2ff0;  /* 0x10018a108 */
    *(uint64_t *)(frame + 0xc2000398) = 0x1019c3000;  /* 0x10018a114 */
    *(uint64_t *)(frame + 0xc20003c8) = 0x1019c2fd0;  /* 0x10018a120 */
    *(uint64_t *)(frame + 0xc20003b8) = 0x1019c2fe0;  /* 0x10018a12c */
    *(uint64_t *)(frame + 0xc20003e8) = 0x1019c2fc0;  /* 0x10018a138 */
    *(uint64_t *)(frame + 0xc20003d8) = 0x1019560e0;  /* 0x10018a144 */
    *(uint64_t *)(frame + 0xc2000408) = 0x1019c2fa0;  /* 0x10018a148 */
    *(uint64_t *)(frame + 0xc20003f8) = 0x1019c2fb0;  /* 0x10018a154 */
    *(uint64_t *)(frame + 0xc1fffa74) = 0x6798;  /* 0x10018a15c */
    *(uint64_t *)(frame + 0xc1fffa68) = 0x1019c35b0;  /* 0x10018a168 */
    *(uint64_t *)(frame + 0xc1fffa58) = 0x1019c35c0;  /* 0x10018a174 */
    *(uint64_t *)(frame + 0xc1fffa48) = 0x1019560e0;  /* 0x10018a178 */
    *(uint64_t *)(frame + 0xc1fffa44) = 0x67ab;  /* 0x10018a17c */
    *(uint64_t *)(frame + 0xc1fffa38) = 0x1019c35d0;  /* 0x10018a190 */
    *(uint64_t *)(frame + 0xc1fffa28) = 0x1019c35e0;  /* 0x10018a194 */
    *(uint64_t *)(frame + 0xc1fffa18) = 0x1019560e0;  /* 0x10018a198 */
    *(uint64_t *)(frame + 0xc1fffa14) = 0x679e;  /* 0x10018a19c */
    *(uint64_t *)(frame + 0xc1fffa08) = 0x1019c35f0;  /* 0x10018a1a8 */
    *(uint64_t *)(frame + 0xc1fff9f8) = 0x1019c3600;  /* 0x10018a1b4 */
    *(uint64_t *)(frame + 0xc1fff9e8) = 0x1019560e0;  /* 0x10018a1b8 */
    *(uint64_t *)(frame + 0xc1fff9e4) = 0x67a1;  /* 0x10018a1bc */
    *(uint64_t *)(frame + 0xc1fff9d8) = 0x1019c3610;  /* 0x10018a1c8 */
    *(uint64_t *)(frame + 0xc1fff9c8) = 0x1019c3620;  /* 0x10018a1d4 */
    *(uint64_t *)(frame + 0xc1fff9b8) = 0x1019560e0;  /* 0x10018a1d8 */
    *(uint64_t *)(frame + 0xc1fff9b4) = 0x67a4;  /* 0x10018a1dc */
    *(uint64_t *)(frame + 0xc1fff9a8) = 0x1019c3630;  /* 0x10018a1f0 */
    *(uint64_t *)(frame + 0xc1fff998) = 0x1019c3640;  /* 0x10018a1f4 */
    *(uint64_t *)(frame + 0xc1fff988) = 0x1019560e0;  /* 0x10018a1f8 */
    *(uint64_t *)(frame + 0xc1fff984) = 0x67a7;  /* 0x10018a1fc */
    *(uint64_t *)(frame + 0xc1fff978) = 0x1019560e0;  /* 0x10018a200 */
    *(uint64_t *)(frame + 0xc1fff974) = 0x67a8;  /* 0x10018a204 */
    *(uint64_t *)(frame + 0xc1fff968) = 0x1019c3650;  /* 0x10018a210 */
    *(uint64_t *)(frame + 0xc1fff958) = 0x1019c3660;  /* 0x10018a21c */
    *(uint64_t *)(frame + 0xc1fff948) = 0x1019560e0;  /* 0x10018a220 */
    *(uint64_t *)(frame + 0xc1fff944) = 0x67ac;  /* 0x10018a224 */
    *(uint64_t *)(frame + 0xc1fff938) = 0x1019560e0;  /* 0x10018a228 */
    *(uint64_t *)(frame + 0xc1fff934) = 0x67af;  /* 0x10018a238 */
    *(uint64_t *)(frame + 0xc1fff928) = 0x1019c3670;  /* 0x10018a23c */
    *(uint64_t *)(frame + 0xc1fff918) = 0x1019c3680;  /* 0x10018a248 */
    *(uint64_t *)(frame + 0xc1fff908) = 0x1019560e0;  /* 0x10018a24c */
    *(uint64_t *)(frame + 0xc1fff904) = 0x67b2;  /* 0x10018a250 */
    *(uint64_t *)(frame + 0xc1fff8f8) = 0x1019c3690;  /* 0x10018a25c */
    *(uint64_t *)(frame + 0xc1fff8e8) = 0x1019c36a0;  /* 0x10018a268 */
    *(uint64_t *)(frame + 0xc1fff8d8) = 0x1019560e0;  /* 0x10018a26c */
    *(uint64_t *)(frame + 0xc1fff8d4) = 0x67b3;  /* 0x10018a270 */
    *(uint64_t *)(frame + 0xc1fff8c8) = 0x1019560e0;  /* 0x10018a274 */
    *(uint64_t *)(frame + 0xc1fff8c4) = 0x67b4;  /* 0x10018a280 */
    *(uint64_t *)(frame + 0xc1fff8b8) = 0x1019c36b0;  /* 0x10018a284 */
    *(uint64_t *)(frame + 0xc1fff8a8) = 0x1019c36c0;  /* 0x10018a290 */
    *(uint64_t *)(frame + 0xc1fff898) = 0x1019560e0;  /* 0x10018a294 */
    *(uint64_t *)(frame + 0xc1fff894) = 0x6629;  /* 0x10018a29c */
    *(uint64_t *)(frame + 0xc1fff888) = 0x1019560e0;  /* 0x10018a2a0 */
    *(uint64_t *)(frame + 0xc1fff884) = 0x662e;  /* 0x10018a2a8 */
    *(uint64_t *)(frame + 0xc1fff878) = 0x1019560e0;  /* 0x10018a2ac */
    *(uint64_t *)(frame + 0xc1fff874) = 0x6631;  /* 0x10018a2b4 */
    *(uint64_t *)(frame + 0xc1fff868) = 0x1019560e0;  /* 0x10018a2b8 */
    *(uint64_t *)(frame + 0xc1fff864) = 0x6634;  /* 0x10018a2c0 */
    *(uint64_t *)(frame + 0xc1fff858) = 0x1019560e0;  /* 0x10018a2c4 */
    *(uint64_t *)(frame + 0xc1fff854) = 0x6637;  /* 0x10018a2cc */
    *(uint64_t *)(frame + 0xc1fff848) = 0x1019560e0;  /* 0x10018a2d0 */
    *(uint64_t *)(frame + 0xc1fff844) = 0x663b;  /* 0x10018a2d8 */
    *(uint64_t *)(frame + 0xc1fff838) = 0x1019560e0;  /* 0x10018a2dc */
    *(uint64_t *)(frame + 0xc1fff834) = 0x663e;  /* 0x10018a2e4 */
    *(uint64_t *)(frame + 0xc1fff828) = 0x1019560e0;  /* 0x10018a2e8 */
    *(uint64_t *)(frame + 0xc1fff824) = 0x6641;  /* 0x10018a2f0 */
    *(uint64_t *)(frame + 0xc1fff818) = 0x1019560e0;  /* 0x10018a2f4 */
    *(uint64_t *)(frame + 0xc1fff814) = 0x6644;  /* 0x10018a2fc */
    *(uint64_t *)(frame + 0xc1fff808) = 0x1019560e0;  /* 0x10018a300 */
    *(uint64_t *)(frame + 0xc1fff804) = 0x6648;  /* 0x10018a308 */
    *(uint64_t *)(frame + 0xc1fff7f8) = 0x1019560e0;  /* 0x10018a30c */
    *(uint64_t *)(frame + 0xc1fff7f4) = 0x664d;  /* 0x10018a314 */
    *(uint64_t *)(frame + 0xc1fff7e8) = 0x1019560e0;  /* 0x10018a318 */
    *(uint64_t *)(frame + 0xc1fff7e4) = 0x6651;  /* 0x10018a320 */
    *(uint64_t *)(frame + 0xc1fff7d8) = 0x1019560e0;  /* 0x10018a324 */
    *(uint64_t *)(frame + 0xc1fff7d4) = 0x6654;  /* 0x10018a32c */
    *(uint64_t *)(frame + 0xc1fff7c8) = 0x1019560e0;  /* 0x10018a330 */
    *(uint64_t *)(frame + 0xc1fff7c4) = 0x6657;  /* 0x10018a338 */
    *(uint64_t *)(frame + 0xc1fff7b8) = 0x1019560e0;  /* 0x10018a33c */
    *(uint64_t *)(frame + 0xc1fff7b4) = 0x665a;  /* 0x10018a344 */
    *(uint64_t *)(frame + 0xc1fff7a8) = 0x1019560e0;  /* 0x10018a348 */
    *(uint64_t *)(frame + 0xc1fff7a4) = 0x665e;  /* 0x10018a350 */
    *(uint64_t *)(frame + 0xc1fff798) = 0x1019560e0;  /* 0x10018a354 */
    *(uint64_t *)(frame + 0xc1fff794) = 0x6661;  /* 0x10018a35c */
    *(uint64_t *)(frame + 0xc1fff788) = 0x1019560e0;  /* 0x10018a360 */
    *(uint64_t *)(frame + 0xc1fff784) = 0x6665;  /* 0x10018a368 */
    *(uint64_t *)(frame + 0xc1fff778) = 0x1019560e0;  /* 0x10018a36c */
    *(uint64_t *)(frame + 0xc1fff774) = 0x6668;  /* 0x10018a374 */
    *(uint64_t *)(frame + 0xc1fff768) = 0x1019560e0;  /* 0x10018a378 */
    *(uint64_t *)(frame + 0xc1fff764) = 0x666c;  /* 0x10018a380 */
    *(uint64_t *)(frame + 0xc1fff758) = 0x1019560e0;  /* 0x10018a384 */
    *(uint64_t *)(frame + 0xc1fff754) = 0x6670;  /* 0x10018a38c */
    *(uint64_t *)(frame + 0xc1fff748) = 0x1019560e0;  /* 0x10018a390 */
    *(uint64_t *)(frame + 0xc1fff744) = 0x6674;  /* 0x10018a398 */
    *(uint64_t *)(frame + 0xc1fff738) = 0x1019560e0;  /* 0x10018a39c */
    *(uint64_t *)(frame + 0xc1fff734) = 0x667a;  /* 0x10018a3a4 */
    *(uint64_t *)(frame + 0xc1fff728) = 0x1019560e0;  /* 0x10018a3a8 */
    *(uint64_t *)(frame + 0xc1fff724) = 0x667e;  /* 0x10018a3b0 */
    *(uint64_t *)(frame + 0xc1fff718) = 0x1019560e0;  /* 0x10018a3b4 */
    *(uint64_t *)(frame + 0xc1fff714) = 0x6681;  /* 0x10018a3bc */
    *(uint64_t *)(frame + 0xc1fff708) = 0x1019560e0;  /* 0x10018a3c0 */
    *(uint64_t *)(frame + 0xc1fff704) = 0x6685;  /* 0x10018a3c8 */
    *(uint64_t *)(frame + 0xc1fff6f8) = 0x1019560e0;  /* 0x10018a3cc */
    *(uint64_t *)(frame + 0xc1fff6f4) = 0x668a;  /* 0x10018a3d4 */
    *(uint64_t *)(frame + 0xc1fff6e8) = 0x1019560e0;  /* 0x10018a3d8 */
    *(uint64_t *)(frame + 0xc1fff6e4) = 0x668f;  /* 0x10018a3e0 */
    *(uint64_t *)(frame + 0xc1fff6d8) = 0x1019560e0;  /* 0x10018a3e4 */
    *(uint64_t *)(frame + 0xc1fff6d4) = 0x6692;  /* 0x10018a3ec */
    *(uint64_t *)(frame + 0xc1fff6c8) = 0x1019560e0;  /* 0x10018a3f0 */
    *(uint64_t *)(frame + 0xc1fff6c4) = 0x6696;  /* 0x10018a3f8 */
    *(uint64_t *)(frame + 0xc1fff6b8) = 0x1019560e0;  /* 0x10018a3fc */
    *(uint64_t *)(frame + 0xc1fff6b4) = 0x669c;  /* 0x10018a404 */
    *(uint64_t *)(frame + 0xc1fff6a8) = 0x1019560e0;  /* 0x10018a408 */
    *(uint64_t *)(frame + 0xc1fff6a4) = 0x669f;  /* 0x10018a410 */
    *(uint64_t *)(frame + 0xc1fff698) = 0x1019560e0;  /* 0x10018a414 */
    *(uint64_t *)(frame + 0xc1fff694) = 0x66a2;  /* 0x10018a41c */
    *(uint64_t *)(frame + 0xc1fff688) = 0x1019560e0;  /* 0x10018a420 */
    *(uint64_t *)(frame + 0xc1fff684) = 0x66a5;  /* 0x10018a428 */
    *(uint64_t *)(frame + 0xc1fff678) = 0x1019560e0;  /* 0x10018a42c */
    *(uint64_t *)(frame + 0xc1fff674) = 0x66a8;  /* 0x10018a434 */
    *(uint64_t *)(frame + 0xc1fff668) = 0x1019560e0;  /* 0x10018a438 */
    *(uint64_t *)(frame + 0xc1fff664) = 0x66ab;  /* 0x10018a440 */
    *(uint64_t *)(frame + 0xc1fff658) = 0x1019560e0;  /* 0x10018a444 */
    *(uint64_t *)(frame + 0xc1fff654) = 0x66ae;  /* 0x10018a44c */
    *(uint64_t *)(frame + 0xc1fff648) = 0x1019560e0;  /* 0x10018a450 */
    *(uint64_t *)(frame + 0xc1fff644) = 0x66b1;  /* 0x10018a458 */
    *(uint64_t *)(frame + 0xc1fff638) = 0x1019560e0;  /* 0x10018a45c */
    *(uint64_t *)(frame + 0xc1fff634) = 0x66b4;  /* 0x10018a464 */
    *(uint64_t *)(frame + 0xc1fff628) = 0x1019560e0;  /* 0x10018a468 */
    *(uint64_t *)(frame + 0xc1fff624) = 0x66b7;  /* 0x10018a470 */
    *(uint64_t *)(frame + 0xc1fff618) = 0x1019560e0;  /* 0x10018a474 */
    *(uint64_t *)(frame + 0xc1fff614) = 0x66ba;  /* 0x10018a47c */
    *(uint64_t *)(frame + 0xc1fff608) = 0x1019560e0;  /* 0x10018a480 */
    *(uint64_t *)(frame + 0xc1fff604) = 0x66be;  /* 0x10018a488 */
    *(uint64_t *)(frame + 0xc1fff5f8) = 0x1019560e0;  /* 0x10018a48c */
    *(uint64_t *)(frame + 0xc1fff5f4) = 0x66c1;  /* 0x10018a494 */
    *(uint64_t *)(frame + 0xc1fff5e8) = 0x1019560e0;  /* 0x10018a498 */
    *(uint64_t *)(frame + 0xc1fff5e4) = 0x66c5;  /* 0x10018a4a0 */
    *(uint64_t *)(frame + 0xc1fff5d8) = 0x1019560e0;  /* 0x10018a4a4 */
    *(uint64_t *)(frame + 0xc1fff5d4) = 0x66c8;  /* 0x10018a4ac */
    *(uint64_t *)(frame + 0xc1fff5c8) = 0x1019560e0;  /* 0x10018a4b0 */
    *(uint64_t *)(frame + 0xc1fff5c4) = 0x66cc;  /* 0x10018a4b8 */
    *(uint64_t *)(frame + 0xc1fff5b8) = 0x1019560e0;  /* 0x10018a4bc */
    *(uint64_t *)(frame + 0xc1fff5b4) = 0x66d0;  /* 0x10018a4c4 */
    *(uint64_t *)(frame + 0xc1fff5a8) = 0x1019560e0;  /* 0x10018a4c8 */
    *(uint64_t *)(frame + 0xc1fff5a4) = 0x66d3;  /* 0x10018a4d0 */
    *(uint64_t *)(frame + 0xc1fff598) = 0x1019560e0;  /* 0x10018a4d4 */
    *(uint64_t *)(frame + 0xc1fff594) = 0x66d6;  /* 0x10018a4dc */
    *(uint64_t *)(frame + 0xc1fff588) = 0x1019560e0;  /* 0x10018a4e0 */
    *(uint64_t *)(frame + 0xc1fff584) = 0x66d9;  /* 0x10018a4e8 */
    *(uint64_t *)(frame + 0xc1fff578) = 0x1019560e0;  /* 0x10018a4ec */
    *(uint64_t *)(frame + 0xc1fff574) = 0x66dd;  /* 0x10018a4f4 */
    *(uint64_t *)(frame + 0xc1fff568) = 0x1019560e0;  /* 0x10018a4f8 */
    *(uint64_t *)(frame + 0xc1fff564) = 0x66e3;  /* 0x10018a500 */
    *(uint64_t *)(frame + 0xc1fff558) = 0x1019560e0;  /* 0x10018a504 */
    *(uint64_t *)(frame + 0xc1fff554) = 0x66e7;  /* 0x10018a50c */
    *(uint64_t *)(frame + 0xc1fff548) = 0x1019560e0;  /* 0x10018a510 */
    *(uint64_t *)(frame + 0xc1fff544) = 0x66ea;  /* 0x10018a518 */
    *(uint64_t *)(frame + 0xc1fff538) = 0x1019560e0;  /* 0x10018a51c */
    *(uint64_t *)(frame + 0xc1fff534) = 0x66ee;  /* 0x10018a524 */
    *(uint64_t *)(frame + 0xc1fff528) = 0x1019560e0;  /* 0x10018a528 */
    *(uint64_t *)(frame + 0xc1fff524) = 0x66f1;  /* 0x10018a530 */
    *(uint64_t *)(frame + 0xc1fff518) = 0x1019560e0;  /* 0x10018a534 */
    *(uint64_t *)(frame + 0xc1fff514) = 0x66f5;  /* 0x10018a53c */
    *(uint64_t *)(frame + 0xc1fff508) = 0x1019560e0;  /* 0x10018a540 */
    *(uint64_t *)(frame + 0xc1fff504) = 0x66f8;  /* 0x10018a548 */
    *(uint64_t *)(frame + 0xc1fff4f8) = 0x1019560e0;  /* 0x10018a54c */
    *(uint64_t *)(frame + 0xc1fff4f4) = 0x66fb;  /* 0x10018a554 */
    *(uint64_t *)(frame + 0xc1fff4e8) = 0x1019560e0;  /* 0x10018a558 */
    *(uint64_t *)(frame + 0xc1fff4e4) = 0x6701;  /* 0x10018a560 */
    *(uint64_t *)(frame + 0xc1fff4d8) = 0x1019560e0;  /* 0x10018a564 */
    *(uint64_t *)(frame + 0xc1fff4d4) = 0x6706;  /* 0x10018a56c */
    *(uint64_t *)(frame + 0xc1fff4c8) = 0x1019560e0;  /* 0x10018a570 */
    *(uint64_t *)(frame + 0xc1fff4c4) = 0x670c;  /* 0x10018a578 */
    *(uint64_t *)(frame + 0xc1fff4b8) = 0x1019560e0;  /* 0x10018a57c */
    *(uint64_t *)(frame + 0xc1fff4b4) = 0x6710;  /* 0x10018a584 */
    *(uint64_t *)(frame + 0xc1fff4a8) = 0x1019560e0;  /* 0x10018a588 */
    *(uint64_t *)(frame + 0xc1fff4a4) = 0x6713;  /* 0x10018a590 */
    *(uint64_t *)(frame + 0xc1fff498) = 0x1019560e0;  /* 0x10018a594 */
    *(uint64_t *)(frame + 0xc1fff494) = 0x6718;  /* 0x10018a59c */
    *(uint64_t *)(frame + 0xc1fff488) = 0x1019560e0;  /* 0x10018a5a0 */
    *(uint64_t *)(frame + 0xc1fff484) = 0x671b;  /* 0x10018a5a8 */
    *(uint64_t *)(frame + 0xc1fff478) = 0x1019560e0;  /* 0x10018a5ac */
    *(uint64_t *)(frame + 0xc1fff474) = 0x671f;  /* 0x10018a5b4 */
    *(uint64_t *)(frame + 0xc1fff468) = 0x1019560e0;  /* 0x10018a5b8 */
    *(uint64_t *)(frame + 0xc1fff464) = 0x6723;  /* 0x10018a5c0 */
    *(uint64_t *)(frame + 0xc1fff458) = 0x1019560e0;  /* 0x10018a5c4 */
    *(uint64_t *)(frame + 0xc1fff454) = 0x6727;  /* 0x10018a5cc */
    *(uint64_t *)(frame + 0xc1fff448) = 0x1019560e0;  /* 0x10018a5d0 */
    *(uint64_t *)(frame + 0xc1fff444) = 0x672d;  /* 0x10018a5d8 */
    *(uint64_t *)(frame + 0xc1fff438) = 0x1019560e0;  /* 0x10018a5dc */
    *(uint64_t *)(frame + 0xc1fff434) = 0x6731;  /* 0x10018a5e4 */
    *(uint64_t *)(frame + 0xc1fff428) = 0x1019560e0;  /* 0x10018a5e8 */
    *(uint64_t *)(frame + 0xc1fff424) = 0x6734;  /* 0x10018a5f0 */
    *(uint64_t *)(frame + 0xc1fff418) = 0x1019560e0;  /* 0x10018a5f4 */
    *(uint64_t *)(frame + 0xc1fff414) = 0x6739;  /* 0x10018a5fc */
    *(uint64_t *)(frame + 0xc1fff408) = 0x1019560e0;  /* 0x10018a600 */
    *(uint64_t *)(frame + 0xc1fff404) = 0x673c;  /* 0x10018a608 */
    *(uint64_t *)(frame + 0xc1fff3f8) = 0x1019560e0;  /* 0x10018a60c */
    *(uint64_t *)(frame + 0xc1fff3f4) = 0x6740;  /* 0x10018a614 */
    *(uint64_t *)(frame + 0xc1fff3e8) = 0x1019560e0;  /* 0x10018a618 */
    *(uint64_t *)(frame + 0xc1fff3e4) = 0x6744;  /* 0x10018a620 */
    *(uint64_t *)(frame + 0xc1fff3d8) = 0x1019560e0;  /* 0x10018a624 */
    *(uint64_t *)(frame + 0xc1fff3d4) = 0x6747;  /* 0x10018a62c */
    *(uint64_t *)(frame + 0xc1fff3c8) = 0x1019560e0;  /* 0x10018a630 */
    *(uint64_t *)(frame + 0xc1fff3c4) = 0x674a;  /* 0x10018a638 */
    *(uint64_t *)(frame + 0xc1fff3b8) = 0x1019560e0;  /* 0x10018a63c */
    *(uint64_t *)(frame + 0xc1fff3b4) = 0x674d;  /* 0x10018a644 */
    *(uint64_t *)(frame + 0xc1fff3a8) = 0x1019560e0;  /* 0x10018a648 */
    *(uint64_t *)(frame + 0xc1fff3a4) = 0x6750;  /* 0x10018a650 */
    *(uint64_t *)(frame + 0xc1fff398) = 0x1019560e0;  /* 0x10018a654 */
    *(uint64_t *)(frame + 0xc1fff394) = 0x6756;  /* 0x10018a65c */
    *(uint64_t *)(frame + 0xc1fff388) = 0x1019560e0;  /* 0x10018a660 */
    *(uint64_t *)(frame + 0xc1fff384) = 0x6759;  /* 0x10018a668 */
    *(uint64_t *)(frame + 0xc1fff378) = 0x1019560e0;  /* 0x10018a66c */
    *(uint64_t *)(frame + 0xc1fff374) = 0x675c;  /* 0x10018a674 */
    *(uint64_t *)(frame + 0xc1fff368) = 0x1019560e0;  /* 0x10018a678 */
    *(uint64_t *)(frame + 0xc1fff364) = 0x6761;  /* 0x10018a680 */
    *(uint64_t *)(frame + 0xc1fff358) = 0x1019560e0;  /* 0x10018a684 */
    *(uint64_t *)(frame + 0xc1fff354) = 0x6765;  /* 0x10018a68c */
    *(uint64_t *)(frame + 0xc1fff348) = 0x1019560e0;  /* 0x10018a690 */
    *(uint64_t *)(frame + 0xc1fff344) = 0x6769;  /* 0x10018a698 */
    *(uint64_t *)(frame + 0xc1fff338) = 0x1019560e0;  /* 0x10018a69c */
    *(uint64_t *)(frame + 0xc1fff334) = 0x676c;  /* 0x10018a6a4 */
    *(uint64_t *)(frame + 0xc1fff328) = 0x1019560e0;  /* 0x10018a6a8 */
    *(uint64_t *)(frame + 0xc1fff324) = 0x676f;  /* 0x10018a6b0 */
    *(uint64_t *)(frame + 0xc1fff318) = 0x1019560e0;  /* 0x10018a6b4 */
    *(uint64_t *)(frame + 0xc1fff314) = 0x6772;  /* 0x10018a6bc */
    *(uint64_t *)(frame + 0xc1fff308) = 0x1019560e0;  /* 0x10018a6c0 */
    *(uint64_t *)(frame + 0xc1fff304) = 0x6775;  /* 0x10018a6c8 */
    *(uint64_t *)(frame + 0xc1fff2f8) = 0x1019560e0;  /* 0x10018a6cc */
    *(uint64_t *)(frame + 0xc1fff2f4) = 0x677c;  /* 0x10018a6d4 */
    *(uint64_t *)(frame + 0xc1fff2e8) = 0x1019560e0;  /* 0x10018a6d8 */
    *(uint64_t *)(frame + 0xc1fff2e4) = 0x677f;  /* 0x10018a6e0 */
    *(uint64_t *)(frame + 0xc1fff2d8) = 0x1019560e0;  /* 0x10018a6e4 */
    *(uint64_t *)(frame + 0xc1fff2d4) = 0x6782;  /* 0x10018a6ec */
    *(uint64_t *)(frame + 0xc1fff2c8) = 0x1019560e0;  /* 0x10018a6f0 */
    *(uint64_t *)(frame + 0xc1fff2c4) = 0x6786;  /* 0x10018a6f8 */
    *(uint64_t *)(frame + 0xc1fff2b8) = 0x1019560e0;  /* 0x10018a6fc */
    *(uint64_t *)(frame + 0xc1fff2b4) = 0x678a;  /* 0x10018a704 */
    *(uint64_t *)(frame + 0xc1fff2a8) = 0x1019560e0;  /* 0x10018a708 */
    *(uint64_t *)(frame + 0xc1fff2a4) = 0x678d;  /* 0x10018a710 */
    *(uint64_t *)(frame + 0xc1fff298) = 0x1019560e0;  /* 0x10018a714 */
    *(uint64_t *)(frame + 0xc1fff294) = 0x6792;  /* 0x10018a71c */
    *(uint64_t *)(frame + 0xc1fff288) = 0x1019560e0;  /* 0x10018a720 */
    *(uint64_t *)(frame + 0xc1fff284) = 0x6796;  /* 0x10018a728 */
    *(uint64_t *)(frame + 0xc1fff278) = 0x1019560e0;  /* 0x10018a72c */
    *(uint64_t *)(frame + 0xc1fff274) = 0x6799;  /* 0x10018a734 */
    *(uint64_t *)(frame + 0xc1fff268) = 0x1019560e0;  /* 0x10018a738 */
    *(uint64_t *)(frame + 0xc1fff264) = 0x679c;  /* 0x10018a740 */
    *(uint64_t *)(frame + 0xc1fff258) = 0x1019560e0;  /* 0x10018a744 */
    *(uint64_t *)(frame + 0xc1fff254) = 0x679f;  /* 0x10018a74c */
    *(uint64_t *)(frame + 0xc1fff248) = 0x1019560e0;  /* 0x10018a750 */
    *(uint64_t *)(frame + 0xc1fff244) = 0x67a2;  /* 0x10018a758 */
    *(uint64_t *)(frame + 0xc1fff238) = 0x1019560e0;  /* 0x10018a75c */
    *(uint64_t *)(frame + 0xc1fff234) = 0x67a5;  /* 0x10018a764 */
    *(uint64_t *)(frame + 0xc1fff228) = 0x1019560e0;  /* 0x10018a768 */
    *(uint64_t *)(frame + 0xc1fff224) = 0x67a9;  /* 0x10018a770 */
    *(uint64_t *)(frame + 0xc1fff218) = 0x1019560e0;  /* 0x10018a774 */
    *(uint64_t *)(frame + 0xc1fff214) = 0x67ad;  /* 0x10018a77c */
    *(uint64_t *)(frame + 0xc1fff208) = 0x1019560e0;  /* 0x10018a780 */
    *(uint64_t *)(frame + 0xc1fff204) = 0x67b0;  /* 0x10018a790 */
    *(uint64_t *)(frame + 0xc1fff1f8) = 0x1019560e0;  /* 0x10018a794 */
    *(uint64_t *)(frame + 0xc1fff1f4) = 0x67b5;  /* 0x10018a7a4 */
    goto L_10018a7b0;  /* dispatch[0] */  /* 0x10018a7ac */
    *(uint64_t *)(frame + 0xc1ffff84) = 0x0;  /* 0x10018a7e8 */
    goto L_10018a84c;  /* dispatch[0] */  /* 0x10018a7f8 */
    *(uint64_t *)(frame + 0xc1ffff84) = 0x0;  /* 0x10018a838 */
    goto L_10018a84c;  /* dispatch[0] */  /* 0x10018a848 */
    *(uint64_t *)(frame + 0xc1ffff54) = 0x1;  /* 0x10018a854 */
    goto L_10018a868;  /* dispatch[1] */  /* 0x10018a864 */
    /* 0x10018a8ac: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc1ffff44) = 0x0;  /* 0x10018a8c4 */
    goto L_10018fccc;  /* dispatch[0] */  /* 0x10018a8e4 */
    uint64_t v9_a924 = (0xa30de218 & ~ 0xbf7c55cb) - (0xbf7c55cb & ~ 0xa30de218) + 0xe2c4eaea | ~ 0x81ea7dd2 * (0xa30de218 & ~ 0xbf7c55cb) - (0xbf7c55cb & ~ 0xa30de218) + 0xe2c4eaea & ~ 0x81ea7dd2;  /* 0x10018a924 */
    uint64_t v8_a930 = (0xa30de218 & ~ 0xbf7c55cb) - (0xbf7c55cb & ~ 0xa30de218) + 0xe2c4eaea | 0x81ea7dd2 madd (0xa30de218 & ~ 0xbf7c55cb) - (0xbf7c55cb & ~ 0xa30de218) + 0xe2c4eaea & 0x81ea7dd2;  /* 0x10018a930 */
    *(uint64_t *)(frame + 0xc2000714) = (v8_a930 != 0xbd1574c8 ? 1 : 0);  /* 0x10018a944 */
    if ((v8_a930 != 0xbd1574c8 ) goto L_10018a960;  /* 0x10018a95c */
    goto L_10018a960;  /* 0x10018a95c */
    uint64_t v9_a9a0 = (0xdc666c65 & ~ 0xf73f3cec) - (0xf73f3cec & ~ 0xdc666c65) + 0x5baea48a | 0x3c56d2dd & ~ 0xf49bc119 * (0xf49bc119 & ~ (0xdc666c65 & ~ 0xf73f3cec) - (0xf73f3cec & ~ 0xdc666c65) + 0x5baea48a | 0x3c56d2dd);  /* 0x10018a9a0 */
    uint64_t v8_a9ac = (0xdc666c65 & ~ 0xf73f3cec) - (0xf73f3cec & ~ 0xdc666c65) + 0x5baea48a | 0x3c56d2dd | 0xf49bc119 madd (0xdc666c65 & ~ 0xf73f3cec) - (0xf73f3cec & ~ 0xdc666c65) + 0x5baea48a | 0x3c56d2dd & 0xf49bc119;  /* 0x10018a9ac */
    *(uint64_t *)(frame + 0xc2000704) = (v8_a9ac > 0xa4a57b38 ? 1 : 0);  /* 0x10018aa10 */
    if ((v8_a9ac > 0xa4a57b38 ) goto L_10018a960;  /* 0x10018aa28 */
    goto L_10018aa2c;  /* 0x10018aa28 */
    *(uint64_t *)(frame + 0xc1fff140) = @selector(bytes);  /* 0x10018aa2c */
    *(uint64_t *)(frame + 0xc1fff148) = @selector(closeFile);  /* 0x10018aa2c */
    *(uint64_t *)(frame + 0xc1fff150) = @selector(readDataOfLength:);  /* 0x10018aa30 */
    *(uint64_t *)(frame + 0xc1fff158) = @selector(fileHandleForReadingFromURL:error:);  /* 0x10018aa30 */
    *(uint64_t *)(frame + 0xc1fff160) = @selector(containsString:);  /* 0x10018aa34 */
    *(uint64_t *)(frame + 0xc1fff168) = @selector(pathExtension);  /* 0x10018aa34 */
    *(uint64_t *)(frame + 0xc1fff170) = @selector(lowercaseString);  /* 0x10018aa38 */
    *(uint64_t *)(frame + 0xc1fff198) = @selector(isEqualToString:);  /* 0x10018aa3c */
    *(uint64_t *)(frame + 0xc1fff180) = @selector(path);  /* 0x10018aa40 */
    *(uint64_t *)(frame + 0xc1fff1c8) = @selector(boolValue);  /* 0x10018aa44 */
    *(uint64_t *)(frame + 0xc1fff1a8) = 0x0;  /* 0x10018aa48 */
    /* ldr x8, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0xc20006e4) = ((*(uint64_t *)(x0)) == (*(uint64_t *)(frame + 0xc1fff110)) ? 1 : 0);  /* 0x10018aa60 */
    if (((*(uint64_t *)(x0)) == (*(uint64_t *)(frame + 0xc1fff110)) ) goto L_10018ab44;  /* 0x10018aa70 */
    goto L_10018aa74;  /* 0x10018aa70 */
    *(uint64_t *)(frame + 0xc20006d4) = 0x0;  /* 0x10018aaac */
    uint64_t v8_ab00 = (0x81865744 & ~ 0x1a9255e - 0x81865744 + 0x802f721a) - 0xd35b10fc - 0x2de781d5 + 0xd35b10fc + (0xcc6046aa | ~ (0x81865744 & ~ 0x1a9255e - 0x81865744 + 0x802f721a) - 0xd35b10fc - 0x2de781d5 + 0xd35b10fc);  /* 0x10018ab00 */
    *(uint64_t *)(frame + 0xc20006c4) = ((v8_ab00 + 0x1) | ~ 0xc7af87f5 | ~ (0xc7af87f5 | ~ (v8_ab00 + 0x1)) > 0x549da892 ? 1 : 0);  /* 0x10018ab28 */
    if (((v8_ab00 + 0x1) | ~ 0xc7af87f5 | ~ (0xc7af87f5 | ~ (v8_ab00 + 0x1)) > 0x549da892 ) goto L_10018aad0;  /* 0x10018ab38 */
    goto L_10018ab3c;  /* 0x10018ab38 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0xc1fff1e8), @selector(fileHandleForReadingFromURL:error:), @selector(readDataOfLength:));  /* 0x10018ab40 */
    *(uint64_t *)(frame + 0xc20006b4) = 0x1;  /* 0x10018ab48 */
    goto *(0x800820670018ab6c);  /* unresolved indirect jump */  /* 0x10018ab68 */
    uint64_t v8_abb0 = (0x1d467dc5 & ~ (w25 + 0x40ac9e9b) - 0x42c9e46 - w25 | 0xedfb55 + 0x911553bb) | (w25 + 0x40ac9e9b) - 0x42c9e46 - w25 | 0xedfb55 + 0x911553bb & ~ 0x1d467dc5;  /* 0x10018abb0 */
    /* ldr x8, [x20 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0xc20006a4) = ((v8_abb0 ^ (0x1d467dc5 & ~ 0xfb76d0be) | (0xfb76d0be & ~ 0x1d467dc5)) == 0x445fcaf8 ? 1 : 0);  /* 0x10018abd0 */
    if (((v8_abb0 ^ (0x1d467dc5 & ~ 0xfb76d0be) | (0xfb76d0be & ~ 0x1d467dc5)) == 0x445fcaf8 ) goto L_10018ab6c;  /* 0x10018abe0 */
    goto L_10018abe4;  /* 0x10018abe0 */
    *(uint64_t *)(frame + 0xc1fff1c0) = *(uint64_t *)(x0 + 0x0);  /* 0x10018abec */
    uint64_t v8_ac4c = ((0x4b6c2e34 / 0x385fe724) | 0x1253c959 madd (0x4b6c2e34 / 0x385fe724) & 0x1253c959 | 0xaf149931 + 0x81f3d37d < 0x5205f613 ? 1 : 0);  /* 0x10018ac4c */
    *(uint64_t *)(frame + 0xc2000674) = v8_ac4c;  /* 0x10018ac50 */
    goto *(dispatch_1019c2df0[v8_ac4c]);  /* table 1019c2df0, 64 entries; first: 0x10018ac70, 0x10018ac74, 0x10018ac74, 0x10018ace0, 0x10018ad90, 0x10018ad90 ... */  /* 0x10018ac6c */
    /* [x20 + 0x0] = 0; (untracked base) */  /* 0x10018ac70 */
    /* [x20 + 0x0] = 0; (untracked base) */  /* 0x10018acc8 */
    *(uint64_t *)(frame + 0xc2000664) = ((0x311c5db871492eea | ~ 0x94a53ef0) | ~ (0x94a53ef0 | ~ 0x311c5db871492eea) | 0x64add0eb > 0xb5fccc61 ? 1 : 0);  /* 0x10018accc */
    uint64_t v8_acd4 = dispatch_table_1019c2e00[((0x311c5db871492eea | ~ 0x94a53ef0) | ~ (0x94a53ef0 | ~ 0x311c5db871492eea) | 0x64add0eb > 0xb5fccc61 ? 1 : 0)];  /* 0x10018acd4 */
    goto *(v8_acd4);  /* unresolved indirect jump */  /* 0x10018acdc */
    id r_ad00 = objc_msgSend(*(uint64_t *)(x0 + 0x0), x24);  /* 0x10018ad00 */
    uint64_t v8_ad3c = (0x5df15573 & ~ (0xc027b410 & ~ (0xd437b794 & ~ 0xe867bc5b))) | (0xc027b410 & ~ (0xd437b794 & ~ 0xe867bc5b)) & ~ 0x5df15573;  /* 0x10018ad3c */
    *(uint64_t *)(frame + 0xc2000654) = ((v8_ad3c & ~ 0x68ab4571) + 0x1b96bc3d + (v8_ad3c + (v8_ad3c ^ 0x68ab4571)) > 0x51303bad ? 1 : 0);  /* 0x10018ad7c */
    uint64_t v8_ad84 = dispatch_table_1019c2e10[((v8_ad3c & ~ 0x68ab4571) + 0x1b96bc3d + (v8_ad3c + (v8_ad3c ^ 0x68ab4571)) > 0x51303bad ? 1 : 0)];  /* 0x10018ad84 */
    goto *(v8_ad84);  /* unresolved indirect jump */  /* 0x10018ad8c */
    /* 0x10018adb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000644) = 0x1;  /* 0x10018add4 */
    goto L_10018ade8;  /* dispatch[1] */  /* 0x10018ade4 */
    _objc_retain(0x0);  /* 0x10018adec */
    /* 0x10018ae20: umull x8, w8, w9 */
    uint64_t v8_ae50 = ((0x30c02002 & ~ 0xb328cbc6) - (0xb328cbc6 & ~ 0x30c02002) >> 0x3e + 0x57fb6b5d - 0xebbc43fa - 0x57fb6b5d != 0x827229a0 ? 1 : 0);  /* 0x10018ae50 */
    *(uint64_t *)(frame + 0xc2000614) = v8_ae50;  /* 0x10018ae54 */
    *(uint64_t *)(frame + 0xc2000604) = ((w22 | 0x6ee8ab47) madd (w22 & 0xee8ab47) < 0xaf68a1f8 ? 1 : 0);  /* 0x10018ae98 */
    if (((w22 | 0x6ee8ab47) madd (w22 & 0xee8ab47) < 0xaf68a1f8 ) goto L_10018aeac;  /* 0x10018aea8 */
    goto L_10018ae58;  /* 0x10018aea8 */
    *(uint64_t *)(frame + 0xc20005f4) = r_ad00;  /* 0x10018aeb0 */
    goto *(dispatch_1019c2e50[r_ad00]);  /* table 1019c2e50, 64 entries; first: 0x10018ce94, 0x10018aec4, 0x10018aee8, 0x10018aee8, 0x10018af48, 0x10018aee8 ... */  /* 0x10018aec0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff1d0)) = 0;  /* 0x10018aec8 */
    *(uint64_t *)(frame + 0xc20005d4) = 0x1;  /* 0x10018aed0 */
    uint64_t v8_af1c = (0x548dd535 & ~ 0xc61533e8) | (0xc61533e8 & ~ 0x548dd535) ^ (0x548dd535 & ~ 0xe18d6b4) | (0xe18d6b4 & ~ 0x548dd535) + 0xb386bb5b;  /* 0x10018af1c */
    *(uint64_t *)(frame + 0xc20005c4) = ((v8_af1c | 0xdbfe918b) < 0xdbdbdaea ? 1 : 0);  /* 0x10018af34 */
    if (((v8_af1c | 0xdbfe918b) < 0xdbdbdaea ) goto L_10018aee8;  /* 0x10018af44 */
    goto L_10018af48;  /* 0x10018af44 */
    id r_af58 = objc_msgSend(*(uint64_t *)(x0 + 0x0), *(uint64_t *)(frame + 0xc1fff1a0));  /* 0x10018af58 */
    *(uint64_t *)(frame + 0xc20005b4) = ((0x3ee5fff6 & ~ 0xee4a886) + 0xfec55aaf & 0x596f755b > 0xaa41ee82 ? 1 : 0);  /* 0x10018afc0 */
    if (((0x3ee5fff6 & ~ 0xee4a886) + 0xfec55aaf & 0x596f755b > 0xaa41ee82 ) goto L_10018afe0;  /* 0x10018afdc */
    goto L_10018afe0;  /* 0x10018afdc */
    *(uint64_t *)(frame + 0xc20005a4) = 0x1;  /* 0x10018b024 */
    goto L_10018b038;  /* dispatch[1] */  /* 0x10018b034 */
    /* 0x10018b05c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000584) = ((0x307eab11 & ~ 0x493d2fde) >> 0x3c & 0x6 == 0x7af92720 ? 1 : 0);  /* 0x10018b078 */
    if (((0x307eab11 & ~ 0x493d2fde) >> 0x3c & 0x6 == 0x7af92720 ) goto L_10018b094;  /* 0x10018b090 */
    goto L_10018b09c;  /* 0x10018b090 */
    _objc_retain(0x0);  /* 0x10018b098 */
    /* 0x10018b0b8: umull x8, w8, w9 */
    _objc_retain(0x0);  /* 0x10018b0ec */
    *(uint64_t *)(frame + 0xc2000574) = ((0xd90f6d1c | ~ 0x0 + 0x0) + 0x1 & 0x7cd962f < 0xc35dcf71 ? 1 : 0);  /* 0x10018b0f0 */
    if (((0xd90f6d1c | ~ 0x0 + 0x0) + 0x1 & 0x7cd962f < 0xc35dcf71 ) goto L_10018b104;  /* 0x10018b100 */
    goto L_10018b09c;  /* 0x10018b100 */
    *(uint64_t *)(frame + 0xc2000554) = 0;  /* 0x10018b104 */
    /* 0x10018b158: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000544) = 0x1;  /* 0x10018b17c */
    goto L_10018b190;  /* dispatch[1] */  /* 0x10018b18c */
    *(uint64_t *)(frame + 0xc2000534) = r_af58;  /* 0x10018b190 */
    goto *(dispatch_1019c2ee0[r_af58]);  /* table 1019c2ee0, 64 entries; first: 0x10018ce94, 0x10018b1ac, 0x10018db1c, 0x10018db1c, 0x10018f8c0, 0x10018db1c ... */  /* 0x10018b1a8 */
    *(uint64_t *)(frame + 0xc2000474) = ((0x510ed261 | ~ 0xd27e911d) | ~ 0xd37ed37d + 0x2ddf738c - 0x24e87f1e + 0x1 & 0xd35e92ce > 0x933eb477 ? 1 : 0);  /* 0x10018b210 */
    *(uint64_t *)(frame + 0xc2000464) = 0x1;  /* 0x10018b270 */
    goto L_10018b224;  /* dispatch[1] */  /* 0x10018b280 */
    [0x0 boolValue:*(uint64_t *)(frame + 0xc1fff1d0)];  /* 0x10018b28c */
    *(uint64_t *)(frame + 0xc2000454) = 0x1;  /* 0x10018b2cc */
    *(uint64_t *)(frame + 0xc2000444) = 0x1;  /* 0x10018b2d4 */
    goto *(0x800820670018b2e8);  /* unresolved indirect jump */  /* 0x10018b2e4 */
    *(uint64_t *)(frame + 0xc2000434) = 0;  /* 0x10018b2e8 */
    goto *(dispatch_1019c2f70[0]);  /* table 1019c2f70, 64 entries; first: 0x10018b300, 0x10018ce94, 0x10018b390, 0x10018b390, 0x10018b418, 0x10018b390 ... */  /* 0x10018b2fc */
    [0x0 boolValue:*(uint64_t *)(frame + 0xc1fff1d0)];  /* 0x10018b304 */
    uint64_t v9_b34c = (0xd6ef201c & ~ 0xc7ed7cf7) | (0xc7ed7cf7 & ~ 0xd6ef201c) | ~ 0x3682d04a * (0xd6ef201c & ~ 0xc7ed7cf7) | (0xc7ed7cf7 & ~ 0xd6ef201c) & ~ 0x3682d04a;  /* 0x10018b34c */
    uint64_t v8_b358 = (0xd6ef201c & ~ 0xc7ed7cf7) | (0xc7ed7cf7 & ~ 0xd6ef201c) | 0x3682d04a madd (0xd6ef201c & ~ 0xc7ed7cf7) | (0xc7ed7cf7 & ~ 0xd6ef201c) & 0x3682d04a;  /* 0x10018b358 */
    *(uint64_t *)(frame + 0xc2000424) = ((v8_b358 & ~ 0x4ec04d84) | ~ (v8_b358 | 0x4ec04d84) == 0x6df935be ? 1 : 0);  /* 0x10018b384 */
    uint64_t v8_b3e8 = (0xd707ee44 & ~ 0x78db6252859b60c4) | (0x78db6252859b60c4 & ~ 0xd707ee44) ^ (0xd707ee44 & ~ 0x31dbf6fc) | (0x31dbf6fc & ~ 0xd707ee44);  /* 0x10018b3e8 */
    *(uint64_t *)(frame + 0xc2000414) = ((v8_b3e8 | ~ (0x78db6252859b60c4 | ~ 0x31dbf6fc)) == 0x8a8e3a81 ? 1 : 0);  /* 0x10018b404 */
    if (((v8_b3e8 | ~ (0x78db6252859b60c4 | ~ 0x31dbf6fc)) == 0x8a8e3a81 ) goto L_10018b390;  /* 0x10018b414 */
    goto L_10018b418;  /* 0x10018b414 */
    *(uint64_t *)(frame + 0xc2000404) = 0;  /* 0x10018b418 */
    goto *(dispatch_1019c2fa0[0]);  /* table 1019c2fa0, 64 entries; first: 0x10018b42c, 0x10018b48c, 0x10018b4d8, 0x10018b4d8, 0x10018b4d8, 0x10018b544 ... */  /* 0x10018b428 */
    /* 0x10018b448: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffc24) = 0x1;  /* 0x10018b478 */
    goto L_10018cb0c;  /* dispatch[1] */  /* 0x10018b488 */
    /* 0x10018b4a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc20003f4) = 0x0;  /* 0x10018b4cc */
    *(uint64_t *)(frame + 0xc20003e4) = 0x1;  /* 0x10018b530 */
    goto L_10018b544;  /* dispatch[1] */  /* 0x10018b540 */
    [*(uint64_t *)(x0 + 0x0) path:*(uint64_t *)(frame + 0xc1fff1d0)];  /* 0x10018b54c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10018b554 */
    uint64_t v8_b5a8 = (0xa875391b & ~ 0xde4e4572) | (0xde4e4572 & ~ 0xa875391b) ^ (0xa875391b & ~ 0x20158438) | (0x20158438 & ~ 0xa875391b) | ~ (0xde4e4572 | ~ 0x20158438);  /* 0x10018b5a8 */
    *(uint64_t *)(frame + 0xc20003c4) = ((v8_b5a8 + 0x22d6a3bd) | 0x880d28ca & ~ (v8_b5a8 + 0x22d6a3bd) ^ 0x880d28ca < 0x1c9cc05b ? 1 : 0);  /* 0x10018b5e8 */
    *(uint64_t *)(frame + 0xc20003b4) = 0x0;  /* 0x10018b608 */
    goto L_10018b61c;  /* dispatch[0] */  /* 0x10018b618 */
    id r_b624 = objc_msgSend(0, *(uint64_t *)(frame + 0xc1fff190));  /* 0x10018b624 */
    uint64_t t_b62c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b624);  /* 0x10018b62c */
    *(uint64_t *)(frame + 0xc1fff138) = t_b62c;  /* 0x10018b630 */
    *(uint64_t *)(frame + 0xc20003a4) = 0x1;  /* 0x10018b638 */
    uint64_t v8_b670 = (0x15925a23 & ~ 0xad2ba397) | (0xad2ba397 & ~ 0x15925a23) ^ (0x15925a23 & ~ 0x277f1b6f) | (0x277f1b6f & ~ 0x15925a23) | ~ (0xad2ba397 | ~ 0x277f1b6f);  /* 0x10018b670 */
    /* 0x10018b67c: umull x8, w8, w9 */
    /* 0x10018b698: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000394) = ((v8_b670 >> 0x3b) | 0x786ac3cf >> 0x3a != 0x86cd2525 ? 1 : 0);  /* 0x10018b6b0 */
    if (((v8_b670 >> 0x3b) | 0x786ac3cf >> 0x3a != 0x86cd2525 ) goto L_10018b6c4;  /* 0x10018b6c0 */
    goto L_10018b63c;  /* 0x10018b6c0 */
    /* 0x10018b6e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000374) = 0x1;  /* 0x10018b704 */
    goto L_10018b728;  /* dispatch[1] */  /* 0x10018b71c */
    _objc_release(0);  /* 0x10018b724 */
    uint64_t v20_b768 = ((0x413623d / 0x5926dd59) + 0x8b7258b2 & ~ (0xb42d651e ^ (0x413623d / 0x5926dd59) + 0x8b7258b2) & 0x74b74b5b > 0x13f63e82 ? 1 : 0);  /* 0x10018b768 */
    _objc_release(0);  /* 0x10018b770 */
    *(uint64_t *)(frame + 0xc2000364) = v20_b768;  /* 0x10018b774 */
    goto *(dispatch_1019c3020[v20_b768]);  /* table 1019c3020, 64 entries; first: 0x10018b788, 0x10018b728, 0x10018b7bc, 0x10018ca94, 0x10018da80, 0x10018da80 ... */  /* 0x10018b784 */
    id r_b794 = [t_b62c isEqualToString:*(uint64_t *)(frame + 0xc1fff1e0)];  /* 0x10018b794 */
    *(uint64_t *)(frame + 0xc2000344) = r_b794;  /* 0x10018b798 */
    goto *(dispatch_1019c3030[r_b794]);  /* table 1019c3030, 64 entries; first: 0x10018b7bc, 0x10018ca94, 0x10018da80, 0x10018da80, 0x10018da80, 0x10018ea10 ... */  /* 0x10018b7b8 */
    id r_b7c4 = [t_b62c lowercaseString:*(uint64_t *)(frame + 0xc1fff1e0)];  /* 0x10018b7c4 */
    uint64_t t_b7cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b7c4);  /* 0x10018b7cc */
    *(uint64_t *)(frame + 0xc1fff120) = t_b7cc;  /* 0x10018b7d0 */
    uint64_t v8_b838 = (0x47da336d & ~ (0x1118c0909 & ~ 0x8740249c - 0x2a858369e)) | (0x1118c0909 & ~ 0x8740249c - 0x2a858369e) & ~ 0x47da336d ^ (0x47da336d & ~ 0x8b6f4934) | (0x8b6f4934 & ~ 0x47da336d);  /* 0x10018b838 */
    *(uint64_t *)(frame + 0xc2000284) = ((v8_b838 | ~ (0x1118c0909 & ~ 0x8740249c - 0x2a858369e) | ~ 0x8b6f4934) == 0x670fab99 ? 1 : 0);  /* 0x10018b854 */
    *(uint64_t *)(frame + 0xc2000274) = 0x1;  /* 0x10018b894 */
    goto L_10018b8a8;  /* dispatch[1] */  /* 0x10018b8a4 */
    [t_b7cc lowercaseString:*(uint64_t *)(frame + 0xc1fff1e0)];  /* 0x10018b8ac */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10018b8b4 */
    uint64_t v8_b900 = (0xa0e0e600 & ~ 0x86b11578) - (0x86b11578 & ~ 0xa0e0e600) + 0x4aaeca00 & 0x39074235 + (0xa0e0e600 & ~ 0x86b11578) - (0x86b11578 & ~ 0xa0e0e600) + 0x4aaeca00 | 0x39074235;  /* 0x10018b900 */
    *(uint64_t *)(frame + 0xc2000254) = (v8_b900 > 0xa966d0e0 ? 1 : 0);  /* 0x10018b914 */
    /* 0x10018b940: umull x9, w8, w9 */
    /* 0x10018b958: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0xc2000244) = 0x1;  /* 0x10018b96c */
    goto L_10018b980;  /* dispatch[1] */  /* 0x10018b97c */
    *(uint64_t *)(frame + 0xc2000224) = 0x0;  /* 0x10018b998 */
    uint64_t v8_b9ec = ((0xafbf591b & ~ 0x29bf5912) ^ 0x65b24a9b & ~ 0x7e19509c << 0x1 - (0xafbf591b & ~ 0x29bf5912) ^ 0x65b24a9b ^ 0x7e19509c == 0x747781aa ? 1 : 0);  /* 0x10018b9ec */
    *(uint64_t *)(frame + 0xc2000214) = v8_b9ec;  /* 0x10018b9f0 */
    goto *(dispatch_1019c30d0[v8_b9ec]);  /* table 1019c30d0, 64 entries; first: 0x10018ba04, 0x10018b9a4, 0x10018ba28, 0x10018cffc, 0x10018bacc, 0x10018bacc ... */  /* 0x10018ba00 */
    id r_ba10 = [0 isEqualToString:0x101941d30];  /* 0x10018ba10 */
    *(uint64_t *)(frame + 0xc2000204) = r_ba10;  /* 0x10018ba14 */
    goto *(dispatch_1019c30e0[r_ba10]);  /* table 1019c30e0, 64 entries; first: 0x10018ba28, 0x10018cffc, 0x10018bacc, 0x10018bacc, 0x10018bb2c, 0x10018bacc ... */  /* 0x10018ba24 */
    [t_b7cc containsString:0x101941d50];  /* 0x10018ba38 */
    uint64_t v8_ba94 = (0xa2eecc46 & ~ (0xb454e1f4 | ~ 0x8c653659 + 0x8c653659) + 0x1 & 0x6c1b2d54) | (0xb454e1f4 | ~ 0x8c653659 + 0x8c653659) + 0x1 & 0x6c1b2d54 & ~ 0xa2eecc46;  /* 0x10018ba94 */
    uint64_t v8_baa4 = (v8_ba94 ^ (0xa2eecc46 & ~ 0x8c0a7f07) | (0x8c0a7f07 & ~ 0xa2eecc46)) | ~ (0xb454e1f4 | ~ 0x8c653659 + 0x8c653659) + 0x1 & 0x6c1b2d54 | ~ 0x8c0a7f07;  /* 0x10018baa4 */
    *(uint64_t *)(frame + 0xc20001f4) = (v8_baa4 < 0x50e87c7a ? 1 : 0);  /* 0x10018bab8 */
    *(uint64_t *)(frame + 0xc20001e4) = 0x0;  /* 0x10018bb18 */
    goto L_10018bb2c;  /* dispatch[0] */  /* 0x10018bb28 */
    *(uint64_t *)(frame + 0xc20001d4) = 0;  /* 0x10018bb2c */
    goto *(dispatch_1019c3110[0]);  /* table 1019c3110, 64 entries; first: 0x10018bb40, 0x10018cffc, 0x10018bb98, 0x10018bb98, 0x10018bc08, 0x10018bb98 ... */  /* 0x10018bb3c */
    *(uint64_t *)(frame + 0xc20001c4) = ((0xfce05bca | ~ 0x142a5a4b) & (0x142a5a4b | ~ 0xfce05bca) + 0x9062f9c8 < 0x4ca49ce2 ? 1 : 0);  /* 0x10018bb94 */
    /* 0x10018bbb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc20001b4) = 0x0;  /* 0x10018bbf4 */
    goto L_10018bc08;  /* dispatch[0] */  /* 0x10018bc04 */
    id r_bc18 = [t_b7cc containsString:0x101941d70];  /* 0x10018bc18 */
    *(uint64_t *)(frame + 0xc20001a4) = r_bc18;  /* 0x10018bc1c */
    goto *(dispatch_1019c3140[r_bc18]);  /* table 1019c3140, 64 entries; first: 0x10018bc30, 0x10018cffc, 0x10018bc78, 0x10018bc78, 0x10018bc78, 0x10018bccc ... */  /* 0x10018bc2c */
    *(uint64_t *)(frame + 0xc2000194) = 0x1;  /* 0x10018bc6c */
    /* 0x10018bc94: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xc2000184) = ((0xc20feed2 / 0xc0015070) - 0x0 + 0x0 + 0xc00934bc != 0x81cd931 ? 1 : 0);  /* 0x10018bcb8 */
    if (((0xc20feed2 / 0xc0015070) - 0x0 + 0x0 + 0xc00934bc != 0x81cd931 ) goto L_10018bccc;  /* 0x10018bcc8 */
    goto L_10018bc78;  /* 0x10018bcc8 */
    id r_bcdc = [t_b7cc containsString:0x101941d90];  /* 0x10018bcdc */
    _objc_release(0);  /* 0x10018bce8 */
    uint64_t v8_bd50 = ((0x2a0807ed1f3394d & ~ 0x2a0807e697e3695) | 0xe903e4a madd (0x2a0807ed1f3394d & ~ 0x2a0807e697e3695) & 0xe903e4a == 0xfdfa0c35 ? 1 : 0);  /* 0x10018bd50 */
    *(uint64_t *)(frame + 0xc2000164) = v8_bd50;  /* 0x10018bd54 */
    *(uint64_t *)(frame + 0xc2000154) = 0x0;  /* 0x10018bdb0 */
    goto L_10018bdc4;  /* dispatch[0] */  /* 0x10018bdc0 */
    *(uint64_t *)(frame + 0xc2000144) = r_bcdc;  /* 0x10018bdc4 */
    goto *(dispatch_1019c3190[r_bcdc]);  /* table 1019c3190, 64 entries; first: 0x10018bdd8, 0x10018d0f8, 0x10018d754, 0x10018d754, 0x1001908fc, 0x10018d754 ... */  /* 0x10018bdd4 */
    /* 0x10018be00: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000084) = 0x1;  /* 0x10018be18 */
    goto L_10018be34;  /* dispatch[1] */  /* 0x10018be30 */
    *(uint64_t *)(frame + 0xc2000074) = ((0x4faac288 & ~ 0x48f8dc36) * 0x6afba983 ^ 0xd016cd70 < 0xb1f2c5ae ? 1 : 0);  /* 0x10018be80 */
    if (((0x4faac288 & ~ 0x48f8dc36) * 0x6afba983 ^ 0xd016cd70 < 0xb1f2c5ae ) goto L_10018be94;  /* 0x10018be90 */
    goto L_10018be34;  /* 0x10018be90 */
    /* 0x10018bec4: umull x8, w8, w9 */
    /* 0x10018bee4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000054) = 0x0;  /* 0x10018befc */
    goto L_10018bf18;  /* dispatch[0] */  /* 0x10018bf14 */
    *(uint64_t *)(r_bcdc) = 0;  /* 0x10018bf18 */
    *(uint64_t *)(frame + 0xc2000044) = 0x1;  /* 0x10018bf20 */
    goto *(0x800820670018bf54);  /* unresolved indirect jump */  /* 0x10018bf30 */
    *(uint64_t *)(r_bcdc) = 0;  /* 0x10018bf34 */
    *(uint64_t *)(r_bcdc) = 0;  /* 0x10018bf38 */
    *(uint64_t *)(frame + 0xc2000044) = 0x1;  /* 0x10018bf40 */
    goto *(0x800820670018bf54);  /* unresolved indirect jump */  /* 0x10018bf50 */
    id r_bf5c = [0x4008000000000218 fileHandleForReadingFromURL:*(uint64_t *)(x0 + 0x0) error:r_bcdc];  /* 0x10018bf5c */
    uint64_t t_bf64 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bf5c);  /* 0x10018bf64 */
    *(uint64_t *)(frame + 0xc1fff1c0) = t_bf64;  /* 0x10018bf68 */
    *(uint64_t *)(frame + 0xc2000014) = 0x0;  /* 0x10018bfb4 */
    goto L_10018bfdc;  /* dispatch[0] */  /* 0x10018bfd4 */
    _objc_retain(*(uint64_t *)(r_bcdc));  /* 0x10018bfd8 */
    _objc_retain(0);  /* 0x10018c040 */
    *(uint64_t *)(frame + 0xc2000004) = 0x1;  /* 0x10018c044 */
    goto L_10018c058;  /* dispatch[1] */  /* 0x10018c054 */
    /* 0x10018c074: umull x8, w8, w9 */
    uint64_t v8_c0c0 = (0x5cd0b6aa & (0x0 | ~ 0xaaaf728b) & ~ 0x0) | (0x0 | ~ 0xaaaf728b) & ~ 0x0 & ~ 0x5cd0b6aa ^ (0x5cd0b6aa & ~ 0xaf46352) | (0xaf46352 & ~ 0x5cd0b6aa);  /* 0x10018c0c0 */
    *(uint64_t *)(frame + 0xc1ffffe4) = (v8_c0c0 > 0x50f5a035 ? 1 : 0);  /* 0x10018c0d4 */
    if ((v8_c0c0 > 0x50f5a035 ) goto L_10018c15c;  /* 0x10018c0f0 */
    goto L_10018c0f4;  /* 0x10018c0f0 */
L_10018c0f4:;
    /* 0x10018c140: ccmp x0, #0, #0, ne */
    *(uint64_t *)(frame + 0xc1ffffd4) = 0x0;  /* 0x10018c148 */
    goto L_10018c15c;  /* dispatch[0] */  /* 0x10018c158 */
    goto L_10018c0f4;  /* 0x10018c15c */
L_10018c160:;
    *(uint64_t *)(frame + 0xc1ffffc4) = 0x1;  /* 0x10018c160 */
    goto L_10018cef4;  /* dispatch[1] */  /* 0x10018c184 */
    /* 0x10018c1b0: umull x8, w8, w9 */
    uint64_t v8_c1c4 = (0xea7b4bbd & ~ (0xaa2002ad & ~ 0x4a7b49b9)) >> 0x3a + (0x44f41d1b | ~ (0xea7b4bbd & ~ (0xaa2002ad & ~ 0x4a7b49b9)) >> 0x3a);  /* 0x10018c1c4 */
    *(uint64_t *)(frame + 0xc1ffff34) = (v8_c1c4 == 0xb895709c ? 1 : 0);  /* 0x10018c1d8 */
    /* 0x10018c20c: eon w8, w8, w12 */
    uint64_t v8_c230 = ((0xbbae184d & ~ 0x8231a334) & ~ 0x31a0cac6 + 0xcafd39bc + (0xbbae184d & ~ 0x8231a334) + (0xbbae184d & ~ 0x8231a334) != 0x7b306abd ? 1 : 0);  /* 0x10018c230 */
    *(uint64_t *)(frame + 0xc1ffff24) = v8_c230;  /* 0x10018c234 */
    goto *(dispatch_1019c32c0[v8_c230]);  /* table 1019c32c0, 64 entries; first: 0x10018c1ec, 0x10018c248, 0x10018c2dc, 0x10018c2dc, 0x10018c340, 0x10018c2dc ... */  /* 0x10018c244 */
    id r_c250 = [0xccb5a9a readDataOfLength:0x4];  /* 0x10018c250 */
    uint64_t t_c258 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c250);  /* 0x10018c258 */
    *(uint64_t *)(frame + 0xc1fff100) = t_c258;  /* 0x10018c25c */
    /* 0x10018c2a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1ffff14) = ((0xf9185457 | ~ 0x9131001) & ~ (0xf9185457 & ~ 0x9131001) + 0x7f4068e5 >> 0x3d < 0x2dd1c808 ? 1 : 0);  /* 0x10018c2b8 */
    uint64_t v8_c328 = ((0xe5541dc3 & ~ 0xd82f3efd) | (0xd82f3efd & ~ 0xe5541dc3) & 0x8656132 + 0x240459b1 - 0x540c443d - 0x240459b1 == 0x63c4639b ? 1 : 0);  /* 0x10018c328 */
    *(uint64_t *)(frame + 0xc1ffff04) = v8_c328;  /* 0x10018c32c */
    goto *(dispatch_1019c32e0[v8_c328]);  /* table 1019c32e0, 64 entries; first: 0x10018c340, 0x10018c2dc, 0x10018c3c0, 0x10018c3c0, 0x10018c40c, 0x10018c3c0 ... */  /* 0x10018c33c */
    uint64_t v8_c38c = (0x77b8f0e5 & ~ (0xfffffffffba042c4 & ~ 0x579fcd00) - (0x579fcd00 & ~ 0xfffffffffba042c4)) | (0xfffffffffba042c4 & ~ 0x579fcd00) - (0x579fcd00 & ~ 0xfffffffffba042c4) & ~ 0x77b8f0e5;  /* 0x10018c38c */
    uint64_t v8_c39c = (v8_c38c ^ (0x77b8f0e5 & ~ 0x1406c703) | (0x1406c703 & ~ 0x77b8f0e5)) | ~ (0xfffffffffba042c4 & ~ 0x579fcd00) - (0x579fcd00 & ~ 0xfffffffffba042c4) | ~ 0x1406c703;  /* 0x10018c39c */
    *(uint64_t *)(frame + 0xc1fffee4) = ((v8_c39c + 0x359d76c1) != 0x3f55ebe7 ? 1 : 0);  /* 0x10018c3bc */
    *(uint64_t *)(frame + 0xc1fffed4) = ((0xa00d8203 & ~ 0x5e4e855f) | 0xae9d7769 & ~ (0xa00d8203 & ~ 0x5e4e855f) ^ 0xae9d7769 == 0x2ce454f2 ? 1 : 0);  /* 0x10018c3f8 */
    uint64_t v8_c400 = dispatch_table_1019c3300[((0xa00d8203 & ~ 0x5e4e855f) | 0xae9d7769 & ~ (0xa00d8203 & ~ 0x5e4e855f) ^ 0xae9d7769 == 0x2ce454f2 ? 1 : 0)];  /* 0x10018c400 */
    goto *(v8_c400);  /* unresolved indirect jump */  /* 0x10018c408 */
    [0xccb5a9a closeFile:0x4];  /* 0x10018c418 */
    /* 0x10018c464: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffec4) = 0x1;  /* 0x10018c47c */
    uint64_t v9_c4bc = (0xe07313c0 | ~ (0xffffffffee80ab63 & ~ 0x62251b47)) madd (0xe07313c0 & ~ (0xffffffffee80ab63 & ~ 0x62251b47)) ^ 0xa4a39540;  /* 0x10018c4bc */
    uint64_t v8_c4c0 = (0xe07313c0 | ~ (0xffffffffee80ab63 & ~ 0x62251b47)) madd (0xe07313c0 & ~ (0xffffffffee80ab63 & ~ 0x62251b47)) | 0xa4a39540;  /* 0x10018c4c0 */
    *(uint64_t *)(frame + 0xc1fffeb4) = ((v8_c4c0 & ~ v9_c4bc) < 0xb669afe9 ? 1 : 0);  /* 0x10018c4d8 */
    if (((v8_c4c0 & ~ v9_c4bc) < 0xb669afe9 ) goto L_10018c4ec;  /* 0x10018c4e8 */
    goto L_10018c480;  /* 0x10018c4e8 */
    id r_c4f4 = objc_msgSend(0, x26);  /* 0x10018c4f4 */
    *(uint64_t *)(frame + 0xc1fffe94) = (r_c4f4 == 0x4 ? 1 : 0);  /* 0x10018c500 */
    if ((r_c4f4 == 0x4 ) goto L_10018c514;  /* 0x10018c510 */
    goto L_10018c7c8;  /* 0x10018c510 */
    _objc_retainAutorelease(0, x26, 0x4);  /* 0x10018c518 */
    *(uint64_t *)(frame + 0xc1fffe74) = 0x0;  /* 0x10018c584 */
    uint64_t v11_c5c0 = (0xffffffff67b898ea & ~ 0x4e5d9826) << 0x1 - 0xffffffff29e500cc & ~ 0x339d6f14 * (0x339d6f14 & ~ (0xffffffff67b898ea & ~ 0x4e5d9826) << 0x1 - 0xffffffff29e500cc);  /* 0x10018c5c0 */
    uint64_t v10_c5cc = (0xffffffff67b898ea & ~ 0x4e5d9826) << 0x1 - 0xffffffff29e500cc | 0x339d6f14 madd (0xffffffff67b898ea & ~ 0x4e5d9826) << 0x1 - 0xffffffff29e500cc & 0x339d6f14;  /* 0x10018c5cc */
    *(uint64_t *)(frame + 0xc1fffe64) = (v10_c5cc > 0xf372c01a ? 1 : 0);  /* 0x10018c5e0 */
    if ((v10_c5cc > 0xf372c01a ) goto L_10018c5f4;  /* 0x10018c5f0 */
    goto L_10018c588;  /* 0x10018c5f0 */
    [0 bytes:0x4];  /* 0x10018c5fc */
    uint64_t v12_c65c = (0xae59e279 & ~ (0x67cabdbe / 0x34baf998) + 0x17f9f89b) | (0x67cabdbe / 0x34baf998) + 0x17f9f89b & ~ 0xae59e279 + 0x65154580;  /* 0x10018c65c */
    *(uint64_t *)(frame + 0xc1fffe54) = (v12_c65c > 0xf5426206 ? 1 : 0);  /* 0x10018c670 */
    if ((v12_c65c > 0xf5426206 ) goto L_10018c684;  /* 0x10018c680 */
    goto L_10018c684;  /* 0x10018c680 */
    /* 0x10018c6c8: umull x13, w12, w13 */
    uint64_t v12_c6e4 = (0x499b2e8c > (0xffffffff74a70d1c & ~ 0xa911d2f2) | ~ 0xfffffffffdb7dffe + 0xcd7e2a09 - 0x9a64920a - 0xcd7e2a09 - 0x0 + 0x0 ? 1 : 0);  /* 0x10018c6e4 */
    *(uint64_t *)(frame + 0xc1fffe44) = v12_c6e4;  /* 0x10018c6ec */
    goto *(dispatch_1019c3370[v12_c6e4]);  /* table 1019c3370, 64 entries; first: 0x10018c684, 0x10018c700, 0x10018c774, 0x10018c77c, 0x10018c774, 0x10018c7b0 ... */  /* 0x10018c6fc */
    *(uint64_t *)(frame + 0xc1fffe24) = ((0xb0bd0a85 & ~ 0x80bd0a85) + (0x21e428e6 | ~ (0xb0bd0a85 & ~ 0x80bd0a85)) - 0x3cb3e936 + 0x1 > 0xb45e0223 ? 1 : 0);  /* 0x10018c760 */
    uint64_t v8_c768 = dispatch_table_1019c3380[((0xb0bd0a85 & ~ 0x80bd0a85) + (0x21e428e6 | ~ (0xb0bd0a85 & ~ 0x80bd0a85)) - 0x3cb3e936 + 0x1 > 0xb45e0223 ? 1 : 0)];  /* 0x10018c768 */
    goto *(v8_c768);  /* unresolved indirect jump */  /* 0x10018c770 */
    uint64_t t_c778 = sub_10019e5f4(*(uint32_t *)(0), @selector(bytes), 0x4, r_bcdc, 0x0, a5);  /* 0x10018c778 */
    uint64_t t_c790 = sub_10019e5f4(*(uint32_t *)(0), @selector(bytes), 0x4, r_bcdc, 0x0, a5);  /* 0x10018c790 */
    *(uint64_t *)(frame + 0xc1fffe14) = 0x1;  /* 0x10018c794 */
    goto L_10018c7b0;  /* dispatch[1] */  /* 0x10018c7ac */
    *(uint64_t *)(frame + 0xc1fffdf4) = t_c790;  /* 0x10018c7b0 */
    goto *(dispatch_1019c33a0[t_c790]);  /* table 1019c33a0, 64 entries; first: 0x10018c7c8, 0x10018d30c, 0x10018d5bc, 0x10018d5bc, 0x10018d5bc, 0x1001904b8 ... */  /* 0x10018c7c4 */
    *(uint64_t *)(frame + 0xc1fffd24) = 0x1;  /* 0x10018c804 */
    goto L_10018c820;  /* dispatch[1] */  /* 0x10018c814 */
    _objc_release(0);  /* 0x10018c81c */
    _objc_release(0);  /* 0x10018c87c */
    *(uint64_t *)(frame + 0xc1fffd14) = ((0x7b1db4c4 & ~ (0xbe84c441 & ~ 0x948489af) << 0x1 - 0x2a004dee + 0xfe43bc41 | ~ 0x52f41703) < 0xe1b623e7 ? 1 : 0);  /* 0x10018c880 */
    uint64_t v8_c888 = dispatch_table_1019c3420[((0x7b1db4c4 & ~ (0xbe84c441 & ~ 0x948489af) << 0x1 - 0x2a004dee + 0xfe43bc41 | ~ 0x52f41703) < 0xe1b623e7 ? 1 : 0)];  /* 0x10018c888 */
    goto *(v8_c888);  /* unresolved indirect jump */  /* 0x10018c890 */
    /* 0x10018c8cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffcf4) = 0x1;  /* 0x10018c8f0 */
    goto L_10018c90c;  /* dispatch[1] */  /* 0x10018c900 */
    _objc_release(0x90d81702);  /* 0x10018c908 */
    uint64_t v8_c968 = (0xa1a3721a & ~ (0x91db3c7e | ~ 0xdc666c3e) & 0xddff7c7e + 0x40365328 & 0x13843977) | (0x91db3c7e | ~ 0xdc666c3e) & 0xddff7c7e + 0x40365328 & 0x13843977 & ~ 0xa1a3721a;  /* 0x10018c968 */
    uint64_t v8_c978 = (v8_c968 ^ (0xa1a3721a & ~ 0xe2d69929) | (0xe2d69929 & ~ 0xa1a3721a)) | ~ (0x91db3c7e | ~ 0xdc666c3e) & 0xddff7c7e + 0x40365328 & 0x13843977 | ~ 0xe2d69929;  /* 0x10018c978 */
    _objc_release(0x90d81702);  /* 0x10018c990 */
    *(uint64_t *)(frame + 0xc1fffce4) = (v8_c978 < 0xdc3f3b28 ? 1 : 0);  /* 0x10018c994 */
    if ((v8_c978 < 0xdc3f3b28 ) goto L_10018c904;  /* 0x10018c9a4 */
    goto L_10018c9a8;  /* 0x10018c9a4 */
    uint64_t v8_c9f0 = (0x56ff441d & ~ 0x2b5794b7) << 0x1 - 0x7da8d0aa ^ 0x42090892 & 0x5b09a9f2 & ~ 0x3804dde6 - (0x3804dde6 & ~ (0x56ff441d & ~ 0x2b5794b7) << 0x1 - 0x7da8d0aa ^ 0x42090892 & 0x5b09a9f2);  /* 0x10018c9f0 */
    *(uint64_t *)(frame + 0xc1fffcc4) = (v8_c9f0 < 0xc29a316c ? 1 : 0);  /* 0x10018ca04 */
    if ((v8_c9f0 < 0xc29a316c ) goto L_10018ca2c;  /* 0x10018ca20 */
    goto L_10018ca24;  /* 0x10018ca20 */
    _objc_release(0);  /* 0x10018ca28 */
    /* 0x10018ca48: umull x8, w8, w9 */
    /* 0x10018ca60: umull x8, w8, w9 */
    _objc_release(0);  /* 0x10018ca7c */
    *(uint64_t *)(frame + 0xc1fffcb4) = 0x1;  /* 0x10018ca80 */
    goto L_10018ca94;  /* dispatch[1] */  /* 0x10018ca90 */
    _objc_release(t_b62c);  /* 0x10018ca98 */
    /* 0x10018cab8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffc24) = 0x1;  /* 0x10018cae8 */
    goto L_10018cb0c;  /* dispatch[1] */  /* 0x10018cb00 */
    _objc_release(0x0);  /* 0x10018cb08 */
    /* 0x10018cb3c: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x10018cb58 */
    *(uint64_t *)(frame + 0xc1fffc14) = 0x1;  /* 0x10018cb5c */
    goto L_10018cb70;  /* dispatch[1] */  /* 0x10018cb6c */
    /* 0x10018cb8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffbf4) = 0x0;  /* 0x10018cba4 */
    goto L_10018cbc8;  /* dispatch[0] */  /* 0x10018cbbc */
    _objc_release(0x0);  /* 0x10018cbc4 */
    _objc_release(0x0);  /* 0x10018cc28 */
    *(uint64_t *)(frame + 0xc1fffbe4) = ((0x185720e844f3902 & ~ 0x9cd2060c) - (0x9cd2060c & ~ 0x185720e844f3902) > 0x85fa160b ? 1 : 0);  /* 0x10018cc2c */
    if (((0x185720e844f3902 & ~ 0x9cd2060c) - (0x9cd2060c & ~ 0x185720e844f3902) > 0x85fa160b ) goto L_10018cbc8;  /* 0x10018cc3c */
    goto L_10018cc40;  /* 0x10018cc3c */
    uint64_t v8_cc94 = ((0xaf27d566 / 0x70442adc) & 0xef0ef77b + 0xff1b3c3b - (0xff1b3c3b & (0xaf27d566 / 0x70442adc) & 0xef0ef77b) + 0xa6d66a70 < 0x280f5357 ? 1 : 0);  /* 0x10018cc94 */
    *(uint64_t *)(frame + 0xc1fffbc4) = v8_cc94;  /* 0x10018cc98 */
    uint64_t v8_cce0 = (0xb6e24782 & ~ 0x3f66f24fcbb74900) | (0x3f66f24fcbb74900 & ~ 0xb6e24782) ^ (0xb6e24782 & ~ 0x58de31a) | (0x58de31a & ~ 0xb6e24782);  /* 0x10018cce0 */
    *(uint64_t *)(frame + 0xc1fffbb4) = ((v8_cce0 * 0xcfdf43bc) | 0x6992e630 & ~ (v8_cce0 * 0xcfdf43bc) ^ 0x6992e630 != 0x1a375afa ? 1 : 0);  /* 0x10018cd0c */
    uint64_t v8_cd14 = dispatch_table_1019c34e0[((v8_cce0 * 0xcfdf43bc) | 0x6992e630 & ~ (v8_cce0 * 0xcfdf43bc) ^ 0x6992e630 != 0x1a375afa ? 1 : 0)];  /* 0x10018cd14 */
    goto *(v8_cd14);  /* unresolved indirect jump */  /* 0x10018cd1c */
    *(uint64_t *)(frame + 0xc1fffba4) = (0x1 == (*(uint64_t *)(frame + 0xc1fff128)) ? 1 : 0);  /* 0x10018cd2c */
    if ((0x1 == (*(uint64_t *)(frame + 0xc1fff128)) ) goto L_10018cd64;  /* 0x10018cd60 */
    goto L_10018aa2c;  /* 0x10018cd60 */
    id r_cd78 = objc_msgSend(*(uint64_t *)(frame + 0xc1fff1e8), *(uint64_t *)(frame + 0xc1fff0f8));  /* 0x10018cd78 */
    *(uint64_t *)(frame + 0xc1fff128) = r_cd78;  /* 0x10018cd7c */
    *(uint64_t *)(frame + 0xc1fffb94) = ((0x31e7d69dc2b0e900 | ~ 0xf3090162) & (0xf3090162 | ~ 0x31e7d69dc2b0e900) == 0xc7c8040e ? 1 : 0);  /* 0x10018ce00 */
    uint64_t v10_ce08 = dispatch_table_1019c3500[((0x31e7d69dc2b0e900 | ~ 0xf3090162) & (0xf3090162 | ~ 0x31e7d69dc2b0e900) == 0xc7c8040e ? 1 : 0)];  /* 0x10018ce08 */
    goto *(v10_ce08);  /* unresolved indirect jump */  /* 0x10018ce10 */
    /* 0x10018ce30: umull x10, w10, w11 */
    uint64_t v10_ce5c = ((0x59467f8c & ~ 0x0) | (0x0 & ~ 0x59467f8c) + 0x816db2d5 - (0x59467f8c & ~ 0x0) | (0x0 & ~ 0x59467f8c) & 0x816db2d5 > 0x7279930e ? 1 : 0);  /* 0x10018ce5c */
    *(uint64_t *)(frame + 0xc1fffb84) = v10_ce5c;  /* 0x10018ce60 */
    goto *(dispatch_1019c3510[v10_ce5c]);  /* table 1019c3510, 64 entries; first: 0x10018ce14, 0x10018ce74, 0x10018a8e8, 0x10018e3b8, 0x10018d080, 0x10018d078 ... */  /* 0x10018ce70 */
    *(uint64_t *)(frame + 0xc1fffb64) = (r_cd78 == 0x0 ? 1 : 0);  /* 0x10018ce80 */
    if ((r_cd78 == 0x0 ) goto L_10018e3b8;  /* 0x10018ce90 */
    goto L_10018a8e8;  /* 0x10018ce90 */
    *(uint64_t *)(frame + 0xc1fffad4) = 0x1;  /* 0x10018cee0 */
    goto L_10018d29c;  /* dispatch[1] */  /* 0x10018cef0 */
    _objc_release(0x9cd2060c);  /* 0x10018cef8 */
    *(uint64_t *)(frame + 0xc1ffffa4) = 0x0;  /* 0x10018cf78 */
    *(uint64_t *)(frame + 0xc1ffff94) = 0x1;  /* 0x10018cfe8 */
    goto L_10018cf98;  /* dispatch[1] */  /* 0x10018cff8 */
    *(uint64_t *)(frame + 0xc1fffb54) = 0x0;  /* 0x10018d060 */
    goto L_10018d080;  /* dispatch[0] */  /* 0x10018d074 */
    _objc_release(0xf291db);  /* 0x10018d07c */
    uint64_t v22_d0d8 = ((0x77c37abf & ~ 0x37835a36) | 0x2f233d7 madd (0x77c37abf & ~ 0x37835a36) & 0x2f233d7 | 0x79451030 & 0x7df756b3 == 0x8d8f785e ? 1 : 0);  /* 0x10018d0d8 */
    _objc_release(0xf291db);  /* 0x10018d0e0 */
    *(uint64_t *)(frame + 0xc1fffb44) = v22_d0d8;  /* 0x10018d0e4 */
    goto *(dispatch_1019c3540[v22_d0d8]);  /* table 1019c3540, 64 entries; first: 0x10018d0f8, 0x10018d080, 0x10018d1a8, 0x10018d1b0, 0x10018d21c, 0x10018d1b0 ... */  /* 0x10018d0f4 */
    uint64_t v10_d164 = (0xb2ffa7a7 & ~ 0x880204a1) | (0x880204a1 & ~ 0xb2ffa7a7) ^ 0x5500d046 | ~ (0x880204a1 | ~ 0xe7ff77e1) | ~ 0x2a4e0d66 * (0xb2ffa7a7 & ~ 0x880204a1) | (0x880204a1 & ~ 0xb2ffa7a7) ^ 0x5500d046 | ~ (0x880204a1 | ~ 0xe7ff77e1) & ~ 0x2a4e0d66;  /* 0x10018d164 */
    uint64_t v8_d170 = (0xb2ffa7a7 & ~ 0x880204a1) | (0x880204a1 & ~ 0xb2ffa7a7) ^ 0x5500d046 | ~ (0x880204a1 | ~ 0xe7ff77e1) | 0x2a4e0d66 madd (0xb2ffa7a7 & ~ 0x880204a1) | (0x880204a1 & ~ 0xb2ffa7a7) ^ 0x5500d046 | ~ (0x880204a1 | ~ 0xe7ff77e1) & 0x2a4e0d66;  /* 0x10018d170 */
    *(uint64_t *)(frame + 0xc1fffb24) = ((v8_d170 & 0x2ec6924) != 0xdc9a41bd ? 1 : 0);  /* 0x10018d190 */
    if (((v8_d170 & 0x2ec6924) != 0xdc9a41bd ) goto L_10018d1b0;  /* 0x10018d1a4 */
    goto L_10018d1a8;  /* 0x10018d1a4 */
    _objc_release(0xa5dde2e4);  /* 0x10018d1ac */
    uint64_t v8_d1d4 = (0x43237c35 & ~ 0x84d34df5) - (0x84d34df5 & ~ 0x43237c35) + 0xfd6d8f0c - (0x43237c35 & ~ 0x84d34df5) - (0x84d34df5 & ~ 0x43237c35) & 0xfd6d8f0c;  /* 0x10018d1d4 */
    _objc_release(0xa5dde2e4);  /* 0x10018d204 */
    *(uint64_t *)(frame + 0xc1fffb14) = ((v8_d1d4 | 0x5f18d50b) & ~ (v8_d1d4 ^ 0x5f18d50b) * 0x9b96c35b < 0xc7b1b903 ? 1 : 0);  /* 0x10018d208 */
    if (((v8_d1d4 | 0x5f18d50b) & ~ (v8_d1d4 ^ 0x5f18d50b) * 0x9b96c35b < 0xc7b1b903 ) goto L_10018d1b0;  /* 0x10018d218 */
    goto L_10018d21c;  /* 0x10018d218 */
    _objc_release(t_b62c);  /* 0x10018d220 */
    *(uint64_t *)(frame + 0xc1fffad4) = 0x1;  /* 0x10018d270 */
    goto L_10018d29c;  /* dispatch[1] */  /* 0x10018d280 */
    _objc_release(0x0);  /* 0x10018d288 */
    _objc_release(0x0);  /* 0x10018d290 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff1e8));  /* 0x10018d298 */
    _objc_release(0x0);  /* 0x10018d2e0 */
    _objc_release(0x0);  /* 0x10018d2e8 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff1e8));  /* 0x10018d2f0 */
    *(uint64_t *)(frame + 0xc1fffac4) = 0x0;  /* 0x10018d2f8 */
    goto L_10018eb44;  /* dispatch[0] */  /* 0x10018d308 */
    *(uint64_t *)(frame + 0xc1fffc94) = 0x0;  /* 0x10018d374 */
    goto L_10018d3c4;  /* dispatch[0] */  /* 0x10018d390 */
    _objc_release(0xf291db);  /* 0x10018d398 */
    _objc_release(0x0);  /* 0x10018d3a0 */
    _objc_release(0x0);  /* 0x10018d3a8 */
    _objc_release(x26);  /* 0x10018d3b0 */
    _objc_release(0x0);  /* 0x10018d3b8 */
    _objc_release(0x0);  /* 0x10018d3c0 */
    uint64_t v8_d3f0 = (0x29aaf452 / 0xa5d3f479) + (0x29aaf452 / 0xa5d3f479) ^ 0x9adab705 - (0x29aaf452 / 0xa5d3f479) & ~ 0x9adab705 - 0x4476a53d;  /* 0x10018d3f0 */
    _objc_release(0xf291db);  /* 0x10018d418 */
    _objc_release(0x0);  /* 0x10018d420 */
    _objc_release(0x0);  /* 0x10018d428 */
    _objc_release(x26);  /* 0x10018d430 */
    _objc_release(0x0);  /* 0x10018d438 */
    _objc_release(0x0);  /* 0x10018d440 */
    *(uint64_t *)(frame + 0xc1fffc84) = ((v8_d3f0 + 0x44a69759) != 0x81e44eb2 ? 1 : 0);  /* 0x10018d444 */
    if (((v8_d3f0 + 0x44a69759) != 0x81e44eb2 ) goto L_10018d460;  /* 0x10018d45c */
    goto L_10018d3c4;  /* 0x10018d45c */
    _objc_release(*(uint64_t *)(frame + 0xc1fff1e8));  /* 0x10018d464 */
    goto L_10018eb44;  /* 0x10018d46c */
L_10018d470:;
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018d470 */
    *(uint64_t *)(frame + 0xc1fff964) = 0x1;  /* 0x10018d4c4 */
    goto L_10018ea98;  /* dispatch[1] */  /* 0x10018d4d8 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018d4dc */
    *(uint64_t *)(frame + 0xc1fffd54) = ((0x69927225 / 0x731065c3) + 0xb6350b7e - 0x9381a521 + 0xd2300ffb > 0x761c30a ? 1 : 0);  /* 0x10018d53c */
    *(uint64_t *)(frame + 0xc1fffd44) = ((0x6a0c6eb6 & ~ 0x130d240) | (0x130d240 & ~ 0x6a0c6eb6) != 0xae79a675 ? 1 : 0);  /* 0x10018d580 */
    if (((0x6a0c6eb6 & ~ 0x130d240) | (0x130d240 & ~ 0x6a0c6eb6) != 0xae79a675 ) goto L_10018d870;  /* 0x10018d590 */
    goto L_10018d558;  /* 0x10018d590 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018d594 */
    *(uint64_t *)(frame + 0xc1fffdd4) = 0;  /* 0x10018d59c */
    /* 0x10018d5c8: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0xc1fffdc4) = 0x1;  /* 0x10018d5dc */
    goto L_1001904b8;  /* dispatch[1] */  /* 0x10018d5ec */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018d5f0 */
    *(uint64_t *)(frame + 0xc1ffff64) = 0x1;  /* 0x10018d648 */
    *(uint64_t *)(frame + 0xc1ffff54) = ((0x972886b4 & ~ 0xeb44e0d5 - 0x972886b4 + 0x7c6c6661) & 0x17d9563d + 0x20bdc24a > 0x13b08db4 ? 1 : 0);  /* 0x10018d698 */
    uint64_t v14_d6a0 = dispatch_table_1019c32a0[((0x972886b4 & ~ 0xeb44e0d5 - 0x972886b4 + 0x7c6c6661) & 0x17d9563d + 0x20bdc24a > 0x13b08db4 ? 1 : 0)];  /* 0x10018d6a0 */
    goto *(v14_d6a0);  /* unresolved indirect jump */  /* 0x10018d6a8 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018d6ac */
    goto L_100190550;  /* 0x10018d6b0 */
L_10018d6b4:;
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018d6b4 */
    /* 0x10018d6dc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000124) = ((0x733b662 & ~ 0x0) | (0x0 & ~ 0x733b662) ^ 0x9722258d + 0xf9787383 - 0x9c30460d - 0xf9787383 != 0xae9510e0 ? 1 : 0);  /* 0x10018d730 */
    /* 0x10018d774: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc2000114) = ((0x10258a48e36335c8 & ~ 0xe7e1edc2 - 0x204b1490e7e60dd2) >> 0x3d == 0x9bbbabcd ? 1 : 0);  /* 0x10018d784 */
    if (((0x10258a48e36335c8 & ~ 0xe7e1edc2 - 0x204b1490e7e60dd2) >> 0x3d == 0x9bbbabcd ) goto L_10018d754;  /* 0x10018d794 */
    goto L_1001908fc;  /* 0x10018d794 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018d798 */
    /* 0x10018d7cc: umull x9, w9, w10 */
    uint64_t v9_d7e4 = (0x8e0d0cc1 / 0xb75ac77c) - 0x2d06a186 >> 0x3b + (0x8e0d0cc1 / 0xb75ac77c) - 0x2d06a186 >> 0x3b & 0xdaa08df2 - 0xdaa08df2;  /* 0x10018d7e4 */
    *(uint64_t *)(frame + 0xc1fffd94) = (v9_d7e4 > 0x3ad808db ? 1 : 0);  /* 0x10018d7fc */
    /* 0x10018d828: umull x14, w14, w11 */
    /* 0x10018d84c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc1fffd84) = 0x0;  /* 0x10018d85c */
    goto L_10018d870;  /* dispatch[0] */  /* 0x10018d86c */
    /* 0x10018d88c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffa34) = 0x1;  /* 0x10018d8b8 */
    goto L_1001909a8;  /* dispatch[1] */  /* 0x10018d8c8 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018d8cc */
    *(uint64_t *)(frame + 0xc1fff1d0) = 0xea0030e0;  /* 0x10018d8d8 */
    *(uint64_t *)(frame + 0xc1fff9a4) = 0x1;  /* 0x10018d900 */
    goto *(0x8008206700190828);  /* unresolved indirect jump */  /* 0x10018d910 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018d914 */
    _objc_release(0x93777832);  /* 0x10018d91c */
    uint64_t v12_d96c = (0xcb2db613 & ~ 0xa4b37470) | (0xa4b37470 & ~ 0xcb2db613) ^ (0xcb2db613 & ~ 0x1ce5c193) | (0x1ce5c193 & ~ 0xcb2db613) & 0xa89c520c;  /* 0x10018d96c */
    uint64_t v9_d970 = (0xcb2db613 & ~ 0xa4b37470) | (0xa4b37470 & ~ 0xcb2db613) ^ (0xcb2db613 & ~ 0x1ce5c193) | (0x1ce5c193 & ~ 0xcb2db613) + 0xa89c520c;  /* 0x10018d970 */
    /* 0x10018d980: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc20002d4) = ((0x8b9ae4ff & ~ (v9_d970 - v12_d96c) >> 0x3c) != 0x7bfbd483 ? 1 : 0);  /* 0x10018d9a4 */
    uint64_t v14_d9ec = ((0xd1e56b1 & ~ 0x57f1f51e36d3fc58) & ~ (0x57f1f51e36d3fc58 & ~ 0xd1e56b1) - 0x3e557488 * 0xe29f036 > 0x165cc964 ? 1 : 0);  /* 0x10018d9ec */
    *(uint64_t *)(frame + 0xc20002c4) = v14_d9ec;  /* 0x10018d9f0 */
    goto *(dispatch_1019c3070[v14_d9ec]);  /* table 1019c3070, 64 entries; first: 0x10018d9c4, 0x10018ea10, 0x10018b864, 0x10018b864, 0x10018b864, 0x10018b8a8 ... */  /* 0x10018da00 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018da04 */
    uint64_t v8_da50 = (0x301d0c23 & ~ 0xfafdcf3) | (0xfafdcf3 & ~ 0x301d0c23) ^ (0x301d0c23 & ~ 0xbedd9902) | (0xbedd9902 & ~ 0x301d0c23) + 0x1590480e0;  /* 0x10018da50 */
    *(uint64_t *)(frame + 0xc2000324) = ((v8_da50 & 0xc24c1561) + (v8_da50 | 0xc24c1561) > 0x8a65745e ? 1 : 0);  /* 0x10018da78 */
    *(uint64_t *)(frame + 0xc2000314) = 0x1;  /* 0x10018da80 */
    goto *(0x800820670018ea10);  /* unresolved indirect jump */  /* 0x10018da90 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018da94 */
    *(uint64_t *)(frame + 0xc2000514) = 0x0;  /* 0x10018daf8 */
    uint64_t v14_db54 = ((0x2c32d31 | ~ (0xf6074ad7 | ~ 0xbc53efad)) madd (0x2c32d31 & ~ (0xf6074ad7 | ~ 0xbc53efad)) ^ 0x1062012 | 0xec595b6d < 0x16230346 ? 1 : 0);  /* 0x10018db54 */
    *(uint64_t *)(frame + 0xc2000504) = v14_db54;  /* 0x10018db58 */
    goto *(dispatch_1019c2f00[v14_db54]);  /* table 1019c2f00, 64 entries; first: 0x10018f8c0, 0x10018db1c, 0x10018f884, 0x10018f884, 0x10018f8c0, 0x10018f884 ... */  /* 0x10018db68 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018db6c */
    *(uint64_t *)(frame + 0xc20000c4) = 0x0;  /* 0x10018dbf0 */
    goto L_10018dc0c;  /* dispatch[0] */  /* 0x10018dc00 */
    _objc_release(0xcbcce050);  /* 0x10018dc08 */
    /* 0x10018dc3c: umull x8, w8, w9 */
    _objc_release(0xcbcce050);  /* 0x10018dc64 */
    *(uint64_t *)(frame + 0xc20000b4) = ((0xc59e07b / 0x52c7e1e2) - 0x5342f514 + 0xf041bf23 >> 0x3e + 0x7f086639 < 0x5bf2f0a8 ? 1 : 0);  /* 0x10018dc68 */
    if (((0xc59e07b / 0x52c7e1e2) - 0x5342f514 + 0xf041bf23 >> 0x3e + 0x7f086639 < 0x5bf2f0a8 ) goto L_10018dc0c;  /* 0x10018dc78 */
    goto L_100190550;  /* 0x10018dc78 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018dc7c */
    goto L_10018ea10;  /* 0x10018dc80 */
L_10018dc84:;
    *(uint64_t *)(frame + 0xc2000cd4) = 0x0;  /* 0x10018dc94 */
    goto L_10018dca8;  /* dispatch[0] */  /* 0x10018dca4 */
    *(uint64_t *)(frame + 0xc2000cc4) = ((0x9c4764ae / 0xa2a24225) + 0x13073def3 > 0xdb74822d ? 1 : 0);  /* 0x10018dd08 */
    if (((0x9c4764ae / 0xa2a24225) + 0x13073def3 > 0xdb74822d ) goto L_10018dd6c;  /* 0x10018dd24 */
    goto L_10018dd28;  /* 0x10018dd24 */
    *(uint64_t *)(frame + 0xc2000cb4) = ((0xf0325ae1 / 0xb53c3cc8) + 0x22cbe451 - 0xcb3c88ad - 0x145456a + 0xcb3c88ad == 0xf06c8fa0 ? 1 : 0);  /* 0x10018dd58 */
    uint64_t v14_dd60 = dispatch_table_1019c2a20[((0xf0325ae1 / 0xb53c3cc8) + 0x22cbe451 - 0xcb3c88ad - 0x145456a + 0xcb3c88ad == 0xf06c8fa0 ? 1 : 0)];  /* 0x10018dd60 */
    goto *(v14_dd60);  /* unresolved indirect jump */  /* 0x10018dd68 */
    *(uint64_t *)(frame + 0xc2000cb4) = ((0xf0325ae1 / 0xb53c3cc8) + 0x22cbe451 - 0xcb3c88ad - 0x145456a + 0xcb3c88ad == 0xf06c8fa0 ? 1 : 0);  /* 0x10018dd9c */
    uint64_t v14_dda4 = dispatch_table_1019c2a20[((0xf0325ae1 / 0xb53c3cc8) + 0x22cbe451 - 0xcb3c88ad - 0x145456a + 0xcb3c88ad == 0xf06c8fa0 ? 1 : 0)];  /* 0x10018dda4 */
    goto *(v14_dda4);  /* unresolved indirect jump */  /* 0x10018ddac */
    id r_ddb8 = objc_msgSend(*(uint64_t *)(frame + 0xc1fff1e0), 0x153ae54b);  /* 0x10018ddb8 */
    /* 0x10018dde0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000c94) = 0x1;  /* 0x10018de0c */
    goto L_10018f464;  /* dispatch[1] */  /* 0x10018de1c */
    *(uint64_t *)(frame + 0xc1fff1c8) = r_ddb8;  /* 0x10018de20 */
    *(uint64_t *)(frame + 0xc2000ad4) = 0x1;  /* 0x10018de94 */
    *(uint64_t *)(frame + 0xc2000ac4) = ((0xee96e112 | ~ 0x47408e69) | 0xd59bfd92 > 0x65ab9816 ? 1 : 0);  /* 0x10018ded8 */
    if (((0xee96e112 | ~ 0x47408e69) | 0xd59bfd92 > 0x65ab9816 ) goto L_10018e470;  /* 0x10018dee8 */
    goto L_10018deb8;  /* 0x10018dee8 */
    *(uint64_t *)(frame + 0xc2000ee4) = 0x0;  /* 0x10018df54 */
    goto L_10018e014;  /* dispatch[0] */  /* 0x10018df84 */
    *(uint8_t *)(0x101941d1e) = -4321979245;  /* 0x10018df88 */
    *(uint8_t *)(0x101941d1e + 0x1) = 0x2f;  /* 0x10018df98 */
    *(uint8_t *)(0x101941d1e + 0x2) = 0x0;  /* 0x10018dfa8 */
    *(uint8_t *)(0x101941cf3) = 0x75;  /* 0x10018dfc0 */
    *(uint8_t *)(0x101941cf3 + 0x1) = 0xffffff79;  /* 0x10018dfcc */
    *(uint8_t *)(0x101941cf3 + 0x2) = 0x6c;  /* 0x10018dfdc */
    *(uint8_t *)(0x101941cf3 + 0x3) = 0x69;  /* 0x10018dfec */
    *(uint8_t *)(0x101941cf3 + 0x4) = 0x73;  /* 0x10018e000 */
    *(uint8_t *)(0x101941cf3 + 0x5) = 0x0;  /* 0x10018e010 */
    uint64_t v15_e054 = (0xb25abaaa & ~ 0xf3746fa5) | ~ 0xf37effaf madd 0xece12b31 + 0x44584d93 - (0x44584d93 & (0xb25abaaa & ~ 0xf3746fa5) | ~ 0xf37effaf madd 0xece12b31);  /* 0x10018e054 */
    *(uint8_t *)(0x101941d1e) = -4321979245;  /* 0x10018e068 */
    *(uint8_t *)(0x101941d1e + 0x1) = 0x2f;  /* 0x10018e078 */
    *(uint8_t *)(0x101941d1e + 0x2) = 0x0;  /* 0x10018e088 */
    *(uint8_t *)(0x101941cf3) = 0x11111164;  /* 0x10018e094 */
    *(uint8_t *)(0x101941cf3 + 0x1) = 0xbe;  /* 0x10018e0b0 */
    *(uint8_t *)(0x101941cf3 + 0x2) = 0x7d;  /* 0x10018e0c8 */
    *(uint8_t *)(0x101941cf3 + 0x3) = 0x69;  /* 0x10018e0d8 */
    *(uint8_t *)(0x101941cf3 + 0x4) = 0x62;  /* 0x10018e0e8 */
    *(uint8_t *)(0x101941cf3 + 0x5) = 0x0;  /* 0x10018e0f8 */
    *(uint64_t *)(frame + 0xc2000ed4) = (v15_e054 > 0x1b9ce6e5 ? 1 : 0);  /* 0x10018e0fc */
    if ((v15_e054 > 0x1b9ce6e5 ) goto L_10018e110;  /* 0x10018e10c */
    goto L_10018e014;  /* 0x10018e10c */
    *(uint64_t *)(frame + 0xc2000eb4) = ((0x1345b4bc3 | ~ 0xe1809091) & (0xe1809091 | ~ 0x1345b4bc3) + 0xd209cf25 > 0xcb126994 ? 1 : 0);  /* 0x10018e174 */
    uint64_t v11_e17c = dispatch_table_1019c28c0[((0x1345b4bc3 | ~ 0xe1809091) & (0xe1809091 | ~ 0x1345b4bc3) + 0xd209cf25 > 0xcb126994 ? 1 : 0)];  /* 0x10018e17c */
    goto *(v11_e17c);  /* unresolved indirect jump */  /* 0x10018e184 */
    *(uint64_t *)(frame + 0xc1fff130) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd98));  /* 0x10018e194 */
    *(uint64_t *)(0x0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd98));  /* 0x10018e198 */
    *(uint64_t *)(frame + 0xc2000a94) = 0x1;  /* 0x10018e1c0 */
    goto *(0x800820670018e1d4);  /* unresolved indirect jump */  /* 0x10018e1d0 */
    *(uint64_t *)(frame + 0xc2000a84) = 0x0;  /* 0x10018e23c */
    goto L_10018e1d4;  /* dispatch[0] */  /* 0x10018e24c */
    /* 0x10018e2c4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000a64) = 0x1;  /* 0x10018e2dc */
    goto L_100190bdc;  /* dispatch[1] */  /* 0x10018e2ec */
    __Unwind_Resume(r_ddb8, 0x153ae54b, ((0x185720e844f3902 & ~ 0x9cd2060c) - (0x9cd2060c & ~ 0x185720e844f3902) > 0x85fa160b ? 1 : 0));  /* 0x10018e2f4 */
    *(uint64_t *)(frame + 0xc20007b4) = (r_cd78 == 0x0 ? 1 : 0);  /* 0x10018e304 */
    if ((r_cd78 == 0x0 ) goto L_10018e3b8;  /* 0x10018e314 */
    goto L_10018e318;  /* 0x10018e314 */
    *(uint64_t *)(frame + 0xc20007a4) = 0x0;  /* 0x10018e3a4 */
    goto L_100190b40;  /* dispatch[0] */  /* 0x10018e3b4 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff1e8));  /* 0x10018e3bc */
    /* ldr x8, [x21 + 0x8] (untracked base) */
    uint64_t v13_e418 = (0xa8457cf1 / 0x20ff41dd) | ~ 0xa722db45 & ~ (0xa8457cf1 / 0x20ff41dd) & ~ 0xa722db45 | ~ 0xbc247da4 * (0xa8457cf1 / 0x20ff41dd) | ~ 0xa722db45 & ~ (0xa8457cf1 / 0x20ff41dd) & ~ 0xa722db45 & ~ 0xbc247da4;  /* 0x10018e418 */
    uint64_t v11_e424 = (0xa8457cf1 / 0x20ff41dd) | ~ 0xa722db45 & ~ (0xa8457cf1 / 0x20ff41dd) & ~ 0xa722db45 | 0xbc247da4 madd (0xa8457cf1 / 0x20ff41dd) | ~ 0xa722db45 & ~ (0xa8457cf1 / 0x20ff41dd) & ~ 0xa722db45 & 0xbc247da4;  /* 0x10018e424 */
    *(uint64_t *)(frame + 0xc1fffa94) = ((v11_e424 & 0x9916d36c) < 0x3099ad11 ? 1 : 0);  /* 0x10018e444 */
    if (((v11_e424 & 0x9916d36c) < 0x3099ad11 ) goto L_1001909c8;  /* 0x10018e454 */
    goto L_1001909c8;  /* 0x10018e454 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018e458 */
    *(uint64_t *)(frame + 0xc1fff924) = 0;  /* 0x10018e45c */
    goto *(0x8008206700190208);  /* unresolved indirect jump */  /* 0x10018e46c */
    goto L_10019068c;  /* 0x10018e474 */
L_10018e478:;
    /* 0x10018e4b8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc20009e4) = ((0x35860410 & ~ 0xf81b5903) | 0xb0c9dc9e madd (0x35860410 & ~ 0xf81b5903) & 0xb0c9dc9e >> 0x3b > 0x10a45ee8 ? 1 : 0);  /* 0x10018e4d0 */
    uint64_t v11_e4d8 = dispatch_table_1019c2bb0[((0x35860410 & ~ 0xf81b5903) | 0xb0c9dc9e madd (0x35860410 & ~ 0xf81b5903) & 0xb0c9dc9e >> 0x3b > 0x10a45ee8 ? 1 : 0)];  /* 0x10018e4d8 */
    goto *(v11_e4d8);  /* unresolved indirect jump */  /* 0x10018e4e0 */
    /* 0x10018e4ec: pacda x9, x8 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10018e4f0 */
    *(uint64_t *)(0x0 + 0x8) = 0xc2000000;  /* 0x10018e514 */
    *(uint64_t *)(0x0 + 0x10) = 0x1c219d000;  /* 0x10018e518 */
    *(uint64_t *)(0x0 + 0x18) = 0x1c3931000;  /* 0x10018e518 */
    id r_e540 = [0x0 enumeratorAtURL:0xcbcce050 includingPropertiesForKeys:0x5342f514 options:0xc2000000 errorHandler:0x0];  /* 0x10018e540 */
    uint64_t t_e548 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e540);  /* 0x10018e548 */
    *(uint64_t *)(frame + 0xc20009b4) = 0x1;  /* 0x10018e598 */
    goto L_10018e5b4;  /* dispatch[1] */  /* 0x10018e5a8 */
    _objc_release(0x0);  /* 0x10018e5b0 */
    /* 0x10018e5ec: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x10018e608 */
    *(uint64_t *)(frame + 0xc20009a4) = ((0x76a167eb | ~ 0x2d158788) ^ 0x63220000 + 0xeb8e0000 >> 0xc2000000 > 0x35a0000 ? 1 : 0);  /* 0x10018e60c */
    if (((0x76a167eb | ~ 0x2d158788) ^ 0x63220000 + 0xeb8e0000 >> 0xc2000000 > 0x35a0000 ) goto L_10018e5b4;  /* 0x10018e61c */
    goto L_10018e620;  /* 0x10018e61c */
    /* 0x10018e644: umull x9, w9, w10 */
    uint64_t v9_e670 = (0xfdebf57f >> 0xc2000000) + 0x81c60000 - (0xfdebf57f >> 0xc2000000) & 0xc2000000 + (0xfdebf57f >> 0xc2000000) + 0x81c60000 - (0xfdebf57f >> 0xc2000000) & 0xc2000000 ^ 0x954e0000;  /* 0x10018e670 */
    uint64_t v9_e684 = ((v9_e670 - (0xfdebf57f >> 0xc2000000) + 0x81c60000 - (0xfdebf57f >> 0xc2000000) & 0xc2000000 & ~ 0x954e0000) == 0x59b50000 ? 1 : 0);  /* 0x10018e684 */
    *(uint64_t *)(frame + 0xc2000984) = v9_e684;  /* 0x10018e688 */
    uint64_t v14_e6d4 = (0x124f8142 & ~ 0x5c8aa9a - 0x124f8142 + 0x17872bd8) ^ 0x34200000 & 0x74f10000 & 0xaf3f0000 + (0x124f8142 & ~ 0x5c8aa9a - 0x124f8142 + 0x17872bd8) ^ 0x34200000 & 0x74f10000 | 0xaf3f0000;  /* 0x10018e6d4 */
    *(uint64_t *)(frame + 0xc2000974) = (v14_e6d4 != 0x2b2a0000 ? 1 : 0);  /* 0x10018e6e0 */
    if ((v14_e6d4 != 0x2b2a0000 ) goto L_10018e6f4;  /* 0x10018e6f0 */
    goto L_10018e6ac;  /* 0x10018e6f0 */
    *(uint64_t *)(frame + 0xc2000964) = (t_e548 == 0xc2000000 ? 1 : 0);  /* 0x10018e704 */
    if ((t_e548 == 0xc2000000 ) goto L_10018eb44;  /* 0x10018e714 */
    goto L_10018e718;  /* 0x10018e714 */
    *(uint64_t *)(frame + 0xc2000884) = 0x0;  /* 0x10018e784 */
    goto L_10018e7b0;  /* dispatch[0] */  /* 0x10018e79c */
    /* 0x10018e7a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc2000000 + 0x20) = 0xc2000000;  /* 0x10018e7a4 */
    *(uint64_t *)(0xc2000000 + 0x28) = 0xc2000000;  /* 0x10018e7a4 */
    *(uint64_t *)(0xc2000000) = 0xc2000000;  /* 0x10018e7a8 */
    *(uint64_t *)(0xc2000000 + 0x8) = 0xc2000000;  /* 0x10018e7a8 */
    _objc_retain(*(uint64_t *)(frame + 0xc1fff1e8));  /* 0x10018e7ac */
    /* 0x10018e7e0: umull x8, w8, w9 */
    /* 0x10018e7f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc2000000) = 0xc2000000;  /* 0x10018e7fc */
    *(uint64_t *)(0xc2000000 + 0x8) = 0xc2000000;  /* 0x10018e7fc */
    *(uint64_t *)(0xc2000000 + 0x20) = 0xc2000000;  /* 0x10018e808 */
    *(uint64_t *)(0xc2000000 + 0x28) = 0xc2000000;  /* 0x10018e808 */
    _objc_retain(0);  /* 0x10018e80c */
    *(uint64_t *)(frame + 0xc2000874) = ((0xb17ffb3e & ~ 0x3bd90000) >> 0xc2000000 & ~ 0xb6760000 == 0x20540000 ? 1 : 0);  /* 0x10018e810 */
    if (((0xb17ffb3e & ~ 0x3bd90000) >> 0xc2000000 & ~ 0xb6760000 == 0x20540000 ) goto L_10018e7b0;  /* 0x10018e820 */
    goto L_10018e824;  /* 0x10018e820 */
    /* 0x10018e870: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc2000854) = ((0x3dff4906 >> 0xc2000000) < 0xacef0000 ? 1 : 0);  /* 0x10018e888 */
    if (((0x3dff4906 >> 0xc2000000) < 0xacef0000 ) goto L_10018f928;  /* 0x10018e898 */
    goto L_10018f928;  /* 0x10018e898 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x10018e89c */
    uint64_t v8_e8ec = (0xa2ec41 & ~ 0xe411a47c) + 0xd5250000 | 0x184a0000 & ~ 0x3b4e0000 << 0xc2000000 - (0xa2ec41 & ~ 0xe411a47c) + 0xd5250000 | 0x184a0000 ^ 0x3b4e0000;  /* 0x10018e8ec */
    *(uint64_t *)(frame + 0xc20008e4) = (v8_e8ec < 0x1b700000 ? 1 : 0);  /* 0x10018e900 */
    if ((v8_e8ec < 0x1b700000 ) goto L_100190898;  /* 0x10018e910 */
    goto L_1001908a0;  /* 0x10018e910 */
L_10018e914:;
    _objc_release(*(uint64_t *)(frame + 0xc1fff1d8));  /* 0x10018e918 */
L_10018e91c:;
    uint64_t v11_e998 = ((0x644b0000 | ~ (0xdffc77fa | ~ 0x97850000)) madd (0x644b0000 & ~ (0xdffc77fa | ~ 0x97850000)) * 0x93e60000 < 0x584e0000 ? 1 : 0);  /* 0x10018e998 */
    *(uint64_t *)(frame + 0xc1fff8b4) = v11_e998;  /* 0x10018e99c */
    uint64_t v16_e9ec = (0xbcd90000 & (0x9db9cadd / 0x41dc4b18) ^ 0xcdc00000) | (0x9db9cadd / 0x41dc4b18) ^ 0x323f0000 & ~ 0xbcd90000 ^ (0xbcd90000 & ~ 0xcfec0000) | (0xcfec0000 & ~ 0xbcd90000);  /* 0x10018e9ec */
    *(uint64_t *)(frame + 0xc1fff8a4) = ((v16_e9ec + 0x702e0000) < 0x19d10000 ? 1 : 0);  /* 0x10018e9fc */
    if (((v16_e9ec + 0x702e0000) < 0x19d10000 ) goto L_10018e9c0;  /* 0x10018ea0c */
    goto L_10018e2f0;  /* 0x10018ea0c */
L_10018ea10:;
    _objc_release(0x0);  /* 0x10018ea14 */
    _objc_release(((0xb17ffb3e & ~ 0x3bd90000) >> 0xc2000000 & ~ 0xb6760000 == 0x20540000 ? 1 : 0));  /* 0x10018ea1c */
    *(uint64_t *)(frame + 0xc1fff964) = 0x1;  /* 0x10018ea70 */
    goto L_10018ea98;  /* dispatch[1] */  /* 0x10018ea84 */
    _objc_release(0x3bd90000);  /* 0x10018ea8c */
    _objc_release(0x3bd90000);  /* 0x10018ea94 */
    /* 0x10018eabc: umull x8, w8, w9 */
    _objc_release(0x3bd90000);  /* 0x10018eaf0 */
    _objc_release(0x3bd90000);  /* 0x10018eaf8 */
    *(uint64_t *)(frame + 0xc1fff954) = ((0xaea56efd >> 0xc2000000) + 0xb7fb0000 & 0xa6fa0000 > 0xb2100000 ? 1 : 0);  /* 0x10018eafc */
    if (((0xaea56efd >> 0xc2000000) + 0xb7fb0000 & 0xa6fa0000 > 0xb2100000 ) goto L_10018ea98;  /* 0x10018eb0c */
    goto L_10018eb10;  /* 0x10018eb0c */
    *(uint64_t *)(frame + 0xc1fff924) = 0;  /* 0x10018eb10 */
    goto *(0x8008206700190208);  /* unresolved indirect jump */  /* 0x10018eb24 */
    *(uint64_t *)(frame + 0xc2000764) = 0xc2000000;  /* 0x10018eb30 */
    goto *(0x800820670019010c);  /* unresolved indirect jump */  /* 0x10018eb40 */
L_10018eb44:;
    _objc_release(*(uint64_t *)(frame + 0xc1fff1e8));  /* 0x10018eb48 */
    uint64_t t_eb54 = (uint64_t)__Block_object_dispose(x21, 0xc2000000, 0xcbcce050);  /* 0x10018eb54 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff108));  /* 0x10018eb5c */
    /* 0x10018eb90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fff8f4) = ((0x287c57146138941e >> 0xc2000000) + 0x81950000 > 0xdf190000 ? 1 : 0);  /* 0x10018ebb4 */
    if (((0x287c57146138941e >> 0xc2000000) + 0x81950000 > 0xdf190000 ) goto L_10018ebcc;  /* 0x10018ebc8 */
    goto L_10018ebdc;  /* 0x10018ebc8 */
    _objc_release(((0xb17ffb3e & ~ 0x3bd90000) >> 0xc2000000 & ~ 0xb6760000 == 0x20540000 ? 1 : 0));  /* 0x10018ebd0 */
    _objc_release(0x3bd90000);  /* 0x10018ebd8 */
    _objc_release(((0xb17ffb3e & ~ 0x3bd90000) >> 0xc2000000 & ~ 0xb6760000 == 0x20540000 ? 1 : 0));  /* 0x10018ec24 */
    _objc_release(0x3bd90000);  /* 0x10018ec2c */
    *(uint64_t *)(frame + 0xc1fff8e4) = 0x1;  /* 0x10018ec30 */
    goto L_10018ec44;  /* dispatch[1] */  /* 0x10018ec40 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10018ec80;  /* 0x10018ec58 */
L_10018ec5c:;
    return 0xc2000000;  /* 0x10018ec7c */
L_10018ec80:;
    uint64_t t_ec80 = (uint64_t)___stack_chk_fail(0xc2000000, 0xc2000000, 0xcbcce050);  /* 0x10018ec80 */
    _objc_release(0x153ae54b);  /* 0x10018ec88 */
    _objc_release(0xc2000000);  /* 0x10018ec90 */
    /* 0x10018eca4: eon w8, w8, w9 */
    _objc_release(0x153ae54b);  /* 0x10018ecd4 */
    _objc_release(0xc2000000);  /* 0x10018ecdc */
    *(uint64_t *)(frame + 0xc2000d14) = ((0xbd9f8788 | ~ 0x62580000) | 0xea690000 ^ 0x6e1c0000 >= 0xffffffff41f3e86b ? 1 : 0);  /* 0x10018ece0 */
    if (((0xbd9f8788 | ~ 0x62580000) | 0xea690000 ^ 0x6e1c0000 >= 0xffffffff41f3e86b ) goto L_10018ec84;  /* 0x10018ecf0 */
    goto L_10018ecf4;  /* 0x10018ecf0 */
    *(uint64_t *)(frame + 0xc2000cf4) = ((0x4d6f43722fffb1b0 & ~ 0x86510000) - (0x86510000 & ~ 0x4d6f43722fffb1b0) == 0xf5b00000 ? 1 : 0);  /* 0x10018ed60 */
    uint64_t v9_ed68 = dispatch_table_1019c29e0[((0x4d6f43722fffb1b0 & ~ 0x86510000) - (0x86510000 & ~ 0x4d6f43722fffb1b0) == 0xf5b00000 ? 1 : 0)];  /* 0x10018ed68 */
    goto *(v9_ed68);  /* unresolved indirect jump */  /* 0x10018ed70 */
    uint64_t v10_edb0 = (0xcad9d08f & ~ 0xd4d62208 - 0xe8e9c316) madd 0x75060000 & ~ 0x5fc80000 * (0x5fc80000 & ~ (0xcad9d08f & ~ 0xd4d62208 - 0xe8e9c316) madd 0x75060000);  /* 0x10018edb0 */
    uint64_t v9_edbc = (0xcad9d08f & ~ 0xd4d62208 - 0xe8e9c316) madd 0x75060000 | 0x5fc80000 madd (0xcad9d08f & ~ 0xd4d62208 - 0xe8e9c316) madd 0x75060000 & 0x5fc80000;  /* 0x10018edbc */
    *(uint64_t *)(frame + 0xc2000ce4) = (v9_edbc > 0xd870000 ? 1 : 0);  /* 0x10018edd0 */
    if ((v9_edbc > 0xd870000 ) goto L_10018dc84;  /* 0x10018ede0 */
    goto L_10018ed74;  /* 0x10018ede0 */
    *(uint64_t *)(frame + 0xc1ffff14) = 0x0;  /* 0x10018ee40 */
    goto L_10018f6b0;  /* dispatch[0] */  /* 0x10018ee80 */
    *(uint64_t *)(0x1019c29f0) = 0xc2000000;  /* 0x10018ee88 */
    uint64_t v11_eec8 = (0x1c3941000 & ~ (0x99846d4e / 0xa74b1302)) | (0x99846d4e / 0xa74b1302) & ~ 0x1c3941000 ^ (0x1c3941000 & ~ 0x1c3941000) | (0x1c3941000 & ~ 0x1c3941000);  /* 0x10018eec8 */
    *(uint64_t *)(0x1019c29f0) = 0xc2000000;  /* 0x10018eef8 */
    *(uint64_t *)(frame + 0xc2000ea4) = ((v11_eec8 | 0x91f40000) + 0x3f8d0000 < 0xda00000 ? 1 : 0);  /* 0x10018ef0c */
    if (((v11_eec8 | 0x91f40000) + 0x3f8d0000 < 0xda00000 ) goto L_10018ee84;  /* 0x10018ef1c */
    goto L_10018ef20;  /* 0x10018ef1c */
    *(uint64_t *)(frame + 0xc1fff1b8) = (frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x10018ef2c */
    *(uint64_t *)(frame + 0xc1fff188) = (frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x10018ef38 */
    *(uint64_t *)(frame + 0xc1fff1b0) = (frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x10018ef44 */
    uint64_t v8_ef4c = (frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x10018ef4c */
    *(uint64_t *)(frame + 0xc1fff1d0) = v8_ef4c;  /* 0x10018ef50 */
    *(uint64_t *)(frame + 0xc1fff178) = v8_ef4c - 0xc2000000;  /* 0x10018ef5c */
    id r_ef78 = objc_msgSend(0x4008000000000215, ((0xbd9f8788 | ~ 0x62580000) | 0xea690000 ^ 0x6e1c0000 >= 0xffffffff41f3e86b ? 1 : 0));  /* 0x10018ef78 */
    uint64_t t_ef80 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ef78);  /* 0x10018ef80 */
    /* 0x10018efe8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2000e74) = ((0x17f19eecd9b7279c & ~ 0x17f19eec5986279c) >> 0xc2000000 | 0x72b80000 == 0x211c0000 ? 1 : 0);  /* 0x10018f00c */
    uint64_t v15_f044 = 0xba850000 & ~ (0xd9ce5c5e / 0xc07da2a7) + (0xd9ce5c5e / 0xc07da2a7) ^ 0x90bf0000 - (0xd9ce5c5e / 0xc07da2a7) & ~ 0x90bf0000;  /* 0x10018f044 */
    uint64_t v14_f048 = (0xd9ce5c5e / 0xc07da2a7) + (0xd9ce5c5e / 0xc07da2a7) ^ 0x90bf0000 - (0xd9ce5c5e / 0xc07da2a7) & ~ 0x90bf0000 & ~ 0xba850000;  /* 0x10018f048 */
    /* 0x10018f054: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc2000e64) = ((v15_f044 | v14_f048) >> 0xc2000000 >> 0xc2000000 < 0x7fa30000 ? 1 : 0);  /* 0x10018f064 */
    if (((v15_f044 | v14_f048) >> 0xc2000000 >> 0xc2000000 < 0x7fa30000 ) goto L_10018f078;  /* 0x10018f074 */
    goto L_10018f028;  /* 0x10018f074 */
    id r_f07c = [t_ef80 bundleURL:0xcbcce050];  /* 0x10018f07c */
    uint64_t t_f084 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f07c);  /* 0x10018f084 */
    *(uint64_t *)(frame + 0xc1fff1d8) = t_f084;  /* 0x10018f088 */
    uint64_t v8_f0c8 = (0x7a8b7675 / 0x994a09c0) + 0xdbcb0000 & 0x9ccb0000 ^ 0x1a8b0000 + (0x7a8b7675 / 0x994a09c0) + 0xdbcb0000 & 0x9ccb0000 & 0x1a8b0000;  /* 0x10018f0c8 */
    *(uint64_t *)(frame + 0xc2000e54) = (v8_f0c8 > 0x92140000 ? 1 : 0);  /* 0x10018f0dc */
    *(uint64_t *)(frame + 0xc2000e44) = 0xc2000000;  /* 0x10018f0e4 */
    goto *(0x800820670018f0f8);  /* unresolved indirect jump */  /* 0x10018f0f4 */
    *(uint64_t *)(frame + 0xc2000e24) = 0xc2000000;  /* 0x10018f0fc */
    goto *(0x800820670018f118);  /* unresolved indirect jump */  /* 0x10018f10c */
    _objc_release(t_ef80);  /* 0x10018f114 */
    _objc_release(t_ef80);  /* 0x10018f11c */
    *(uint64_t *)(frame + 0xc2000e14) = 0xc2000000;  /* 0x10018f120 */
    goto *(0x800820670018f134);  /* unresolved indirect jump */  /* 0x10018f130 */
    uint64_t v8_f178 = (0xd0f6557d / 0x4bd89c3b) & ~ 0x5ad40000 << 0xc2000000 - (0xd0f6557d / 0x4bd89c3b) ^ 0x5ad40000 + 0x7d240000 | ~ 0x2afc0000;  /* 0x10018f178 */
    *(uint64_t *)(frame + 0xc2000df4) = (v8_f178 != 0x8cf80000 ? 1 : 0);  /* 0x10018f18c */
    if ((v8_f178 != 0x8cf80000 ) goto L_10018f1a0;  /* 0x10018f19c */
    goto L_10018f1a0;  /* 0x10018f19c */
    *(uint64_t *)(frame + 0xc2000de4) = 0x1;  /* 0x10018f204 */
    goto L_10018f218;  /* dispatch[1] */  /* 0x10018f214 */
    id r_f21c = objc_msgSend(0x4008000000000215, ((0xbd9f8788 | ~ 0x62580000) | 0xea690000 ^ 0x6e1c0000 >= 0xffffffff41f3e86b ? 1 : 0));  /* 0x10018f21c */
    uint64_t t_f224 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f21c);  /* 0x10018f224 */
    /* 0x10018f260: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc2000dc4) = ((0x5a58110 >> 0xc2000000) | 0x7d5e0000 > 0x33620000 ? 1 : 0);  /* 0x10018f284 */
    if (((0x5a58110 >> 0xc2000000) | 0x7d5e0000 > 0x33620000 ) goto L_10018fe58;  /* 0x10018f294 */
    goto L_10018fe58;  /* 0x10018f294 */
    *(uint64_t *)(frame + 0xc1fff1c8) = t_f224;  /* 0x10018f298 */
    *(uint64_t *)(frame + 0xc2000bb4) = 0x0;  /* 0x10018f2fc */
    *(uint64_t *)(frame + 0xc2000ba4) = ((0x86e00000 & ~ 0x1b8d3567161d2c28) | ~ 0x999a0000 + 0xe5e70000 > 0x26150000 ? 1 : 0);  /* 0x10018f344 */
    if (((0x86e00000 & ~ 0x1b8d3567161d2c28) | ~ 0x999a0000 + 0xe5e70000 > 0x26150000 ) goto L_10018e914;  /* 0x10018f354 */
    goto L_10018f320;  /* 0x10018f354 */
    *(uint64_t *)(frame + 0xc1fff1c8) = t_f224;  /* 0x10018f358 */
    *(uint64_t *)(frame + 0xc2000c24) = ((0x48000000 | ~ 0x76e30000) & (0x76e30000 | ~ 0x48000000) == 0x7b30000 ? 1 : 0);  /* 0x10018f3a0 */
    if (((0x48000000 | ~ 0x76e30000) & (0x76e30000 | ~ 0x48000000) == 0x7b30000 ) goto L_100190234;  /* 0x10018f3b0 */
    goto L_10019023c;  /* 0x10018f3b0 */
    *(uint64_t *)(frame + 0xc1fff1c8) = t_f224;  /* 0x10018f3b4 */
    *(uint64_t *)(frame + 0xc2000b74) = 0x1;  /* 0x10018f3f4 */
    uint64_t v15_f438 = (0x43720000 & ~ 0x3085369a336ff3f6) | (0x3085369a336ff3f6 & ~ 0x43720000) ^ (0x43720000 & ~ 0x48040000) | (0x48040000 & ~ 0x43720000);  /* 0x10018f438 */
    *(uint64_t *)(frame + 0xc2000b64) = ((v15_f438 | ~ (0x3085369a336ff3f6 | ~ 0x48040000)) | 0xff2f0000 > 0xf7c00000 ? 1 : 0);  /* 0x10018f450 */
    if (((v15_f438 | ~ (0x3085369a336ff3f6 | ~ 0x48040000)) | 0xff2f0000 > 0xf7c00000 ) goto L_100190688;  /* 0x10018f460 */
    goto L_10018f410;  /* 0x10018f460 */
    /* 0x10018f49c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000c84) = ((0x5450000 | ~ (0xffffffff2d7d1de6 | ~ 0x57c70000)) + 0x4dea0000 >> 0xc2000000 > 0x7b770000 ? 1 : 0);  /* 0x10018f4b4 */
    uint64_t v9_f4bc = dispatch_table_1019c2a40[((0x5450000 | ~ (0xffffffff2d7d1de6 | ~ 0x57c70000)) + 0x4dea0000 >> 0xc2000000 > 0x7b770000 ? 1 : 0)];  /* 0x10018f4bc */
    goto *(v9_f4bc);  /* unresolved indirect jump */  /* 0x10018f4c4 */
    *(uint64_t *)(frame + 0xc2000c64) = 0x1;  /* 0x10018f52c */
    uint64_t v14_f570 = (0x20800000 & ~ 0x5cb49f9d64cb241a - 0x20800000 + 0x5cb49f9d444b241a) ^ 0xa42d0000 + 0x89400000 - (0x20800000 & ~ 0x5cb49f9d64cb241a - 0x20800000 + 0x5cb49f9d444b241a) ^ 0xa42d0000 & 0x89400000;  /* 0x10018f570 */
    *(uint64_t *)(frame + 0xc2000c54) = (v14_f570 != 0xca150000 ? 1 : 0);  /* 0x10018f57c */
    if ((v14_f570 != 0xca150000 ) goto L_10018f590;  /* 0x10018f58c */
    goto L_10018f548;  /* 0x10018f58c */
    *(uint64_t *)(frame + 0xc2000c44) = ((0x43720000 & ~ 0x48040000) == 0xc2000000 ? 1 : 0);  /* 0x10018f59c */
    if (((0x43720000 & ~ 0x48040000) == 0xc2000000 ) goto L_10018eb64;  /* 0x10018f5ac */
    goto L_10018e188;  /* 0x10018f5ac */
    *(uint8_t *)(0x1019c2a70) = (*(uint8_t *)(dispatch_table_1019c2a70[((0x43720000 & ~ 0x48040000) == 0xc2000000 ? 1 : 0)])) ^ 0xc2000000;  /* 0x10018f5bc */
    *(uint8_t *)(0x1019c2a70 + 0x1) = (*(uint8_t *)((dispatch_table_1019c2a70[((0x43720000 & ~ 0x48040000) == 0xc2000000 ? 1 : 0)]) + 0x1)) ^ 0xc2000000;  /* 0x10018f5cc */
    uint64_t v15_f5e4 = (*(uint8_t *)((dispatch_table_1019c2a70[((0x43720000 & ~ 0x48040000) == 0xc2000000 ? 1 : 0)]) + 0x2)) | 0xc2000000 & (0xc2000000 | ~ (*(uint8_t *)((dispatch_table_1019c2a70[((0x43720000 & ~ 0x48040000) == 0xc2000000 ? 1 : 0)]) + 0x2)));  /* 0x10018f5e4 */
    *(uint8_t *)(0x1019c2a70 + 0x2) = v15_f5e4;  /* 0x10018f5ec */
    *(uint8_t *)(0xa42d0000) = 0xc200004c;  /* 0x10018f5fc */
    *(uint8_t *)(0xa42d0000 + 0x1) = (0xc2000000 & ~ 0x9c) | 0x0;  /* 0x10018f618 */
    *(uint8_t *)(0xa42d0000 + 0x2) = 0xc2000050;  /* 0x10018f624 */
    *(uint8_t *)(0xa42d0000 + 0x3) = 0xc200002f;  /* 0x10018f634 */
    *(uint8_t *)(0xa42d0000 + 0x4) = 0xc2000092;  /* 0x10018f644 */
    *(uint8_t *)(0xa42d0000 + 0x5) = 0xc2000045;  /* 0x10018f650 */
    *(uint8_t *)(dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) = (*(uint8_t *)(0xca150000)) ^ 0xc2000000;  /* 0x10018f660 */
    /* 0x10018f670: bfxil w16, w15, #0, #3 */
    *(uint8_t *)((dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) + 0x1) = (*(uint8_t *)(0xca150000 + 0x1)) & 0xc2000000;  /* 0x10018f678 */
    *(uint8_t *)((dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) + 0x2) = (*(uint8_t *)(0xca150000 + 0x2)) - (*(uint8_t *)(0xca150000 + 0x2)) & 0xc2000000 + 0xc2000000;  /* 0x10018f68c */
    *(uint8_t *)((dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) + 0x3) = (*(uint8_t *)(0xca150000 + 0x3)) ^ 0xc2000000;  /* 0x10018f69c */
    *(uint8_t *)((dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) + 0x4) = (*(uint8_t *)(0xca150000 + 0x4)) ^ 0xc2000000;  /* 0x10018f6ac */
    uint64_t v15_f6c4 = (0xc2000000 & ~ (*(uint8_t *)(dispatch_table_1019c2a70[((0x43720000 & ~ 0x48040000) == 0xc2000000 ? 1 : 0)]))) | (*(uint8_t *)(dispatch_table_1019c2a70[((0x43720000 & ~ 0x48040000) == 0xc2000000 ? 1 : 0)])) & 0xc2000000;  /* 0x10018f6c4 */
    *(uint8_t *)(0x1019c2a70) = v15_f6c4;  /* 0x10018f6c8 */
    *(uint8_t *)(0x1019c2a70 + 0x1) = (*(uint8_t *)((dispatch_table_1019c2a70[((0x43720000 & ~ 0x48040000) == 0xc2000000 ? 1 : 0)]) + 0x1)) ^ 0xc2000000;  /* 0x10018f6d8 */
    *(uint8_t *)(0x1019c2a70 + 0x2) = (*(uint8_t *)((dispatch_table_1019c2a70[((0x43720000 & ~ 0x48040000) == 0xc2000000 ? 1 : 0)]) + 0x2)) ^ 0xc2000000;  /* 0x10018f6e8 */
    *(uint8_t *)(0xa42d0000) = 0xc200004c;  /* 0x10018f6f8 */
    *(uint8_t *)(0xa42d0000 + 0x1) = 0xffffffff3e00009c;  /* 0x10018f70c */
    *(uint8_t *)(0xa42d0000 + 0x2) = 0xffffffff3e000050;  /* 0x10018f720 */
    *(uint8_t *)(0xa42d0000 + 0x3) = 0xc200002f;  /* 0x10018f738 */
    *(uint8_t *)(0xa42d0000 + 0x4) = (0xc2000000 | ~ 0x92) & 0xc2000092;  /* 0x10018f754 */
    *(uint8_t *)(0xa42d0000 + 0x5) = 0xc2000045;  /* 0x10018f760 */
    *(uint8_t *)(dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) = (0xc2000000 & ~ (*(uint8_t *)(0xca150000))) | (*(uint8_t *)(0xca150000)) & 0xc2000000 ^ 0xc2000000;  /* 0x10018f780 */
    *(uint8_t *)((dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) + 0x1) = (*(uint8_t *)(0xca150000 + 0x1)) ^ 0xc2000000;  /* 0x10018f78c */
    /* 0x10018f798: bfxil w15, w16, #0, #3 */
    *(uint8_t *)((dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) + 0x2) = *(uint8_t *)(0xca150000 + 0x2);  /* 0x10018f79c */
    *(uint8_t *)((dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) + 0x3) = (*(uint8_t *)(0xca150000 + 0x3)) ^ 0xc2000000;  /* 0x10018f7ac */
    *(uint8_t *)((dispatch_table_1019c2a60[(v14_f570 != 0xca150000 ? 1 : 0)]) + 0x4) = (*(uint8_t *)(0xca150000 + 0x4)) - (*(uint8_t *)(0xca150000 + 0x4)) & 0xc2000000 - 0xc2000000;  /* 0x10018f7c4 */
    *(uint64_t *)(frame + 0xc1ffff04) = 0xc2000000;  /* 0x10018f7d0 */
    goto *(0x800820670018deec);  /* unresolved indirect jump */  /* 0x10018f7e0 */
    *(uint64_t *)(frame + 0xc1fff1c8) = 0x800820670018deec;  /* 0x10018f7e4 */
    *(uint64_t *)(frame + 0xc20004b4) = 0x1;  /* 0x10018f860 */
    *(uint64_t *)(frame + 0xc20004a4) = ((0x3978afe2 / 0xbb7f8c3f) - 0xb2980000 - 0xd2f10000 + 0xb2980000 * 0xe7410000 | 0x8fa10000 < 0x1b500000 ? 1 : 0);  /* 0x10018f8ac */
    uint64_t v15_f8b4 = dispatch_table_1019c2f20[((0x3978afe2 / 0xbb7f8c3f) - 0xb2980000 - 0xd2f10000 + 0xb2980000 * 0xe7410000 | 0x8fa10000 < 0x1b500000 ? 1 : 0)];  /* 0x10018f8b4 */
    goto *(v15_f8b4);  /* unresolved indirect jump */  /* 0x10018f8bc */
    *(uint64_t *)(frame + 0xc1fff964) = 0x1;  /* 0x10018f910 */
    goto L_10018ea98;  /* dispatch[1] */  /* 0x10018f924 */
    /* 0x10018f954: umull x11, w11, w12 */
    uint64_t v11_f958 = (dispatch_table_1019c3650[0x1] + 0x10d5ffe22) - (0x10d5ffe22 & dispatch_table_1019c3650[0x1]) >> 0xc2000000 >> 0xc2000000;  /* 0x10018f958 */
    *(uint64_t *)(frame + 0xc2000844) = ((v11_f958 + 0x1019c3650) - 0x30000 - 0x1019c3650 != 0x41df0000 ? 1 : 0);  /* 0x10018f978 */
    if (((v11_f958 + 0x1019c3650) - 0x30000 - 0x1019c3650 != 0x41df0000 ) goto L_10018f98c;  /* 0x10018f988 */
    goto L_10018f928;  /* 0x10018f988 */
    uint64_t v9_f9dc = (0xc3dd774d / 0x9585cd8b) + (0xc3dd774d / 0x9585cd8b) & 0xb7780000 - 0xb7780000 | ~ 0xf44c0000 & (0x20080000 | ~ (0xc3dd774d / 0x9585cd8b) + (0xc3dd774d / 0x9585cd8b) & 0xb7780000 - 0xb7780000);  /* 0x10018f9dc */
    *(uint64_t *)(frame + 0xc2000824) = ((v9_f9dc | ~ 0x28980000) < 0x13450000 ? 1 : 0);  /* 0x10018f9fc */
    *(uint64_t *)(frame + 0xc2000814) = 0x0;  /* 0x10018fa14 */
    goto L_10018fa28;  /* dispatch[0] */  /* 0x10018fa24 */
    id r_fa38 = objc_msgSend(0x800820670018deec, ((0xbd9f8788 | ~ 0x62580000) | 0xea690000 ^ 0x6e1c0000 >= 0xffffffff41f3e86b ? 1 : 0));  /* 0x10018fa38 */
    *(uint64_t *)(frame + 0xc1fff128) = r_fa38;  /* 0x10018fa3c */
    *(uint64_t *)(frame + 0xc2000804) = 0x1;  /* 0x10018fab0 */
    goto L_10018fac4;  /* dispatch[1] */  /* 0x10018fac0 */
    *(uint64_t *)(frame + 0xc20007f4) = 0x0;  /* 0x10018fb04 */
    goto L_10018fb18;  /* dispatch[0] */  /* 0x10018fb14 */
    /* 0x10018fb68: umull x12, w11, w12 */
    uint64_t v11_fb74 = (0x24e20000 >> 0xc2000000) + (0x4774b219 / 0x9e4662ec) + (0x4774b219 / 0x9e4662ec) & 0x9d180000 - 0x9d180000 - (0x24e20000 >> 0xc2000000);  /* 0x10018fb74 */
    /* 0x10018fb80: bfxil w12, w11, #0x1e, #2 */
    *(uint64_t *)(frame + 0xc20007d4) = 0x1;  /* 0x10018fb94 */
    /* 0x10018fbbc: umull x15, w15, w13 */
    /* 0x10018fbdc: eon w15, w15, w16 */
    uint64_t v15_fbe8 = ((0x2a710000 & ~ (0x153c356fc >> 0xc2000000)) | (0x153c356fc >> 0xc2000000) & ~ 0x2a710000 | ~ 0x66ae0000 > 0xb1370000 ? 1 : 0);  /* 0x10018fbe8 */
    *(uint64_t *)(frame + 0xc20007c4) = v15_fbe8;  /* 0x10018fbec */
    goto *(dispatch_1019c2d00[v15_fbe8]);  /* table 1019c2d00, 64 entries; first: 0x10018fbb0, 0x10018e2f8, 0x10018e318, 0x10018e3b8, 0x100190b40, 0x100190b40 ... */  /* 0x10018fbfc */
    *(uint8_t *)(0x101954000) = (0xc2000000 | ~ 0x4c) & 0xc200004c;  /* 0x10018fc18 */
    *(uint8_t *)(0x101954000 + 0x1) = (0xc2000000 & ~ 0x9c) | 0x0;  /* 0x10018fc34 */
    *(uint8_t *)(0x101954000 + 0x2) = 0xc2000050;  /* 0x10018fc44 */
    *(uint8_t *)(0x101954000 + 0x3) = 0xc200002f;  /* 0x10018fc50 */
    *(uint8_t *)(0x101954000 + 0x4) = 0xc2000092;  /* 0x10018fc5c */
    *(uint8_t *)(0x101954000 + 0x5) = 0x0;  /* 0x10018fc74 */
    *(uint8_t *)(0x101954000 + 0x6) = (0xc2000000 & ~ 0x79) | 0x0;  /* 0x10018fc90 */
    *(uint8_t *)(0x101954000 + 0x7) = (0xc2000000 & ~ 0xce) | 0x0;  /* 0x10018fcb8 */
    *(uint8_t *)(0x101954000 + 0x8) = (0xc2000000 & ~ 0x6d) | 0x0;  /* 0x10018fcc8 */
    /* 0x10018fd04: umull x13, w13, w14 */
    uint64_t v13_fd08 = (0x6a18db3a & ~ 0x66ae0000 - 0x76cfb674) & ~ 0x32a20000 - (0x32a20000 & ~ (0x6a18db3a & ~ 0x66ae0000 - 0x76cfb674)) >> 0xc2000000;  /* 0x10018fd08 */
    *(uint8_t *)(0x101954000) = (0xc2000000 | ~ 0x4c) & 0xc200004c;  /* 0x10018fd34 */
    *(uint8_t *)(0x101954000 + 0x1) = 0xc200009c;  /* 0x10018fd44 */
    *(uint8_t *)(0x101954000 + 0x2) = 0xc2000050;  /* 0x10018fd54 */
    *(uint8_t *)(0x101954000 + 0x3) = 0xc200002f;  /* 0x10018fd60 */
    *(uint8_t *)(0x101954000 + 0x4) = 0xffffffff3e000092;  /* 0x10018fd74 */
    *(uint8_t *)(0x101954000 + 0x5) = 0xffffffff3e000045;  /* 0x10018fd88 */
    /* 0x10018fd98: bfxil w15, w14, #0, #2 */
    *(uint8_t *)(0x101954000 + 0x6) = (0xc2000000 & ~ 0x79) ^ 0xc2000000;  /* 0x10018fda4 */
    *(uint8_t *)(0x101954000 + 0x7) = 0xffffffff3e0000ce;  /* 0x10018fdbc */
    *(uint8_t *)(0x101954000 + 0x8) = (0xc2000000 & ~ 0x6d) | 0x0 ^ 0xc2000000;  /* 0x10018fde0 */
    *(uint64_t *)(frame + 0xc1ffff34) = (v13_fd08 > 0xeaee0000 ? 1 : 0);  /* 0x10018fde4 */
    if ((v13_fd08 > 0xeaee0000 ) goto L_10018fc00;  /* 0x10018fdf4 */
    goto L_10018ede4;  /* 0x10018fdf4 */
    *(uint64_t *)(frame + 0xc2000d24) = 0x1;  /* 0x10018fe44 */
    goto L_10018ec94;  /* dispatch[1] */  /* 0x10018fe54 */
    uint64_t v11_fe80 = (0x1019c29c0 & ~ 0xffffffffbd6aa7aa) | (0xffffffffbd6aa7aa & ~ 0x1019c29c0) & ~ dispatch_table_1019c29c0[0x1] - (dispatch_table_1019c29c0[0x1] & ~ (0x1019c29c0 & ~ 0xffffffffbd6aa7aa) | (0xffffffffbd6aa7aa & ~ 0x1019c29c0));  /* 0x10018fe80 */
    *(uint64_t *)(frame + 0xc2000db4) = ((v11_fe80 & ~ 0x2a710000) | ~ (v11_fe80 | 0x2a710000) > 0x356d0000 ? 1 : 0);  /* 0x10018fea4 */
    if (((v11_fe80 & ~ 0x2a710000) | ~ (v11_fe80 | 0x2a710000) > 0x356d0000 ) goto L_10018fe58;  /* 0x10018feb4 */
    goto L_10018feb8;  /* 0x10018feb4 */
    id r_fec4 = [0xc2000000 executablePath:0x10193e000];  /* 0x10018fec4 */
    uint64_t t_fecc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fec4);  /* 0x10018fecc */
    *(uint64_t *)(frame + 0xc2000d84) = 0;  /* 0x10018feec */
    goto *(0x800820670018ff00);  /* unresolved indirect jump */  /* 0x10018fefc */
    uint64_t v11_ff54 = (0x4c7f0000 & ~ 0x4ca6aadd01a60000) | (0x4ca6aadd01a60000 & ~ 0x4c7f0000) ^ (0x4c7f0000 & ~ 0x65df0000) | (0x65df0000 & ~ 0x4c7f0000);  /* 0x10018ff54 */
    *(uint64_t *)(frame + 0xc2000d74) = ((v11_ff54 | ~ (0x4ca6aadd01a60000 | ~ 0x65df0000)) == 0x668d0000 ? 1 : 0);  /* 0x10018ff70 */
    if (((v11_ff54 | ~ (0x4ca6aadd01a60000 | ~ 0x65df0000)) == 0x668d0000 ) goto L_10018ff00;  /* 0x10018ff80 */
    goto L_10018ff84;  /* 0x10018ff80 */
    *(uint64_t *)(frame + 0xc1fff190) = @selector(stringByStandardizingPath);  /* 0x10018ff90 */
    id r_ff94 = [t_fecc stringByStandardizingPath:0x10193e000];  /* 0x10018ff94 */
    uint64_t t_ff9c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ff94);  /* 0x10018ff9c */
    *(uint64_t *)(frame + 0xc1fff1e0) = t_ff9c;  /* 0x10018ffa0 */
    *(uint64_t *)(frame + 0xc2000d54) = ((0x3210322 | ~ 0x12ef0000) & ~ 0x9f1f0000 + 0xee7c0000 > 0x78890000 ? 1 : 0);  /* 0x100190004 */
    *(uint64_t *)(frame + 0xc2000d44) = 0x0;  /* 0x10019005c */
    goto L_100190020;  /* dispatch[0] */  /* 0x10019006c */
    *(uint64_t *)(frame + 0xc1fff1c8) = t_ff9c;  /* 0x100190070 */
    *(uint64_t *)(frame + 0xc2000b34) = 0x0;  /* 0x1001900dc */
    goto L_100190948;  /* dispatch[0] */  /* 0x1001900ec */
    *(uint64_t *)(frame + 0xc2000764) = 0xc2000000;  /* 0x1001900f8 */
    goto *(0x800820670019010c);  /* unresolved indirect jump */  /* 0x100190108 */
    *(uint64_t *)(frame + 0xc1fff110) = *(uint64_t *)(0x12400000);  /* 0x10019010c */
    *(uint64_t *)(frame + 0xc2000744) = ((0xa860000 | ~ (0x410000 & ~ 0xdbbbcefc) | ~ 0x58f70000) > 0x85620000 ? 1 : 0);  /* 0x100190158 */
    uint64_t v15_1c8 = (0x22810000 & ~ 0x86aa2d9a) | (0x86aa2d9a & ~ 0x22810000) ^ (0x22810000 & ~ 0x41644a15) | (0x41644a15 & ~ 0x22810000) | ~ (0x86aa2d9a | ~ 0x41644a15);  /* 0x1001901c8 */
    *(uint64_t *)(frame + 0xc2000734) = ((v15_1c8 ^ 0x74100000) & 0x74370000 ^ 0x3e430000 > 0xc5390000 ? 1 : 0);  /* 0x1001901e0 */
    if (((v15_1c8 ^ 0x74100000) & 0x74370000 ^ 0x3e430000 > 0xc5390000 ) goto L_10019019c;  /* 0x1001901f0 */
    goto L_10018a8e8;  /* 0x1001901f0 */
    uint64_t t_1fc = (uint64_t)__Block_object_dispose(0x10a00000, 0xc2000000, 0x41644a15 & ~ 0x22810000);  /* 0x1001901fc */
    _objc_release(0x4a680000);  /* 0x100190204 */
    uint64_t t_210 = (uint64_t)__Block_object_dispose(0x10a00000, 0xc2000000, 0x41644a15 & ~ 0x22810000);  /* 0x100190210 */
    _objc_release(0x4a680000);  /* 0x100190218 */
    *(uint64_t *)(frame + 0xc1fff914) = 0xc2000000;  /* 0x100190220 */
    goto *(0x800820670018e470);  /* unresolved indirect jump */  /* 0x100190230 */
    _objc_release(0xc2000000);  /* 0x100190238 */
    /* 0x100190260: umull x8, w8, w9 */
    _objc_release(0xc2000000);  /* 0x100190288 */
    *(uint64_t *)(frame + 0xc2000c14) = ((0x864a4762 & ~ 0xa4ef93c4) | (0xa4ef93c4 & ~ 0x864a4762) >> 0xc2000000 | 0xb7ff0000 != 0xece0000 ? 1 : 0);  /* 0x10019028c */
    uint64_t v8_294 = dispatch_table_1019c2a90[((0x864a4762 & ~ 0xa4ef93c4) | (0xa4ef93c4 & ~ 0x864a4762) >> 0xc2000000 | 0xb7ff0000 != 0xece0000 ? 1 : 0)];  /* 0x100190294 */
    goto *(v8_294);  /* unresolved indirect jump */  /* 0x10019029c */
    uint64_t v10_308 = (0x0 | (0x410a0000 | ~ 0xffffffffc986a538) & ~ 0x10610000) & ~ 0xd3140000 * (0x0 | (0x410a0000 | ~ 0xffffffffc986a538) & ~ 0x10610000) & 0xd3140000;  /* 0x100190308 */
    uint64_t v9_314 = (0xd3140000 | ~ (0x0 | (0x410a0000 | ~ 0xffffffffc986a538) & ~ 0x10610000)) madd (0xd3140000 & ~ (0x0 | (0x410a0000 | ~ 0xffffffffc986a538) & ~ 0x10610000));  /* 0x100190314 */
    *(uint64_t *)(frame + 0xc2000bf4) = (v9_314 < 0x404f0000 ? 1 : 0);  /* 0x100190328 */
    /* 0x100190358: umull x14, w14, w11 */
    uint64_t v14_374 = ((0xeed36f0a >> 0xc2000000) + 0x108e0000 + 0x5e6b0000 - (0x5e6b0000 & (0xeed36f0a >> 0xc2000000) + 0x108e0000) < 0x54310000 ? 1 : 0);  /* 0x100190374 */
    *(uint64_t *)(frame + 0xc2000be4) = v14_374;  /* 0x100190378 */
    goto *(dispatch_1019c2ab0[v14_374]);  /* table 1019c2ab0, 64 entries; first: 0x10019038c, 0x10019034c, 0x10018f320, 0x10018f320, 0x10018f320, 0x10018e914 ... */  /* 0x100190388 */
    goto L_10018e91c;  /* 0x10019038c */
L_100190390:;
    *(uint64_t *)(frame + 0xc1fff1c8) = 0;  /* 0x100190390 */
    /* 0x1001903dc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000944) = ((0x38aa0000 | ~ 0xce980000) & (0xce980000 | ~ 0x38aa0000) >> 0xc2000000 != 0xa32f0000 ? 1 : 0);  /* 0x1001903f4 */
    *(uint64_t *)(frame + 0xc2000934) = 0x0;  /* 0x100190440 */
    goto L_10018e470;  /* dispatch[0] */  /* 0x100190450 */
    /* 0x10019048c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000774) = ((0xe9baeb41 & ~ 0x855aeb41) & 0x915b0000 >> 0xc2000000 > 0x67850000 ? 1 : 0);  /* 0x1001904a4 */
    if (((0xe9baeb41 & ~ 0x855aeb41) & 0x915b0000 >> 0xc2000000 > 0x67850000 ) goto L_1001900f0;  /* 0x1001904b4 */
    goto L_10018eb28;  /* 0x1001904b4 */
    *(uint64_t *)(frame + 0xc1fffa04) = 0;  /* 0x1001904c0 */
    goto *(0x80082067001904dc);  /* unresolved indirect jump */  /* 0x1001904d0 */
    _objc_release(t_bf64);  /* 0x1001904d8 */
    /* 0x100190504: umull x8, w8, w9 */
    _objc_release(t_bf64);  /* 0x100190538 */
    *(uint64_t *)(frame + 0xc1fff9f4) = ((0x38f30000 >> 0xc2000000) | 0x46a40000 madd (0x38f30000 >> 0xc2000000) & 0x46a40000 != 0x76060000 ? 1 : 0);  /* 0x10019053c */
    uint64_t v8_544 = dispatch_table_1019c3600[((0x38f30000 >> 0xc2000000) | 0x46a40000 madd (0x38f30000 >> 0xc2000000) & 0x46a40000 != 0x76060000 ? 1 : 0)];  /* 0x100190544 */
    goto *(v8_544);  /* unresolved indirect jump */  /* 0x10019054c */
L_100190550:;
    *(uint64_t *)(frame + 0xc1fff9d4) = 0x1;  /* 0x1001905b8 */
    goto L_100190bac;  /* dispatch[1] */  /* 0x1001905c8 */
    /* 0x100190608: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc1fffa64) = ((0x1c30b1cc6 >> 0xc2000000) * 0x20580000 + 0xc2000000 != 0xc2000000 ? 1 : 0);  /* 0x100190628 */
    *(uint64_t *)(frame + 0xc1fffa54) = ((0xf6d10000 & ~ 0xf6510000) + 0x19740000 > 0x5a940000 ? 1 : 0);  /* 0x100190674 */
    if (((0xf6d10000 & ~ 0xf6510000) + 0x19740000 > 0x5a940000 ) goto L_10019064c;  /* 0x100190684 */
    goto L_10018eb44;  /* 0x100190684 */
L_10019068c:;
    _objc_release(dispatch_table_1019c3610[0x1] ^ 0xc2000000);  /* 0x10019068c */
    goto L_10018e914;  /* 0x100190690 */
L_100190694:;
    *(uint64_t *)(frame + 0xc20008b4) = ((0xfe1004ee59e0000 & ~ 0xfe1004e40540000) + 0x89e00000 > 0x39d30000 ? 1 : 0);  /* 0x100190710 */
    /* 0x100190738: umull x14, w14, w12 */
    uint64_t v14_750 = ((0xdd3977b8 / 0x9d02e3bc) >> 0xc2000000 & ~ (0xe7ac0000 ^ (0xdd3977b8 / 0x9d02e3bc) >> 0xc2000000) + 0xbba20000 == 0xe2800000 ? 1 : 0);  /* 0x100190750 */
    *(uint64_t *)(frame + 0xc20008a4) = v14_750;  /* 0x100190754 */
    goto *(dispatch_1019c2c60[v14_750]);  /* table 1019c2c60, 64 entries; first: 0x10018eb10, 0x10019072c, 0x10018e7b0, 0x10018e7a0, 0x10018e824, 0x10018e7b0 ... */  /* 0x100190764 */
    [0 arrayWithObjects:(frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 count:0xc2000000];  /* 0x100190778 */
    uint64_t t_780 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100190780 */
    *(uint64_t *)(0x10a00000) = 0;  /* 0x100190784 */
    *(uint64_t *)(0x10a00000 + 0x8) = 0x10a00000;  /* 0x100190784 */
    /* 0x1001907cc: umull x11, w11, w12 */
    uint64_t v13_7e8 = (0x5d75d8c / 0x3b27351) ^ 0x6f10000 >> 0xc2000000 | ~ 0x58020000 * (0x5d75d8c / 0x3b27351) ^ 0x6f10000 >> 0xc2000000 & ~ 0x58020000;  /* 0x1001907e8 */
    uint64_t v11_7f4 = (0x5d75d8c / 0x3b27351) ^ 0x6f10000 >> 0xc2000000 | 0x58020000 madd (0x5d75d8c / 0x3b27351) ^ 0x6f10000 >> 0xc2000000 & 0xc2000000;  /* 0x1001907f4 */
    *(uint64_t *)(frame + 0xc2000a34) = (v11_7f4 < 0xa3d10000 ? 1 : 0);  /* 0x100190808 */
    if ((v11_7f4 < 0xa3d10000 ) goto L_100190a2c;  /* 0x10019081c */
    goto L_100190a20;  /* 0x10019081c */
    _objc_release(t_b62c);  /* 0x100190824 */
    uint64_t v8_838 = ((0x38f30000 >> 0xc2000000) | 0x46a40000 madd (0x38f30000 >> 0xc2000000) & 0x46a40000 != 0x76060000 ? 1 : 0) - 0xccf474eb;  /* 0x100190838 */
    uint64_t v8_840 = (v8_838 - 0xf11f7879) + ((0x38f30000 >> 0xc2000000) | 0x46a40000 madd (0x38f30000 >> 0xc2000000) & 0x46a40000 != 0x76060000 ? 1 : 0);  /* 0x100190840 */
    uint64_t v8_85c = (v8_840 - 0xa5dd0000) + (t_fecc + 0xa5dd0000) - (dispatch_table_1019c3610[0x1] ^ 0xc2000000) + (v8_ef4c + (dispatch_table_1019c3610[0x1] ^ 0xc2000000));  /* 0x10019085c */
    _objc_release(t_b62c);  /* 0x100190880 */
    *(uint64_t *)(frame + 0xc1fff994) = ((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0);  /* 0x100190884 */
    if (((v8_85c & 0x56730000) < 0x5aa80000 ) goto L_10018ea10;  /* 0x100190894 */
    goto L_100190828;  /* 0x100190894 */
    _objc_release(dispatch_table_1019c3610[0x1] ^ 0xc2000000);  /* 0x10019089c */
    _objc_release(dispatch_table_1019c3610[0x1] ^ 0xc2000000);  /* 0x1001908e4 */
    *(uint64_t *)(frame + 0xc20008d4) = ((0x1f8f42b1 & ~ 0xc92ce95a) - ((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) madd 0xdb090000 < 0x7d7a0000 ? 1 : 0);  /* 0x1001908e8 */
    uint64_t v8_8f0 = dispatch_table_1019c2c40[((0x1f8f42b1 & ~ 0xc92ce95a) - ((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) madd 0xdb090000 < 0x7d7a0000 ? 1 : 0)];  /* 0x1001908f0 */
    goto *(v8_8f0);  /* unresolved indirect jump */  /* 0x1001908f8 */
    *(uint64_t *)(frame + 0xc1fff1d0) = 0xea000000;  /* 0x100190904 */
    *(uint64_t *)(frame + 0xc1fff9a4) = 0xc2000000;  /* 0x10019092c */
    goto *(0x8008206700190828);  /* unresolved indirect jump */  /* 0x10019093c */
    _objc_release(0x153a0000);  /* 0x100190944 */
    /* 0x100190964: umull x8, w8, w9 */
    uint64_t v22_980 = (((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) + 0x10a00000 + (0x14073e21 / 0x4810af80) >> 0xc2000000 < 0x953a0000 ? 1 : 0);  /* 0x100190980 */
    _objc_release(0x153a0000);  /* 0x100190988 */
    *(uint64_t *)(frame + 0xc2000b24) = v22_980;  /* 0x10019098c */
    goto *(dispatch_1019c2b10[v22_980]);  /* table 1019c2b10, 64 entries; first: 0x100190940, 0x100190688, 0x10018deb8, 0x10018deb8, 0x10018deb8, 0x10018e470 ... */  /* 0x10019099c */
    _objc_release(t_c258);  /* 0x1001909a4 */
    _objc_release(t_c258);  /* 0x1001909ac */
    *(uint64_t *)(frame + 0xc1fffa24) = 0xc2000000;  /* 0x1001909b4 */
    goto *(0x80082067001904b8);  /* unresolved indirect jump */  /* 0x1001909c4 */
    uint64_t v11_a08 = ((0x8b96fded & ~ 0x7d3ab6c6) & ~ 0xb450000 - (0xb450000 & ~ (0x8b96fded & ~ 0x7d3ab6c6)) * 0x5e720000 | 0x953a0000 < 0x82a00000 ? 1 : 0);  /* 0x100190a08 */
    *(uint64_t *)(frame + 0xc1fffa84) = v11_a08;  /* 0x100190a0c */
    goto *(dispatch_1019c35a0[v11_a08]);  /* table 1019c35a0, 64 entries; first: 0x1001905cc, 0x1001909c8, 0x10019064c, 0x10019064c, 0x10018eb44, 0x10019064c ... */  /* 0x100190a1c */
    *(uint64_t *)(0x10a00000 + 0x10) = *(uint32_t *)(dispatch_table_1019c35a0[v11_a08] + 0xd58);  /* 0x100190a24 */
    *(uint8_t *)(0x10a00000 + 0x18) = 0;  /* 0x100190a28 */
    /* 0x100190a6c: umull x12, w12, w13 */
    uint64_t v12_a70 = (0x80082067555924b9 & ~ 0x953a0000) << (*(uint32_t *)(dispatch_table_1019c35a0[v11_a08] + 0xd58)) - 0x80082067c06324b9 >> (*(uint32_t *)(dispatch_table_1019c35a0[v11_a08] + 0xd58));  /* 0x100190a70 */
    *(uint64_t *)(0x10a00000 + 0x10) = *(uint32_t *)(dispatch_table_1019c35a0[v11_a08] + 0xd58);  /* 0x100190a88 */
    *(uint8_t *)(0x10a00000 + 0x18) = 0;  /* 0x100190a8c */
    *(uint64_t *)(frame + 0xc2000a24) = (v12_a70 < 0x724d0000 ? 1 : 0);  /* 0x100190a90 */
    if ((v12_a70 < 0x724d0000 ) goto L_100190aa4;  /* 0x100190aa0 */
    goto L_100190a20;  /* 0x100190aa0 */
    id r_ab4 = [0x4008000000000217 defaultManager:(frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000];  /* 0x100190ab4 */
    uint64_t t_abc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ab4);  /* 0x100190abc */
    *(uint64_t *)(frame + 0xc20009f4) = 0x1;  /* 0x100190b2c */
    goto L_10018e478;  /* dispatch[1] */  /* 0x100190b3c */
    uint64_t v10_b6c = (0x1ae3aa91 / 0x747d0e46) + 0x5e9b0000 - (0x1ae3aa91 / 0x747d0e46) & 0x5e9b0000 | ~ 0x6ae1000000000000 & (0x1ae3aa91 / 0x747d0e46) + 0x5e9b0000 - (0x1ae3aa91 / 0x747d0e46) & 0x5e9b0000 | 0x6ae1000000000000;  /* 0x100190b6c */
    *(uint64_t *)(frame + 0xc2000794) = ((v10_b6c + 0x8dd80000) > 0x44a0000 ? 1 : 0);  /* 0x100190b90 */
    if (((v10_b6c + 0x8dd80000) > 0x44a0000 ) goto L_100190454;  /* 0x100190ba0 */
    goto L_100190b40;  /* 0x100190ba0 */
    _objc_release(t_b7cc);  /* 0x100190ba8 */
    _objc_release(t_b7cc);  /* 0x100190bc0 */
    *(uint64_t *)(frame + 0xc1fff9c4) = (((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) > 0x44400000 ? 1 : 0);  /* 0x100190bc4 */
    if ((((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) > 0x44400000 ) goto L_1001908fc;  /* 0x100190bd4 */
    goto L_100190ba4;  /* 0x100190bd4 */
    uint64_t v10_bf0 = (0xb449ad7a / 0xb6b4623e) | ~ (dispatch_table_1019c3620[(((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) > 0x44400000 ? 1 : 0)]);  /* 0x100190bf0 */
    uint64_t v9_bf4 = (0xb449ad7a / 0xb6b4623e) & ~ (dispatch_table_1019c3620[(((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) > 0x44400000 ? 1 : 0)]);  /* 0x100190bf4 */
    *(uint64_t *)(frame + 0xc2000a54) = ((v9_bf4 | ~ v10_bf0) ^ 0x4800000 * 0x7a6c0000 > 0x99a30000 ? 1 : 0);  /* 0x100190c30 */
    if (((v9_bf4 | ~ v10_bf0) ^ 0x4800000 * 0x7a6c0000 > 0x99a30000 ) goto L_100190bd8;  /* 0x100190c40 */
    goto L_100190768;  /* 0x100190c40 */
}
