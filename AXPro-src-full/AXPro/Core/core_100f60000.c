// C / non-method helpers around 0x100f60000 (4 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100f6dc60..0x100f6de48 (122 insns) ----
uint64_t sub_100f6dc60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_ddec;
    uint64_t v9_dcc4;
L_100f6dc60:;
    *(uint64_t *)(frame + 0x54) = 0x101e68238;  /* 0x100f6dc88 */
    uint64_t v9_dcc4 = (0x220d7791 & ~ (0xffffffffbffdd7ad & ~ 0xffffffff387d94ad)) | (0xffffffffbffdd7ad & ~ 0xffffffff387d94ad) & ~ 0x220d7791;  /* 0x100f6dcc4 */
    *(uint64_t *)(frame + 0x50) = ((v9_dcc4 + (v9_dcc4 & 0x1b698001 - 0x1b698001)) > 0xc60bee99 ? 1 : 0);  /* 0x100f6dcf8 */
    *(uint64_t *)(frame + 0x44) = 0x101e68248;  /* 0x100f6dcfc */
    *(uint64_t *)(frame + 0x34) = 0x101e68258;  /* 0x100f6dd18 */
    *(uint64_t *)(frame + 0x24) = 0x101e68268;  /* 0x100f6dd24 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100f6dd30 */
    *(uint64_t *)(frame + 0x10) = 0x259f;  /* 0x100f6dd38 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100f6dd3c */
    *(uint64_t *)(frame + 0x0) = 0x25a2;  /* 0x100f6dd44 */
    if (((v9_dcc4 + (v9_dcc4 & 0x1b698001 - 0x1b698001)) > 0xc60bee99 ) goto L_100f6dd50;  /* 0x100f6dd4c */
    goto L_100f6dd54;  /* 0x100f6dd4c */
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100f6dd50 */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100f6dda0 */
    *(uint64_t *)(frame + 0x40) = ((0x93bb0433e81c07ae & ~ 0xe395a410 - 0x27760866f3a5ab6c) != 0xd123faf4 ? 1 : 0);  /* 0x100f6ddac */
    if (((0x93bb0433e81c07ae & ~ 0xe395a410 - 0x27760866f3a5ab6c) != 0xd123faf4 ) goto L_100f6ddc0;  /* 0x100f6ddbc */
    goto L_100f6dd54;  /* 0x100f6ddbc */
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x100f6ddc8 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x100f6ddcc */
    goto *(0x8008a30100f6ddf0);  /* unresolved indirect jump */  /* 0x100f6dddc */
    _objc_release(a0);  /* 0x100f6dde4 */
    uint64_t t_ddec = (uint64_t)_objc_autoreleasePoolPop(0, a1, a2);  /* 0x100f6ddec */
    _objc_release(a0);  /* 0x100f6ddf4 */
    _objc_autoreleasePoolPop(0, a1, a2);  /* 0x100f6ddfc */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x100f6de04 */
    goto *(0x8008a30100f6de18);  /* unresolved indirect jump */  /* 0x100f6de14 */
    return 0x0;  /* 0x100f6de30 */
    _objc_release(a0);  /* 0x100f6de3c */
    __Unwind_Resume(0x0, a1, a2);  /* 0x100f6de44 */
}

// ---- 0x100f6de48..0x100f6f74c (1601 insns) ----
uint64_t sub_100f6de48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x340];
    uint64_t t_e220;
    uint64_t v10_e2c8;
    uint64_t v12_e460;
    uint64_t v14_e5f4;
    uint64_t v15_f6f0;
    uint64_t v7_ef98;
    uint64_t v8_e3c0;
    uint64_t v9_f684;
    uint64_t v9_f6ec;
    uint64_t v9_f710;
