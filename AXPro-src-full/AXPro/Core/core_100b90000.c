// C / non-method helpers around 0x100b90000 (9 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100b91b74..0x100b9230c (486 insns) ----
uint64_t sub_100b91b74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t v10_22e0;
    uint64_t v15_1e78;
    uint64_t v16_1e68;
    uint64_t v17_1e6c;
    uint64_t v17_1e74;
    uint64_t v8_1bf8;
    uint64_t v8_1f78;
    uint64_t v8_2268;
L_100b91b74:;
    *(uint64_t *)(frame + 0x1b4) = 0x101d390a8;  /* 0x100b91ba8 */
    uint64_t v8_1bf8 = dispatch_table_101d390a8[((0xf79657522856cbcc & ~ 0x213d840c) - (0x213d840c & ~ 0xf79657522856cbcc) == 0x8b37530b ? 1 : 0)];  /* 0x100b91bf8 */
    *(uint64_t *)(frame + 0x1b0) = ((0xf79657522856cbcc & ~ 0x213d840c) - (0x213d840c & ~ 0xf79657522856cbcc) == 0x8b37530b ? 1 : 0);  /* 0x100b91bfc */
    *(uint64_t *)(frame + 0x1a4) = 0x101d390b8;  /* 0x100b91c08 */
    *(uint64_t *)(frame + 0x194) = 0x101c73840;  /* 0x100b91c14 */
    *(uint64_t *)(frame + 0x190) = 0xb050;  /* 0x100b91c1c */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100b91c20 */
    *(uint64_t *)(frame + 0x180) = 0xb051;  /* 0x100b91c28 */
    *(uint64_t *)(frame + 0x174) = 0x101d390c8;  /* 0x100b91c34 */
    *(uint64_t *)(frame + 0x164) = 0x101d390d8;  /* 0x100b91c40 */
    *(uint64_t *)(frame + 0x154) = 0x101d390e8;  /* 0x100b91c4c */
    *(uint64_t *)(frame + 0x144) = 0x101d390f8;  /* 0x100b91c58 */
    *(uint64_t *)(frame + 0x134) = 0x101d39108;  /* 0x100b91c64 */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100b91c68 */
    *(uint64_t *)(frame + 0x120) = 0xb057;  /* 0x100b91c70 */
    *(uint64_t *)(frame + 0x114) = 0x101d39118;  /* 0x100b91c7c */
    *(uint64_t *)(frame + 0x104) = 0x101d39128;  /* 0x100b91c88 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100b91c8c */
    *(uint64_t *)(frame + 0xf0) = 0xb05a;  /* 0x100b91c94 */
    *(uint64_t *)(frame + 0xe4) = 0x101d39138;  /* 0x100b91ca0 */
    *(uint64_t *)(frame + 0xd4) = 0x101d39148;  /* 0x100b91cac */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100b91cb0 */
    *(uint64_t *)(frame + 0xc0) = 0xb05d;  /* 0x100b91cb8 */
    *(uint64_t *)(frame + 0xb4) = 0x101d39158;  /* 0x100b91cc4 */
    *(uint64_t *)(frame + 0xa4) = 0x101d39168;  /* 0x100b91cd0 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100b91cd4 */
    *(uint64_t *)(frame + 0x90) = 0xb060;  /* 0x100b91cdc */
    *(uint64_t *)(frame + 0x84) = 0x101d39178;  /* 0x100b91ce8 */
    *(uint64_t *)(frame + 0x74) = 0x101d39188;  /* 0x100b91cf4 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100b91cf8 */
    *(uint64_t *)(frame + 0x60) = 0xb04e;  /* 0x100b91d00 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100b91d04 */
    *(uint64_t *)(frame + 0x50) = 0xb052;  /* 0x100b91d0c */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100b91d10 */
    *(uint64_t *)(frame + 0x40) = 0xb055;  /* 0x100b91d18 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100b91d1c */
    *(uint64_t *)(frame + 0x30) = 0xb058;  /* 0x100b91d24 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100b91d28 */
    *(uint64_t *)(frame + 0x20) = 0xb05b;  /* 0x100b91d30 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100b91d34 */
    *(uint64_t *)(frame + 0x10) = 0xb05e;  /* 0x100b91d3c */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100b91d40 */
    *(uint64_t *)(frame + 0x0) = 0xb061;  /* 0x100b91d48 */
    goto *(v8_1bf8);  /* unresolved indirect jump */  /* 0x100b91d50 */
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100b91d54 */
    /* 0x100b91d74: umull x8, w8, w9 */
    /* 0x100b91d90: umull x8, w8, w9 */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100b91da8 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x100b91dac */
    goto L_100b91dc0;  /* dispatch[1] */  /* 0x100b91dbc */
    /* 0x100b91dcc: ldaprb w8, [x8] */
    /* 0x100b91e08: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x170) = ((0xe5a4c75 & ~ 0x0) == 0x5530f53 ? 1 : 0);  /* 0x100b91e2c */
    uint64_t v16_1e68 = 0xc0f2793d & ~ (0x49a8ce1a / 0x54e8f7e7) + (0x49a8ce1a / 0x54e8f7e7) ^ 0xdbd4100 - (0x49a8ce1a / 0x54e8f7e7) & ~ 0xdbd4100 & 0x189ce847;  /* 0x100b91e68 */
    uint64_t v17_1e6c = (0x49a8ce1a / 0x54e8f7e7) + (0x49a8ce1a / 0x54e8f7e7) ^ 0xdbd4100 - (0x49a8ce1a / 0x54e8f7e7) & ~ 0xdbd4100 & 0x189ce847 & ~ 0xc0f2793d;  /* 0x100b91e6c */
    uint64_t v17_1e74 = (0x49a8ce1a / 0x54e8f7e7) + (0x49a8ce1a / 0x54e8f7e7) ^ 0xdbd4100 - (0x49a8ce1a / 0x54e8f7e7) & ~ 0xdbd4100 & 0x189ce847 & 0xc0f2793d;  /* 0x100b91e74 */
    uint64_t v15_1e78 = (0x49a8ce1a / 0x54e8f7e7) + (0x49a8ce1a / 0x54e8f7e7) ^ 0xdbd4100 - (0x49a8ce1a / 0x54e8f7e7) & ~ 0xdbd4100 & 0x189ce847 | 0xc0f2793d;  /* 0x100b91e78 */
    *(uint64_t *)(frame + 0x160) = ((v15_1e78 madd v17_1e74) < 0xc5ae1696 ? 1 : 0);  /* 0x100b91e88 */
    if (((v15_1e78 madd v17_1e74) < 0xc5ae1696 ) goto L_100b91e9c;  /* 0x100b91e98 */
    goto L_100b91e48;  /* 0x100b91e98 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x100b91ea0 */
    goto L_100b91eb8;  /* dispatch[0] */  /* 0x100b91eb4 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x100b91f00 */
    goto L_100b91f14;  /* dispatch[0] */  /* 0x100b91f10 */
    /* 0x100b91f48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x130) = ((0xffd08f02 & ~ 0x5920a90e) << 0x1 - 0xa6f0260c * 0xcfdb65f7 >> 0x3e | 0x4e0e2fc4 > 0xf0fed027 ? 1 : 0);  /* 0x100b91f70 */
    uint64_t v8_1f78 = dispatch_table_101d39108[((0xffd08f02 & ~ 0x5920a90e) << 0x1 - 0xa6f0260c * 0xcfdb65f7 >> 0x3e | 0x4e0e2fc4 > 0xf0fed027 ? 1 : 0)];  /* 0x100b91f78 */
    goto *(v8_1f78);  /* unresolved indirect jump */  /* 0x100b91f80 */
    *(uint64_t *)(frame + 0x110) = ((0xc01c58ea / 0xb70b05b5) * 0x81e2282 | 0x9c760dcf != 0x770fe883 ? 1 : 0);  /* 0x100b91fd4 */
    if (((0xc01c58ea / 0xb70b05b5) * 0x81e2282 | 0x9c760dcf != 0x770fe883 ) goto L_100b922b0;  /* 0x100b91fe4 */
    goto L_100b922b0;  /* 0x100b91fe4 */
    return 0;  /* 0x100b92004 */
    _objc_autoreleasePoolPop(0, a1, a2);  /* 0x100b9200c */
    /* 0x100b9202c: umull x8, w8, w9 */
    _objc_autoreleasePoolPop(0, a1, a2);  /* 0x100b92064 */
    *(uint64_t *)(frame + 0x260) = ((0x0 ^ a0 + 0x0) - (0x0 & ~ a0) - w22 - 0x1 + w22 == 0x211d6da0 ? 1 : 0);  /* 0x100b92068 */
    if (((0x0 ^ a0 + 0x0) - (0x0 & ~ a0) - w22 - 0x1 + w22 == 0x211d6da0 ) goto L_100b92008;  /* 0x100b92078 */
    goto L_100b9207c;  /* 0x100b92078 */
    /* 0x100b920a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x240) = 0x1;  /* 0x100b920d8 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100b92138 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + 0x1));  /* unresolved indirect jump */  /* 0x100b92148 */
    *(uint64_t *)(frame + 0x2a0) = ((0xcffddfaa & ~ 0x46d5cea0) * 0x83f58ea0 | ~ 0x7dd0ddf8 > 0x1a40c712 ? 1 : 0);  /* 0x100b921a4 */
    if (((0xcffddfaa & ~ 0x46d5cea0) * 0x83f58ea0 | ~ 0x7dd0ddf8 > 0x1a40c712 ) goto L_100b92240;  /* 0x100b921b4 */
    goto L_100b9222c;  /* 0x100b921b4 */
    *(uint64_t *)(frame + 0x270) = ((0xa28ebb46 / 0x44aa4d6d) * 0x4c729472 ^ 0x1120044 & ~ 0x3ead73aa < 0xbbd00046 ? 1 : 0);  /* 0x100b92218 */
    if (((0xa28ebb46 / 0x44aa4d6d) * 0x4c729472 ^ 0x1120044 & ~ 0x3ead73aa < 0xbbd00046 ) goto L_100b92010;  /* 0x100b92228 */
    goto L_100b92008;  /* 0x100b92228 */
    /* indirect call through *(uint64_t *)(0x7428c717 + 0x10) */  /* 0x100b9223c */
    uint64_t v8_2268 = (0x37fe71fe & ~ 0xcfc83904 - 0x37fe71fe + 0xf83648fa) + 0xc54d5a12 + (0xc5f90134 | ~ (0x37fe71fe & ~ 0xcfc83904 - 0x37fe71fe + 0xf83648fa));  /* 0x100b92268 */
    /* indirect call through *(uint64_t *)(0x7428c717 + 0x10) */  /* 0x100b92298 */
    *(uint64_t *)(frame + 0x290) = ((v8_2268 madd 0x440443e1) > 0x53f90f43 ? 1 : 0);  /* 0x100b9229c */
    if (((v8_2268 madd 0x440443e1) > 0x53f90f43 ) goto L_100b9222c;  /* 0x100b922ac */
    goto L_100b921b8;  /* 0x100b922ac */
    uint64_t v10_22e0 = (0x53f90f43 & (dispatch_table_101d39148[((v8_2268 madd 0x440443e1) > 0x53f90f43 ? 1 : 0)])) | (0x53f90f43 & ~ (dispatch_table_101d39148[((v8_2268 madd 0x440443e1) > 0x53f90f43 ? 1 : 0)]));  /* 0x100b922e0 */
    *(uint64_t *)(frame + 0x2c0) = (v10_22e0 != 0x92c63eae ? 1 : 0);  /* 0x100b922f8 */
    if ((v10_22e0 != 0x92c63eae ) goto L_100b9214c;  /* 0x100b92308 */
    goto L_100b922b0;  /* 0x100b92308 */
}

// ---- 0x100b9230c..0x100b93e68 (1751 insns) ----
uint64_t sub_100b9230c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x590];
    uint64_t r_3438;
    uint64_t t_2740;
    uint64_t t_2750;
    uint64_t t_2758;
    uint64_t t_3a18;
    uint64_t t_3a20;
    uint64_t v10_27b0;
    uint64_t v10_27f0;
    uint64_t v10_3390;
    uint64_t v10_33e8;
    uint64_t v10_3b24;
    uint64_t v10_3c20;
    uint64_t v10_3cbc;
    uint64_t v11_25ec;
    uint64_t v11_33e4;
    uint64_t v11_3cb8;
    uint64_t v12_27d8;
    uint64_t v12_3cb4;
    uint64_t v14_2720;
    uint64_t v14_35fc;
    uint64_t v14_3678;
    uint64_t v14_379c;
    uint64_t v14_3acc;
    uint64_t v15_3820;
    uint64_t v16_3964;
    uint64_t v16_39e4;
    uint64_t v25_3dc4;
    uint64_t v4_39a0;
    uint64_t v4_39b4;
    uint64_t v8_34b4;
    uint64_t v8_3bbc;
    uint64_t v8_3c04;
    uint64_t v8_3c2c;
    uint64_t v8_3e50;
    uint64_t v9_2890;
L_100b9230c:;
    *(uint64_t *)(frame + 0x314) = 0x101c73840;  /* 0x100b9233c */
    *(uint64_t *)(frame + 0x310) = 0xb06a;  /* 0x100b92344 */
    *(uint64_t *)(frame + 0x304) = 0x101d39198;  /* 0x100b9235c */
    *(uint64_t *)(frame + 0x2f4) = 0x101d391a8;  /* 0x100b92368 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c73840;  /* 0x100b9236c */
    *(uint64_t *)(frame + 0x2e0) = 0xb06d;  /* 0x100b92374 */
    *(uint64_t *)(frame + 0x2d4) = 0x101d391b8;  /* 0x100b92380 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d391c8;  /* 0x100b9238c */
    *(uint64_t *)(frame + 0x2b4) = 0x101d391d8;  /* 0x100b92398 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c73840;  /* 0x100b9239c */
    *(uint64_t *)(frame + 0x2a0) = 0xb071;  /* 0x100b923a4 */
    *(uint64_t *)(frame + 0x294) = 0x101c73840;  /* 0x100b923a8 */
    *(uint64_t *)(frame + 0x290) = 0xb072;  /* 0x100b923b0 */
    *(uint64_t *)(frame + 0x284) = 0x101c73840;  /* 0x100b923b4 */
    *(uint64_t *)(frame + 0x280) = 0xb073;  /* 0x100b923bc */
    *(uint64_t *)(frame + 0x274) = 0x101d391e8;  /* 0x100b923c8 */
    *(uint64_t *)(frame + 0x264) = 0x101d391f8;  /* 0x100b923d4 */
    *(uint64_t *)(frame + 0x254) = 0x101c73840;  /* 0x100b923d8 */
    *(uint64_t *)(frame + 0x250) = 0xb076;  /* 0x100b923e0 */
    *(uint64_t *)(frame + 0x244) = 0x101c73840;  /* 0x100b923e4 */
    *(uint64_t *)(frame + 0x240) = 0xb077;  /* 0x100b923ec */
    *(uint64_t *)(frame + 0x234) = 0x101d39208;  /* 0x100b923f8 */
    *(uint64_t *)(frame + 0x224) = 0x101d39218;  /* 0x100b92404 */
    *(uint64_t *)(frame + 0x214) = 0x101c73840;  /* 0x100b92408 */
    *(uint64_t *)(frame + 0x210) = 0xb07b;  /* 0x100b92410 */
    *(uint64_t *)(frame + 0x204) = 0x101c73840;  /* 0x100b92414 */
    *(uint64_t *)(frame + 0x200) = 0xb07c;  /* 0x100b9241c */
    *(uint64_t *)(frame + 0x1f4) = 0x101d39228;  /* 0x100b92428 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d39238;  /* 0x100b92434 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d39248;  /* 0x100b92440 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d39258;  /* 0x100b9244c */
    *(uint64_t *)(frame + 0x1b4) = 0x101c73840;  /* 0x100b92450 */
    *(uint64_t *)(frame + 0x1b0) = 0xb082;  /* 0x100b92458 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c73840;  /* 0x100b9245c */
    *(uint64_t *)(frame + 0x1a0) = 0xb083;  /* 0x100b92464 */
    *(uint64_t *)(frame + 0x194) = 0x101d39268;  /* 0x100b92470 */
    *(uint64_t *)(frame + 0x184) = 0x101d39278;  /* 0x100b9247c */
    *(uint64_t *)(frame + 0x174) = 0x101c73840;  /* 0x100b92480 */
    *(uint64_t *)(frame + 0x170) = 0xb087;  /* 0x100b92488 */
    *(uint64_t *)(frame + 0x164) = 0x101d39288;  /* 0x100b92494 */
    *(uint64_t *)(frame + 0x154) = 0x101d39298;  /* 0x100b924a0 */
    *(uint64_t *)(frame + 0x144) = 0x101c73840;  /* 0x100b924a4 */
    *(uint64_t *)(frame + 0x140) = 0xb091;  /* 0x100b924ac */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100b924b0 */
    *(uint64_t *)(frame + 0x130) = 0xb08b;  /* 0x100b924b8 */
    *(uint64_t *)(frame + 0x124) = 0x101d392a8;  /* 0x100b924c4 */
    *(uint64_t *)(frame + 0x114) = 0x101d392b8;  /* 0x100b924d0 */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100b924d4 */
    *(uint64_t *)(frame + 0x100) = 0xb08e;  /* 0x100b924dc */
    *(uint64_t *)(frame + 0xf4) = 0x101d392c8;  /* 0x100b924e8 */
    *(uint64_t *)(frame + 0xe4) = 0x101d392d8;  /* 0x100b924f4 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100b924f8 */
    *(uint64_t *)(frame + 0xd0) = 0xb091;  /* 0x100b924fc */
    *(uint64_t *)(frame + 0xc4) = 0x101d392e8;  /* 0x100b92508 */
    *(uint64_t *)(frame + 0xb4) = 0x101d392f8;  /* 0x100b92514 */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100b92518 */
    *(uint64_t *)(frame + 0xa0) = 0xb06b;  /* 0x100b92520 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100b92524 */
    *(uint64_t *)(frame + 0x90) = 0xb06f;  /* 0x100b9252c */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100b92530 */
    *(uint64_t *)(frame + 0x80) = 0xb074;  /* 0x100b92538 */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100b9253c */
    *(uint64_t *)(frame + 0x70) = 0xb078;  /* 0x100b92544 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100b92548 */
    *(uint64_t *)(frame + 0x60) = 0xb07d;  /* 0x100b92550 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100b92554 */
    *(uint64_t *)(frame + 0x50) = 0xb080;  /* 0x100b9255c */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100b92560 */
    *(uint64_t *)(frame + 0x40) = 0xb084;  /* 0x100b92568 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100b9256c */
    *(uint64_t *)(frame + 0x30) = 0xb088;  /* 0x100b92574 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100b92578 */
    *(uint64_t *)(frame + 0x20) = 0xb08c;  /* 0x100b92580 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100b92584 */
    *(uint64_t *)(frame + 0x10) = 0xb08f;  /* 0x100b9258c */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100b92590 */
    *(uint64_t *)(frame + 0x0) = 0xb092;  /* 0x100b92598 */
    uint64_t v11_25ec = (0x2bef359c & ~ 0x2077c21488ca8879) | (0x2077c21488ca8879 & ~ 0x2bef359c) + (0x7de244ce | ~ (0x2bef359c & ~ 0x2077c21488ca8879) | (0x2077c21488ca8879 & ~ 0x2bef359c));  /* 0x100b925ec */
    *(uint64_t *)(frame + 0x300) = ((v11_25ec + 0x1) + (v11_25ec + 0x1) & 0x9d2d9e13 - 0x9d2d9e13 > 0x9fe51d80 ? 1 : 0);  /* 0x100b92618 */
    if (((v11_25ec + 0x1) + (v11_25ec + 0x1) & 0x9d2d9e13 - 0x9d2d9e13 > 0x9fe51d80 ) goto L_100b9262c;  /* 0x100b92628 */
    goto L_100b9262c;  /* 0x100b92628 */
    *(uint64_t *)(frame + 0x2f0) = ((0xc565e9cd & ~ 0x3a9a9632 - 0xc565e9cd + 0xffff7fff) ^ 0x74a66a51 < 0x60825f11 ? 1 : 0);  /* 0x100b92680 */
    if (((0xc565e9cd & ~ 0x3a9a9632 - 0xc565e9cd + 0xffff7fff) ^ 0x74a66a51 < 0x60825f11 ) goto L_100b92694;  /* 0x100b92690 */
    goto L_100b9262c;  /* 0x100b92690 */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x100b9269c */
    goto L_100b926b0;  /* dispatch[1] */  /* 0x100b926ac */
    /* 0x100b92700: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x2c0) = ((0x106de6fd / 0x8392627) & ~ (0x106de6fd / 0x8392627) ^ 0x19dc2ec6 | 0x3ec4ab82 >> 0x39 > 0xe7040dad ? 1 : 0);  /* 0x100b92718 */
    uint64_t v14_2720 = dispatch_table_101d391c8[((0x106de6fd / 0x8392627) & ~ (0x106de6fd / 0x8392627) ^ 0x19dc2ec6 | 0x3ec4ab82 >> 0x39 > 0xe7040dad ? 1 : 0)];  /* 0x100b92720 */
    goto *(v14_2720);  /* unresolved indirect jump */  /* 0x100b92738 */
    uint64_t t_2740 = (uint64_t)__Unwind_Resume(x21, a1, a2);  /* 0x100b92740 */
    uint64_t t_2750 = sub_100a136f4(0x101c49ee0, 0x91, a2, a3, a4, a5);  /* 0x100b92750 */
    uint64_t t_2758 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2750);  /* 0x100b92758 */
    _objc_retainAutorelease(t_2758, 0x91, a2);  /* 0x100b92760 */
    uint64_t v10_27b0 = (0x606dd4e4 & ~ 0x3e3966de) | (0x3e3966de & ~ 0x606dd4e4) ^ (0x606dd4e4 & ~ 0x1d7e11d) | (0x1d7e11d & ~ 0x606dd4e4) | ~ (0x3e3966de | ~ 0x1d7e11d);  /* 0x100b927b0 */
    uint64_t v12_27d8 = (v10_27b0 + (0x99a38e21 | ~ v10_27b0)) + 0x1 & ~ 0xf46a34db * (0xf46a34db & ~ (v10_27b0 + (0x99a38e21 | ~ v10_27b0)) + 0x1);  /* 0x100b927d8 */
    uint64_t v10_27f0 = (v10_27b0 + (0x99a38e21 | ~ v10_27b0)) + 0x1 | 0xf46a34db madd (v10_27b0 + (0x99a38e21 | ~ v10_27b0)) + 0x1 & 0xf46a34db & 0xf681b50c;  /* 0x100b927f0 */
    *(uint64_t *)(frame + 0x1f0) = (v10_27f0 < 0x47961dad ? 1 : 0);  /* 0x100b92804 */
    if ((v10_27f0 < 0x47961dad ) goto L_100b933b8;  /* 0x100b92814 */
    goto L_100b933b8;  /* 0x100b92814 */
    uint64_t v9_2890 = (0x578f6360 & ~ (0x4102b006 | (0xc404c5a2 & ~ 0x6b23f05e)) ^ 0xe3302a89 | ~ (0x51daba07 | ~ 0x8813dad7)) | (0x4102b006 | (0xc404c5a2 & ~ 0x6b23f05e)) ^ 0xe3302a89 | ~ (0x51daba07 | ~ 0x8813dad7) & ~ 0x578f6360;  /* 0x100b92890 */
    *(uint64_t *)(frame + 0x160) = ((v9_2890 ^ 0x309d2051) < 0x5992c0d6 ? 1 : 0);  /* 0x100b928b0 */
    *(uint64_t *)(frame + 0x150) = ((0x63142040 | ~ 0xca395469) & ~ 0x42100040 == 0xac94a410 ? 1 : 0);  /* 0x100b92918 */
    if (((0x63142040 | ~ 0xca395469) & ~ 0x42100040 == 0xac94a410 ) goto L_100b928d4;  /* 0x100b92928 */
    goto L_100b93b60;  /* 0x100b92928 */
    *(uint8_t *)(0x101c49ef6) = 0x5f & (0xf6 | ~ 0x57);  /* 0x100b92958 */
    *(uint8_t *)(0x101c49ef6 + 0x1) = 0x5e;  /* 0x100b92968 */
    *(uint8_t *)(0x101c49ef6 + 0x2) = 0x11111114;  /* 0x100b92974 */
    *(uint8_t *)(0x101c49ef6 + 0x3) = (0x46 & ~ 0xc7) | 0x81;  /* 0x100b92990 */
    *(uint8_t *)(0x101c49ef6 + 0x4) = 0x65;  /* 0x100b929a0 */
    *(uint8_t *)(0x101c49ef6 + 0x5) = 0xc3;  /* 0x100b929b0 */
    *(uint8_t *)(0x101c49ef6 + 0x6) = (0x53 & ~ 0x48) | 0x8 ^ 0xab;  /* 0x100b929d4 */
    *(uint8_t *)(0x101c49ef6 + 0x7) = 0x91;  /* 0x100b929e0 */
    *(uint8_t *)(0x101c49ef6 + 0x8) = 0xc5;  /* 0x100b929f8 */
    *(uint8_t *)(0x101c49ef6 + 0x9) = (0x50 & a3 - 0x50) + 0x65;  /* 0x100b92a0c */
    *(uint8_t *)(0x101c49ef6 + 0xa) = 0x2c;  /* 0x100b92a1c */
    *(uint8_t *)(0x101c49ef6 + 0xb) = 0xfffffffffffffff7;  /* 0x100b92a30 */
    *(uint8_t *)(0x101c49ef6 + 0xc) = 0xfffffffffffffffb;  /* 0x100b92a44 */
    *(uint8_t *)(0x101c49ef6 + 0xd) = 0xe6;  /* 0x100b92a54 */
    *(uint8_t *)(0x101c49ef6 + 0xe) = 0xcc;  /* 0x100b92a64 */
    *(uint8_t *)(0x101c49ef6 + 0xf) = (0x40 & ~ 0x77) | 0x37 ^ 0x42;  /* 0x100b92a84 */
    *(uint8_t *)(0x101c49ef6 + 0x10) = 0x31 ^ (dispatch_table_101d39298[((0x63142040 | ~ 0xca395469) & ~ 0x42100040 == 0xac94a410 ? 1 : 0)]);  /* 0x100b92a90 */
    *(uint8_t *)(0x101c49ef6 + 0x11) = 0xb3;  /* 0x100b92ab0 */
    *(uint8_t *)(0x101c49ef6 + 0x12) = 0xf1;  /* 0x100b92abc */
    *(uint8_t *)(0x101c49ef6 + 0x13) = (0x91 & ~ 0x64) | (0x64 & a2) ^ 0xc0;  /* 0x100b92ad4 */
    *(uint8_t *)(0x101c49ef6 + 0x14) = (0x2d & ~ 0xd4) | 0xd0;  /* 0x100b92aec */
    *(uint8_t *)(0x101c49ef6 + 0x15) = (0xc & ~ 0xa8) | 0xa0 ^ 0x4;  /* 0x100b92afc */
    *(uint8_t *)(0x101c49ef6 + 0x16) = (0x25 & ~ 0xc9) | 0xc8 ^ 0;  /* 0x100b92b1c */
    *(uint8_t *)(0x101c49ef6 + 0x17) = (0x9b & ~ 0xe3) | 0x80 ^ 0x5e;  /* 0x100b92b3c */
    *(uint8_t *)(0x101c49ef6 + 0x18) = 0xe8;  /* 0x100b92b4c */
    *(uint8_t *)(0x101c49ef6 + 0x19) = 0xb6;  /* 0x100b92b5c */
    *(uint8_t *)(0x101c49ef6 + 0x1a) = 0x71;  /* 0x100b92b7c */
    *(uint8_t *)(0x101c49ef6 + 0x1b) = 0xdc & (0x23 | ~ 0xcc);  /* 0x100b92b8c */
    *(uint8_t *)(0x101c49f12) = 0x73;  /* 0x100b92bac */
    *(uint8_t *)(0x101c49f12 + 0x1) = 0xfd;  /* 0x100b92bc0 */
    *(uint8_t *)(0x101c49f12 + 0x2) = 0xef;  /* 0x100b92bd0 */
    *(uint8_t *)(0x101c49f12 + 0x3) = 0xdc;  /* 0x100b92be0 */
    *(uint8_t *)(0x101c49f12 + 0x4) = 0x60;  /* 0x100b92bfc */
    *(uint8_t *)(0x101c49f12 + 0x5) = 0x5e;  /* 0x100b92c0c */
    *(uint8_t *)(0x101c49f12 + 0x6) = 0x3a | (0x85 & ~ 0xba);  /* 0x100b92c28 */
    *(uint8_t *)(0x101c49f12 + 0x7) = 0x7c;  /* 0x100b92c38 */
    *(uint8_t *)(0x101c49f12 + 0x8) = 0x71;  /* 0x100b92c44 */
    *(uint8_t *)(0x101c49f12 + 0x9) = 0x55555593;  /* 0x100b92c50 */
    *(uint8_t *)(0x101c49f12 + 0xa) = 0x6d;  /* 0x100b92c68 */
    *(uint8_t *)(0x101c49f12 + 0xb) = 0x7c;  /* 0x100b92c7c */
    *(uint8_t *)(0x101c49f12 + 0xc) = (0xae | ~ 0xfa) & 0xfb;  /* 0x100b92c98 */
    *(uint8_t *)(0x101c49f12 + 0xd) = (0x6b | ~ 0x48) & 0xdc;  /* 0x100b92cb0 */
    *(uint8_t *)(0x101c49f12 + 0xe) = 0xbb;  /* 0x100b92cbc */
    *(uint8_t *)(0x101c49f12 + 0xf) = (0x8d & ~ 0xa5) | 0x20;  /* 0x100b92cd8 */
    *(uint8_t *)(0x101c49f12 + 0x10) = 0xb1;  /* 0x100b92cec */
    *(uint8_t *)(0x101c49f12 + 0x11) = 0xb5;  /* 0x100b92cfc */
    *(uint8_t *)(0x101c49f12 + 0x12) = (0x45 & ~ 0x73) | 0x32 ^ 0xc9;  /* 0x100b92d20 */
    *(uint8_t *)(0x101c49f12 + 0x13) = 0xd3;  /* 0x100b92d30 */
    *(uint8_t *)(0x101c49f12 + 0x14) = 0xffffffffffffffff;  /* 0x100b92d44 */
    *(uint8_t *)(0x101c49f12 + 0x15) = 0xbd & (0xca | ~ 0x8c);  /* 0x100b92d64 */
    *(uint8_t *)(0x101c49f12 + 0x16) = (0xac & ~ 0xea) | 0x42;  /* 0x100b92d78 */
    *(uint8_t *)(0x101c49f12 + 0x17) = (0xbe | ~ 0x53) & 0x53;  /* 0x100b92d90 */
    *(uint8_t *)(0x101c49f12 + 0x18) = 0x7d & (0x93 | ~ 0x1d);  /* 0x100b92db0 */
    *(uint8_t *)(0x101c49f12 + 0x19) = 0x6e;  /* 0x100b92dc0 */
    *(uint8_t *)(0x101c49f12 + 0x1a) = 0x22;  /* 0x100b92dd0 */
    *(uint8_t *)(0x101c49f12 + 0x1b) = 0x5c;  /* 0x100b92de0 */
    *(uint8_t *)(0x101c49f12 + 0x1c) = 0x7f;  /* 0x100b92df8 */
    *(uint8_t *)(0x101c49f12 + 0x1d) = 0xffffffb9;  /* 0x100b92e04 */
    *(uint8_t *)(0x101c49f12 + 0x1e) = (0x1c & ~ 0xb) | 0x3;  /* 0x100b92e1c */
    *(uint8_t *)(0x101c49f12 + 0x1f) = 0xfffffff4;  /* 0x100b92e28 */
    *(uint8_t *)(0x101c49f12 + 0x20) = 0x41 | (0xbe & ~ 0xd7);  /* 0x100b92e40 */
    *(uint8_t *)(0x101c49f12 + 0x21) = 0x3c;  /* 0x100b92e4c */
    *(uint8_t *)(0x101c49f12 + 0x22) = (0x19 & ~ 0x50) | 0x40 ^ 0xd2;  /* 0x100b92e6c */
    *(uint8_t *)(0x101c49f12 + 0x23) = (0x38 & ~ 0x32) | 0x2;  /* 0x100b92e84 */
    *(uint8_t *)(0x101c49f12 + 0x24) = 0xaf;  /* 0x100b92e90 */
    *(uint8_t *)(0x101c49f12 + 0x25) = 0x22;  /* 0x100b92e9c */
    *(uint8_t *)(0x101c49f12 + 0x26) = 0xe9;  /* 0x100b92ea8 */
    *(uint8_t *)(0x101c49f12 + 0x27) = 0x5f & (0xf2 | ~ 0x57);  /* 0x100b92ec8 */
    *(uint8_t *)(0x101c49f12 + 0x28) = (0xec & ~ 0xe2) | 0x2;  /* 0x100b92ee4 */
    *(uint8_t *)(0x101c49f12 + 0x29) = 0xc5;  /* 0x100b92ef4 */
    *(uint8_t *)(0x101c49f12 + 0x2a) = 0x52;  /* 0x100b92f0c */
    *(uint8_t *)(0x101c49f12 + 0x2b) = 0xf;  /* 0x100b92f18 */
    *(uint8_t *)(0x101c49f12 + 0x2c) = 0xffffff3a;  /* 0x100b92f24 */
    *(uint8_t *)(0x101c49f12 + 0x2d) = (0x20 & ~ 0xe4) | 0xc4 ^ 0x84;  /* 0x100b92f40 */
    *(uint8_t *)(0x101c49f12 + 0x2e) = 0xffffffffffffffbb;  /* 0x100b92f54 */
    *(uint8_t *)(0x101c49f12 + 0x2f) = 0x7f;  /* 0x100b92f68 */
    *(uint8_t *)(0x101c49f12 + 0x30) = (0x6e & ~ 0xcd) | 0x81;  /* 0x100b92f84 */
    *(uint8_t *)(0x101c49f12 + 0x31) = 0x17;  /* 0x100b92f98 */
    *(uint8_t *)(0x101c49f12 + 0x32) = (0xd6 & ~ 0xa6) | 0x20 ^ 0x1;  /* 0x100b92fb8 */
    *(uint8_t *)(0x101c49f12 + 0x33) = 0xd4;  /* 0x100b92fc8 */
    *(uint8_t *)(0x101c49f12 + 0x34) = 0x46;  /* 0x100b92fd4 */
    *(uint8_t *)(0x101c49f12 + 0x35) = 0xffffff5a;  /* 0x100b92fe0 */
    *(uint8_t *)(0x101c49f12 + 0x36) = 0xffffffd1;  /* 0x100b92fec */
    *(uint8_t *)(0x101c49f12 + 0x37) = 0xa1;  /* 0x100b92ffc */
    *(uint8_t *)(0x101c49f12 + 0x38) = 0x41 | (0xbe & ~ 0xe1);  /* 0x100b93014 */
    *(uint8_t *)(0x101c49f12 + 0x39) = (0x3b & ~ 0x5) | 0x4 ^ 0xffffffcf;  /* 0x100b93034 */
    *(uint8_t *)(0x101c49f12 + 0x3a) = 0x6d;  /* 0x100b93040 */
    *(uint8_t *)(0x101c49f12 + 0x3b) = 0xf4;  /* 0x100b9304c */
    *(uint8_t *)(0x101c49f12 + 0x3c) = 0xfe;  /* 0x100b93064 */
    *(uint8_t *)(0x101c49f12 + 0x3d) = (0x3c & ~ 0x54) | 0x40;  /* 0x100b9307c */
    *(uint8_t *)(0x101c49f12 + 0x3e) = (0xab | ~ 0x3e) & 0x7e;  /* 0x100b93094 */
    *(uint8_t *)(0x101c49f12 + 0x3f) = (0xde | ~ 0xce) & 0xef;  /* 0x100b930ac */
    *(uint8_t *)(0x101c49f12 + 0x40) = 0xef & (0x59 | ~ 0x6d);  /* 0x100b930cc */
    *(uint8_t *)(0x101c49f12 + 0x41) = 0x7e;  /* 0x100b930d8 */
    *(uint8_t *)(0x101c49f12 + 0x42) = 0xb8;  /* 0x100b930e8 */
    *(uint8_t *)(0x101c49f12 + 0x43) = 0x28;  /* 0x100b930f8 */
    *(uint8_t *)(0x101c49f12 + 0x44) = 0x98;  /* 0x100b93108 */
    *(uint8_t *)(0x101c49f12 + 0x45) = 0x93;  /* 0x100b93118 */
    *(uint8_t *)(0x101c49f12 + 0x46) = (0x8b & ~ 0x8b) | 0x0;  /* 0x100b93134 */
    *(uint8_t *)(0x101c49f12 + 0x47) = (0xb7 & ~ 0x8) | 0x8 ^ 0xea;  /* 0x100b93158 */
    *(uint8_t *)(0x101c49f12 + 0x48) = 0xea;  /* 0x100b93164 */
    *(uint8_t *)(0x101c49f12 + 0x49) = 0xffffffffffffffbb;  /* 0x100b9317c */
    *(uint8_t *)(0x101c49f12 + 0x4a) = 0xc8 | (0x35 & ~ 0xed);  /* 0x100b93194 */
    *(uint8_t *)(0x101c49f12 + 0x4b) = 0x97;  /* 0x100b931a4 */
    *(uint8_t *)(0x101c49f12 + 0x4c) = (0x54 & ~ 0xce) | 0x8a ^ 0x13;  /* 0x100b931bc */
    *(uint8_t *)(0x101c49f12 + 0x4d) = (0x9b & ~ 0xb2) | 0x20;  /* 0x100b931d0 */
    *(uint8_t *)(0x101c49f12 + 0x4e) = 0xea;  /* 0x100b931dc */
    *(uint8_t *)(0x101c49f12 + 0x4f) = 0x62;  /* 0x100b931f4 */
    *(uint8_t *)(0x101c49f12 + 0x50) = 0x88;  /* 0x100b93200 */
    *(uint8_t *)(0x101c49f12 + 0x51) = 0xe7;  /* 0x100b9320c */
    *(uint8_t *)(0x101c49f12 + 0x52) = 0xff;  /* 0x100b93220 */
    *(uint8_t *)(0x101c49f12 + 0x53) = 0x5f;  /* 0x100b9323c */
    *(uint8_t *)(0x101c49f12 + 0x54) = (0x93 & ~ 0xb1) | 0x20;  /* 0x100b93250 */
    *(uint8_t *)(0x101c49f12 + 0x55) = 0x4f;  /* 0x100b9325c */
    *(uint8_t *)(0x101c49f12 + 0x56) = 0x1e;  /* 0x100b93268 */
    *(uint8_t *)(0x101c49f12 + 0x57) = 0xcccccc6d;  /* 0x100b93274 */
    *(uint8_t *)(0x101c49f12 + 0x58) = (0x4d & ~ 0xe9) | 0xa0 ^ 0x70;  /* 0x100b93290 */
    *(uint8_t *)(0x101c49f12 + 0x59) = 0xffffffffffffffcf;  /* 0x100b932a8 */
    *(uint8_t *)(0x101c49f12 + 0x5a) = 0x7f;  /* 0x100b932bc */
    *(uint8_t *)(0x101c49f12 + 0x5b) = 0x77;  /* 0x100b932c8 */
    *(uint8_t *)(0x101c49f12 + 0x5c) = 0xfffffffd;  /* 0x100b932d4 */
    *(uint8_t *)(0x101c49f12 + 0x5d) = 0x4e;  /* 0x100b93300 */
    *(uint8_t *)(0x101c49f12 + 0x5e) = 0x60 | (0x92 & ~ 0xf0);  /* 0x100b93304 */
    *(uint8_t *)(0x101c49f12 + 0x5f) = 0x55;  /* 0x100b93310 */
    uint64_t v10_3390 = (0x22100800 | (0x342da123100d08 & ~ 0xe2d71875)) + 0x80c4de4f - (0x80c4de4f & ~ (0x22100800 | (0x342da123100d08 & ~ 0xe2d71875)));  /* 0x100b93390 */
    *(uint64_t *)(frame + 0x270) = (v10_3390 == 0xb494430d ? 1 : 0);  /* 0x100b933a4 */
    if ((v10_3390 == 0xb494430d ) goto L_100b93ae4;  /* 0x100b933b4 */
    goto L_100b93aec;  /* 0x100b933b4 */
    uint64_t v11_33e4 = (0xca395469 & ~ 0x48dd2d52) | (0x48dd2d52 & ~ 0xca395469) ^ (0xca395469 & ~ 0x462aa8c9) | (0x462aa8c9 & ~ 0xca395469) & 0x2eea170c;  /* 0x100b933e4 */
    uint64_t v10_33e8 = (0xca395469 & ~ 0x48dd2d52) | (0x48dd2d52 & ~ 0xca395469) ^ (0xca395469 & ~ 0x462aa8c9) | (0x462aa8c9 & ~ 0xca395469) ^ 0x2eea170c;  /* 0x100b933e8 */
    *(uint64_t *)(frame + 0x1e0) = ((v10_33e8 + v11_33e4) + 0x9b349911 ^ 0x94a9cc09 < 0x1e840784 ? 1 : 0);  /* 0x100b93418 */
    if (((v10_33e8 + v11_33e4) + 0x9b349911 ^ 0x94a9cc09 < 0x1e840784 ) goto L_100b933b8;  /* 0x100b93428 */
    goto L_100b9342c;  /* 0x100b93428 */
    id r_3438 = [0x48 UTF8String:0x54 & ~ 0xce];  /* 0x100b93438 */
    /* 0x100b9346c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d0) = ((0xc524e600 / 0x51cb7910) >> 0x3a + 0xc2d247d6 - 0xd35a3da3 - 0x98eb614d < 0x61b6691d ? 1 : 0);  /* 0x100b934ac */
    uint64_t v8_34b4 = dispatch_table_101d39248[((0xc524e600 / 0x51cb7910) >> 0x3a + 0xc2d247d6 - 0xd35a3da3 - 0x98eb614d < 0x61b6691d ? 1 : 0)];  /* 0x100b934b4 */
    goto *(v8_34b4);  /* unresolved indirect jump */  /* 0x100b934bc */
    *(uint64_t *)(frame + 0x120) = ((0xe3dffff2 | ~ 0xdb708851) & 0xfbfffff3 - 0xd1f69900 * 0x37671714 > 0x6f766959 ? 1 : 0);  /* 0x100b93530 */
    if (((0xe3dffff2 | ~ 0xdb708851) & 0xfbfffff3 - 0xd1f69900 * 0x37671714 > 0x6f766959 ) goto L_100b93bc8;  /* 0x100b93540 */
    goto L_100b93bd0;  /* 0x100b93540 */
    _objc_release(0x48);  /* 0x100b93548 */
    _objc_release(0x0);  /* 0x100b93550 */
    /* 0x100b93564: eon w8, w8, w9 */
    _objc_release(0x48);  /* 0x100b93598 */
    _objc_release(0x0);  /* 0x100b935a0 */
    *(uint64_t *)(frame + 0x180) = ((0x97c6b5fa | ~ r_3438) ^ 0x5004060 & 0x8d84e6e0 > 0xf5c56152 ? 1 : 0);  /* 0x100b935a4 */
    if (((0x97c6b5fa | ~ r_3438) ^ 0x5004060 & 0x8d84e6e0 > 0xf5c56152 ) goto L_100b93554;  /* 0x100b935b4 */
    goto L_100b935b8;  /* 0x100b935b4 */
    return 0;  /* 0x100b935d4 */
    *(uint8_t *)(0xca395469 & ~ 0x462aa8c9) = (*(uint8_t *)(0xca395469 & ~ 0x48dd2d52)) - (*(uint8_t *)(0xca395469 & ~ 0x48dd2d52)) & 0x75 + 0x75;  /* 0x100b935ec */
    uint64_t v14_35fc = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x1)) - (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x1)) & 0x22222222 - 0x5e;  /* 0x100b935fc */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x1) = v14_35fc;  /* 0x100b93600 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x2) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x2)) ^ 0x1f;  /* 0x100b9360c */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x3) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x3)) & 0x23 | (0xdc & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x3)));  /* 0x100b9362c */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x4) = (0x93 & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x4))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x4)) & 0x6c;  /* 0x100b93648 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x5) = (0xc8 | ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x5))) & (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x5)) | 0x37;  /* 0x100b93664 */
    uint64_t v14_3678 = (0xc & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x6))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x6)) & 0xfffffff3;  /* 0x100b93678 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x6) = v14_3678 ^ 0x1b;  /* 0x100b93684 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x7) = (0x64 & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x7))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x7)) & 0x9b;  /* 0x100b936a0 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x8) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x8)) ^ 0xcb;  /* 0x100b936b0 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x9) = (0x9a & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x9))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x9)) & 0x65;  /* 0x100b936cc */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xa) = (0x8e & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xa))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xa)) & 0x71;  /* 0x100b936e8 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xb) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xb)) - (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xb)) & 0x49 - 0x37;  /* 0x100b93700 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xc) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xc)) - (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xc)) & 0x17 + 0x17;  /* 0x100b93718 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xd) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xd)) ^ 0x7;  /* 0x100b93724 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xe) = (0xc8 & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xe))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xe)) & 0x37;  /* 0x100b93738 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xf) = (0x35 | ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xf))) & (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xf)) | 0xca;  /* 0x100b93754 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x10) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x10)) ^ 0x28;  /* 0x100b93764 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x11) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x11)) - (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x11)) & 0x1f + 0x1f;  /* 0x100b93778 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x12) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x12)) ^ 0x32;  /* 0x100b93788 */
    uint64_t v14_379c = (0x32 & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x13))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x13)) & 0xcd;  /* 0x100b9379c */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x13) = v14_379c;  /* 0x100b937a0 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x14) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x14)) ^ 0x17;  /* 0x100b937ac */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x15) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x15)) ^ 0x67;  /* 0x100b937bc */
    *(uint8_t *)(0xca395469 & ~ 0x462aa8c9) = (*(uint8_t *)(0xca395469 & ~ 0x48dd2d52)) - (*(uint8_t *)(0xca395469 & ~ 0x48dd2d52)) & 0x75 + 0x75;  /* 0x100b937e0 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x1) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x1)) ^ 0xa2;  /* 0x100b937f0 */
    /* 0x100b937fc: bfxil w15, w0, #0, #5 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x2) = *(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x2);  /* 0x100b93800 */
    uint64_t v15_3820 = (0x37 & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x3))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x3)) & 0xc8 ^ 0x14;  /* 0x100b93820 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x3) = v15_3820;  /* 0x100b93824 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x4) = (0x93 & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x4))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x4)) & 0x6c;  /* 0x100b93840 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x5) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x5)) - (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x5)) & 0x37 + 0x37;  /* 0x100b93854 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x6) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x6)) & 0x17 | (0xe8 & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x6)));  /* 0x100b93874 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x7) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x7)) ^ 0x64;  /* 0x100b93884 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x8) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x8)) ^ 0xcb;  /* 0x100b938a0 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x9) = (0x9a & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x9))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x9)) & 0x65;  /* 0x100b938b0 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xa) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xa)) | 0x71 & (0x8e | ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xa)));  /* 0x100b938d4 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xb) = (0xc9 & ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xb))) | (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xb)) & 0x36;  /* 0x100b938f0 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xc) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xc)) ^ 0x17;  /* 0x100b93908 */
    /* 0x100b93914: bfxil w17, w4, #0, #3 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xd) = *(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xd);  /* 0x100b93924 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xe) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xe)) - (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xe)) & 0x48 - 0x38;  /* 0x100b93930 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0xf) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xf)) - (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0xf)) & 0x4a - 0x36;  /* 0x100b93948 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x10) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x10)) ^ 0x28;  /* 0x100b93960 */
    uint64_t v16_3964 = (0x101d39238 | ~ (0xc949c498 | ~ 0xf5dbc96b) & (0xf5dbc96b | ~ 0xc949c498)) & ~ (0x101d39238 & ~ (0xc949c498 | ~ 0xf5dbc96b) & (0xf5dbc96b | ~ 0xc949c498));  /* 0x100b93964 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x11) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x11)) ^ 0x1f;  /* 0x100b9397c */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x12) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x12)) ^ 0x32;  /* 0x100b9398c */
    uint64_t v4_39a0 = (0xcd | ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x13))) & (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x13)) | 0x32;  /* 0x100b939a0 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x13) = v4_39a0;  /* 0x100b939a4 */
    uint64_t v4_39b4 = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x14)) | 0xe8 & (0x17 | ~ (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x14)));  /* 0x100b939b4 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x14) = v4_39b4;  /* 0x100b939c0 */
    *(uint8_t *)((0xca395469 & ~ 0x462aa8c9) + 0x15) = (*(uint8_t *)((0xca395469 & ~ 0x48dd2d52) + 0x15)) ^ 0x67;  /* 0x100b939d8 */
    uint64_t v16_39e4 = (v16_3964 | 0xf5c56152) madd (v16_3964 & 0xf5c56152) | 0xdb708851 & ~ (v16_3964 | 0xf5c56152) madd (v16_3964 & 0xf5c56152) & 0xdb708851;  /* 0x100b939e4 */
    *(uint64_t *)(frame + 0x2b0) = (v16_39e4 > 0x93be9674 ? 1 : 0);  /* 0x100b939f8 */
    if ((v16_39e4 > 0x93be9674 ) goto L_100b9292c;  /* 0x100b93a08 */
    goto L_100b935d8;  /* 0x100b93a08 */
    uint64_t t_3a18 = (uint64_t)_dispatch_queue_attr_make_with_qos_class(0x0, 0x19, 0x0);  /* 0x100b93a18 */
    uint64_t t_3a20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3a18);  /* 0x100b93a20 */
    *(uint64_t *)(frame + 0x550) = 0x1;  /* 0x100b93a80 */
    /* 0x100b93ac0: umull x14, w14, w12 */
    uint64_t v14_3acc = ((0x74a465ff / 0x1ea12d4) + 0x115aa713 + 0x624c4d57 - (0x74a465ff / 0x1ea12d4) + 0x115aa713 & 0x624c4d57 >> 0x3a > 0x9a968004 ? 1 : 0);  /* 0x100b93acc */
    *(uint64_t *)(frame + 0x540) = v14_3acc;  /* 0x100b93ad0 */
    goto *(dispatch_101d39218[v14_3acc]);  /* table 101d39218, 64 entries; first: 0x100b92744, 0x100b93aa4, 0x100b933b8, 0x100b933b8, 0x100b9342c, 0x100b933b8 ... */  /* 0x100b93ae0 */
    *(uint64_t *)(0x624c4d57) = 0x1;  /* 0x100b93ae8 */
    uint64_t v10_3b24 = (0x3eadceec | ~ 0x60ca4e0) & ~ (0x3eadceec & ~ 0x60ca4e0) + 0x1028952f & ~ 0x101c6b000 << 0x1 - (0x3eadceec | ~ 0x60ca4e0) & ~ (0x3eadceec & ~ 0x60ca4e0) + 0x1028952f ^ 0x101c6b000;  /* 0x100b93b24 */
    *(uint64_t *)(0x624c4d57) = 0x1;  /* 0x100b93b48 */
    *(uint64_t *)(frame + 0x580) = ((v10_3b24 ^ 0x94e0eea6) < 0x11f935c6 ? 1 : 0);  /* 0x100b93b4c */
    if (((v10_3b24 ^ 0x94e0eea6) < 0x11f935c6 ) goto L_100b93ae4;  /* 0x100b93b5c */
    goto L_100b93a0c;  /* 0x100b93b5c */
    /* 0x100b93b90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3e0) = ((0x97581282 & ~ 0x18e74ff5) - (0x18e74ff5 & ~ 0x97581282) >> 0x3e ^ 0x6ecb861a < 0x9e91182b ? 1 : 0);  /* 0x100b93bb4 */
    uint64_t v8_3bbc = dispatch_table_101d392e8[((0x97581282 & ~ 0x18e74ff5) - (0x18e74ff5 & ~ 0x97581282) >> 0x3e ^ 0x6ecb861a < 0x9e91182b ? 1 : 0)];  /* 0x100b93bbc */
    goto *(v8_3bbc);  /* unresolved indirect jump */  /* 0x100b93bc4 */
    _objc_release(0x48);  /* 0x100b93bcc */
    uint64_t v8_3c04 = (0x601d0ddb & ~ 0x26a07986) | (0x26a07986 & ~ 0x601d0ddb) ^ (0x601d0ddb & ~ 0x582f8765) | (0x582f8765 & ~ 0x601d0ddb) + 0x37515158;  /* 0x100b93c04 */
    uint64_t v10_3c20 = (0xb57debd6 & ~ ((0x97c6b5fa | ~ r_3438) ^ 0x5004060 & 0x8d84e6e0 > 0xf5c56152 ? 1 : 0)) | ((0x97c6b5fa | ~ r_3438) ^ 0x5004060 & 0x8d84e6e0 > 0xf5c56152 ? 1 : 0) & ~ 0xb57debd6;  /* 0x100b93c20 */
    uint64_t v8_3c2c = (0xb57debd6 & ~ v8_3c04) | (v8_3c04 & ~ 0xb57debd6) ^ v10_3c20 | ~ (v8_3c04 | ~ ((0x97c6b5fa | ~ r_3438) ^ 0x5004060 & 0x8d84e6e0 > 0xf5c56152 ? 1 : 0));  /* 0x100b93c2c */
    _objc_release(0x48);  /* 0x100b93c50 */
    *(uint64_t *)(frame + 0x430) = ((v8_3c2c + 0x8cf4579c) > 0xd04a092d ? 1 : 0);  /* 0x100b93c54 */
    if (((v8_3c2c + 0x8cf4579c) > 0xd04a092d ) goto L_100b93bc8;  /* 0x100b93c64 */
    goto L_100b93c68;  /* 0x100b93c64 */
    uint64_t v12_3cb4 = (0x400940 | ~ (0x442496c | ~ 0x116cb9d1)) & ~ 0x121ea5f5 - (0x121ea5f5 & ~ (0x400940 | ~ (0x442496c | ~ 0x116cb9d1))) & ~ 0x9e12efeb;  /* 0x100b93cb4 */
    uint64_t v11_3cb8 = (0x400940 | ~ (0x442496c | ~ 0x116cb9d1)) & ~ 0x121ea5f5 - (0x121ea5f5 & ~ (0x400940 | ~ (0x442496c | ~ 0x116cb9d1))) ^ 0x9e12efeb;  /* 0x100b93cb8 */
    uint64_t v10_3cbc = (0x400940 | ~ (0x442496c | ~ 0x116cb9d1)) & ~ 0x121ea5f5 - (0x121ea5f5 & ~ (0x400940 | ~ (0x442496c | ~ 0x116cb9d1))) + v11_3cb8;  /* 0x100b93cbc */
    *(uint64_t *)(frame + 0x410) = ((v10_3cbc - v12_3cb4) | 0x7d41642c madd (v10_3cbc - v12_3cb4) & 0x7d41642c != 0x545ce17d ? 1 : 0);  /* 0x100b93cf8 */
    *(uint64_t *)(frame + 0x400) = 0x1;  /* 0x100b93d30 */
    goto L_100b93b60;  /* dispatch[1] */  /* 0x100b93d40 */
    _objc_release(t_3a20);  /* 0x100b93d48 */
    _objc_release(t_3a20);  /* 0x100b93d50 */
    *(uint64_t *)(frame + 0x3d0) = 0;  /* 0x100b93d54 */
    goto *(0x800849aa00b9273c);  /* unresolved indirect jump */  /* 0x100b93d64 */
    _dispatch_queue_create(r_3438, t_3a20, 0x0);  /* 0x100b93d70 */
    /* 0x100b93db0: umull x8, w8, w9 */
    uint64_t v25_3dc4 = ((0x912ed5951e697a1e | ((0x97c6b5fa | ~ r_3438) ^ 0x5004060 & 0x8d84e6e0 > 0xf5c56152 ? 1 : 0)) >> 0x3e != 0x27c3cf23 ? 1 : 0);  /* 0x100b93dc4 */
    _dispatch_queue_create(r_3438, t_3a20, 0x0);  /* 0x100b93dd0 */
    *(uint64_t *)(frame + 0x4e0) = v25_3dc4;  /* 0x100b93dd4 */
    goto *(dispatch_101d39258[v25_3dc4]);  /* table 101d39258, 64 entries; first: 0x100b93d68, 0x100b93de8, 0x100b93554, 0x100b93544, 0x100b935b8, 0x100b93554 ... */  /* 0x100b93de4 */
    *(uint64_t *)(0x10207b000 + 0x340) = 0;  /* 0x100b93df0 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x340));  /* 0x100b93df8 */
    uint64_t v8_3e50 = ((0x2a2e77ca / 0xd48da01) ^ 0xb82d3086 + (0x2a2e77ca / 0xd48da01) & 0xb82d3086 ^ 0x88419501 | 0x57846216 == 0x57793487 ? 1 : 0);  /* 0x100b93e50 */
    *(uint64_t *)(frame + 0x4b0) = v8_3e50;  /* 0x100b93e54 */
    goto *(dispatch_101d39268[v8_3e50]);  /* table 101d39268, 64 entries; first: 0x100b93554, 0x100b93544, 0x100b935b8, 0x100b93554, 0x100b928d4, 0x100b928d4 ... */  /* 0x100b93e64 */
}

// ---- 0x100b93e68..0x100b95fac (2129 insns) ----
uint64_t sub_100b93e68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7f0];
    uint64_t r_4fe0;
    uint64_t t_5270;
    uint64_t t_5a3c;
    uint64_t v10_4c18;
    uint64_t v10_5744;
    uint64_t v10_5770;
    uint64_t v10_57a8;
    uint64_t v10_5a8c;
    uint64_t v10_5f90;
    uint64_t v12_4614;
    uint64_t v12_5a80;
    uint64_t v12_5ae8;
    uint64_t v12_5b3c;
    uint64_t v13_4670;
    uint64_t v13_468c;
    uint64_t v13_4cf0;
    uint64_t v13_588c;
    uint64_t v14_56b8;
    uint64_t v14_5c14;
    uint64_t v14_5c30;
    uint64_t v14_5d64;
    uint64_t v15_5368;
    uint64_t v16_472c;
    uint64_t v16_4754;
    uint64_t v16_477c;
    uint64_t v17_4978;
    uint64_t v17_4998;
    uint64_t v25_5eac;
    uint64_t v8_45bc;
    uint64_t v8_4870;
    uint64_t v8_4e74;
    uint64_t v8_4f30;
    uint64_t v8_4fb4;
    uint64_t v8_5140;
    uint64_t v8_5234;
    uint64_t v8_52b0;
    uint64_t v8_54d4;
    uint64_t v8_54ec;
    uint64_t v8_5550;
    uint64_t v8_5978;
    uint64_t v8_5e90;
    uint64_t v8_5f04;
    uint64_t v9_4fa8;
    uint64_t v9_5460;
    uint64_t v9_54e0;
    uint64_t v9_5834;
    uint64_t v9_5bb0;
L_100b93e68:;
    *(uint64_t *)(frame + 0x7e0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100b93ea0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101d39308;  /* 0x100b93eb0 */
    /* 0x100b93f00: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7d4) = ((0x2902bcd8 & ~ 0x8ca648bc) ^ 0x7d48293a >> 0x1 >> 0x3e != 0x23715a0e ? 1 : 0);  /* 0x100b93f18 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d39318;  /* 0x100b93f28 */
    *(uint64_t *)(frame + 0x7b8) = 0x101c73840;  /* 0x100b93f34 */
    *(uint64_t *)(frame + 0x7b4) = 0xb0a1;  /* 0x100b93f3c */
    *(uint64_t *)(frame + 0x7a8) = 0x101c73840;  /* 0x100b93f40 */
    *(uint64_t *)(frame + 0x7a4) = 0xb0a2;  /* 0x100b93f48 */
    *(uint64_t *)(frame + 0x798) = 0x101d39328;  /* 0x100b93f54 */
    *(uint64_t *)(frame + 0x788) = 0x101d39338;  /* 0x100b93f60 */
    *(uint64_t *)(frame + 0x778) = 0x101d39348;  /* 0x100b93f6c */
    *(uint64_t *)(frame + 0x768) = 0x101c73840;  /* 0x100b93f70 */
    *(uint64_t *)(frame + 0x764) = 0xb0a6;  /* 0x100b93f78 */
    *(uint64_t *)(frame + 0x758) = 0x101d39358;  /* 0x100b93f84 */
    *(uint64_t *)(frame + 0x748) = 0x101d39368;  /* 0x100b93f90 */
    *(uint64_t *)(frame + 0x738) = 0x101c73840;  /* 0x100b93f94 */
    *(uint64_t *)(frame + 0x734) = 0xb0a9;  /* 0x100b93f9c */
    *(uint64_t *)(frame + 0x728) = 0x101d39378;  /* 0x100b93fa8 */
    *(uint64_t *)(frame + 0x718) = 0x101d39388;  /* 0x100b93fb4 */
    *(uint64_t *)(frame + 0x708) = 0x101d39398;  /* 0x100b93fc0 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d393a8;  /* 0x100b93fcc */
    *(uint64_t *)(frame + 0x6e8) = 0x101d393b8;  /* 0x100b93fd8 */
    *(uint64_t *)(frame + 0x6d8) = 0x101c73840;  /* 0x100b93fdc */
    *(uint64_t *)(frame + 0x6d4) = 0xb0af;  /* 0x100b93fe4 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c73840;  /* 0x100b93fe8 */
    *(uint64_t *)(frame + 0x6c4) = 0xb0b0;  /* 0x100b93ff0 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d393c8;  /* 0x100b93ffc */
    *(uint64_t *)(frame + 0x6a8) = 0x101d393d8;  /* 0x100b94008 */
    *(uint64_t *)(frame + 0x698) = 0x101d393e8;  /* 0x100b94014 */
    *(uint64_t *)(frame + 0x688) = 0x101c73840;  /* 0x100b94018 */
    *(uint64_t *)(frame + 0x684) = 0xb0b4;  /* 0x100b94020 */
    *(uint64_t *)(frame + 0x678) = 0x101d393f8;  /* 0x100b9402c */
    *(uint64_t *)(frame + 0x668) = 0x101d39408;  /* 0x100b94038 */
    *(uint64_t *)(frame + 0x658) = 0x101c73840;  /* 0x100b9403c */
    *(uint64_t *)(frame + 0x654) = 0xb0b7;  /* 0x100b94044 */
    *(uint64_t *)(frame + 0x648) = 0x101d39418;  /* 0x100b94050 */
    *(uint64_t *)(frame + 0x638) = 0x101d39428;  /* 0x100b9405c */
    *(uint64_t *)(frame + 0x628) = 0x101c73840;  /* 0x100b94060 */
    *(uint64_t *)(frame + 0x624) = 0xb0ba;  /* 0x100b94068 */
    *(uint64_t *)(frame + 0x618) = 0x101d39438;  /* 0x100b94074 */
    *(uint64_t *)(frame + 0x608) = 0x101d39448;  /* 0x100b94080 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d39458;  /* 0x100b9408c */
    *(uint64_t *)(frame + 0x5e8) = 0x101d39468;  /* 0x100b94098 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d39478;  /* 0x100b940a4 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d39488;  /* 0x100b940b0 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d39498;  /* 0x100b940bc */
    *(uint64_t *)(frame + 0x5a8) = 0x101d394a8;  /* 0x100b940c8 */
    *(uint64_t *)(frame + 0x598) = 0x101c73840;  /* 0x100b940cc */
    *(uint64_t *)(frame + 0x594) = 0xb0c3;  /* 0x100b940d4 */
    *(uint64_t *)(frame + 0x588) = 0x101d394b8;  /* 0x100b940e0 */
    *(uint64_t *)(frame + 0x578) = 0x101d394c8;  /* 0x100b940ec */
    *(uint64_t *)(frame + 0x568) = 0x101d394d8;  /* 0x100b940f8 */
    *(uint64_t *)(frame + 0x558) = 0x101d394e8;  /* 0x100b94104 */
    *(uint64_t *)(frame + 0x548) = 0x101d394f8;  /* 0x100b94110 */
    *(uint64_t *)(frame + 0x538) = 0x101d39508;  /* 0x100b9411c */
    *(uint64_t *)(frame + 0x528) = 0x101d39518;  /* 0x100b94128 */
    *(uint64_t *)(frame + 0x518) = 0x101d39528;  /* 0x100b94134 */
    *(uint64_t *)(frame + 0x508) = 0x101c73840;  /* 0x100b94138 */
    *(uint64_t *)(frame + 0x504) = 0xb0cc;  /* 0x100b94140 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d39538;  /* 0x100b9414c */
    *(uint64_t *)(frame + 0x4e8) = 0x101d39548;  /* 0x100b94158 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c73840;  /* 0x100b9415c */
    *(uint64_t *)(frame + 0x4d4) = 0xb0cf;  /* 0x100b94164 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d39558;  /* 0x100b94170 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d39568;  /* 0x100b9417c */
    *(uint64_t *)(frame + 0x4a8) = 0x101d39578;  /* 0x100b94188 */
    *(uint64_t *)(frame + 0x498) = 0x101d39588;  /* 0x100b94194 */
    *(uint64_t *)(frame + 0x488) = 0x101d39598;  /* 0x100b941a0 */
    *(uint64_t *)(frame + 0x478) = 0x101d395a8;  /* 0x100b941ac */
    *(uint64_t *)(frame + 0x468) = 0x101c73840;  /* 0x100b941b0 */
    *(uint64_t *)(frame + 0x464) = 0xb0d6;  /* 0x100b941b8 */
    *(uint64_t *)(frame + 0x458) = 0x101c73840;  /* 0x100b941bc */
    *(uint64_t *)(frame + 0x454) = 0xb0d7;  /* 0x100b941c4 */
    *(uint64_t *)(frame + 0x448) = 0x101d395b8;  /* 0x100b941d0 */
    *(uint64_t *)(frame + 0x438) = 0x101d395c8;  /* 0x100b941dc */
    *(uint64_t *)(frame + 0x428) = 0x101c73840;  /* 0x100b941e0 */
    *(uint64_t *)(frame + 0x424) = 0xb0da;  /* 0x100b941e8 */
    *(uint64_t *)(frame + 0x418) = 0x101d395d8;  /* 0x100b941f4 */
    *(uint64_t *)(frame + 0x408) = 0x101d395e8;  /* 0x100b94200 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d395f8;  /* 0x100b9420c */
    *(uint64_t *)(frame + 0x3e8) = 0x101d39608;  /* 0x100b94218 */
    *(uint64_t *)(frame + 0x3d8) = 0x101d39618;  /* 0x100b94224 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c73840;  /* 0x100b94228 */
    *(uint64_t *)(frame + 0x3c4) = 0xb0e0;  /* 0x100b94230 */
    *(uint64_t *)(frame + 0x3b8) = 0x101d39628;  /* 0x100b9423c */
    *(uint64_t *)(frame + 0x3a8) = 0x101d39638;  /* 0x100b94248 */
    *(uint64_t *)(frame + 0x398) = 0x101d39648;  /* 0x100b94254 */
    *(uint64_t *)(frame + 0x388) = 0x101d39658;  /* 0x100b94260 */
    *(uint64_t *)(frame + 0x378) = 0x101d39668;  /* 0x100b9426c */
    *(uint64_t *)(frame + 0x368) = 0x101c73840;  /* 0x100b94270 */
    *(uint64_t *)(frame + 0x364) = 0xb0e6;  /* 0x100b94278 */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x100b9427c */
    *(uint64_t *)(frame + 0x354) = 0xb0e7;  /* 0x100b94284 */
    *(uint64_t *)(frame + 0x348) = 0x101d39678;  /* 0x100b94290 */
    *(uint64_t *)(frame + 0x338) = 0x101d39688;  /* 0x100b9429c */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100b942a0 */
    *(uint64_t *)(frame + 0x324) = 0xb0ea;  /* 0x100b942a8 */
    *(uint64_t *)(frame + 0x318) = 0x101d39698;  /* 0x100b942b4 */
    *(uint64_t *)(frame + 0x308) = 0x101d396a8;  /* 0x100b942c0 */
    *(uint64_t *)(frame + 0x2f8) = 0x101d396b8;  /* 0x100b942cc */
    *(uint64_t *)(frame + 0x2e8) = 0x101d396c8;  /* 0x100b942d8 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d396d8;  /* 0x100b942e4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101d396e8;  /* 0x100b942f0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d396f8;  /* 0x100b942fc */
    *(uint64_t *)(frame + 0x2a8) = 0x101d39708;  /* 0x100b94308 */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100b9430c */
    *(uint64_t *)(frame + 0x294) = 0xb0f3;  /* 0x100b94314 */
    *(uint64_t *)(frame + 0x288) = 0x101d39718;  /* 0x100b94320 */
    *(uint64_t *)(frame + 0x278) = 0x101d39728;  /* 0x100b9432c */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100b94330 */
    *(uint64_t *)(frame + 0x264) = 0xb0f6;  /* 0x100b94338 */
    *(uint64_t *)(frame + 0x258) = 0x101d39738;  /* 0x100b94344 */
    *(uint64_t *)(frame + 0x248) = 0x101d39748;  /* 0x100b94350 */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100b94354 */
    *(uint64_t *)(frame + 0x234) = 0xb0f9;  /* 0x100b9435c */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100b94360 */
    *(uint64_t *)(frame + 0x224) = 0xb0fa;  /* 0x100b94368 */
    *(uint64_t *)(frame + 0x218) = 0x101d39758;  /* 0x100b94374 */
    *(uint64_t *)(frame + 0x208) = 0x101d39768;  /* 0x100b94380 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100b94384 */
    *(uint64_t *)(frame + 0x1f4) = 0xb09f;  /* 0x100b9438c */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100b94390 */
    *(uint64_t *)(frame + 0x1e4) = 0xb0a4;  /* 0x100b94398 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100b9439c */
    *(uint64_t *)(frame + 0x1d4) = 0xb0a7;  /* 0x100b943a4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100b943a8 */
    *(uint64_t *)(frame + 0x1c4) = 0xb0aa;  /* 0x100b943b0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100b943b4 */
    *(uint64_t *)(frame + 0x1b4) = 0xb0ad;  /* 0x100b943bc */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100b943c0 */
    *(uint64_t *)(frame + 0x1a4) = 0xb0b1;  /* 0x100b943c8 */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100b943cc */
    *(uint64_t *)(frame + 0x194) = 0xb0b5;  /* 0x100b943d4 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100b943d8 */
    *(uint64_t *)(frame + 0x184) = 0xb0b8;  /* 0x100b943e0 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100b943e4 */
    *(uint64_t *)(frame + 0x174) = 0xb0bb;  /* 0x100b943ec */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100b943f0 */
    *(uint64_t *)(frame + 0x164) = 0xb0be;  /* 0x100b943f8 */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100b943fc */
    *(uint64_t *)(frame + 0x154) = 0xb0c1;  /* 0x100b94404 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100b94408 */
    *(uint64_t *)(frame + 0x144) = 0xb0c4;  /* 0x100b94410 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100b94414 */
    *(uint64_t *)(frame + 0x134) = 0xb0c7;  /* 0x100b9441c */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100b94420 */
    *(uint64_t *)(frame + 0x124) = 0xb0ca;  /* 0x100b94428 */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100b9442c */
    *(uint64_t *)(frame + 0x114) = 0xb0cd;  /* 0x100b94434 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100b94438 */
    *(uint64_t *)(frame + 0x104) = 0xb0d0;  /* 0x100b94440 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100b94444 */
    *(uint64_t *)(frame + 0xf4) = 0xb0d3;  /* 0x100b9444c */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100b94450 */
    *(uint64_t *)(frame + 0xe4) = 0xb0d8;  /* 0x100b94458 */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100b9445c */
    *(uint64_t *)(frame + 0xd4) = 0xb0db;  /* 0x100b94464 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100b94468 */
    *(uint64_t *)(frame + 0xc4) = 0xb0de;  /* 0x100b94470 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100b94474 */
    *(uint64_t *)(frame + 0xb4) = 0xb0e1;  /* 0x100b9447c */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100b94480 */
    *(uint64_t *)(frame + 0xa4) = 0xb0e4;  /* 0x100b94488 */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100b9448c */
    *(uint64_t *)(frame + 0x94) = 0xb0e8;  /* 0x100b94494 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100b94498 */
    *(uint64_t *)(frame + 0x84) = 0xb0eb;  /* 0x100b944a0 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100b944a4 */
    *(uint64_t *)(frame + 0x74) = 0xb0ee;  /* 0x100b944ac */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100b944b0 */
    *(uint64_t *)(frame + 0x64) = 0xb0f1;  /* 0x100b944b8 */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100b944bc */
    *(uint64_t *)(frame + 0x54) = 0xb0f4;  /* 0x100b944c4 */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100b944c8 */
    *(uint64_t *)(frame + 0x44) = 0xb0f7;  /* 0x100b944d0 */
    *(uint64_t *)(frame + 0x38) = 0x101c73840;  /* 0x100b944d4 */
    *(uint64_t *)(frame + 0x34) = 0xb0fb;  /* 0x100b944dc */
    if (((0x2902bcd8 & ~ 0x8ca648bc) ^ 0x7d48293a >> 0x1 >> 0x3e != 0x23715a0e ) goto L_100b944f8;  /* 0x100b944e4 */
    goto L_100b944e8;  /* 0x100b944e4 */
    *(uint64_t *)(frame + 0x7c4) = 0;  /* 0x100b94508 */
    goto *(0x80083ee400b9451c);  /* unresolved indirect jump */  /* 0x100b94518 */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10;  /* 0x100b94530 */
    *(uint64_t *)(frame + 0x794) = (a0 == 0x0 ? 1 : 0);  /* 0x100b94544 */
    if ((a0 == 0x0 ) goto L_100b95394;  /* 0x100b94554 */
    goto L_100b94558;  /* 0x100b94554 */
    *(uint64_t *)(frame + 0x784) = ((0x32ef9716 & ~ 0x1838e211e) | (0x1838e211e & ~ 0x32ef9716) + 0xe1d2b658 < 0x7fd52656 ? 1 : 0);  /* 0x100b945b4 */
    uint64_t v8_45bc = dispatch_table_101d39338[((0x32ef9716 & ~ 0x1838e211e) | (0x1838e211e & ~ 0x32ef9716) + 0xe1d2b658 < 0x7fd52656 ? 1 : 0)];  /* 0x100b945bc */
    goto *(v8_45bc);  /* unresolved indirect jump */  /* 0x100b945c4 */
    *(uint64_t *)(frame + 0x2e4) = ((0xffffffff8d349212 & ~ 0x4ec2d3bb) << 0x1 - 0xffffffffc3f641a9 | (v8_45bc | 0x278b8442) != 0xafd0b3ac ? 1 : 0);  /* 0x100b9460c */
    uint64_t v12_4614 = dispatch_table_101d396c8[((0xffffffff8d349212 & ~ 0x4ec2d3bb) << 0x1 - 0xffffffffc3f641a9 | (v8_45bc | 0x278b8442) != 0xafd0b3ac ? 1 : 0)];  /* 0x100b94614 */
    goto *(v12_4614);  /* unresolved indirect jump */  /* 0x100b9461c */
    *(uint8_t *)(0x32ef9716 & ~ 0x1838e211e) = 0;  /* 0x100b94620 */
    *(uint64_t *)(frame + 0x2d4) = ((0xd7f1dbff | ~ 0x49cbc930) & 0x101d39338 | ~ (0xd7f1dbff | ~ 0x49cbc930) | 0x101d39338 > 0xee4456ac ? 1 : 0);  /* 0x100b94668 */
    uint64_t v13_4670 = dispatch_table_101d396d8[((0xd7f1dbff | ~ 0x49cbc930) & 0x101d39338 | ~ (0xd7f1dbff | ~ 0x49cbc930) | 0x101d39338 > 0xee4456ac ? 1 : 0)];  /* 0x100b94670 */
    goto *(v13_4670);  /* unresolved indirect jump */  /* 0x100b94678 */
    *(uint64_t *)(frame + 0x2c4) = ((0xd7f1dbff | ~ 0x49cbc930) & 0x101d39338 | ~ (0xd7f1dbff | ~ 0x49cbc930) | 0x101d39338 == 0xee4456ac ? 1 : 0);  /* 0x100b94684 */
    uint64_t v13_468c = dispatch_table_101d396e8[((0xd7f1dbff | ~ 0x49cbc930) & 0x101d39338 | ~ (0xd7f1dbff | ~ 0x49cbc930) | 0x101d39338 == 0xee4456ac ? 1 : 0)];  /* 0x100b9468c */
    goto *(v13_468c);  /* unresolved indirect jump */  /* 0x100b94698 */
    /* 0x100b946b8: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x494) = ((0x32ef9716 & ~ 0x1838e211e) + 0x0 * 0x6a6a7782 > 0x4d1dcfad ? 1 : 0);  /* 0x100b946e0 */
    if (((0x32ef9716 & ~ 0x1838e211e) + 0x0 * 0x6a6a7782 > 0x4d1dcfad ) goto L_100b946f4;  /* 0x100b946f0 */
    goto L_100b946f8;  /* 0x100b946f0 */
    *(uint8_t *)((frame + 0x0) - 0x20 - 0x20) = 0;  /* 0x100b946f4 */
    uint64_t v16_472c = (0x1c8a1990 & ~ 0xd307bf9) & 0x101d39338 | (0x1c8a1990 & ~ 0xd307bf9) & ~ 0x101d39338 ^ (0x101d39338 & ~ 0x4ec2d3bb) | (0x4ec2d3bb & ~ 0x101d39338);  /* 0x100b9472c */
    uint64_t v16_4754 = ((v16_472c | ~ (0x1c8a1990 & ~ 0xd307bf9) | ~ 0x4ec2d3bb) | (0x32ef9716 & ~ 0x1838e211e) - v8_45bc + (v13_468c + v8_45bc) > 0x19f095df ? 1 : 0);  /* 0x100b94754 */
    *(uint64_t *)(frame + 0x484) = v16_4754;  /* 0x100b94760 */
    goto *(dispatch_101d39598[v16_4754]);  /* table 101d39598, 64 entries; first: 0x100b946f8, 0x100b94774, 0x100b9469c, 0x100b956d8, 0x100b95dbc, 0x100b95d84 ... */  /* 0x100b94770 */
    uint64_t v16_477c = ((v16_472c | ~ (0x1c8a1990 & ~ 0xd307bf9) | ~ 0x4ec2d3bb) | (0x32ef9716 & ~ 0x1838e211e) - v8_45bc + (v13_468c + v8_45bc) == 0x19f095df ? 1 : 0);  /* 0x100b9477c */
    *(uint64_t *)(frame + 0x474) = v16_477c;  /* 0x100b94780 */
    goto *(dispatch_101d395a8[v16_477c]);  /* table 101d395a8, 64 entries; first: 0x100b9469c, 0x100b956d8, 0x100b95dbc, 0x100b95d84, 0x100b954a0, 0x100b95d84 ... */  /* 0x100b94794 */
    /* 0x100b947a8: movi v4.16b, #0x66 */
    /* 0x100b947ac: bit v1.16b, v2.16b, v4.16b */
    /* 0x100b947b0: bif v3.16b, v0.16b, v4.16b */
    *(uint64_t *)(frame + 0x644) = ((0x1bff93e1f & ~ 0x138f92e1b) & 0xaeeaeb51 + (0x1bff93e1f & ~ 0x138f92e1b) | 0xaeeaeb51 > 0x44cd37bb ? 1 : 0);  /* 0x100b94868 */
    uint64_t v8_4870 = dispatch_table_101d39418[((0x1bff93e1f & ~ 0x138f92e1b) & 0xaeeaeb51 + (0x1bff93e1f & ~ 0x138f92e1b) | 0xaeeaeb51 > 0x44cd37bb ? 1 : 0)];  /* 0x100b94870 */
    goto *(v8_4870);  /* unresolved indirect jump */  /* 0x100b9487c */
    /* 0x100b948b4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x100b948bc: fmov x8, d1 */
    *(uint64_t *)(frame + 0x634) = 0x0;  /* 0x100b948d0 */
    goto L_100b948e8;  /* dispatch[0] */  /* 0x100b948e4 */
    /* 0x100b94914: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x614) = ((0xe756f8d47bae2231 | ~ 0x74515c09) - 0x5f75922e >> 0x3e > 0x1b10982f ? 1 : 0);  /* 0x100b9492c */
    if (((0xe756f8d47bae2231 | ~ 0x74515c09) - 0x5f75922e >> 0x3e > 0x1b10982f ) goto L_100b94940;  /* 0x100b9493c */
    goto L_100b94944;  /* 0x100b9493c */
    *(uint8_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20) = 0;  /* 0x100b94940 */
    uint64_t v17_4978 = (0x6623119c & ~ 0x422bf3b4) | (0x422bf3b4 & ~ 0x6623119c) ^ (0x6623119c & ~ 0x60b6f2c9) | (0x60b6f2c9 & ~ 0x6623119c) | ~ (0x422bf3b4 | ~ 0x60b6f2c9);  /* 0x100b94978 */
    uint64_t v17_4998 = (v17_4978 - 0x949f2f3f) - 0xb09dce7b + 0x949f2f3f & ~ (0xfb3224e6 ^ (v17_4978 - 0x949f2f3f) - 0xb09dce7b + 0x949f2f3f) & 0x47be2e4d;  /* 0x100b94998 */
    *(uint64_t *)(frame + 0x604) = (v17_4998 == 0x61474e29 ? 1 : 0);  /* 0x100b949b4 */
    if ((v17_4998 == 0x61474e29 ) goto L_100b94944;  /* 0x100b949c4 */
    goto L_100b949c8;  /* 0x100b949c4 */
    *(uint64_t *)(frame + 0x5f4) = (v17_4998 == 0x61474e29 ? 1 : 0);  /* 0x100b949d0 */
    if ((v17_4998 == 0x61474e29 ) goto L_100b949ec;  /* 0x100b949e8 */
    goto L_100b948e8;  /* 0x100b949e8 */
    *(uint64_t *)(frame + 0x5e4) = 0x0;  /* 0x100b94a4c */
    goto L_100b94a84;  /* dispatch[0] */  /* 0x100b94a5c */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x100b94a70 */
    goto *(0x80083ee400b94aac);  /* unresolved indirect jump */  /* 0x100b94a80 */
    *(uint8_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20) = 0;  /* 0x100b94a84 */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x100b94a98 */
    goto *(0x80083ee400b94aac);  /* unresolved indirect jump */  /* 0x100b94aa8 */
    *(uint64_t *)(frame + 0x5c4) = 0x0;  /* 0x100b94ab4 */
    goto L_100b949ec;  /* dispatch[0] */  /* 0x100b94acc */
    *(uint64_t *)(frame + 0x5b4) = 0x1;  /* 0x100b94b28 */
    goto L_100b94b44;  /* dispatch[1] */  /* 0x100b94b40 */
    *(uint64_t *)(frame + 0x5a4) = ((0x2d1f2694 & ~ 0x92a6c0d) < 0xb791a92d ? 1 : 0);  /* 0x100b94b74 */
    if (((0x2d1f2694 & ~ 0x92a6c0d) < 0xb791a92d ) goto L_100b94bcc;  /* 0x100b94b84 */
    goto L_100b94b88;  /* 0x100b94b84 */
    *(uint64_t *)(frame + 0x5a4) = ((0x2d1f2694 & ~ 0x92a6c0d) < 0xb791a92d ? 1 : 0);  /* 0x100b94bb8 */
    if (((0x2d1f2694 & ~ 0x92a6c0d) < 0xb791a92d ) goto L_100b94bcc;  /* 0x100b94bc8 */
    goto L_100b94b88;  /* 0x100b94bc8 */
    uint64_t v10_4c18 = (0xbee7a6c8 & ~ (0x3ae1883d & ~ 0xfe8663fb) | (0xfe8663fb & ~ 0x3ae1883d) ^ 0x4462b411 | 0xbb994b6e) | (0x3ae1883d & ~ 0xfe8663fb) | (0xfe8663fb & ~ 0x3ae1883d) ^ 0x4462b411 | 0xbb994b6e & ~ 0xbee7a6c8;  /* 0x100b94c18 */
    *(uint64_t *)(frame + 0x584) = (v10_4c18 > 0xa7273b68 ? 1 : 0);  /* 0x100b94c2c */
    /* 0x100b94c54: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x574) = 0x0;  /* 0x100b94c68 */
    goto L_100b94c7c;  /* dispatch[0] */  /* 0x100b94c78 */
    *(uint64_t *)(frame + 0x564) = 0x0;  /* 0x100b94ca4 */
    goto L_100b94cbc;  /* dispatch[0] */  /* 0x100b94cb8 */
    uint64_t v13_4cf0 = (0xde29fa43 & ~ 0x9f406bc - 0xde29fa43 + 0xd7ddfcff) & ~ 0x8b13d422 - (0x8b13d422 & ~ (0xde29fa43 & ~ 0x9f406bc - 0xde29fa43 + 0xd7ddfcff));  /* 0x100b94cf0 */
    *(uint64_t *)(frame + 0x554) = ((v13_4cf0 + 0x7ec48536) > 0xc758d0af ? 1 : 0);  /* 0x100b94d10 */
    if (((v13_4cf0 + 0x7ec48536) > 0xc758d0af ) goto L_100b94d24;  /* 0x100b94d20 */
    goto L_100b94d28;  /* 0x100b94d20 */
    *(uint8_t *)((frame + 0x0) - 0x20 - 0x20) = 0;  /* 0x100b94d24 */
    *(uint64_t *)(frame + 0x544) = 0x1;  /* 0x100b94d84 */
    goto L_100b94d98;  /* dispatch[1] */  /* 0x100b94d94 */
    *(uint64_t *)(frame + 0x534) = 0x0;  /* 0x100b94da4 */
    goto L_100b94cbc;  /* dispatch[0] */  /* 0x100b94db8 */
    *(uint64_t *)(frame + 0x524) = 0x1;  /* 0x100b94dd0 */
    goto *(0x80083ee400b95e5c);  /* unresolved indirect jump */  /* 0x100b94de0 */
    *(uint64_t *)(frame + 0x2f4) = ((*(uint64_t *)(frame + 0x20)) == 0x0 ? 1 : 0);  /* 0x100b94e08 */
    if (((*(uint64_t *)(frame + 0x20)) == 0x0 ) goto L_100b94e20;  /* 0x100b94e1c */
    goto L_100b945c8;  /* 0x100b94e1c */
    *(uint64_t *)(frame + 0x2b4) = 0x1;  /* 0x100b94e34 */
    goto *(0x80083ee400b95ed4);  /* unresolved indirect jump */  /* 0x100b94e44 */
    _objc_alloc(*(uint64_t *)(0xc67d053f + 0x650), 0x1f, (frame + 0x0) - 0x20 - 0x20 - 0x20);  /* 0x100b94e4c */
    uint64_t v8_4e74 = (0x47add03e & ~ 0x23668d1b) - (0x23668d1b & ~ 0x47add03e) | ~ (frame + 0x0) - 0x20 - 0x20 & (frame + 0x0) - 0x20 - 0x20 | ~ (0x47add03e & ~ 0x23668d1b) - (0x23668d1b & ~ 0x47add03e);  /* 0x100b94e74 */
    _objc_alloc(*(uint64_t *)(0xc67d053f + 0x650), 0x1f, (frame + 0x0) - 0x20 - 0x20 - 0x20);  /* 0x100b94e9c */
    *(uint64_t *)(frame + 0x374) = ((0x287cfaf2 | ~ (v8_4e74 | ~ 0x3784a2f3)) == 0x8b9065e4 ? 1 : 0);  /* 0x100b94ea0 */
    if (((0x287cfaf2 | ~ (v8_4e74 | ~ 0x3784a2f3)) == 0x8b9065e4 ) goto L_100b94e48;  /* 0x100b94eb0 */
    goto L_100b94eb4;  /* 0x100b94eb0 */
    *(uint64_t *)(frame + 0x344) = ((0x16f3053a & ~ 0x4a240135) | (0x4a240135 & ~ 0x16f3053a) & 0x44fe6da2 + 0xb86ae4fb > 0x36f57d76 ? 1 : 0);  /* 0x100b94f28 */
    uint64_t v8_4f30 = dispatch_table_101d39678[((0x16f3053a & ~ 0x4a240135) | (0x4a240135 & ~ 0x16f3053a) & 0x44fe6da2 + 0xb86ae4fb > 0x36f57d76 ? 1 : 0)];  /* 0x100b94f30 */
    goto *(v8_4f30);  /* unresolved indirect jump */  /* 0x100b94f38 */
    [0 initWithBytes:x23 length:(frame + 0x0) - 0x20 - 0x20 encoding:0x4];  /* 0x100b94f54 */
    uint64_t v9_4fa8 = (0x75ba5cff & ~ 0x92008430) | (0x92008430 & ~ 0x75ba5cff) ^ (0x75ba5cff & ~ 0xd54a5cbe) | (0xd54a5cbe & ~ 0x75ba5cff) ^ 0x8d43fccb;  /* 0x100b94fa8 */
    uint64_t v8_4fb4 = (0x75ba5cff & ~ 0x92008430) | (0x92008430 & ~ 0x75ba5cff) ^ (0x75ba5cff & ~ 0xd54a5cbe) | (0xd54a5cbe & ~ 0x75ba5cff) + (0x8d43fccb & ~ v9_4fa8 - 0x8d43fccb);  /* 0x100b94fb4 */
    id r_4fe0 = [0 initWithBytes:x23 length:(frame + 0x0) - 0x20 - 0x20 encoding:0x4];  /* 0x100b94fe0 */
    *(uint64_t *)(frame + 0x334) = (v8_4fb4 < 0x29f0d183 ? 1 : 0);  /* 0x100b94fe8 */
    if ((v8_4fb4 < 0x29f0d183 ) goto L_100b94f58;  /* 0x100b94ff8 */
    goto L_100b95704;  /* 0x100b94ff8 */
    *(uint64_t *)(frame + 0x20) = 0x1019260d6;  /* 0x100b95008 */
    *(uint64_t *)(frame + 0x6b4) = ((0xb5dde989 / 0x8d707725) * 0x2d2c6058 == 0x8d87d853 ? 1 : 0);  /* 0x100b95050 */
    *(uint64_t *)(frame + 0x6a4) = 0x0;  /* 0x100b950a8 */
    goto L_100b950bc;  /* dispatch[0] */  /* 0x100b950b8 */
    *(uint64_t *)(frame + 0x694) = 0x0;  /* 0x100b950c8 */
    goto L_100b95394;  /* dispatch[0] */  /* 0x100b950d8 */
    uint64_t v8_5140 = ((0x62eedf15 & ~ 0x8dfb726c) - (0x8dfb726c & ~ 0x62eedf15) - 0xf4ed7efa + 0x12047c0c0 | 0xbff7c7eb == 0xf98e378a ? 1 : 0);  /* 0x100b95140 */
    *(uint64_t *)(frame + 0x674) = v8_5140;  /* 0x100b95144 */
    goto *(dispatch_101d393f8[v8_5140]);  /* table 101d393f8, 64 entries; first: 0x100b951ec, 0x100b95158, 0x100b94798, 0x100b951ec, 0x100b94880, 0x100b94880 ... */  /* 0x100b95154 */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20) = *(uint32_t *)(0 + 0x31);  /* 0x100b95190 */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20 + 0x8) = *(uint32_t *)(0 + 0x31);  /* 0x100b95190 */
    *(uint8_t *)((v8_4fb4 < 0x29f0d183 ? 1 : 0)) = *(uint32_t *)(0 + 0x31);  /* 0x100b95198 */
    _CCHmac(*(uint32_t *)(0 + 0x31), (frame + 0x0) - 0x20 - 0x20, *(uint32_t *)(0 + 0x31));  /* 0x100b951b4 */
    _CCHmac(*(uint32_t *)(0 + 0x31), 0x75ba5cff, *(uint32_t *)(0 + 0x31));  /* 0x100b951e8 */
    uint64_t v8_5234 = (0x5d9c2da6 / 0x57b52358) - 0xa3ed080 - 0x6bb4675 + 0xa3ed080 + (0x5d9c2da6 / 0x57b52358) - 0xa3ed080 - 0x6bb4675 + 0xa3ed080 ^ 0x1e80000;  /* 0x100b95234 */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20) = *(uint32_t *)(0 + 0x31);  /* 0x100b9524c */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20 + 0x8) = *(uint32_t *)(0 + 0x31);  /* 0x100b9524c */
    *(uint8_t *)((v8_4fb4 < 0x29f0d183 ? 1 : 0)) = *(uint32_t *)(0 + 0x31);  /* 0x100b95254 */
    uint64_t t_5270 = (uint64_t)_CCHmac(*(uint32_t *)(0 + 0x31), (frame + 0x0) - 0x20 - 0x20, *(uint32_t *)(0 + 0x31));  /* 0x100b95270 */
    _CCHmac(*(uint32_t *)(0 + 0x31), 0x75ba5cff, *(uint32_t *)(0 + 0x31));  /* 0x100b95290 */
    *(uint64_t *)(frame + 0x664) = ((v8_5234 - (0x5d9c2da6 / 0x57b52358) - 0xa3ed080 - 0x6bb4675 + 0xa3ed080 & ~ 0x1e80000) == 0x5dae0000 ? 1 : 0);  /* 0x100b952a8 */
    uint64_t v8_52b0 = dispatch_table_101d39408[((v8_5234 - (0x5d9c2da6 / 0x57b52358) - 0xa3ed080 - 0x6bb4675 + 0xa3ed080 & ~ 0x1e80000) == 0x5dae0000 ? 1 : 0)];  /* 0x100b952b0 */
    goto *(v8_52b0);  /* unresolved indirect jump */  /* 0x100b952c0 */
    *(uint64_t *)(frame + 0x754) = 0;  /* 0x100b952c4 */
    goto *(0x80083ee400b952d8);  /* unresolved indirect jump */  /* 0x100b952d4 */
    *(uint64_t *)(frame + 0x744) = 0;  /* 0x100b952d8 */
    goto *(0x80083ee400b952ec);  /* unresolved indirect jump */  /* 0x100b952e8 */
    *(uint64_t *)(frame + 0x724) = *(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147));  /* 0x100b952f8 */
    /* 0x100b95350: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x714) = ((0x8b579137139f0000 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) > 0xa3e90000 ? 1 : 0);  /* 0x100b95360 */
    uint64_t v15_5368 = dispatch_table_101d39388[((0x8b579137139f0000 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) > 0xa3e90000 ? 1 : 0)];  /* 0x100b95368 */
    goto *(v15_5368);  /* unresolved indirect jump */  /* 0x100b95370 */
    *(uint64_t *)(frame + 0x704) = (v8_52b0 == (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) ? 1 : 0);  /* 0x100b95380 */
    if ((v8_52b0 == (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) ) goto L_100b953c0;  /* 0x100b95390 */
    goto L_100b95394;  /* 0x100b95390 */
    *(uint64_t *)(frame + 0x214) = 0;  /* 0x100b953ac */
    goto *(0x80083ee400b9598c);  /* unresolved indirect jump */  /* 0x100b953bc */
    *(uint64_t *)(frame + 0x6f4) = ((0xb75a8bd1 & ~ (0xa4008bd1 & ~ 0x135a0000)) ^ 0x58ca0000 * 0x442e0000 == 0xf0a10000 ? 1 : 0);  /* 0x100b9541c */
    if (((0xb75a8bd1 & ~ (0xa4008bd1 & ~ 0x135a0000)) ^ 0x58ca0000 * 0x442e0000 == 0xf0a10000 ) goto L_100b95430;  /* 0x100b9542c */
    goto L_100b95430;  /* 0x100b9542c */
    /* 0x100b9545c: umull x9, w9, w10 */
    uint64_t v9_5460 = (0xffffffffa8f3f96c >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)));  /* 0x100b95460 */
    *(uint64_t *)(frame + 0x6e4) = ((v9_5460 | 0x2c880000) madd (v9_5460 & 0x2c880000) > 0x940a0000 ? 1 : 0);  /* 0x100b9548c */
    if (((v9_5460 | 0x2c880000) madd (v9_5460 & 0x2c880000) > 0x940a0000 ) goto L_100b95430;  /* 0x100b9549c */
    goto L_100b94ffc;  /* 0x100b9549c */
    uint64_t v8_54d4 = (0x564edda5 / 0xc3c0fb73) * 0x26610000 + (0x606a0000 & ~ (0x564edda5 / 0xc3c0fb73) * 0x26610000 ^ 0x606a0000 - 0x606a0000);  /* 0x100b954d4 */
    uint64_t v9_54e0 = (v8_54d4 & ~ (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) * (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) & ~ v8_54d4;  /* 0x100b954e0 */
    uint64_t v8_54ec = (v8_54d4 | (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) madd (v8_54d4 & (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))));  /* 0x100b954ec */
    *(uint64_t *)(frame + 0x414) = (v8_54ec > 0x90b70000 ? 1 : 0);  /* 0x100b95500 */
    if ((v8_54ec > 0x90b70000 ) goto L_100b95514;  /* 0x100b95510 */
    goto L_100b95518;  /* 0x100b95510 */
    *(uint8_t *)(0x6b1d0000) = 0;  /* 0x100b95514 */
    /* 0x100b9554c: umull x8, w8, w9 */
    uint64_t v8_5550 = (0x926b6b1c / 0x3151ba29) | 0x8d43fccb madd (0x926b6b1c / 0x3151ba29) & 0x8d43fccb >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)));  /* 0x100b95550 */
    *(uint64_t *)(frame + 0x404) = ((v8_5550 * 0x9d170000) > 0x3d500000 ? 1 : 0);  /* 0x100b95578 */
    if (((v8_5550 * 0x9d170000) > 0x3d500000 ) goto L_100b95518;  /* 0x100b95588 */
    goto L_100b9558c;  /* 0x100b95588 */
    *(uint64_t *)(frame + 0x3f4) = ((v8_5550 * 0x9d170000) == 0x3d500000 ? 1 : 0);  /* 0x100b95594 */
    if (((v8_5550 * 0x9d170000) == 0x3d500000 ) goto L_100b955ac;  /* 0x100b955a8 */
    goto L_100b954a0;  /* 0x100b955a8 */
    *(uint64_t *)(frame + 0x3e4) = 0x0;  /* 0x100b95604 */
    goto L_100b95b64;  /* dispatch[0] */  /* 0x100b95614 */
    *(uint64_t *)(frame + 0x254) = 0x1;  /* 0x100b95670 */
    uint64_t v14_56b8 = (0x73102ce4a4800000 & ~ 0x7030000 - 0xe62059c948030000) | ~ 0x1bfd0000 & ~ (0x73102ce4a4800000 & ~ 0x7030000 - 0xe62059c948030000) & 0x1bfd0000;  /* 0x100b956b8 */
    *(uint64_t *)(frame + 0x244) = (v14_56b8 >= 0xac6a0000 ? 1 : 0);  /* 0x100b956c4 */
    if ((v14_56b8 >= 0xac6a0000 ) goto L_100b956d8;  /* 0x100b956d4 */
    goto L_100b9568c;  /* 0x100b956d4 */
    *(uint64_t *)(frame + 0x214) = 0;  /* 0x100b956f0 */
    goto *(0x80083ee400b9598c);  /* unresolved indirect jump */  /* 0x100b95700 */
    /* 0x100b95730: umull x10, w10, w11 */
    uint64_t v10_5744 = (0x683a79fb / 0xb864e5fe) >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) * 0xf1950000 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)));  /* 0x100b95744 */
    /* 0x100b95750: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x314) = ((v10_5744 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) > 0x7c280000 ? 1 : 0);  /* 0x100b95768 */
    uint64_t v10_5770 = dispatch_table_101d39698[((v10_5744 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) > 0x7c280000 ? 1 : 0)];  /* 0x100b95770 */
    goto *(v10_5770);  /* unresolved indirect jump */  /* 0x100b95778 */
    /* 0x100b957a4: umull x10, w10, w11 */
    uint64_t v10_57a8 = (0xa17111a9 & ~ 0x96a2f7e) << (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) - 0xa81b3ed7 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)));  /* 0x100b957a8 */
    *(uint64_t *)(frame + 0x304) = ((v10_57a8 + 0xcd650000) - 0x9660000 - 0xcd650000 & 0x82fe0000 > 0xb50f0000 ? 1 : 0);  /* 0x100b957d4 */
    if (((v10_57a8 + 0xcd650000) - 0x9660000 - 0xcd650000 & 0x82fe0000 > 0xb50f0000 ) goto L_100b9577c;  /* 0x100b957e4 */
    goto L_100b94de4;  /* 0x100b957e4 */
    uint64_t v9_5834 = (0x596e76b0 & ~ 0x75d957b2) | 0xc7c00000 & ~ (0x596e76b0 & ~ 0x75d957b2) ^ 0xc7c00000 - 0x31820000 - 0x826b0000 + 0x31820000;  /* 0x100b95834 */
    *(uint64_t *)(frame + 0x4c4) = ((v9_5834 | 0x1f290000) < 0x1cf90000 ? 1 : 0);  /* 0x100b95854 */
    /* 0x100b9587c: umull x13, w13, w11 */
    uint64_t v13_588c = (0x1d12a15a4 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) ^ 0xaf40000 + (0x1d12a15a4 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) & 0xaf40000;  /* 0x100b9588c */
    *(uint64_t *)(frame + 0x4b4) = (v13_588c == 0x609e0000 ? 1 : 0);  /* 0x100b95898 */
    if ((v13_588c == 0x609e0000 ) goto L_100b95870;  /* 0x100b958a8 */
    goto L_100b958ac;  /* 0x100b958a8 */
    *(uint64_t *)(frame + 0x4a4) = (0xa3e0000 == (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) ? 1 : 0);  /* 0x100b958e4 */
    if ((0xa3e0000 == (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) ) goto L_100b9469c;  /* 0x100b958f8 */
    goto L_100b958fc;  /* 0x100b958f8 */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10) = 0;  /* 0x100b95900 */
    *(uint64_t *)(frame + 0x444) = ((0x42801170 & ~ 0xc0fa1170) + 0x62b70000 - (0x42801170 & ~ 0xc0fa1170) & 0x62b70000 & 0x475e0000 > 0xb5250000 ? 1 : 0);  /* 0x100b95970 */
    uint64_t v8_5978 = dispatch_table_101d395b8[((0x42801170 & ~ 0xc0fa1170) + 0x62b70000 - (0x42801170 & ~ 0xc0fa1170) & 0x62b70000 & 0x475e0000 > 0xb5250000 ? 1 : 0)];  /* 0x100b95978 */
    goto *(v8_5978);  /* unresolved indirect jump */  /* 0x100b95980 */
    _objc_autoreleaseReturnValue(0x237c0000);  /* 0x100b95988 */
    _objc_autoreleaseReturnValue(0x237c0000);  /* 0x100b959e8 */
    *(uint64_t *)(frame + 0x204) = 0x1;  /* 0x100b959ec */
    goto L_100b95a00;  /* dispatch[1] */  /* 0x100b959fc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b95a3c;  /* 0x100b95a14 */
L_100b95a18:;
    return 0x237c0000;  /* 0x100b95a38 */
L_100b95a3c:;
    uint64_t t_5a3c = (uint64_t)___stack_chk_fail(0x237c0000, 0x75ba5cff, *(uint32_t *)(0 + 0x31));  /* 0x100b95a3c */
    uint64_t v12_5a80 = (0x5ea3c17 & ~ 0x91dcdb17) | (0x91dcdb17 & ~ 0x5ea3c17) & ~ 0xa1460000 * (0xa1460000 & ~ (0x5ea3c17 & ~ 0x91dcdb17) | (0x91dcdb17 & ~ 0x5ea3c17));  /* 0x100b95a80 */
    uint64_t v10_5a8c = (0x5ea3c17 & ~ 0x91dcdb17) | (0x91dcdb17 & ~ 0x5ea3c17) | 0xa1460000 madd (0x5ea3c17 & ~ 0x91dcdb17) | (0x91dcdb17 & ~ 0x5ea3c17) & 0xa1460000;  /* 0x100b95a8c */
    *(uint64_t *)(frame + 0x4f4) = (v10_5a8c == 0x40800000 ? 1 : 0);  /* 0x100b95aa0 */
    if ((v10_5a8c == 0x40800000 ) goto L_100b95b10;  /* 0x100b95ab8 */
    goto L_100b95abc;  /* 0x100b95ab8 */
    /* 0x100b95ae0: eon w12, w12, w8 */
    uint64_t v12_5ae8 = (0x87cb0000 & ~ 0xd4da3ab7) | ~ 0xd9510000 + (0x87cb0000 & ~ 0xd4da3ab7) | ~ 0xd9510000 - (0x87cb0000 & ~ 0xd4da3ab7) | ~ 0xd9510000 & ~ 0xeaeb0000;  /* 0x100b95ae8 */
    *(uint64_t *)(frame + 0x4e4) = (v12_5ae8 > 0x8a750000 ? 1 : 0);  /* 0x100b95afc */
    if ((v12_5ae8 > 0x8a750000 ) goto L_100b957e8;  /* 0x100b95b0c */
    goto L_100b95b10;  /* 0x100b95b0c */
    /* 0x100b95b34: eon w12, w12, w8 */
    uint64_t v12_5b3c = (0x87cb0000 & ~ 0xd4da3ab7) | ~ 0xd9510000 + (0x87cb0000 & ~ 0xd4da3ab7) | ~ 0xd9510000 - (0x87cb0000 & ~ 0xd4da3ab7) | ~ 0xd9510000 & ~ 0xeaeb0000;  /* 0x100b95b3c */
    *(uint64_t *)(frame + 0x4e4) = (v12_5b3c > 0x8a750000 ? 1 : 0);  /* 0x100b95b50 */
    if ((v12_5b3c > 0x8a750000 ) goto L_100b957e8;  /* 0x100b95b60 */
    goto L_100b95b10;  /* 0x100b95b60 */
    /* 0x100b95b90: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3d4) = ((0xffffff2f >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) < 0x85290000 ? 1 : 0);  /* 0x100b95ba8 */
    uint64_t v9_5bb0 = dispatch_table_101d39618[((0xffffff2f >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) < 0x85290000 ? 1 : 0)];  /* 0x100b95bb0 */
    goto *(v9_5bb0);  /* unresolved indirect jump */  /* 0x100b95bb8 */
    *(uint64_t *)(frame + 0x3b4) = *(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147));  /* 0x100b95bd0 */
    /* 0x100b95c08: eon w14, w14, w9 */
    uint64_t v14_5c14 = (0xa7a1e571 & ~ 0x4861c036) | ~ 0x23670000 & ~ 0x1010000 << (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) - (0xa7a1e571 & ~ 0x4861c036) | ~ 0x23670000;  /* 0x100b95c14 */
    /* 0x100b95c18: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3a4) = ((v14_5c14 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) > 0xa90000 ? 1 : 0);  /* 0x100b95c28 */
    uint64_t v14_5c30 = dispatch_table_101d39638[((v14_5c14 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) > 0xa90000 ? 1 : 0)];  /* 0x100b95c30 */
    goto *(v14_5c30);  /* unresolved indirect jump */  /* 0x100b95c38 */
    *(uint64_t *)(frame + 0x394) = (t_5a3c == (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) ? 1 : 0);  /* 0x100b95c48 */
    if ((t_5a3c == (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) ) goto L_100b95c5c;  /* 0x100b95c58 */
    goto L_100b95704;  /* 0x100b95c58 */
    *(uint64_t *)(frame + 0x384) = 0x0;  /* 0x100b95c9c */
    goto L_100b94e50;  /* dispatch[0] */  /* 0x100b95cb0 */
    *(uint64_t *)(frame + 0x284) = ((0x7ffafbe9 & ~ 0xaeafbe9) | 0x3f810000 madd (0x7ffafbe9 & ~ 0xaeafbe9) & 0x3f810000 != 0x6cb60000 ? 1 : 0);  /* 0x100b95d20 */
    uint64_t v14_5d64 = (0xffd5350b | ~ 0x8c72903a) + 0x6c2c0000 ^ 0x38ff0000 & ~ (0x8d5b0000 ^ (0xffd5350b | ~ 0x8c72903a) + 0x6c2c0000 ^ 0x38ff0000);  /* 0x100b95d64 */
    *(uint64_t *)(frame + 0x274) = (v14_5d64 > 0x1fd50000 ? 1 : 0);  /* 0x100b95d70 */
    if ((v14_5d64 > 0x1fd50000 ) goto L_100b95618;  /* 0x100b95d80 */
    goto L_100b95d44;  /* 0x100b95d80 */
    *(uint64_t *)((fp - (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) + 0x10) = *(uint64_t *)(frame + 0x8);  /* 0x100b95d8c */
    *(uint64_t *)(fp - (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) = t_5a3c;  /* 0x100b95d9c */
    *(uint64_t *)((fp - (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) + 0x8) = *(uint64_t *)(frame + 0x0);  /* 0x100b95d9c */
    _CCCrypt(*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)), *(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)), *(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)));  /* 0x100b95db4 */
    *(uint64_t *)((fp - (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) + 0x10) = *(uint64_t *)(frame + 0x8);  /* 0x100b95e0c */
    *(uint64_t *)(fp - (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) = t_5a3c;  /* 0x100b95e20 */
    *(uint64_t *)((fp - (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) + 0x8) = *(uint64_t *)(frame + 0x0);  /* 0x100b95e20 */
    _CCCrypt(*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)), *(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)), *(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)));  /* 0x100b95e38 */
    *(uint64_t *)(frame + 0x434) = ((0xdf1f0000 & ~ 0x441a0000) > 0x7c4a0000 ? 1 : 0);  /* 0x100b95e40 */
    if (((0xdf1f0000 & ~ 0x441a0000) > 0x7c4a0000 ) goto L_100b95d84;  /* 0x100b95e50 */
    goto L_100b954a0;  /* 0x100b95e50 */
    _malloc(*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)));  /* 0x100b95e58 */
    /* 0x100b95e88: umull x9, w8, w9 */
    uint64_t v8_5e90 = (0xcb35cc23 | ~ 0x76ddf9cb) & ~ 0x4215c803 - (0x104d0000 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))));  /* 0x100b95e90 */
    uint64_t v25_5eac = ((0xdb050000 | (0x104d0000 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) + v8_5e90) | 0x10193e000 > 0x77d30000 ? 1 : 0);  /* 0x100b95eac */
    _malloc(*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)));  /* 0x100b95eb4 */
    *(uint64_t *)(frame + 0x514) = v25_5eac;  /* 0x100b95eb8 */
    goto *(dispatch_101d39528[v25_5eac]);  /* table 101d39528, 64 entries; first: 0x100b95e54, 0x100b95a40, 0x100b95abc, 0x100b95b10, 0x100b95b10, 0x100b957e8 ... */  /* 0x100b95ec8 */
    _free(t_5a3c);  /* 0x100b95ed0 */
    /* 0x100b95ef0: umull x8, w8, w9 */
    uint64_t v8_5f04 = (0x1a699a0ef >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) + (0xbab00000 & ~ (0x1a699a0ef >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147)))) ^ 0xbab00000 - 0xbab00000);  /* 0x100b95f04 */
    _free(t_5a3c);  /* 0x100b95f2c */
    *(uint64_t *)(frame + 0x2a4) = ((v8_5f04 | ~ 0xdb050000) & ~ (v8_5f04 & 0xdb050000) >= 0xa6b70000 ? 1 : 0);  /* 0x100b95f30 */
    if (((v8_5f04 | ~ 0xdb050000) & ~ (v8_5f04 & 0xdb050000) >= 0xa6b70000 ) goto L_100b95cb4;  /* 0x100b95f40 */
    goto L_100b95ecc;  /* 0x100b95f40 */
    /* 0x100b95f7c: umull x8, w8, w10 */
    uint64_t v10_5f90 = ((0x17ffbfb9 & ~ 0xa6b70000 - 0xc9487f72) + 0xc59a0000 >> (*(uint32_t *)(0 + (*(uint32_t *)(0 + 0x31) - 0x101926147))) != 0x5e110000 ? 1 : 0);  /* 0x100b95f90 */
    *(uint64_t *)(frame + 0x774) = v10_5f90;  /* 0x100b95f98 */
    goto *(dispatch_101d39348[v10_5f90]);  /* table 101d39348, 64 entries; first: 0x100b95f44, 0x100b952c4, 0x100b952d8, 0x100b952d8, 0x100b952ec, 0x100b952d8 ... */  /* 0x100b95fa8 */
}

// ---- 0x100b95fac..0x100b98a2c (2720 insns) ----
uint64_t sub_100b95fac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb30];
    uint64_t r_895c;
    uint64_t t_6924;
    uint64_t t_692c;
    uint64_t t_6b04;
    uint64_t t_6b0c;
    uint64_t t_6c64;
    uint64_t t_6c6c;
    uint64_t t_6d5c;
    uint64_t t_6d64;
    uint64_t t_6e44;
    uint64_t t_7334;
    uint64_t t_7388;
    uint64_t t_74f8;
    uint64_t t_7820;
    uint64_t t_7c64;
    uint64_t t_7f00;
    uint64_t t_7f08;
    uint64_t t_8178;
    uint64_t t_8180;
    uint64_t t_87d0;
    uint64_t t_8964;
    uint64_t v10_68e4;
    uint64_t v10_70e8;
    uint64_t v10_7410;
    uint64_t v10_75cc;
    uint64_t v10_7be4;
    uint64_t v10_81d4;
    uint64_t v10_8220;
    uint64_t v10_8268;
    uint64_t v10_8828;
    uint64_t v10_88a0;
    uint64_t v11_6a50;
    uint64_t v11_6ac8;
    uint64_t v11_75c0;
    uint64_t v11_76e4;
    uint64_t v11_7fa8;
    uint64_t v12_6ab8;
    uint64_t v12_70d8;
    uint64_t v13_6abc;
    uint64_t v13_6ac4;
    uint64_t v13_70dc;
    uint64_t v13_70e4;
    uint64_t v14_69d0;
    uint64_t v14_69e0;
    uint64_t v14_7758;
    uint64_t v14_78dc;
    uint64_t v14_7c44;
    uint64_t v14_86b0;
    uint64_t v15_6fc0;
    uint64_t v15_6fd0;
    uint64_t v26_8408;
    uint64_t v8_6b60;
    uint64_t v8_6b8c;
    uint64_t v8_6cb0;
    uint64_t v8_71dc;
    uint64_t v8_7240;
    uint64_t v8_731c;
    uint64_t v8_749c;
    uint64_t v8_82f4;
    uint64_t v8_8590;
    uint64_t v8_8614;
    uint64_t v9_79d0;
    uint64_t v9_7a20;
    uint64_t v9_7a60;
    uint64_t v9_8060;
    uint64_t v9_815c;
L_100b95fac:;
    *(uint64_t *)(frame + 0xb08) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100b95fe0 */
    *(uint64_t *)(frame + 0xb00) = 0x101d39778;  /* 0x100b95ff0 */
    *(uint64_t *)(frame + 0xafc) = ((0xd9258e54 | ~ 0x1fa2f700) < 0xb6f77e7c ? 1 : 0);  /* 0x100b96054 */
    *(uint64_t *)(frame + 0xaf0) = 0x101d39788;  /* 0x100b96064 */
    *(uint64_t *)(frame + 0xae0) = 0x101c73840;  /* 0x100b96070 */
    *(uint64_t *)(frame + 0xadc) = 0xb11c;  /* 0x100b96078 */
    *(uint64_t *)(frame + 0xad0) = 0x101d39798;  /* 0x100b96084 */
    *(uint64_t *)(frame + 0xac0) = 0x101d397a8;  /* 0x100b96090 */
    *(uint64_t *)(frame + 0xab0) = 0x101c73840;  /* 0x100b96094 */
    *(uint64_t *)(frame + 0xaac) = 0xb11f;  /* 0x100b9609c */
    *(uint64_t *)(frame + 0xaa0) = 0x101d397b8;  /* 0x100b960a8 */
    *(uint64_t *)(frame + 0xa90) = 0x101d397c8;  /* 0x100b960b4 */
    *(uint64_t *)(frame + 0xa80) = 0x101d397d8;  /* 0x100b960c0 */
    *(uint64_t *)(frame + 0xa70) = 0x101d397e8;  /* 0x100b960cc */
    *(uint64_t *)(frame + 0xa60) = 0x101c73840;  /* 0x100b960d0 */
    *(uint64_t *)(frame + 0xa5c) = 0xb125;  /* 0x100b960d8 */
    *(uint64_t *)(frame + 0xa50) = 0x101d397f8;  /* 0x100b960e4 */
    *(uint64_t *)(frame + 0xa40) = 0x101d39808;  /* 0x100b960f0 */
    *(uint64_t *)(frame + 0xa30) = 0x101c73840;  /* 0x100b960f4 */
    *(uint64_t *)(frame + 0xa2c) = 0xb128;  /* 0x100b960fc */
    *(uint64_t *)(frame + 0xa20) = 0x101d39818;  /* 0x100b96108 */
    *(uint64_t *)(frame + 0xa10) = 0x101d39828;  /* 0x100b96114 */
    *(uint64_t *)(frame + 0xa00) = 0x101c73840;  /* 0x100b96118 */
    *(uint64_t *)(frame + 0x9fc) = 0xb12c;  /* 0x100b96128 */
    *(uint64_t *)(frame + 0x9f0) = 0x101d39838;  /* 0x100b96134 */
    *(uint64_t *)(frame + 0x9e0) = 0x101d39848;  /* 0x100b96140 */
    *(uint64_t *)(frame + 0x9d0) = 0x101c73840;  /* 0x100b9614c */
    *(uint64_t *)(frame + 0x9cc) = 0xb12f;  /* 0x100b9615c */
    *(uint64_t *)(frame + 0x9c0) = 0x101d39858;  /* 0x100b96160 */
    *(uint64_t *)(frame + 0x9b0) = 0x101d39868;  /* 0x100b9616c */
    *(uint64_t *)(frame + 0x9a0) = 0x101c73840;  /* 0x100b96170 */
    *(uint64_t *)(frame + 0x99c) = 0xb133;  /* 0x100b96178 */
    *(uint64_t *)(frame + 0x990) = 0x101d39878;  /* 0x100b9618c */
    *(uint64_t *)(frame + 0x980) = 0x101d39888;  /* 0x100b96190 */
    *(uint64_t *)(frame + 0x970) = 0x101c73840;  /* 0x100b96194 */
    *(uint64_t *)(frame + 0x96c) = 0xb136;  /* 0x100b961a4 */
    *(uint64_t *)(frame + 0x960) = 0x101d39898;  /* 0x100b961a8 */
    *(uint64_t *)(frame + 0x950) = 0x101d398a8;  /* 0x100b961b4 */
    *(uint64_t *)(frame + 0x940) = 0x101c73840;  /* 0x100b961b8 */
    *(uint64_t *)(frame + 0x93c) = 0xb13a;  /* 0x100b961c0 */
    *(uint64_t *)(frame + 0x930) = 0x101d398b8;  /* 0x100b961d4 */
    *(uint64_t *)(frame + 0x920) = 0x101d398c8;  /* 0x100b961d8 */
    *(uint64_t *)(frame + 0x910) = 0x101c73840;  /* 0x100b961dc */
    *(uint64_t *)(frame + 0x90c) = 0xb13d;  /* 0x100b961ec */
    *(uint64_t *)(frame + 0x900) = 0x101d398d8;  /* 0x100b961f0 */
    *(uint64_t *)(frame + 0x8f0) = 0x101d398e8;  /* 0x100b96204 */
    *(uint64_t *)(frame + 0x8e0) = 0x101d398f8;  /* 0x100b96208 */
    *(uint64_t *)(frame + 0x8d0) = 0x101d39908;  /* 0x100b96214 */
    *(uint64_t *)(frame + 0x8c0) = 0x101c73840;  /* 0x100b96218 */
    *(uint64_t *)(frame + 0x8bc) = 0xb143;  /* 0x100b96220 */
    *(uint64_t *)(frame + 0x8b0) = 0x101c73840;  /* 0x100b96224 */
    *(uint64_t *)(frame + 0x8ac) = 0xb144;  /* 0x100b96234 */
    *(uint64_t *)(frame + 0x8a0) = 0x101d39918;  /* 0x100b96238 */
    *(uint64_t *)(frame + 0x890) = 0x101d39928;  /* 0x100b96244 */
    *(uint64_t *)(frame + 0x880) = 0x101c73840;  /* 0x100b96248 */
    *(uint64_t *)(frame + 0x87c) = 0xb148;  /* 0x100b96250 */
    *(uint64_t *)(frame + 0x870) = 0x101d39938;  /* 0x100b96264 */
    *(uint64_t *)(frame + 0x860) = 0x101d39948;  /* 0x100b96268 */
    *(uint64_t *)(frame + 0x850) = 0x101c73840;  /* 0x100b9626c */
    *(uint64_t *)(frame + 0x84c) = 0xb14b;  /* 0x100b9627c */
    *(uint64_t *)(frame + 0x840) = 0x101d39958;  /* 0x100b96280 */
    *(uint64_t *)(frame + 0x830) = 0x101d39968;  /* 0x100b96294 */
    *(uint64_t *)(frame + 0x820) = 0x101d39978;  /* 0x100b96298 */
    *(uint64_t *)(frame + 0x810) = 0x101d39988;  /* 0x100b962a4 */
    *(uint64_t *)(frame + 0x800) = 0x101c73840;  /* 0x100b962a8 */
    *(uint64_t *)(frame + 0x7fc) = 0xb151;  /* 0x100b962b0 */
    *(uint64_t *)(frame + 0x7f0) = 0x101c73840;  /* 0x100b962b4 */
    *(uint64_t *)(frame + 0x7ec) = 0xb152;  /* 0x100b962c4 */
    *(uint64_t *)(frame + 0x7e0) = 0x101d39998;  /* 0x100b962c8 */
    *(uint64_t *)(frame + 0x7d0) = 0x101d399a8;  /* 0x100b962d4 */
    *(uint64_t *)(frame + 0x7c0) = 0x101c73840;  /* 0x100b962d8 */
    *(uint64_t *)(frame + 0x7bc) = 0xb156;  /* 0x100b962e0 */
    *(uint64_t *)(frame + 0x7b0) = 0x101c73840;  /* 0x100b962e4 */
    *(uint64_t *)(frame + 0x7ac) = 0xb157;  /* 0x100b962f4 */
    *(uint64_t *)(frame + 0x7a0) = 0x101d399b8;  /* 0x100b962f8 */
    *(uint64_t *)(frame + 0x790) = 0x101d399c8;  /* 0x100b96304 */
    *(uint64_t *)(frame + 0x780) = 0x101c73840;  /* 0x100b96308 */
    *(uint64_t *)(frame + 0x77c) = 0xb15b;  /* 0x100b96310 */
    *(uint64_t *)(frame + 0x770) = 0x101c73840;  /* 0x100b96314 */
    *(uint64_t *)(frame + 0x76c) = 0xb15c;  /* 0x100b96324 */
    *(uint64_t *)(frame + 0x760) = 0x101d399d8;  /* 0x100b96328 */
    *(uint64_t *)(frame + 0x750) = 0x101d399e8;  /* 0x100b96334 */
    *(uint64_t *)(frame + 0x740) = 0x101c73840;  /* 0x100b96338 */
    *(uint64_t *)(frame + 0x73c) = 0xb160;  /* 0x100b96340 */
    *(uint64_t *)(frame + 0x730) = 0x101d399f8;  /* 0x100b96354 */
    *(uint64_t *)(frame + 0x720) = 0x101d39a08;  /* 0x100b96358 */
    *(uint64_t *)(frame + 0x710) = 0x101c73840;  /* 0x100b9635c */
    *(uint64_t *)(frame + 0x70c) = 0xb163;  /* 0x100b9636c */
    *(uint64_t *)(frame + 0x700) = 0x101d39a18;  /* 0x100b96370 */
    *(uint64_t *)(frame + 0x6f0) = 0x101d39a28;  /* 0x100b9637c */
    *(uint64_t *)(frame + 0x6e0) = 0x101c73840;  /* 0x100b96380 */
    *(uint64_t *)(frame + 0x6dc) = 0xb167;  /* 0x100b96388 */
    *(uint64_t *)(frame + 0x6d0) = 0x101d39a38;  /* 0x100b9639c */
    *(uint64_t *)(frame + 0x6c0) = 0x101d39a48;  /* 0x100b963a0 */
    *(uint64_t *)(frame + 0x6b0) = 0x101c73840;  /* 0x100b963a4 */
    *(uint64_t *)(frame + 0x6ac) = 0xb16a;  /* 0x100b963ac */
    *(uint64_t *)(frame + 0x6a0) = 0x101c73840;  /* 0x100b963b0 */
    *(uint64_t *)(frame + 0x69c) = 0xb16c;  /* 0x100b963b8 */
    *(uint64_t *)(frame + 0x690) = 0x101d39a58;  /* 0x100b963cc */
    *(uint64_t *)(frame + 0x680) = 0x101d39a68;  /* 0x100b963d0 */
    *(uint64_t *)(frame + 0x670) = 0x101c73840;  /* 0x100b963d4 */
    *(uint64_t *)(frame + 0x66c) = 0xb16f;  /* 0x100b963dc */
    *(uint64_t *)(frame + 0x660) = 0x101c73840;  /* 0x100b963e0 */
    *(uint64_t *)(frame + 0x65c) = 0xb171;  /* 0x100b963e8 */
    *(uint64_t *)(frame + 0x650) = 0x101c73840;  /* 0x100b963ec */
    *(uint64_t *)(frame + 0x64c) = 0xb1ab;  /* 0x100b963f4 */
    *(uint64_t *)(frame + 0x640) = 0x101c73840;  /* 0x100b963f8 */
    *(uint64_t *)(frame + 0x63c) = 0xb173;  /* 0x100b96400 */
    *(uint64_t *)(frame + 0x630) = 0x101c73840;  /* 0x100b96404 */
    *(uint64_t *)(frame + 0x62c) = 0xb1aa;  /* 0x100b9640c */
    *(uint64_t *)(frame + 0x620) = 0x101c73840;  /* 0x100b96410 */
    *(uint64_t *)(frame + 0x61c) = 0xb175;  /* 0x100b96418 */
    *(uint64_t *)(frame + 0x610) = 0x101c73840;  /* 0x100b9641c */
    *(uint64_t *)(frame + 0x60c) = 0xb1a9;  /* 0x100b96424 */
    *(uint64_t *)(frame + 0x600) = 0x101c73840;  /* 0x100b96428 */
    *(uint64_t *)(frame + 0x5fc) = 0xb177;  /* 0x100b96430 */
    *(uint64_t *)(frame + 0x5f0) = 0x101d39a78;  /* 0x100b96444 */
    *(uint64_t *)(frame + 0x5e0) = 0x101d39a88;  /* 0x100b96448 */
    *(uint64_t *)(frame + 0x5d0) = 0x101c73840;  /* 0x100b9644c */
    *(uint64_t *)(frame + 0x5cc) = 0xb1a6;  /* 0x100b96454 */
    *(uint64_t *)(frame + 0x5c0) = 0x101c73840;  /* 0x100b96458 */
    *(uint64_t *)(frame + 0x5bc) = 0xb17b;  /* 0x100b96460 */
    *(uint64_t *)(frame + 0x5b0) = 0x101d39a98;  /* 0x100b96474 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d39aa8;  /* 0x100b96478 */
    *(uint64_t *)(frame + 0x590) = 0x101c73840;  /* 0x100b9647c */
    *(uint64_t *)(frame + 0x58c) = 0xb1a3;  /* 0x100b96484 */
    *(uint64_t *)(frame + 0x580) = 0x101c73840;  /* 0x100b96488 */
    *(uint64_t *)(frame + 0x57c) = 0xb17f;  /* 0x100b96490 */
    *(uint64_t *)(frame + 0x570) = 0x101c73840;  /* 0x100b96494 */
    *(uint64_t *)(frame + 0x56c) = 0xb1a2;  /* 0x100b9649c */
    *(uint64_t *)(frame + 0x560) = 0x101c73840;  /* 0x100b964a0 */
    *(uint64_t *)(frame + 0x55c) = 0xb181;  /* 0x100b964a8 */
    *(uint64_t *)(frame + 0x550) = 0x101d39ab8;  /* 0x100b964bc */
    *(uint64_t *)(frame + 0x540) = 0x101d39ac8;  /* 0x100b964c0 */
    *(uint64_t *)(frame + 0x530) = 0x101c73840;  /* 0x100b964c4 */
    *(uint64_t *)(frame + 0x52c) = 0xb1a1;  /* 0x100b964cc */
    *(uint64_t *)(frame + 0x520) = 0x101c73840;  /* 0x100b964d0 */
    *(uint64_t *)(frame + 0x51c) = 0xb185;  /* 0x100b964d8 */
    *(uint64_t *)(frame + 0x510) = 0x101c73840;  /* 0x100b964dc */
    *(uint64_t *)(frame + 0x50c) = 0xb19e;  /* 0x100b964e4 */
    *(uint64_t *)(frame + 0x500) = 0x101c73840;  /* 0x100b964e8 */
    *(uint64_t *)(frame + 0x4fc) = 0xb187;  /* 0x100b964f0 */
    *(uint64_t *)(frame + 0x4f0) = 0x101c73840;  /* 0x100b964f4 */
    *(uint64_t *)(frame + 0x4ec) = 0xb19b;  /* 0x100b964fc */
    *(uint64_t *)(frame + 0x4e0) = 0x101c73840;  /* 0x100b96500 */
    *(uint64_t *)(frame + 0x4dc) = 0xb189;  /* 0x100b96508 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d39ad8;  /* 0x100b9651c */
    *(uint64_t *)(frame + 0x4c0) = 0x101d39ae8;  /* 0x100b96520 */
    *(uint64_t *)(frame + 0x4b0) = 0x101c73840;  /* 0x100b96524 */
    *(uint64_t *)(frame + 0x4ac) = 0xb19a;  /* 0x100b9652c */
    *(uint64_t *)(frame + 0x4a0) = 0x101c73840;  /* 0x100b96530 */
    *(uint64_t *)(frame + 0x49c) = 0xb18d;  /* 0x100b96538 */
    *(uint64_t *)(frame + 0x490) = 0x101d39af8;  /* 0x100b9654c */
    *(uint64_t *)(frame + 0x480) = 0x101d39b08;  /* 0x100b96550 */
    *(uint64_t *)(frame + 0x470) = 0x101c73840;  /* 0x100b96554 */
    *(uint64_t *)(frame + 0x46c) = 0xb197;  /* 0x100b9655c */
    *(uint64_t *)(frame + 0x45c) = 0xb191;  /* 0x100b96564 */
    *(uint64_t *)(frame + 0x450) = 0x101d39b18;  /* 0x100b96570 */
    *(uint64_t *)(frame + 0x460) = 0x101c73840;  /* 0x100b9657c */
    *(uint64_t *)(frame + 0x440) = 0x101d39b28;  /* 0x100b96580 */
    *(uint64_t *)(frame + 0x42c) = 0xb194;  /* 0x100b96588 */
    *(uint64_t *)(frame + 0x430) = 0x101c73840;  /* 0x100b96594 */
    *(uint64_t *)(frame + 0x420) = 0x101d39b38;  /* 0x100b96598 */
    *(uint64_t *)(frame + 0x410) = 0x101d39b48;  /* 0x100b965a4 */
    *(uint64_t *)(frame + 0x400) = 0x101c73840;  /* 0x100b965a8 */
    *(uint64_t *)(frame + 0x3fc) = 0xb197;  /* 0x100b965ac */
    *(uint64_t *)(frame + 0x3f0) = 0x101d39b58;  /* 0x100b965b8 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d39b68;  /* 0x100b965c4 */
    *(uint64_t *)(frame + 0x3d0) = 0x101c73840;  /* 0x100b965c8 */
    *(uint64_t *)(frame + 0x3cc) = 0xb19a;  /* 0x100b965cc */
    *(uint64_t *)(frame + 0x3c0) = 0x101c73840;  /* 0x100b965d0 */
    *(uint64_t *)(frame + 0x3bc) = 0xb19b;  /* 0x100b965dc */
    *(uint64_t *)(frame + 0x3b0) = 0x101d39b78;  /* 0x100b965e0 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d39b88;  /* 0x100b965ec */
    *(uint64_t *)(frame + 0x390) = 0x101c73840;  /* 0x100b965f0 */
    *(uint64_t *)(frame + 0x38c) = 0xb19e;  /* 0x100b965f4 */
    *(uint64_t *)(frame + 0x380) = 0x101d39b98;  /* 0x100b96600 */
    *(uint64_t *)(frame + 0x370) = 0x101d39ba8;  /* 0x100b9660c */
    *(uint64_t *)(frame + 0x360) = 0x101c73840;  /* 0x100b96610 */
    *(uint64_t *)(frame + 0x35c) = 0xb1a1;  /* 0x100b96614 */
    *(uint64_t *)(frame + 0x350) = 0x101c73840;  /* 0x100b96618 */
    *(uint64_t *)(frame + 0x34c) = 0xb1a2;  /* 0x100b9661c */
    *(uint64_t *)(frame + 0x340) = 0x101c73840;  /* 0x100b96620 */
    *(uint64_t *)(frame + 0x33c) = 0xb1a3;  /* 0x100b96624 */
    *(uint64_t *)(frame + 0x330) = 0x101d39bb8;  /* 0x100b96630 */
    *(uint64_t *)(frame + 0x320) = 0x101d39bc8;  /* 0x100b9663c */
    *(uint64_t *)(frame + 0x310) = 0x101c73840;  /* 0x100b96640 */
    *(uint64_t *)(frame + 0x30c) = 0xb1a6;  /* 0x100b96644 */
    *(uint64_t *)(frame + 0x300) = 0x101d39bd8;  /* 0x100b96650 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d39be8;  /* 0x100b9665c */
    *(uint64_t *)(frame + 0x2e0) = 0x101c73840;  /* 0x100b96660 */
    *(uint64_t *)(frame + 0x2dc) = 0xb1a9;  /* 0x100b96664 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100b96668 */
    *(uint64_t *)(frame + 0x2cc) = 0xb1aa;  /* 0x100b9666c */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100b96670 */
    *(uint64_t *)(frame + 0x2bc) = 0xb1ab;  /* 0x100b96674 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d39bf8;  /* 0x100b96680 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d39c08;  /* 0x100b9668c */
    *(uint64_t *)(frame + 0x290) = 0x101c73840;  /* 0x100b96690 */
    *(uint64_t *)(frame + 0x28c) = 0xb11a;  /* 0x100b96698 */
    *(uint64_t *)(frame + 0x280) = 0x101c73840;  /* 0x100b9669c */
    *(uint64_t *)(frame + 0x27c) = 0xb11d;  /* 0x100b966a4 */
    *(uint64_t *)(frame + 0x270) = 0x101c73840;  /* 0x100b966a8 */
    *(uint64_t *)(frame + 0x26c) = 0xb120;  /* 0x100b966b0 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100b966b4 */
    *(uint64_t *)(frame + 0x25c) = 0xb123;  /* 0x100b966bc */
    *(uint64_t *)(frame + 0x250) = 0x101c73840;  /* 0x100b966c0 */
    *(uint64_t *)(frame + 0x24c) = 0xb126;  /* 0x100b966c8 */
    *(uint64_t *)(frame + 0x240) = 0x101c73840;  /* 0x100b966cc */
    *(uint64_t *)(frame + 0x23c) = 0xb12a;  /* 0x100b966d4 */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100b966d8 */
    *(uint64_t *)(frame + 0x22c) = 0xb12d;  /* 0x100b966e0 */
    *(uint64_t *)(frame + 0x220) = 0x101c73840;  /* 0x100b966e4 */
    *(uint64_t *)(frame + 0x21c) = 0xb131;  /* 0x100b966ec */
    *(uint64_t *)(frame + 0x210) = 0x101c73840;  /* 0x100b966f0 */
    *(uint64_t *)(frame + 0x20c) = 0xb134;  /* 0x100b966f8 */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100b966fc */
    *(uint64_t *)(frame + 0x1fc) = 0xb138;  /* 0x100b96704 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c73840;  /* 0x100b96708 */
    *(uint64_t *)(frame + 0x1ec) = 0xb13b;  /* 0x100b96710 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c73840;  /* 0x100b96714 */
    *(uint64_t *)(frame + 0x1dc) = 0xb13e;  /* 0x100b9671c */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100b96720 */
    *(uint64_t *)(frame + 0x1cc) = 0xb141;  /* 0x100b96728 */
    *(uint64_t *)(frame + 0x1c0) = 0x101c73840;  /* 0x100b9672c */
    *(uint64_t *)(frame + 0x1bc) = 0xb145;  /* 0x100b96734 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c73840;  /* 0x100b96738 */
    *(uint64_t *)(frame + 0x1ac) = 0xb149;  /* 0x100b96740 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100b96744 */
    *(uint64_t *)(frame + 0x19c) = 0xb14c;  /* 0x100b9674c */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100b96750 */
    *(uint64_t *)(frame + 0x18c) = 0xb14f;  /* 0x100b96758 */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100b9675c */
    *(uint64_t *)(frame + 0x17c) = 0xb153;  /* 0x100b96764 */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100b96768 */
    *(uint64_t *)(frame + 0x16c) = 0xb158;  /* 0x100b96770 */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100b96774 */
    *(uint64_t *)(frame + 0x15c) = 0xb15d;  /* 0x100b9677c */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100b96780 */
    *(uint64_t *)(frame + 0x14c) = 0xb161;  /* 0x100b96788 */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100b9678c */
    *(uint64_t *)(frame + 0x13c) = 0xb165;  /* 0x100b96794 */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100b96798 */
    *(uint64_t *)(frame + 0x12c) = 0xb168;  /* 0x100b967a0 */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100b967a4 */
    *(uint64_t *)(frame + 0x11c) = 0xb16d;  /* 0x100b967ac */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100b967b0 */
    *(uint64_t *)(frame + 0x10c) = 0xb178;  /* 0x100b967b8 */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100b967bc */
    *(uint64_t *)(frame + 0xfc) = 0xb17c;  /* 0x100b967c4 */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100b967c8 */
    *(uint64_t *)(frame + 0xec) = 0xb182;  /* 0x100b967d0 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100b967d4 */
    *(uint64_t *)(frame + 0xdc) = 0xb18a;  /* 0x100b967dc */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100b967e0 */
    *(uint64_t *)(frame + 0xcc) = 0xb18e;  /* 0x100b967e8 */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100b967ec */
    *(uint64_t *)(frame + 0xbc) = 0xb192;  /* 0x100b967f4 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100b967f8 */
    *(uint64_t *)(frame + 0xac) = 0xb195;  /* 0x100b96800 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100b96804 */
    *(uint64_t *)(frame + 0x9c) = 0xb198;  /* 0x100b9680c */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100b96810 */
    *(uint64_t *)(frame + 0x8c) = 0xb19c;  /* 0x100b96818 */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100b9681c */
    *(uint64_t *)(frame + 0x7c) = 0xb19f;  /* 0x100b96824 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100b96828 */
    *(uint64_t *)(frame + 0x6c) = 0xb1a4;  /* 0x100b96830 */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100b96834 */
    *(uint64_t *)(frame + 0x5c) = 0xb1a7;  /* 0x100b9683c */
    *(uint64_t *)(frame + 0x50) = 0x101c73840;  /* 0x100b96840 */
    *(uint64_t *)(frame + 0x4c) = 0xb1ac;  /* 0x100b96848 */
    if (((0xd9258e54 | ~ 0x1fa2f700) < 0xb6f77e7c ) goto L_100b984b8;  /* 0x100b96850 */
    goto L_100b984c0;  /* 0x100b96850 */
    _objc_release(x23);  /* 0x100b96858 */
    _objc_release(x23);  /* 0x100b968a4 */
    *(uint64_t *)(frame + 0x29c) = ((w21 + 0x63dbe9d9) | w20 madd (w21 + 0x63dbe9d9) & w20 == 0x1113e4e2 ? 1 : 0);  /* 0x100b968a8 */
    /* ldr x8, [x24 + 0x1d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((w21 + 0x63dbe9d9) | w20 madd (w21 + 0x63dbe9d9) & w20 == 0x1113e4e2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b968b8 */
    __Unwind_Resume(x27, 0x101d39ba8, 0x101d39b88);  /* 0x100b968c0 */
    uint64_t v10_68e4 = (*(uint64_t *)(x0 + ((w21 + 0x63dbe9d9) | w20 madd (w21 + 0x63dbe9d9) & w20 == 0x1113e4e2 ? 1 : 0))) + 0x6925ff92 + (0x210f093 / 0xf329552e);  /* 0x100b968e4 */
    *(uint64_t *)(frame + 0x88c) = ((v10_68e4 & ~ 0x1113e4e2) - (0x1113e4e2 & ~ v10_68e4) > 0xc65ade99 ? 1 : 0);  /* 0x100b96904 */
    /* ldr x11, [x21 + 0x7c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v10_68e4 & ~ 0x1113e4e2) - (0x1113e4e2 & ~ v10_68e4) > 0xc65ade99 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b96914 */
    uint64_t t_6924 = sub_100a136f4(((w21 + 0x63dbe9d9) | w20 madd (w21 + 0x63dbe9d9) & w20 == 0x1113e4e2 ? 1 : 0) + 0x6266, 0x81, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b96924 */
    uint64_t t_692c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6924);  /* 0x100b9692c */
    /* 0x100b96960: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x86c) = ((0x0 & ~ 0x5d7cb2a6) ^ 0x273bb732 > 0x6a8666d1 ? 1 : 0);  /* 0x100b96994 */
    uint64_t v14_69d0 = (0x68596335 / 0x29d61fc6) + (0xfe2d05d4 | ~ (0x68596335 / 0x29d61fc6)) + 0x1 + (0x68596335 / 0x29d61fc6) + (0xfe2d05d4 | ~ (0x68596335 / 0x29d61fc6)) + 0x1 ^ 0x98e07884;  /* 0x100b969d0 */
    uint64_t v14_69e0 = ((v14_69d0 - (0x68596335 / 0x29d61fc6) + (0xfe2d05d4 | ~ (0x68596335 / 0x29d61fc6)) + 0x1 & ~ 0x98e07884) + 0xfdb31d4 < 0x20d39dc4 ? 1 : 0);  /* 0x100b969e0 */
    *(uint64_t *)(frame + 0x85c) = v14_69e0;  /* 0x100b969e4 */
    /* ldr x15, [x21 + 0x790] (untracked base) */
    goto *(*(uint64_t *)(x0 + v14_69e0));  /* unresolved indirect jump */  /* 0x100b969f4 */
    uint64_t v11_6a50 = (0x42d703b5 | ~ 0xb2faeb4b + 0xb2faeb4b) + 0x1 ^ 0x3c1de200 * 0xe58d2c1e & ~ (0x42d703b5 | ~ 0xb2faeb4b + 0xb2faeb4b) + 0x1 ^ 0x3c1de200 * 0xe58d2c1e ^ 0xc64b6626;  /* 0x100b96a50 */
    *(uint64_t *)(frame + 0x83c) = (v11_6a50 < 0x22c79c82 ? 1 : 0);  /* 0x100b96a64 */
    /* ldr x12, [x21 + 0x770] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v11_6a50 < 0x22c79c82 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b96a74 */
    uint64_t v12_6ab8 = 0x25a499a6 & ~ (0xff6b6de8 & ~ 0x1ad664542) | (0x1ad664542 & ~ 0xff6b6de8) ^ (0xff6b6de8 & ~ 0xf80540d5) | (0xf80540d5 & ~ 0xff6b6de8);  /* 0x100b96ab8 */
    uint64_t v13_6abc = (0xff6b6de8 & ~ 0x1ad664542) | (0x1ad664542 & ~ 0xff6b6de8) ^ (0xff6b6de8 & ~ 0xf80540d5) | (0xf80540d5 & ~ 0xff6b6de8) & ~ 0x25a499a6;  /* 0x100b96abc */
    uint64_t v13_6ac4 = (0xff6b6de8 & ~ 0x1ad664542) | (0x1ad664542 & ~ 0xff6b6de8) ^ (0xff6b6de8 & ~ 0xf80540d5) | (0xf80540d5 & ~ 0xff6b6de8) & 0x25a499a6;  /* 0x100b96ac4 */
    uint64_t v11_6ac8 = (0xff6b6de8 & ~ 0x1ad664542) | (0x1ad664542 & ~ 0xff6b6de8) ^ (0xff6b6de8 & ~ 0xf80540d5) | (0xf80540d5 & ~ 0xff6b6de8) | 0x25a499a6;  /* 0x100b96ac8 */
    *(uint64_t *)(frame + 0x82c) = ((v11_6ac8 madd v13_6ac4) < 0xfcae3dbd ? 1 : 0);  /* 0x100b96ae4 */
    /* ldr x12, [x21 + 0x760] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v11_6ac8 madd v13_6ac4) < 0xfcae3dbd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b96af4 */
    uint64_t t_6b04 = sub_100a136f4(((w21 + 0x63dbe9d9) | w20 madd (w21 + 0x63dbe9d9) & w20 == 0x1113e4e2 ? 1 : 0) + 0x66ce, 0x91, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b96b04 */
    uint64_t t_6b0c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6b04);  /* 0x100b96b0c */
    *(uint64_t *)(frame + 0x18) = t_6b0c;  /* 0x100b96b10 */
    /* 0x100b96b38: umull x8, w8, w9 */
    uint64_t v8_6b60 = (0xb5d4a0f4 & ~ (0xb47d9dc5 & ~ 0xa97a4fde) | (0xa97a4fde & ~ 0xb47d9dc5) >> 0x3d + 0xfe78db76) | (0xb47d9dc5 & ~ 0xa97a4fde) | (0xa97a4fde & ~ 0xb47d9dc5) >> 0x3d + 0xfe78db76 & ~ 0xb5d4a0f4;  /* 0x100b96b60 */
    uint64_t v8_6b8c = ((v8_6b60 ^ 0x50324b0) | ~ (0xb47d9dc5 & ~ 0xa97a4fde) | (0xa97a4fde & ~ 0xb47d9dc5) >> 0x3d + 0xfe78db76 | ~ 0xf2df9f44 == 0x474fa7eb ? 1 : 0);  /* 0x100b96b8c */
    *(uint64_t *)(frame + 0x81c) = v8_6b8c;  /* 0x100b96b90 */
    /* ldr x9, [x21 + 0x750] (untracked base) */
    goto *(*(uint64_t *)(x0 + v8_6b8c));  /* unresolved indirect jump */  /* 0x100b96ba0 */
    *(uint64_t *)(frame + 0x80c) = 0x1;  /* 0x100b96ba8 */
    /* ldr x8, [x21 + 0x740] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x100b96bb8 */
    *(uint64_t *)(frame + 0x80c) = 0x1;  /* 0x100b96bc0 */
    /* ldr x8, [x21 + 0x740] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x100b96bd0 */
    /* [x27 + 0x38] = t_6b0c; (untracked base) */  /* 0x100b96bd8 */
    *(uint64_t *)(frame + 0x7dc) = ((0x7e0f29e & ~ 0x6484cb5cacf80000) | (0x6484cb5cacf80000 & ~ 0x7e0f29e) ^ 0x709847c3 < 0x35b61c06 ? 1 : 0);  /* 0x100b96c44 */
    *(uint64_t *)(frame + 0x7cc) = 0;  /* 0x100b96c48 */
    /* ldr x9, [x21 + 0x700] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x100b96c58 */
    uint64_t t_6c64 = sub_100a136f4(((w21 + 0x63dbe9d9) | w20 madd (w21 + 0x63dbe9d9) & w20 == 0x1113e4e2 ? 1 : 0) + 0x757a, 0x91, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b96c64 */
    uint64_t t_6c6c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6c64);  /* 0x100b96c6c */
    uint64_t v8_6cb0 = (0x801c3050 | ~ (0xc5deb470 | ~ 0x801d7254)) & 0x5429c263 + (0x801c3050 | ~ (0xc5deb470 | ~ 0x801d7254)) | 0x5429c263 | 0x9d5d697e;  /* 0x100b96cb0 */
    *(uint64_t *)(frame + 0x79c) = ((v8_6cb0 & 0x9fddfd7e) == 0x4a125f11 ? 1 : 0);  /* 0x100b96cd0 */
    /* ldr x9, [x21 + 0x6d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_6cb0 & 0x9fddfd7e) == 0x4a125f11 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b96ce4 */
    /* [x27 + 0x40] = t_6c6c; (untracked base) */  /* 0x100b96ce8 */
    /* 0x100b96d08: umull x8, w8, w9 */
    /* [x27 + 0x40] = t_6c6c; (untracked base) */  /* 0x100b96d38 */
    *(uint64_t *)(frame + 0x78c) = 0x0;  /* 0x100b96d3c */
    /* ldr x9, [x21 + 0x6c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100b96d4c */
    uint64_t t_6d5c = sub_100a136f4(((w21 + 0x63dbe9d9) | w20 madd (w21 + 0x63dbe9d9) & w20 == 0x1113e4e2 ? 1 : 0) + 0x652b, 0x91, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b96d5c */
    uint64_t t_6d64 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6d5c);  /* 0x100b96d64 */
    *(uint64_t *)(frame + 0x30) = t_6d64;  /* 0x100b96d68 */
    /* [x27 + 0x48] = t_6d64; (untracked base) */  /* 0x100b96d6c */
    *(uint64_t *)(frame + 0x75c) = 0x1;  /* 0x100b96dc0 */
    /* ldr x10, [x21 + 0x690] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100b96dd0 */
    /* 0x100b96dfc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x74c) = ((0x94080b40 & ~ 0x3a00825c - 0x14210945c) >> 0x3d + 0x1d87ecd54 < 0xa17c7c13 ? 1 : 0);  /* 0x100b96e24 */
    /* ldr x10, [x21 + 0x680] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x94080b40 & ~ 0x3a00825c - 0x14210945c) >> 0x3d + 0x1d87ecd54 < 0xa17c7c13 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b96e34 */
    uint64_t t_6e44 = sub_100a136f4(((w21 + 0x63dbe9d9) | w20 madd (w21 + 0x63dbe9d9) & w20 == 0x1113e4e2 ? 1 : 0) + 0x649a, 0x91, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b96e44 */
    _objc_retainAutoreleasedReturnValue(t_6e44);  /* 0x100b96e4c */
    *(uint64_t *)(frame + 0x72c) = 0x0;  /* 0x100b96ee0 */
    /* ldr x10, [x21 + 0x660] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100b96ef0 */
    /* 0x100b96f48: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x4cc) = ((0x35f6eea218638f18 & ~ 0x16353ef9) - (0x16353ef9 & ~ 0x35f6eea218638f18) >> 0x3a * 0x7f49526f < 0x5737af99 ? 1 : 0);  /* 0x100b96f6c */
    uint64_t v15_6fc0 = (0xd6684e2e & ~ (0x399d5b7 & ~ 0x2408a118) << 0x1 - 0x279174af | 0x155ad779) | (0x399d5b7 & ~ 0x2408a118) << 0x1 - 0x279174af | 0x155ad779 & ~ 0xd6684e2e;  /* 0x100b96fc0 */
    uint64_t v15_6fd0 = (v15_6fc0 ^ (0xd6684e2e & ~ 0x131460e6) | (0x131460e6 & ~ 0xd6684e2e)) | ~ (0x399d5b7 & ~ 0x2408a118) << 0x1 - 0x279174af | 0x155ad779 | ~ 0x131460e6;  /* 0x100b96fd0 */
    *(uint64_t *)(frame + 0x4bc) = (v15_6fd0 > 0x9b0eedf4 ? 1 : 0);  /* 0x100b96fdc */
    if ((v15_6fd0 > 0x9b0eedf4 ) goto L_100b98428;  /* 0x100b96fec */
    goto L_100b96f8c;  /* 0x100b96fec */
    *(uint64_t *)(frame + 0x3ac) = 0;  /* 0x100b97004 */
    goto *(0x800826dd00b9829c);  /* unresolved indirect jump */  /* 0x100b97014 */
    *(uint64_t *)(frame + 0x37c) = ((0x1186cc178 | ~ 0x824a5797) != 0xe3c8728d ? 1 : 0);  /* 0x100b97070 */
    if (((0x1186cc178 | ~ 0x824a5797) != 0xe3c8728d ) goto L_100b98454;  /* 0x100b97084 */
    goto L_100b9844c;  /* 0x100b97084 */
    uint64_t v12_70d8 = 0x413e8aef & ~ (0x58141836 / 0x96bcfcf9) + (0x58141836 / 0x96bcfcf9) ^ 0xb7584f18 - (0x58141836 / 0x96bcfcf9) & ~ 0xb7584f18;  /* 0x100b970d8 */
    uint64_t v13_70dc = (0x58141836 / 0x96bcfcf9) + (0x58141836 / 0x96bcfcf9) ^ 0xb7584f18 - (0x58141836 / 0x96bcfcf9) & ~ 0xb7584f18 & ~ 0x413e8aef;  /* 0x100b970dc */
    uint64_t v13_70e4 = (0x58141836 / 0x96bcfcf9) + (0x58141836 / 0x96bcfcf9) ^ 0xb7584f18 - (0x58141836 / 0x96bcfcf9) & ~ 0xb7584f18 & 0x413e8aef;  /* 0x100b970e4 */
    uint64_t v10_70e8 = (0x58141836 / 0x96bcfcf9) + (0x58141836 / 0x96bcfcf9) ^ 0xb7584f18 - (0x58141836 / 0x96bcfcf9) & ~ 0xb7584f18 | 0x413e8aef;  /* 0x100b970e8 */
    *(uint64_t *)(frame + 0x54c) = ((v10_70e8 madd v13_70e4) == 0xda33c774 ? 1 : 0);  /* 0x100b97100 */
    *(uint64_t *)(frame + 0x53c) = ((0x2580000a | ~ 0xffebff9a) > 0xa134fdf8 ? 1 : 0);  /* 0x100b97148 */
    if (((0x2580000a | ~ 0xffebff9a) > 0xa134fdf8 ) goto L_100b97120;  /* 0x100b97158 */
    goto L_100b984ac;  /* 0x100b97158 */
    goto L_100b97a6c;  /* 0x100b97164 */
L_100b97168:;
    _objc_release(x26);  /* 0x100b9716c */
    _objc_release(x26);  /* 0x100b971d0 */
    *(uint64_t *)(frame + 0x31c) = ((t_6c6c - 0xdc693bd60b00a000) - (frame + 0xd0) + 0x10fd788c < 0xa7e26f ? 1 : 0);  /* 0x100b971d4 */
    uint64_t v8_71dc = *(uint64_t *)((*(uint64_t *)(t_692c + 0x250)) + ((t_6c6c - 0xdc693bd60b00a000) - (frame + 0xd0) + 0x10fd788c < 0xa7e26f ? 1 : 0));  /* 0x100b971dc */
    goto *(v8_71dc);  /* unresolved indirect jump */  /* 0x100b971e4 */
    /* 0x100b97218: umull x9, w8, w9 */
    uint64_t v8_7240 = ((0x114f0dfa0 & ~ 0x44bb7367) - 0x0 + 0x0 >> 0x1d & ~ (0x114f0dfa0 & ~ 0x44bb7367) - 0x0 + 0x0 >> 0x1d ^ 0x1 > 0x9e1db397 ? 1 : 0);  /* 0x100b97240 */
    *(uint64_t *)(frame + 0x2fc) = v8_7240;  /* 0x100b97244 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_692c + 0x230)) + v8_7240));  /* unresolved indirect jump */  /* 0x100b9725c */
    *(uint64_t *)(frame + 0x37c) = ((0x1186cc178 | ~ 0x824a5797) != 0xe3c8728d ? 1 : 0);  /* 0x100b972ac */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79f61e15 + 0x2b0)) + ((0x1186cc178 | ~ 0x824a5797) != 0xe3c8728d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b972c0 */
    *(uint64_t *)(frame + 0xacc) = ((0xffffffffed372a20 & ~ 0x2f0595db) - (0x2f0595db & ~ 0xffffffffed372a20) & 0x973a4b86 == 0xdb817479 ? 1 : 0);  /* 0x100b97314 */
    uint64_t v8_731c = dispatch_table_101d39798[((0xffffffffed372a20 & ~ 0x2f0595db) - (0x2f0595db & ~ 0xffffffffed372a20) & 0x973a4b86 == 0xdb817479 ? 1 : 0)];  /* 0x100b9731c */
    goto *(v8_731c);  /* unresolved indirect jump */  /* 0x100b97328 */
    uint64_t t_7334 = sub_100a136f4(0x1018eb565, 0x91, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b97334 */
    _objc_retainAutoreleasedReturnValue(t_7334);  /* 0x100b9733c */
    /* 0x100b9735c: umull x8, w8, w9 */
    uint64_t t_7388 = sub_100a136f4(0x1018eb565, 0x91, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b97388 */
    _objc_retainAutoreleasedReturnValue(t_7388);  /* 0x100b97390 */
    *(uint64_t *)(frame + 0xabc) = 0x1;  /* 0x100b97394 */
    goto L_100b973a8;  /* dispatch[1] */  /* 0x100b973a4 */
    uint64_t v10_7410 = (0x8d350014 & ~ 0xffffffffd73cfa95) | (0xffffffffd73cfa95 & ~ 0x8d350014) ^ 0xdfe209b2 | ~ (0xffffffffd73cfa95 | ~ 0x52d709a6);  /* 0x100b97410 */
    *(uint64_t *)(frame + 0xa9c) = ((v10_7410 * 0x129d59d) == 0x77f128dc ? 1 : 0);  /* 0x100b97430 */
    if (((v10_7410 * 0x129d59d) == 0x77f128dc ) goto L_100b98868;  /* 0x100b97444 */
    goto L_100b9886c;  /* 0x100b97444 */
    uint64_t v8_749c = (0x674f5d54 & ~ 0x420434ae) | (0x420434ae & ~ 0x674f5d54) ^ (0x674f5d54 & ~ 0x3cf143de) | (0x3cf143de & ~ 0x674f5d54) | ~ (0x420434ae | ~ 0x3cf143de);  /* 0x100b9749c */
    *(uint64_t *)(frame + 0x44c) = ((v8_749c + 0xb6720e13) | 0x13069501 & 0x174eb503 == 0xed5a7a5f ? 1 : 0);  /* 0x100b974d4 */
    if (((v8_749c + 0xb6720e13) | 0x13069501 & 0x174eb503 == 0xed5a7a5f ) goto L_100b985d8;  /* 0x100b974e4 */
    goto L_100b985e0;  /* 0x100b974e4 */
    uint64_t t_74f8 = sub_100a136f4(0x1018e402c, 0x91, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b974f8 */
    _objc_retainAutoreleasedReturnValue(t_74f8);  /* 0x100b97500 */
    *(uint64_t *)(frame + 0x95c) = 0x0;  /* 0x100b9757c */
    goto L_100b97594;  /* dispatch[0] */  /* 0x100b9758c */
    *(uint64_t *)(0 + 0x20) = 0;  /* 0x100b97590 */
    uint64_t v11_75c0 = (0x4afec23f / 0xbc30e3fd) ^ 0x56540148 + 0x55002900 & ~ 0x56370e71 * (0x56370e71 & ~ (0x4afec23f / 0xbc30e3fd) ^ 0x56540148 + 0x55002900);  /* 0x100b975c0 */
    uint64_t v10_75cc = (0x4afec23f / 0xbc30e3fd) ^ 0x56540148 + 0x55002900 | 0x56370e71 madd (0x4afec23f / 0xbc30e3fd) ^ 0x56540148 + 0x55002900 & 0x56370e71;  /* 0x100b975cc */
    *(uint64_t *)(0 + 0x20) = 0;  /* 0x100b975e0 */
    *(uint64_t *)(frame + 0x94c) = (v10_75cc != 0x266f007d ? 1 : 0);  /* 0x100b975e4 */
    if ((v10_75cc != 0x266f007d ) goto L_100b975f8;  /* 0x100b975f4 */
    goto L_100b97594;  /* 0x100b975f4 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100b975f8 */
    /* 0x100b97628: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x92c) = 0x1;  /* 0x100b9766c */
    goto L_100b989dc;  /* dispatch[1] */  /* 0x100b9767c */
    uint64_t v11_76e4 = (0xeb358a3c & ~ 0x8c5f7f40) | (0x8c5f7f40 & ~ 0xeb358a3c) ^ (0xeb358a3c & ~ 0xe186294c) | (0xe186294c & ~ 0xeb358a3c) madd 0x6e260c4d;  /* 0x100b976e4 */
    *(uint64_t *)(frame + 0x5ec) = ((v11_76e4 + 0xa15b6d4c) - (v11_76e4 & 0xa15b6d4c) < 0x8b70da1f ? 1 : 0);  /* 0x100b9770c */
    *(uint64_t *)(frame + 0x5dc) = ((0x7b2144a6 | ~ 0x1b0df3b83) & ~ (0x7b2144a6 & ~ 0x1b0df3b83) + 0x858c664c > 0xffbb1cfc ? 1 : 0);  /* 0x100b97750 */
    uint64_t v14_7758 = dispatch_table_101d39a88[((0x7b2144a6 | ~ 0x1b0df3b83) & ~ (0x7b2144a6 & ~ 0x1b0df3b83) + 0x858c664c > 0xffbb1cfc ? 1 : 0)];  /* 0x100b97758 */
    goto *(v14_7758);  /* unresolved indirect jump */  /* 0x100b97760 */
    *(uint64_t *)(frame + 0x3ec) = 0x1;  /* 0x100b977c0 */
    goto L_100b983cc;  /* dispatch[1] */  /* 0x100b977d4 */
    goto L_100b978f4;  /* 0x100b977dc */
L_100b977e0:;
    _objc_release(*(uint64_t *)(frame + 0x10));  /* 0x100b977e4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b97820;  /* 0x100b977fc */
L_100b97800:;
    return 0;  /* 0x100b9781c */
L_100b97820:;
    uint64_t t_7820 = (uint64_t)___stack_chk_fail(0, 0x91, 0x101d39b88);  /* 0x100b97820 */
    /* 0x100b9785c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x48c) = 0x1;  /* 0x100b9788c */
    uint64_t v14_78dc = ((0x1aeba1ed9 & ~ 0xf3d2e360 - 0x30c231c92) + 0x817c0913 - (0x1aeba1ed9 & ~ 0xf3d2e360 - 0x30c231c92) & 0x817c0913 < 0xade107aa ? 1 : 0);  /* 0x100b978dc */
    *(uint64_t *)(frame + 0x47c) = v14_78dc;  /* 0x100b978e0 */
    goto *(dispatch_101d39b08[v14_78dc]);  /* table 101d39b08, 64 entries; first: 0x100b978ac, 0x100b97764, 0x100b985e0, 0x100b985d8, 0x100b985d8, 0x100b98300 ... */  /* 0x100b978f0 */
L_100b978f4:;
    _objc_release(*(uint64_t *)(frame + 0x40));  /* 0x100b978f8 */
L_100b978fc:;
    _objc_release(*(uint64_t *)(frame + 0x38));  /* 0x100b97900 */
L_100b97904:;
    *(uint64_t *)(frame + 0x2ac) = 0x0;  /* 0x100b9795c */
    goto L_100b9685c;  /* dispatch[0] */  /* 0x100b97974 */
    *(uint64_t *)(frame + 0xa0c) = ((dispatch_table_101d39bf8[0x0] & ~ 0x45690683) | (0x45690683 & ~ dispatch_table_101d39bf8[0x0]) < 0x8a942bd4 ? 1 : 0);  /* 0x100b979c8 */
    uint64_t v9_79d0 = *(uint64_t *)((*(uint64_t *)(0x13668ff3 + 0x940)) + ((dispatch_table_101d39bf8[0x0] & ~ 0x45690683) | (0x45690683 & ~ dispatch_table_101d39bf8[0x0]) < 0x8a942bd4 ? 1 : 0));  /* 0x100b979d0 */
    goto *(v9_79d0);  /* unresolved indirect jump */  /* 0x100b979d8 */
    uint64_t v9_7a20 = (0x6b42c654 & ~ 0x9f40a150) | (0x9f40a150 & ~ 0x6b42c654) ^ (0x6b42c654 & ~ 0x2feedd27) | (0x2feedd27 & ~ 0x6b42c654) | ~ (0x9f40a150 | ~ 0x2feedd27);  /* 0x100b97a20 */
    *(uint64_t *)(frame + 0x9ec) = ((v9_7a20 * 0x530e0fa5) | 0xe0051828 & 0xf10f5aac == 0xe9599f1b ? 1 : 0);  /* 0x100b97a58 */
    uint64_t v9_7a60 = *(uint64_t *)((*(uint64_t *)(0x13668ff3 + 0x920)) + ((v9_7a20 * 0x530e0fa5) | 0xe0051828 & 0xf10f5aac == 0xe9599f1b ? 1 : 0));  /* 0x100b97a60 */
    goto *(v9_7a60);  /* unresolved indirect jump */  /* 0x100b97a68 */
L_100b97a6c:;
    _objc_release(*(uint64_t *)(frame + 0x20));  /* 0x100b97a70 */
L_100b97a74:;
    /* 0x100b97aac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x32c) = ((0xc68e2ea9 | ~ 0x0 + 0x0) == 0xf8efe55d ? 1 : 0);  /* 0x100b97ad4 */
    if (((0xc68e2ea9 | ~ 0x0 + 0x0) == 0xf8efe55d ) goto L_100b97168;  /* 0x100b97aec */
    goto L_100b97170;  /* 0x100b97aec */
    *(uint64_t *)(t_7820 + 0x28) = *(uint64_t *)(frame + 0x20);  /* 0x100b97af4 */
    *(uint64_t *)(frame + 0x89c) = 0x1;  /* 0x100b97b0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x7d0)) + 0x8));  /* unresolved indirect jump */  /* 0x100b97b1c */
    /* 0x100b97b50: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa6c) = 0x0;  /* 0x100b97b70 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x9a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b97b80 */
    uint64_t v10_7be4 = (0xdbbfec7c | ~ 0x78caf852) & ~ 0xdb7cec83 - (0xdbbfec7c | ~ 0x78caf852) & 0xdb7cec83 & ~ (0xdbbfec7c | ~ 0x78caf852) & ~ 0xdb7cec83 - (0xdbbfec7c | ~ 0x78caf852) & 0xdb7cec83 ^ 0x9980a4ab;  /* 0x100b97be4 */
    *(uint64_t *)(frame + 0xa4c) = (v10_7be4 > 0xb552642c ? 1 : 0);  /* 0x100b97bf8 */
    *(uint64_t *)(frame + 0xa3c) = ((0x1ffbda0f6 & ~ 0x1b53420f6) - 0x86dec3b1 + 0x92b66442 < 0x4db97e8 ? 1 : 0);  /* 0x100b97c3c */
    uint64_t v14_7c44 = *(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x970)) + ((0x1ffbda0f6 & ~ 0x1b53420f6) - 0x86dec3b1 + 0x92b66442 < 0x4db97e8 ? 1 : 0));  /* 0x100b97c44 */
    goto *(v14_7c44);  /* unresolved indirect jump */  /* 0x100b97c4c */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x100b97c50 */
    *(uint64_t *)(t_7820 + 0x8) = 0;  /* 0x100b97c54 */
    uint64_t t_7c64 = sub_100a136f4(0x26fe85b8, 0x81, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b97c64 */
    _objc_retainAutoreleasedReturnValue(t_7c64);  /* 0x100b97c6c */
    *(uint64_t *)(frame + 0xa1c) = 0x1;  /* 0x100b97cb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x950)) + 0x1));  /* unresolved indirect jump */  /* 0x100b97cc4 */
    goto L_100b978fc;  /* 0x100b97ccc */
L_100b97cd0:;
    *(uint64_t *)(frame + 0x98c) = 0x1;  /* 0x100b97d30 */
    *(uint64_t *)(frame + 0x97c) = 0x1;  /* 0x100b97d94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x8b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b97da4 */
    _objc_release(0x3f8c5a2f);  /* 0x100b97dac */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x100b97db4 */
    _objc_release(0x18835d7e);  /* 0x100b97dbc */
    _objc_release(t_6d64);  /* 0x100b97dc4 */
    _objc_release(0xd9f6c9ae);  /* 0x100b97dcc */
    _objc_release(0);  /* 0x100b97dd4 */
    _objc_release(0x26fe2454);  /* 0x100b97ddc */
    _objc_release(frame + 0xd0);  /* 0x100b97de4 */
    _objc_release(0);  /* 0x100b97dec */
    _objc_release(frame + 0xd0);  /* 0x100b97df4 */
    _objc_release(*(uint64_t *)(frame + 0x40));  /* 0x100b97dfc */
    _objc_release(0);  /* 0x100b97e04 */
    /* 0x100b97e24: umull x8, w8, w9 */
    _objc_release(0x3f8c5a2f);  /* 0x100b97e84 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x100b97e8c */
    _objc_release(0x18835d7e);  /* 0x100b97e94 */
    _objc_release(t_6d64);  /* 0x100b97e9c */
    _objc_release(0xd9f6c9ae);  /* 0x100b97ea4 */
    _objc_release(0);  /* 0x100b97eac */
    _objc_release(0x26fe2454);  /* 0x100b97eb4 */
    _objc_release(frame + 0xd0);  /* 0x100b97ebc */
    _objc_release(0);  /* 0x100b97ec4 */
    _objc_release(frame + 0xd0);  /* 0x100b97ecc */
    _objc_release(*(uint64_t *)(frame + 0x40));  /* 0x100b97ed4 */
    _objc_release(0);  /* 0x100b97edc */
    *(uint64_t *)(frame + 0x67c) = 0x0;  /* 0x100b97ee0 */
    goto L_100b977e0;  /* dispatch[0] */  /* 0x100b97ef4 */
    uint64_t t_7f00 = sub_100a136f4(dispatch_table_101d39a68[0x0] + 0x26fe2454, 0x81, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b97f00 */
    uint64_t t_7f08 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7f00);  /* 0x100b97f08 */
    *(uint64_t *)(frame + 0x20) = t_7f08;  /* 0x100b97f0c */
    *(uint64_t *)(frame + 0x8dc) = ((0x800020 | ~ (0x8a0860 | ~ 0x3bb0e6ba)) + 0x1b28ec94 - 0x66af892c - 0x1b28ec94 == 0xd2282127 ? 1 : 0);  /* 0x100b97fa0 */
    uint64_t v11_7fa8 = *(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x810)) + ((0x800020 | ~ (0x8a0860 | ~ 0x3bb0e6ba)) + 0x1b28ec94 - 0x66af892c - 0x1b28ec94 == 0xd2282127 ? 1 : 0));  /* 0x100b97fa8 */
    goto *(v11_7fa8);  /* unresolved indirect jump */  /* 0x100b97fb0 */
    *(uint64_t *)(frame + 0x8cc) = 0x1;  /* 0x100b98000 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x800)) + 0x1));  /* unresolved indirect jump */  /* 0x100b98010 */
    uint64_t v9_8060 = (0x12af8e55 & ~ 0x9808a54f) | (0x9808a54f & ~ 0x12af8e55) madd 0x3727ed33 & ~ (0x12af8e55 & ~ 0x9808a54f) | (0x9808a54f & ~ 0x12af8e55) madd 0x3727ed33 ^ 0x77e41d76;  /* 0x100b98060 */
    *(uint64_t *)(frame + 0x5ac) = (v9_8060 > 0xc9880e8c ? 1 : 0);  /* 0x100b98074 */
    *(uint64_t *)(frame + 0x59c) = 0x1;  /* 0x100b980d4 */
    goto L_100b980e8;  /* dispatch[1] */  /* 0x100b980e4 */
    goto L_100b97a74;  /* 0x100b980e8 */
L_100b980ec:;
    *(uint64_t *)(t_7f08 + 0x10) = frame + 0xd0;  /* 0x100b980ec */
    *(uint64_t *)(t_7f08 + 0x10) = frame + 0xd0;  /* 0x100b98150 */
    *(uint64_t *)(frame + 0x9dc) = ((0x27f3fa0c & ~ 0x92feb39d) - (0x92feb39d & ~ 0x27f3fa0c) < 0x8ad9d4e1 ? 1 : 0);  /* 0x100b98154 */
    uint64_t v9_815c = *(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x910)) + ((0x27f3fa0c & ~ 0x92feb39d) - (0x92feb39d & ~ 0x27f3fa0c) < 0x8ad9d4e1 ? 1 : 0));  /* 0x100b9815c */
    goto *(v9_815c);  /* unresolved indirect jump */  /* 0x100b98164 */
    *(uint64_t *)(frame + 0x40) = frame + 0xd0;  /* 0x100b98168 */
    uint64_t t_8178 = sub_100a136f4(0x26fe885d, 0x91, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b98178 */
    uint64_t t_8180 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8178);  /* 0x100b98180 */
    uint64_t v10_81d4 = (0xe5c040c2 & ~ 0x6a58fa0) | (0x6a58fa0 & ~ 0xe5c040c2) ^ (0xe5c040c2 & ~ 0x20a16b73) | (0x20a16b73 & ~ 0xe5c040c2) | ~ (0x6a58fa0 | ~ 0x20a16b73);  /* 0x100b981d4 */
    *(uint64_t *)(frame + 0x9bc) = ((v10_81d4 + 0x6fa45969) + (v10_81d4 & 0x9cf87eff - 0x9cf87eff) & ~ 0xabbafa56 > 0x8c74f76d ? 1 : 0);  /* 0x100b98218 */
    uint64_t v10_8220 = *(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x8f0)) + ((v10_81d4 + 0x6fa45969) + (v10_81d4 & 0x9cf87eff - 0x9cf87eff) & ~ 0xabbafa56 > 0x8c74f76d ? 1 : 0));  /* 0x100b98220 */
    goto *(v10_8220);  /* unresolved indirect jump */  /* 0x100b98228 */
    /* 0x100b9825c: umull x10, w10, w11 */
    uint64_t v10_8268 = (0xdd5388af / 0x2039ad06) & ~ 0xb2659e55 | ~ (0xdd5388af / 0x2039ad06) | 0xb2659e55 >> 0x3f + (0xefce239c | ~ (0xdd5388af / 0x2039ad06) & ~ 0xb2659e55 | ~ (0xdd5388af / 0x2039ad06) | 0xb2659e55 >> 0x3f);  /* 0x100b98268 */
    *(uint64_t *)(frame + 0x9ac) = ((v10_8268 + 0x1) < 0x86dc1afe ? 1 : 0);  /* 0x100b98280 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x8e0)) + ((v10_8268 + 0x1) < 0x86dc1afe ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b98290 */
    _objc_release(0xd9f6c9ae);  /* 0x100b98298 */
    /* 0x100b982cc: umull x8, w8, w9 */
    _objc_release(0xd9f6c9ae);  /* 0x100b982e8 */
    *(uint64_t *)(frame + 0x39c) = ((0x52ed88c5 & ~ (0x1bfb9e22 / 0x70991a59) | ~ t_8180) >> 0x3c != 0xb868bcb ? 1 : 0);  /* 0x100b982ec */
    uint64_t v8_82f4 = *(uint64_t *)((*(uint64_t *)(0x18835d7e + 0x2d0)) + ((0x52ed88c5 & ~ (0x1bfb9e22 / 0x70991a59) | ~ t_8180) >> 0x3c != 0xb868bcb ? 1 : 0));  /* 0x100b982f4 */
    goto *(v8_82f4);  /* unresolved indirect jump */  /* 0x100b982fc */
    *(uint64_t *)(frame + 0x41c) = 0x1;  /* 0x100b98368 */
    *(uint64_t *)(frame + 0x40c) = ((0x1699320eb & ~ 0x851b85ab) - (0x851b85ab & ~ 0x1699320eb) != 0xf9a7b503 ? 1 : 0);  /* 0x100b983b0 */
    if (((0x1699320eb & ~ 0x851b85ab) - (0x851b85ab & ~ 0x1699320eb) != 0xf9a7b503 ) goto L_100b97764;  /* 0x100b983c0 */
    goto L_100b9838c;  /* 0x100b983c0 */
    _objc_release(frame + 0xd0);  /* 0x100b983c8 */
    /* 0x100b983ec: umull x8, w8, w9 */
    uint64_t v26_8408 = ((0xf9abf9df | ((0x52ed88c5 & ~ (0x1bfb9e22 / 0x70991a59) | ~ t_8180) >> 0x3c != 0xb868bcb ? 1 : 0)) >> 0x3f & ~ t_8180 < 0xc3515291 ? 1 : 0);  /* 0x100b98408 */
    _objc_release(frame + 0xd0);  /* 0x100b98410 */
    *(uint64_t *)(frame + 0x3dc) = v26_8408;  /* 0x100b98414 */
    goto *(dispatch_101d39b68[v26_8408]);  /* table 101d39b68, 64 entries; first: 0x100b983c4, 0x100b98428, 0x100b9829c, 0x100b98294, 0x100b9829c, 0x100b97260 ... */  /* 0x100b98424 */
    _objc_release(t_6d64);  /* 0x100b9842c */
    *(uint64_t *)(frame + 0x3ac) = 0;  /* 0x100b98438 */
    goto *(0x800826dd00b9829c);  /* unresolved indirect jump */  /* 0x100b98448 */
    _objc_release(0x0);  /* 0x100b98450 */
    _objc_release(0x0);  /* 0x100b98494 */
    *(uint64_t *)(frame + 0x36c) = 0x1;  /* 0x100b98498 */
    goto L_100b984ac;  /* dispatch[1] */  /* 0x100b984a8 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x100b984b0 */
    goto L_100b97a6c;  /* 0x100b984b4 */
L_100b984b8:;
    *(uint64_t *)(frame + 0xaec) = ((0x2d4426f6 | ~ 0x1f7bffbff) & ~ 0x7895d9f5 > 0xf8d37f8 ? 1 : 0);  /* 0x100b98518 */
    if (((0x2d4426f6 | ~ 0x1f7bffbff) & ~ 0x7895d9f5 > 0xf8d37f8 ) goto L_100b972c4;  /* 0x100b98528 */
    goto L_100b984b8;  /* 0x100b98528 */
    [0x3f8c5a2f setWithArray:0x101d39b88];  /* 0x100b9853c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100b98544 */
    *(uint64_t *)(0x10207b000 + 0x350) = 0;  /* 0x100b98554 */
    uint64_t v8_8590 = (0x171ed104 / 0x736d3e94) - 0x9b7978e + (0x171ed104 / 0x736d3e94) - 0x9b7978e ^ 0x214991e9 - (0x171ed104 / 0x736d3e94) - 0x9b7978e & ~ 0x214991e9;  /* 0x100b98590 */
    *(uint64_t *)(frame + 0x68c) = ((v8_8590 * 0x546575b8) == 0xc2af6b21 ? 1 : 0);  /* 0x100b985b0 */
    if (((v8_8590 * 0x546575b8) == 0xc2af6b21 ) goto L_100b97da8;  /* 0x100b985cc */
    goto L_100b97e08;  /* 0x100b985cc */
    goto L_100b97904;  /* 0x100b985d4 */
L_100b985d8:;
    _objc_release(0x101d39b88);  /* 0x100b985dc */
    /* 0x100b98604: umull x8, w8, w9 */
    uint64_t v8_8614 = (0x352a0adb | ~ 0x32b4ebb9 + 0x32b4ebb9) + 0x1 >> 0x3f + 0x79f61e15 - (0x79f61e15 & (0x352a0adb | ~ 0x32b4ebb9 + 0x32b4ebb9) + 0x1 >> 0x3f);  /* 0x100b98614 */
    _objc_release(0x101d39b88);  /* 0x100b98638 */
    *(uint64_t *)(frame + 0x43c) = ((v8_8614 + 0x9d451965) < 0x702917d2 ? 1 : 0);  /* 0x100b9863c */
    if (((v8_8614 + 0x9d451965) < 0x702917d2 ) goto L_100b98300;  /* 0x100b9864c */
    goto L_100b985d8;  /* 0x100b9864c */
    *(uint64_t *)(frame + 0x6cc) = 0;  /* 0x100b9865c */
    *(uint64_t *)(frame + 0x6bc) = ((0x28a09b17 & ~ 0x66817e03 - 0x76c2802b) + 0xe15b9645 | 0xb8e3222f ^ 0xfbcbe79b < 0x88343574 ? 1 : 0);  /* 0x100b986a8 */
    uint64_t v14_86b0 = dispatch_table_101d39a48[((0x28a09b17 & ~ 0x66817e03 - 0x76c2802b) + 0xe15b9645 | 0xb8e3222f ^ 0xfbcbe79b < 0x88343574 ? 1 : 0)];  /* 0x100b986b0 */
    goto *(v14_86b0);  /* unresolved indirect jump */  /* 0x100b986b8 */
    _objc_release(frame + 0xd0);  /* 0x100b986c0 */
    _objc_release(frame + 0xd0);  /* 0x100b98700 */
    *(uint64_t *)(frame + 0x2ec) = 0x1;  /* 0x100b98704 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_8614 + 0x9d451965) < 0x702917d2 ? 1 : 0) + 0x220)) + 0x1));  /* unresolved indirect jump */  /* 0x100b98714 */
    *(uint64_t *)(frame + 0x8fc) = ((0x4ff319e3 / 0x3e040420) + 0xd15a9afa < 0x2d284621 ? 1 : 0);  /* 0x100b98768 */
    *(uint64_t *)(frame + 0x8ec) = 0x1;  /* 0x100b987ac */
    goto L_100b97ef8;  /* dispatch[1] */  /* 0x100b987bc */
    uint64_t t_87d0 = sub_100a136f4(((v8_8614 + 0x9d451965) < 0x702917d2 ? 1 : 0) + 0x60e3, 0x81, 0x101d39b88, 0x101d39b78, 0x101d39b68, 0x101d39b48);  /* 0x100b987d0 */
    _objc_retainAutoreleasedReturnValue(t_87d0);  /* 0x100b987d8 */
    uint64_t v10_8828 = (0x4025300b & ~ 0x859f3e9) | (0x859f3e9 & ~ 0x4025300b) ^ (0x4025300b & ~ 0x29a32be2) | (0x29a32be2 & ~ 0x4025300b) + 0xa1fef976;  /* 0x100b98828 */
    *(uint64_t *)(frame + 0xa7c) = ((v10_8828 ^ 0x191040a8) | 0x24cfaf46 < 0x69202691 ? 1 : 0);  /* 0x100b98854 */
    if (((v10_8828 ^ 0x191040a8) | 0x24cfaf46 < 0x69202691 ) goto L_100b97b20;  /* 0x100b98864 */
    goto L_100b97b20;  /* 0x100b98864 */
    /* 0x100b9889c: umull x10, w10, w11 */
    uint64_t v10_88a0 = (0x114e1dea | ~ (0xb571a799 / 0xdc5a62e) | 0xd923ace5) & ~ (0x114e1dea & ~ (0xb571a799 / 0xdc5a62e) | 0xd923ace5) >> 0x3e;  /* 0x100b988a0 */
    *(uint64_t *)(frame + 0xa8c) = (v10_88a0 > 0x74f092c5 ? 1 : 0);  /* 0x100b988b8 */
    if ((v10_88a0 > 0x74f092c5 ) goto L_100b98868;  /* 0x100b988c8 */
    goto L_100b987c0;  /* 0x100b988c8 */
    *(uint64_t *)(0 + 0x50) = 0;  /* 0x100b988cc */
    /* 0x100b98900: umull x9, w9, w10 */
    *(uint64_t *)(0 + 0x50) = 0;  /* 0x100b98928 */
    *(uint64_t *)(frame + 0x71c) = ((0x77d78dbe & ~ 0x4b02ddaa) | ~ 0x7fd7ddbe >> 0x2 >> 0x3b + 0x1d06ef37b < 0xa83e1d51 ? 1 : 0);  /* 0x100b9892c */
    if (((0x77d78dbe & ~ 0x4b02ddaa) | ~ 0x7fd7ddbe >> 0x2 >> 0x3b + 0x1d06ef37b < 0xa83e1d51 ) goto L_100b988cc;  /* 0x100b9893c */
    goto L_100b98940;  /* 0x100b9893c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100b98940 */
    id r_895c = [0x4008000000000216 arrayWithObjects:0 count:0xb];  /* 0x100b9895c */
    uint64_t t_8964 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_895c);  /* 0x100b98964 */
    *(uint64_t *)(frame + 0x6fc) = 0x1;  /* 0x100b98978 */
    /* 0x100b989b8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x6ec) = 0x1;  /* 0x100b989c8 */
    goto L_100b98650;  /* dispatch[1] */  /* 0x100b989d8 */
    *(uint64_t *)(frame + 0x91c) = ((0xbe042400 & ~ (0xe5549d44 & ~ 0x101c6b000) + 0x52628e9) < 0xfe42f25 ? 1 : 0);  /* 0x100b98a18 */
    if (((0xbe042400 & ~ (0xe5549d44 & ~ 0x101c6b000) + 0x52628e9) < 0xfe42f25 ) goto L_100b989dc;  /* 0x100b98a28 */
    goto L_100b98718;  /* 0x100b98a28 */
}

// ---- 0x100b98a2c..0x100b99714 (826 insns) ----
uint64_t sub_100b98a2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x380];
    uint64_t t_8e3c;
    uint64_t t_8f08;
    uint64_t t_8f5c;
    uint64_t t_93a0;
    uint64_t v10_8ab8;
    uint64_t v10_93fc;
    uint64_t v10_960c;
    uint64_t v10_9630;
    uint64_t v11_9400;
    uint64_t v11_940c;
    uint64_t v12_963c;
    uint64_t v8_8e04;
    uint64_t v8_8e9c;
    uint64_t v8_8fc4;
    uint64_t v8_9014;
    uint64_t v8_9090;
    uint64_t v8_90a0;
    uint64_t v8_90f8;
    uint64_t v8_91a4;
    uint64_t v8_9288;
    uint64_t v8_92f4;
    uint64_t v8_936c;
    uint64_t v8_95b4;
    uint64_t v9_8df8;
    uint64_t v9_9410;
    uint64_t v9_9434;
    uint64_t v9_94cc;
L_100b98a2c:;
    *(uint64_t *)(frame + 0x368) = 0x101d39c18;  /* 0x100b98a60 */
    *(uint64_t *)(frame + 0x364) = ((0xe1aa39e4 | ~ 0x3228e406bf4dad88 + 0x3228e406bf4dad88) + 0x1 ^ 0x5faf3cae < 0xdb48b0b8 ? 1 : 0);  /* 0x100b98ab4 */
    uint64_t v10_8ab8 = dispatch_table_101d39c18[((0xe1aa39e4 | ~ 0x3228e406bf4dad88 + 0x3228e406bf4dad88) + 0x1 ^ 0x5faf3cae < 0xdb48b0b8 ? 1 : 0)];  /* 0x100b98ab8 */
    *(uint64_t *)(frame + 0x358) = 0x101d39c28;  /* 0x100b98ac4 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100b98ad0 */
    *(uint64_t *)(frame + 0x344) = 0xb1d5;  /* 0x100b98ad8 */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100b98adc */
    *(uint64_t *)(frame + 0x334) = 0xb1d6;  /* 0x100b98ae4 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100b98ae8 */
    *(uint64_t *)(frame + 0x324) = 0xb1d7;  /* 0x100b98af0 */
    *(uint64_t *)(frame + 0x318) = 0x101d39c38;  /* 0x100b98b04 */
    *(uint64_t *)(frame + 0x308) = 0x101d39c48;  /* 0x100b98b08 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100b98b0c */
    *(uint64_t *)(frame + 0x2f4) = 0xb1da;  /* 0x100b98b1c */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100b98b28 */
    *(uint64_t *)(frame + 0x2e4) = 0xb1db;  /* 0x100b98b30 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d39c58;  /* 0x100b98b3c */
    *(uint64_t *)(frame + 0x2c8) = 0x101d39c68;  /* 0x100b98b48 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d39c78;  /* 0x100b98b54 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100b98b58 */
    *(uint64_t *)(frame + 0x2a4) = 0xb1df;  /* 0x100b98b60 */
    *(uint64_t *)(frame + 0x298) = 0x101d39c88;  /* 0x100b98b6c */
    *(uint64_t *)(frame + 0x288) = 0x101d39c98;  /* 0x100b98b78 */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100b98b7c */
    *(uint64_t *)(frame + 0x274) = 0xb1e2;  /* 0x100b98b84 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100b98b88 */
    *(uint64_t *)(frame + 0x264) = 0xb1e3;  /* 0x100b98b90 */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100b98b94 */
    *(uint64_t *)(frame + 0x254) = 0xb1e4;  /* 0x100b98b9c */
    *(uint64_t *)(frame + 0x248) = 0x101d39ca8;  /* 0x100b98ba8 */
    *(uint64_t *)(frame + 0x238) = 0x101d39cb8;  /* 0x100b98bb4 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100b98bb8 */
    *(uint64_t *)(frame + 0x224) = 0xb1e7;  /* 0x100b98bc0 */
    *(uint64_t *)(frame + 0x218) = 0x101d39cc8;  /* 0x100b98bcc */
    *(uint64_t *)(frame + 0x208) = 0x101d39cd8;  /* 0x100b98bd8 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100b98bdc */
    *(uint64_t *)(frame + 0x1f4) = 0xb1ea;  /* 0x100b98be4 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d39ce8;  /* 0x100b98bf0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d39cf8;  /* 0x100b98bfc */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100b98c00 */
    *(uint64_t *)(frame + 0x1c4) = 0xb1ed;  /* 0x100b98c08 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d39d08;  /* 0x100b98c14 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d39d18;  /* 0x100b98c20 */
    *(uint64_t *)(frame + 0x198) = 0x101d39d28;  /* 0x100b98c2c */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100b98c30 */
    *(uint64_t *)(frame + 0x184) = 0xb1f1;  /* 0x100b98c38 */
    *(uint64_t *)(frame + 0x178) = 0x101d39d38;  /* 0x100b98c44 */
    *(uint64_t *)(frame + 0x168) = 0x101d39d48;  /* 0x100b98c50 */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100b98c54 */
    *(uint64_t *)(frame + 0x154) = 0xb1f4;  /* 0x100b98c5c */
    *(uint64_t *)(frame + 0x148) = 0x101d39d58;  /* 0x100b98c68 */
    *(uint64_t *)(frame + 0x138) = 0x101d39d68;  /* 0x100b98c74 */
    *(uint64_t *)(frame + 0x128) = 0x101d39d78;  /* 0x100b98c80 */
    *(uint64_t *)(frame + 0x118) = 0x101d39d88;  /* 0x100b98c8c */
    *(uint64_t *)(frame + 0x108) = 0x101d39d98;  /* 0x100b98c98 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100b98c9c */
    *(uint64_t *)(frame + 0xf4) = 0xb1fa;  /* 0x100b98ca4 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100b98ca8 */
    *(uint64_t *)(frame + 0xe4) = 0xb1d7;  /* 0x100b98cac */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100b98cb0 */
    *(uint64_t *)(frame + 0xd4) = 0xb1d3;  /* 0x100b98cb8 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100b98cbc */
    *(uint64_t *)(frame + 0xc4) = 0xb1d8;  /* 0x100b98cc4 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100b98cc8 */
    *(uint64_t *)(frame + 0xb4) = 0xb1dd;  /* 0x100b98cd0 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100b98cd4 */
    *(uint64_t *)(frame + 0xa4) = 0xb1e0;  /* 0x100b98cdc */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100b98ce0 */
    *(uint64_t *)(frame + 0x94) = 0xb1e5;  /* 0x100b98ce8 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100b98cec */
    *(uint64_t *)(frame + 0x84) = 0xb1e8;  /* 0x100b98cf4 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100b98cf8 */
    *(uint64_t *)(frame + 0x74) = 0xb1eb;  /* 0x100b98d00 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100b98d04 */
    *(uint64_t *)(frame + 0x64) = 0xb1ee;  /* 0x100b98d0c */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100b98d10 */
    *(uint64_t *)(frame + 0x54) = 0xb1f2;  /* 0x100b98d18 */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100b98d1c */
    *(uint64_t *)(frame + 0x44) = 0xb1f5;  /* 0x100b98d24 */
    *(uint64_t *)(frame + 0x38) = 0x101c73840;  /* 0x100b98d28 */
    *(uint64_t *)(frame + 0x34) = 0xb1f8;  /* 0x100b98d30 */
    goto *(v10_8ab8);  /* unresolved indirect jump */  /* 0x100b98d38 */
L_100b98d3c:;
    /* 0x100b98d58: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x314) = 0x0;  /* 0x100b98d98 */
    goto L_100b98db4;  /* dispatch[0] */  /* 0x100b98db0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x28)) */  /* 0x100b98dbc */
    /* ldr w8, [x23 + 0x7d0] (untracked base) */
    uint64_t v9_8df8 = (x0 | 0xe0d0c733) madd (x0 & 0xe0d0c733) & 0xf94a149b & ~ 0xce2f2ab5 * (0xce2f2ab5 & ~ (x0 | 0xe0d0c733) madd (x0 & 0xe0d0c733) & 0xf94a149b);  /* 0x100b98df8 */
    uint64_t v8_8e04 = (x0 | 0xe0d0c733) madd (x0 & 0xe0d0c733) & 0xf94a149b | 0xce2f2ab5 madd (x0 | 0xe0d0c733) madd (x0 & 0xe0d0c733) & 0xf94a149b & 0xce2f2ab5;  /* 0x100b98e04 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x28)) */  /* 0x100b98e20 */
    *(uint64_t *)(frame + 0x304) = (v8_8e04 != 0x778b4f00 ? 1 : 0);  /* 0x100b98e24 */
    if ((v8_8e04 != 0x778b4f00 ) goto L_100b98e3c;  /* 0x100b98e38 */
    goto L_100b98dc0;  /* 0x100b98e38 */
    uint64_t t_8e3c = (uint64_t)_getpid();  /* 0x100b98e3c */
    *(uint64_t *)(frame + 0x2d4) = (t_8e3c > 0x0 ? 1 : 0);  /* 0x100b98e48 */
    if ((t_8e3c > 0x0 ) goto L_100b98e60;  /* 0x100b98e5c */
    goto L_100b990c0;  /* 0x100b98e5c */
    uint64_t v8_8e9c = (0xfc9ac513 & ~ 0xb65d78f3) | (0xb65d78f3 & ~ 0xfc9ac513) ^ (0xfc9ac513 & ~ 0x10aeaed6) | (0x10aeaed6 & ~ 0xfc9ac513) | ~ (0xb65d78f3 | ~ 0x10aeaed6);  /* 0x100b98e9c */
    *(uint64_t *)(frame + 0x2c4) = ((v8_8e9c & ~ 0x93a1ded5) + 0x2b579da9 | 0xb1283957 < 0x431353b5 ? 1 : 0);  /* 0x100b98edc */
    if (((v8_8e9c & ~ 0x93a1ded5) + 0x2b579da9 | 0xb1283957 < 0x431353b5 ) goto L_100b98f00;  /* 0x100b98efc */
    goto L_100b98f10;  /* 0x100b98efc */
    uint64_t t_8f08 = (uint64_t)_kill(t_8e3c, 0x9, a2);  /* 0x100b98f08 */
    /* 0x100b98f24: umull x8, w8, w9 */
    uint64_t t_8f5c = (uint64_t)_kill(t_8e3c, 0x9, a2);  /* 0x100b98f5c */
    *(uint64_t *)(frame + 0x2b4) = 0x0;  /* 0x100b98f74 */
    goto L_100b98f88;  /* dispatch[0] */  /* 0x100b98f84 */
    uint64_t v8_8fc4 = (0x228afe83 & ~ 0x8a0d16b0) | (0x8a0d16b0 & ~ 0x228afe83) ^ (0x228afe83 & ~ 0x80524ff9) | (0x80524ff9 & ~ 0x228afe83) | ~ (0x8a0d16b0 | ~ 0x80524ff9);  /* 0x100b98fc4 */
    uint64_t v8_9014 = ((v8_8fc4 & ~ (0x7342182e ^ v8_8fc4)) | 0x319cce5f madd (v8_8fc4 & ~ (0x7342182e ^ v8_8fc4)) & 0x319cce5f | 0x17cc110d < 0xfdf83eea ? 1 : 0);  /* 0x100b99014 */
    *(uint64_t *)(frame + 0x294) = v8_9014;  /* 0x100b99018 */
    uint64_t v8_9090 = (0xf34f0724 & ~ (*(uint32_t *)(frame + 0x0) + 0xfffffffec17c14ec) | 0x201c65f5) | (*(uint32_t *)(frame + 0x0) + 0xfffffffec17c14ec) | 0x201c65f5 & ~ 0xf34f0724;  /* 0x100b99090 */
    uint64_t v8_90a0 = (v8_9090 ^ (0xf34f0724 & ~ 0x5abf15b9) | (0x5abf15b9 & ~ 0xf34f0724)) | ~ (*(uint32_t *)(frame + 0x0) + 0xfffffffec17c14ec) | 0x201c65f5 | ~ 0x5abf15b9;  /* 0x100b990a0 */
    *(uint64_t *)(frame + 0x284) = (v8_90a0 > 0x6ed151ed ? 1 : 0);  /* 0x100b990ac */
    if ((v8_90a0 > 0x6ed151ed ) goto L_100b990c0;  /* 0x100b990bc */
    goto L_100b99064;  /* 0x100b990bc */
    *(uint64_t *)(0x101c6b000) = *(uint32_t *)(frame + 0x8);  /* 0x100b990c4 */
    uint64_t v8_90f8 = (0x1eb0c81f & ~ 0xfeb8e967 - 0x1eb0c81f + 0xe0082178) & 0xe18c0000 + (0x1eb0c81f & ~ 0xfeb8e967 - 0x1eb0c81f + 0xe0082178) | 0xe18c0000;  /* 0x100b990f8 */
    *(uint64_t *)(frame + 0x244) = ((v8_90f8 + (*(uint32_t *)(frame + 0x4))) > 0xabfa0000 ? 1 : 0);  /* 0x100b99114 */
    *(uint64_t *)(frame + 0x234) = *(uint32_t *)(frame + 0x8);  /* 0x100b9911c */
    goto *(0x80081cf800b99140);  /* unresolved indirect jump */  /* 0x100b9912c */
    _nanosleep(0x101c6b000, 0x101c6b000, 0x201c65f5);  /* 0x100b99138 */
    goto L_100b991bc;  /* 0x100b9913c */
L_100b99140:;
    /* 0x100b99188: umull x9, w8, w9 */
    uint64_t v8_91a4 = (0x45490000 == (0xdcb0000 >> (*(uint32_t *)(frame + 0x8))) + (0xdcb0000 >> (*(uint32_t *)(frame + 0x8)) - 0x65664a91feffe27b) ? 1 : 0);  /* 0x100b991a4 */
    *(uint64_t *)(frame + 0x214) = v8_91a4;  /* 0x100b991a8 */
    goto *(dispatch_101d39cc8[v8_91a4]);  /* table 101d39cc8, 64 entries; first: 0x100b991bc, 0x100b99130, 0x100b99234, 0x100b99130, 0x100b99268, 0x100b99268 ... */  /* 0x100b991b8 */
L_100b991bc:;
    /* 0x100b991fc: umull x8, w8, w9 */
    _nanosleep(0x101c6b000, 0x101c6b000, 0x201c65f5);  /* 0x100b9921c */
    *(uint64_t *)(frame + 0x204) = ((0x6c29f6c46980000 >> (*(uint32_t *)(frame + 0x8))) == 0xb9480000 ? 1 : 0);  /* 0x100b99220 */
    if (((0x6c29f6c46980000 >> (*(uint32_t *)(frame + 0x8))) == 0xb9480000 ) goto L_100b99130;  /* 0x100b99230 */
    goto L_100b99234;  /* 0x100b99230 */
    *(uint64_t *)(frame + 0x1e4) = 0;  /* 0x100b99234 */
    goto *(0x80081cf800b99268);  /* unresolved indirect jump */  /* 0x100b99264 */
    /* 0x100b99278: umull x8, w8, w14 */
    uint64_t v8_9288 = (0x120a3d524 >> (*(uint32_t *)(frame + 0x8))) >> (*(uint32_t *)(frame + 0x8)) + w25 - (w25 & (0x120a3d524 >> (*(uint32_t *)(frame + 0x8))) >> (*(uint32_t *)(frame + 0x8)));  /* 0x100b99288 */
    *(uint64_t *)(frame + 0x1d4) = ((v8_9288 | w21) madd (v8_9288 & w21) == 0x78e00000 ? 1 : 0);  /* 0x100b992ac */
    if (((v8_9288 | w21) madd (v8_9288 & w21) == 0x78e00000 ) goto L_100b99268;  /* 0x100b992bc */
    goto L_100b992c0;  /* 0x100b992bc */
    uint64_t v8_92f4 = (0xdb77de20 / 0x9ed98c65) & ~ 0xb3b80000 << (*(uint32_t *)(frame + 0x8)) - (0xdb77de20 / 0x9ed98c65) ^ 0xb3b80000 * 0x61350000;  /* 0x100b992f4 */
    /* 0x100b99300: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b4) = ((v8_92f4 >> (*(uint32_t *)(frame + 0x8))) != 0x7bdc0000 ? 1 : 0);  /* 0x100b99318 */
    /* 0x100b99360: umull x8, w8, w15 */
    uint64_t v8_936c = ((0x81800c39 | ~ 0xe153ab57) | ~ (0xe153ab57 | ~ 0x81800c39) | 0xff800000 + 0x9c060000 >> (*(uint32_t *)(frame + 0x8)) < 0x95490000 ? 1 : 0);  /* 0x100b9936c */
    *(uint64_t *)(frame + 0x1a4) = v8_936c;  /* 0x100b99370 */
    goto *(dispatch_101d39d18[v8_936c]);  /* table 101d39d18, 64 entries; first: 0x100b99340, 0x100b99384, 0x100b99508, 0x100b993a0, 0x100b993d4, 0x100b993d4 ... */  /* 0x100b99380 */
    *(uint64_t *)(frame + 0x194) = (0 == (*(uint32_t *)(frame + 0x8)) ? 1 : 0);  /* 0x100b9938c */
    if ((0 == (*(uint32_t *)(frame + 0x8)) ) goto L_100b993a0;  /* 0x100b9939c */
    goto L_100b99508;  /* 0x100b9939c */
    uint64_t t_93a0 = (uint64_t)___error(0, 0x101c6b000, 0x201c65f5);  /* 0x100b993a0 */
    *(uint64_t *)(frame + 0x174) = 0;  /* 0x100b993a8 */
    goto *(0x80081cf800b993d4);  /* unresolved indirect jump */  /* 0x100b993d0 */
    uint64_t v10_93fc = (w28 & ~ (0x5f44926a / 0x774e8270)) | (0x5f44926a / 0x774e8270) & ~ w28 ^ (w28 & ~ 0x18d5c6ef) | (0x18d5c6ef & ~ w28) & ~ w26;  /* 0x100b993fc */
    uint64_t v11_9400 = (w28 & ~ (0x5f44926a / 0x774e8270)) | (0x5f44926a / 0x774e8270) & ~ w28 ^ (w28 & ~ 0x18d5c6ef) | (0x18d5c6ef & ~ w28) | ~ w26;  /* 0x100b99400 */
    uint64_t v11_940c = (w28 & ~ (0x5f44926a / 0x774e8270)) | (0x5f44926a / 0x774e8270) & ~ w28 ^ (w28 & ~ 0x18d5c6ef) | (0x18d5c6ef & ~ w28) & w26;  /* 0x100b9940c */
    uint64_t v9_9410 = (w28 & ~ (0x5f44926a / 0x774e8270)) | (0x5f44926a / 0x774e8270) & ~ w28 ^ (w28 & ~ 0x18d5c6ef) | (0x18d5c6ef & ~ w28) | w26;  /* 0x100b99410 */
    *(uint64_t *)(frame + 0x164) = ((v9_9410 madd v11_940c) + (0x6c1c0000 | ~ (v9_9410 madd v11_940c)) + (*(uint32_t *)(frame + 0x8)) < 0x836d0000 ? 1 : 0);  /* 0x100b9942c */
    uint64_t v9_9434 = dispatch_table_101d39d48[((v9_9410 madd v11_940c) + (0x6c1c0000 | ~ (v9_9410 madd v11_940c)) + (*(uint32_t *)(frame + 0x8)) < 0x836d0000 ? 1 : 0)];  /* 0x100b99434 */
    goto *(v9_9434);  /* unresolved indirect jump */  /* 0x100b9943c */
    *(uint64_t *)(frame + 0x144) = ((0x8469785e | ~ 0xc7ba8bb8 + 0xc7ba8bb8) + (*(uint32_t *)(frame + 0x8)) & 0x41d00000 * 0xa10d0000 > 0x92370000 ? 1 : 0);  /* 0x100b99484 */
    uint64_t v9_94cc = (0xe2f54d74 & ~ (0x3058d7d6 & ~ 0xda85c648 + 0xffffffff973aee62) + 0xbac70000) | (0x3058d7d6 & ~ 0xda85c648 + 0xffffffff973aee62) + 0xbac70000 & ~ 0xe2f54d74;  /* 0x100b994cc */
    *(uint64_t *)(frame + 0x134) = (v9_94cc < 0x2b530000 ? 1 : 0);  /* 0x100b994d8 */
    if ((v9_94cc < 0x2b530000 ) goto L_100b994a8;  /* 0x100b994e8 */
    goto L_100b994ec;  /* 0x100b994e8 */
    *(uint64_t *)(frame + 0x124) = ((*(uint32_t *)(t_93a0)) == (*(uint32_t *)(frame + 0x8)) ? 1 : 0);  /* 0x100b994f4 */
    if (((*(uint32_t *)(t_93a0)) == (*(uint32_t *)(frame + 0x8)) ) goto L_100b99140;  /* 0x100b99504 */
    goto L_100b99508;  /* 0x100b99504 */
    *(uint64_t *)(frame + 0x114) = ((0x6350000 & ~ (0xa53e71273ffa7d6f & ~ 0x59060000)) > 0x473a0000 ? 1 : 0);  /* 0x100b99568 */
    /* 0x100b995a0: umull x9, w8, w13 */
    uint64_t v8_95b4 = (0x926d0000 | ~ (0x634b13ad >> (*(uint32_t *)(frame + 0x8))) + (0x634b13ad >> (*(uint32_t *)(frame + 0x8)) - 0xd6658434)) + (0x634b13ad >> (*(uint32_t *)(frame + 0x8))) + (0x634b13ad >> (*(uint32_t *)(frame + 0x8)) - 0xd6658434);  /* 0x100b995b4 */
    *(uint64_t *)(frame + 0x104) = ((v8_95b4 madd 0x9f550000) < 0x90530000 ? 1 : 0);  /* 0x100b995c4 */
    if (((v8_95b4 madd 0x9f550000) < 0x90530000 ) goto L_100b98d3c;  /* 0x100b995d4 */
    goto L_100b99594;  /* 0x100b995d4 */
    /* 0x100b99604: umull x10, w10, w11 */
    uint64_t v10_960c = (0x40340110 >> (*(uint32_t *)(frame + 0x8))) - (dispatch_table_101d39d98[((v8_95b4 madd 0x9f550000) < 0x90530000 ? 1 : 0)]);  /* 0x100b9960c */
    uint64_t v10_9630 = ((v10_960c + (dispatch_table_101d39d98[((v8_95b4 madd 0x9f550000) < 0x90530000 ? 1 : 0)] + 0x101d39d98) + 0x2c190000) < 0x197f0000 ? 1 : 0);  /* 0x100b99630 */
    uint64_t v12_963c = (sp - (*(uint32_t *)(frame + 0x8))) - (*(uint32_t *)(frame + 0x8)) - (*(uint32_t *)(frame + 0x8)) - (*(uint32_t *)(frame + 0x8));  /* 0x100b9963c */
    *(uint64_t *)(frame + 0x354) = v10_9630;  /* 0x100b99644 */
    goto *(dispatch_101d39c28[v10_9630]);  /* table 101d39c28, 64 entries; first: 0x100b99658, 0x100b995d8, 0x100b98db4, 0x100b98dc0, 0x100b98dc0, 0x100b98e3c ... */  /* 0x100b99654 */
    *(uint64_t *)(frame + 0x20) = v12_963c;  /* 0x100b99658 */
    /* 0x100b996a4: svc #0x80 */
    /* 0x100b996ac: svc #0x80 */
    if ((*(uint32_t *)(frame + 0x8)) <= (*(uint32_t *)(frame + 0x8))) goto L_100b996c8;  /* 0x100b996b4 */
L_100b996b8:;
    /* 0x100b996c4: svc #0x80 */
L_100b996c8:;
    *(uint64_t *)((sp - (*(uint32_t *)(frame + 0x8))) - (*(uint32_t *)(frame + 0x8)) - (*(uint32_t *)(frame + 0x8))) = *(uint32_t *)(frame + 0x8) + 0x100b99000;  /* 0x100b996d8 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(*(uint32_t *)(frame + 0x8) + 0x1018eb000);  /* 0x100b996e8 */
    *(uint64_t *)(frame + 0x4) = 0x1f2350000;  /* 0x100b996f8 */
    *(uint64_t *)(frame + 0x0) = 0x14ac60000;  /* 0x100b99708 */
    goto L_100b98d3c;  /* 0x100b99710 */
}

// ---- 0x100b99714..0x100b9a3a8 (805 insns) ----
uint64_t sub_100b99714(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x370];
    uint64_t t_a0d0;
    uint64_t t_a130;
    uint64_t v10_9b1c;
    uint64_t v8_9b34;
    uint64_t v8_9c0c;
    uint64_t v8_9c58;
    uint64_t v8_9e2c;
    uint64_t v8_a020;
    uint64_t v8_a108;
    uint64_t v8_a244;
L_100b99714:;
    *(uint64_t *)(frame + 0x370) = 0x101d39da8;  /* 0x100b99748 */
    *(uint64_t *)(frame + 0x36c) = 0x0;  /* 0x100b997a0 */
    *(uint64_t *)(frame + 0x360) = 0x101d39db8;  /* 0x100b997ac */
    *(uint64_t *)(frame + 0x350) = 0x101c73840;  /* 0x100b997b8 */
    *(uint64_t *)(frame + 0x34c) = 0xb208;  /* 0x100b997c0 */
    *(uint64_t *)(frame + 0x340) = 0x101c73840;  /* 0x100b997c4 */
    *(uint64_t *)(frame + 0x33c) = 0xb209;  /* 0x100b997cc */
    *(uint64_t *)(frame + 0x330) = 0x101c73840;  /* 0x100b997d0 */
    *(uint64_t *)(frame + 0x32c) = 0xb20a;  /* 0x100b997d8 */
    *(uint64_t *)(frame + 0x320) = 0x101c73840;  /* 0x100b997dc */
    *(uint64_t *)(frame + 0x31c) = 0xb20b;  /* 0x100b997e4 */
    *(uint64_t *)(frame + 0x310) = 0x101d39dc8;  /* 0x100b997f0 */
    *(uint64_t *)(frame + 0x300) = 0x101d39dd8;  /* 0x100b997fc */
    *(uint64_t *)(frame + 0x2f0) = 0x101c73840;  /* 0x100b99810 */
    *(uint64_t *)(frame + 0x2ec) = 0xb20e;  /* 0x100b99818 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d39de8;  /* 0x100b99824 */
    *(uint64_t *)(frame + 0x2d0) = 0x101d39df8;  /* 0x100b99830 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100b99834 */
    *(uint64_t *)(frame + 0x2bc) = 0xb211;  /* 0x100b99844 */
    *(uint64_t *)(frame + 0x2b0) = 0x101c73840;  /* 0x100b99848 */
    *(uint64_t *)(frame + 0x2ac) = 0xb212;  /* 0x100b99850 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d39e08;  /* 0x100b9985c */
    *(uint64_t *)(frame + 0x290) = 0x101d39e18;  /* 0x100b99868 */
    *(uint64_t *)(frame + 0x280) = 0x101d39e28;  /* 0x100b99874 */
    *(uint64_t *)(frame + 0x270) = 0x101d39e38;  /* 0x100b99880 */
    *(uint64_t *)(frame + 0x260) = 0x101d39e48;  /* 0x100b9988c */
    *(uint64_t *)(frame + 0x250) = 0x101c73840;  /* 0x100b99890 */
    *(uint64_t *)(frame + 0x24c) = 0xb218;  /* 0x100b99898 */
    *(uint64_t *)(frame + 0x240) = 0x101d39e58;  /* 0x100b998a4 */
    *(uint64_t *)(frame + 0x230) = 0x101d39e68;  /* 0x100b998b0 */
    *(uint64_t *)(frame + 0x220) = 0x101c73840;  /* 0x100b998bc */
    *(uint64_t *)(frame + 0x21c) = 0xb21b;  /* 0x100b998c4 */
    *(uint64_t *)(frame + 0x210) = 0x101d39e78;  /* 0x100b998d0 */
    *(uint64_t *)(frame + 0x200) = 0x101d39e88;  /* 0x100b998dc */
    *(uint64_t *)(frame + 0x1f0) = 0x101d39e98;  /* 0x100b998e8 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c73840;  /* 0x100b998f4 */
    *(uint64_t *)(frame + 0x1dc) = 0xb21f;  /* 0x100b99904 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100b99908 */
    *(uint64_t *)(frame + 0x1cc) = 0xb220;  /* 0x100b99910 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d39ea8;  /* 0x100b9991c */
    *(uint64_t *)(frame + 0x1b0) = 0x101d39eb8;  /* 0x100b99928 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d39ec8;  /* 0x100b99934 */
    *(uint64_t *)(frame + 0x190) = 0x101d39ed8;  /* 0x100b99940 */
    *(uint64_t *)(frame + 0x180) = 0x101d39ee8;  /* 0x100b9994c */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100b99958 */
    *(uint64_t *)(frame + 0x16c) = 0xb226;  /* 0x100b99960 */
    *(uint64_t *)(frame + 0x160) = 0x101d39ef8;  /* 0x100b9996c */
    *(uint64_t *)(frame + 0x150) = 0x101d39f08;  /* 0x100b99978 */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100b9997c */
    *(uint64_t *)(frame + 0x13c) = 0xb229;  /* 0x100b99984 */
    *(uint64_t *)(frame + 0x130) = 0x101d39f18;  /* 0x100b99990 */
    *(uint64_t *)(frame + 0x120) = 0x101d39f28;  /* 0x100b9999c */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100b999a0 */
    *(uint64_t *)(frame + 0x10c) = 0xb22c;  /* 0x100b999a8 */
    *(uint64_t *)(frame + 0x100) = 0x101d39f38;  /* 0x100b999b4 */
    *(uint64_t *)(frame + 0xf0) = 0x101d39f48;  /* 0x100b999c0 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100b999c4 */
    *(uint64_t *)(frame + 0xdc) = 0xb209;  /* 0x100b999c8 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100b999cc */
    *(uint64_t *)(frame + 0xcc) = 0xb206;  /* 0x100b999d4 */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100b999d8 */
    *(uint64_t *)(frame + 0xbc) = 0xb20c;  /* 0x100b999e0 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100b999e4 */
    *(uint64_t *)(frame + 0xac) = 0xb20f;  /* 0x100b999ec */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100b999f0 */
    *(uint64_t *)(frame + 0x9c) = 0xb213;  /* 0x100b999f8 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100b999fc */
    *(uint64_t *)(frame + 0x8c) = 0xb216;  /* 0x100b99a04 */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100b99a08 */
    *(uint64_t *)(frame + 0x7c) = 0xb219;  /* 0x100b99a10 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100b99a14 */
    *(uint64_t *)(frame + 0x6c) = 0xb21c;  /* 0x100b99a1c */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100b99a20 */
    *(uint64_t *)(frame + 0x5c) = 0xb221;  /* 0x100b99a28 */
    *(uint64_t *)(frame + 0x50) = 0x101c73840;  /* 0x100b99a2c */
    *(uint64_t *)(frame + 0x4c) = 0xb224;  /* 0x100b99a34 */
    *(uint64_t *)(frame + 0x40) = 0x101c73840;  /* 0x100b99a38 */
    *(uint64_t *)(frame + 0x3c) = 0xb227;  /* 0x100b99a40 */
    *(uint64_t *)(frame + 0x30) = 0x101c73840;  /* 0x100b99a44 */
    *(uint64_t *)(frame + 0x2c) = 0xb22a;  /* 0x100b99a4c */
    *(uint64_t *)(frame + 0x20) = 0x101c73840;  /* 0x100b99a50 */
    *(uint64_t *)(frame + 0x1c) = 0xb22d;  /* 0x100b99a58 */
    goto L_100b99a6c;  /* dispatch[0] */  /* 0x100b99a60 */
    *(uint64_t *)(frame + 0x35c) = 0x0;  /* 0x100b99abc */
    goto L_100b99ad0;  /* dispatch[0] */  /* 0x100b99acc */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x100b99adc */
    uint64_t v10_9b1c = (0xb0dc0000 & ~ (0xd36a48bf / 0x673d58a7)) | (0xd36a48bf / 0x673d58a7) & ~ 0xb0dc0000 ^ (0xb0dc0000 & ~ 0x96630000) | (0x96630000 & ~ 0xb0dc0000);  /* 0x100b99b1c */
    /* 0x100b99b20: eon w8, w8, w9 */
    uint64_t v8_9b34 = (0xb0dc0000 & ~ (0xd36a48bf / 0x673d58a7)) | (0xd36a48bf / 0x673d58a7) & ~ 0xb0dc0000 & ~ 0x6f2a0000 | ~ (v10_9b1c | 0x6f2a0000);  /* 0x100b99b34 */
    *(uint64_t *)(frame + 0x30c) = ((0xa7570000 & ~ v8_9b34) == 0x1680000 ? 1 : 0);  /* 0x100b99b54 */
    *(uint64_t *)(frame + 0x2fc) = ((0x22640000 & ~ 0xe6450000 + 0xca10000) == 0x59890000 ? 1 : 0);  /* 0x100b99bac */
    if (((0x22640000 & ~ 0xe6450000 + 0xca10000) == 0x59890000 ) goto L_100b99b58;  /* 0x100b99bbc */
    goto L_100b99bc0;  /* 0x100b99bbc */
    uint64_t v8_9c0c = ((0xee424a9a / 0xe162aeb9) & 0xb4e20000 + (0xee424a9a / 0xe162aeb9) | 0xb4e20000 + 0x55490000 & 0xa6880000 > 0x8c990000 ? 1 : 0);  /* 0x100b99c0c */
    *(uint64_t *)(frame + 0x2dc) = v8_9c0c;  /* 0x100b99c10 */
    goto *(dispatch_101d39de8[v8_9c0c]);  /* table 101d39de8, 64 entries; first: 0x100b99c30, 0x100b99c24, 0x100b99ca0, 0x100b99c30, 0x100b99cd8, 0x100b99cd8 ... */  /* 0x100b99c20 */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, a2);  /* 0x100b99c2c */
    uint64_t v8_9c58 = (0x83aa67d3 | ~ 0xf588f14b) | ~ (0xf588f14b | ~ 0x83aa67d3) & ~ 0x7da44da3 - (0x7da44da3 & ~ (0x83aa67d3 | ~ 0xf588f14b) | ~ (0xf588f14b | ~ 0x83aa67d3));  /* 0x100b99c58 */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, a2);  /* 0x100b99c88 */
    *(uint64_t *)(frame + 0x2cc) = ((v8_9c58 & ~ (0xf4a6896a ^ v8_9c58)) | 0x4d170000 < 0x6a460000 ? 1 : 0);  /* 0x100b99c8c */
    if (((v8_9c58 & ~ (0xf4a6896a ^ v8_9c58)) | 0x4d170000 < 0x6a460000 ) goto L_100b99c30;  /* 0x100b99c9c */
    goto L_100b99ca0;  /* 0x100b99c9c */
    *(uint64_t *)(frame + 0x29c) = ((0x363226a / 0x84c660d4) ^ 0x0 | 0xb6db0000 != 0x945e0000 ? 1 : 0);  /* 0x100b99cd4 */
    /* 0x100b99d10: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x28c) = ((0x7c63d5ff | ~ 0x49b69b1e) & ~ (0x7c63d5ff & ~ 0x49b69b1e) >> 0x0 > 0x30c60000 ? 1 : 0);  /* 0x100b99d28 */
    if (((0x7c63d5ff | ~ 0x49b69b1e) & ~ (0x7c63d5ff & ~ 0x49b69b1e) >> 0x0 > 0x30c60000 ) goto L_100b99cd8;  /* 0x100b99d38 */
    goto L_100b99d3c;  /* 0x100b99d38 */
    *(uint64_t *)(frame + 0x27c) = (0 == 0x0 ? 1 : 0);  /* 0x100b99d44 */
    if ((0 == 0x0 ) goto L_100b99d58;  /* 0x100b99d54 */
    goto L_100b99f88;  /* 0x100b99d54 */
    /* 0x100b99d94: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x26c) = 0x1;  /* 0x100b99db4 */
    goto L_100b99dcc;  /* dispatch[1] */  /* 0x100b99dc4 */
    ___error(0, (frame + 0x0) - 0x10, a2);  /* 0x100b99dc8 */
    /* 0x100b99e00: umull x9, w8, w9 */
    ___error(0, (frame + 0x0) - 0x10, a2);  /* 0x100b99e20 */
    *(uint64_t *)(frame + 0x25c) = (0xf6fd0000 == (0xa7b73cdc / 0x607f0896) | 0x6e5e0000 ^ 0x8580000 - 0xcf80000 + 0xcf80000 ? 1 : 0);  /* 0x100b99e24 */
    uint64_t v8_9e2c = dispatch_table_101d39e48[(0xf6fd0000 == (0xa7b73cdc / 0x607f0896) | 0x6e5e0000 ^ 0x8580000 - 0xcf80000 + 0xcf80000 ? 1 : 0)];  /* 0x100b99e2c */
    goto *(v8_9e2c);  /* unresolved indirect jump */  /* 0x100b99e34 */
    *(uint64_t *)(frame + 0x23c) = ((0xe8dea67f & ~ 0xe054a64a) - 0x5250000 madd 0xee260000 > 0x96f40000 ? 1 : 0);  /* 0x100b99e84 */
    if (((0xe8dea67f & ~ 0xe054a64a) - 0x5250000 madd 0xee260000 > 0x96f40000 ) goto L_100b99e98;  /* 0x100b99e94 */
    goto L_100b99e98;  /* 0x100b99e94 */
    *(uint64_t *)(frame + 0x22c) = 0x1;  /* 0x100b99ef0 */
    goto L_100b99f04;  /* dispatch[1] */  /* 0x100b99f00 */
    /* 0x100b99f38: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20c) = 0x0;  /* 0x100b99f50 */
    *(uint64_t *)(frame + 0x1fc) = 0x0;  /* 0x100b99f58 */
    goto *(0x800875ff00b99f6c);  /* unresolved indirect jump */  /* 0x100b99f68 */
    *(uint64_t *)(frame + 0x1ec) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x100b99f74 */
    if (((*(uint32_t *)(0)) == 0x0 ) goto L_100b99bc0;  /* 0x100b99f84 */
    goto L_100b99f88;  /* 0x100b99f84 */
    _getpid();  /* 0x100b99f88 */
    *(uint64_t *)(frame + 0x1bc) = 0x1;  /* 0x100b99fdc */
    uint64_t v8_a020 = (0x795e0000 & ~ (0x3ea20992 & ~ 0x126c02c2c - 0x3ea20992 + 0x1186225be) & 0x33740000) | (0x3ea20992 & ~ 0x126c02c2c - 0x3ea20992 + 0x1186225be) & 0x33740000 & ~ 0x795e0000;  /* 0x100b9a020 */
    *(uint64_t *)(frame + 0x1ac) = (v8_a020 > 0x8f2f0000 ? 1 : 0);  /* 0x100b9a034 */
    if ((v8_a020 > 0x8f2f0000 ) goto L_100b99fe8;  /* 0x100b9a044 */
    goto L_100b9a048;  /* 0x100b9a044 */
    *(uint64_t *)(frame + 0x19c) = (0 > 0x0 ? 1 : 0);  /* 0x100b9a050 */
    if ((0 > 0x0 ) goto L_100b9a064;  /* 0x100b9a060 */
    goto L_100b9a208;  /* 0x100b9a060 */
    /* 0x100b9a080: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x18c) = ((0x25e6897c6f500000 & ~ 0x25e6897c05b80000) < 0xd34e0000 ? 1 : 0);  /* 0x100b9a0b4 */
    if (((0x25e6897c6f500000 & ~ 0x25e6897c05b80000) < 0xd34e0000 ) goto L_100b9a0d8;  /* 0x100b9a0c4 */
    goto L_100b9a0c8;  /* 0x100b9a0c4 */
    uint64_t t_a0d0 = (uint64_t)_kill(0, 0x0, a2);  /* 0x100b9a0d0 */
    uint64_t v8_a108 = (0xe909ec0e & ~ 0xb300a6ba - 0xe909ec0e + 0x5a094ab4) + 0x82b70000 - (0xe909ec0e & ~ 0xb300a6ba - 0xe909ec0e + 0x5a094ab4) & 0x82b70000;  /* 0x100b9a108 */
    uint64_t t_a130 = (uint64_t)_kill(0, 0x0, a2);  /* 0x100b9a130 */
    *(uint64_t *)(frame + 0x17c) = ((v8_a108 | 0xf6bf0000) != 0x467b0000 ? 1 : 0);  /* 0x100b9a138 */
    if (((v8_a108 | 0xf6bf0000) != 0x467b0000 ) goto L_100b9a14c;  /* 0x100b9a148 */
    goto L_100b9a0c8;  /* 0x100b9a148 */
    *(uint64_t *)(frame + 0x15c) = 0x0;  /* 0x100b9a190 */
    *(uint64_t *)(frame + 0x14c) = ((0xb9f9dfff | ~ 0xa5870000) - 0xf1790000 ^ 0x81a00000 > 0xcd740000 ? 1 : 0);  /* 0x100b9a1f4 */
    if (((0xb9f9dfff | ~ 0xa5870000) - 0xf1790000 ^ 0x81a00000 > 0xcd740000 ) goto L_100b9a1ac;  /* 0x100b9a204 */
    goto L_100b9a208;  /* 0x100b9a204 */
    uint64_t v8_a244 = (0x39610000 & ~ 0x2e8e47a0) | (0x2e8e47a0 & ~ 0x39610000) ^ (0x39610000 & ~ 0xd53d637d) | (0xd53d637d & ~ 0x39610000) | ~ (0x2e8e47a0 | ~ 0xd53d637d);  /* 0x100b9a244 */
    /* 0x100b9a268: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x12c) = (0x98ba0000 < (v8_a244 + 0x5c520000) | 0x8e740000 - 0x17000000 + 0x17000000 ? 1 : 0);  /* 0x100b9a288 */
    /* 0x100b9a2cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x11c) = ((0x387b0000 | ~ 0x8d2bebe2 + 0x8d2bebe2) + 0x0 >> 0x0 >> 0x0 < 0x3eea0000 ? 1 : 0);  /* 0x100b9a2e4 */
    if (((0x387b0000 | ~ 0x8d2bebe2 + 0x8d2bebe2) + 0x0 >> 0x0 >> 0x0 < 0x3eea0000 ) goto L_100b9a2f8;  /* 0x100b9a2f4 */
    goto L_100b9a294;  /* 0x100b9a2f4 */
    /* 0x100b9a314: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfc) = 0x0;  /* 0x100b9a338 */
    *(uint64_t *)(frame + 0xec) = 0x0;  /* 0x100b9a394 */
    goto L_100b99ad0;  /* dispatch[0] */  /* 0x100b9a3a4 */
}

// ---- 0x100b9a3a8..0x100b9ba44 (1447 insns) ----
uint64_t sub_100b9a3a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7c0];
    uint64_t r_a7f8;
    uint64_t r_a85c;
    uint64_t r_b034;
    uint64_t r_b048;
    uint64_t r_b328;
    uint64_t t_a880;
    uint64_t v10_b3fc;
    uint64_t v10_b838;
    uint64_t v11_a954;
    uint64_t v11_a974;
    uint64_t v11_a9fc;
    uint64_t v11_aee4;
    uint64_t v11_b924;
    uint64_t v12_b82c;
    uint64_t v13_b918;
    uint64_t v14_aa74;
    uint64_t v15_af40;
    uint64_t v15_b9a8;
    uint64_t v26_a850;
    uint64_t v8_b7b0;
    uint64_t v9_ac94;
    uint64_t v9_acd4;
    uint64_t v9_b484;
L_100b9a3a8:;
    *(uint64_t *)(frame + 0x4b4) = 0x101c73840;  /* 0x100b9a3d8 */
    *(uint64_t *)(frame + 0x4b0) = 0xb23b;  /* 0x100b9a3e0 */
    *(uint64_t *)(frame + 0x4a4) = 0x101d39f58;  /* 0x100b9a3fc */
    *(uint64_t *)(frame + 0x494) = 0x101d39f68;  /* 0x100b9a408 */
    *(uint64_t *)(frame + 0x484) = 0x101c73840;  /* 0x100b9a40c */
    *(uint64_t *)(frame + 0x480) = 0xb23e;  /* 0x100b9a414 */
    *(uint64_t *)(frame + 0x474) = 0x101d39f78;  /* 0x100b9a420 */
    *(uint64_t *)(frame + 0x464) = 0x101d39f88;  /* 0x100b9a42c */
    *(uint64_t *)(frame + 0x454) = 0x101c73840;  /* 0x100b9a430 */
    *(uint64_t *)(frame + 0x450) = 0xb242;  /* 0x100b9a438 */
    *(uint64_t *)(frame + 0x444) = 0x101d39f98;  /* 0x100b9a444 */
    *(uint64_t *)(frame + 0x434) = 0x101d39fa8;  /* 0x100b9a450 */
    *(uint64_t *)(frame + 0x424) = 0x101d39fb8;  /* 0x100b9a45c */
    *(uint64_t *)(frame + 0x414) = 0x101d39fc8;  /* 0x100b9a468 */
    *(uint64_t *)(frame + 0x404) = 0x101c73840;  /* 0x100b9a46c */
    *(uint64_t *)(frame + 0x400) = 0xb248;  /* 0x100b9a474 */
    *(uint64_t *)(frame + 0x3f4) = 0x101d39fd8;  /* 0x100b9a480 */
    *(uint64_t *)(frame + 0x3e4) = 0x101d39fe8;  /* 0x100b9a48c */
    *(uint64_t *)(frame + 0x3d4) = 0x101d39ff8;  /* 0x100b9a498 */
    *(uint64_t *)(frame + 0x3c4) = 0x101d3a008;  /* 0x100b9a4a4 */
    *(uint64_t *)(frame + 0x3b4) = 0x101c73840;  /* 0x100b9a4a8 */
    *(uint64_t *)(frame + 0x3b0) = 0xb24e;  /* 0x100b9a4b0 */
    *(uint64_t *)(frame + 0x3a4) = 0x101d3a018;  /* 0x100b9a4bc */
    *(uint64_t *)(frame + 0x394) = 0x101d3a028;  /* 0x100b9a4c8 */
    *(uint64_t *)(frame + 0x384) = 0x101c73840;  /* 0x100b9a4cc */
    *(uint64_t *)(frame + 0x380) = 0xb252;  /* 0x100b9a4d4 */
    *(uint64_t *)(frame + 0x374) = 0x101d3a038;  /* 0x100b9a4e0 */
    *(uint64_t *)(frame + 0x364) = 0x101d3a048;  /* 0x100b9a4ec */
    *(uint64_t *)(frame + 0x354) = 0x101c73840;  /* 0x100b9a4f0 */
    *(uint64_t *)(frame + 0x350) = 0xb256;  /* 0x100b9a4f8 */
    *(uint64_t *)(frame + 0x344) = 0x101d3a058;  /* 0x100b9a504 */
    *(uint64_t *)(frame + 0x334) = 0x101d3a068;  /* 0x100b9a510 */
    *(uint64_t *)(frame + 0x324) = 0x101c73840;  /* 0x100b9a514 */
    *(uint64_t *)(frame + 0x320) = 0xb25a;  /* 0x100b9a51c */
    *(uint64_t *)(frame + 0x314) = 0x101c73840;  /* 0x100b9a520 */
    *(uint64_t *)(frame + 0x310) = 0xb25c;  /* 0x100b9a528 */
    *(uint64_t *)(frame + 0x304) = 0x101c73840;  /* 0x100b9a52c */
    *(uint64_t *)(frame + 0x300) = 0xb25e;  /* 0x100b9a534 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d3a078;  /* 0x100b9a540 */
    *(uint64_t *)(frame + 0x2e4) = 0x101d3a088;  /* 0x100b9a54c */
    *(uint64_t *)(frame + 0x2d4) = 0x101c73840;  /* 0x100b9a550 */
    *(uint64_t *)(frame + 0x2d0) = 0xb27e;  /* 0x100b9a558 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d3a098;  /* 0x100b9a564 */
    *(uint64_t *)(frame + 0x2b4) = 0x101d3a0a8;  /* 0x100b9a570 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c73840;  /* 0x100b9a574 */
    *(uint64_t *)(frame + 0x2a0) = 0xb264;  /* 0x100b9a57c */
    *(uint64_t *)(frame + 0x294) = 0x101d3a0b8;  /* 0x100b9a588 */
    *(uint64_t *)(frame + 0x284) = 0x101d3a0c8;  /* 0x100b9a594 */
    *(uint64_t *)(frame + 0x274) = 0x101c73840;  /* 0x100b9a598 */
    *(uint64_t *)(frame + 0x270) = 0xb267;  /* 0x100b9a5a0 */
    *(uint64_t *)(frame + 0x264) = 0x101d3a0d8;  /* 0x100b9a5ac */
    *(uint64_t *)(frame + 0x254) = 0x101d3a0e8;  /* 0x100b9a5b8 */
    *(uint64_t *)(frame + 0x244) = 0x101d3a0f8;  /* 0x100b9a5c4 */
    *(uint64_t *)(frame + 0x234) = 0x101d3a108;  /* 0x100b9a5d0 */
    *(uint64_t *)(frame + 0x224) = 0x101c73840;  /* 0x100b9a5d4 */
    *(uint64_t *)(frame + 0x220) = 0xb26d;  /* 0x100b9a5dc */
    *(uint64_t *)(frame + 0x214) = 0x101d3a118;  /* 0x100b9a5e8 */
    *(uint64_t *)(frame + 0x204) = 0x101d3a128;  /* 0x100b9a5f4 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d3a138;  /* 0x100b9a600 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d3a148;  /* 0x100b9a60c */
    *(uint64_t *)(frame + 0x1d4) = 0x101c73840;  /* 0x100b9a610 */
    *(uint64_t *)(frame + 0x1d0) = 0xb273;  /* 0x100b9a618 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d3a158;  /* 0x100b9a624 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d3a168;  /* 0x100b9a630 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c73840;  /* 0x100b9a634 */
    *(uint64_t *)(frame + 0x1a0) = 0xb276;  /* 0x100b9a63c */
    *(uint64_t *)(frame + 0x194) = 0x101c73840;  /* 0x100b9a640 */
    *(uint64_t *)(frame + 0x190) = 0xb278;  /* 0x100b9a648 */
    *(uint64_t *)(frame + 0x184) = 0x101d3a178;  /* 0x100b9a654 */
    *(uint64_t *)(frame + 0x174) = 0x101d3a188;  /* 0x100b9a660 */
    *(uint64_t *)(frame + 0x164) = 0x101c73840;  /* 0x100b9a664 */
    *(uint64_t *)(frame + 0x160) = 0xb27b;  /* 0x100b9a66c */
    *(uint64_t *)(frame + 0x154) = 0x101d3a198;  /* 0x100b9a678 */
    *(uint64_t *)(frame + 0x144) = 0x101d3a1a8;  /* 0x100b9a684 */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100b9a688 */
    *(uint64_t *)(frame + 0x130) = 0xb27e;  /* 0x100b9a68c */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100b9a690 */
    *(uint64_t *)(frame + 0x120) = 0xb23c;  /* 0x100b9a698 */
    *(uint64_t *)(frame + 0x114) = 0x101c73840;  /* 0x100b9a69c */
    *(uint64_t *)(frame + 0x110) = 0xb240;  /* 0x100b9a6a4 */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100b9a6a8 */
    *(uint64_t *)(frame + 0x100) = 0xb243;  /* 0x100b9a6b0 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100b9a6b4 */
    *(uint64_t *)(frame + 0xf0) = 0xb246;  /* 0x100b9a6bc */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x100b9a6c0 */
    *(uint64_t *)(frame + 0xe0) = 0xb249;  /* 0x100b9a6c8 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100b9a6cc */
    *(uint64_t *)(frame + 0xd0) = 0xb24c;  /* 0x100b9a6d4 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100b9a6d8 */
    *(uint64_t *)(frame + 0xc0) = 0xb250;  /* 0x100b9a6e0 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100b9a6e4 */
    *(uint64_t *)(frame + 0xb0) = 0xb253;  /* 0x100b9a6ec */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100b9a6f0 */
    *(uint64_t *)(frame + 0xa0) = 0xb257;  /* 0x100b9a6f8 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100b9a6fc */
    *(uint64_t *)(frame + 0x90) = 0xb25f;  /* 0x100b9a704 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100b9a708 */
    *(uint64_t *)(frame + 0x80) = 0xb262;  /* 0x100b9a710 */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100b9a714 */
    *(uint64_t *)(frame + 0x70) = 0xb265;  /* 0x100b9a71c */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100b9a720 */
    *(uint64_t *)(frame + 0x60) = 0xb268;  /* 0x100b9a728 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100b9a72c */
    *(uint64_t *)(frame + 0x50) = 0xb26b;  /* 0x100b9a734 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100b9a738 */
    *(uint64_t *)(frame + 0x40) = 0xb26e;  /* 0x100b9a740 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100b9a744 */
    *(uint64_t *)(frame + 0x30) = 0xb271;  /* 0x100b9a74c */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100b9a750 */
    *(uint64_t *)(frame + 0x20) = 0xb274;  /* 0x100b9a758 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100b9a75c */
    *(uint64_t *)(frame + 0x10) = 0xb279;  /* 0x100b9a764 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100b9a768 */
    *(uint64_t *)(frame + 0x0) = 0xb27c;  /* 0x100b9a770 */
    *(uint64_t *)(frame + 0x4a0) = 0x0;  /* 0x100b9a7dc */
    goto L_100b9a804;  /* dispatch[0] */  /* 0x100b9a7ec */
    id r_a7f8 = objc_msgSend(x20, x21);  /* 0x100b9a7f8 */
    _objc_retainAutoreleasedReturnValue(r_a7f8);  /* 0x100b9a800 */
    /* 0x100b9a83c: umull x8, w8, w9 */
    uint64_t v26_a850 = ((0xffffffffdae9925a & ~ 0x741fea1e - 0xffffffff89e00a9e) + 0x2ef750ab - 0x31806cf3 - 0x2ef750ab >> 0x3c < 0x4cdce378 ? 1 : 0);  /* 0x100b9a850 */
    id r_a85c = objc_msgSend(x20, x21);  /* 0x100b9a85c */
    _objc_retainAutoreleasedReturnValue(r_a85c);  /* 0x100b9a864 */
    *(uint64_t *)(frame + 0x490) = v26_a850;  /* 0x100b9a868 */
    goto *(dispatch_101d39f68[v26_a850]);  /* table 101d39f68, 64 entries; first: 0x100b9a804, 0x100b9a87c, 0x100b9a924, 0x100b9a924, 0x100b9a99c, 0x100b9a924 ... */  /* 0x100b9a878 */
    uint64_t t_a880 = sub_100b73568(0, x21, a2, a3, a4, a5);  /* 0x100b9a880 */
    *(uint64_t *)(frame + 0x470) = 0x0;  /* 0x100b9a910 */
    goto L_100b9a924;  /* dispatch[0] */  /* 0x100b9a920 */
    uint64_t v11_a954 = (0xd2ff5f9f & ~ (0xf04376fc & ~ 0x33bfc673) << 0x1 - 0xc3fcb08f) | (0xf04376fc & ~ 0x33bfc673) << 0x1 - 0xc3fcb08f & ~ 0xd2ff5f9f;  /* 0x100b9a954 */
    uint64_t v11_a974 = (v11_a954 ^ (0xd2ff5f9f & ~ 0xc6789bb) | (0xc6789bb & ~ 0xd2ff5f9f)) & 0x931bcc5c ^ 0x94807bb3 + (v11_a954 ^ (0xd2ff5f9f & ~ 0xc6789bb) | (0xc6789bb & ~ 0xd2ff5f9f)) & 0x931bcc5c & 0x94807bb3;  /* 0x100b9a974 */
    *(uint64_t *)(frame + 0x460) = (v11_a974 > 0x351df65f ? 1 : 0);  /* 0x100b9a988 */
    if ((v11_a974 > 0x351df65f ) goto L_100b9a924;  /* 0x100b9a998 */
    goto L_100b9a99c;  /* 0x100b9a998 */
    uint64_t v11_a9fc = (0x9dcd2562 / 0x19a78287) | ~ 0x926b64a4 & ~ (0x9dcd2562 / 0x19a78287) & ~ 0x926b64a4 madd 0xd4b8dcc4 - 0xab312859 - 0x9f3b82ec;  /* 0x100b9a9fc */
    *(uint64_t *)(frame + 0x440) = (v11_a9fc < 0x897a3f32 ? 1 : 0);  /* 0x100b9aa14 */
    uint64_t v14_aa74 = ((0x762aff5ee5270c2 & ~ 0xf0e7d4d1) + 0xbdf59f7f - (0xbdf59f7f & ~ (0x762aff5ee5270c2 & ~ 0xf0e7d4d1)) < 0x68a120f1 ? 1 : 0);  /* 0x100b9aa74 */
    *(uint64_t *)(frame + 0x430) = v14_aa74;  /* 0x100b9aa78 */
    goto *(dispatch_101d39fa8[v14_aa74]);  /* table 101d39fa8, 64 entries; first: 0x100b9aa8c, 0x100b9aa30, 0x100b9ab04, 0x100b9ab04, 0x100b9ab04, 0x100b9ab60 ... */  /* 0x100b9aa88 */
    [0 setRequestCachePolicy:0x1];  /* 0x100b9aa94 */
    *(uint64_t *)(frame + 0x420) = ((0x9a5a7eca / 0x1a462184) * 0xaa0a086e & 0xd61a832e + 0xea288b3a > 0xdbd61105 ? 1 : 0);  /* 0x100b9aaf0 */
    if (((0x9a5a7eca / 0x1a462184) * 0xaa0a086e & 0xd61a832e + 0xea288b3a > 0xdbd61105 ) goto L_100b9ab04;  /* 0x100b9ab00 */
    goto L_100b9ab04;  /* 0x100b9ab00 */
    *(uint64_t *)(frame + 0x410) = 0x1;  /* 0x100b9ab4c */
    goto L_100b9ab60;  /* dispatch[1] */  /* 0x100b9ab5c */
    /* 0x100b9ab9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3f0) = ((0xe9a3bad8 / 0xc152bf43) & 0x7ff80 & 0xfffc00ff | 0xf7c3c615 >> 0x3e == 0x1c2cc54b ? 1 : 0);  /* 0x100b9abc0 */
    *(uint64_t *)(frame + 0x3e0) = 0x0;  /* 0x100b9abfc */
    goto L_100b9ac10;  /* dispatch[0] */  /* 0x100b9ac0c */
    /* 0x100b9ac10: fmov d0, #15.00000000 */
    [0 setTimeoutIntervalForRequest:0x1];  /* 0x100b9ac18 */
    *(uint64_t *)(frame + 0x3d0) = ((0x552a40fb | ~ 0xd95e28ca2579e4e) + 0xd95e28ca2579e4e + 0x1 | ~ 0x248ac303 < 0xf9fc558f ? 1 : 0);  /* 0x100b9ac8c */
    uint64_t v9_ac94 = dispatch_table_101d39ff8[((0x552a40fb | ~ 0xd95e28ca2579e4e) + 0xd95e28ca2579e4e + 0x1 | ~ 0x248ac303 < 0xf9fc558f ? 1 : 0)];  /* 0x100b9ac94 */
    goto *(v9_ac94);  /* unresolved indirect jump */  /* 0x100b9ac9c */
    uint64_t v9_acd4 = (0x6b5dd968 & ~ 0x1172552a) | (0x1172552a & ~ 0x6b5dd968) ^ (0x6b5dd968 & ~ 0xaa25541b) | (0xaa25541b & ~ 0x6b5dd968) | ~ (0x1172552a | ~ 0xaa25541b);  /* 0x100b9acd4 */
    /* 0x100b9acec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3c0) = ((v9_acd4 | 0x1e2a98a3) >> 0x3d * 0x5efe147d != 0x90744e5c ? 1 : 0);  /* 0x100b9ad10 */
    if (((v9_acd4 | 0x1e2a98a3) >> 0x3d * 0x5efe147d != 0x90744e5c ) goto L_100b9ad24;  /* 0x100b9ad20 */
    goto L_100b9aca0;  /* 0x100b9ad20 */
    /* 0x100b9ad2c: fmov d0, #20.00000000 */
    [0 setTimeoutIntervalForResource:0x1];  /* 0x100b9ad34 */
    /* 0x100b9ad84: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3a0) = ((0xe5075408 & ~ 0x25e97975) >> 0x3d * 0x82e161f < 0x71a98d4f ? 1 : 0);  /* 0x100b9ada8 */
    if (((0xe5075408 & ~ 0x25e97975) >> 0x3d * 0x82e161f < 0x71a98d4f ) goto L_100b9adbc;  /* 0x100b9adb8 */
    goto L_100b9adbc;  /* 0x100b9adb8 */
    /* 0x100b9ae0c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x390) = 0x1;  /* 0x100b9ae30 */
    goto L_100b9ae44;  /* dispatch[1] */  /* 0x100b9ae40 */
    uint64_t v11_aee4 = ((0x6a8c078f952d55 & ~ 0x6a8c074d5ac274) | 0x5e938dfa madd (0x6a8c078f952d55 & ~ 0x6a8c074d5ac274) & 0x5e938dfa > 0xf57346a1 ? 1 : 0);  /* 0x100b9aee4 */
    *(uint64_t *)(frame + 0x370) = v11_aee4;  /* 0x100b9aee8 */
    uint64_t v15_af40 = (0x3b175227 & ~ 0x7fd94f1c655c268) | (0x7fd94f1c655c268 & ~ 0x3b175227) ^ (0x3b175227 & ~ 0x83b28bd6) | (0x83b28bd6 & ~ 0x3b175227);  /* 0x100b9af40 */
    *(uint64_t *)(frame + 0x360) = ((v15_af40 - 0x15f29019) * 0xcea92307 < 0xe62885ed ? 1 : 0);  /* 0x100b9af54 */
    if (((v15_af40 - 0x15f29019) * 0xcea92307 < 0xe62885ed ) goto L_100b9af68;  /* 0x100b9af64 */
    goto L_100b9af04;  /* 0x100b9af64 */
    [0 setAllowsCellularAccess:0x1];  /* 0x100b9af70 */
    /* 0x100b9afbc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x340) = ((0xde8f2763 & ~ 0x59f07b6b) & 0xfd539a73 >> 0x3b != 0x8d164499 ? 1 : 0);  /* 0x100b9afd4 */
    *(uint64_t *)(frame + 0x330) = ((0x90020402 | ~ (0x98d66506 | ~ 0xb70a9e43) + 0x24dbb4a) * 0x981e08db != 0x4c6d771e ? 1 : 0);  /* 0x100b9b018 */
    if (((0x90020402 | ~ (0x98d66506 | ~ 0xb70a9e43) + 0x24dbb4a) * 0x981e08db != 0x4c6d771e ) goto L_100b9b02c;  /* 0x100b9b028 */
    goto L_100b9aff0;  /* 0x100b9b028 */
    id r_b034 = [0 setWaitsForConnectivity:0x1];  /* 0x100b9b034 */
    id r_b048 = [0 setAllowsExpensiveNetworkAccess:0x1];  /* 0x100b9b048 */
    [0 setAllowsConstrainedNetworkAccess:0x1];  /* 0x100b9b05c */
    /* 0x100b9b088: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2c0) = ((0x4ece3aa6 / 0x1e9f46a7) >> 0x1 >> 0x3e + 0xc559190b > 0x1a8b8015 ? 1 : 0);  /* 0x100b9b0b8 */
    if (((0x4ece3aa6 / 0x1e9f46a7) >> 0x1 >> 0x3e + 0xc559190b > 0x1a8b8015 ) goto L_100b9b0d8;  /* 0x100b9b0d4 */
    goto L_100b9b128;  /* 0x100b9b0d4 */
    *(uint64_t *)(frame + 0x2b0) = ((0x8b7a3057 | ~ 0xa3f70d29) ^ 0x3d575ce < 0xc0099b66 ? 1 : 0);  /* 0x100b9b114 */
    if (((0x8b7a3057 | ~ 0xa3f70d29) ^ 0x3d575ce < 0xc0099b66 ) goto L_100b9b128;  /* 0x100b9b124 */
    goto L_100b9b178;  /* 0x100b9b124 */
    *(uint64_t *)(frame + 0x2b0) = ((0x8b7a3057 | ~ 0xa3f70d29) ^ 0x3d575ce < 0xc0099b66 ? 1 : 0);  /* 0x100b9b164 */
    if (((0x8b7a3057 | ~ 0xa3f70d29) ^ 0x3d575ce < 0xc0099b66 ) goto L_100b9b128;  /* 0x100b9b174 */
    goto L_100b9b178;  /* 0x100b9b174 */
    /* 0x100b9b19c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x290) = 0x0;  /* 0x100b9b1c8 */
    goto L_100b9b1dc;  /* dispatch[0] */  /* 0x100b9b1d8 */
    *(uint64_t *)(frame + 0x280) = ((0x1cba41e6bceb6ffe & ~ 0x1cba41e63cea4bbe) < 0x403d02e9 ? 1 : 0);  /* 0x100b9b228 */
    if (((0x1cba41e6bceb6ffe & ~ 0x1cba41e63cea4bbe) < 0x403d02e9 ) goto L_100b9b23c;  /* 0x100b9b238 */
    goto L_100b9b1dc;  /* 0x100b9b238 */
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x100b9b2b0 */
    goto L_100b9b2c4;  /* dispatch[1] */  /* 0x100b9b2c0 */
    *(uint64_t *)(frame + 0x250) = ((0x2880100 & ~ 0x297d700b84492d70) | ~ 0xaa5b3ec0 == 0x4f09771f ? 1 : 0);  /* 0x100b9b30c */
    if (((0x2880100 & ~ 0x297d700b84492d70) | ~ 0xaa5b3ec0 == 0x4f09771f ) goto L_100b9b2c4;  /* 0x100b9b31c */
    goto L_100b9b320;  /* 0x100b9b31c */
    id r_b328 = [[Wg6nTp4rLs9cVm class] new:0x1];  /* 0x100b9b328 */
    /* 0x100b9b360: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x100b9b390 */
    goto L_100b9b3a4;  /* dispatch[0] */  /* 0x100b9b3a0 */
    /* 0x100b9b3e0: umull x11, w10, w11 */
    uint64_t v10_b3fc = (0x39c4ef6a != (0x910b0ef7 | ~ 0x10fd2342) & 0x6aa667f5 + 0x3ebf0a3e + (0x910b0ef7 | ~ 0x10fd2342) & ~ 0x6aa667f5 - 0x0 + 0x0 ? 1 : 0);  /* 0x100b9b3fc */
    *(uint64_t *)(frame + 0x230) = v10_b3fc;  /* 0x100b9b400 */
    goto *(dispatch_101d3a108[v10_b3fc]);  /* table 101d3a108, 64 entries; first: 0x100b9b3a4, 0x100b9b414, 0x100b9b4a8, 0x100b9b4a8, 0x100b9b4e4, 0x100b9b4a8 ... */  /* 0x100b9b410 */
    uint64_t v9_b484 = ((0x1f36efdf & ~ 0xf690136f) & ~ 0xe531b929 - (0xe531b929 & ~ (0x1f36efdf & ~ 0xf690136f)) | 0xb239d3e8 == 0x8604b53a ? 1 : 0);  /* 0x100b9b484 */
    *(uint64_t *)(frame + 0x210) = v9_b484;  /* 0x100b9b488 */
    *(uint64_t *)(frame + 0x200) = ((0x14efc7b7a & ~ 0x418448fb) << 0x1 - 0x10f783381 < 0x450b5b8 ? 1 : 0);  /* 0x100b9b4d0 */
    if (((0x14efc7b7a & ~ 0x418448fb) << 0x1 - 0x10f783381 < 0x450b5b8 ) goto L_100b9b4a8;  /* 0x100b9b4e0 */
    goto L_100b9b4e4;  /* 0x100b9b4e0 */
    [x21 sessionWithConfiguration:0 delegate:r_b328 delegateQueue:0x0];  /* 0x100b9b4f4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100b9b4fc */
    *(uint64_t *)(frame + 0x1f0) = ((0x4b3c5775f3d74a2a & ~ 0x229af9af) - (0x229af9af & ~ 0x4b3c5775f3d74a2a) > 0x5b7ecad6 ? 1 : 0);  /* 0x100b9b588 */
    *(uint64_t *)(frame + 0x1e0) = ((0x9a600181 & ~ (0x2517967e & ~ 0xbb658791)) > 0x1ad5551 ? 1 : 0);  /* 0x100b9b5e4 */
    if (((0x9a600181 & ~ (0x2517967e & ~ 0xbb658791)) > 0x1ad5551 ) goto L_100b9b5f8;  /* 0x100b9b5f4 */
    goto L_100b9b5b4;  /* 0x100b9b5f4 */
    /* 0x100b9b65c: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x100b9b674 */
    goto L_100b9b688;  /* dispatch[0] */  /* 0x100b9b684 */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x100b9b6e8 */
    goto L_100b9b6fc;  /* dispatch[1] */  /* 0x100b9b6f8 */
    *(uint64_t *)(0x10207b000 + 0x360) = 0;  /* 0x100b9b6fc */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x360));  /* 0x100b9b704 */
    _objc_release(r_b328);  /* 0x100b9b70c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100b9b740;  /* 0x100b9b738 */
L_100b9b73c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100b9b73c */
L_100b9b740:;
    goto L_1018dae94;  /* 0x100b9b740 */
L_100b9b744:;
    /* 0x100b9b790: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x640) = ((0x511b18a8 & ~ 0xb31d39a3 - 0x511b18a8 + 0xe206210b) madd 0x6169d36b >> 0x37 < 0x6e483efd ? 1 : 0);  /* 0x100b9b7a8 */
    uint64_t v8_b7b0 = dispatch_table_101d3a178[((0x511b18a8 & ~ 0xb31d39a3 - 0x511b18a8 + 0xe206210b) madd 0x6169d36b >> 0x37 < 0x6e483efd ? 1 : 0)];  /* 0x100b9b7b0 */
    goto *(v8_b7b0);  /* unresolved indirect jump */  /* 0x100b9b7b8 */
    uint64_t v12_b82c = (0x7e7e5eeb5fe5a447 & ~ 0xc84f6fdb) - (0xc84f6fdb & ~ 0x7e7e5eeb5fe5a447) & ~ 0xec088c2e * (0xec088c2e & ~ (0x7e7e5eeb5fe5a447 & ~ 0xc84f6fdb) - (0xc84f6fdb & ~ 0x7e7e5eeb5fe5a447));  /* 0x100b9b82c */
    uint64_t v10_b838 = (0x7e7e5eeb5fe5a447 & ~ 0xc84f6fdb) - (0xc84f6fdb & ~ 0x7e7e5eeb5fe5a447) | 0xec088c2e madd (0x7e7e5eeb5fe5a447 & ~ 0xc84f6fdb) - (0xc84f6fdb & ~ 0x7e7e5eeb5fe5a447) & 0xec088c2e;  /* 0x100b9b838 */
    *(uint64_t *)(frame + 0x7b0) = (v10_b838 > 0xceca634 ? 1 : 0);  /* 0x100b9b84c */
    /* 0x100b9b874: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x7a0) = 0x1;  /* 0x100b9b8a4 */
    goto L_100b9b8b8;  /* dispatch[1] */  /* 0x100b9b8b4 */
    _objc_release(0);  /* 0x100b9b8bc */
    __Unwind_Resume(0, @selector(sessionWithConfiguration:delegate:delegateQueue:), 0);  /* 0x100b9b8c4 */
    uint64_t v13_b918 = (0x486235a4 & ~ 0x6feafeca) | (0x6feafeca & ~ 0x486235a4) & ~ 0x1733a3ac * (0x1733a3ac & ~ (0x486235a4 & ~ 0x6feafeca) | (0x6feafeca & ~ 0x486235a4));  /* 0x100b9b918 */
    uint64_t v11_b924 = (0x486235a4 & ~ 0x6feafeca) | (0x6feafeca & ~ 0x486235a4) | 0x1733a3ac madd (0x486235a4 & ~ 0x6feafeca) | (0x6feafeca & ~ 0x486235a4) & 0x1733a3ac;  /* 0x100b9b924 */
    *(uint64_t *)(frame + 0x610) = ((v11_b924 | ~ 0x8c7ba827) > 0x2815a54d ? 1 : 0);  /* 0x100b9b948 */
    uint64_t v15_b9a8 = (0xca4f0e80 & ~ 0x4a4f39acfdc6f93d) | (0x4a4f39acfdc6f93d & ~ 0xca4f0e80) ^ (0xca4f0e80 & ~ 0xb4a1d120) | (0xb4a1d120 & ~ 0xca4f0e80);  /* 0x100b9b9a8 */
    *(uint64_t *)(frame + 0x600) = ((v15_b9a8 | ~ (0x4a4f39acfdc6f93d | ~ 0xb4a1d120)) > 0xac7cf3d4 ? 1 : 0);  /* 0x100b9b9bc */
    if (((v15_b9a8 | ~ (0x4a4f39acfdc6f93d | ~ 0xb4a1d120)) > 0xac7cf3d4 ) goto L_100b9b8b8;  /* 0x100b9b9cc */
    goto L_100b9b964;  /* 0x100b9b9cc */
    _objc_release(r_b328);  /* 0x100b9b9d4 */
    _objc_release(r_b328);  /* 0x100b9ba2c */
    *(uint64_t *)(frame + 0x630) = 0x1;  /* 0x100b9ba30 */
    goto L_100b9b9d0;  /* dispatch[1] */  /* 0x100b9ba40 */
}

// ---- 0x100b9ba44..0x100b9c7a8 (857 insns) ----
uint64_t sub_100b9ba44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2e0];
    uint64_t r_c298;
    uint64_t r_c2f4;
    uint64_t v10_c074;
    uint64_t v10_c5ec;
    uint64_t v12_c750;
    uint64_t v12_c79c;
    uint64_t v13_c228;
    uint64_t v13_c74c;
    uint64_t v17_be30;
    uint64_t v8_c3a4;
    uint64_t v8_c534;
    uint64_t v8_c570;
    uint64_t v9_bfe0;
L_100b9ba44:;
    *(uint64_t *)(frame + 0x2c8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100b9ba74 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100b9ba84 */
    *(uint64_t *)(frame + 0x2bc) = 0xb292;  /* 0x100b9ba8c */
    *(uint64_t *)(frame + 0x2b0) = 0x101d3a1b8;  /* 0x100b9baa4 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d3a1c8;  /* 0x100b9bab0 */
    *(uint64_t *)(frame + 0x290) = 0x101c73840;  /* 0x100b9bab4 */
    *(uint64_t *)(frame + 0x28c) = 0xb295;  /* 0x100b9babc */
    *(uint64_t *)(frame + 0x280) = 0x101d3a1d8;  /* 0x100b9bac8 */
    *(uint64_t *)(frame + 0x270) = 0x101d3a1e8;  /* 0x100b9bad4 */
    *(uint64_t *)(frame + 0x260) = 0x101d3a1f8;  /* 0x100b9bae0 */
    *(uint64_t *)(frame + 0x250) = 0x101d3a208;  /* 0x100b9baec */
    *(uint64_t *)(frame + 0x240) = 0x101d3a218;  /* 0x100b9baf8 */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100b9bafc */
    *(uint64_t *)(frame + 0x22c) = 0xb29b;  /* 0x100b9bb04 */
    *(uint64_t *)(frame + 0x220) = 0x101d3a228;  /* 0x100b9bb10 */
    *(uint64_t *)(frame + 0x210) = 0x101d3a238;  /* 0x100b9bb1c */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100b9bb20 */
    *(uint64_t *)(frame + 0x1fc) = 0xb29e;  /* 0x100b9bb28 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c73840;  /* 0x100b9bb2c */
    *(uint64_t *)(frame + 0x1ec) = 0xb29f;  /* 0x100b9bb34 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d3a248;  /* 0x100b9bb40 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d3a258;  /* 0x100b9bb4c */
    *(uint64_t *)(frame + 0x1c0) = 0x101c73840;  /* 0x100b9bb50 */
    *(uint64_t *)(frame + 0x1bc) = 0xb2a2;  /* 0x100b9bb58 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c73840;  /* 0x100b9bb5c */
    *(uint64_t *)(frame + 0x1ac) = 0xb2a3;  /* 0x100b9bb64 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d3a268;  /* 0x100b9bb70 */
    *(uint64_t *)(frame + 0x190) = 0x101d3a278;  /* 0x100b9bb7c */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100b9bb80 */
    *(uint64_t *)(frame + 0x17c) = 0xb2af;  /* 0x100b9bb88 */
    *(uint64_t *)(frame + 0x170) = 0x101d3a288;  /* 0x100b9bb94 */
    *(uint64_t *)(frame + 0x160) = 0x101d3a298;  /* 0x100b9bba0 */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100b9bba4 */
    *(uint64_t *)(frame + 0x14c) = 0xb2a9;  /* 0x100b9bbac */
    *(uint64_t *)(frame + 0x140) = 0x101d3a2a8;  /* 0x100b9bbb8 */
    *(uint64_t *)(frame + 0x130) = 0x101d3a2b8;  /* 0x100b9bbc4 */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100b9bbc8 */
    *(uint64_t *)(frame + 0x11c) = 0xb2ac;  /* 0x100b9bbd0 */
    *(uint64_t *)(frame + 0x110) = 0x101d3a2c8;  /* 0x100b9bbdc */
    *(uint64_t *)(frame + 0x100) = 0x101d3a2d8;  /* 0x100b9bbe8 */
    *(uint64_t *)(frame + 0xf0) = 0x101d3a2e8;  /* 0x100b9bbf4 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100b9bbf8 */
    *(uint64_t *)(frame + 0xdc) = 0xb293;  /* 0x100b9bc00 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100b9bc04 */
    *(uint64_t *)(frame + 0xcc) = 0xb296;  /* 0x100b9bc0c */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100b9bc10 */
    *(uint64_t *)(frame + 0xbc) = 0xb299;  /* 0x100b9bc18 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100b9bc1c */
    *(uint64_t *)(frame + 0xac) = 0xb29c;  /* 0x100b9bc24 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100b9bc28 */
    *(uint64_t *)(frame + 0x9c) = 0xb2a0;  /* 0x100b9bc30 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100b9bc34 */
    *(uint64_t *)(frame + 0x8c) = 0xb2a4;  /* 0x100b9bc3c */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100b9bc40 */
    *(uint64_t *)(frame + 0x7c) = 0xb2a7;  /* 0x100b9bc48 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100b9bc4c */
    *(uint64_t *)(frame + 0x6c) = 0xb2aa;  /* 0x100b9bc54 */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100b9bc58 */
    *(uint64_t *)(frame + 0x5c) = 0xb2ad;  /* 0x100b9bc60 */
    /* 0x100b9bc90: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x100b9bcc0 */
    goto L_100b9c72c;  /* dispatch[1] */  /* 0x100b9bcd0 */
    *(uint64_t *)(frame + 0x21c) = ((0x35f964de / 0x4bf77d0) ^ 0x18210010 | 0x454eef66 & 0x5d7fff77 > 0x201f2350 ? 1 : 0);  /* 0x100b9bd50 */
    if (((0x35f964de / 0x4bf77d0) ^ 0x18210010 | 0x454eef66 & 0x5d7fff77 > 0x201f2350 ) goto L_100b9bdf4;  /* 0x100b9bd70 */
    goto L_100b9bd74;  /* 0x100b9bd70 */
    *(uint8_t *)(0x101c49fa1) = (0x3a & ~ 0x101d3a1b8) | 0x101d3a180 ^ (-118);  /* 0x100b9bd74 */
    *(uint8_t *)(0x101c49fa1 + 0x1) = 0x32;  /* 0x100b9bd84 */
    *(uint8_t *)(0x101c49fa1 + 0x2) = 0x33;  /* 0x100b9bd94 */
    *(uint8_t *)(0x101c49fa1 + 0x3) = 0x8a | (0x71 & ~ 0xba);  /* 0x100b9bdb4 */
    *(uint8_t *)(0x101c49fa1 + 0x4) = 0x35;  /* 0x100b9bdc4 */
    *(uint8_t *)(0x101c49fa1 + 0x5) = (0x76 & ~ 0x40) | 0x0;  /* 0x100b9bde0 */
    *(uint8_t *)(0x101c49fa1 + 0x6) = 0x37;  /* 0x100b9bdf0 */
    uint64_t v17_be30 = (0xfbbbc29f | ~ 0x16b476c33 + 0x16b476c33) + 0x1 & 0xe0e75e4c & ~ (0xfbbbc29f | ~ 0x16b476c33 + 0x16b476c33) + 0x1 & ~ 0xe0e75e4c;  /* 0x100b9be30 */
    *(uint8_t *)(0x101c49fa1) = (0x3a & ~ 0x101d3a1b8) | 0x101d3a180 ^ (-118);  /* 0x100b9be44 */
    *(uint8_t *)(0x101c49fa1 + 0x1) = (0x37 & ~ 0x5) | 0x0;  /* 0x100b9be60 */
    *(uint8_t *)(0x101c49fa1 + 0x2) = (0xa3 & ~ 0x90) | 0x10;  /* 0x100b9be7c */
    *(uint8_t *)(0x101c49fa1 + 0x3) = 0x34;  /* 0x100b9be8c */
    *(uint8_t *)(0x101c49fa1 + 0x4) = 0x75;  /* 0x100b9bea0 */
    *(uint8_t *)(0x101c49fa1 + 0x5) = 0x36;  /* 0x100b9beb0 */
    *(uint8_t *)(0x101c49fa1 + 0x6) = 0x3f;  /* 0x100b9bec8 */
    *(uint64_t *)(frame + 0x20c) = (v17_be30 < 0xd4c8e5f4 ? 1 : 0);  /* 0x100b9bed0 */
    if ((v17_be30 < 0xd4c8e5f4 ) goto L_100b9bee4;  /* 0x100b9bee0 */
    goto L_100b9bdf4;  /* 0x100b9bee0 */
    *(uint8_t *)(0x101c49fa8) = 0x38;  /* 0x100b9bef4 */
    *(uint8_t *)(0x101c49fa8 + 0x1) = 0x39;  /* 0x100b9bf08 */
    *(uint8_t *)(0x101c49fa8 + 0x2) = 0x71;  /* 0x100b9bf20 */
    *(uint8_t *)(0x101c49fa8 + 0x3) = 0x62;  /* 0x100b9bf30 */
    *(uint8_t *)(0x101c49fa8 + 0x4) = (0xce & ~ 0xad) | 0x21;  /* 0x100b9bf4c */
    *(uint8_t *)(0x101c49fa8 + 0x5) = 0x64;  /* 0x100b9bf58 */
    *(uint8_t *)(0x101c49fa8 + 0x6) = 0x6d;  /* 0x100b9bf70 */
    *(uint8_t *)(0x101c49fa8 + 0x7) = 0x76;  /* 0x100b9bf88 */
    *(uint8_t *)(0x101c49fa8 + 0x8) = 0x0;  /* 0x100b9bf98 */
    uint64_t v9_bfe0 = ((*(uint32_t *)(0xcd960467 + 0xa98)) ^ (*(uint32_t *)(0 + 0xa9c)) + 0xcb4bd8ff ^ 0x4d79d466 - 0x4a00bda7 < 0x294e90e0 ? 1 : 0);  /* 0x100b9bfe0 */
    *(uint64_t *)(frame + 0x1dc) = v9_bfe0;  /* 0x100b9bfe4 */
    goto *(dispatch_101d3a248[v9_bfe0]);  /* table 101d3a248, 64 entries; first: 0x100b9c14c, 0x100b9c144, 0x100b9c14c, 0x100b9bff8, 0x100b9c6cc, 0x100b9c6bc ... */  /* 0x100b9bff4 */
    uint64_t v10_c074 = ((0xfffffffffa7e6fcd | ~ 0x142ad9ac) & 0xae5b193a | (0xfffffffffa7e6fcd | ~ 0x142ad9ac) & ~ 0xae5b193a < 0x40ea0705 ? 1 : 0);  /* 0x100b9c074 */
    *(uint64_t *)(frame + 0x19c) = v10_c074;  /* 0x100b9c078 */
    goto *(dispatch_101d3a268[v10_c074]);  /* table 101d3a268, 64 entries; first: 0x100b9c6cc, 0x100b9c6bc, 0x100b9c658, 0x100b9c6bc, 0x100b9c28c, 0x100b9c2a4 ... */  /* 0x100b9c088 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b9c0c0;  /* 0x100b9c0a0 */
L_100b9c0a4:;
    return a0;  /* 0x100b9c0bc */
L_100b9c0c0:;
    ___stack_chk_fail(a0, 0x6e, dispatch_table_101d3a238[(v17_be30 < 0xd4c8e5f4 ? 1 : 0)]);  /* 0x100b9c0c0 */
    *(uint64_t *)(frame + 0x25c) = ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == 0x0 ? 1 : 0);  /* 0x100b9c0cc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == 0x0 ) goto L_100b9c1c0;  /* 0x100b9c0e4 */
    goto L_100b9c0e8;  /* 0x100b9c0e4 */
    *(uint64_t *)(frame + 0x1dc) = 0x0;  /* 0x100b9c130 */
    goto L_100b9c14c;  /* dispatch[0] */  /* 0x100b9c140 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = 0x1;  /* 0x100b9c148 */
    /* 0x100b9c18c: umull x9, w9, w10 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = 0x1;  /* 0x100b9c1a8 */
    *(uint64_t *)(frame + 0x1cc) = 0x1;  /* 0x100b9c1ac */
    goto L_100b9bff8;  /* dispatch[1] */  /* 0x100b9c1bc */
    *(uint64_t *)(frame + 0x24c) = 0;  /* 0x100b9c1c8 */
    goto *(0x8008ed1100b9c1f4);  /* unresolved indirect jump */  /* 0x100b9c1dc */
    *(uint8_t *)(0x101c49000 + 0xfa0) = 0x30;  /* 0x100b9c1f0 */
    uint64_t v13_c228 = (0xdd03b3d1 & ~ 0xf64ece69) | (0xf64ece69 & ~ 0xdd03b3d1) ^ (0xdd03b3d1 & ~ 0xcb527d4b) | (0xcb527d4b & ~ 0xdd03b3d1) | ~ (0xf64ece69 | ~ 0xcb527d4b);  /* 0x100b9c228 */
    /* 0x100b9c238: umull x13, w13, w14 */
    *(uint8_t *)(0x101c49000 + 0xfa0) = 0x30;  /* 0x100b9c270 */
    *(uint64_t *)(frame + 0x23c) = ((v13_c228 >> 0x1) >> 0x3b + 0x9bf82846 > 0x9477671e ? 1 : 0);  /* 0x100b9c278 */
    if (((v13_c228 >> 0x1) >> 0x3b + 0x9bf82846 > 0x9477671e ) goto L_100b9bcd4;  /* 0x100b9c288 */
    goto L_100b9c1f4;  /* 0x100b9c288 */
    /* ldr x0, [x23 + 0x650] (untracked base) */
    /* ldr x1, [x24 + 0x658] (untracked base) */
    id r_c298 = objc_msgSend(x0, x0);  /* 0x100b9c298 */
    _objc_retainAutoreleasedReturnValue(r_c298);  /* 0x100b9c2a0 */
    /* ldr x0, [x23 + 0x650] (untracked base) */
    /* ldr x1, [x24 + 0x658] (untracked base) */
    id r_c2f4 = objc_msgSend(x0, x0);  /* 0x100b9c2f4 */
    _objc_retainAutoreleasedReturnValue(r_c2f4);  /* 0x100b9c2fc */
    *(uint64_t *)(frame + 0x15c) = ((w22 + 0x746004) + 0xe15b55f6 madd 0xd7323211 | 0xa48b8e85 < 0xd1faf944 ? 1 : 0);  /* 0x100b9c300 */
    if (((w22 + 0x746004) + 0xe15b55f6 madd 0xd7323211 | 0xa48b8e85 < 0xd1faf944 ) goto L_100b9c2a4;  /* 0x100b9c310 */
    goto L_100b9c314;  /* 0x100b9c310 */
    *(uint64_t *)(frame + 0x13c) = ((0xfffffffff3469d56 & ~ 0xa4fa488e) << 0x1 - 0xffffffff57bcd5d8 & ~ 0x653ccbfd < 0x5e42f9c2 ? 1 : 0);  /* 0x100b9c39c */
    uint64_t v8_c3a4 = dispatch_table_101d3a2a8[((0xfffffffff3469d56 & ~ 0xa4fa488e) << 0x1 - 0xffffffff57bcd5d8 & ~ 0x653ccbfd < 0x5e42f9c2 ? 1 : 0)];  /* 0x100b9c3a4 */
    goto *(v8_c3a4);  /* unresolved indirect jump */  /* 0x100b9c3ac */
    _objc_autoreleaseReturnValue(0);  /* 0x100b9c3b0 */
    _objc_autoreleaseReturnValue(0);  /* 0x100b9c3fc */
    *(uint64_t *)(frame + 0x12c) = 0x0;  /* 0x100b9c400 */
    goto L_100b9c414;  /* dispatch[0] */  /* 0x100b9c410 */
    /* 0x100b9c450: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10c) = ((0x7b3bc24b & ~ 0x872f7c98) - 0x84043c90 < 0xd8d5f55e ? 1 : 0);  /* 0x100b9c490 */
    *(uint64_t *)(frame + 0xfc) = 0x0;  /* 0x100b9c4d4 */
    goto L_100b9c08c;  /* dispatch[0] */  /* 0x100b9c4e4 */
    uint64_t v8_c534 = (0x44f08c01 & ~ 0x153ecb038408595e) | (0x153ecb038408595e & ~ 0x44f08c01) ^ 0xe9b5c23 | ~ (0x153ecb038408595e | ~ 0x4a6bd022);  /* 0x100b9c534 */
    *(uint64_t *)(frame + 0x16c) = ((v8_c534 * 0x4fdaf34) + 0xc523afe6 - (v8_c534 * 0x4fdaf34) & 0xc523afe6 != 0x2c10230c ? 1 : 0);  /* 0x100b9c568 */
    uint64_t v8_c570 = dispatch_table_101d3a288[((v8_c534 * 0x4fdaf34) + 0xc523afe6 - (v8_c534 * 0x4fdaf34) & 0xc523afe6 != 0x2c10230c ? 1 : 0)];  /* 0x100b9c570 */
    goto *(v8_c570);  /* unresolved indirect jump */  /* 0x100b9c580 */
    uint64_t v10_c5ec = (0x1c073da7 / 0x9df487fd) | 0xcb2770e9 madd (0x1c073da7 / 0x9df487fd) & 0xcb2770e9 ^ 0x42202020 & 0x66a624e8 | (0x1c073da7 / 0x9df487fd) | 0xcb2770e9 madd (0x1c073da7 / 0x9df487fd) & 0xcb2770e9 ^ 0x9158c912 & ~ 0x66a624e8;  /* 0x100b9c5ec */
    *(uint64_t *)(frame + 0x27c) = (v10_c5ec == 0x801413e1 ? 1 : 0);  /* 0x100b9c600 */
    *(uint64_t *)(frame + 0x26c) = 0x0;  /* 0x100b9c644 */
    goto L_100b9c628;  /* dispatch[0] */  /* 0x100b9c654 */
    *(uint8_t *)(0x80cd10da + 0x2038d6000) = *(uint8_t *)(0x101c49fa0 + (*(uint8_t *)(0 + 0x101c6b000)) >> 0x4);  /* 0x100b9c670 */
    /* 0x100b9c690: bfxil x14, x11, #0, #1 */
    *(uint8_t *)(0x80cd10da + (v8_c570 & ~ 0x101c6b000) | (0x2038d6000 & ~ v8_c570) ^ (v8_c570 & 0x3ffffffffffffffe)) = *(uint8_t *)(0x101c49fa0 + (*(uint8_t *)(0 + 0x101c6b000)) & 0xf);  /* 0x100b9c698 */
    *(uint64_t *)(frame + 0xec) = 0x0;  /* 0x100b9c6a8 */
    goto L_100b9c658;  /* dispatch[0] */  /* 0x100b9c6b8 */
    *(uint8_t *)(0x80cd10da + 0x40) = 0;  /* 0x100b9c6bc */
    /* 0x100b9c6c0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x80cd10da + 0x20) = q0;  /* 0x100b9c6c4 */
    *(uint64_t *)(0x80cd10da + 0x28) = q0;  /* 0x100b9c6c4 */
    *(uint64_t *)(0x80cd10da) = q0;  /* 0x100b9c6c8 */
    *(uint64_t *)(0x80cd10da + 0x8) = q0;  /* 0x100b9c6c8 */
    /* 0x100b9c708: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x80cd10da) = q0;  /* 0x100b9c70c */
    *(uint64_t *)(0x80cd10da + 0x8) = q0;  /* 0x100b9c70c */
    *(uint64_t *)(0x80cd10da + 0x20) = q0;  /* 0x100b9c710 */
    *(uint64_t *)(0x80cd10da + 0x28) = q0;  /* 0x100b9c710 */
    *(uint8_t *)(0x80cd10da + 0x40) = 0;  /* 0x100b9c714 */
    *(uint64_t *)(frame + 0x18c) = ((0xcac27e5 & ~ (0x8e196956 | ~ dispatch_table_101d3a2e8[0x0])) == 0x41b5ffc0 ? 1 : 0);  /* 0x100b9c718 */
    if (((0xcac27e5 & ~ (0x8e196956 | ~ dispatch_table_101d3a2e8[0x0])) == 0x41b5ffc0 ) goto L_100b9c6bc;  /* 0x100b9c728 */
    goto L_100b9c658;  /* 0x100b9c728 */
    uint64_t v13_c74c = (0x62093000 | (0x62a9bd22 & ~ 0x66193249)) & (dispatch_table_101d3a278[((0xcac27e5 & ~ (0x8e196956 | ~ dispatch_table_101d3a2e8[0x0])) == 0x41b5ffc0 ? 1 : 0)]);  /* 0x100b9c74c */
    uint64_t v12_c750 = (0x62093000 | (0x62a9bd22 & ~ 0x66193249)) | (dispatch_table_101d3a278[((0xcac27e5 & ~ (0x8e196956 | ~ dispatch_table_101d3a2e8[0x0])) == 0x41b5ffc0 ? 1 : 0)]);  /* 0x100b9c750 */
    *(uint64_t *)(frame + 0x29c) = ((v12_c750 & ~ v13_c74c) + 0x4abeec89 | 0x0 madd (v12_c750 & ~ v13_c74c) + 0x4abeec89 & 0x0 != 0xfddfc97f ? 1 : 0);  /* 0x100b9c794 */
    uint64_t v12_c79c = dispatch_table_101d3a1c8[((v12_c750 & ~ v13_c74c) + 0x4abeec89 | 0x0 madd (v12_c750 & ~ v13_c74c) + 0x4abeec89 & 0x0 != 0xfddfc97f ? 1 : 0)];  /* 0x100b9c79c */
    goto *(v12_c79c);  /* unresolved indirect jump */  /* 0x100b9c7a4 */
}

// ---- 0x100b9c7a8..0x100ba1380 (4854 insns) ----
uint64_t sub_100b9c7a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x620];
    uint64_t v10_10fc;
    uint64_t v10_468;
    uint64_t v10_c58;
    uint64_t v10_cdc;
    uint64_t v10_d870;
    uint64_t v10_e8e0;
    uint64_t v10_e938;
    uint64_t v10_e9dc;
    uint64_t v10_ede4;
    uint64_t v10_ee18;
    uint64_t v10_ef74;
    uint64_t v10_f13c;
    uint64_t v10_f268;
    uint64_t v11_10f8;
    uint64_t v11_111c;
    uint64_t v11_1290;
    uint64_t v11_d97c;
    uint64_t v11_e92c;
    uint64_t v11_f410;
    uint64_t v12_1354;
    uint64_t v12_150;
    uint64_t v12_16c;
    uint64_t v12_1bc;
    uint64_t v12_4e0;
    uint64_t v12_9d4;
    uint64_t v12_d768;
    uint64_t v12_d86c;
    uint64_t v12_dbc4;
    uint64_t v12_dc24;
    uint64_t v12_dca8;
    uint64_t v12_e8d4;
    uint64_t v12_eb1c;
    uint64_t v12_ec8;
    uint64_t v12_f96c;
    uint64_t v12_fae0;
    uint64_t v13_12f4;
    uint64_t v13_308;
    uint64_t v13_d684;
    uint64_t v13_db48;
    uint64_t v13_f640;
    uint64_t v13_f6c0;
    uint64_t v13_f74c;
    uint64_t v13_f788;
    uint64_t v13_f86c;
    uint64_t v13_f87c;
    uint64_t v14_9d0;
    uint64_t v14_f670;
    uint64_t v16_1368;
    uint64_t v16_d7e0;
    uint64_t v17_58;
    uint64_t v17_dcf0;
    uint64_t v2_b14;
    uint64_t v3_f6ac;
    uint64_t v6_f6b0;
    uint64_t v6_f6bc;
    uint64_t v8_102c;
    uint64_t v8_1080;
    uint64_t v8_1084;
    uint64_t v8_538;
    uint64_t v8_c824;
    uint64_t v8_e168;
    uint64_t v8_e300;
    uint64_t v8_e384;
    uint64_t v8_e3f4;
    uint64_t v8_e428;
    uint64_t v8_e470;
    uint64_t v8_e574;
    uint64_t v8_e5e4;
    uint64_t v8_e63c;
    uint64_t v8_e6b0;
    uint64_t v8_e9e8;
    uint64_t v8_f2f8;
    uint64_t v8_fc1c;
    uint64_t v9_234;
    uint64_t v9_26c;
    uint64_t v9_3c8;
    uint64_t v9_560;
    uint64_t v9_b58;
    uint64_t v9_d874;
    uint64_t v9_dadc;
    uint64_t v9_de00;
    uint64_t v9_df4c;
    uint64_t v9_df58;
    uint64_t v9_e144;
    uint64_t v9_e378;
    uint64_t v9_f274;
    uint64_t v9_f58;
    uint64_t v9_fc14;
    uint64_t v9_fc4;
L_100b9c7a8:;
    *(uint64_t *)(frame + 0x1208) = 0x101d3a2f8;  /* 0x100b9c7e4 */
    uint64_t v8_c824 = (0x5ca06da1 & ~ 0x69a257ee) | (0x69a257ee & ~ 0x5ca06da1) ^ (0x5ca06da1 & ~ 0x9c3b985f) | (0x9c3b985f & ~ 0x5ca06da1) | ~ (0x69a257ee | ~ 0x9c3b985f);  /* 0x100b9c824 */
    *(uint64_t *)(frame + 0x204) = ((v8_c824 ^ 0x21325d2d) + 0x4f0994c8 | ~ 0x93b80c05 > 0x5321564 ? 1 : 0);  /* 0x100b9c868 */
    *(uint64_t *)(frame + 0x11f8) = 0x101d3a308;  /* 0x100b9c86c */
    *(uint64_t *)(frame + 0x11e8) = 0x101c73840;  /* 0x100b9c878 */
    *(uint64_t *)(frame + 0x1e4) = 0xb2bb;  /* 0x100b9c880 */
    *(uint64_t *)(frame + 0x11d8) = 0x101d3a318;  /* 0x100b9c88c */
    *(uint64_t *)(frame + 0x11c8) = 0x101d3a328;  /* 0x100b9c898 */
    *(uint64_t *)(frame + 0x11b8) = 0x101c73840;  /* 0x100b9c89c */
    *(uint64_t *)(frame + 0x1b4) = 0xb2be;  /* 0x100b9c8a4 */
    *(uint64_t *)(frame + 0x11a8) = 0x101d3a338;  /* 0x100b9c8b0 */
    *(uint64_t *)(frame + 0x1198) = 0x101d3a348;  /* 0x100b9c8bc */
    *(uint64_t *)(frame + 0x1188) = 0x101d3a358;  /* 0x100b9c8c8 */
    *(uint64_t *)(frame + 0x1178) = 0x101d3a368;  /* 0x100b9c8d4 */
    *(uint64_t *)(frame + 0x1168) = 0x101d3a378;  /* 0x100b9c8e0 */
    *(uint64_t *)(frame + 0x1158) = 0x101c73840;  /* 0x100b9c8e4 */
    *(uint64_t *)(frame + 0x1154) = 0xb2c4;  /* 0x100b9c8ec */
    *(uint64_t *)(frame + 0x1148) = 0x101c73840;  /* 0x100b9c8f0 */
    *(uint64_t *)(frame + 0x1144) = 0xb2c5;  /* 0x100b9c8f8 */
    *(uint64_t *)(frame + 0x1138) = 0x101d3a388;  /* 0x100b9c904 */
    *(uint64_t *)(frame + 0x1128) = 0x101d3a398;  /* 0x100b9c910 */
    *(uint64_t *)(frame + 0x1118) = 0x101c73840;  /* 0x100b9c914 */
    *(uint64_t *)(frame + 0x1114) = 0xb2c8;  /* 0x100b9c91c */
    *(uint64_t *)(frame + 0x1108) = 0x101c73840;  /* 0x100b9c920 */
    *(uint64_t *)(frame + 0x1104) = 0xb2c9;  /* 0x100b9c928 */
    *(uint64_t *)(frame + 0x10f8) = 0x101c73840;  /* 0x100b9c92c */
    *(uint64_t *)(frame + 0x10f4) = 0xb2ca;  /* 0x100b9c934 */
    *(uint64_t *)(frame + 0x10e8) = 0x101d3a3a8;  /* 0x100b9c940 */
    *(uint64_t *)(frame + 0x10d8) = 0x101d3a3b8;  /* 0x100b9c94c */
    *(uint64_t *)(frame + 0x10c8) = 0x101d3a3c8;  /* 0x100b9c958 */
    *(uint64_t *)(frame + 0x10b8) = 0x101d3a3d8;  /* 0x100b9c964 */
    *(uint64_t *)(frame + 0x10a8) = 0x101d3a3e8;  /* 0x100b9c970 */
    *(uint64_t *)(frame + 0x1098) = 0x101c73840;  /* 0x100b9c978 */
    *(uint64_t *)(frame + 0x1094) = 0xb2d0;  /* 0x100b9c980 */
    *(uint64_t *)(frame + 0x1088) = 0x101d3a3f8;  /* 0x100b9c98c */
    *(uint64_t *)(frame + 0x1078) = 0x101d3a408;  /* 0x100b9c998 */
    *(uint64_t *)(frame + 0x1068) = 0x101c73840;  /* 0x100b9c9a4 */
    *(uint64_t *)(frame + 0x1064) = 0xb2d3;  /* 0x100b9c9ac */
    *(uint64_t *)(frame + 0x1058) = 0x101d3a418;  /* 0x100b9c9b8 */
    *(uint64_t *)(frame + 0x1048) = 0x101d3a428;  /* 0x100b9c9c4 */
    *(uint64_t *)(frame + 0x1038) = 0x101d3a438;  /* 0x100b9c9d0 */
    *(uint64_t *)(frame + 0x1028) = 0x101d3a448;  /* 0x100b9c9dc */
    *(uint64_t *)(frame + 0x1018) = 0x101d3a458;  /* 0x100b9c9e8 */
    *(uint64_t *)(frame + 0x1008) = 0x101c73840;  /* 0x100b9c9ec */
    *(uint64_t *)(frame + 0x1004) = 0xb2d9;  /* 0x100b9c9f4 */
    *(uint64_t *)(frame + 0xff8) = 0x101d3a468;  /* 0x100b9ca00 */
    *(uint64_t *)(frame + 0xfe8) = 0x101d3a478;  /* 0x100b9ca0c */
    *(uint64_t *)(frame + 0xfd8) = 0x101c73840;  /* 0x100b9ca10 */
    *(uint64_t *)(frame + 0xfd4) = 0xb2dc;  /* 0x100b9ca18 */
    *(uint64_t *)(frame + 0xfc8) = 0x101d3a488;  /* 0x100b9ca24 */
    *(uint64_t *)(frame + 0xfb8) = 0x101d3a498;  /* 0x100b9ca30 */
    *(uint64_t *)(frame + 0xfa8) = 0x101d3a4a8;  /* 0x100b9ca3c */
    *(uint64_t *)(frame + 0xf98) = 0x101d3a4b8;  /* 0x100b9ca48 */
    *(uint64_t *)(frame + 0xf88) = 0x101d3a4c8;  /* 0x100b9ca54 */
    *(uint64_t *)(frame + 0xf78) = 0x101c73840;  /* 0x100b9ca58 */
    *(uint64_t *)(frame + 0xf74) = 0xb2e2;  /* 0x100b9ca60 */
    *(uint64_t *)(frame + 0xf68) = 0x101d3a4d8;  /* 0x100b9ca6c */
    *(uint64_t *)(frame + 0xf58) = 0x101d3a4e8;  /* 0x100b9ca78 */
    *(uint64_t *)(frame + 0xf48) = 0x101c73840;  /* 0x100b9ca7c */
    *(uint64_t *)(frame + 0xf44) = 0xb2e5;  /* 0x100b9ca84 */
    *(uint64_t *)(frame + 0xf38) = 0x101d3a4f8;  /* 0x100b9ca90 */
    *(uint64_t *)(frame + 0xf28) = 0x101d3a508;  /* 0x100b9ca9c */
    *(uint64_t *)(frame + 0xf18) = 0x101d3a518;  /* 0x100b9caa8 */
    *(uint64_t *)(frame + 0xf08) = 0x101d3a528;  /* 0x100b9cab4 */
    *(uint64_t *)(frame + 0xef8) = 0x101d3a538;  /* 0x100b9cac0 */
    *(uint64_t *)(frame + 0xee8) = 0x101c73840;  /* 0x100b9cac4 */
    *(uint64_t *)(frame + 0xee4) = 0xb2eb;  /* 0x100b9cacc */
    *(uint64_t *)(frame + 0xed8) = 0x101d3a548;  /* 0x100b9cad8 */
    *(uint64_t *)(frame + 0xec8) = 0x101d3a558;  /* 0x100b9cae4 */
    *(uint64_t *)(frame + 0xeb8) = 0x101c73840;  /* 0x100b9cae8 */
    *(uint64_t *)(frame + 0xeb4) = 0xb2ee;  /* 0x100b9caf0 */
    *(uint64_t *)(frame + 0xea8) = 0x101d3a568;  /* 0x100b9cafc */
    *(uint64_t *)(frame + 0xe98) = 0x101d3a578;  /* 0x100b9cb08 */
    *(uint64_t *)(frame + 0xe88) = 0x101d3a588;  /* 0x100b9cb14 */
    *(uint64_t *)(frame + 0xe78) = 0x101d3a598;  /* 0x100b9cb20 */
    *(uint64_t *)(frame + 0xe68) = 0x101d3a5a8;  /* 0x100b9cb2c */
    *(uint64_t *)(frame + 0xe58) = 0x101c73840;  /* 0x100b9cb30 */
    *(uint64_t *)(frame + 0xe54) = 0xb2f4;  /* 0x100b9cb38 */
    *(uint64_t *)(frame + 0xe48) = 0x101c73840;  /* 0x100b9cb3c */
    *(uint64_t *)(frame + 0xe44) = 0xb2f5;  /* 0x100b9cb44 */
    *(uint64_t *)(frame + 0xe38) = 0x101d3a5b8;  /* 0x100b9cb50 */
    *(uint64_t *)(frame + 0xe28) = 0x101d3a5c8;  /* 0x100b9cb5c */
    *(uint64_t *)(frame + 0xe18) = 0x101d3a5d8;  /* 0x100b9cb68 */
    *(uint64_t *)(frame + 0xe08) = 0x101d3a5e8;  /* 0x100b9cb74 */
    *(uint64_t *)(frame + 0xdf8) = 0x101d3a5f8;  /* 0x100b9cb80 */
    *(uint64_t *)(frame + 0xde8) = 0x101c73840;  /* 0x100b9cb84 */
    *(uint64_t *)(frame + 0xde4) = 0xb2fb;  /* 0x100b9cb8c */
    *(uint64_t *)(frame + 0xdd8) = 0x101d3a608;  /* 0x100b9cb98 */
    *(uint64_t *)(frame + 0xdc8) = 0x101d3a618;  /* 0x100b9cba4 */
    *(uint64_t *)(frame + 0xdb8) = 0x101c73840;  /* 0x100b9cba8 */
    *(uint64_t *)(frame + 0xdb4) = 0xb2fe;  /* 0x100b9cbb0 */
    *(uint64_t *)(frame + 0xda8) = 0x101d3a628;  /* 0x100b9cbbc */
    *(uint64_t *)(frame + 0xd98) = 0x101d3a638;  /* 0x100b9cbc8 */
    *(uint64_t *)(frame + 0xd88) = 0x101c73840;  /* 0x100b9cbcc */
    *(uint64_t *)(frame + 0xd84) = 0xb301;  /* 0x100b9cbd4 */
    *(uint64_t *)(frame + 0xd78) = 0x101d3a648;  /* 0x100b9cbe0 */
    *(uint64_t *)(frame + 0xd68) = 0x101d3a658;  /* 0x100b9cbec */
    *(uint64_t *)(frame + 0xd58) = 0x101d3a668;  /* 0x100b9cbf8 */
    *(uint64_t *)(frame + 0xd48) = 0x101c73840;  /* 0x100b9cbfc */
    *(uint64_t *)(frame + 0xd44) = 0xb305;  /* 0x100b9cc04 */
    *(uint64_t *)(frame + 0xd38) = 0x101d3a678;  /* 0x100b9cc10 */
    *(uint64_t *)(frame + 0xd28) = 0x101d3a688;  /* 0x100b9cc1c */
    *(uint64_t *)(frame + 0xd18) = 0x101c73840;  /* 0x100b9cc20 */
    *(uint64_t *)(frame + 0xd14) = 0xb308;  /* 0x100b9cc28 */
    *(uint64_t *)(frame + 0xd08) = 0x101d3a698;  /* 0x100b9cc34 */
    *(uint64_t *)(frame + 0xcf8) = 0x101d3a6a8;  /* 0x100b9cc40 */
    *(uint64_t *)(frame + 0xce8) = 0x101d3a6b8;  /* 0x100b9cc4c */
    *(uint64_t *)(frame + 0xcd8) = 0x101d3a6c8;  /* 0x100b9cc58 */
    *(uint64_t *)(frame + 0xcc8) = 0x101d3a6d8;  /* 0x100b9cc64 */
    *(uint64_t *)(frame + 0xcb8) = 0x101c73840;  /* 0x100b9cc68 */
    *(uint64_t *)(frame + 0xcb4) = 0xb30e;  /* 0x100b9cc70 */
    *(uint64_t *)(frame + 0xca8) = 0x101c73840;  /* 0x100b9cc74 */
    *(uint64_t *)(frame + 0xca4) = 0xb30f;  /* 0x100b9cc7c */
    *(uint64_t *)(frame + 0xc98) = 0x101d3a6e8;  /* 0x100b9cc88 */
    *(uint64_t *)(frame + 0xc88) = 0x101d3a6f8;  /* 0x100b9cc94 */
    *(uint64_t *)(frame + 0xc78) = 0x101d3a708;  /* 0x100b9cca0 */
    *(uint64_t *)(frame + 0xc68) = 0x101c73840;  /* 0x100b9cca4 */
    *(uint64_t *)(frame + 0xc64) = 0xb313;  /* 0x100b9ccac */
    *(uint64_t *)(frame + 0xc58) = 0x101c73840;  /* 0x100b9ccb0 */
    *(uint64_t *)(frame + 0xc54) = 0xb314;  /* 0x100b9ccb8 */
    *(uint64_t *)(frame + 0xc48) = 0x101d3a718;  /* 0x100b9ccc4 */
    *(uint64_t *)(frame + 0xc38) = 0x101d3a728;  /* 0x100b9ccd0 */
    *(uint64_t *)(frame + 0xc28) = 0x101d3a738;  /* 0x100b9ccdc */
    *(uint64_t *)(frame + 0xc18) = 0x101c73840;  /* 0x100b9cce0 */
    *(uint64_t *)(frame + 0xc14) = 0xb318;  /* 0x100b9cce8 */
    *(uint64_t *)(frame + 0xc08) = 0x101d3a748;  /* 0x100b9ccf4 */
    *(uint64_t *)(frame + 0xbf8) = 0x101d3a758;  /* 0x100b9cd00 */
    *(uint64_t *)(frame + 0xbe8) = 0x101d3a768;  /* 0x100b9cd0c */
    *(uint64_t *)(frame + 0xbd8) = 0x101d3a778;  /* 0x100b9cd18 */
    *(uint64_t *)(frame + 0xbc8) = 0x101d3a788;  /* 0x100b9cd24 */
    *(uint64_t *)(frame + 0xbb8) = 0x101c73840;  /* 0x100b9cd28 */
    *(uint64_t *)(frame + 0xbb4) = 0xb31e;  /* 0x100b9cd30 */
    *(uint64_t *)(frame + 0xba8) = 0x101d3a798;  /* 0x100b9cd3c */
    *(uint64_t *)(frame + 0xb98) = 0x101d3a7a8;  /* 0x100b9cd48 */
    *(uint64_t *)(frame + 0xb88) = 0x101c73840;  /* 0x100b9cd4c */
    *(uint64_t *)(frame + 0xb84) = 0xb321;  /* 0x100b9cd54 */
    *(uint64_t *)(frame + 0xb78) = 0x101d3a7b8;  /* 0x100b9cd60 */
    *(uint64_t *)(frame + 0xb68) = 0x101d3a7c8;  /* 0x100b9cd6c */
    *(uint64_t *)(frame + 0xb58) = 0x101d3a7d8;  /* 0x100b9cd78 */
    *(uint64_t *)(frame + 0xb48) = 0x101d3a7e8;  /* 0x100b9cd84 */
    *(uint64_t *)(frame + 0xb38) = 0x101d3a7f8;  /* 0x100b9cd90 */
    *(uint64_t *)(frame + 0xb28) = 0x101c73840;  /* 0x100b9cd94 */
    *(uint64_t *)(frame + 0xb24) = 0xb327;  /* 0x100b9cd9c */
    *(uint64_t *)(frame + 0xb18) = 0x101c73840;  /* 0x100b9cda0 */
    *(uint64_t *)(frame + 0xb14) = 0xb328;  /* 0x100b9cda8 */
    *(uint64_t *)(frame + 0xb08) = 0x101d3a808;  /* 0x100b9cdb4 */
    *(uint64_t *)(frame + 0xaf8) = 0x101d3a818;  /* 0x100b9cdc0 */
    *(uint64_t *)(frame + 0xae8) = 0x101d3a828;  /* 0x100b9cdcc */
    *(uint64_t *)(frame + 0xad8) = 0x101c73840;  /* 0x100b9cdd0 */
    *(uint64_t *)(frame + 0xad4) = 0xb32c;  /* 0x100b9cdd8 */
    *(uint64_t *)(frame + 0xac8) = 0x101d3a838;  /* 0x100b9cde4 */
    *(uint64_t *)(frame + 0xab8) = 0x101d3a848;  /* 0x100b9cdf0 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d3a858;  /* 0x100b9cdfc */
    *(uint64_t *)(frame + 0xa98) = 0x101d3a868;  /* 0x100b9ce08 */
    *(uint64_t *)(frame + 0xa88) = 0x101d3a878;  /* 0x100b9ce14 */
    *(uint64_t *)(frame + 0xa78) = 0x101c73840;  /* 0x100b9ce18 */
    *(uint64_t *)(frame + 0xa74) = 0xb332;  /* 0x100b9ce20 */
    *(uint64_t *)(frame + 0xa68) = 0x101d3a888;  /* 0x100b9ce2c */
    *(uint64_t *)(frame + 0xa58) = 0x101d3a898;  /* 0x100b9ce38 */
    *(uint64_t *)(frame + 0xa48) = 0x101c73840;  /* 0x100b9ce3c */
    *(uint64_t *)(frame + 0xa44) = 0xb335;  /* 0x100b9ce44 */
    *(uint64_t *)(frame + 0xa38) = 0x101d3a8a8;  /* 0x100b9ce50 */
    *(uint64_t *)(frame + 0xa28) = 0x101d3a8b8;  /* 0x100b9ce5c */
    *(uint64_t *)(frame + 0xa18) = 0x101d3a8c8;  /* 0x100b9ce68 */
    *(uint64_t *)(frame + 0xa08) = 0x101c73840;  /* 0x100b9ce6c */
    *(uint64_t *)(frame + 0xa04) = 0xb339;  /* 0x100b9ce74 */
    *(uint64_t *)(frame + 0x9f8) = 0x101c73840;  /* 0x100b9ce78 */
    *(uint64_t *)(frame + 0x9f4) = 0xb33a;  /* 0x100b9ce80 */
    *(uint64_t *)(frame + 0x9e8) = 0x101d3a8d8;  /* 0x100b9ce8c */
    *(uint64_t *)(frame + 0x9d8) = 0x101d3a8e8;  /* 0x100b9ce98 */
    *(uint64_t *)(frame + 0x9c8) = 0x101d3a8f8;  /* 0x100b9cea4 */
    *(uint64_t *)(frame + 0x9b8) = 0x101d3a908;  /* 0x100b9ceb0 */
    *(uint64_t *)(frame + 0x9a8) = 0x101d3a918;  /* 0x100b9cebc */
    *(uint64_t *)(frame + 0x998) = 0x101c73840;  /* 0x100b9cec0 */
    *(uint64_t *)(frame + 0x994) = 0xb340;  /* 0x100b9cec8 */
    *(uint64_t *)(frame + 0x988) = 0x101c73840;  /* 0x100b9cecc */
    *(uint64_t *)(frame + 0x984) = 0xb341;  /* 0x100b9ced4 */
    *(uint64_t *)(frame + 0x978) = 0x101d3a928;  /* 0x100b9cee0 */
    *(uint64_t *)(frame + 0x968) = 0x101d3a938;  /* 0x100b9ceec */
    *(uint64_t *)(frame + 0x958) = 0x101d3a948;  /* 0x100b9cef8 */
    *(uint64_t *)(frame + 0x948) = 0x101d3a958;  /* 0x100b9cf04 */
    *(uint64_t *)(frame + 0x938) = 0x101d3a968;  /* 0x100b9cf10 */
    *(uint64_t *)(frame + 0x928) = 0x101c73840;  /* 0x100b9cf14 */
    *(uint64_t *)(frame + 0x924) = 0xb347;  /* 0x100b9cf1c */
    *(uint64_t *)(frame + 0x918) = 0x101c73840;  /* 0x100b9cf20 */
    *(uint64_t *)(frame + 0x914) = 0xb348;  /* 0x100b9cf28 */
    *(uint64_t *)(frame + 0x908) = 0x101d3a978;  /* 0x100b9cf34 */
    *(uint64_t *)(frame + 0x8f8) = 0x101d3a988;  /* 0x100b9cf40 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d3a998;  /* 0x100b9cf4c */
    *(uint64_t *)(frame + 0x8d8) = 0x101d3a9a8;  /* 0x100b9cf58 */
    *(uint64_t *)(frame + 0x8c8) = 0x101d3a9b8;  /* 0x100b9cf64 */
    *(uint64_t *)(frame + 0x8b8) = 0x101c73840;  /* 0x100b9cf68 */
    *(uint64_t *)(frame + 0x8b4) = 0xb34e;  /* 0x100b9cf70 */
    *(uint64_t *)(frame + 0x8a8) = 0x101d3a9c8;  /* 0x100b9cf7c */
    *(uint64_t *)(frame + 0x898) = 0x101d3a9d8;  /* 0x100b9cf88 */
    *(uint64_t *)(frame + 0x888) = 0x101c73840;  /* 0x100b9cf8c */
    *(uint64_t *)(frame + 0x884) = 0xb351;  /* 0x100b9cf94 */
    *(uint64_t *)(frame + 0x878) = 0x101d3a9e8;  /* 0x100b9cfa0 */
    *(uint64_t *)(frame + 0x868) = 0x101d3a9f8;  /* 0x100b9cfac */
    *(uint64_t *)(frame + 0x858) = 0x101d3aa08;  /* 0x100b9cfb8 */
    *(uint64_t *)(frame + 0x848) = 0x101d3aa18;  /* 0x100b9cfc4 */
    *(uint64_t *)(frame + 0x838) = 0x101d3aa28;  /* 0x100b9cfd0 */
    *(uint64_t *)(frame + 0x828) = 0x101c73840;  /* 0x100b9cfd4 */
    *(uint64_t *)(frame + 0x824) = 0xb357;  /* 0x100b9cfdc */
    *(uint64_t *)(frame + 0x818) = 0x101d3aa38;  /* 0x100b9cfe8 */
    *(uint64_t *)(frame + 0x808) = 0x101d3aa48;  /* 0x100b9cff4 */
    *(uint64_t *)(frame + 0x7f8) = 0x101c73840;  /* 0x100b9cff8 */
    *(uint64_t *)(frame + 0x7f4) = 0xb35a;  /* 0x100b9d000 */
    *(uint64_t *)(frame + 0x7e8) = 0x101d3aa58;  /* 0x100b9d00c */
    *(uint64_t *)(frame + 0x7d8) = 0x101d3aa68;  /* 0x100b9d018 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d3aa78;  /* 0x100b9d024 */
    *(uint64_t *)(frame + 0x7b8) = 0x101c73840;  /* 0x100b9d028 */
    *(uint64_t *)(frame + 0x7b4) = 0xb35e;  /* 0x100b9d030 */
    *(uint64_t *)(frame + 0x7a8) = 0x101d3aa88;  /* 0x100b9d03c */
    *(uint64_t *)(frame + 0x798) = 0x101d3aa98;  /* 0x100b9d048 */
    *(uint64_t *)(frame + 0x788) = 0x101c73840;  /* 0x100b9d04c */
    *(uint64_t *)(frame + 0x784) = 0xb361;  /* 0x100b9d054 */
    *(uint64_t *)(frame + 0x778) = 0x101d3aaa8;  /* 0x100b9d060 */
    *(uint64_t *)(frame + 0x768) = 0x101d3aab8;  /* 0x100b9d06c */
    *(uint64_t *)(frame + 0x758) = 0x101d3aac8;  /* 0x100b9d078 */
    *(uint64_t *)(frame + 0x748) = 0x101c73840;  /* 0x100b9d07c */
    *(uint64_t *)(frame + 0x744) = 0xb365;  /* 0x100b9d084 */
    *(uint64_t *)(frame + 0x738) = 0x101c73840;  /* 0x100b9d088 */
    *(uint64_t *)(frame + 0x734) = 0xb366;  /* 0x100b9d090 */
    *(uint64_t *)(frame + 0x728) = 0x101d3aad8;  /* 0x100b9d09c */
    *(uint64_t *)(frame + 0x718) = 0x101d3aae8;  /* 0x100b9d0a8 */
    *(uint64_t *)(frame + 0x708) = 0x101d3aaf8;  /* 0x100b9d0b4 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d3ab08;  /* 0x100b9d0c0 */
    *(uint64_t *)(frame + 0x6e8) = 0x101d3ab18;  /* 0x100b9d0cc */
    *(uint64_t *)(frame + 0x6d8) = 0x101c73840;  /* 0x100b9d0d0 */
    *(uint64_t *)(frame + 0x6d4) = 0xb36c;  /* 0x100b9d0d8 */
    *(uint64_t *)(frame + 0x6c8) = 0x101d3ab28;  /* 0x100b9d0e4 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d3ab38;  /* 0x100b9d0f0 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c73840;  /* 0x100b9d0f4 */
    *(uint64_t *)(frame + 0x6a4) = 0xb36f;  /* 0x100b9d0fc */
    *(uint64_t *)(frame + 0x698) = 0x101d3ab48;  /* 0x100b9d108 */
    *(uint64_t *)(frame + 0x688) = 0x101d3ab58;  /* 0x100b9d114 */
    *(uint64_t *)(frame + 0x678) = 0x101d3ab68;  /* 0x100b9d120 */
    *(uint64_t *)(frame + 0x668) = 0x101d3ab78;  /* 0x100b9d12c */
    *(uint64_t *)(frame + 0x658) = 0x101d3ab88;  /* 0x100b9d138 */
    *(uint64_t *)(frame + 0x648) = 0x101d3ab98;  /* 0x100b9d144 */
    *(uint64_t *)(frame + 0x638) = 0x101d3aba8;  /* 0x100b9d150 */
    *(uint64_t *)(frame + 0x628) = 0x101d3abb8;  /* 0x100b9d15c */
    *(uint64_t *)(frame + 0x618) = 0x101c73840;  /* 0x100b9d160 */
    *(uint64_t *)(frame + 0x614) = 0xb378;  /* 0x100b9d168 */
    *(uint64_t *)(frame + 0x608) = 0x101d3abc8;  /* 0x100b9d174 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d3abd8;  /* 0x100b9d180 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c73840;  /* 0x100b9d184 */
    *(uint64_t *)(frame + 0x5e4) = 0xb37b;  /* 0x100b9d18c */
    *(uint64_t *)(frame + 0x5d8) = 0x101d3abe8;  /* 0x100b9d198 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d3abf8;  /* 0x100b9d1a4 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d3ac08;  /* 0x100b9d1b0 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d3ac18;  /* 0x100b9d1bc */
    *(uint64_t *)(frame + 0x598) = 0x101d3ac28;  /* 0x100b9d1c8 */
    *(uint64_t *)(frame + 0x588) = 0x101c73840;  /* 0x100b9d1cc */
    *(uint64_t *)(frame + 0x584) = 0xb381;  /* 0x100b9d1d4 */
    *(uint64_t *)(frame + 0x578) = 0x101d3ac38;  /* 0x100b9d1e0 */
    *(uint64_t *)(frame + 0x568) = 0x101d3ac48;  /* 0x100b9d1ec */
    *(uint64_t *)(frame + 0x558) = 0x101c73840;  /* 0x100b9d1f0 */
    *(uint64_t *)(frame + 0x554) = 0xb384;  /* 0x100b9d1f8 */
    *(uint64_t *)(frame + 0x548) = 0x101d3ac58;  /* 0x100b9d204 */
    *(uint64_t *)(frame + 0x538) = 0x101d3ac68;  /* 0x100b9d210 */
    *(uint64_t *)(frame + 0x528) = 0x101d3ac78;  /* 0x100b9d21c */
    *(uint64_t *)(frame + 0x518) = 0x101c73840;  /* 0x100b9d220 */
    *(uint64_t *)(frame + 0x514) = 0xb388;  /* 0x100b9d228 */
    *(uint64_t *)(frame + 0x508) = 0x101d3ac88;  /* 0x100b9d234 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d3ac98;  /* 0x100b9d240 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c73840;  /* 0x100b9d244 */
    *(uint64_t *)(frame + 0x4e4) = 0xb38b;  /* 0x100b9d24c */
    *(uint64_t *)(frame + 0x4d8) = 0x101d3aca8;  /* 0x100b9d258 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d3acb8;  /* 0x100b9d264 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d3acc8;  /* 0x100b9d270 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c73840;  /* 0x100b9d274 */
    *(uint64_t *)(frame + 0x4a4) = 0xb38f;  /* 0x100b9d27c */
    *(uint64_t *)(frame + 0x498) = 0x101c73840;  /* 0x100b9d280 */
    *(uint64_t *)(frame + 0x494) = 0xb390;  /* 0x100b9d288 */
    *(uint64_t *)(frame + 0x488) = 0x101c73840;  /* 0x100b9d28c */
    *(uint64_t *)(frame + 0x484) = 0xb391;  /* 0x100b9d294 */
    *(uint64_t *)(frame + 0x478) = 0x101c73840;  /* 0x100b9d298 */
    *(uint64_t *)(frame + 0x474) = 0xb392;  /* 0x100b9d2a0 */
    *(uint64_t *)(frame + 0x468) = 0x101c73840;  /* 0x100b9d2a4 */
    *(uint64_t *)(frame + 0x464) = 0xb2b9;  /* 0x100b9d2ac */
    *(uint64_t *)(frame + 0x458) = 0x101c73840;  /* 0x100b9d2b0 */
    *(uint64_t *)(frame + 0x454) = 0xb2bc;  /* 0x100b9d2b8 */
    *(uint64_t *)(frame + 0x448) = 0x101c73840;  /* 0x100b9d2bc */
    *(uint64_t *)(frame + 0x444) = 0xb2bf;  /* 0x100b9d2c4 */
    *(uint64_t *)(frame + 0x438) = 0x101c73840;  /* 0x100b9d2c8 */
    *(uint64_t *)(frame + 0x434) = 0xb2c2;  /* 0x100b9d2d0 */
    *(uint64_t *)(frame + 0x428) = 0x101c73840;  /* 0x100b9d2d4 */
    *(uint64_t *)(frame + 0x424) = 0xb2c6;  /* 0x100b9d2dc */
    *(uint64_t *)(frame + 0x418) = 0x101c73840;  /* 0x100b9d2e0 */
    *(uint64_t *)(frame + 0x414) = 0xb2cb;  /* 0x100b9d2e8 */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x100b9d2ec */
    *(uint64_t *)(frame + 0x404) = 0xb2ce;  /* 0x100b9d2f4 */
    *(uint64_t *)(frame + 0x3f8) = 0x101c73840;  /* 0x100b9d2f8 */
    *(uint64_t *)(frame + 0x3f4) = 0xb2d1;  /* 0x100b9d300 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c73840;  /* 0x100b9d304 */
    *(uint64_t *)(frame + 0x3e4) = 0xb2d4;  /* 0x100b9d30c */
    *(uint64_t *)(frame + 0x3d8) = 0x101c73840;  /* 0x100b9d310 */
    *(uint64_t *)(frame + 0x3d4) = 0xb2d7;  /* 0x100b9d318 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c73840;  /* 0x100b9d31c */
    *(uint64_t *)(frame + 0x3c4) = 0xb2da;  /* 0x100b9d324 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c73840;  /* 0x100b9d328 */
    *(uint64_t *)(frame + 0x3b4) = 0xb2dd;  /* 0x100b9d330 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c73840;  /* 0x100b9d334 */
    *(uint64_t *)(frame + 0x3a4) = 0xb2e0;  /* 0x100b9d33c */
    *(uint64_t *)(frame + 0x398) = 0x101c73840;  /* 0x100b9d340 */
    *(uint64_t *)(frame + 0x394) = 0xb2e3;  /* 0x100b9d348 */
    *(uint64_t *)(frame + 0x388) = 0x101c73840;  /* 0x100b9d34c */
    *(uint64_t *)(frame + 0x384) = 0xb2e6;  /* 0x100b9d354 */
    *(uint64_t *)(frame + 0x378) = 0x101c73840;  /* 0x100b9d358 */
    *(uint64_t *)(frame + 0x374) = 0xb2e9;  /* 0x100b9d360 */
    *(uint64_t *)(frame + 0x368) = 0x101c73840;  /* 0x100b9d364 */
    *(uint64_t *)(frame + 0x364) = 0xb2ec;  /* 0x100b9d36c */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x100b9d370 */
    *(uint64_t *)(frame + 0x354) = 0xb2ef;  /* 0x100b9d378 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100b9d37c */
    *(uint64_t *)(frame + 0x344) = 0xb2f2;  /* 0x100b9d384 */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100b9d388 */
    *(uint64_t *)(frame + 0x334) = 0xb2f6;  /* 0x100b9d390 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100b9d394 */
    *(uint64_t *)(frame + 0x324) = 0xb2f9;  /* 0x100b9d39c */
    *(uint64_t *)(frame + 0x318) = 0x101c73840;  /* 0x100b9d3a0 */
    *(uint64_t *)(frame + 0x314) = 0xb2fc;  /* 0x100b9d3a8 */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100b9d3ac */
    *(uint64_t *)(frame + 0x304) = 0xb2ff;  /* 0x100b9d3b4 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100b9d3b8 */
    *(uint64_t *)(frame + 0x2f4) = 0xb302;  /* 0x100b9d3c0 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100b9d3c4 */
    *(uint64_t *)(frame + 0x2e4) = 0xb306;  /* 0x100b9d3cc */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100b9d3d0 */
    *(uint64_t *)(frame + 0x2d4) = 0xb309;  /* 0x100b9d3d8 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x100b9d3dc */
    *(uint64_t *)(frame + 0x2c4) = 0xb30c;  /* 0x100b9d3e4 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x100b9d3e8 */
    *(uint64_t *)(frame + 0x2b4) = 0xb310;  /* 0x100b9d3f0 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100b9d3f4 */
    *(uint64_t *)(frame + 0x2a4) = 0xb315;  /* 0x100b9d3fc */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100b9d400 */
    *(uint64_t *)(frame + 0x294) = 0xb319;  /* 0x100b9d408 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100b9d40c */
    *(uint64_t *)(frame + 0x284) = 0xb31c;  /* 0x100b9d414 */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100b9d418 */
    *(uint64_t *)(frame + 0x274) = 0xb31f;  /* 0x100b9d420 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100b9d424 */
    *(uint64_t *)(frame + 0x264) = 0xb322;  /* 0x100b9d42c */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100b9d430 */
    *(uint64_t *)(frame + 0x254) = 0xb325;  /* 0x100b9d438 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100b9d43c */
    *(uint64_t *)(frame + 0x244) = 0xb329;  /* 0x100b9d444 */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100b9d448 */
    *(uint64_t *)(frame + 0x234) = 0xb32d;  /* 0x100b9d450 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100b9d454 */
    *(uint64_t *)(frame + 0x224) = 0xb330;  /* 0x100b9d45c */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100b9d460 */
    *(uint64_t *)(frame + 0x214) = 0xb333;  /* 0x100b9d468 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100b9d46c */
    *(uint64_t *)(frame + 0x204) = 0xb337;  /* 0x100b9d474 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100b9d478 */
    *(uint64_t *)(frame + 0x1f4) = 0xb33b;  /* 0x100b9d480 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100b9d484 */
    *(uint64_t *)(frame + 0x1e4) = 0xb33e;  /* 0x100b9d48c */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100b9d490 */
    *(uint64_t *)(frame + 0x1d4) = 0xb342;  /* 0x100b9d498 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100b9d49c */
    *(uint64_t *)(frame + 0x1c4) = 0xb345;  /* 0x100b9d4a4 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100b9d4a8 */
    *(uint64_t *)(frame + 0x1b4) = 0xb349;  /* 0x100b9d4b0 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100b9d4b4 */
    *(uint64_t *)(frame + 0x1a4) = 0xb34c;  /* 0x100b9d4bc */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100b9d4c0 */
    *(uint64_t *)(frame + 0x194) = 0xb34f;  /* 0x100b9d4c8 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100b9d4cc */
    *(uint64_t *)(frame + 0x184) = 0xb352;  /* 0x100b9d4d4 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100b9d4d8 */
    *(uint64_t *)(frame + 0x174) = 0xb355;  /* 0x100b9d4e0 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100b9d4e4 */
    *(uint64_t *)(frame + 0x164) = 0xb358;  /* 0x100b9d4ec */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100b9d4f0 */
    *(uint64_t *)(frame + 0x154) = 0xb35c;  /* 0x100b9d4f8 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100b9d4fc */
    *(uint64_t *)(frame + 0x144) = 0xb35f;  /* 0x100b9d504 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100b9d508 */
    *(uint64_t *)(frame + 0x134) = 0xb362;  /* 0x100b9d510 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100b9d514 */
    *(uint64_t *)(frame + 0x124) = 0xb367;  /* 0x100b9d51c */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100b9d520 */
    *(uint64_t *)(frame + 0x114) = 0xb36a;  /* 0x100b9d528 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100b9d52c */
    *(uint64_t *)(frame + 0x104) = 0xb36d;  /* 0x100b9d534 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100b9d538 */
    *(uint64_t *)(frame + 0xf4) = 0xb370;  /* 0x100b9d540 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100b9d544 */
    *(uint64_t *)(frame + 0xe4) = 0xb373;  /* 0x100b9d54c */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100b9d550 */
    *(uint64_t *)(frame + 0xd4) = 0xb376;  /* 0x100b9d558 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100b9d55c */
    *(uint64_t *)(frame + 0xc4) = 0xb379;  /* 0x100b9d564 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100b9d568 */
    *(uint64_t *)(frame + 0xb4) = 0xb37c;  /* 0x100b9d570 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100b9d574 */
    *(uint64_t *)(frame + 0xa4) = 0xb37f;  /* 0x100b9d57c */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100b9d580 */
    *(uint64_t *)(frame + 0x94) = 0xb382;  /* 0x100b9d588 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100b9d58c */
    *(uint64_t *)(frame + 0x84) = 0xb386;  /* 0x100b9d594 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100b9d5a0 */
    *(uint64_t *)(frame + 0x74) = 0xb389;  /* 0x100b9d5a8 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100b9d5ac */
    *(uint64_t *)(frame + 0x64) = 0xb38d;  /* 0x100b9d5b4 */
    if (((v8_c824 ^ 0x21325d2d) + 0x4f0994c8 | ~ 0x93b80c05 > 0x5321564 ) goto L_100b9d5c4;  /* 0x100b9d5bc */
    goto L_100b9d5c0;  /* 0x100b9d5bc */
    *(uint64_t *)(frame + 0x1f4) = 0x1;  /* 0x100b9d620 */
    goto L_100b9d5c4;  /* dispatch[1] */  /* 0x100b9d630 */
    uint64_t v13_d684 = (0x52fa96eb & ~ (0x26952e68 / 0xb03c7770) + 0xf598c3ac - (0x26952e68 / 0xb03c7770) & 0xf598c3ac) | (0x26952e68 / 0xb03c7770) + 0xf598c3ac - (0x26952e68 / 0xb03c7770) & 0xf598c3ac & ~ 0x52fa96eb;  /* 0x100b9d684 */
    *(uint64_t *)(frame + 0x1d4) = ((v13_d684 & 0x2b5f65cd) != 0x8fcc6530 ? 1 : 0);  /* 0x100b9d6a4 */
    if (((v13_d684 & 0x2b5f65cd) != 0x8fcc6530 ) goto L_100b9d6b8;  /* 0x100b9d6b4 */
    goto L_100b9d6b8;  /* 0x100b9d6b4 */
    *(uint64_t *)(frame + 0x1c4) = ((0x70424007 | ~ 0x75efc48f) < 0x2548b8ab ? 1 : 0);  /* 0x100b9d708 */
    if (((0x70424007 | ~ 0x75efc48f) < 0x2548b8ab ) goto L_100b9d6b8;  /* 0x100b9d718 */
    goto L_100b9d71c;  /* 0x100b9d718 */
    uint64_t v12_d768 = (0xc649e2dd & ~ 0x7cf1b4cb) | (0x7cf1b4cb & ~ 0xc649e2dd) ^ (0xc649e2dd & ~ 0xbfd2d5e1) | (0xbfd2d5e1 & ~ 0xc649e2dd) + 0x38df3147;  /* 0x100b9d768 */
    *(uint64_t *)(frame + 0x1a4) = ((v12_d768 | 0x71ab0284) madd (v12_d768 & 0x71ab0284) != 0x84dc632a ? 1 : 0);  /* 0x100b9d79c */
    uint64_t v16_d7e0 = (0xa8b5cb41 & ~ 0x97ae8a21) + 0xa1cd03a5 | 0xc85cfffd & 0xc47440df & ~ (0xa8b5cb41 & ~ 0x97ae8a21) + 0xa1cd03a5 | 0xc85cfffd & ~ 0xc47440df;  /* 0x100b9d7e0 */
    *(uint64_t *)(frame + 0x194) = (v16_d7e0 == 0xeaac5bd5 ? 1 : 0);  /* 0x100b9d7ec */
    if ((v16_d7e0 == 0xeaac5bd5 ) goto L_100b9d7b8;  /* 0x100b9d7fc */
    goto L_100b9d800;  /* 0x100b9d7fc */
    *(uint64_t *)(frame + 0x184) = 0x1;  /* 0x100b9d808 */
    goto L_100b9d81c;  /* dispatch[1] */  /* 0x100b9d818 */
    uint64_t v12_d86c = (0x2b11697b & ~ 0xb790108f - 0xc792e36f) | 0x372733f7 madd (0x2b11697b & ~ 0xb790108f - 0xc792e36f) & 0x372733f7 & ~ 0xb9606f4a;  /* 0x100b9d86c */
    uint64_t v10_d870 = (0x2b11697b & ~ 0xb790108f - 0xc792e36f) | 0x372733f7 madd (0x2b11697b & ~ 0xb790108f - 0xc792e36f) & 0x372733f7 ^ 0xb9606f4a;  /* 0x100b9d870 */
    uint64_t v9_d874 = (0x2b11697b & ~ 0xb790108f - 0xc792e36f) | 0x372733f7 madd (0x2b11697b & ~ 0xb790108f - 0xc792e36f) & 0x372733f7 + v10_d870;  /* 0x100b9d874 */
    *(uint64_t *)(frame + 0x174) = ((v9_d874 - v12_d86c) == 0x1df16714 ? 1 : 0);  /* 0x100b9d88c */
    if (((v9_d874 - v12_d86c) == 0x1df16714 ) goto L_100ba06a8;  /* 0x100b9d8ac */
    goto L_100ba072c;  /* 0x100b9d8ac */
    *(uint64_t *)(frame + 0xff4) = 0x1;  /* 0x100b9d8e4 */
    goto L_100b9d8f8;  /* dispatch[1] */  /* 0x100b9d8f4 */
    *(uint64_t *)(frame + 0xfe4) = 0x1;  /* 0x100b9d92c */
    goto L_100b9d940;  /* dispatch[1] */  /* 0x100b9d93c */
    uint64_t v11_d97c = (0x44b89e94 & ~ 0xb295b62) | (0xb295b62 & ~ 0x44b89e94) ^ (0x44b89e94 & ~ 0x37f29ab8) | (0x37f29ab8 & ~ 0x44b89e94) | ~ (0xb295b62 | ~ 0x37f29ab8);  /* 0x100b9d97c */
    /* 0x100b9d9b8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xfc4) = ((v11_d97c | 0x335c4449) madd (v11_d97c & 0x335c4449) * 0x9778161d >> 0x3e != 0xed0f79d5 ? 1 : 0);  /* 0x100b9d9d0 */
    *(uint64_t *)(frame + 0xfb4) = 0x1;  /* 0x100b9d9d8 */
    goto *(0x8008fa2100b9d9ec);  /* unresolved indirect jump */  /* 0x100b9d9e8 */
    *(uint64_t *)(frame + 0xfa4) = 0x0;  /* 0x100b9d9f8 */
    goto L_100ba0818;  /* dispatch[0] */  /* 0x100b9da08 */
    *(uint64_t *)(frame + 0xf94) = ((0x70da013b / 0xb761cab8) + 0xfeaa8291 & 0x831d1b40 < 0xad8634e9 ? 1 : 0);  /* 0x100b9da58 */
    if (((0x70da013b / 0xb761cab8) + 0xfeaa8291 & 0x831d1b40 < 0xad8634e9 ) goto L_100ba1264;  /* 0x100b9da68 */
    goto L_100ba1264;  /* 0x100b9da68 */
    *(uint64_t *)(frame + 0x10b4) = ((0xe20758c & ~ 0x4fe2d4908470e188) | (0x4fe2d4908470e188 & ~ 0xe20758c) + 0xa9dd98ce == 0x7c9b2151 ? 1 : 0);  /* 0x100b9dad4 */
    uint64_t v9_dadc = dispatch_table_101d3a3d8[((0xe20758c & ~ 0x4fe2d4908470e188) | (0x4fe2d4908470e188 & ~ 0xe20758c) + 0xa9dd98ce == 0x7c9b2151 ? 1 : 0)];  /* 0x100b9dadc */
    goto *(v9_dadc);  /* unresolved indirect jump */  /* 0x100b9dae4 */
    *(uint64_t *)(frame + 0x10a4) = ((0xdfefedbf & ~ 0xcf4785b5) | 0xb52722c3 madd (0xdfefedbf & ~ 0xcf4785b5) & 0xb52722c3 == 0x15540a8c ? 1 : 0);  /* 0x100b9db40 */
    uint64_t v13_db48 = dispatch_table_101d3a3e8[((0xdfefedbf & ~ 0xcf4785b5) | 0xb52722c3 madd (0xdfefedbf & ~ 0xcf4785b5) & 0xb52722c3 == 0x15540a8c ? 1 : 0)];  /* 0x100b9db48 */
    goto *(v13_db48);  /* unresolved indirect jump */  /* 0x100b9db50 */
    uint64_t v12_dbc4 = ((0x110f1e886623d73e & ~ 0x110f1e88febd5b97) | 0x66da8387 madd (0x110f1e886623d73e & ~ 0x110f1e88febd5b97) & 0x66da8387 > 0x4a3930a9 ? 1 : 0);  /* 0x100b9dbc4 */
    *(uint64_t *)(frame + 0x1084) = v12_dbc4;  /* 0x100b9dbc8 */
    goto *(dispatch_101d3a3f8[v12_dbc4]);  /* table 101d3a3f8, 64 entries; first: 0x100b9dbdc, 0x100b9dbdc, 0x100b9dbdc, 0x100b9dc3c, 0x100b9dcd0, 0x100b9dcd0 ... */  /* 0x100b9dbd8 */
    /* 0x100b9dbf8: umull x12, w12, w13 */
    uint64_t v12_dc24 = ((0xabde4522 / 0x9a31128b) >> 0x3d & ~ 0xff30cba3 - (0xff30cba3 & ~ (0xabde4522 / 0x9a31128b) >> 0x3d) & 0x12cba821 != 0x67b68796 ? 1 : 0);  /* 0x100b9dc24 */
    *(uint64_t *)(frame + 0x1074) = v12_dc24;  /* 0x100b9dc28 */
    goto *(dispatch_101d3a408[v12_dc24]);  /* table 101d3a408, 64 entries; first: 0x100b9dbdc, 0x100b9dc3c, 0x100b9dcd0, 0x100b9dcd0, 0x100b9dd14, 0x100b9dcd0 ... */  /* 0x100b9dc38 */
    /* 0x100b9dc88: umull x13, w13, w14 */
    uint64_t v12_dca8 = (0xc6c68419 < (0xe39fd615 & ~ 0x15436457) | ~ 0xd19b749c & ~ (0xe39fd615 & ~ 0x15436457) & ~ 0xd19b749c >> 0x3d | ~ 0xfb2c9d56 ? 1 : 0);  /* 0x100b9dca8 */
    *(uint64_t *)(frame + 0x1054) = v12_dca8;  /* 0x100b9dcac */
    uint64_t v17_dcf0 = (0x4de55f & ~ (0x6a35579b | ~ 0x2d487c33) & (0x2d487c33 | ~ 0x6a35579b)) & 0xe0270c81 + (0x4de55f & ~ (0x6a35579b | ~ 0x2d487c33) & (0x2d487c33 | ~ 0x6a35579b)) | 0xe0270c81;  /* 0x100b9dcf0 */
    *(uint64_t *)(frame + 0x1044) = ((v17_dcf0 | 0xcbfcfed6) == 0x2775a77f ? 1 : 0);  /* 0x100b9dd00 */
    if (((v17_dcf0 | 0xcbfcfed6) == 0x2775a77f ) goto L_100b9dcd0;  /* 0x100b9dd10 */
    goto L_100b9dd14;  /* 0x100b9dd10 */
    *(uint64_t *)(frame + 0x1034) = ((*(uint32_t *)(a0)) == 0xfeedfacf ? 1 : 0);  /* 0x100b9dd20 */
    if (((*(uint32_t *)(a0)) == 0xfeedfacf ) goto L_100b9dd34;  /* 0x100b9dd30 */
    goto L_100ba0818;  /* 0x100b9dd30 */
    *(uint64_t *)(frame + 0x1024) = 0x0;  /* 0x100b9ddbc */
    goto L_100b9ddd0;  /* dispatch[0] */  /* 0x100b9ddcc */
    uint64_t v9_de00 = (0xb9748774 & ~ 0xf5fdfbff) | (0xf5fdfbff & ~ 0xb9748774) + 0x5c22d8c4 - 0x889da340 - 0x5c22d8c4 - 0x27934749 - 0x2da7ae03;  /* 0x100b9de00 */
    *(uint64_t *)(frame + 0x1014) = ((v9_de00 + 0x27934749) != 0x3813a0f7 ? 1 : 0);  /* 0x100b9de1c */
    if (((v9_de00 + 0x27934749) != 0x3813a0f7 ) goto L_100b9d8b0;  /* 0x100b9de2c */
    goto L_100b9ddd0;  /* 0x100b9de2c */
    /* 0x100b9de64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd34) = 0x0;  /* 0x100b9de94 */
    goto L_100b9deb8;  /* dispatch[0] */  /* 0x100b9deb4 */
    /* 0x100b9dec8: eon w9, w9, w10 */
    *(uint64_t *)(frame + 0xd24) = ((0x7e2bc197 | ~ (0xc93996c7 | ~ 0x142460bc)) & 0x1775933a != 0xc93214c9 ? 1 : 0);  /* 0x100b9def0 */
    if (((0x7e2bc197 | ~ (0xc93996c7 | ~ 0x142460bc)) & 0x1775933a != 0xc93214c9 ) goto L_100b9df04;  /* 0x100b9df00 */
    goto L_100b9deb8;  /* 0x100b9df00 */
    uint64_t v9_df4c = (0x91fb7880 & ~ 0xc3506011) << 0x1 - 0x91fb7880 - 0x52ab1891 - 0x32f0c083 & ~ 0xcc3016c2 * (0xcc3016c2 & (0x91fb7880 & ~ 0xc3506011) << 0x1 - 0x91fb7880 - 0x52ab1891 - 0x32f0c083 - 0x1);  /* 0x100b9df4c */
    uint64_t v9_df58 = (0x91fb7880 & ~ 0xc3506011) << 0x1 - 0x91fb7880 - 0x52ab1891 - 0x32f0c083 | 0xcc3016c2 madd (0x91fb7880 & ~ 0xc3506011) << 0x1 - 0x91fb7880 - 0x52ab1891 - 0x32f0c083 & 0xcc3016c2;  /* 0x100b9df58 */
    *(uint64_t *)(frame + 0xd04) = ((v9_df58 * 0xf26640ac) < 0xa6589d9e ? 1 : 0);  /* 0x100b9df78 */
    *(uint64_t *)(frame + 0xcf4) = ((0x8b670681 | ~ (0xffffffffc6c6d9ce | ~ 0xe0093af5)) != 0x20b0eb39 ? 1 : 0);  /* 0x100b9dfbc */
    if (((0x8b670681 | ~ (0xffffffffc6c6d9ce | ~ 0xe0093af5)) != 0x20b0eb39 ) goto L_100b9dfd0;  /* 0x100b9dfcc */
    goto L_100b9df8c;  /* 0x100b9dfcc */
    *(uint64_t *)(frame + 0xce4) = 0x0;  /* 0x100b9dfdc */
    goto L_100b9dff0;  /* dispatch[0] */  /* 0x100b9dfec */
    *(uint64_t *)(frame + 0xcd4) = 0x1;  /* 0x100b9dff4 */
    goto *(0x8008fa2100b9e008);  /* unresolved indirect jump */  /* 0x100b9e004 */
    /* 0x100b9e05c: ccmp x8, x20, #0, hi */
    *(uint64_t *)(frame + 0xcc4) = 0x1;  /* 0x100b9e064 */
    goto L_100b9e078;  /* dispatch[1] */  /* 0x100b9e074 */
    /* 0x100b9e09c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xc94) = 0x1;  /* 0x100b9e0dc */
    uint64_t v9_e144 = ((0x88200be0 | w26) madd (0x88200be0 & w26) | w27 madd (0x88200be0 | w26) madd (0x88200be0 & w26) & w27 | 0x523b3f7c > 0x8e87798f ? 1 : 0);  /* 0x100b9e144 */
    *(uint64_t *)(frame + 0xc84) = v9_e144;  /* 0x100b9e148 */
    goto *(dispatch_101d3a6f8[v9_e144]);  /* table 101d3a6f8, 64 entries; first: 0x100b9e0e0, 0x100b9e15c, 0x100ba0818, 0x100b9e174, 0x100b9e1ec, 0x100b9e1ec ... */  /* 0x100b9e158 */
    *(uint64_t *)(frame + 0xc74) = ((*(uint32_t *)((a0 + x23) + 0x4)) != 0x7 ? 0 : ((*(uint32_t *)((a0 + x23) + 0x4)) >= 0x7 ? 1 : 0));  /* 0x100b9e160 */
    uint64_t v8_e168 = dispatch_table_101d3a708[((*(uint32_t *)((a0 + x23) + 0x4)) != 0x7 ? 0 : ((*(uint32_t *)((a0 + x23) + 0x4)) >= 0x7 ? 1 : 0))];  /* 0x100b9e168 */
    goto *(v8_e168);  /* unresolved indirect jump */  /* 0x100b9e170 */
    *(uint64_t *)(frame + 0xc44) = 0x1;  /* 0x100b9e1e0 */
    /* 0x100b9e21c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc34) = ((0x7f1b956e | ~ 0x3b0d4b45) < 0x2330a4f3 ? 1 : 0);  /* 0x100b9e248 */
    if (((0x7f1b956e | ~ 0x3b0d4b45) < 0x2330a4f3 ) goto L_100b9e1ec;  /* 0x100b9e258 */
    goto L_100b9e25c;  /* 0x100b9e258 */
    *(uint64_t *)(frame + 0xc24) = ((*(uint32_t *)(a0 + x23)) == 0x19 ? 1 : 0);  /* 0x100b9e264 */
    if (((*(uint32_t *)(a0 + x23)) == 0x19 ) goto L_100b9e278;  /* 0x100b9e274 */
    goto L_100b9fbd4;  /* 0x100b9e274 */
    *(uint64_t *)(frame + 0xc04) = 0x1;  /* 0x100b9e27c */
    *(uint64_t *)(frame + 0xbf4) = ((0xda3b85675efdbf & ~ 0x4473b6fa - 0x1b4770a8a8c4904) - 0x8d4cd82b + 0xca0bfa8c != 0xe04c7529 ? 1 : 0);  /* 0x100b9e2f8 */
    uint64_t v8_e300 = dispatch_table_101d3a758[((0xda3b85675efdbf & ~ 0x4473b6fa - 0x1b4770a8a8c4904) - 0x8d4cd82b + 0xca0bfa8c != 0xe04c7529 ? 1 : 0)];  /* 0x100b9e300 */
    goto *(v8_e300);  /* unresolved indirect jump */  /* 0x100b9e308 */
    *(uint64_t *)(frame + 0xbe4) = ((*(uint32_t *)((a0 + x23) + 0x4)) < 0x48 ? 1 : 0);  /* 0x100b9e318 */
    if (((*(uint32_t *)((a0 + x23) + 0x4)) < 0x48 ) goto L_100ba0818;  /* 0x100b9e328 */
    goto L_100b9e32c;  /* 0x100b9e328 */
    /* 0x100b9e35c: umull x8, w8, w9 */
    uint64_t v9_e378 = (0x5e6aeb77 / 0xc8eb9a01) + (0x6080ac41 | ~ (0x5e6aeb77 / 0xc8eb9a01)) + 0x1 >> 0x3f | ~ 0x8b1a013b * (0x5e6aeb77 / 0xc8eb9a01) + (0x6080ac41 | ~ (0x5e6aeb77 / 0xc8eb9a01)) + 0x1 >> 0x3f & ~ 0x8b1a013b;  /* 0x100b9e378 */
    uint64_t v8_e384 = (0x5e6aeb77 / 0xc8eb9a01) + (0x6080ac41 | ~ (0x5e6aeb77 / 0xc8eb9a01)) + 0x1 >> 0x3f | 0x8b1a013b madd (0x5e6aeb77 / 0xc8eb9a01) + (0x6080ac41 | ~ (0x5e6aeb77 / 0xc8eb9a01)) + 0x1 >> 0x3f & 0x8b1a013b;  /* 0x100b9e384 */
    *(uint64_t *)(frame + 0xbd4) = (v8_e384 < 0x3be31552 ? 1 : 0);  /* 0x100b9e398 */
    if ((v8_e384 < 0x3be31552 ) goto L_100b9e3c4;  /* 0x100b9e3c0 */
    goto L_100b9e3c4;  /* 0x100b9e3c0 */
    uint64_t v8_e3f4 = (0x63d09bb2 & ~ (0xeec15a83 / 0xab85cc13)) | (0xeec15a83 / 0xab85cc13) & ~ 0x63d09bb2 ^ (0x63d09bb2 & ~ 0x22e95afd) | (0x22e95afd & ~ 0x63d09bb2);  /* 0x100b9e3f4 */
    *(uint64_t *)(frame + 0xbc4) = ((v8_e3f4 | ~ (0xeec15a83 / 0xab85cc13) | ~ 0x22e95afd) - 0x9535092 + 0xe4c42676 > 0xb4a256c9 ? 1 : 0);  /* 0x100b9e420 */
    uint64_t v8_e428 = dispatch_table_101d3a788[((v8_e3f4 | ~ (0xeec15a83 / 0xab85cc13) | ~ 0x22e95afd) - 0x9535092 + 0xe4c42676 > 0xb4a256c9 ? 1 : 0)];  /* 0x100b9e428 */
    goto *(v8_e428);  /* unresolved indirect jump */  /* 0x100b9e430 */
    /* 0x100b9e458: umull x8, w8, w9 */
    uint64_t v8_e470 = (0x2e726f21 & ~ 0x856fc2d2) | (0x856fc2d2 & ~ 0x2e726f21) >> 0x3d ^ 0x26e393c4 + (0x2e726f21 & ~ 0x856fc2d2) | (0x856fc2d2 & ~ 0x2e726f21) >> 0x3d & 0x26e393c4;  /* 0x100b9e470 */
    *(uint64_t *)(frame + 0xba4) = ((v8_e470 | 0x34f34fb4) madd (v8_e470 & 0x34f34fb4) > 0xba601220 ? 1 : 0);  /* 0x100b9e4a8 */
    if (((v8_e470 | 0x34f34fb4) madd (v8_e470 & 0x34f34fb4) > 0xba601220 ) goto L_100b9e4cc;  /* 0x100b9e4c8 */
    goto L_100b9e4cc;  /* 0x100b9e4c8 */
    /* 0x100b9e500: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xb94) = (0xbc6ce8a9 > (0x5bb7dc69 | ~ 0x9fa07fc4 + 0x9fa07fc4) madd 0x3e666b45 - 0x0 + 0x0 ? 1 : 0);  /* 0x100b9e524 */
    if ((0xbc6ce8a9 > (0x5bb7dc69 | ~ 0x9fa07fc4 + 0x9fa07fc4) madd 0x3e666b45 - 0x0 + 0x0 ) goto L_100b9e538;  /* 0x100b9e534 */
    goto L_100b9e4cc;  /* 0x100b9e534 */
    uint64_t v8_e574 = (0xdbd59ba3 & ~ (0x1fdbacc6 / 0xe9ce623c) & 0xfcf7c46d) | (0x1fdbacc6 / 0xe9ce623c) & 0xfcf7c46d & ~ 0xdbd59ba3 - 0x24fc5c1a;  /* 0x100b9e574 */
    *(uint64_t *)(frame + 0xb74) = ((v8_e574 - 0x6acb7324) + 0x24fc5c1a < 0x4db8ee7 ? 1 : 0);  /* 0x100b9e598 */
    if (((v8_e574 - 0x6acb7324) + 0x24fc5c1a < 0x4db8ee7 ) goto L_100b9e6cc;  /* 0x100b9e5a8 */
    goto L_100b9e5ac;  /* 0x100b9e5a8 */
L_100b9e5ac:;
    /* 0x100b9e5d4: umull x8, w8, w9 */
    uint64_t v8_e5e4 = (0xed074cea | ~ 0xdc9b948b) & ~ (0xed074cea & ~ 0xdc9b948b) >> 0x3d + 0xaf4ca51 - (0xaf4ca51 & (0xed074cea | ~ 0xdc9b948b) & ~ (0xed074cea & ~ 0xdc9b948b) >> 0x3d);  /* 0x100b9e5e4 */
    *(uint64_t *)(frame + 0xb64) = ((v8_e5e4 & 0x5382a953) > 0x1eeb9fa2 ? 1 : 0);  /* 0x100b9e5fc */
    if (((v8_e5e4 & 0x5382a953) > 0x1eeb9fa2 ) goto L_100b9e6cc;  /* 0x100b9e60c */
    goto L_100b9e610;  /* 0x100b9e60c */
    uint64_t v8_e63c = ((*(uint32_t *)((a0 + x23) + 0x4)) & (-72) + (*(uint32_t *)((a0 + x23) + 0x4)) | (-72) umulh (-0x3333333333333333) >> 0x6 < (*(uint32_t *)((a0 + x23) + 0x40)) ? 1 : 0);  /* 0x100b9e63c */
    *(uint64_t *)(frame + 0xb54) = v8_e63c;  /* 0x100b9e640 */
    goto *(dispatch_101d3a7d8[v8_e63c]);  /* table 101d3a7d8, 64 entries; first: 0x100b9e654, 0x100ba0818, 0x100b9e6d0, 0x100b9e748, 0x100b9e748, 0x100b9e74c ... */  /* 0x100b9e650 */
    *(uint64_t *)(frame + 0x20) = a7;  /* 0x100b9e654 */
    *(uint64_t *)(frame + 0xb44) = ((0x8900808 & ~ 0xc9044562) - (0xc9044562 & ~ 0x8900808) | 0xf19fa642 * 0x3f2f816f > 0x7d909e46 ? 1 : 0);  /* 0x100b9e6a8 */
    uint64_t v8_e6b0 = dispatch_table_101d3a7e8[((0x8900808 & ~ 0xc9044562) - (0xc9044562 & ~ 0x8900808) | 0xf19fa642 * 0x3f2f816f > 0x7d909e46 ? 1 : 0)];  /* 0x100b9e6b0 */
    goto *(v8_e6b0);  /* unresolved indirect jump */  /* 0x100b9e6c8 */
    goto L_100b9e5ac;  /* 0x100b9e6cc */
L_100b9e6d0:;
    /* 0x100b9e71c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb34) = 0x1;  /* 0x100b9e734 */
    goto L_100b9e74c;  /* dispatch[1] */  /* 0x100b9e744 */
    goto L_100b9e6d0;  /* 0x100b9e748 */
L_100b9e74c:;
    _strncmp((a0 + x23) + 0x8, 0x101c49fb8, 0x10);  /* 0x100b9e75c */
    /* 0x100b9e7bc: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xb04) = 0x1;  /* 0x100b9e7dc */
    *(uint64_t *)(frame + 0xaf4) = 0x0;  /* 0x100b9e840 */
    goto L_100b9e854;  /* dispatch[0] */  /* 0x100b9e850 */
    *(uint64_t *)(frame + 0xae4) = (0 == 0x0 ? 1 : 0);  /* 0x100b9e85c */
    if ((0 == 0x0 ) goto L_100b9e878;  /* 0x100b9e874 */
    goto L_100b9fbd4;  /* 0x100b9e874 */
    uint64_t v12_e8d4 = (0x86aed319 & ~ 0xd46c56aa - 0x86aed319 + 0x52c285b3) | 0xb9200235 & 0xb9e90afd | ~ 0x992cc80e * (0x86aed319 & ~ 0xd46c56aa - 0x86aed319 + 0x52c285b3) | 0xb9200235 & 0xb9e90afd & ~ 0x992cc80e;  /* 0x100b9e8d4 */
    uint64_t v10_e8e0 = (0x86aed319 & ~ 0xd46c56aa - 0x86aed319 + 0x52c285b3) | 0xb9200235 & 0xb9e90afd | 0x992cc80e madd (0x86aed319 & ~ 0xd46c56aa - 0x86aed319 + 0x52c285b3) | 0xb9200235 & 0xb9e90afd & 0x992cc80e;  /* 0x100b9e8e0 */
    *(uint64_t *)(frame + 0xac4) = (v10_e8e0 < 0xf0c4b5cd ? 1 : 0);  /* 0x100b9e8f4 */
    /* 0x100b9e91c: umull x10, w10, w11 */
    uint64_t v11_e92c = (0x57f060a1 & ~ 0xf1386872) | (0xf1386872 & ~ 0x57f060a1) >> 0x3f & ~ 0xebb9523b * (0xebb9523b & ~ (0x57f060a1 & ~ 0xf1386872) | (0xf1386872 & ~ 0x57f060a1) >> 0x3f);  /* 0x100b9e92c */
    uint64_t v10_e938 = (0x57f060a1 & ~ 0xf1386872) | (0xf1386872 & ~ 0x57f060a1) >> 0x3f | 0xebb9523b madd (0x57f060a1 & ~ 0xf1386872) | (0xf1386872 & ~ 0x57f060a1) >> 0x3f & 0xebb9523b;  /* 0x100b9e938 */
    *(uint64_t *)(frame + 0xab4) = ((v10_e938 | ~ 0x684f4d70) < 0x8d2b2acb ? 1 : 0);  /* 0x100b9e954 */
    if (((v10_e938 | ~ 0x684f4d70) < 0x8d2b2acb ) goto L_100b9e8f8;  /* 0x100b9e964 */
    goto L_100b9e968;  /* 0x100b9e964 */
    *(uint64_t *)(frame + 0xaa4) = (w21 == 0x0 ? 1 : 0);  /* 0x100b9e974 */
    if ((w21 == 0x0 ) goto L_100b9e988;  /* 0x100b9e984 */
    goto L_100ba0818;  /* 0x100b9e984 */
    uint64_t v10_e9dc = (0x89d8bb1b & ~ 0x66830346) - (0x66830346 & ~ 0x89d8bb1b) * 0xde57d000 & ~ 0x4ce6227c & ~ 0xd1ebb99b * (0x89d8bb1b & ~ 0x66830346) - (0x66830346 & ~ 0x89d8bb1b) * 0xde57d000 & ~ 0x4ce6227c & 0xd1ebb99b;  /* 0x100b9e9dc */
    uint64_t v8_e9e8 = (0xd1ebb99b | ~ (0x89d8bb1b & ~ 0x66830346) - (0x66830346 & ~ 0x89d8bb1b) * 0xde57d000 & ~ 0x4ce6227c) madd (0xd1ebb99b & ~ (0x89d8bb1b & ~ 0x66830346) - (0x66830346 & ~ 0x89d8bb1b) * 0xde57d000 & ~ 0x4ce6227c);  /* 0x100b9e9e8 */
    *(uint64_t *)(frame + 0xa94) = (v8_e9e8 < 0x2979454d ? 1 : 0);  /* 0x100b9e9fc */
    if ((v8_e9e8 < 0x2979454d ) goto L_100b9ebec;  /* 0x100b9ea0c */
    goto L_100b9ea10;  /* 0x100b9ea0c */
L_100b9ea10:;
    *(uint64_t *)(frame + 0xa84) = 0x0;  /* 0x100b9ea5c */
    goto L_100b9ea70;  /* dispatch[0] */  /* 0x100b9ea6c */
    *(uint64_t *)(frame + 0xa64) = ((0x37aa1238 & ~ 0xbd80927e - 0xc1d4927e) - 0x4830e01d == 0x2f2a121e ? 1 : 0);  /* 0x100b9ead0 */
    if (((0x37aa1238 & ~ 0xbd80927e - 0xc1d4927e) - 0x4830e01d == 0x2f2a121e ) goto L_100b9eae4;  /* 0x100b9eae0 */
    goto L_100b9eae4;  /* 0x100b9eae0 */
    uint64_t v12_eb1c = (0x26d9a8c1 & ~ 0xe9af50c3) + (0xd1dc7349 & ~ (0x26d9a8c1 & ~ 0xe9af50c3) ^ 0xd1dc7349 - 0xd1dc7349) madd 0x9073ea25 - 0x5cdd3bbb;  /* 0x100b9eb1c */
    *(uint64_t *)(frame + 0xa54) = ((v12_eb1c + 0xb5b994fc) < 0xe03ccf21 ? 1 : 0);  /* 0x100b9eb34 */
    if (((v12_eb1c + 0xb5b994fc) < 0xe03ccf21 ) goto L_100b9eb48;  /* 0x100b9eb44 */
    goto L_100b9eae4;  /* 0x100b9eb44 */
    *(uint64_t *)(frame + 0xa34) = ((*(uint64_t *)((a0 + x23) + 0x28)) == 0x0 ? 1 : 0);  /* 0x100b9eb54 */
    if (((*(uint64_t *)((a0 + x23) + 0x28)) == 0x0 ) goto L_100b9eb68;  /* 0x100b9eb64 */
    goto L_100ba0818;  /* 0x100b9eb64 */
    /* 0x100b9eb84: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa24) = 0x0;  /* 0x100b9ebd8 */
    goto L_100b9ebf0;  /* dispatch[0] */  /* 0x100b9ebe8 */
    goto L_100b9ea10;  /* 0x100b9ebec */
L_100b9ebf0:;
    /* 0x100b9ec24: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xa14) = (0xa5231b66 < (0x35834f24 / 0xecf009a4) ^ 0x3d978c47 + 0x868227ba - 0x0 + 0x0 ? 1 : 0);  /* 0x100b9ec44 */
    if ((0xa5231b66 < (0x35834f24 / 0xecf009a4) ^ 0x3d978c47 + 0x868227ba - 0x0 + 0x0 ) goto L_100b9f148;  /* 0x100b9ec54 */
    goto L_100b9ec58;  /* 0x100b9ec54 */
    *(uint64_t *)(frame + 0x9e4) = 0x1;  /* 0x100b9ecb8 */
    *(uint64_t *)(frame + 0x9d4) = 0x0;  /* 0x100b9ed10 */
    goto L_100b9ed24;  /* dispatch[0] */  /* 0x100b9ed20 */
    *(uint64_t *)(frame + 0x48) = *(uint64_t *)((a0 + x23) + 0x30);  /* 0x100b9ed2c */
    *(uint64_t *)(frame + 0x9c4) = ((*(uint64_t *)((a0 + x23) + 0x30)) > (*(uint64_t *)(frame + 0x8)) ? 1 : 0);  /* 0x100b9ed38 */
    if (((*(uint64_t *)((a0 + x23) + 0x30)) > (*(uint64_t *)(frame + 0x8)) ) goto L_100ba0818;  /* 0x100b9ed48 */
    goto L_100b9ed4c;  /* 0x100b9ed48 */
    *(uint64_t *)(frame + 0x9b4) = ((0x2a908f82ce0247b4 & ~ 0x2a908f827bb12a7a) - 0x7f24cbb5 + 0x5f753eb3 > 0x8e41ec86 ? 1 : 0);  /* 0x100b9eda8 */
    if (((0x2a908f82ce0247b4 & ~ 0x2a908f827bb12a7a) - 0x7f24cbb5 + 0x5f753eb3 > 0x8e41ec86 ) goto L_100b9edf0;  /* 0x100b9edb8 */
    goto L_100b9edbc;  /* 0x100b9edb8 */
    *(uint64_t *)(frame + 0x9a4) = ((0x8566a34c ^ (0x8566a34c & ~ 0xfdf77882) | (0xfdf77882 & ~ 0x8566a34c)) > 0xa51c7856 ? 1 : 0);  /* 0x100b9eddc */
    uint64_t v10_ede4 = dispatch_table_101d3a918[((0x8566a34c ^ (0x8566a34c & ~ 0xfdf77882) | (0xfdf77882 & ~ 0x8566a34c)) > 0xa51c7856 ? 1 : 0)];  /* 0x100b9ede4 */
    goto *(v10_ede4);  /* unresolved indirect jump */  /* 0x100b9edec */
    *(uint64_t *)(frame + 0x9a4) = ((0x8566a34c ^ (0x8566a34c & ~ 0xfdf77882) | (0xfdf77882 & ~ 0x8566a34c)) > 0xa51c7856 ? 1 : 0);  /* 0x100b9ee10 */
    uint64_t v10_ee18 = dispatch_table_101d3a918[((0x8566a34c ^ (0x8566a34c & ~ 0xfdf77882) | (0xfdf77882 & ~ 0x8566a34c)) > 0xa51c7856 ? 1 : 0)];  /* 0x100b9ee18 */
    goto *(v10_ee18);  /* unresolved indirect jump */  /* 0x100b9ee20 */
    *(uint64_t *)(frame + 0x974) = 0x1;  /* 0x100b9ee80 */
    goto L_100b9ee98;  /* dispatch[1] */  /* 0x100b9ee94 */
    /* 0x100b9eeb4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x964) = 0x0;  /* 0x100b9eedc */
    goto L_100b9eef0;  /* dispatch[0] */  /* 0x100b9eeec */
    *(uint64_t *)(frame + 0x954) = ((*(uint64_t *)((a0 + x23) + 0x30)) > (*(uint64_t *)((a0 + x23) + 0x20)) ? 1 : 0);  /* 0x100b9eefc */
    if (((*(uint64_t *)((a0 + x23) + 0x30)) > (*(uint64_t *)((a0 + x23) + 0x20)) ) goto L_100ba0818;  /* 0x100b9ef0c */
    goto L_100b9ef10;  /* 0x100b9ef0c */
    uint64_t v10_ef74 = (0xc2ba1277 & ~ 0x864909de) - 0xc437a15b + 0x1728f47d7 | 0x75a464ad & ~ 0xd24fc360 << 0x1 - (0xc2ba1277 & ~ 0x864909de) - 0xc437a15b + 0x1728f47d7 | 0x75a464ad ^ 0xd24fc360;  /* 0x100b9ef74 */
    *(uint64_t *)(frame + 0x944) = (v10_ef74 == 0x9f6bcfd3 ? 1 : 0);  /* 0x100b9ef88 */
    if ((v10_ef74 == 0x9f6bcfd3 ) goto L_100b9ef9c;  /* 0x100b9ef98 */
    goto L_100b9ef9c;  /* 0x100b9ef98 */
    /* 0x100b9efb8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x100b9efdc */
    goto L_100b9eff0;  /* dispatch[1] */  /* 0x100b9efec */
    *(uint64_t *)(frame + 0x904) = 0x1;  /* 0x100b9f03c */
    goto L_100b9f050;  /* dispatch[1] */  /* 0x100b9f04c */
    /* 0x100b9f078: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8f4) = ((0xbc3b9221 / 0x5f818e31) + 0x6e7adb4e >> 0x3d | 0x153e1c00 > 0x9f941038 ? 1 : 0);  /* 0x100b9f09c */
    if (((0xbc3b9221 / 0x5f818e31) + 0x6e7adb4e >> 0x3d | 0x153e1c00 > 0x9f941038 ) goto L_100b9f050;  /* 0x100b9f0ac */
    goto L_100b9f0b0;  /* 0x100b9f0ac */
    *(uint64_t *)(frame + 0x8e4) = ((*(uint32_t *)((a0 + x23) + 0x3c)) & 0x2 == 0x0 ? 1 : 0);  /* 0x100b9f0bc */
    if (((*(uint32_t *)((a0 + x23) + 0x3c)) & 0x2 == 0x0 ) goto L_100b9f0d0;  /* 0x100b9f0cc */
    goto L_100ba0818;  /* 0x100b9f0cc */
    *(uint64_t *)(frame + 0x8d4) = ((0x60451c7d & ~ 0x84c37d4e - 0x144cb7db0) & 0x308cfdec ^ 0xcbc7d4ce - 0x5c179b1 > 0xbd8c1c58 ? 1 : 0);  /* 0x100b9f134 */
    uint64_t v10_f13c = dispatch_table_101d3a9a8[((0x60451c7d & ~ 0x84c37d4e - 0x144cb7db0) & 0x308cfdec ^ 0xcbc7d4ce - 0x5c179b1 > 0xbd8c1c58 ? 1 : 0)];  /* 0x100b9f13c */
    goto *(v10_f13c);  /* unresolved indirect jump */  /* 0x100b9f144 */
    goto L_100b9ebf0;  /* 0x100b9f148 */
L_100b9f14c:;
    *(uint64_t *)(frame + 0x8c4) = 0x1;  /* 0x100b9f1ac */
    goto L_100b9f14c;  /* dispatch[1] */  /* 0x100b9f1bc */
    *(uint64_t *)(frame + 0x8a4) = 0x1;  /* 0x100b9f22c */
    goto L_100b9f240;  /* dispatch[1] */  /* 0x100b9f23c */
    uint64_t v10_f268 = (0x267bf1af | ~ 0x2b65b149) & ~ (0x267bf1af & ~ 0x2b65b149) & ~ 0xd8fbd6ac * (0xd8fbd6ac & ~ (0x267bf1af | ~ 0x2b65b149) & ~ (0x267bf1af & ~ 0x2b65b149));  /* 0x100b9f268 */
    uint64_t v9_f274 = (0x267bf1af | ~ 0x2b65b149) & ~ (0x267bf1af & ~ 0x2b65b149) | 0xd8fbd6ac madd (0x267bf1af | ~ 0x2b65b149) & ~ (0x267bf1af & ~ 0x2b65b149) & 0xd8fbd6ac;  /* 0x100b9f274 */
    *(uint64_t *)(frame + 0x894) = (v9_f274 == 0xfb8292ae ? 1 : 0);  /* 0x100b9f288 */
    if ((v9_f274 == 0xfb8292ae ) goto L_100b9f240;  /* 0x100b9f298 */
    goto L_100b9f29c;  /* 0x100b9f298 */
    uint64_t v8_f2f8 = (0xde1a0e6d & ~ 0x5762fe92) | (0x5762fe92 & ~ 0xde1a0e6d) ^ 0xd5ba9ab9 | ~ (0x5762fe92 | ~ 0xba094d4) ^ 0xf243428d + 0xfc7d81c1;  /* 0x100b9f2f8 */
    *(uint64_t *)(frame + 0x874) = (v8_f2f8 < 0x4ca2e95b ? 1 : 0);  /* 0x100b9f30c */
    *(uint64_t *)(frame + 0x864) = 0x1;  /* 0x100b9f314 */
    goto *(0x8008fa2100b9f328);  /* unresolved indirect jump */  /* 0x100b9f324 */
    *(uint64_t *)(frame + 0x854) = ((*(uint32_t *)((a0 + x23) + 0x40)) == 0x0 ? 1 : 0);  /* 0x100b9f330 */
    if (((*(uint32_t *)((a0 + x23) + 0x40)) == 0x0 ) goto L_100b9fbd4;  /* 0x100b9f344 */
    goto L_100b9f348;  /* 0x100b9f344 */
    *(uint64_t *)(frame + 0x844) = 0x1;  /* 0x100b9f3b8 */
    goto L_100b9f3cc;  /* dispatch[1] */  /* 0x100b9f3c8 */
    uint64_t v11_f410 = (0xec975848 & ~ 0x5c302225) | (0x5c302225 & ~ 0xec975848) ^ (0xec975848 & ~ 0x7767cbf) | (0x7767cbf & ~ 0xec975848) | ~ (0x5c302225 | ~ 0x7767cbf);  /* 0x100b9f410 */
    *(uint64_t *)(frame + 0x834) = ((v11_f410 | 0x279ed6ce) madd (v11_f410 & 0x279ed6ce) != 0xd27d895a ? 1 : 0);  /* 0x100b9f440 */
    if (((v11_f410 | 0x279ed6ce) madd (v11_f410 & 0x279ed6ce) != 0xd27d895a ) goto L_100b9f454;  /* 0x100b9f450 */
    goto L_100b9f3cc;  /* 0x100b9f450 */
    *(uint64_t *)(frame + 0x814) = 0x1;  /* 0x100b9f4a0 */
    *(uint64_t *)(frame + 0x10) = (a0 + x23) + 0x48;  /* 0x100b9f4ac */
    *(uint64_t *)(frame + 0x804) = ((0x241499ec | ~ 0x2a27e65b) & 0x7befe65b != 0x127aae51 ? 1 : 0);  /* 0x100b9f4e0 */
    if (((0x241499ec | ~ 0x2a27e65b) & 0x7befe65b != 0x127aae51 ) goto L_100b9f4f4;  /* 0x100b9f4f0 */
    goto L_100b9f4b0;  /* 0x100b9f4f0 */
    *(uint64_t *)(frame + 0x7e4) = ((*(uint64_t *)(0x0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100b9f508 */
    if (((*(uint64_t *)(0x0 + 0x28)) == 0x0 ) goto L_100b9faec;  /* 0x100b9f518 */
    goto L_100b9f51c;  /* 0x100b9f518 */
    *(uint64_t *)(frame + 0x7d4) = ((0x46951432 / 0x42b75a52) ^ 0xcb0ec4d + 0x7f3c3810 & 0x6952a158 > 0xfc2d6fc5 ? 1 : 0);  /* 0x100b9f564 */
    if (((0x46951432 / 0x42b75a52) ^ 0xcb0ec4d + 0x7f3c3810 & 0x6952a158 > 0xfc2d6fc5 ) goto L_100b9f578;  /* 0x100b9f574 */
    goto L_100b9f578;  /* 0x100b9f574 */
    /* 0x100b9f5ac: umull x14, w13, w14 */
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x100b9f5cc */
    goto L_100b9f5e0;  /* dispatch[0] */  /* 0x100b9f5dc */
    uint64_t v13_f640 = ((0xfb1b4e37 & ~ 0x94be109b - 0xfb1b4e37 + 0x6fa55eac) - 0xfe52be80 - 0xd97a4dca + 0x10d4bbff2 | 0xaf0ca50a != 0x3b552f14 ? 1 : 0);  /* 0x100b9f640 */
    *(uint64_t *)(frame + 0x7a4) = v13_f640;  /* 0x100b9f644 */
    goto *(dispatch_101d3aa88[v13_f640]);  /* table 101d3aa88, 64 entries; first: 0x100b9f658, 0x100b9f658, 0x100b9f708, 0x100b9f658, 0x100b9f728, 0x100b9f764 ... */  /* 0x100b9f654 */
    uint64_t v14_f670 = ((*(uint64_t *)(frame + 0x40)) <= (*(uint32_t *)(0x0 + 0x30)) ? 0 : ((*(uint64_t *)(frame + 0x18)) < (*(uint32_t *)(0x0 + 0x30)) ? 1 : 0));  /* 0x100b9f670 */
    uint64_t v3_f6ac = (0xb92e4edf & ~ 0xaa51afef) | (0xaa51afef & ~ 0xb92e4edf) ^ (0xb92e4edf & ~ 0x656963d1) | (0x656963d1 & ~ 0xb92e4edf) & ~ 0x3a86dae8;  /* 0x100b9f6ac */
    uint64_t v6_f6b0 = (0xb92e4edf & ~ 0xaa51afef) | (0xaa51afef & ~ 0xb92e4edf) ^ (0xb92e4edf & ~ 0x656963d1) | (0x656963d1 & ~ 0xb92e4edf) | ~ 0x3a86dae8;  /* 0x100b9f6b0 */
    uint64_t v6_f6bc = (0xb92e4edf & ~ 0xaa51afef) | (0xaa51afef & ~ 0xb92e4edf) ^ (0xb92e4edf & ~ 0x656963d1) | (0x656963d1 & ~ 0xb92e4edf) & 0x3a86dae8;  /* 0x100b9f6bc */
    uint64_t v13_f6c0 = (0xb92e4edf & ~ 0xaa51afef) | (0xaa51afef & ~ 0xb92e4edf) ^ (0xb92e4edf & ~ 0x656963d1) | (0x656963d1 & ~ 0xb92e4edf) | 0x3a86dae8;  /* 0x100b9f6c0 */
    *(uint64_t *)(frame + 0x794) = ((v13_f6c0 madd v6_f6bc) + 0x9e457153 < 0x235974a1 ? 1 : 0);  /* 0x100b9f6f4 */
    if (((v13_f6c0 madd v6_f6bc) + 0x9e457153 < 0x235974a1 ) goto L_100b9f658;  /* 0x100b9f704 */
    goto L_100b9f708;  /* 0x100b9f704 */
    *(uint64_t *)(frame + 0x774) = 0;  /* 0x100b9f70c */
    goto *(0x8008fa2100b9f728);  /* unresolved indirect jump */  /* 0x100b9f724 */
    uint64_t v13_f74c = ((*(uint64_t *)(frame + 0x40)) > (*(uint32_t *)(0x0 + 0x30)) ? 1 : 0) cinc lo - v14_f670 | ((*(uint64_t *)(0x0 + 0x28)) > (*(uint64_t *)(frame + 0x18)) subs (*(uint32_t *)(0x0 + 0x30)) ? 1 : 0);  /* 0x100b9f74c */
    *(uint64_t *)(frame + 0x764) = 0x1;  /* 0x100b9f750 */
    goto L_100b9f7a0;  /* dispatch[1] */  /* 0x100b9f760 */
    uint64_t v13_f788 = ((*(uint64_t *)(frame + 0x40)) > (*(uint32_t *)(0x0 + 0x30)) ? 1 : 0) cinc lo - v14_f670 | ((*(uint64_t *)(0x0 + 0x28)) > (*(uint64_t *)(frame + 0x18)) subs (*(uint32_t *)(0x0 + 0x30)) ? 1 : 0);  /* 0x100b9f788 */
    *(uint64_t *)(frame + 0x764) = 0x1;  /* 0x100b9f78c */
    goto L_100b9f7a0;  /* dispatch[1] */  /* 0x100b9f79c */
    *(uint64_t *)(frame + 0x754) = v13_f788 & 0x1;  /* 0x100b9f7a8 */
    goto *(dispatch_101d3aac8[v13_f788 & 0x1]);  /* table 101d3aac8, 64 entries; first: 0x100b9f7c4, 0x100ba0818, 0x100b9f828, 0x100b9f8bc, 0x100b9f8bc, 0x100b9f8c0 ... */  /* 0x100b9f7c0 */
    *(uint64_t *)(frame + 0x724) = 0x1;  /* 0x100b9f814 */
    goto L_100b9f8bc;  /* dispatch[1] */  /* 0x100b9f824 */
L_100b9f828:;
    uint64_t v13_f86c = (0x34ec908 & ~ (0xc4eff714 & ~ 0x40815281003ca4f8) | (0x40815281003ca4f8 & ~ 0xc4eff714)) | (0xc4eff714 & ~ 0x40815281003ca4f8) | (0x40815281003ca4f8 & ~ 0xc4eff714) & ~ 0x34ec908;  /* 0x100b9f86c */
    uint64_t v13_f87c = (v13_f86c ^ (0x34ec908 & ~ 0xc98d3426) | (0xc98d3426 & ~ 0x34ec908)) | ~ (0xc4eff714 & ~ 0x40815281003ca4f8) | (0x40815281003ca4f8 & ~ 0xc4eff714) | ~ 0xc98d3426;  /* 0x100b9f87c */
    /* 0x100b9f8a0: ccmp x4, x21, #0, hs */
    *(uint64_t *)(frame + 0x714) = ((v13_f87c * 0xe2fba600) < 0xf0578150 ? 1 : 0);  /* 0x100b9f8a8 */
    if (((v13_f87c * 0xe2fba600) < 0xf0578150 ) goto L_100b9f8c0;  /* 0x100b9f8b8 */
    goto L_100b9f8bc;  /* 0x100b9f8b8 */
    goto L_100b9f828;  /* 0x100b9f8bc */
L_100b9f8c0:;
    *(uint64_t *)(frame + 0x704) = ((*(uint64_t *)(0x0 + 0x20)) == (*(uint64_t *)((a0 + x23) + 0x18)) ? 1 : 0);  /* 0x100b9f8c4 */
    if (((*(uint64_t *)(0x0 + 0x20)) == (*(uint64_t *)((a0 + x23) + 0x18)) ) goto L_100b9f8e4;  /* 0x100b9f8e0 */
    goto L_100ba0818;  /* 0x100b9f8e0 */
    uint64_t v12_f96c = ((0x80014e | (0xfe9ad340711d9eb1 & ~ 0x108819fe)) ^ (0x108819fe & ~ 0x45818466) | (0x45818466 & ~ 0x108819fe) < 0xf43d1ad4 ? 1 : 0);  /* 0x100b9f96c */
    *(uint64_t *)(frame + 0x6f4) = v12_f96c;  /* 0x100b9f970 */
    goto *(dispatch_101d3ab08[v12_f96c]);  /* table 101d3ab08, 64 entries; first: 0x100b9f998, 0x100b9f998, 0x100b9f998, 0x100b9fa28, 0x100b9fa98, 0x100b9fa98 ... */  /* 0x100b9f994 */
    /* 0x100b9f9d8: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x6e4) = 0x1;  /* 0x100b9fa14 */
    goto L_100b9fa28;  /* dispatch[1] */  /* 0x100b9fa24 */
    *(uint64_t *)(frame + 0x38) = ((*(uint64_t *)(frame + 0x38)) < (*(uint32_t *)(0x0 + 0x30)) ? *(uint64_t *)(frame + 0x38) : *(uint32_t *)(0x0 + 0x30));  /* 0x100b9fa28 */
    /* 0x100b9fa64: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x6c4) = 0x0;  /* 0x100b9fa88 */
    *(uint64_t *)(frame + 0x6b4) = ((0x424c3f6a / 0xd2390e9d) | 0xbe60ed0e madd (0x424c3f6a / 0xd2390e9d) & 0xbe60ed0e | 0xde341cb9 != 0x5bcc240d ? 1 : 0);  /* 0x100b9fad8 */
    uint64_t v12_fae0 = dispatch_table_101d3ab38[((0x424c3f6a / 0xd2390e9d) | 0xbe60ed0e madd (0x424c3f6a / 0xd2390e9d) & 0xbe60ed0e | 0xde341cb9 != 0x5bcc240d ? 1 : 0)];  /* 0x100b9fae0 */
    goto *(v12_fae0);  /* unresolved indirect jump */  /* 0x100b9fae8 */
    /* 0x100b9fb1c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x694) = 0x1;  /* 0x100b9fb40 */
    goto L_100b9fb54;  /* dispatch[1] */  /* 0x100b9fb50 */
    *(uint64_t *)(frame + 0x684) = ((0x1ff523b4 | ~ 0xc3b398c2) - 0x6c0e45a5 + 0xa2c59c09 > 0x16874341 ? 1 : 0);  /* 0x100b9fb9c */
    if (((0x1ff523b4 | ~ 0xc3b398c2) - 0x6c0e45a5 + 0xa2c59c09 > 0x16874341 ) goto L_100b9fbb0;  /* 0x100b9fbac */
    goto L_100b9fb54;  /* 0x100b9fbac */
    *(uint64_t *)(frame + 0x674) = (0x1 == (*(uint32_t *)((a0 + x23) + 0x40)) ? 1 : 0);  /* 0x100b9fbbc */
    if ((0x1 == (*(uint32_t *)((a0 + x23) + 0x40)) ) goto L_100b9fbd4;  /* 0x100b9fbd0 */
    goto L_100b9f4f4;  /* 0x100b9fbd0 */
    uint64_t v9_fc14 = 0xbcf8ed53 & ~ (0x58ff648b / 0xcccc415c) ^ 0x5fadea2 & 0x3d045b4f + (0x58ff648b / 0xcccc415c) ^ 0x5fadea2 | 0x3d045b4f ^ 0xbcf8ed53;  /* 0x100b9fc14 */
    uint64_t v8_fc1c = (0x58ff648b / 0xcccc415c) ^ 0x5fadea2 & 0x3d045b4f + (0x58ff648b / 0xcccc415c) ^ 0x5fadea2 | 0x3d045b4f + (v9_fc14 - 0xbcf8ed53);  /* 0x100b9fc1c */
    *(uint64_t *)(frame + 0x664) = (v8_fc1c < 0x28705425 ? 1 : 0);  /* 0x100b9fc30 */
    if ((v8_fc1c < 0x28705425 ) goto L_100b9fcf0;  /* 0x100b9fc5c */
    goto L_100b9fc60;  /* 0x100b9fc5c */
L_100b9fc60:;
    *(uint64_t *)(frame + 0x654) = 0x0;  /* 0x100b9fc98 */
    goto L_100b9fcac;  /* dispatch[0] */  /* 0x100b9fca8 */
    *(uint64_t *)(frame + 0x644) = ((*(uint32_t *)(frame + 0x2c)) + 0x1 == (*(uint32_t *)(frame + 0x28)) ? 1 : 0);  /* 0x100b9fcc8 */
    if (((*(uint32_t *)(frame + 0x2c)) + 0x1 == (*(uint32_t *)(frame + 0x28)) ) goto L_100b9fdec;  /* 0x100b9fcec */
    goto L_100b9fcf4;  /* 0x100b9fcec */
    goto L_100b9fc60;  /* 0x100b9fcf0 */
L_100b9fcf4:;
    *(uint64_t *)(frame + 0x2c) = (*(uint32_t *)(frame + 0x2c)) + 0x1;  /* 0x100b9fcf4 */
    *(uint64_t *)(frame + 0x48) = *(uint64_t *)((a0 + x23) + 0x30);  /* 0x100b9fcf8 */
    *(uint64_t *)(frame + 0x38) = ((*(uint64_t *)(frame + 0x38)) < (*(uint32_t *)(0x0 + 0x30)) ? *(uint64_t *)(frame + 0x38) : *(uint32_t *)(0x0 + 0x30));  /* 0x100b9fcfc */
    /* 0x100b9fd38: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd74) = 0x1;  /* 0x100b9fd50 */
    goto L_100b9fd64;  /* dispatch[1] */  /* 0x100b9fd60 */
    /* 0x100b9fd80: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd64) = ((0xfb8dbb17 & ~ 0xfb8dbb17 - 0xfb8dbb17 + 0x0) | 0xa38957bc > 0x60fcdeeb ? 1 : 0);  /* 0x100b9fdb4 */
    if (((0xfb8dbb17 & ~ 0xfb8dbb17 - 0xfb8dbb17 + 0x0) | 0xa38957bc > 0x60fcdeeb ) goto L_100b9fdc8;  /* 0x100b9fdc4 */
    goto L_100b9fd64;  /* 0x100b9fdc4 */
    *(uint64_t *)(frame + 0xd54) = ((0xfb8dbb17 & ~ 0xfb8dbb17 - 0xfb8dbb17 + 0x0) | 0xa38957bc < 0x60fcdeeb ? 1 : 0);  /* 0x100b9fdd8 */
    if (((0xfb8dbb17 & ~ 0xfb8dbb17 - 0xfb8dbb17 + 0x0) | 0xa38957bc < 0x60fcdeeb ) goto L_100ba0818;  /* 0x100b9fde8 */
    goto L_100b9de30;  /* 0x100b9fde8 */
    *(uint64_t *)(frame + 0x634) = 0x0;  /* 0x100b9fe3c */
    goto L_100ba0fdc;  /* dispatch[0] */  /* 0x100b9fe4c */
    /* 0x100b9fe78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x534) = ((0x2b87cd5c / 0xacf50a9b) ^ 0xf5766929 >> 0x3f | 0x8c626e88 > 0x898a06a8 ? 1 : 0);  /* 0x100b9fe9c */
    if (((0x2b87cd5c / 0xacf50a9b) ^ 0xf5766929 >> 0x3f | 0x8c626e88 > 0x898a06a8 ) goto L_100ba0ab0;  /* 0x100b9feac */
    goto L_100ba0ab0;  /* 0x100b9feac */
    *(uint64_t *)(frame + 0x5a4) = 0x0;  /* 0x100b9ff14 */
    *(uint64_t *)(frame + 0x594) = ((0x41d73663 / 0xff2f4820) | 0x3df96d71 madd 0xe9dd3a5c > 0x5073b02c ? 1 : 0);  /* 0x100b9ff5c */
    if (((0x41d73663 / 0xff2f4820) | 0x3df96d71 madd 0xe9dd3a5c > 0x5073b02c ) goto L_100b9ff70;  /* 0x100b9ff6c */
    goto L_100b9ff40;  /* 0x100b9ff6c */
    *(uint64_t *)(frame + 0x574) = 0x1;  /* 0x100b9ff84 */
    goto *(0x8008fa2100ba035c);  /* unresolved indirect jump */  /* 0x100b9ff98 */
    /* 0x100b9ffe4: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0xe34) = 0x0;  /* 0x100ba0008 */
    uint64_t v17_58 = (0x30f970d0 & ~ (0x3c14c0b2 / 0x684a35a9) | 0x9ea452ab madd (0x3c14c0b2 / 0x684a35a9) & 0x9ea452ab + 0xb2aa4967) | (0x3c14c0b2 / 0x684a35a9) | 0x9ea452ab madd (0x3c14c0b2 / 0x684a35a9) & 0x9ea452ab + 0xb2aa4967 & ~ 0x30f970d0;  /* 0x100ba0058 */
    *(uint64_t *)(frame + 0xe24) = ((v17_58 ^ (0x30f970d0 & ~ 0xd8118c05) | (0xd8118c05 & ~ 0x30f970d0)) != 0x782febe3 ? 1 : 0);  /* 0x100ba006c */
    if (((v17_58 ^ (0x30f970d0 & ~ 0xd8118c05) | (0xd8118c05 & ~ 0x30f970d0)) != 0x782febe3 ) goto L_100ba0080;  /* 0x100ba007c */
    goto L_100ba001c;  /* 0x100ba007c */
    *(uint64_t *)(frame + 0xe14) = (0x8008fa2100ba035c < (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100ba008c */
    if ((0x8008fa2100ba035c < (*(uint32_t *)(a0 + 0x14)) ) goto L_100ba0818;  /* 0x100ba009c */
    goto L_100ba00a0;  /* 0x100ba009c */
    *(uint64_t *)(frame + 0xe04) = 0x1;  /* 0x100ba00d8 */
    goto L_100ba0c04;  /* dispatch[1] */  /* 0x100ba00e8 */
    uint64_t v12_150 = (0xdd407b49 & ~ (0x7b58aab8 | ~ 0x6573e3e5 + 0x6573e3e5) - 0x97b50a04 - 0xfab1807d + 0x1 + 0x97b50a04) | (0x7b58aab8 | ~ 0x6573e3e5 + 0x6573e3e5) - 0x97b50a04 - 0xfab1807d + 0x1 + 0x97b50a04 & ~ 0xdd407b49;  /* 0x100ba0150 */
    uint64_t v12_16c = (v12_150 ^ 0x65dcfc21) | ~ (0x7b58aab8 | ~ 0x6573e3e5 + 0x6573e3e5) - 0x97b50a04 - 0xfab1807d + 0x1 + 0x97b50a04 | ~ 0xb89c8768;  /* 0x100ba016c */
    *(uint64_t *)(frame + 0xed4) = ((0x292e81e6 & ~ v12_16c) | (v12_16c & ~ 0x292e81e6) ^ 0x5218f9ef | ~ (v12_16c | ~ 0x7b367809) < 0xc4ccbab7 ? 1 : 0);  /* 0x100ba01b4 */
    uint64_t v12_1bc = dispatch_table_101d3a548[((0x292e81e6 & ~ v12_16c) | (v12_16c & ~ 0x292e81e6) ^ 0x5218f9ef | ~ (v12_16c | ~ 0x7b367809) < 0xc4ccbab7 ? 1 : 0)];  /* 0x100ba01bc */
    goto *(v12_1bc);  /* unresolved indirect jump */  /* 0x100ba01c4 */
    *(uint64_t *)(frame + 0xf14) = 0x0;  /* 0x100ba01d4 */
    goto L_100ba0818;  /* dispatch[0] */  /* 0x100ba01e4 */
    uint64_t v9_234 = (0xa5e90551 & ~ (0xcf6c8c4d & ~ 0x522337d3) << 0x1 - 0x9d4fbb9e) | (0xcf6c8c4d & ~ 0x522337d3) << 0x1 - 0x9d4fbb9e & ~ 0xa5e90551;  /* 0x100ba0234 */
    *(uint64_t *)(frame + 0xf04) = ((v9_234 ^ 0xb6a9771d) | ~ (0xcf6c8c4d & ~ 0x522337d3) << 0x1 - 0x9d4fbb9e | ~ 0x1340724c > 0x2b01dafb ? 1 : 0);  /* 0x100ba0264 */
    uint64_t v9_26c = dispatch_table_101d3a528[((v9_234 ^ 0xb6a9771d) | ~ (0xcf6c8c4d & ~ 0x522337d3) << 0x1 - 0x9d4fbb9e | ~ 0x1340724c > 0x2b01dafb ? 1 : 0)];  /* 0x100ba026c */
    goto *(v9_26c);  /* unresolved indirect jump */  /* 0x100ba0274 */
    *(uint64_t *)(frame + 0xef4) = 0;  /* 0x100ba0278 */
    goto *(0x8008fa2100ba00ec);  /* unresolved indirect jump */  /* 0x100ba0288 */
    *(uint64_t *)(frame + 0xef4) = 0;  /* 0x100ba028c */
    goto *(0x8008fa2100ba00ec);  /* unresolved indirect jump */  /* 0x100ba029c */
    uint64_t v13_308 = (0xc49e9ce8 & ~ 0xab26cedd) | (0xab26cedd & ~ 0xc49e9ce8) ^ 0xf0110061 & 0xf17d8069 | (0xc49e9ce8 & ~ 0xab26cedd) | (0xab26cedd & ~ 0xc49e9ce8) ^ 0xc806496 & ~ 0xf17d8069;  /* 0x100ba0308 */
    *(uint64_t *)(frame + 0xf34) = ((v13_308 * 0xabbebc41) > 0x2b0351f2 ? 1 : 0);  /* 0x100ba0328 */
    if (((v13_308 * 0xabbebc41) > 0x2b0351f2 ) goto L_100ba12c4;  /* 0x100ba0338 */
    goto L_100ba12c4;  /* 0x100ba0338 */
    *(uint64_t *)(*(uint32_t *)((a0 + x23) + 0x40)) = *(uint64_t *)(0x101930000 + 0xd00);  /* 0x100ba0348 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)((a0 + x23) + 0x40)) */  /* 0x100ba0354 */
    *(uint64_t *)(*(uint32_t *)((a0 + x23) + 0x40)) = *(uint64_t *)(0x101930000 + 0xd00);  /* 0x100ba03ac */
    /* indirect call through *(uint64_t *)(*(uint32_t *)((a0 + x23) + 0x40)) */  /* 0x100ba03b8 */
    *(uint64_t *)(frame + 0x564) = ((0xffdf967b & ~ 0x79680120) - (0x79680120 & ~ 0xffdf967b) | ~ 0xa3a764bb | 0x524f0246 < 0x2cd08a42 ? 1 : 0);  /* 0x100ba03c0 */
    uint64_t v9_3c8 = dispatch_table_101d3ac48[((0xffdf967b & ~ 0x79680120) - (0x79680120 & ~ 0xffdf967b) | ~ 0xa3a764bb | 0x524f0246 < 0x2cd08a42 ? 1 : 0)];  /* 0x100ba03c8 */
    goto *(v9_3c8);  /* unresolved indirect jump */  /* 0x100ba03d0 */
    *(uint64_t *)(frame + 0x544) = ((*(uint64_t *)(frame + 0x30)) == 0x0 ? 1 : 0);  /* 0x100ba03e4 */
    if (((*(uint64_t *)(frame + 0x30)) == 0x0 ) goto L_100ba0818;  /* 0x100ba03f8 */
    goto L_100b9fe50;  /* 0x100ba03f8 */
    uint64_t v10_468 = ((0xe2d53293 | ~ (0x103898fb & ~ 0x619a4d89)) madd (0xe2d53293 & ~ (0x103898fb & ~ 0x619a4d89)) - 0xa8364070 + 0x8d108370 > 0x70a722ad ? 1 : 0);  /* 0x100ba0468 */
    *(uint64_t *)(frame + 0xe74) = v10_468;  /* 0x100ba046c */
    goto *(dispatch_101d3a598[v10_468]);  /* table 101d3a598, 64 entries; first: 0x100ba0480, 0x100ba0480, 0x100ba0480, 0x100b9ff9c, 0x100ba001c, 0x100ba001c ... */  /* 0x100ba047c */
    *(uint64_t *)(frame + 0xe64) = 0x1;  /* 0x100ba0490 */
    goto L_100b9ff9c;  /* dispatch[1] */  /* 0x100ba04a0 */
    *(uint8_t *)(dispatch_table_101d3a5a8[0x1] + 0xfbe) = dispatch_table_101d3ac58[((*(uint64_t *)(frame + 0x30)) == 0x0 ? 1 : 0)];  /* 0x100ba04a4 */
    /* 0x100ba04d0: umull x12, w12, w13 */
    uint64_t v12_4e0 = (0x80ef3a54 / 0x3ac2035a) + 0x560427bf >> 0x3d + 0x1aed0171 - (0x80ef3a54 / 0x3ac2035a) + 0x560427bf >> 0x3d & 0x1aed0171;  /* 0x100ba04e0 */
    *(uint8_t *)(dispatch_table_101d3a5a8[0x1] + 0xfbe) = dispatch_table_101d3ac58[((*(uint64_t *)(frame + 0x30)) == 0x0 ? 1 : 0)];  /* 0x100ba04f4 */
    *(uint64_t *)(frame + 0x1124) = (v12_4e0 < 0xbc3a9ff9 ? 1 : 0);  /* 0x100ba04f8 */
    if ((v12_4e0 < 0xbc3a9ff9 ) goto L_100ba050c;  /* 0x100ba0508 */
    goto L_100ba04a8;  /* 0x100ba0508 */
    *(uint64_t *)(0x101d3a5a8) = 0x1;  /* 0x100ba0510 */
    *(uint64_t *)(frame + 0x50) = (sp - 0x1) - 0x10 - 0x10;  /* 0x100ba0520 */
    uint64_t v8_538 = (*(uint64_t *)(frame + 0x18)) | ((0xffdf967b & ~ 0x79680120) - (0x79680120 & ~ 0xffdf967b) | ~ 0xa3a764bb | 0x524f0246 < 0x2cd08a42 ? 1 : 0);  /* 0x100ba0538 */
    uint64_t v9_560 = ((*(uint64_t *)(frame + 0x18)) == 0x0 ? 1 : 0) cinc eq - (v8_538 == 0x0 ? 1 : 0) | ((*(uint32_t *)(frame + 0x2c)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100ba0560 */
    *(uint64_t *)(frame + 0x58) = (sp - 0x1) - 0x10 - 0x10 - 0x10;  /* 0x100ba0564 */
    /* 0x100ba05b4: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x10e4) = 0x1;  /* 0x100ba05cc */
    goto L_100ba1044;  /* dispatch[1] */  /* 0x100ba05dc */
    *(uint64_t *)(frame + 0x5b4) = 0x101d3a3a8;  /* 0x100ba05e4 */
    goto *(dispatch_101d3ac08[0x101d3a3a8]);  /* table 101d3ac08, 64 entries; first: 0x100b9feb0, 0x100ba0818, 0x100b9ff40, 0x100b9ff40, 0x100b9ff40, 0x100b9ff70 ... */  /* 0x100ba05f4 */
    *(uint8_t *)(0x101c49000 + 0xfbd) = 0x10002227d;  /* 0x100ba0608 */
    *(uint64_t *)(frame + 0x1134) = 0x0;  /* 0x100ba0690 */
    goto L_100ba04a4;  /* dispatch[0] */  /* 0x100ba06a4 */
    *(uint8_t *)(0x101c49000) = (0x98 & ~ (*(uint8_t *)(0x1bdb10a))) | (*(uint8_t *)(0x1bdb10a)) & 0x67 ^ 0x2e;  /* 0x100ba06c8 */
    *(uint8_t *)(0x101c49000 + 0x1) = (*(uint8_t *)(0x1bdb10a + 0x1)) - (*(uint8_t *)(0x1bdb10a + 0x1)) & 0x40 + 0x40;  /* 0x100ba06dc */
    *(uint8_t *)(0x101c49000 + 0x2) = (0x51 & ~ (*(uint8_t *)(0x1bdb10a + 0x2))) | (*(uint8_t *)(0x1bdb10a + 0x2)) & 0xae ^ 0x11111111;  /* 0x100ba06fc */
    *(uint8_t *)(0x101c49000 + 0x3) = (0xd8 & ~ (*(uint8_t *)(0x1bdb10a + 0x3))) | (*(uint8_t *)(0x1bdb10a + 0x3)) & 0x27 ^ 0x18;  /* 0x100ba071c */
    *(uint8_t *)(0x101c49000 + 0x4) = (*(uint8_t *)(0x1bdb10a + 0x4)) ^ 0x51;  /* 0x100ba0728 */
    *(uint8_t *)(0x101c49000) = (0xad & ~ (*(uint8_t *)(0x1bdb10a))) | (*(uint8_t *)(0x1bdb10a)) & 0x52 ^ 0x1b;  /* 0x100ba0798 */
    *(uint8_t *)(0x101c49000 + 0x1) = (*(uint8_t *)(0x1bdb10a + 0x1)) ^ 0x40;  /* 0x100ba07a4 */
    *(uint8_t *)(0x101c49000 + 0x2) = (0xf6 & ~ (*(uint8_t *)(0x1bdb10a + 0x2))) | (*(uint8_t *)(0x1bdb10a + 0x2)) & 0x9 ^ 0xb6;  /* 0x100ba07c8 */
    *(uint8_t *)(0x101c49000 + 0x3) = (*(uint8_t *)(0x1bdb10a + 0x3)) ^ 0xc0;  /* 0x100ba07d4 */
    *(uint8_t *)(0x101c49000 + 0x4) = (*(uint8_t *)(0x1bdb10a + 0x4)) - (*(uint8_t *)(0x1bdb10a + 0x4)) & 0x51 + 0x51;  /* 0x100ba07ec */
    *(uint64_t *)(frame + 0x1164) = 0x1;  /* 0x100ba07f4 */
    goto L_100ba05f8;  /* dispatch[1] */  /* 0x100ba0804 */
    /* indirect call through -256 */  /* 0x100ba080c */
    return ((*(uint64_t *)(frame + 0x0)) != 0x0 ? 1 : 0);  /* 0x100ba0834 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xd08);  /* 0x100ba0848 */
    /* indirect call through *(uint64_t *)((sp - 0x1) - 0x10 - 0x10) */  /* 0x100ba0858 */
    *(uint64_t *)(frame + 0x4d4) = ((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x70 == 0x0 ? 1 : 0);  /* 0x100ba0870 */
    if (((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x70 == 0x0 ) goto L_100ba0818;  /* 0x100ba0880 */
    goto L_100ba0884;  /* 0x100ba0880 */
    *(uint64_t *)(frame + 0x4c4) = 0x1;  /* 0x100ba08e4 */
    goto L_100ba08f8;  /* dispatch[1] */  /* 0x100ba08f4 */
    *(uint64_t *)(dispatch_table_101d3aab8[0x1]) = *(uint64_t *)(0x101930000 + 0xcf8);  /* 0x100ba0904 */
    *(uint64_t *)(dispatch_table_101d3aab8[0x1]) = *(uint64_t *)(0x101930000 + 0xcf8);  /* 0x100ba0954 */
    *(uint64_t *)(frame + 0x4b4) = 0x1;  /* 0x100ba095c */
    goto L_100ba0808;  /* dispatch[1] */  /* 0x100ba096c */
    uint64_t v14_9d0 = (0x32be38bc / 0xc3fd52e7) + 0xedf9533c | 0x9374a781 madd (0x32be38bc / 0xc3fd52e7) + 0xedf9533c & 0x9374a781 & 0x5413021d;  /* 0x100ba09d0 */
    uint64_t v12_9d4 = (0x32be38bc / 0xc3fd52e7) + 0xedf9533c | 0x9374a781 madd (0x32be38bc / 0xc3fd52e7) + 0xedf9533c & 0x9374a781 + 0x5413021d;  /* 0x100ba09d4 */
    *(uint64_t *)(frame + 0xea4) = ((v12_9d4 - v14_9d0) > 0x5286d2a4 ? 1 : 0);  /* 0x100ba09ec */
    if (((v12_9d4 - v14_9d0) > 0x5286d2a4 ) goto L_100ba0a00;  /* 0x100ba09fc */
    goto L_100ba0a00;  /* 0x100ba09fc */
    /* 0x100ba0a5c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xe94) = 0x1;  /* 0x100ba0a74 */
    goto L_100ba0a88;  /* dispatch[1] */  /* 0x100ba0a84 */
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(0x101930000 + 0xcf8);  /* 0x100ba0a8c */
    *(uint64_t *)(frame + 0xe84) = ((*(uint64_t *)(0x101930000 + 0xcf8)) - 0x401 < 0x400 ? 1 : 0);  /* 0x100ba0a9c */
    if (((*(uint64_t *)(0x101930000 + 0xcf8)) - 0x401 < 0x400 ) goto L_100ba0818;  /* 0x100ba0aac */
    goto L_100ba03fc;  /* 0x100ba0aac */
    /* 0x100ba0ae4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x524) = ((0xa88a2352 & ~ 0xa89ea030) << 0x1 - 0x148362 | 0xfcfb777f >> 0x39 != 0x2c94217a ? 1 : 0);  /* 0x100ba0afc */
    if (((0xa88a2352 & ~ 0xa89ea030) << 0x1 - 0x148362 | 0xfcfb777f >> 0x39 != 0x2c94217a ) goto L_100ba0b10;  /* 0x100ba0b0c */
    goto L_100ba0ab0;  /* 0x100ba0b0c */
    uint64_t v2_b14 = ((*(uint64_t *)(frame + 0x38)) < (*(uint32_t *)(0x0 + 0x30)) ? *(uint64_t *)(frame + 0x38) : *(uint32_t *)(0x0 + 0x30)) - 0x25aaf176;  /* 0x100ba0b14 */
    uint64_t v9_b58 = (0x1aade4e6 / 0xc8fc75f9) & ~ 0x58f41e67 - (0x58f41e67 & ~ (0x1aade4e6 / 0xc8fc75f9)) & ~ 0xd0e69802 - (0xd0e69802 & ~ (0x1aade4e6 / 0xc8fc75f9) & ~ 0x58f41e67 - (0x58f41e67 & ~ (0x1aade4e6 / 0xc8fc75f9)));  /* 0x100ba0b58 */
    *(uint64_t *)(frame + 0x504) = ((v9_b58 * 0x8ec21a27) > 0x4fd2d640 ? 1 : 0);  /* 0x100ba0b78 */
    if (((v9_b58 * 0x8ec21a27) > 0x4fd2d640 ) goto L_100ba0b90;  /* 0x100ba0b8c */
    goto L_100ba0b90;  /* 0x100ba0b8c */
    *(uint64_t *)(frame + 0x4f4) = 0x0;  /* 0x100ba0bf0 */
    goto L_100ba0838;  /* dispatch[0] */  /* 0x100ba0c00 */
    *(uint64_t *)(frame + 0xdf4) = ((0xda761fbf & ~ 0x9b2c5d44) << 0x1 - 0x415a42fb | 0x29f59348 ^ 0xf214e947 > 0xb7a2e6da ? 1 : 0);  /* 0x100ba0c50 */
    uint64_t v10_c58 = dispatch_table_101d3a5f8[((0xda761fbf & ~ 0x9b2c5d44) << 0x1 - 0x415a42fb | 0x29f59348 ^ 0xf214e947 > 0xb7a2e6da ? 1 : 0)];  /* 0x100ba0c58 */
    goto *(v10_c58);  /* unresolved indirect jump */  /* 0x100ba0c60 */
    *(uint64_t *)(frame + 0x40) = (dispatch_table_101d3ac98[0x0] ^ 0x20) + (dispatch_table_101d3ac98[0x0] & 0x20);  /* 0x100ba0c70 */
    *(uint64_t *)(frame + 0xdd4) = ((0x15b62e0f2 & ~ 0xc4d303) - (0xc4d303 & ~ 0x15b62e0f2) * 0xc04026a0 | 0x41ad3c08 != 0x2d154b04 ? 1 : 0);  /* 0x100ba0cd4 */
    uint64_t v10_cdc = dispatch_table_101d3a608[((0x15b62e0f2 & ~ 0xc4d303) - (0xc4d303 & ~ 0x15b62e0f2) * 0xc04026a0 | 0x41ad3c08 != 0x2d154b04 ? 1 : 0)];  /* 0x100ba0cdc */
    goto *(v10_cdc);  /* unresolved indirect jump */  /* 0x100ba0ce4 */
    /* 0x100ba0d44: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x604) = ((0xa2aacb61 & ~ 0xc0e80c7c - 0x104ed927e) & 0x201c1344 >> 0x37 == 0xc6baeb5 ? 1 : 0);  /* 0x100ba0d5c */
    if (((0xa2aacb61 & ~ 0xc0e80c7c - 0x104ed927e) & 0x201c1344 >> 0x37 == 0xc6baeb5 ) goto L_100ba0dc4;  /* 0x100ba0d74 */
    goto L_100ba0d78;  /* 0x100ba0d74 */
    *(uint64_t *)(frame + 0x5f4) = 0x0;  /* 0x100ba0db0 */
    goto L_100ba0e10;  /* dispatch[0] */  /* 0x100ba0dc0 */
    *(uint64_t *)(frame + 0x5f4) = 0x0;  /* 0x100ba0dfc */
    goto L_100ba0e10;  /* dispatch[0] */  /* 0x100ba0e0c */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x100ba0e80 */
    goto L_100ba0e98;  /* dispatch[1] */  /* 0x100ba0e94 */
    /* 0x100ba0eb8: umull x12, w12, w13 */
    uint64_t v12_ec8 = (0xff9825c9 / 0x861cbbe7) | 0xe1ace5c6 >> 0x3e + 0xbd4b52f9 - (0xbd4b52f9 & (0xff9825c9 / 0x861cbbe7) | 0xe1ace5c6 >> 0x3e);  /* 0x100ba0ec8 */
    /* 0x100ba0ee8: eon x12, x9, x12 */
    /* 0x100ba0ef0: ccmp x1, x15, #0, ls */
    *(uint64_t *)(frame + 0x5c4) = (v12_ec8 < 0xf33ad253 ? 1 : 0);  /* 0x100ba0ef8 */
    if ((v12_ec8 < 0xf33ad253 ) goto L_100ba05e0;  /* 0x100ba0f08 */
    goto L_100ba0e98;  /* 0x100ba0f08 */
    uint64_t v9_f58 = 0x92b55ee0 & ~ (0xc620dfb / 0xfaaeea1c) + 0x829d7601 | ~ 0xfed70a28 & (0x92950a20 | ~ (0xc620dfb / 0xfaaeea1c) + 0x829d7601);  /* 0x100ba0f58 */
    *(uint64_t *)(frame + 0xf64) = (v9_f58 > 0xc9a46663 ? 1 : 0);  /* 0x100ba0f6c */
    if ((v9_f58 > 0xc9a46663 ) goto L_100ba0f80;  /* 0x100ba0f7c */
    goto L_100ba0f80;  /* 0x100ba0f7c */
    /* 0x100ba0fa0: umull x9, w9, w11 */
    uint64_t v9_fc4 = *(uint32_t *)(((0xffdf967b & ~ 0x79680120) - (0x79680120 & ~ 0xffdf967b) | ~ 0xa3a764bb | 0x524f0246 < 0x2cd08a42 ? 1 : 0) + 0xc);  /* 0x100ba0fc4 */
    *(uint64_t *)(frame + 0xf54) = 0x1;  /* 0x100ba0fc8 */
    goto L_100ba02a0;  /* dispatch[1] */  /* 0x100ba0fd8 */
    /* 0x100ba0ff8: umull x8, w8, w9 */
    /* 0x100ba1028: ccmp w21, #1, #0, eq */
    uint64_t v8_102c = (dispatch_table_101d3aab8[0x1] != (dispatch_table_101d3ac98[0x0] ^ 0x20) + (dispatch_table_101d3ac98[0x0] & 0x20) ? 1 : 0);  /* 0x100ba102c */
    *(uint64_t *)(frame + 0x624) = 0x1;  /* 0x100ba1030 */
    goto L_100ba0fdc;  /* dispatch[1] */  /* 0x100ba1040 */
    uint64_t v8_1080 = (0x7871863c & ~ (0x980c4b77 & ~ 0xe2dcedea) << 0x1 - 0x7ad0a69d | ~ dispatch_table_101d3a4e8[0x1]) & ~ 0x101d3abb8 << 0x1;  /* 0x100ba1080 */
    uint64_t v8_1084 = v8_1080 - (0x7871863c & ~ (0x980c4b77 & ~ 0xe2dcedea) << 0x1 - 0x7ad0a69d | ~ dispatch_table_101d3a4e8[0x1]) ^ 0x101d3abb8;  /* 0x100ba1084 */
    *(uint64_t *)(frame + 0x10d4) = (v8_1084 > 0x9f11eb3 ? 1 : 0);  /* 0x100ba10ac */
    if ((v8_1084 > 0x9f11eb3 ) goto L_100ba10c0;  /* 0x100ba10bc */
    goto L_100ba1044;  /* 0x100ba10bc */
    *(uint64_t *)(frame + 0x10c4) = (dispatch_table_101d3abb8[0x1] & ((*(uint64_t *)(frame + 0x30)) > 0x1f ? 1 : 0)) csinc 0;  /* 0x100ba10c4 */
    goto *(dispatch_101d3a3c8[(dispatch_table_101d3abb8[0x1] & ((*(uint64_t *)(frame + 0x30)) > 0x1f ? 1 : 0)) csinc 0]);  /* table 101d3a3c8, 64 entries; first: 0x100b9da6c, 0x100ba0818, 0x100b9dae8, 0x100b9dae8, 0x100b9db54, 0x100b9dae8 ... */  /* 0x100ba10d4 */
    uint64_t v11_10f8 = (dispatch_table_101d3a3c8[(dispatch_table_101d3abb8[0x1] & ((*(uint64_t *)(frame + 0x30)) > 0x1f ? 1 : 0)) csinc 0]) & ~ (0x455ca384 | ~ 0x51306270) & 0x557ce3f4;  /* 0x100ba10f8 */
    uint64_t v10_10fc = (0x455ca384 | ~ 0x51306270) & 0x557ce3f4 & ~ (dispatch_table_101d3a3c8[(dispatch_table_101d3abb8[0x1] & ((*(uint64_t *)(frame + 0x30)) > 0x1f ? 1 : 0)) csinc 0]);  /* 0x100ba10fc */
    /* 0x100ba110c: umull x10, w10, w11 */
    uint64_t v11_111c = (*(uint64_t *)(frame + 0x30)) subs 0x20 - (*(uint64_t *)(frame + 0x30)) subs 0x20 & ~ (v10_10fc - v11_10f8) >> 0x3f ^ (*(uint64_t *)(frame + 0x30)) subs 0x20;  /* 0x100ba111c */
    *(uint64_t *)(frame + 0xdc4) = ((v10_10fc - v11_10f8) >> 0x3f + v11_111c < 0xe0986fcb ? 1 : 0);  /* 0x100ba1140 */
    if (((v10_10fc - v11_10f8) >> 0x3f + v11_111c < 0xe0986fcb ) goto L_100ba1154;  /* 0x100ba1150 */
    goto L_100ba10d8;  /* 0x100ba1150 */
    *(uint64_t *)(frame + 0x8) = ((*(uint64_t *)(frame + 0x30)) < (-1) ? *(uint64_t *)(frame + 0x30) : -1);  /* 0x100ba1154 */
    *(uint64_t *)(frame + 0xda4) = ((0x8b092a88 | ~ 0xba5102c7) > 0xfce35f0c ? 1 : 0);  /* 0x100ba11c4 */
    *(uint64_t *)(frame + 0x0) = (*(uint32_t *)(frame + 0x2c)) + 0x1;  /* 0x100ba11fc */
    *(uint64_t *)(frame + 0x18) = v2_b14;  /* 0x100ba1200 */
    *(uint64_t *)(frame + 0x30) = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x70;  /* 0x100ba1204 */
    /* 0x100ba123c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xd94) = 0x1;  /* 0x100ba124c */
    goto L_100b9fcf4;  /* dispatch[1] */  /* 0x100ba1260 */
    uint64_t v11_1290 = (0x101c6b000 & ~ 0x13737749a) | (0x13737749a & ~ 0x101c6b000) + (0x101c6b000 & ~ (0x101c6b000 & ~ 0x13737749a) | (0x13737749a & ~ 0x101c6b000) ^ 0x101c6b000 - 0x101c6b000);  /* 0x100ba1290 */
    *(uint64_t *)(frame + 0xf84) = ((v11_1290 * 0x853845e8) < 0xf393344b ? 1 : 0);  /* 0x100ba12b0 */
    if (((v11_1290 * 0x853845e8) < 0xf393344b ) goto L_100ba0f0c;  /* 0x100ba12c0 */
    goto L_100ba1264;  /* 0x100ba12c0 */
    uint64_t v13_12f4 = (dispatch_table_101d3a4c8[((v11_1290 * 0x853845e8) < 0xf393344b ? 1 : 0)]) + 0x101d3a4c8 + 0x6e9015ab7803ae5b - 0x101c6b000;  /* 0x100ba12f4 */
    *(uint64_t *)(frame + 0xf24) = ((v13_12f4 - 0x101d3a4c8) != 0xc7acbad3 ? 1 : 0);  /* 0x100ba130c */
    if (((v13_12f4 - 0x101d3a4c8) != 0xc7acbad3 ) goto L_100ba01c8;  /* 0x100ba131c */
    goto L_100ba12c4;  /* 0x100ba131c */
    uint64_t v12_1354 = (0xffffffff4408d59b | ~ (dispatch_table_101d3a4c8[((v11_1290 * 0x853845e8) < 0xf393344b ? 1 : 0)]) + 0x101c6b000) & 0xf40154a7;  /* 0x100ba1354 */
    uint64_t v16_1368 = *(uint32_t *)(((0xffdf967b & ~ 0x79680120) - (0x79680120 & ~ 0xffdf967b) | ~ 0xa3a764bb | 0x524f0246 < 0x2cd08a42 ? 1 : 0) + 0x10);  /* 0x100ba1368 */
    *(uint64_t *)(frame + 0xec4) = (v12_1354 < 0xd64d7f80 ? 1 : 0);  /* 0x100ba136c */
    if ((v12_1354 < 0xd64d7f80 ) goto L_100ba0970;  /* 0x100ba137c */
    goto L_100ba1320;  /* 0x100ba137c */
}