L_100f6de48:;
    *(uint64_t *)(frame + 0x1f4) = 0x101e68278;  /* 0x100f6de7c */
    /* 0x100f6dec0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1f0) = 0x0;  /* 0x100f6dee4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e68288;  /* 0x100f6def4 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e68298;  /* 0x100f6df00 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e682a8;  /* 0x100f6df0c */
    *(uint64_t *)(frame + 0x1b4) = 0x101e682b8;  /* 0x100f6df18 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e32e80;  /* 0x100f6df24 */
    *(uint64_t *)(frame + 0x1a0) = 0x25ac;  /* 0x100f6df34 */
    *(uint64_t *)(frame + 0x194) = 0x101e682c8;  /* 0x100f6df38 */
    *(uint64_t *)(frame + 0x184) = 0x101e682d8;  /* 0x100f6df4c */
    *(uint64_t *)(frame + 0x174) = 0x101e682e8;  /* 0x100f6df50 */
    *(uint64_t *)(frame + 0x164) = 0x101e682f8;  /* 0x100f6df64 */
    *(uint64_t *)(frame + 0x154) = 0x101e68308;  /* 0x100f6df68 */
    *(uint64_t *)(frame + 0x144) = 0x101e68318;  /* 0x100f6df7c */
    *(uint64_t *)(frame + 0x134) = 0x101e68328;  /* 0x100f6df80 */
    *(uint64_t *)(frame + 0x124) = 0x101e68338;  /* 0x100f6df94 */
    *(uint64_t *)(frame + 0x114) = 0x101e68348;  /* 0x100f6df98 */
    *(uint64_t *)(frame + 0x104) = 0x101e68358;  /* 0x100f6dfac */
    *(uint64_t *)(frame + 0xf4) = 0x101e68368;  /* 0x100f6dfb0 */
    *(uint64_t *)(frame + 0xe4) = 0x101e68378;  /* 0x100f6dfc4 */
    *(uint64_t *)(frame + 0xd4) = 0x101e68388;  /* 0x100f6dfc8 */
    *(uint64_t *)(frame + 0xc4) = 0x101e68398;  /* 0x100f6dfdc */
    *(uint64_t *)(frame + 0xb4) = 0x101e683a8;  /* 0x100f6dfe0 */
    *(uint64_t *)(frame + 0xa4) = 0x101e32e80;  /* 0x100f6dfe4 */
    *(uint64_t *)(frame + 0xa0) = 0x25bc;  /* 0x100f6dff4 */
    *(uint64_t *)(frame + 0x94) = 0x101e683b8;  /* 0x100f6dff8 */
    *(uint64_t *)(frame + 0x84) = 0x101e683c8;  /* 0x100f6e004 */
    *(uint64_t *)(frame + 0x74) = 0x101e32e80;  /* 0x100f6e008 */
    *(uint64_t *)(frame + 0x70) = 0x25a7;  /* 0x100f6e010 */
    *(uint64_t *)(frame + 0x64) = 0x101e32e80;  /* 0x100f6e014 */
    *(uint64_t *)(frame + 0x60) = 0x25aa;  /* 0x100f6e01c */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100f6e020 */
    *(uint64_t *)(frame + 0x50) = 0x25ad;  /* 0x100f6e028 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100f6e02c */
    *(uint64_t *)(frame + 0x40) = 0x25b0;  /* 0x100f6e03c */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100f6e050 */
    *(uint64_t *)(frame + 0x30) = 0x25b3;  /* 0x100f6e060 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100f6e06c */
    *(uint64_t *)(frame + 0x20) = 0x25b6;  /* 0x100f6e074 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100f6e078 */
    *(uint64_t *)(frame + 0x10) = 0x25ba;  /* 0x100f6e080 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100f6e084 */
    *(uint64_t *)(frame + 0x0) = 0x25bd;  /* 0x100f6e08c */
    goto L_100f6f6cc;  /* dispatch[0] */  /* 0x100f6e09c */
    *(uint64_t *)(frame + 0xc0) = ((0x5c10ff3e / 0x2a3aa75c) ^ 0xd4800c2 & 0xfcd48e3 + 0x479f5ef3 < 0x6d1064b6 ? 1 : 0);  /* 0x100f6e0f0 */
    if (((0x5c10ff3e / 0x2a3aa75c) ^ 0xd4800c2 & 0xfcd48e3 + 0x479f5ef3 < 0x6d1064b6 ) goto L_100f6f668;  /* 0x100f6e100 */
    goto L_100f6f668;  /* 0x100f6e100 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x100f6e150 */
    goto L_100f6e16c;  /* dispatch[1] */  /* 0x100f6e168 */
    *(uint64_t *)(frame + 0xf0) = ((w22 + (0xf7734b6 / 0xf05c7895) & 0x60913408) > 0xbeef9c19 ? 1 : 0);  /* 0x100f6e19c */
    if (((w22 + (0xf7734b6 / 0xf05c7895) & 0x60913408) > 0xbeef9c19 ) goto L_100f6e1f4;  /* 0x100f6e1ac */
    goto L_100f6e1b0;  /* 0x100f6e1ac */
    *(uint64_t *)(frame + 0xf0) = ((w22 + (0xf7734b6 / 0xf05c7895) & 0x60913408) > 0xbeef9c19 ? 1 : 0);  /* 0x100f6e1e0 */
    if (((w22 + (0xf7734b6 / 0xf05c7895) & 0x60913408) > 0xbeef9c19 ) goto L_100f6e1f4;  /* 0x100f6e1f0 */
    goto L_100f6e1b0;  /* 0x100f6e1f0 */
    *(uint64_t *)(frame + 0xe0) = ((x23 + 0x1) == 0x5 ? 1 : 0);  /* 0x100f6e1fc */
    if (((x23 + 0x1) == 0x5 ) goto L_100f6e0a0;  /* 0x100f6e20c */
    goto L_100f6e210;  /* 0x100f6e20c */
    uint64_t t_e220 = (uint64_t)_strcmp(a0, dispatch_table_101933588[x23 + 0x1]);  /* 0x100f6e220 */
    *(uint64_t *)(frame + 0xd0) = (t_e220 == 0x0 ? 1 : 0);  /* 0x100f6e22c */
    if ((t_e220 == 0x0 ) goto L_100f6e0a0;  /* 0x100f6e23c */
    goto L_100f6e104;  /* 0x100f6e23c */
    *(uint64_t *)(frame + 0x170) = (a0 == 0x0 ? 1 : 0);  /* 0x100f6e24c */
    if ((a0 == 0x0 ) goto L_100f6e4f8;  /* 0x100f6e25c */
    goto L_100f6e260;  /* 0x100f6e25c */
    uint64_t v10_e2c8 = ((0x540b1f02 & ~ (0x8a024188 | ~ 0xaba3a849) & 0xaba3e9c9) | (0x8a024188 | ~ 0xaba3a849) & 0xaba3e9c9 & ~ 0x540b1f02 > 0x4637716b ? 1 : 0);  /* 0x100f6e2c8 */
    *(uint64_t *)(frame + 0x160) = v10_e2c8;  /* 0x100f6e2cc */
    goto *(dispatch_101e682f8[v10_e2c8]);  /* table 101e682f8, 64 entries; first: 0x100f6e2e0, 0x100f6e2e0, 0x100f6e2e0, 0x100f6e340, 0x100f6e360, 0x100f6e4f8 ... */  /* 0x100f6e2dc */
    *(uint64_t *)(frame + 0x150) = ((0xb7fd192a8e32598f | ~ 0x9fc14932) & ~ 0x8e004902 + 0x69412afe > 0xce8462fd ? 1 : 0);  /* 0x100f6e32c */
    if (((0xb7fd192a8e32598f | ~ 0x9fc14932) & ~ 0x8e004902 + 0x69412afe > 0xce8462fd ) goto L_100f6e340;  /* 0x100f6e33c */
    goto L_100f6e2e0;  /* 0x100f6e33c */
    *(uint64_t *)(frame + 0x140) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100f6e34c */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100f6e4f8;  /* 0x100f6e35c */
    goto L_100f6e360;  /* 0x100f6e35c */
    /* 0x100f6e39c: eon w9, w9, w10 */
    uint64_t v8_e3c0 = (0xe048c60b & ~ (0xe340c075 | ~ 0x5f7fffb6) & ~ (0xe340c075 | ~ 0x5f7fffb6) | 0xca44e30b) | (0xe340c075 | ~ 0x5f7fffb6) & ~ (0xe340c075 | ~ 0x5f7fffb6) | 0xca44e30b & ~ 0xe048c60b;  /* 0x100f6e3c0 */
    *(uint64_t *)(frame + 0x130) = ((v8_e3c0 ^ 0x11c7f668) < 0x1449e429 ? 1 : 0);  /* 0x100f6e3e0 */
    if (((v8_e3c0 ^ 0x11c7f668) < 0x1449e429 ) goto L_100f6f5e8;  /* 0x100f6e3f0 */
    goto L_100f6f5f8;  /* 0x100f6e3f0 */
    return 0x0;  /* 0x100f6e410 */
    uint64_t v12_e460 = (0x6e954d30 & ~ 0xc2c07e9c) | (0xc2c07e9c & ~ 0x6e954d30) ^ (0x6e954d30 & ~ 0x3a317ebb) | (0x3a317ebb & ~ 0x6e954d30) | ~ (0xc2c07e9c | ~ 0x3a317ebb);  /* 0x100f6e460 */
    *(uint64_t *)(frame + 0x1c0) = ((v12_e460 madd 0x1deb75a1) & 0xc2a06970 != 0x23730ce2 ? 1 : 0);  /* 0x100f6e494 */
    if (((v12_e460 madd 0x1deb75a1) & 0xc2a06970 != 0x23730ce2 ) goto L_100f6ee4c;  /* 0x100f6e4f4 */
    goto L_100f6e724;  /* 0x100f6e4f4 */
    *(uint64_t *)(frame + 0x2a0) = ((0x75f8ee32 / 0x177af50d) | 0x70258109 ^ 0x8c103a | 0xef50a945 == 0x5738be9c ? 1 : 0);  /* 0x100f6e54c */
    /* 0x100f6e58c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x290) = ((0x22e42598ff3e7fec & ~ 0xd4245617) << 0x1 - 0x22e425982b1a29fb >> 0x3e > 0x774284a2 ? 1 : 0);  /* 0x100f6e59c */
    if (((0x22e42598ff3e7fec & ~ 0xd4245617) << 0x1 - 0x22e425982b1a29fb >> 0x3e > 0x774284a2 ) goto L_100f6e56c;  /* 0x100f6e5ac */
    goto L_100f6e3f4;  /* 0x100f6e5ac */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x100f6e5b8 */
    goto L_100f6e620;  /* dispatch[0] */  /* 0x100f6e5c8 */
    *(uint64_t *)(0xd4245617) = 0x1;  /* 0x100f6e5d0 */
    uint64_t v14_e5f4 = (*(uint32_t *)(0xd9067de8 + 0x30)) * (*(uint32_t *)(0x47799735 + 0x34)) | 0x61b75089 - dispatch_table_101e68298[0x0] | ~ 0x101e68298;  /* 0x100f6e5f4 */
    *(uint64_t *)(0xd4245617) = 0x1;  /* 0x100f6e608 */
    *(uint64_t *)(frame + 0x180) = (v14_e5f4 != 0xaa0aa344 ? 1 : 0);  /* 0x100f6e60c */
    if ((v14_e5f4 != 0xaa0aa344 ) goto L_100f6e240;  /* 0x100f6e61c */
    goto L_100f6e5cc;  /* 0x100f6e61c */
    *(uint64_t *)(frame + 0x190) = ((0x200080a | ~ (0x78e6c1c1 | ~ 0x7bc649fa)) > 0x19615c02 ? 1 : 0);  /* 0x100f6e68c */
    if (((0x200080a | ~ (0x78e6c1c1 | ~ 0x7bc649fa)) > 0x19615c02 ) goto L_100f6e5cc;  /* 0x100f6e6a4 */
    goto L_100f6e6a8;  /* 0x100f6e6a4 */
    *(uint64_t *)(0xd4245617) = 0x1;  /* 0x100f6e6e0 */
    *(uint64_t *)(frame + 0x180) = ((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0);  /* 0x100f6e6e4 */
    if (((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ) goto L_100f6e240;  /* 0x100f6e6f4 */
    goto L_100f6e5cc;  /* 0x100f6e6f4 */
    *(uint64_t *)(frame + 0x320) = 0x0;  /* 0x100f6e70c */
    goto L_100f6e104;  /* dispatch[0] */  /* 0x100f6e720 */
    *(uint8_t *)(dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) = 0x4;  /* 0x100f6e730 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x1) = 0x9a;  /* 0x100f6e73c */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x2) = 0xfe;  /* 0x100f6e74c */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x3) = 0x3f;  /* 0x100f6e75c */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x4) = 0x23;  /* 0x100f6e76c */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x5) = (0x98 & ~ 0xc1) | 0x41;  /* 0x100f6e788 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x6) = 0xfffffffffffffffc;  /* 0x100f6e79c */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x7) = 0x15;  /* 0x100f6e7ac */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x8) = 0x6;  /* 0x100f6e7bc */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x9) = 0x7d;  /* 0x100f6e7d0 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xa) = 0x77;  /* 0x100f6e7e8 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xb) = (0xeb | ~ 0xf8) & 0xfc;  /* 0x100f6e804 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xc) = 0xffffffffffffffff;  /* 0x100f6e818 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xd) = 0xffffffffffffffff;  /* 0x100f6e830 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xe) = 0x5e;  /* 0x100f6e840 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xf) = 0x40;  /* 0x100f6e84c */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x10) = (0x69 & ~ 0x89) | 0x80;  /* 0x100f6e864 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x11) = (0x75 & ~ 0x5e) | 0xa;  /* 0x100f6e87c */
    *(uint8_t *)(0xaa0aa344) = 0x7e;  /* 0x100f6e88c */
    *(uint8_t *)(0xaa0aa344 + 0x1) = 0x61 | (0x9e & ~ 0xe5);  /* 0x100f6e8ac */
    *(uint8_t *)(0xaa0aa344 + 0x2) = 0xfe;  /* 0x100f6e8c4 */
    *(uint8_t *)(0xaa0aa344 + 0x3) = 0x0 | (0x25 & ~ 0x0);  /* 0x100f6e8e0 */
    *(uint8_t *)(0xaa0aa344 + 0x4) = 0xf1;  /* 0x100f6e8f0 */
    *(uint8_t *)(0xaa0aa344 + 0x5) = 0xdf;  /* 0x100f6e904 */
    *(uint8_t *)(0xaa0aa344 + 0x6) = (0x2e & ~ 0x8) | 0x0;  /* 0x100f6e920 */
    *(uint8_t *)(0xaa0aa344 + 0x7) = 0x98;  /* 0x100f6e934 */
    *(uint8_t *)(0xaa0aa344 + 0x8) = 0x3b;  /* 0x100f6e944 */
    *(uint8_t *)(0xaa0aa344 + 0x9) = (0x18 & ~ 0xe2) | 0xe2;  /* 0x100f6e95c */
    *(uint8_t *)(0xaa0aa344 + 0xa) = (0xac & ~ 0xf6) | 0x52 ^ 0xed;  /* 0x100f6e980 */
    *(uint8_t *)(0xaa0aa344 + 0xb) = (0x86 & ~ 0x0) | 0x0;  /* 0x100f6e99c */
    *(uint8_t *)(0xaa0aa344 + 0xc) = 0xa5;  /* 0x100f6e9ac */
    *(uint8_t *)(0xaa0aa344 + 0xd) = (0xab & ~ 0xdf) | 0x54;  /* 0x100f6e9c8 */
    *(uint8_t *)(0xaa0aa344 + 0xe) = 0xd9;  /* 0x100f6e9d4 */
    *(uint8_t *)(0xaa0aa344 + 0xf) = 0xffffff0f;  /* 0x100f6e9e0 */
    *(uint8_t *)(0xaa0aa344 + 0x10) = 0x12;  /* 0x100f6e9f0 */
    *(uint8_t *)(0xaa0aa344 + 0x11) = 0x44;  /* 0x100f6ea00 */
    *(uint8_t *)(0xaa0aa344 + 0x12) = 0x66666690;  /* 0x100f6ea0c */
    *(uint8_t *)(0xaa0aa344 + 0x13) = 0x3e;  /* 0x100f6ea18 */
    *(uint8_t *)(0x1) = 0xffffffffffffffe7;  /* 0x100f6ea2c */
    *(uint8_t *)(0x1 + 0x1) = (0xec & ~ 0x89) | 0x1;  /* 0x100f6ea48 */
    *(uint8_t *)(0x1 + 0x2) = 0x62;  /* 0x100f6ea58 */
    *(uint8_t *)(0x1 + 0x3) = 0x75;  /* 0x100f6ea64 */
    *(uint8_t *)(0x1 + 0x4) = (0x60 & ~ 0x7) | 0x7;  /* 0x100f6ea7c */
    *(uint8_t *)(0x1 + 0x5) = 0x5f;  /* 0x100f6ea8c */
    *(uint8_t *)(0x1 + 0x6) = 0xa | (0xd1 & ~ 0x4b);  /* 0x100f6eaa4 */
    *(uint8_t *)(0x1 + 0x7) = (0x32 & ~ 0xa7) | 0x85 ^ 0xfffffffb;  /* 0x100f6eac4 */
    *(uint8_t *)(0x1 + 0x8) = 0x74;  /* 0x100f6ead0 */
    *(uint8_t *)(0x1 + 0x9) = 0x69;  /* 0x100f6eae0 */
    *(uint8_t *)(0x1 + 0xa) = 0x7f;  /* 0x100f6eaf4 */
    *(uint8_t *)(0x1 + 0xb) = 0xb3 & (0x5d | ~ 0x31);  /* 0x100f6eb14 */
    *(uint8_t *)(0x1 + 0xc) = 0x65;  /* 0x100f6eb24 */
    *(uint8_t *)(0x1 + 0xd) = 0x6d;  /* 0x100f6eb30 */
    *(uint8_t *)(0x1 + 0xe) = 0x9a & (0xe5 | ~ 0x80);  /* 0x100f6eb50 */
    *(uint8_t *)(0x1 + 0xf) = 0x6e;  /* 0x100f6eb60 */
    *(uint8_t *)(0x1 + 0x10) = 0x8b & (0xf6 | ~ 0x82);  /* 0x100f6eb80 */
    *(uint8_t *)(0x1 + 0x11) = (0x53 & ~ 0x53) | 0x0;  /* 0x100f6eb94 */
    *(uint8_t *)(0x101e27180) = 0x16;  /* 0x100f6ebac */
    *(uint8_t *)(0x101e27180 + 0x1) = 0x6e;  /* 0x100f6ebb8 */
    *(uint8_t *)(0x101e27180 + 0x2) = 0x76;  /* 0x100f6ebcc */
    *(uint8_t *)(0x101e27180 + 0x3) = (0x29 & ~ 0x4c) | 0x44;  /* 0x100f6ebe8 */
    *(uint8_t *)(0x101e27180 + 0x4) = 0xd9 & (0xa6 | ~ 0xc1);  /* 0x100f6ec04 */
    *(uint8_t *)(0x101e27180 + 0x5) = 0x72;  /* 0x100f6ec14 */
    *(uint8_t *)(0x101e27180 + 0x6) = 0xffffff69;  /* 0x100f6ec20 */
    *(uint8_t *)(0x101e27180 + 0x7) = 0x74;  /* 0x100f6ec30 */
    *(uint8_t *)(0x101e27180 + 0x8) = 0x79;  /* 0x100f6ec3c */
    *(uint8_t *)(0x101e27180 + 0x9) = 0xffffff5f;  /* 0x100f6ec48 */
    *(uint8_t *)(0x101e27180 + 0xa) = (0xd5 | ~ 0x4f) & 0x6f;  /* 0x100f6ec64 */
    *(uint8_t *)(0x101e27180 + 0xb) = 0x6e;  /* 0x100f6ec74 */
    *(uint8_t *)(0x101e27180 + 0xc) = 0x74;  /* 0x100f6ec84 */
    *(uint8_t *)(0x101e27180 + 0xd) = 0x72;  /* 0x100f6ec94 */
    *(uint8_t *)(0x101e27180 + 0xe) = (0x63 & ~ 0x9f) | 0x9c ^ 0x95;  /* 0x100f6ecb8 */
    *(uint8_t *)(0x101e27180 + 0xf) = (0x21 & ~ 0x44) | 0x44;  /* 0x100f6ecd0 */
    *(uint8_t *)(0x101e27180 + 0x10) = 0x73;  /* 0x100f6ecdc */
    *(uint8_t *)(0x101e27180 + 0x11) = (0xe & ~ 0x32) | 0x30 ^ 0x3c;  /* 0x100f6ecf8 */
    *(uint8_t *)(0x101e27100) = 0x6f;  /* 0x100f6ed10 */
    *(uint8_t *)(0x101e27100 + 0x1) = 0x6e;  /* 0x100f6ed20 */
    *(uint8_t *)(0x101e27100 + 0x2) = 0xcf;  /* 0x100f6ed38 */
    *(uint8_t *)(0x101e27100 + 0x3) = 0x10 | (0xce & ~ 0x54);  /* 0x100f6ed50 */
    *(uint8_t *)(0x101e27100 + 0x4) = 0x9e;  /* 0x100f6ed68 */
    *(uint8_t *)(0x101e27100 + 0x5) = 0x76;  /* 0x100f6ed7c */
    *(uint8_t *)(0x101e27100 + 0x6) = 0x69;  /* 0x100f6ed8c */
    *(uint8_t *)(0x101e27100 + 0x7) = (0x4b & ~ 0x3f) | 0x34;  /* 0x100f6eda8 */
    *(uint8_t *)(0x101e27100 + 0x8) = 0xffffff79;  /* 0x100f6edb4 */
    *(uint8_t *)(0x101e27100 + 0x9) = 0x5f;  /* 0x100f6edc0 */
    *(uint8_t *)(0x101e27100 + 0xa) = 0x65;  /* 0x100f6edd0 */
    *(uint8_t *)(0x101e27100 + 0xb) = 0x76;  /* 0x100f6eddc */
    *(uint8_t *)(0x101e27100 + 0xc) = 0x7b;  /* 0x100f6edf0 */
    *(uint8_t *)(0x101e27100 + 0xd) = 0x64;  /* 0x100f6edfc */
    *(uint8_t *)(0x101e27100 + 0xe) = 0x6d;  /* 0x100f6ee10 */
    *(uint8_t *)(0x101e27100 + 0xf) = 0x6e;  /* 0x100f6ee20 */
    *(uint8_t *)(0x101e27100 + 0x10) = 0x63;  /* 0x100f6ee2c */
    *(uint8_t *)(0x101e27100 + 0x11) = 0xffffff65;  /* 0x100f6ee38 */
    *(uint8_t *)(0x101e27100 + 0x12) = 0x0;  /* 0x100f6ee48 */
    *(uint8_t *)(dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) = 0x4;  /* 0x100f6ee6c */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x1) = 0xfffffffffffffffe;  /* 0x100f6ee80 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x2) = 0xfffffffffffffffe;  /* 0x100f6ee98 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x3) = 0x7f;  /* 0x100f6eeb0 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x4) = 0x23;  /* 0x100f6eed0 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x5) = 0x59;  /* 0x100f6eee4 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x6) = 0xec;  /* 0x100f6eef4 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x7) = (0xe8 & ~ 0xb4) | 0x14 ^ 0x49;  /* 0x100f6ef18 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x8) = 0x6;  /* 0x100f6ef30 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x9) = 0x5d;  /* 0x100f6ef40 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xa) = (0x75 & ~ 0x13) | 0x2;  /* 0x100f6ef5c */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xb) = (0x14 & ~ 0xf8) | 0xe8;  /* 0x100f6ef78 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xc) = 0xffffffb7;  /* 0x100f6ef90 */
    uint64_t v7_ef98 = (0x51ec08a5 & ~ 0x8f533091) | 0x101e2e000 madd (0x51ec08a5 & ~ 0x8f533091) & 0x101e2e000 & ~ 0x7de87811 - (0x7de87811 & ~ (0x51ec08a5 & ~ 0x8f533091) | 0x101e2e000 madd (0x51ec08a5 & ~ 0x8f533091) & 0x101e2e000);  /* 0x100f6ef98 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xd) = 0xbf;  /* 0x100f6efac */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xe) = 0x5e;  /* 0x100f6efc4 */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0xf) = (0x10 & ~ 0x50) | 0x40;  /* 0x100f6efdc */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x10) = 0xe0;  /* 0x100f6efec */
    *(uint8_t *)((dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) + 0x11) = 0x2b;  /* 0x100f6eff8 */
    *(uint8_t *)(0xaa0aa344) = 0x7e;  /* 0x100f6f008 */
    *(uint8_t *)(0xaa0aa344 + 0x1) = 0x84;  /* 0x100f6f018 */
    *(uint8_t *)(0xaa0aa344 + 0x2) = 0xb8;  /* 0x100f6f028 */
    *(uint8_t *)(0xaa0aa344 + 0x3) = 0xffffffffffffffda;  /* 0x100f6f03c */
    *(uint8_t *)(0xaa0aa344 + 0x4) = (0x5c & ~ 0x75) | 0x21 ^ 0xd8;  /* 0x100f6f060 */
    *(uint8_t *)(0xaa0aa344 + 0x5) = 0xdf;  /* 0x100f6f078 */
    *(uint8_t *)(0xaa0aa344 + 0x6) = 0x2e;  /* 0x100f6f090 */
    *(uint8_t *)(0xaa0aa344 + 0x7) = 0x98;  /* 0x100f6f09c */
    *(uint8_t *)(0xaa0aa344 + 0x8) = (0xfa & ~ 0x40) | 0x0 ^ 0xffffff81;  /* 0x100f6f0bc */
    *(uint8_t *)(0xaa0aa344 + 0x9) = 0xfa;  /* 0x100f6f0c8 */
    *(uint8_t *)(0xaa0aa344 + 0xa) = 0xb7;  /* 0x100f6f0d8 */
    *(uint8_t *)(0xaa0aa344 + 0xb) = 0xffffffffffffff86;  /* 0x100f6f0ec */
    *(uint8_t *)(0xaa0aa344 + 0xc) = 0xfffffffffffffff5;  /* 0x100f6f104 */
    *(uint8_t *)(0xaa0aa344 + 0xd) = (0xab & ~ 0xdf) | 0x54;  /* 0x100f6f120 */
    *(uint8_t *)(0xaa0aa344 + 0xe) = 0xd9;  /* 0x100f6f130 */
    *(uint8_t *)(0xaa0aa344 + 0xf) = 0xffffff0f;  /* 0x100f6f13c */
    *(uint8_t *)(0xaa0aa344 + 0x10) = 0x12;  /* 0x100f6f14c */
    *(uint8_t *)(0xaa0aa344 + 0x11) = 0xa2 | (0x59 & ~ 0xe2);  /* 0x100f6f16c */
    *(uint8_t *)(0xaa0aa344 + 0x12) = (0xaf & ~ 0xf6) | 0x50 ^ 0xc9;  /* 0x100f6f18c */
    *(uint8_t *)(0xaa0aa344 + 0x13) = 0x0;  /* 0x100f6f1a4 */
    *(uint8_t *)(0x1) = 0xffffffffffffffe7;  /* 0x100f6f1b8 */
    *(uint8_t *)(0x1 + 0x1) = 0x65;  /* 0x100f6f1c8 */
    *(uint8_t *)(0x1 + 0x2) = 0x62;  /* 0x100f6f1d8 */
    *(uint8_t *)(0x1 + 0x3) = 0xd;  /* 0x100f6f1f0 */
    *(uint8_t *)(0x1 + 0x4) = 0x67;  /* 0x100f6f204 */
    *(uint8_t *)(0x1 + 0x5) = (0xce | ~ 0x6e) & 0x7f;  /* 0x100f6f220 */
    *(uint8_t *)(0x1 + 0x6) = 0xdb & (0x2e | ~ 0x4b);  /* 0x100f6f238 */
    *(uint8_t *)(0x1 + 0x7) = 0x6e;  /* 0x100f6f244 */
    *(uint8_t *)(0x1 + 0x8) = 0x74;  /* 0x100f6f250 */
    *(uint8_t *)(0x1 + 0x9) = 0x69;  /* 0x100f6f260 */
    *(uint8_t *)(0x1 + 0xa) = 0x74;  /* 0x100f6f26c */
    *(uint8_t *)(0x1 + 0xb) = 0x6c;  /* 0x100f6f27c */
    *(uint8_t *)(0x1 + 0xc) = 0x65;  /* 0x100f6f28c */
    /* 0x100f6f29c: bfxil w9, w26, #0, #1 */
    *(uint8_t *)(0x1 + 0xd) = 0x92;  /* 0x100f6f2a4 */
    *(uint8_t *)(0x1 + 0xe) = 0x65;  /* 0x100f6f2b4 */
    *(uint8_t *)(0x1 + 0xf) = (0x57 & ~ 0x39) | 0x28;  /* 0x100f6f2d0 */
    *(uint8_t *)(0x1 + 0x10) = (0x19 & ~ 0x82) | 0x82 ^ 0xffffffef;  /* 0x100f6f2f0 */
    *(uint8_t *)(0x1 + 0x11) = (0xde & ~ 0x53) | 0x1 ^ 0x8d;  /* 0x100f6f314 */
    *(uint8_t *)(0x101e27180) = (0x9e & ~ 0x16) | 0x0 ^ 0xffffffe1;  /* 0x100f6f330 */
    *(uint8_t *)(0x101e27180 + 0x1) = 0x93 & (0xed | ~ 0x83);  /* 0x100f6f350 */
    *(uint8_t *)(0x101e27180 + 0x2) = 0x74;  /* 0x100f6f360 */
    *(uint8_t *)(0x101e27180 + 0x3) = 0x6d;  /* 0x100f6f378 */
    *(uint8_t *)(0x101e27180 + 0x4) = 0x67;  /* 0x100f6f384 */
    *(uint8_t *)(0x101e27180 + 0x5) = 0x72;  /* 0x100f6f390 */
    *(uint8_t *)(0x101e27180 + 0x6) = 0xffffff69;  /* 0x100f6f39c */
    *(uint8_t *)(0x101e27180 + 0x7) = 0x8a | (0x51 & ~ 0xda);  /* 0x100f6f3bc */
    *(uint8_t *)(0x101e27180 + 0x8) = 0x79;  /* 0x100f6f3c8 */
    *(uint8_t *)(0x101e27180 + 0x9) = 0xffffff5f;  /* 0x100f6f3d4 */
    *(uint8_t *)(0x101e27180 + 0xa) = 0x65;  /* 0x100f6f3e4 */
    *(uint8_t *)(0x101e27180 + 0xb) = 0x6e;  /* 0x100f6f3f0 */
    *(uint8_t *)(0x101e27180 + 0xc) = (0x65 & ~ 0x11) | 0x10;  /* 0x100f6f40c */
    *(uint8_t *)(0x101e27180 + 0xd) = 0x7e;  /* 0x100f6f420 */
    *(uint8_t *)(0x101e27180 + 0xe) = 0x69;  /* 0x100f6f430 */
    *(uint8_t *)(0x101e27180 + 0xf) = 0x65;  /* 0x100f6f43c */
    *(uint8_t *)(0x101e27180 + 0x10) = (0xa6 & ~ 0xd5) | 0x51;  /* 0x100f6f450 */
    *(uint8_t *)(0x101e27180 + 0x11) = (0x32 & ~ 0x32) | 0x0;  /* 0x100f6f46c */
    *(uint8_t *)(0x101e27100) = (0xc6 & ~ 0xaf) | 0x29;  /* 0x100f6f488 */
    *(uint8_t *)(0x101e27100 + 0x1) = 0x6e;  /* 0x100f6f498 */
    *(uint8_t *)(0x101e27100 + 0x2) = 0xbbbbbb74;  /* 0x100f6f4a4 */
    *(uint8_t *)(0x101e27100 + 0x3) = 0x75;  /* 0x100f6f4b8 */
    *(uint8_t *)(0x101e27100 + 0x4) = 0xffffff67;  /* 0x100f6f4c4 */
    *(uint8_t *)(0x101e27100 + 0x5) = 0x72;  /* 0x100f6f4d4 */
    *(uint8_t *)(0x101e27100 + 0x6) = 0x69;  /* 0x100f6f4e4 */
    *(uint8_t *)(0x101e27100 + 0x7) = 0x74;  /* 0x100f6f4f4 */
    *(uint8_t *)(0x101e27100 + 0x8) = 0xffffff79;  /* 0x100f6f500 */
    *(uint8_t *)(0x101e27100 + 0x9) = 0xa0 | (0x51 & ~ 0xf1);  /* 0x100f6f518 */
    *(uint8_t *)(0x101e27100 + 0xa) = 0xde & (0x23 | ~ 0x46);  /* 0x100f6f538 */
    *(uint8_t *)(0x101e27100 + 0xb) = 0x76;  /* 0x100f6f548 */
    *(uint8_t *)(0x101e27100 + 0xc) = 0x69;  /* 0x100f6f554 */
    *(uint8_t *)(0x101e27100 + 0xd) = 0x64;  /* 0x100f6f560 */
    *(uint8_t *)(0x101e27100 + 0xe) = 0x65;  /* 0x100f6f570 */
    *(uint8_t *)(0x101e27100 + 0xf) = 0xb1;  /* 0x100f6f58c */
    *(uint8_t *)(0x101e27100 + 0x10) = (0x5f & ~ 0x58) | 0x0 ^ 0x64;  /* 0x100f6f5ac */
    *(uint8_t *)(0x101e27100 + 0x11) = 0xffffffffffffffe7;  /* 0x100f6f5c0 */
    *(uint8_t *)(0x101e27100 + 0x12) = 0x0;  /* 0x100f6f5d0 */
    *(uint64_t *)(frame + 0x1b0) = (v7_ef98 < 0x34345e5a ? 1 : 0);  /* 0x100f6f5d4 */
    if ((v7_ef98 < 0x34345e5a ) goto L_100f6e724;  /* 0x100f6f5e4 */
    goto L_100f6e620;  /* 0x100f6f5e4 */
    _strcmp(a0, 0x101e27100);  /* 0x100f6f5f4 */
    _strcmp(a0, 0x101e27100);  /* 0x100f6f650 */
    *(uint64_t *)(frame + 0x330) = ((0xa04a3af & ~ (0xa04a3ac & ~ 0x23)) != 0xe54049be ? 1 : 0);  /* 0x100f6f654 */
    if (((0xa04a3af & ~ (0xa04a3ac & ~ 0x23)) != 0xe54049be ) goto L_100f6e6f8;  /* 0x100f6f664 */
    goto L_100f6f5e8;  /* 0x100f6f664 */
    uint64_t v9_f684 = (dispatch_table_101e68338[((0xa04a3af & ~ (0xa04a3ac & ~ 0x23)) != 0xe54049be ? 1 : 0)] + 0xf9df77b3) - (0xf9df77b3 & (dispatch_table_101e68338[((0xa04a3af & ~ (0xa04a3ac & ~ 0x23)) != 0xe54049be ? 1 : 0)]));  /* 0x100f6f684 */
    *(uint64_t *)(frame + 0x2c0) = ((v9_f684 madd 0xc717e404) > 0xac712341 ? 1 : 0);  /* 0x100f6f6b4 */
    if (((v9_f684 madd 0xc717e404) > 0xac712341 ) goto L_100f6f668;  /* 0x100f6f6c4 */
    goto L_100f6e4f8;  /* 0x100f6f6c4 */
    uint64_t v9_f6ec = (dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) & ~ 0xa185e89 | (0xa185e89 & ~ (dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]));  /* 0x100f6f6ec */
    uint64_t v15_f6f0 = (dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]) & ~ 0x83db1660 | (0x83db1660 & ~ (dispatch_table_101e682d8[((0x28d8e20791bb3458 | ~ 0x7de87811) != 0xaa0aa344 ? 1 : 0)]));  /* 0x100f6f6f0 */
    uint64_t v9_f710 = (v9_f6ec ^ v15_f6f0) + (0x101e683a8 & ~ (v9_f6ec ^ v15_f6f0) ^ 0x101e683a8 - 0x101e683a8) & 0x101e2e000 | ~ (v9_f6ec ^ v15_f6f0) + (0x101e683a8 & ~ (v9_f6ec ^ v15_f6f0) ^ 0x101e683a8 - 0x101e683a8) | 0x101e2e000;  /* 0x100f6f710 */
    *(uint64_t *)(frame + 0x1e0) = ((v9_f710 - 0x5b1612d8) - 0x101e682d8 + 0x5b1612d8 > 0x95ca61be ? 1 : 0);  /* 0x100f6f738 */
    if (((v9_f710 - 0x5b1612d8) - 0x101e682d8 + 0x5b1612d8 > 0x95ca61be ) goto L_100f6e5b0;  /* 0x100f6f748 */
    goto L_100f6f6c8;  /* 0x100f6f748 */
}

// ---- 0x100f6f74c..0x100f6ff3c (508 insns) ----
uint64_t sub_100f6f74c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_fd18;
    uint64_t v8_fc88;
    uint64_t v8_fcbc;
    uint64_t v8_fe04;
    uint64_t v8_fec0;
    uint64_t v9_f7cc;
    uint64_t v9_fc7c;
    uint64_t v9_fd28;
    uint64_t v9_fdf8;
L_100f6f74c:;
    *(uint64_t *)(frame + 0x1a0) = 0x101e683d8;  /* 0x100f6f780 */
    /* 0x100f6f7a8: eon w9, w9, w11 */
    uint64_t v9_f7cc = (0x8ee4de56 & ~ 0x8d1a3ba7) & ~ 0xe5cc3de6 << 0x1 - (0x8ee4de56 & ~ 0x8d1a3ba7) & ~ 0x7bb05643 << 0x1 - (0x8ee4de56 & ~ 0x8d1a3ba7) & ~ 0xe5cc3de6 << 0x1 - (0x8ee4de56 & ~ 0x8d1a3ba7) ^ 0x7bb05643;  /* 0x100f6f7cc */
    /* 0x100f6f7d8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x19c) = ((v9_f7cc >> 0x3e) > 0x75374247 ? 1 : 0);  /* 0x100f6f7f0 */
    *(uint64_t *)(frame + 0x190) = 0x101e683e8;  /* 0x100f6f800 */
    *(uint64_t *)(frame + 0x180) = 0x101e32e80;  /* 0x100f6f80c */
    *(uint64_t *)(frame + 0x17c) = 0x25c9;  /* 0x100f6f814 */
    *(uint64_t *)(frame + 0x170) = 0x101e683f8;  /* 0x100f6f820 */
    *(uint64_t *)(frame + 0x160) = 0x101e68408;  /* 0x100f6f82c */
    *(uint64_t *)(frame + 0x150) = 0x101e68418;  /* 0x100f6f838 */
    *(uint64_t *)(frame + 0x140) = 0x101e68428;  /* 0x100f6f844 */
    *(uint64_t *)(frame + 0x130) = 0x101e68438;  /* 0x100f6f850 */
    *(uint64_t *)(frame + 0x120) = 0x101e32e80;  /* 0x100f6f854 */
    *(uint64_t *)(frame + 0x11c) = 0x25cf;  /* 0x100f6f85c */
    *(uint64_t *)(frame + 0x110) = 0x101e32e80;  /* 0x100f6f860 */
    *(uint64_t *)(frame + 0x10c) = 0x25d0;  /* 0x100f6f868 */
    *(uint64_t *)(frame + 0x100) = 0x101e68448;  /* 0x100f6f874 */
    *(uint64_t *)(frame + 0xf0) = 0x101e68458;  /* 0x100f6f880 */
    *(uint64_t *)(frame + 0xe0) = 0x101e68468;  /* 0x100f6f88c */
    *(uint64_t *)(frame + 0xd0) = 0x101e68478;  /* 0x100f6f898 */
    *(uint64_t *)(frame + 0xc0) = 0x101e68488;  /* 0x100f6f8a4 */
    *(uint64_t *)(frame + 0xb0) = 0x101e68498;  /* 0x100f6f8b0 */
    *(uint64_t *)(frame + 0xa0) = 0x101e684a8;  /* 0x100f6f8bc */
    *(uint64_t *)(frame + 0x90) = 0x101e684b8;  /* 0x100f6f8c8 */
    *(uint64_t *)(frame + 0x80) = 0x101e32e80;  /* 0x100f6f8cc */
    *(uint64_t *)(frame + 0x7c) = 0x25c9;  /* 0x100f6f8d0 */
    *(uint64_t *)(frame + 0x70) = 0x101e32e80;  /* 0x100f6f8e4 */
    *(uint64_t *)(frame + 0x6c) = 0x25c7;  /* 0x100f6f8ec */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100f6f8f8 */
    *(uint64_t *)(frame + 0x5c) = 0x25ca;  /* 0x100f6f900 */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100f6f90c */
    *(uint64_t *)(frame + 0x4c) = 0x25cd;  /* 0x100f6f914 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100f6f920 */
    *(uint64_t *)(frame + 0x3c) = 0x25d1;  /* 0x100f6f928 */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100f6f92c */
    *(uint64_t *)(frame + 0x2c) = 0x25d4;  /* 0x100f6f934 */
    *(uint64_t *)(frame + 0x20) = 0x101e32e80;  /* 0x100f6f938 */
    *(uint64_t *)(frame + 0x1c) = 0x25d7;  /* 0x100f6f940 */
    if (((v9_f7cc >> 0x3e) > 0x75374247 ) goto L_100f6fe2c;  /* 0x100f6f948 */
    goto L_100f6fe7c;  /* 0x100f6f948 */
    *(uint64_t *)(frame + 0x16c) = 0x1;  /* 0x100f6f994 */
    goto L_100f6f9b4;  /* dispatch[1] */  /* 0x100f6f9a4 */
    /* ldr x8, [x230] (untracked base) */
    /* indirect call through x0 */  /* 0x100f6f9ac */
    _getpid();  /* 0x100f6f9b0 */
    /* ldr x8, [x230] (untracked base) */
    /* indirect call through x0 */  /* 0x100f6fa00 */
    _getpid();  /* 0x100f6fa04 */
    *(uint64_t *)(frame + 0x15c) = 0x0;  /* 0x100f6fa08 */
    goto L_100f6f9a8;  /* dispatch[0] */  /* 0x100f6fa18 */
    *(uint64_t *)(frame + 0x14c) = (0 > 0x0 ? 1 : 0);  /* 0x100f6fa28 */
    if ((0 > 0x0 ) goto L_100f6fa44;  /* 0x100f6fa40 */
    goto L_100f6fb18;  /* 0x100f6fa40 */
    *(uint64_t *)(frame + 0x13c) = ((0xa0e29309 | ~ (0xdffffeff & ~ 0x3a9ba948)) != 0xec100948 ? 1 : 0);  /* 0x100f6fa90 */
    if (((0xa0e29309 | ~ (0xdffffeff & ~ 0x3a9ba948)) != 0xec100948 ) goto L_100f6fab0;  /* 0x100f6faa0 */
    goto L_100f6faa4;  /* 0x100f6faa0 */
    _kill(0, 0x9, a2);  /* 0x100f6faac */
    _kill(0, 0x9, a2);  /* 0x100f6fb00 */
    *(uint64_t *)(frame + 0x12c) = ((0xfa6e04de | ~ (0xa21178c7a0dd4a13 | ~ 0xb47f71a4) & ~ 0xa05d4000) == 0x4977ddba ? 1 : 0);  /* 0x100f6fb04 */
    if (((0xfa6e04de | ~ (0xa21178c7a0dd4a13 | ~ 0xb47f71a4) & ~ 0xa05d4000) == 0x4977ddba ) goto L_100f6fab0;  /* 0x100f6fb14 */
    goto L_100f6fb18;  /* 0x100f6fb14 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100f6fb24 */
    /* 0x100f6fb70: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfc) = 0x1;  /* 0x100f6fb94 */
    goto L_100f6fbb4;  /* dispatch[1] */  /* 0x100f6fba4 */
    _nanosleep(x20, x20, a2);  /* 0x100f6fbb0 */
    /* 0x100f6fbf8: umull x8, w8, w9 */
    _nanosleep(x20, x20, a2);  /* 0x100f6fc18 */
    *(uint64_t *)(frame + 0xec) = 0x1;  /* 0x100f6fc1c */
    goto L_100f6fc30;  /* dispatch[1] */  /* 0x100f6fc2c */
    *(uint64_t *)(frame + 0xdc) = (0 == 0x0 ? 1 : 0);  /* 0x100f6fc38 */
    if ((0 == 0x0 ) goto L_100f6fc4c;  /* 0x100f6fc48 */
    goto L_100f6fd50;  /* 0x100f6fc48 */
    uint64_t v9_fc7c = (0xe4d68e86 & ~ 0x4ff08df5) << 0x0 - 0xab260373 & ~ 0x3c420000 * (0x3c420000 & ~ (0xe4d68e86 & ~ 0x4ff08df5) << 0x0 - 0xab260373);  /* 0x100f6fc7c */
    uint64_t v8_fc88 = (0xe4d68e86 & ~ 0x4ff08df5) << 0x0 - 0xab260373 | 0x3c420000 madd (0xe4d68e86 & ~ 0x4ff08df5) << 0x0 - 0xab260373 & 0x3c420000;  /* 0x100f6fc88 */
    *(uint64_t *)(frame + 0xcc) = ((v8_fc88 + 0xa84a0000) | 0xb47b0000 & ~ (v8_fc88 + 0xa84a0000) ^ 0xb47b0000 != 0xf0120000 ? 1 : 0);  /* 0x100f6fcb4 */
    uint64_t v8_fcbc = dispatch_table_101e68478[((v8_fc88 + 0xa84a0000) | 0xb47b0000 & ~ (v8_fc88 + 0xa84a0000) ^ 0xb47b0000 != 0xf0120000 ? 1 : 0)];  /* 0x100f6fcbc */
    goto *(v8_fcbc);  /* unresolved indirect jump */  /* 0x100f6fcc4 */
    ___error(0, x20, a2);  /* 0x100f6fcc8 */
    uint64_t t_fd18 = (uint64_t)___error(0, x20, a2);  /* 0x100f6fd18 */
    *(uint64_t *)(frame + 0xbc) = ((0xe20b3fe8 & ~ 0x171892b49da30000) & ~ (0x171892b49da30000 & ~ 0xe20b3fe8) < 0xc56a0000 ? 1 : 0);  /* 0x100f6fd20 */
    uint64_t v9_fd28 = dispatch_table_101e68488[((0xe20b3fe8 & ~ 0x171892b49da30000) & ~ (0x171892b49da30000 & ~ 0xe20b3fe8) < 0xc56a0000 ? 1 : 0)];  /* 0x100f6fd28 */
    goto *(v9_fd28);  /* unresolved indirect jump */  /* 0x100f6fd30 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(t_fd18)) == 0x0 ? 1 : 0);  /* 0x100f6fd3c */
    if (((*(uint32_t *)(t_fd18)) == 0x0 ) goto L_100f6fb38;  /* 0x100f6fd4c */
    goto L_100f6fd50;  /* 0x100f6fd4c */
    *(uint64_t *)(frame + 0x9c) = 0x1;  /* 0x100f6fdb0 */
    uint64_t v9_fdf8 = (0xe51e99bd / 0xf58f4c74) & 0x46570000 + (0xe51e99bd / 0xf58f4c74) | 0x46570000 ^ 0x40880000 | ~ 0x726f7208 * (0xe51e99bd / 0xf58f4c74) & 0x46570000 + (0xe51e99bd / 0xf58f4c74) | 0x46570000 ^ 0x40880000 & ~ 0x726f7208;  /* 0x100f6fdf8 */
    uint64_t v8_fe04 = (0xe51e99bd / 0xf58f4c74) & 0x46570000 + (0xe51e99bd / 0xf58f4c74) | 0x46570000 ^ 0x40880000 | 0x726f7208 madd (0xe51e99bd / 0xf58f4c74) & 0x46570000 + (0xe51e99bd / 0xf58f4c74) | 0x46570000 ^ 0x40880000 & 0x726f7208;  /* 0x100f6fe04 */
    *(uint64_t *)(frame + 0x8c) = (v8_fe04 != 0xd54d0000 ? 1 : 0);  /* 0x100f6fe18 */
    if ((v8_fe04 != 0xd54d0000 ) goto L_100f6f94c;  /* 0x100f6fe28 */
    goto L_100f6fdc0;  /* 0x100f6fe28 */
    /* 0x100f6fe48: svc #0x80 */
    /* 0x100f6fe50: svc #0x80 */
    goto L_100f6fe6c;  /* 0x100f6fe58 */
L_100f6fe5c:;
    /* 0x100f6fe68: svc #0x80 */
L_100f6fe6c:;
    *(uint64_t *)(frame + 0x0) = 0x100efd000;  /* 0x100f6fe78 */
    /* 0x100f6fe98: umull x8, w8, w9 */
    uint64_t v8_fec0 = (0x4e18929 & ~ 0x21720000) << 0x0 - 0x25938929 ^ 0x800c0000 + (0x4e18929 & ~ 0x21720000) << 0x0 - 0x25938929 & 0x800c0000;  /* 0x100f6fec0 */
    /* 0x100f6fef0: svc #0x80 */
    /* 0x100f6fef8: svc #0x80 */
    goto L_100f6ff14;  /* 0x100f6ff00 */
L_100f6ff04:;
    /* 0x100f6ff10: svc #0x80 */
L_100f6ff14:;
    *(uint64_t *)(frame + 0x0) = 0x100efd000;  /* 0x100f6ff20 */
    *(uint64_t *)(frame + 0x18c) = (v8_fec0 < 0x64490000 ? 1 : 0);  /* 0x100f6ff24 */
    if ((v8_fec0 < 0x64490000 ) goto L_100f6fe2c;  /* 0x100f6ff38 */
    goto L_100f6f94c;  /* 0x100f6ff38 */
}

// ---- 0x100f6ff3c..0x100f713f4 (1326 insns) ----
uint64_t sub_100f6ff3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x870];
    uint64_t r_f3c;
    uint64_t r_fa4;
    uint64_t v10_1210;
    uint64_t v10_838;
    uint64_t v12_3b8;
    uint64_t v14_8b4;
    uint64_t v14_900;
    uint64_t v15_8f0;
    uint64_t v16_8f4;
    uint64_t v16_8fc;
    uint64_t v8_11b0;
    uint64_t v8_12fc;
    uint64_t v8_13d0;
    uint64_t v8_738;
    uint64_t v8_7f4;
    uint64_t v8_844;
    uint64_t v8_a94;
    uint64_t v8_c74;
    uint64_t v8_f18;
    uint64_t v8_f6c;
    uint64_t v9_1214;
    uint64_t v9_1300;
    uint64_t v9_32c;
    uint64_t v9_394;
    uint64_t v9_ff4;
L_100f6ff3c:;
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100f6ff60 */
    *(uint64_t *)(frame + 0x468) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100f6ff74 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e684c8;  /* 0x100f6ff84 */
    *(uint64_t *)(frame + 0x3f4) = (a0 == 0x0 ? 1 : 0);  /* 0x100f6ff90 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e684d8;  /* 0x100f6ffa0 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e684e8;  /* 0x100f6ffac */
    *(uint64_t *)(frame + 0x3c0) = 0x101e684f8;  /* 0x100f6ffb8 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e68508;  /* 0x100f6ffc4 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e68518;  /* 0x100f6ffd0 */
    *(uint64_t *)(frame + 0x390) = 0x101e68528;  /* 0x100f6ffdc */
    *(uint64_t *)(frame + 0x37c) = 0x25e6;  /* 0x100f6ffe4 */
    *(uint64_t *)(frame + 0x370) = 0x101e68538;  /* 0x100f6fff0 */
    *(uint64_t *)(frame + 0x360) = 0x101e68548;  /* 0x100f6fffc */
    *(uint64_t *)(frame + 0x350) = 0x101e68558;  /* 0x100f70008 */
    *(uint64_t *)(frame + 0x340) = 0x101e68568;  /* 0x100f70014 */
    *(uint64_t *)(frame + 0x330) = 0x101e68578;  /* 0x100f70020 */
    *(uint64_t *)(frame + 0x320) = 0x101e68588;  /* 0x100f7002c */
    *(uint64_t *)(frame + 0x310) = 0x101e68598;  /* 0x100f70038 */
    *(uint64_t *)(frame + 0x300) = 0x101e685a8;  /* 0x100f70044 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e685b8;  /* 0x100f70050 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e685c8;  /* 0x100f7005c */
    *(uint64_t *)(frame + 0x2d0) = 0x101e685d8;  /* 0x100f70068 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e685e8;  /* 0x100f70074 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e685f8;  /* 0x100f70080 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e68608;  /* 0x100f7008c */
    *(uint64_t *)(frame + 0x290) = 0x101e68618;  /* 0x100f70098 */
    *(uint64_t *)(frame + 0x280) = 0x101e68628;  /* 0x100f700a4 */
    *(uint64_t *)(frame + 0x270) = 0x101e68638;  /* 0x100f700b0 */
    *(uint64_t *)(frame + 0x260) = 0x101e68648;  /* 0x100f700bc */
    *(uint64_t *)(frame + 0x24c) = 0x25f9;  /* 0x100f700c4 */
    *(uint64_t *)(frame + 0x240) = 0x101e68658;  /* 0x100f700d8 */
    *(uint64_t *)(frame + 0x230) = 0x101e68668;  /* 0x100f700dc */
    *(uint64_t *)(frame + 0x220) = 0x101e68678;  /* 0x100f700f0 */
    *(uint64_t *)(frame + 0x210) = 0x101e68688;  /* 0x100f700f4 */
    *(uint64_t *)(frame + 0x200) = 0x101e68698;  /* 0x100f70108 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e686a8;  /* 0x100f7010c */
    *(uint64_t *)(frame + 0x1dc) = 0x2600;  /* 0x100f70114 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e686b8;  /* 0x100f70120 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e686c8;  /* 0x100f7012c */
    *(uint64_t *)(frame + 0x1b0) = 0x101e686d8;  /* 0x100f70138 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e686e8;  /* 0x100f70144 */
    *(uint64_t *)(frame + 0x190) = 0x101e686f8;  /* 0x100f70150 */
    *(uint64_t *)(frame + 0x180) = 0x101e68708;  /* 0x100f7015c */
    *(uint64_t *)(frame + 0x170) = 0x101e68718;  /* 0x100f70168 */
    *(uint64_t *)(frame + 0x160) = 0x101e68728;  /* 0x100f70174 */
    *(uint64_t *)(frame + 0x14c) = 0x2609;  /* 0x100f7017c */
    *(uint64_t *)(frame + 0x140) = 0x101e68738;  /* 0x100f70188 */
    *(uint64_t *)(frame + 0x130) = 0x101e68748;  /* 0x100f70194 */
    *(uint64_t *)(frame + 0x11c) = 0x260c;  /* 0x100f7019c */
    *(uint64_t *)(frame + 0x110) = 0x101e68758;  /* 0x100f701b0 */
    *(uint64_t *)(frame + 0x100) = 0x101e68768;  /* 0x100f701b4 */
    *(uint64_t *)(frame + 0xec) = 0x25e1;  /* 0x100f701bc */
    *(uint64_t *)(frame + 0xdc) = 0x25e4;  /* 0x100f701c4 */
    *(uint64_t *)(frame + 0xcc) = 0x25e7;  /* 0x100f701cc */
    *(uint64_t *)(frame + 0xbc) = 0x25ea;  /* 0x100f701d4 */
    *(uint64_t *)(frame + 0xac) = 0x25ee;  /* 0x100f701dc */
    *(uint64_t *)(frame + 0x9c) = 0x25f1;  /* 0x100f701e4 */
    *(uint64_t *)(frame + 0x8c) = 0x25f4;  /* 0x100f701ec */
    *(uint64_t *)(frame + 0x7c) = 0x25f7;  /* 0x100f701f4 */
    *(uint64_t *)(frame + 0x6c) = 0x25fa;  /* 0x100f701fc */
    *(uint64_t *)(frame + 0x5c) = 0x25fe;  /* 0x100f70204 */
    *(uint64_t *)(frame + 0x4c) = 0x2601;  /* 0x100f7020c */
    *(uint64_t *)(frame + 0x3c) = 0x2604;  /* 0x100f70214 */
    *(uint64_t *)(frame + 0x2c) = 0x2607;  /* 0x100f7021c */
    *(uint64_t *)(frame + 0x1c) = 0x260a;  /* 0x100f70224 */
    *(uint64_t *)(frame + 0x380) = 0x101e32e80;  /* 0x100f70230 */
    *(uint64_t *)(frame + 0x250) = 0x101e32e80;  /* 0x100f70234 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e32e80;  /* 0x100f70238 */
    *(uint64_t *)(frame + 0x150) = 0x101e32e80;  /* 0x100f7023c */
    *(uint64_t *)(frame + 0x120) = 0x101e32e80;  /* 0x100f70240 */
    *(uint64_t *)(frame + 0xf0) = 0x101e32e80;  /* 0x100f70244 */
    *(uint64_t *)(frame + 0xe0) = 0x101e32e80;  /* 0x100f70248 */
    *(uint64_t *)(frame + 0xd0) = 0x101e32e80;  /* 0x100f7024c */
    *(uint64_t *)(frame + 0xc0) = 0x101e32e80;  /* 0x100f70250 */
    *(uint64_t *)(frame + 0xb0) = 0x101e32e80;  /* 0x100f70254 */
    *(uint64_t *)(frame + 0xa0) = 0x101e32e80;  /* 0x100f70258 */
    *(uint64_t *)(frame + 0x90) = 0x101e32e80;  /* 0x100f7025c */
    *(uint64_t *)(frame + 0x80) = 0x101e32e80;  /* 0x100f70260 */
    *(uint64_t *)(frame + 0x70) = 0x101e32e80;  /* 0x100f70264 */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100f70268 */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100f7026c */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100f70270 */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100f70274 */
    *(uint64_t *)(frame + 0x20) = 0x101e32e80;  /* 0x100f70278 */
    *(uint64_t *)(frame + 0x10) = 0x101e32e80;  /* 0x100f7027c */
    *(uint64_t *)(frame + 0xc) = 0x260d;  /* 0x100f70284 */
    if ((a0 == 0x0 ) goto L_100f70eb8;  /* 0x100f7028c */
    goto L_100f70290;  /* 0x100f7028c */
    *(uint64_t *)(frame + 0x3dc) = ((*(uint8_t *)(a0)) == 0x2 ? 1 : 0);  /* 0x100f702a4 */
    if (((*(uint8_t *)(a0)) == 0x2 ) goto L_100f702b8;  /* 0x100f702b4 */
    goto L_100f70eb8;  /* 0x100f702b4 */
    *(uint64_t *)(frame + 0x3cc) = 0;  /* 0x100f702c0 */
    goto *(0x80083ee400f711e4);  /* unresolved indirect jump */  /* 0x100f702d0 */
    *(uint64_t *)(frame + 0x36c) = ((0x6495bb32d9200 & ~ 0xcce191dd) - (0xcce191dd & ~ 0x6495bb32d9200) + 0xf7d2233e < 0xc5de8c32 ? 1 : 0);  /* 0x100f70324 */
    uint64_t v9_32c = dispatch_table_101e68538[((0x6495bb32d9200 & ~ 0xcce191dd) - (0xcce191dd & ~ 0x6495bb32d9200) + 0xf7d2233e < 0xc5de8c32 ? 1 : 0)];  /* 0x100f7032c */
    goto *(v9_32c);  /* unresolved indirect jump */  /* 0x100f7033c */
L_100f70340:;
    *(uint64_t *)(frame + 0x35c) = ((w25 + 0xcf6ad1a0) - 0x356a04c8 - w25 + w19 - 0x92e6dfc3 - w19 & 0xa520e381 < 0xa9f85cf7 ? 1 : 0);  /* 0x100f7038c */
    uint64_t v9_394 = dispatch_table_101e68548[((w25 + 0xcf6ad1a0) - 0x356a04c8 - w25 + w19 - 0x92e6dfc3 - w19 & 0xa520e381 < 0xa9f85cf7 ? 1 : 0)];  /* 0x100f70394 */
    goto *(v9_394);  /* unresolved indirect jump */  /* 0x100f7039c */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x100f703a0 */
    goto L_100f70340;  /* 0x100f703a4 */
L_100f703a8:;
    *(uint64_t *)(frame + 0x34c) = ((w25 + 0xcf6ad1a0) - 0x356a04c8 - w25 + w19 - 0x92e6dfc3 - w19 & 0xa520e381 == 0xa9f85cf7 ? 1 : 0);  /* 0x100f703b0 */
    uint64_t v12_3b8 = dispatch_table_101e68558[((w25 + 0xcf6ad1a0) - 0x356a04c8 - w25 + w19 - 0x92e6dfc3 - w19 & 0xa520e381 == 0xa9f85cf7 ? 1 : 0)];  /* 0x100f703b8 */
    goto *(v12_3b8);  /* unresolved indirect jump */  /* 0x100f703cc */
    /* 0x100f70408: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x33c) = 0x1;  /* 0x100f7042c */
    goto L_100f70454;  /* dispatch[1] */  /* 0x100f7044c */
    *(uint8_t *)(frame + 0x400) = 0;  /* 0x100f70450 */
    *(uint64_t *)(frame + 0x32c) = ((0x136e47e5 | w27) madd (0x136e47e5 & w27) * 0x41556063 < 0xef6db6f5 ? 1 : 0);  /* 0x100f704b4 */
    if (((0x136e47e5 | w27) madd (0x136e47e5 & w27) * 0x41556063 < 0xef6db6f5 ) goto L_100f704c8;  /* 0x100f704c4 */
    goto L_100f70450;  /* 0x100f704c4 */
    *(uint64_t *)(frame + 0x31c) = ((0x136e47e5 | w27) madd (0x136e47e5 & w27) * 0x41556063 == 0xef6db6f5 ? 1 : 0);  /* 0x100f704d0 */
    if (((0x136e47e5 | w27) madd (0x136e47e5 & w27) * 0x41556063 == 0xef6db6f5 ) goto L_100f704e8;  /* 0x100f704e4 */
    goto L_100f703d0;  /* 0x100f704e4 */
    *(uint64_t *)(frame + 0x30c) = 0x0;  /* 0x100f70508 */
    goto L_100f70524;  /* dispatch[0] */  /* 0x100f70520 */
    /* 0x100f70548: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x2fc) = 0x0;  /* 0x100f70578 */
    goto L_100f7058c;  /* dispatch[0] */  /* 0x100f70588 */
    *(uint8_t *)(frame + 0x440) = 0;  /* 0x100f7058c */
    /* 0x100f705ac: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x2ec) = 0x1;  /* 0x100f705d8 */
    goto L_100f705ec;  /* dispatch[1] */  /* 0x100f705e8 */
    *(uint64_t *)(frame + 0x2dc) = 0x0;  /* 0x100f705f8 */
    goto L_100f70524;  /* dispatch[0] */  /* 0x100f7060c */
    /* 0x100f7065c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2cc) = ((0x3dc0aac9 & ~ 0x4df2c1c0 - 0xadf315d2) | 0x1107ccd1 >> 0x38 & 0x2 < 0xdae1f4e0 ? 1 : 0);  /* 0x100f70678 */
    if (((0x3dc0aac9 & ~ 0x4df2c1c0 - 0xadf315d2) | 0x1107ccd1 >> 0x38 & 0x2 < 0xdae1f4e0 ) goto L_100f71184;  /* 0x100f7068c */
    goto L_100f7117c;  /* 0x100f7068c */
    *(uint64_t *)(frame + 0x23c) = ((0x965d1a0d & ~ w25) - (w25 & ~ 0x965d1a0d) == 0x377d60bc ? 1 : 0);  /* 0x100f706e0 */
    if (((0x965d1a0d & ~ w25) - (w25 & ~ 0x965d1a0d) == 0x377d60bc ) goto L_100f706f4;  /* 0x100f706f0 */
    goto L_100f706f8;  /* 0x100f706f0 */
    /* [x28 + 0x0] = 0; (untracked base) */  /* 0x100f706f4 */
    uint64_t v8_738 = (0xf4b5861a & ~ 0x3cfb26ad79f1cff4) | (0x3cfb26ad79f1cff4 & ~ 0xf4b5861a) ^ (0xf4b5861a & ~ 0xbe2a4f02) | (0xbe2a4f02 & ~ 0xf4b5861a);  /* 0x100f70738 */
    *(uint64_t *)(frame + 0x22c) = (v8_738 < 0xe29e0902 ? 1 : 0);  /* 0x100f70754 */
    if ((v8_738 < 0xe29e0902 ) goto L_100f70768;  /* 0x100f70764 */
    goto L_100f706f8;  /* 0x100f70764 */
    *(uint64_t *)(frame + 0x21c) = (v8_738 == 0xe29e0902 ? 1 : 0);  /* 0x100f70770 */
    if ((v8_738 == 0xe29e0902 ) goto L_100f70788;  /* 0x100f70784 */
    goto L_100f70690;  /* 0x100f70784 */
    *(uint64_t *)(frame + 0x20c) = (a0 == 0x0 ? 1 : 0);  /* 0x100f70794 */
    if ((a0 == 0x0 ) goto L_100f707a8;  /* 0x100f707a4 */
    goto L_100f70fc0;  /* 0x100f707a4 */
    uint64_t v8_7f4 = (0x8cec5290 & ~ 0xb7660ce4) | (0xb7660ce4 & ~ 0x8cec5290) ^ (0x8cec5290 & ~ 0x5007f21f) | (0x5007f21f & ~ 0x8cec5290) | ~ (0xb7660ce4 | ~ 0x5007f21f);  /* 0x100f707f4 */
    uint64_t v10_838 = (v8_7f4 * 0xa74686a4) | 0xc9a3fa1d madd (v8_7f4 * 0xa74686a4) & 0xc9a3fa1d & ~ 0xe25a1a32 * (0xe25a1a32 & ~ (v8_7f4 * 0xa74686a4) | 0xc9a3fa1d madd (v8_7f4 * 0xa74686a4) & 0xc9a3fa1d);  /* 0x100f70838 */
    uint64_t v8_844 = (v8_7f4 * 0xa74686a4) | 0xc9a3fa1d madd (v8_7f4 * 0xa74686a4) & 0xc9a3fa1d | 0xe25a1a32 madd (v8_7f4 * 0xa74686a4) | 0xc9a3fa1d madd (v8_7f4 * 0xa74686a4) & 0xc9a3fa1d & 0xe25a1a32;  /* 0x100f70844 */
    *(uint64_t *)(frame + 0x1fc) = (v8_844 < 0xf7241ce1 ? 1 : 0);  /* 0x100f70858 */
    if ((v8_844 < 0xf7241ce1 ) goto L_100f70f40;  /* 0x100f70870 */
    goto L_100f70f24;  /* 0x100f70870 */
    uint64_t v14_8b4 = ((0x46cd4d76 | (0x8cec5290 & ~ 0xb7660ce4)) | v10_838 madd (0x46cd4d76 | (0x8cec5290 & ~ 0xb7660ce4)) & v10_838 != 0x9e678239 ? 1 : 0);  /* 0x100f708b4 */
    *(uint64_t *)(frame + 0x19c) = v14_8b4;  /* 0x100f708b8 */
    goto *(dispatch_101e686e8[v14_8b4]);  /* table 101e686e8, 64 entries; first: 0x100f708cc, 0x100f708d0, 0x100f70944, 0x100f708cc, 0x100f70874, 0x100f70d08 ... */  /* 0x100f708c8 */
    *(uint8_t *)(0x8cec5290 & ~ 0x5007f21f) = 0;  /* 0x100f708cc */
    uint64_t v15_8f0 = (v8_7f4 * 0xa74686a4) | 0xc9a3fa1d madd (v8_7f4 * 0xa74686a4) & 0xc9a3fa1d & 0xe25a1a32 & ~ (dispatch_table_101e68698[(v8_844 < 0xf7241ce1 ? 1 : 0)] - 0x1ac442eb8) - 0x101e68698;  /* 0x100f708f0 */
    uint64_t v16_8f4 = (dispatch_table_101e68698[(v8_844 < 0xf7241ce1 ? 1 : 0)] - 0x1ac442eb8) - 0x101e68698 & ~ (v8_7f4 * 0xa74686a4) | 0xc9a3fa1d madd (v8_7f4 * 0xa74686a4) & 0xc9a3fa1d & 0xe25a1a32;  /* 0x100f708f4 */
    uint64_t v16_8fc = (dispatch_table_101e68698[(v8_844 < 0xf7241ce1 ? 1 : 0)] - 0x1ac442eb8) - 0x101e68698 & (v8_7f4 * 0xa74686a4) | 0xc9a3fa1d madd (v8_7f4 * 0xa74686a4) & 0xc9a3fa1d & 0xe25a1a32;  /* 0x100f708fc */
    uint64_t v14_900 = (dispatch_table_101e68698[(v8_844 < 0xf7241ce1 ? 1 : 0)] - 0x1ac442eb8) - 0x101e68698 | (v8_7f4 * 0xa74686a4) | 0xc9a3fa1d madd (v8_7f4 * 0xa74686a4) & 0xc9a3fa1d & 0xe25a1a32;  /* 0x100f70900 */
    /* 0x100f70910: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x18c) = ((v14_900 madd v16_8fc) >> 0x3f == 0x8de8df0b ? 1 : 0);  /* 0x100f70930 */
    if (((v14_900 madd v16_8fc) >> 0x3f == 0x8de8df0b ) goto L_100f708cc;  /* 0x100f70940 */
    goto L_100f70944;  /* 0x100f70940 */
    *(uint64_t *)(frame + 0x17c) = ((v14_900 madd v16_8fc) >> 0x3f == 0x8de8df0b ? 1 : 0);  /* 0x100f7094c */
    if (((v14_900 madd v16_8fc) >> 0x3f == 0x8de8df0b ) goto L_100f70d08;  /* 0x100f70960 */
    goto L_100f70874;  /* 0x100f70960 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100f70968 */
    /* 0x100f70994: umull x8, w8, w9 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100f709bc */
    *(uint64_t *)(frame + 0xfc) = ((0x0 & ~ 0xc6e9a471) - (0xc6e9a471 & ~ 0x0) > 0x831d23ca ? 1 : 0);  /* 0x100f709c0 */
    if (((0x0 & ~ 0xc6e9a471) - (0xc6e9a471 & ~ 0x0) > 0x831d23ca ) goto L_100f709d4;  /* 0x100f709d0 */
    goto L_100f70964;  /* 0x100f709d0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100f70a10;  /* 0x100f709e8 */
L_100f709ec:;
    return 0x0;  /* 0x100f70a0c */
L_100f70a10:;
    ___stack_chk_fail(0x0, a1, a2);  /* 0x100f70a10 */
    uint64_t v8_a94 = (0x12192849 & ~ 0xffffffffa9d18e12) | (0xffffffffa9d18e12 & ~ 0x12192849) ^ 0x20258441 | ~ 0xe125ed69 & (0x12192849 & ~ 0xffffffffa9d18e12) | (0xffffffffa9d18e12 & ~ 0x12192849) ^ 0xe420080 | 0xe125ed69;  /* 0x100f70a94 */
    *(uint64_t *)(frame + 0x70c) = ((v8_a94 & ~ 0x8797e2fa) | ~ (v8_a94 | ~ 0x8797e2fa) >= 0x306424cc ? 1 : 0);  /* 0x100f70abc */
    if (((v8_a94 & ~ 0x8797e2fa) | ~ (v8_a94 | ~ 0x8797e2fa) >= 0x306424cc ) goto L_100f710ac;  /* 0x100f70acc */
    goto L_100f710e0;  /* 0x100f70acc */
    *(uint64_t *)(frame + 0x74c) = (0 == 0x0 ? 1 : 0);  /* 0x100f70ae4 */
    if ((0 == 0x0 ) goto L_100f70b00;  /* 0x100f70afc */
    goto L_100f70a14;  /* 0x100f70afc */
    /* 0x100f70b28: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x73c) = ((0x540ce0f7 | ~ 0x0 + 0x0) != 0x19fffc06 ? 1 : 0);  /* 0x100f70b48 */
    if (((0x540ce0f7 | ~ 0x0 + 0x0) != 0x19fffc06 ) goto L_100f70b60;  /* 0x100f70b58 */
    goto L_100f70b5c;  /* 0x100f70b58 */
    *(uint8_t *)(frame + 0x440) = 0;  /* 0x100f70b5c */
    /* 0x100f70b90: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x72c) = ((0xa8818574 & ~ 0xf42e4bfd) * 0xf9f87c04 >> 0x3e > 0x52087cc4 ? 1 : 0);  /* 0x100f70bb0 */
    if (((0xa8818574 & ~ 0xf42e4bfd) * 0xf9f87c04 >> 0x3e > 0x52087cc4 ) goto L_100f70b5c;  /* 0x100f70bc0 */
    goto L_100f70bc4;  /* 0x100f70bc0 */
    *(uint64_t *)(frame + 0x71c) = ((0xa8818574 & ~ 0xf42e4bfd) * 0xf9f87c04 >> 0x3e == 0x52087cc4 ? 1 : 0);  /* 0x100f70bd0 */
    if (((0xa8818574 & ~ 0xf42e4bfd) * 0xf9f87c04 >> 0x3e == 0x52087cc4 ) goto L_100f70dfc;  /* 0x100f70be4 */
    goto L_100f70b00;  /* 0x100f70be4 */
    *(uint64_t *)(frame + 0x84c) = ((*(uint64_t *)(frame + 0x4a0)) - 0x71 == 0xf ? 1 : 0);  /* 0x100f70bfc */
    if (((*(uint64_t *)(frame + 0x4a0)) - 0x71 == 0xf ) goto L_100f70c10;  /* 0x100f70c0c */
    goto L_100f70eb8;  /* 0x100f70c0c */
    *(uint64_t *)(frame + 0x498) = (*(uint64_t *)(frame + 0x4a0)) - 0x71;  /* 0x100f70c10 */
    /* 0x100f70c70: umull x8, w8, w9 */
    uint64_t v8_c74 = (0x723beb63 & ~ 0x41542401) | (0x41542401 & ~ 0x723beb63) ^ (0x723beb63 & ~ 0xc9a8a5ae) | (0xc9a8a5ae & ~ 0x723beb63) >> 0x3f;  /* 0x100f70c74 */
    /* 0x100f70c8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x83c) = ((v8_c74 + 0xcbcf733f) >> 0x39 > 0x8767148c ? 1 : 0);  /* 0x100f70ca4 */
    if (((v8_c74 + 0xcbcf733f) >> 0x39 > 0x8767148c ) goto L_100f71258;  /* 0x100f70cb8 */
    goto L_100f712b4;  /* 0x100f70cb8 */
    *(uint64_t *)(frame + 0x64c) = ((*(uint64_t *)(frame + 0x4a0)) - 0x71 == 0x0 ? 1 : 0);  /* 0x100f70cf0 */
    if (((*(uint64_t *)(frame + 0x4a0)) - 0x71 == 0x0 ) goto L_100f70d08;  /* 0x100f70d04 */
    goto L_100f70874;  /* 0x100f70d04 */
    /* 0x100f70d40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60c) = 0x0;  /* 0x100f70d58 */
    goto L_100f70d74;  /* dispatch[0] */  /* 0x100f70d68 */
    _free(0);  /* 0x100f70d70 */
    /* 0x100f70d90: umull x9, w8, w9 */
    _free(0);  /* 0x100f70de4 */
    *(uint64_t *)(frame + 0x5fc) = ((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0);  /* 0x100f70de8 */
    if (((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ) goto L_100f70d74;  /* 0x100f70df8 */
    goto L_100f70dfc;  /* 0x100f70df8 */
    /* 0x100f70e40: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x5dc) = 0x1;  /* 0x100f70e58 */
    /* 0x100f70e88: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x5cc) = 0x0;  /* 0x100f70ea4 */
    goto L_100f70eb8;  /* dispatch[0] */  /* 0x100f70eb4 */
    *(uint64_t *)(frame + 0x5ac) = ((0xb8af077a & ~ 0x53f30463b95fbb37) | (0x53f30463b95fbb37 & ~ 0xb8af077a) ^ 0x6765d790 < 0xd7a9ca2b ? 1 : 0);  /* 0x100f70f10 */
    uint64_t v8_f18 = dispatch_table_101e68758[((0xb8af077a & ~ 0x53f30463b95fbb37) | (0x53f30463b95fbb37 & ~ 0xb8af077a) ^ 0x6765d790 < 0xd7a9ca2b ? 1 : 0)];  /* 0x100f70f18 */
    goto *(v8_f18);  /* unresolved indirect jump */  /* 0x100f70f20 */
    _objc_alloc(*(uint64_t *)(((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0) + 0x650), a1, a2);  /* 0x100f70f28 */
    id r_f3c = objc_msgSend(0, *(uint64_t *)(0xbb4e6aa8 + 0x280));  /* 0x100f70f3c */
    uint64_t v8_f6c = (0x2682965 & ~ 0xa795660a - 0x2682965 + 0xa5fd4f6f) & ~ 0x4c7bd3aa - (0x4c7bd3aa & ~ (0x2682965 & ~ 0xa795660a - 0x2682965 + 0xa5fd4f6f));  /* 0x100f70f6c */
    _objc_alloc(*(uint64_t *)(((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0) + 0x650), *(uint64_t *)(0xbb4e6aa8 + 0x280), 0);  /* 0x100f70f90 */
    id r_fa4 = objc_msgSend(0, *(uint64_t *)(0xbb4e6aa8 + 0x280));  /* 0x100f70fa4 */
    *(uint64_t *)(frame + 0x68c) = ((v8_f6c ^ 0x1a560d24) > 0x6d233bd0 ? 1 : 0);  /* 0x100f70fac */
    if (((v8_f6c ^ 0x1a560d24) > 0x6d233bd0 ) goto L_100f70fc0;  /* 0x100f70fbc */
    goto L_100f70f24;  /* 0x100f70fbc */
    uint64_t v9_ff4 = (0x24d2942d & ~ 0x7ef84752) & ~ (0x7ef84752 & ~ 0x24d2942d) | 0xe3aa5a0d - (0x24d2942d & ~ 0x7ef84752) & ~ (0x7ef84752 & ~ 0x24d2942d);  /* 0x100f70ff4 */
    /* 0x100f71024: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x66c) = ((v9_ff4 | 0x1d61037b) madd (v9_ff4 & 0x1d61037b) >> 0x3e < 0xd7b4da8 ? 1 : 0);  /* 0x100f7103c */
    if (((v9_ff4 | 0x1d61037b) madd (v9_ff4 & 0x1d61037b) >> 0x3e < 0xd7b4da8 ) goto L_100f71050;  /* 0x100f7104c */
    goto L_100f71050;  /* 0x100f7104c */
    *(uint64_t *)(frame + 0x65c) = ((0x8ffd8335 | ~ 0x5a3da587 + 0xdddb22be) * 0xb9a82d80 ^ 0xdc19ec76 < 0x8b6c0172 ? 1 : 0);  /* 0x100f71098 */
    if (((0x8ffd8335 | ~ 0x5a3da587 + 0xdddb22be) * 0xb9a82d80 ^ 0xdc19ec76 < 0x8b6c0172 ) goto L_100f70cbc;  /* 0x100f710a8 */
    goto L_100f71050;  /* 0x100f710a8 */
    *(uint64_t *)(frame + 0x3e8) = 0;  /* 0x100f710ac */
    *(uint64_t *)(frame + 0x488) = (*(uint64_t *)(frame + 0x4a0)) - 0x71;  /* 0x100f710b8 */
    *(uint64_t *)(frame + 0x490) = frame + 0x3e8;  /* 0x100f710b8 */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x100f710dc */
    /* 0x100f71108: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3e8) = 0;  /* 0x100f7112c */
    *(uint64_t *)(frame + 0x488) = (*(uint64_t *)(frame + 0x4a0)) - 0x71;  /* 0x100f71138 */
    *(uint64_t *)(frame + 0x490) = frame + 0x3e8;  /* 0x100f71138 */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x100f71164 */
    *(uint64_t *)(frame + 0x6fc) = 0x0;  /* 0x100f71168 */
    goto L_100f70690;  /* dispatch[0] */  /* 0x100f71178 */
    _malloc(0x0);  /* 0x100f71180 */
    uint64_t v8_11b0 = (0x4c7bd3aa & ~ (r_fa4 - (r_fa4 & ~ (0x2c2cc630 ^ r_fa4)) + 0x2c2cc630)) | (r_fa4 - (r_fa4 & ~ (0x2c2cc630 ^ r_fa4)) + 0x2c2cc630) & ~ 0x4c7bd3aa;  /* 0x100f711b0 */
    _malloc(0x0);  /* 0x100f711cc */
    *(uint64_t *)(frame + 0x75c) = ((v8_11b0 & ((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0)) == 0x9467ac40 ? 1 : 0);  /* 0x100f711d0 */
    if (((v8_11b0 & ((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0)) == 0x9467ac40 ) goto L_100f7117c;  /* 0x100f711e0 */
    goto L_100f70ad0;  /* 0x100f711e0 */
    uint64_t v10_1210 = 0x2d20f97b61c29568 | ~ (dispatch_table_101e685e8[((v8_11b0 & ((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0)) == 0x9467ac40 ? 1 : 0)]);  /* 0x100f71210 */
    uint64_t v9_1214 = 0x2d20f97b61c29568 | (dispatch_table_101e685e8[((v8_11b0 & ((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0)) == 0x9467ac40 ? 1 : 0)]);  /* 0x100f71214 */
    *(uint64_t *)(frame + 0x85c) = ((v10_1210 & v9_1214) | 0xec8bc1a9 + 0xc88a60b6 > 0x92e90035 ? 1 : 0);  /* 0x100f71244 */
    if (((v10_1210 & v9_1214) | 0xec8bc1a9 + 0xc88a60b6 > 0x92e90035 ) goto L_100f70be8;  /* 0x100f71254 */
    goto L_100f711e4;  /* 0x100f71254 */
    *(uint64_t *)(frame + 0x440) = *(uint32_t *)(0x2682965 + 0x31);  /* 0x100f71270 */
    *(uint64_t *)(frame + 0x448) = *(uint32_t *)(0x2682965 + 0x31);  /* 0x100f71270 */
    *(uint64_t *)(frame + 0x3f3) = *(uint32_t *)(0x2682965 + 0x31);  /* 0x100f71278 */
    _CCHmac(*(uint32_t *)(0x2682965 + 0x31), fp - (*(uint32_t *)(0x2682965 + 0x31)), *(uint32_t *)(0x2682965 + 0x31));  /* 0x100f71294 */
    _CCHmac(*(uint32_t *)(0x2682965 + 0x31), fp - (*(uint32_t *)(0x2682965 + 0x31)), *(uint32_t *)(0x2682965 + 0x31));  /* 0x100f712b0 */
    uint64_t v8_12fc = ((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0) & ~ 0x1561f7f54 | (0x1561f7f54 & ~ ((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0));  /* 0x100f712fc */
    uint64_t v9_1300 = ((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0) & ~ 0x4cf0000 | (0x4cf0000 & ~ ((0x37ebed75 & ~ 0x352b4571) > 0xb69481f7 ? 1 : 0));  /* 0x100f71300 */
    *(uint64_t *)(frame + 0x440) = *(uint32_t *)(0x2682965 + 0x31);  /* 0x100f71338 */
    *(uint64_t *)(frame + 0x448) = *(uint32_t *)(0x2682965 + 0x31);  /* 0x100f71338 */
    *(uint64_t *)(frame + 0x3f3) = *(uint32_t *)(0x2682965 + 0x31);  /* 0x100f71340 */
    _CCHmac(*(uint32_t *)(0x2682965 + 0x31), fp - (*(uint32_t *)(0x2682965 + 0x31)), *(uint32_t *)(0x2682965 + 0x31));  /* 0x100f71364 */
    _CCHmac(*(uint32_t *)(0x2682965 + 0x31), fp - (*(uint32_t *)(0x2682965 + 0x31)), *(uint32_t *)(0x2682965 + 0x31));  /* 0x100f71388 */
    /* 0x100f7139c: movi v3.16b, #0xda */
    /* 0x100f713a0: bit v0.16b, v2.16b, v3.16b */
    /* 0x100f713ac: bit v2.16b, v5.16b, v3.16b */
    /* 0x100f713c4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x100f713cc: fmov x8, d0 */
    uint64_t v8_13d0 = (*(uint64_t *)(frame + 0x4a0)) - (*(uint32_t *)(0x2682965 + 0x31)) + 0x2682965 | (*(uint64_t *)(frame + 0x4a0)) - (*(uint32_t *)(0x2682965 + 0x31)) + 0x2682965;  /* 0x100f713d0 */
    *(uint64_t *)(frame + 0x82c) = ((v8_12fc ^ v9_1300) | 0x4d1c0000 ^ 0x9ba00000 < 0x84d70000 ? 1 : 0);  /* 0x100f713e0 */
    if (((v8_12fc ^ v9_1300) | 0x4d1c0000 ^ 0x9ba00000 < 0x84d70000 ) goto L_100f71258;  /* 0x100f713f0 */
    goto L_100f702d4;  /* 0x100f713f0 */
}
