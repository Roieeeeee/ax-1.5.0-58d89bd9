// C / non-method helpers around 0x100d40000 (33 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d402d8..0x100d4060c (205 insns) ----
uint64_t sub_100d402d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_578;
    uint64_t v11_404;
    uint64_t v11_448;
L_100d402d8:;
    *(uint64_t *)(frame + 0xc4) = 0x101db17f8;  /* 0x100d40304 */
    *(uint64_t *)(frame + 0xb0) = 0xb96;  /* 0x100d40314 */
    *(uint64_t *)(frame + 0xa4) = 0x101db1808;  /* 0x100d40318 */
    *(uint64_t *)(frame + 0x94) = 0x101db1818;  /* 0x100d40324 */
    *(uint64_t *)(frame + 0x80) = 0xb99;  /* 0x100d4032c */
    *(uint64_t *)(frame + 0x74) = 0x101db1828;  /* 0x100d40338 */
    *(uint64_t *)(frame + 0x60) = 0xb9b;  /* 0x100d40340 */
    *(uint64_t *)(frame + 0x54) = 0x101db1838;  /* 0x100d4034c */
    *(uint64_t *)(frame + 0x44) = 0x101db1848;  /* 0x100d40358 */
    *(uint64_t *)(frame + 0x34) = 0x101db1858;  /* 0x100d40364 */
    *(uint64_t *)(frame + 0xc0) = ((a2 < a4 ? a2 : a4) > 0x0 ? 1 : 0);  /* 0x100d40378 */
    *(uint64_t *)(frame + 0x24) = 0x101db1868;  /* 0x100d40388 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d40394 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d40398 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d4039c */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d403a0 */
    *(uint64_t *)(frame + 0x10) = 0xba0;  /* 0x100d403a8 */
    *(uint64_t *)(frame + 0x4) = 0x101db1878;  /* 0x100d403b4 */
    if (((a2 < a4 ? a2 : a4) > 0x0 ) goto L_100d403e4;  /* 0x100d403bc */
    goto L_100d403c0;  /* 0x100d403bc */
    /* 0x100d403c4: ccmp w4, w8, #0, eq */
    *(uint64_t *)(frame + 0x70) = (a2 == 0x0 ? 1 : 0);  /* 0x100d403cc */
    if ((a2 == 0x0 ) goto L_100d405f8;  /* 0x100d403e0 */
    goto L_100d40474;  /* 0x100d403e0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint8_t *)(a1 + xzr)) == (*(uint8_t *)(a3 + xzr)) ? 1 : 0);  /* 0x100d403fc */
    uint64_t v11_404 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101db1828[(a2 == 0x0 ? 1 : 0)]) + 0x20)) + ((*(uint8_t *)(a1 + xzr)) == (*(uint8_t *)(a3 + xzr)) ? 1 : 0));  /* 0x100d40404 */
    goto *(v11_404);  /* unresolved indirect jump */  /* 0x100d4040c */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100d4041c */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101db1828[(a2 == 0x0 ? 1 : 0)]) + 0x10)) + 0x0));  /* unresolved indirect jump */  /* 0x100d4042c */
    *(uint64_t *)(frame + 0xa0) = ((*(uint8_t *)(a1 + 0x1)) == (*(uint8_t *)(a3 + 0x1)) ? 1 : 0);  /* 0x100d40440 */
    uint64_t v11_448 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101db1828[(a2 == 0x0 ? 1 : 0)]) + 0x20)) + ((*(uint8_t *)(a1 + 0x1)) == (*(uint8_t *)(a3 + 0x1)) ? 1 : 0));  /* 0x100d40448 */
    goto *(v11_448);  /* unresolved indirect jump */  /* 0x100d40450 */
    /* 0x100d40458: ccmp w4, w20, #0, eq */
    *(uint64_t *)(frame + 0x70) = (a2 == 0x1 ? 1 : 0);  /* 0x100d40460 */
    if ((a2 == 0x1 ) goto L_100d405f8;  /* 0x100d40470 */
    goto L_100d40474;  /* 0x100d40470 */
    /* 0x100d404b0: ccmp x17, x10, #4, gt */
    *(uint64_t *)(frame + 0x50) = ((a2 + 0) > 0x1 ? 1 : 0);  /* 0x100d404b8 */
    if (((a2 + 0) > 0x1 ) goto L_100d404cc;  /* 0x100d404c8 */
    goto L_100d40528;  /* 0x100d404c8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)((a1 + a2) - 0x1 + 0x0)) == (*(uint8_t *)((a3 + a4) - 0x1 + 0x0)) ? 1 : 0);  /* 0x100d404dc */
    if (((*(uint8_t *)((a1 + a2) - 0x1 + 0x0)) == (*(uint8_t *)((a3 + a4) - 0x1 + 0x0)) ) goto L_100d404f0;  /* 0x100d404ec */
    goto L_100d40528;  /* 0x100d404ec */
    /* 0x100d4050c: ccmp x17, x10, #4, gt */
    *(uint64_t *)(frame + 0x50) = ((a2 + 0xffffffffffffffff) > 0x1 ? 1 : 0);  /* 0x100d40514 */
    if (((a2 + 0xffffffffffffffff) > 0x1 ) goto L_100d404cc;  /* 0x100d40524 */
    goto L_100d40528;  /* 0x100d40524 */
    *(uint64_t *)(frame + 0x30) = (a4 + 0xffffffffffffffff + 0x1) & (a2 + 0x1) + 0xffffffffffffffff >> 0x1f;  /* 0x100d40548 */
    goto *(dispatch_101db1858[(a4 + 0xffffffffffffffff + 0x1) & (a2 + 0x1) + 0xffffffffffffffff >> 0x1f]);  /* table 101db1858, 64 entries; first: 0x100d405f8, 0x100d4055c, 0x100d4059c, 0x100d405f8, 0x100d405f8, 0x100d405d0 ... */  /* 0x100d40558 */
    uint64_t t_578 = sub_100d694bc((*(uint64_t *)(a0 + 0x8)) + 0x20, 0x1, (a2 - 0x1) + 0xffffffffffffffff, (a4 - 0x1) + 0xffffffffffffffff, a4, a5);  /* 0x100d40578 */
    /* 0x100d40580: ccmp w21, #0, #8, ne */
    *(uint64_t *)(frame + 0x20) = (t_578 < 0x0 ? 1 : 0);  /* 0x100d40588 */
    if ((t_578 < 0x0 ) goto L_100d405f8;  /* 0x100d40598 */
    goto L_100d4059c;  /* 0x100d40598 */
    *(uint8_t *)(t_578 + xzr) = *(uint8_t *)((a1 + 0x1) + xzr);  /* 0x100d405ac */
    *(uint64_t *)(frame + 0x0) = (0 < (a2 + 0x1) + 0xffffffffffffffff & 0xffffffff ? 1 : 0);  /* 0x100d405bc */
    if ((0 < (a2 + 0x1) + 0xffffffffffffffff & 0xffffffff ) goto L_100d405d0;  /* 0x100d405cc */
    goto L_100d405f8;  /* 0x100d405cc */
    *(uint8_t *)(t_578 + 0x1) = *(uint8_t *)((a1 + 0x1) + 0x1);  /* 0x100d405d4 */
    *(uint64_t *)(frame + 0x0) = (0x1 < (a2 + 0x1) + 0xffffffffffffffff & 0xffffffff ? 1 : 0);  /* 0x100d405e4 */
    if ((0x1 < (a2 + 0x1) + 0xffffffffffffffff & 0xffffffff ) goto L_100d405d0;  /* 0x100d405f4 */
    goto L_100d405f8;  /* 0x100d405f4 */
    return t_578;  /* 0x100d40608 */
}

// ---- 0x100d4060c..0x100d406d8 (51 insns) ----
uint64_t sub_100d4060c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_68c;
    uint64_t t_6a4;
L_100d4060c:;
    /* 0x100d40624: fmov s8, s0 */
    *(uint64_t *)(frame + 0x1c) = 0x101db1888;  /* 0x100d40638 */
    *(uint64_t *)(frame + 0x18) = ((*(uint8_t *)(a1 + 0x17)) == 0x0 ? 1 : 0);  /* 0x100d4064c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d40658 */
    *(uint64_t *)(frame + 0x0) = 0xba3;  /* 0x100d40660 */
    if (((*(uint8_t *)(a1 + 0x17)) == 0x0 ) goto L_100d40698;  /* 0x100d40668 */
    goto L_100d4066c;  /* 0x100d40668 */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x100d40670 */
    uint64_t t_68c = sub_100d69444(*(uint64_t *)(a0), *(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xc, 0x6);  /* 0x100d4068c */
    /* 0x100d40690: movi d1, #0000000000000000 */
L_100d40698:;
    /* 0x100d406a0: fmov s0, s8 */
    uint64_t t_6a4 = sub_100d699e4(a0, frame + 0xc, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xc, 0x6);  /* 0x100d406a4 */
    *(uint64_t *)(a1) = t_6a4;  /* 0x100d406a8 */
    *(uint64_t *)(a1 + 0x8) = t_6a4;  /* 0x100d406a8 */
    *(uint64_t *)(a1 + 0x8) = t_6a4;  /* 0x100d406ac */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d406b0 */
    *(uint8_t *)(a0 + 0x75) = 0x0;  /* 0x100d406c0 */
    return t_6a4;  /* 0x100d406d4 */
}

// ---- 0x100d406d8..0x100d40750 (30 insns) ----
uint64_t sub_100d406d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_74c;
L_100d406d8:;
    *(uint64_t *)(frame + 0x14) = 0x101db1898;  /* 0x100d406f0 */
    *(uint64_t *)(frame + 0x10) = a1 >> 0x1f;  /* 0x100d406fc */
    *(uint64_t *)(frame + 0x4) = 0x101db18a8;  /* 0x100d4070c */
    goto *(dispatch_101db1898[a1 >> 0x1f]);  /* table 101db1898, 64 entries; first: 0x100d4074c, 0x100d40718, 0x100d40738, 0x100d4074c, 0x100d40b50, 0x100d40920 ... */  /* 0x100d40714 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0 + 0x18)) < a1 ? 1 : 0);  /* 0x100d40724 */
    if (((*(uint32_t *)(a0 + 0x18)) < a1 ) goto L_100d4074c;  /* 0x100d40734 */
    goto L_100d40738;  /* 0x100d40734 */
    return *(int8_t *)((*(uint64_t *)(a0 + 0x20)) + a1);  /* 0x100d40748 */
    uint64_t t_74c = sub_1017fdd48(*(int8_t *)((*(uint64_t *)(a0 + 0x20)) + a1), a1, a2, a3, a4, a5);  /* 0x100d4074c */
}

// ---- 0x100d40750..0x100d41114 (625 insns) ----
uint64_t sub_100d40750(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t t_bb0;
    uint64_t t_e28;
    uint64_t t_e80;
    uint64_t t_e9c;
    uint64_t t_eb4;
    uint64_t v0_f70;
    uint64_t v10_c04;
    uint64_t v12_c38;
    uint64_t v12_c6c;
    uint64_t v2_e20;
    uint64_t v8_db4;
    uint64_t v8_dcc;
L_100d40750:;
    *(uint64_t *)(frame + 0x1f0) = 0x101db18b8;  /* 0x100d4078c */
    *(uint64_t *)(frame + 0x1ec) = ((*(uint32_t *)(0x1020813b8)) == 0x0 ? 1 : 0);  /* 0x100d407a4 */
    *(uint64_t *)(frame + 0x1dc) = 0xba8;  /* 0x100d407b4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d9f420;  /* 0x100d407c8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101db18c8;  /* 0x100d407cc */
    *(uint64_t *)(frame + 0x1bc) = 0xbc4;  /* 0x100d407d4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d9f420;  /* 0x100d407e0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101db18d8;  /* 0x100d407e4 */
    *(uint64_t *)(frame + 0x19c) = 0xbac;  /* 0x100d407ec */
    *(uint64_t *)(frame + 0x1a0) = 0x101d9f420;  /* 0x100d407f8 */
    *(uint64_t *)(frame + 0x190) = 0x101db18e8;  /* 0x100d407fc */
    *(uint64_t *)(frame + 0x17c) = 0xbae;  /* 0x100d40804 */
    *(uint64_t *)(frame + 0x170) = 0x101db18f8;  /* 0x100d40810 */
    *(uint64_t *)(frame + 0x160) = 0x101db1908;  /* 0x100d4081c */
    *(uint64_t *)(frame + 0x150) = 0x101db1918;  /* 0x100d40828 */
    *(uint64_t *)(frame + 0x140) = 0x101db1928;  /* 0x100d40834 */
    *(uint64_t *)(frame + 0x180) = 0x101d9f420;  /* 0x100d40840 */
    *(uint64_t *)(frame + 0x130) = 0x101db1938;  /* 0x100d40844 */
    *(uint64_t *)(frame + 0x120) = 0x101d9f420;  /* 0x100d40848 */
    *(uint64_t *)(frame + 0x11c) = 0xbb4;  /* 0x100d40850 */
    *(uint64_t *)(frame + 0x110) = 0x101d9f420;  /* 0x100d40854 */
    *(uint64_t *)(frame + 0x10c) = 0xbb5;  /* 0x100d4085c */
    *(uint64_t *)(frame + 0x100) = 0x101db1948;  /* 0x100d40868 */
    *(uint64_t *)(frame + 0xec) = 0xbb7;  /* 0x100d40870 */
    *(uint64_t *)(frame + 0xe0) = 0x101db1958;  /* 0x100d4087c */
    *(uint64_t *)(frame + 0xd0) = 0x101db1968;  /* 0x100d40888 */
    *(uint64_t *)(frame + 0xc0) = 0x101db1978;  /* 0x100d40894 */
    *(uint64_t *)(frame + 0xf0) = 0x101d9f420;  /* 0x100d408a0 */
    *(uint64_t *)(frame + 0xb0) = 0x101db1988;  /* 0x100d408a4 */
    *(uint64_t *)(frame + 0xa0) = 0x101db1998;  /* 0x100d408b0 */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d408b4 */
    *(uint64_t *)(frame + 0x8c) = 0xbbd;  /* 0x100d408bc */
    *(uint64_t *)(frame + 0x7c) = 0xbbe;  /* 0x100d408c4 */
    *(uint64_t *)(frame + 0x70) = 0x101db19a8;  /* 0x100d408d0 */
    *(uint64_t *)(frame + 0x60) = 0x101db19b8;  /* 0x100d408dc */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d408e8 */
    *(uint64_t *)(frame + 0x50) = 0x101db19c8;  /* 0x100d408ec */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d408f0 */
    *(uint64_t *)(frame + 0x3c) = 0xbc3;  /* 0x100d408f8 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d408fc */
    *(uint64_t *)(frame + 0x2c) = 0xbc3;  /* 0x100d40900 */
    *(uint64_t *)(frame + 0x20) = 0x101db19d8;  /* 0x100d40914 */
    if (((*(uint32_t *)(0x1020813b8)) == 0x0 ) goto L_100d40920;  /* 0x100d4091c */
    goto L_100d40b50;  /* 0x100d4091c */
    *(uint64_t *)(0x101d946c0) = (0xb3cdedf0 | ~ 0xb3cdeddc) & (0xb3cdeddc | ~ 0xb3cdedf0);  /* 0x100d40950 */
    *(uint64_t *)(0x101d946c0 + 0x8) = w12 ^ 0x22b85b60;  /* 0x100d40950 */
    *(uint64_t *)(0x101d946c0 + 0x8) = 0x2e;  /* 0x100d40970 */
    *(uint64_t *)(0x101d946c0 + 0x10) = w12 ^ 0xda2f0f86;  /* 0x100d40970 */
    *(uint64_t *)(0x101d946c0 + 0x10) = 0x3b;  /* 0x100d40990 */
    *(uint64_t *)(0x101d946c0 + 0x18) = w12 ^ 0x4b1ec2;  /* 0x100d40990 */
    *(uint64_t *)(0x101d946c0 + 0x18) = 0x27c52228;  /* 0x100d409b8 */
    *(uint64_t *)(0x101d946c0 + 0x20) = w12 ^ 0xe1876086;  /* 0x100d409b8 */
    *(uint64_t *)(0x101d946c0 + 0x20) = 0x29;  /* 0x100d409d8 */
    *(uint64_t *)(0x101d946c0 + 0x28) = w12 ^ 0x3bc33637;  /* 0x100d409d8 */
    *(uint64_t *)(0x101d946c0 + 0x28) = 0x14f8b57f;  /* 0x100d40a00 */
    *(uint64_t *)(0x101d946c0 + 0x30) = w12 ^ 0x3cb8edab;  /* 0x100d40a00 */
    *(uint64_t *)(0x101d946c0 + 0x30) = 0x7d;  /* 0x100d40a30 */
    *(uint64_t *)(0x101d946c0 + 0x38) = (0xa9ca42b | ~ w12) & (w12 | 0xf5635bd4);  /* 0x100d40a30 */
    *(uint64_t *)(0x101d946c0 + 0x38) = 0x5b;  /* 0x100d40a50 */
    *(uint64_t *)(0x101d946c0 + 0x40) = (0xa9ca42b | ~ w12) ^ 0xa72fd8cc;  /* 0x100d40a50 */
    *(uint64_t *)(0x101d946c0 + 0x40) = 0x5d;  /* 0x100d40a78 */
    *(uint64_t *)(0x101d946c0 + 0x48) = (0xa9ca42b | ~ w12) + 0x5c9c4ece - (0xa9ca42b | ~ w12) & 0x5c9c4ece;  /* 0x100d40a78 */
    *(uint64_t *)(0x101d946c0 + 0x48) = 0x7c;  /* 0x100d40aa0 */
    *(uint64_t *)(0x101d946c0 + 0x50) = (0xa9ca42b | ~ w12) + (0xa9ca42b | ~ w12) & 0xc9246b41 - 0xc9246b41;  /* 0x100d40aa0 */
    *(uint64_t *)(0x101d946c0 + 0x50) = 0x21;  /* 0x100d40ac0 */
    *(uint64_t *)(0x101d946c0 + 0x58) = (0xa9ca42b | ~ w12) ^ 0xc061856;  /* 0x100d40ac0 */
    *(uint64_t *)(0x101d946c0 + 0x58) = 0xaf10a65d;  /* 0x100d40af0 */
    *(uint64_t *)(0x101d946c0 + 0x60) = (0xa9ca42b | ~ w12) + (0xa9ca42b | ~ w12) & 0x13a22fe0 - 0x13a22fe0;  /* 0x100d40af0 */
    *(uint64_t *)(0x101d946c0 + 0x60) = 0x2f;  /* 0x100d40b10 */
    *(uint64_t *)(0x101d946c0 + 0x68) = (0xa9ca42b | ~ w12) ^ 0x376e89b8;  /* 0x100d40b10 */
    *(uint64_t *)(0x101d946c0 + 0x68) = (0x46792499 & ~ 0x4679db96) | (0x4679db96 & ~ 0x46792499);  /* 0x100d40b38 */
    *(uint64_t *)(0x101d946c0 + 0x70) = (0xa9ca42b | ~ w12) ^ 0xc118ec40;  /* 0x100d40b38 */
    *(uint64_t *)(0x101d946c0 + 0x70) = 0xd;  /* 0x100d40b4c */
    *(uint64_t *)(0x1020813b8) = 0x1;  /* 0x100d40b54 */
    *(uint64_t *)(frame + 0x10) = frame + 0x0;  /* 0x100d40b5c */
    *(uint64_t *)(frame + 0x1cc) = ((*(int32_t *)(a0 + 0x18)) > a1 ? 1 : 0);  /* 0x100d40b88 */
    if (((*(int32_t *)(a0 + 0x18)) > a1 ) goto L_100d40ba4;  /* 0x100d40b98 */
    goto L_100d40b9c;  /* 0x100d40b98 */
    goto L_100d40f6c;  /* 0x100d40ba0 */
L_100d40ba4:;
    uint64_t t_bb0 = sub_100d7a918((frame + 0x0) - 0x10 - 0x10 - 0x10, (*(uint64_t *)(a0 + 0x20)) + a1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d40bb0 */
    *(uint64_t *)(frame + 0x1ac) = ((t_bb0 + a1) < (*(int32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d40bc0 */
    if (((t_bb0 + a1) < (*(int32_t *)(a0 + 0x18)) ) goto L_100d40bd4;  /* 0x100d40bd0 */
    goto L_100d40f6c;  /* 0x100d40bd0 */
    /* 0x100d40be0: ccmp w21, #1, #8, eq */
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100d40be8 */
    if (((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff < (*(uint32_t *)(a0 + 0x10)) ) goto L_100d40dd8;  /* 0x100d40bf8 */
    goto L_100d40e74;  /* 0x100d40bf8 */
    uint64_t v10_c04 = ((dispatch_table_101db18e8[((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)]) == 0x20 ? 1 : 0);  /* 0x100d40c04 */
    *(uint64_t *)(frame + 0x13c) = v10_c04;  /* 0x100d40c08 */
    goto *(dispatch_101db1928[v10_c04]);  /* table 101db1928, 64 entries; first: 0x100d40f34, 0x100d40c1c, 0x100d40f34, 0x100d40c1c, 0x100d40c50, 0x100d40c84 ... */  /* 0x100d40c18 */
    /* 0x100d40c34: ccmp x11, x12, #4, ne */
    uint64_t v12_c38 = ((*(uint32_t *)(0x101d946c0 + xzr)) == (dispatch_table_101db18e8[((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)]) ? 1 : 0);  /* 0x100d40c38 */
    *(uint64_t *)(frame + 0xfc) = v12_c38;  /* 0x100d40c3c */
    goto *(dispatch_101db1948[v12_c38]);  /* table 101db1948, 64 entries; first: 0x100d40c50, 0x100d40c84, 0x100d40ca4, 0x100d40ce0, 0x100d40cc0, 0x100d40d34 ... */  /* 0x100d40c4c */
    /* 0x100d40c68: ccmp x11, x12, #4, ne */
    uint64_t v12_c6c = ((*(uint32_t *)(0x101d946c0 + 0x4)) == (dispatch_table_101db18e8[((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)]) ? 1 : 0);  /* 0x100d40c6c */
    *(uint64_t *)(frame + 0xfc) = v12_c6c;  /* 0x100d40c70 */
    goto *(dispatch_101db1948[v12_c6c]);  /* table 101db1948, 64 entries; first: 0x100d40c50, 0x100d40c84, 0x100d40ca4, 0x100d40ce0, 0x100d40cc0, 0x100d40d34 ... */  /* 0x100d40c80 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) < 0x20 ? 1 : 0);  /* 0x100d40c90 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) < 0x20 ) goto L_100d40ce0;  /* 0x100d40ca0 */
    goto L_100d40ca4;  /* 0x100d40ca0 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) < 0x3 ? 1 : 0);  /* 0x100d40cac */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) < 0x3 ) goto L_100d40d34;  /* 0x100d40cbc */
    goto L_100d40cc0;  /* 0x100d40cbc */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == 0x3 ? 1 : 0);  /* 0x100d40cc8 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == 0x3 ) goto L_100d40d54;  /* 0x100d40cdc */
    goto L_100d40d00;  /* 0x100d40cdc */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == 0x9 ? 1 : 0);  /* 0x100d40ce8 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == 0x9 ) goto L_100d40d54;  /* 0x100d40cfc */
    goto L_100d40d00;  /* 0x100d40cfc */
    /* 0x100d40d18: ccmp x15, x16, #4, ne */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(0x101d946c0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d40d20 */
    if (((*(uint32_t *)(0x101d946c0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) ) goto L_100d40db0;  /* 0x100d40d30 */
    goto L_100d40d84;  /* 0x100d40d30 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == 0x20 ? 1 : 0);  /* 0x100d40d3c */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == 0x20 ) goto L_100d40d54;  /* 0x100d40d50 */
    goto L_100d40d00;  /* 0x100d40d50 */
    /* 0x100d40d68: ccmp x15, x16, #4, ne */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(0x101d946c0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d40d70 */
    if (((*(uint32_t *)(0x101d946c0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) ) goto L_100d40db0;  /* 0x100d40d80 */
    goto L_100d40d84;  /* 0x100d40d80 */
    /* 0x100d40d90: ccmp x14, x15, #4, ne */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(0x101d946c0 + 0x4)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d40d9c */
    if (((*(uint32_t *)(0x101d946c0 + 0x4)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) ) goto L_100d40db0;  /* 0x100d40dac */
    goto L_100d40d84;  /* 0x100d40dac */
    uint64_t v8_db4 = ((*(uint32_t *)(0x101d946c0 + 0x4)) == (dispatch_table_101db18e8[((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)]) ? 1 : 0);  /* 0x100d40db4 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(0x101d946c0 + 0x4)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) ? v8_db4 : 0x1);  /* 0x100d40dc4 */
    uint64_t v8_dcc = dispatch_table_101db19b8[((*(uint32_t *)(0x101d946c0 + 0x4)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) ? v8_db4 : 0x1)];  /* 0x100d40dcc */
    goto *(v8_dcc);  /* unresolved indirect jump */  /* 0x100d40dd4 */
    *(uint64_t *)(frame + 0x4c) = ((*(int32_t *)(a0 + 0x18)) > (t_bb0 + a1) ? 1 : 0);  /* 0x100d40de4 */
    if (((*(int32_t *)(a0 + 0x18)) > (t_bb0 + a1) ) goto L_100d40e18;  /* 0x100d40df4 */
    goto L_100d40df8;  /* 0x100d40df4 */
    *(uint64_t *)(frame + 0x1c) = ((*(int32_t *)(a0 + 0x18)) + 0x1 < (*(int32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d40e04 */
    if (((*(int32_t *)(a0 + 0x18)) + 0x1 < (*(int32_t *)(a0 + 0x18)) ) goto L_100d40e4c;  /* 0x100d40e14 */
    goto L_100d40f6c;  /* 0x100d40e14 */
    uint64_t v2_e20 = (*(uint64_t *)(a0 + 0x20)) + (dispatch_table_101db19d8[((*(int32_t *)(a0 + 0x18)) + 0x1 < (*(int32_t *)(a0 + 0x18)) ? 1 : 0)]);  /* 0x100d40e20 */
    uint64_t t_e28 = sub_100d7a918(frame + 0x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) + 0x1, v2_e20, a3, a4, a5);  /* 0x100d40e28 */
    *(uint64_t *)(frame + 0x1c) = ((t_e28 + (*(int32_t *)(a0 + 0x18)) + 0x1) < (*(int32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d40e38 */
    if (((t_e28 + (*(int32_t *)(a0 + 0x18)) + 0x1) < (*(int32_t *)(a0 + 0x18)) ) goto L_100d40e4c;  /* 0x100d40e48 */
    goto L_100d40f6c;  /* 0x100d40e48 */
    /* 0x100d40e58: ccmp w21, #1, #8, eq */
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100d40e60 */
    if (((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff < (*(uint32_t *)(a0 + 0x10)) ) goto L_100d40dd8;  /* 0x100d40e70 */
    goto L_100d40e74;  /* 0x100d40e70 */
    uint64_t t_e80 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (t_e28 + (*(int32_t *)(a0 + 0x18)) + 0x1), v2_e20, a3, a4, a5);  /* 0x100d40e80 */
    uint64_t t_e9c = sub_100d7a918((frame + 0x0) - 0x10, (*(uint64_t *)(a0 + 0x20)) + (t_e28 + (*(int32_t *)(a0 + 0x18)) + 0x1), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d40e9c */
    uint64_t t_eb4 = sub_100d7a918((frame + 0x0) - 0x10 - 0x10, t_e80, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d40eb4 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x20 ? 1 : 0);  /* 0x100d40ec4 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x20 ) goto L_100d40f14;  /* 0x100d40ed4 */
    goto L_100d40ed8;  /* 0x100d40ed4 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x3 ? 1 : 0);  /* 0x100d40ee0 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x3 ) goto L_100d40bfc;  /* 0x100d40ef0 */
    goto L_100d40ef4;  /* 0x100d40ef0 */
    *(uint64_t *)(frame + 0x14c) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x3 ? 1 : 0);  /* 0x100d40f00 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x3 ) goto L_100d40c1c;  /* 0x100d40f10 */
    goto L_100d40f34;  /* 0x100d40f10 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x9 ? 1 : 0);  /* 0x100d40f20 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x9 ) goto L_100d40c1c;  /* 0x100d40f30 */
    goto L_100d40f34;  /* 0x100d40f30 */
    /* 0x100d40f50: ccmp x11, x12, #4, ne */
    *(uint64_t *)(frame + 0xfc) = ((*(uint32_t *)(0x101d946c0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d40f58 */
    if (((*(uint32_t *)(0x101d946c0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100d40c84;  /* 0x100d40f68 */
    goto L_100d40c50;  /* 0x100d40f68 */
L_100d40f6c:;
    uint64_t v0_f70 = ((t_e28 + (*(int32_t *)(a0 + 0x18)) + 0x1) < (*(int32_t *)(a0 + 0x18)) ? t_e28 + (*(int32_t *)(a0 + 0x18)) + 0x1 : *(int32_t *)(a0 + 0x18));  /* 0x100d40f70 */
    return v0_f70;  /* 0x100d40f90 */
    *(uint64_t *)(frame + 0x288) = 0x101db19e8;  /* 0x100d40fa0 */
    *(uint64_t *)(frame + 0x284) = ((*(uint32_t *)(t_e80 + 0x4)) == (*(uint32_t *)(0x101d946c0 + xzr)) ? 1 : 0);  /* 0x100d40fb4 */
    *(uint64_t *)(frame + 0x278) = 0x101db19f8;  /* 0x100d40fc4 */
    *(uint64_t *)(frame + 0x268) = 0x101d9f420;  /* 0x100d40fd0 */
    *(uint64_t *)(frame + 0x264) = 0xbc7;  /* 0x100d40fd8 */
    *(uint64_t *)(frame + 0x258) = 0x101db1a08;  /* 0x100d40fe4 */
    *(uint64_t *)(frame + 0x248) = 0x101d9f420;  /* 0x100d40fe8 */
    *(uint64_t *)(frame + 0x244) = 0xbc9;  /* 0x100d40ff0 */
    *(uint64_t *)(frame + 0x238) = 0x101db1a18;  /* 0x100d40ffc */
    *(uint64_t *)(frame + 0x228) = 0x101d9f420;  /* 0x100d41000 */
    *(uint64_t *)(frame + 0x224) = 0xbcb;  /* 0x100d41008 */
    *(uint64_t *)(frame + 0x218) = 0x101db1a28;  /* 0x100d41014 */
    *(uint64_t *)(frame + 0x208) = 0x101d9f420;  /* 0x100d41018 */
    *(uint64_t *)(frame + 0x204) = 0xbcd;  /* 0x100d41020 */
    if (((*(uint32_t *)(t_e80 + 0x4)) == (*(uint32_t *)(0x101d946c0 + xzr)) ) goto L_100d41084;  /* 0x100d41028 */
    goto L_100d4102c;  /* 0x100d41028 */
    *(uint64_t *)(frame + 0x274) = ((*(uint32_t *)(t_e80 + 0x4)) > (*(uint32_t *)(v0_f70 + 0x18)) ? 1 : 0);  /* 0x100d41034 */
    if (((*(uint32_t *)(t_e80 + 0x4)) > (*(uint32_t *)(v0_f70 + 0x18)) ) goto L_100d410b0;  /* 0x100d41044 */
    goto L_100d41048;  /* 0x100d41044 */
    *(uint64_t *)(frame + 0x254) = ((*(uint32_t *)(0x101d946c0 + xzr)) > (*(uint32_t *)(v0_f70 + 0x18)) ? 1 : 0);  /* 0x100d41050 */
    if (((*(uint32_t *)(0x101d946c0 + xzr)) > (*(uint32_t *)(v0_f70 + 0x18)) ) goto L_100d41064;  /* 0x100d41060 */
    goto L_100d410d4;  /* 0x100d41060 */
    *(uint64_t *)(t_e80 + 0x8) = *(uint32_t *)(v0_f70 + 0x18);  /* 0x100d41064 */
    *(uint64_t *)(frame + 0x234) = ((*(uint32_t *)(t_e80 + 0x4)) == (*(uint32_t *)(v0_f70 + 0x18)) ? 1 : 0);  /* 0x100d41070 */
    if (((*(uint32_t *)(t_e80 + 0x4)) == (*(uint32_t *)(v0_f70 + 0x18)) ) goto L_100d410f0;  /* 0x100d41080 */
    goto L_100d41084;  /* 0x100d41080 */
    *(uint64_t *)(frame + 0x214) = ((*(uint32_t *)(t_e80)) > (*(uint32_t *)(v0_f70 + 0x18)) ? 1 : 0);  /* 0x100d41090 */
    if (((*(uint32_t *)(t_e80)) > (*(uint32_t *)(v0_f70 + 0x18)) ) goto L_100d410a4;  /* 0x100d410a0 */
    goto L_100d410a8;  /* 0x100d410a0 */
    *(uint64_t *)(t_e80) = *(uint32_t *)(v0_f70 + 0x18);  /* 0x100d410a4 */
    return v0_f70;  /* 0x100d410ac */
L_100d410b0:;
    *(uint64_t *)(t_e80 + 0x4) = *(uint32_t *)(v0_f70 + 0x18);  /* 0x100d410b0 */
    *(uint64_t *)(frame + 0x254) = (0x101db1a28 > (*(uint32_t *)(v0_f70 + 0x18)) ? 1 : 0);  /* 0x100d410bc */
    if ((0x101db1a28 > (*(uint32_t *)(v0_f70 + 0x18)) ) goto L_100d41064;  /* 0x100d410d0 */
    goto L_100d410d4;  /* 0x100d410d0 */
    *(uint64_t *)(frame + 0x234) = ((*(uint32_t *)(v0_f70 + 0x18)) == 0x101db1a28 ? 1 : 0);  /* 0x100d410dc */
    if (((*(uint32_t *)(v0_f70 + 0x18)) == 0x101db1a28 ) goto L_100d410f0;  /* 0x100d410ec */
    goto L_100d41084;  /* 0x100d410ec */
    *(uint64_t *)(t_e80) = *(uint32_t *)(v0_f70 + 0x18);  /* 0x100d410f0 */
    *(uint64_t *)(frame + 0x214) = ((*(uint32_t *)(v0_f70 + 0x18)) > (*(uint32_t *)(v0_f70 + 0x18)) ? 1 : 0);  /* 0x100d41100 */
    if (((*(uint32_t *)(v0_f70 + 0x18)) > (*(uint32_t *)(v0_f70 + 0x18)) ) goto L_100d410a4;  /* 0x100d41110 */
    goto L_100d410a8;  /* 0x100d41110 */
}

// ---- 0x100d41114..0x100d41238 (73 insns) ----
uint64_t sub_100d41114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_11ac;
    uint64_t t_11e8;
L_100d41114:;
    /* 0x100d4112c: fmov s8, s0 */
    *(uint64_t *)(frame + 0x3c) = 0x101db1a38;  /* 0x100d41140 */
    *(uint64_t *)(frame + 0x38) = ((*(uint8_t *)(a1 + 0x17)) == 0x0 ? 1 : 0);  /* 0x100d41154 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d41160 */
    *(uint64_t *)(frame + 0x20) = 0xbcf;  /* 0x100d41168 */
    *(uint64_t *)(frame + 0x14) = 0x101db1a48;  /* 0x100d41174 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d41178 */
    *(uint64_t *)(frame + 0x0) = 0xbd1;  /* 0x100d41180 */
    if (((*(uint8_t *)(a1 + 0x17)) == 0x0 ) goto L_100d41218;  /* 0x100d41188 */
    goto L_100d4118c;  /* 0x100d41188 */
    *(uint64_t *)(frame + 0x2c) = 0;  /* 0x100d41190 */
    uint64_t t_11ac = sub_100d69444(*(uint64_t *)(a0), *(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0x2c, 0x6);  /* 0x100d411ac */
    /* 0x100d411b0: movi d1, #0000000000000000 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a1 + 0x4)) == 0xbd1 ? 1 : 0);  /* 0x100d411c0 */
    if (((*(uint32_t *)(a1 + 0x4)) == 0xbd1 ) goto L_100d411d4;  /* 0x100d411d0 */
    goto L_100d411dc;  /* 0x100d411d0 */
    *(uint64_t *)(a1 + 0x4) = *(uint32_t *)(a1);  /* 0x100d411d8 */
    /* 0x100d411e4: fmov s0, s8 */
    uint64_t t_11e8 = sub_100d699e4(a0, frame + 0x2c, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0x2c, 0x6);  /* 0x100d411e8 */
    *(uint64_t *)(a1 + 0x8) = t_11e8;  /* 0x100d411ec */
    *(uint64_t *)(a1) = t_11e8;  /* 0x100d411f0 */
    *(uint8_t *)(a0 + 0x75) = 0x0;  /* 0x100d41200 */
    return t_11e8;  /* 0x100d41214 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a1 + 0x4)) == 0x101db1a48 ? 1 : 0);  /* 0x100d41224 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x94)) + ((*(uint32_t *)(a1 + 0x4)) == 0x101db1a48 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d41234 */
}

// ---- 0x100d41238..0x100d41a2c (509 insns) ----
uint64_t sub_100d41238(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x420];
    uint64_t v11_16e8;
    uint64_t v12_1614;
    uint64_t v12_16dc;
    uint64_t v13_150c;
    uint64_t v13_169c;
    uint64_t v13_1900;
    uint64_t v13_1924;
    uint64_t v14_16b4;
    uint64_t v14_18e0;
    uint64_t v8_1608;
    uint64_t v8_163c;
    uint64_t v8_1680;
L_100d41238:;
    *(uint64_t *)(frame + 0x2e4) = 0x101db1a58;  /* 0x100d4125c */
    *(uint64_t *)(frame + 0x2e0) = ((*(uint32_t *)(a1)) < 0x20 ? 1 : 0);  /* 0x100d4126c */
    *(uint64_t *)(frame + 0x294) = 0x101db1a68;  /* 0x100d41284 */
    *(uint64_t *)(frame + 0x284) = 0x101db1a78;  /* 0x100d41288 */
    *(uint64_t *)(frame + 0x274) = 0x101d9f420;  /* 0x100d41294 */
    *(uint64_t *)(frame + 0x270) = 0xbd5;  /* 0x100d4129c */
    *(uint64_t *)(frame + 0x264) = 0x101db1a88;  /* 0x100d412a8 */
    *(uint64_t *)(frame + 0x254) = 0x101db1a98;  /* 0x100d412b4 */
    *(uint64_t *)(frame + 0x244) = 0x101db1aa8;  /* 0x100d412c0 */
    *(uint64_t *)(frame + 0x234) = 0x101db1ab8;  /* 0x100d412cc */
    *(uint64_t *)(frame + 0x224) = 0x101db1ac8;  /* 0x100d412d8 */
    *(uint64_t *)(frame + 0x214) = 0x101db1ad8;  /* 0x100d412e4 */
    *(uint64_t *)(frame + 0x204) = 0x101db1ae8;  /* 0x100d412f0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d9f420;  /* 0x100d412f4 */
    *(uint64_t *)(frame + 0x1f0) = 0xbdd;  /* 0x100d412fc */
    *(uint64_t *)(frame + 0x1e4) = 0x101db1af8;  /* 0x100d41308 */
    *(uint64_t *)(frame + 0x1d4) = 0x101db1b08;  /* 0x100d41314 */
    *(uint64_t *)(frame + 0x1c4) = 0x101db1b18;  /* 0x100d41320 */
    *(uint64_t *)(frame + 0x1b4) = 0x101db1b28;  /* 0x100d4132c */
    *(uint64_t *)(frame + 0x1a4) = 0x101db1b38;  /* 0x100d41338 */
    *(uint64_t *)(frame + 0x194) = 0x101db1b48;  /* 0x100d41344 */
    *(uint64_t *)(frame + 0x184) = 0x101db1b58;  /* 0x100d41350 */
    *(uint64_t *)(frame + 0x174) = 0x101d9f420;  /* 0x100d41358 */
    *(uint64_t *)(frame + 0x170) = 0xbe5;  /* 0x100d41364 */
    *(uint64_t *)(frame + 0x164) = 0x101db1b68;  /* 0x100d41370 */
    *(uint64_t *)(frame + 0x154) = 0x101db1b78;  /* 0x100d4137c */
    *(uint64_t *)(frame + 0x144) = 0x101db1b88;  /* 0x100d41388 */
    *(uint64_t *)(frame + 0x134) = 0x101db1b98;  /* 0x100d41394 */
    *(uint64_t *)(frame + 0x124) = 0x101db1ba8;  /* 0x100d413a0 */
    *(uint64_t *)(frame + 0x114) = 0x101db1bb8;  /* 0x100d413ac */
    *(uint64_t *)(frame + 0x104) = 0x101db1bc8;  /* 0x100d413b8 */
    *(uint64_t *)(frame + 0xf4) = 0x101db1bd8;  /* 0x100d413c4 */
    *(uint64_t *)(frame + 0xe4) = 0x101db1be8;  /* 0x100d413d0 */
    *(uint64_t *)(frame + 0xd4) = 0x101db1bf8;  /* 0x100d413dc */
    *(uint64_t *)(frame + 0xc4) = 0x101db1c08;  /* 0x100d413e8 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d413ec */
    *(uint64_t *)(frame + 0xb0) = 0xbf1;  /* 0x100d413f4 */
    *(uint64_t *)(frame + 0xa4) = 0x101db1c18;  /* 0x100d41400 */
    *(uint64_t *)(frame + 0x94) = 0x101db1c28;  /* 0x100d4140c */
    *(uint64_t *)(frame + 0x84) = 0x101db1c38;  /* 0x100d41418 */
    *(uint64_t *)(frame + 0x74) = 0x101db1c48;  /* 0x100d41424 */
    *(uint64_t *)(frame + 0x64) = 0x101db1c58;  /* 0x100d41430 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d41434 */
    *(uint64_t *)(frame + 0x50) = 0xbf7;  /* 0x100d4143c */
    *(uint64_t *)(frame + 0x44) = 0x101db1c68;  /* 0x100d41448 */
    *(uint64_t *)(frame + 0x34) = 0x101db1c78;  /* 0x100d41454 */
    *(uint64_t *)(frame + 0x24) = 0x101db1c88;  /* 0x100d41460 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d41464 */
    *(uint64_t *)(frame + 0x10) = 0xbfc;  /* 0x100d4146c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d41470 */
    *(uint64_t *)(frame + 0x0) = 0xbfc;  /* 0x100d41474 */
    if (((*(uint32_t *)(a1)) < 0x20 ) goto L_100d41480;  /* 0x100d4147c */
    goto L_100d41524;  /* 0x100d4147c */
    *(uint64_t *)(frame + 0x290) = ((*(uint32_t *)(a1)) != 0xa ? 0 : a5);  /* 0x100d41490 */
    goto *(dispatch_101db1a68[((*(uint32_t *)(a1)) != 0xa ? 0 : a5)]);  /* table 101db1a68, 64 entries; first: 0x100d414d0, 0x100d414a4, 0x100d414d0, 0x100d414c4, 0x100d419f8, 0x100d41524 ... */  /* 0x100d414a0 */
    *(uint64_t *)(frame + 0x280) = (a2 == 0x4000000 ? 1 : 0);  /* 0x100d414ac */
    if ((a2 == 0x4000000 ) goto L_100d414c4;  /* 0x100d414c0 */
    goto L_100d414d0;  /* 0x100d414c0 */
    *(uint64_t *)(a1) = 0x20;  /* 0x100d414c8 */
    /* 0x100d414f4: ccmp w11, #9, #0, ne */
    uint64_t v13_150c = (a2 != 0x20 ? 1 : 0) ^ (0x1 | (a2 >> 0x1a) & ~ (0x0 ^ a2) & 0x1) ^ 0x1 | (0x1 | (a2 >> 0x1a) & ~ (0x0 ^ a2) & 0x1) ^ 0x1 csinc 0 ^ 0x1;  /* 0x100d4150c */
    *(uint64_t *)(frame + 0x260) = v13_150c;  /* 0x100d41510 */
    goto *(dispatch_101db1a88[v13_150c]);  /* table 101db1a88, 64 entries; first: 0x100d419f8, 0x100d41524, 0x100d41538, 0x100d4156c, 0x100d4158c, 0x100d419f8 ... */  /* 0x100d41520 */
    *(uint64_t *)(frame + 0x250) = a5;  /* 0x100d41524 */
    goto *(dispatch_101db1a98[a5]);  /* table 101db1a98, 64 entries; first: 0x100d41538, 0x100d4156c, 0x100d4158c, 0x100d419f8, 0x100d4158c, 0x100d419f8 ... */  /* 0x100d41534 */
    /* 0x100d41550: ccmp w13, #0x19, #0, ne */
    *(uint64_t *)(frame + 0x240) = 0x1 csinc 0;  /* 0x100d41558 */
    goto *(dispatch_101db1aa8[0x1 csinc 0]);  /* table 101db1aa8, 64 entries; first: 0x100d4158c, 0x100d419f8, 0x100d4158c, 0x100d419f8, 0x100d415c0, 0x100d41764 ... */  /* 0x100d41568 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100d41578 */
    goto L_100d419f8;  /* dispatch[1] */  /* 0x100d41588 */
    /* 0x100d415a4: ccmp w12, w13, #0, ne */
    *(uint64_t *)(frame + 0x220) = (a2 < 0x1000001f ? 1 : 0);  /* 0x100d415ac */
    if ((a2 < 0x1000001f ) goto L_100d41764;  /* 0x100d415bc */
    goto L_100d415c0;  /* 0x100d415bc */
    /* 0x100d415dc: ccmp w8, #0, #4, eq */
    /* 0x100d415f4: ccmp w11, #0, #4, lo */
    uint64_t v8_1608 = ((*(uint16_t *)(a0 + 0xc18)) + (-65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + (-65248) : *(uint16_t *)(a0 + 0xc18)) & 0x7ffffff0;  /* 0x100d41608 */
    uint64_t v12_1614 = ((*(uint16_t *)(a0 + 0xc18)) + (-65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + (-65248) : *(uint16_t *)(a0 + 0xc18)) ^ (-48);  /* 0x100d41614 */
    /* 0x100d4161c: ccmp w12, #0xa, #0, ne */
    *(uint64_t *)(frame + 0x210) = (a2 < 0x1 ? 1 : 0);  /* 0x100d41624 */
    if ((a2 < 0x1 ) goto L_100d41654;  /* 0x100d41634 */
    goto L_100d41638;  /* 0x100d41634 */
    uint64_t v8_163c = (((*(uint16_t *)(a0 + 0xc18)) + (-65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + (-65248) : *(uint16_t *)(a0 + 0xc18)) != (*(uint16_t *)(a0 + 0xc18)) ? 1 : 0);  /* 0x100d4163c */
    *(uint64_t *)(frame + 0x200) = v8_163c;  /* 0x100d41640 */
    goto *(dispatch_101db1ae8[v8_163c]);  /* table 101db1ae8, 64 entries; first: 0x100d41654, 0x100d41780, 0x100d4179c, 0x100d4184c, 0x100d417b8, 0x100d418cc ... */  /* 0x100d41650 */
    /* 0x100d41660: ccmp w12, #0xa, #0, ne */
    *(uint64_t *)(frame + 0x190) = ((a2 | 0x4) < (a2 ^ 0xfffffffb) ? 1 : 0);  /* 0x100d41668 */
    if (((a2 | 0x4) < (a2 ^ 0xfffffffb) ) goto L_100d41698;  /* 0x100d41678 */
    goto L_100d4167c;  /* 0x100d41678 */
    uint64_t v8_1680 = (((*(uint16_t *)(a0 + 0xc18)) + (-65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + (-65248) : *(uint16_t *)(a0 + 0xc18)) != (*(uint16_t *)(a0 + 0xc18)) ? 1 : 0);  /* 0x100d41680 */
    *(uint64_t *)(frame + 0x180) = v8_1680;  /* 0x100d41684 */
    goto *(dispatch_101db1b58[v8_1680]);  /* table 101db1b58, 64 entries; first: 0x100d41698, 0x100d417d8, 0x100d417f4, 0x100d41870, 0x100d41810, 0x100d418ec ... */  /* 0x100d41694 */
    uint64_t v13_169c = ((*(uint16_t *)(a0 + 0xc18)) + (-65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + (-65248) : *(uint16_t *)(a0 + 0xc18)) - 0x61;  /* 0x100d4169c */
    /* 0x100d416a4: ccmp w13, #6, #0, hs */
    uint64_t v14_16b4 = ((*(uint16_t *)(a0 + 0xc18)) + (-65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + (-65248) : *(uint16_t *)(a0 + 0xc18)) - 0x41;  /* 0x100d416b4 */
    *(uint64_t *)(frame + 0xd0) = ((v12_1614 + (v8_1608 & 0xffffffdf)) < 0xa ? 1 : 0) csinc 0 csinc 0;  /* 0x100d416c0 */
    goto *(dispatch_101db1bf8[((v12_1614 + (v8_1608 & 0xffffffdf)) < 0xa ? 1 : 0) csinc 0 csinc 0]);  /* table 101db1bf8, 64 entries; first: 0x100d419f8, 0x100d416d4, 0x100d4170c, 0x100d41950, 0x100d41728, 0x100d418ac ... */  /* 0x100d416d0 */
    uint64_t v12_16dc = ((*(uint16_t *)(a0 + 0xc18)) + (-65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + (-65248) : *(uint16_t *)(a0 + 0xc18)) - 0x20;  /* 0x100d416dc */
    /* 0x100d416e4: ccmp w8, #0, #4, lo */
    uint64_t v11_16e8 = (v13_169c != 0x1a ? v12_16dc : ((*(uint16_t *)(a0 + 0xc18)) + (-65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + (-65248) : *(uint16_t *)(a0 + 0xc18)));  /* 0x100d416e8 */
    *(uint64_t *)(frame + 0xc0) = ((a2 ^ 0xffffffef) == a2 ? 1 : 0);  /* 0x100d416f8 */
    if (((a2 ^ 0xffffffef) == a2 ) goto L_100d41950;  /* 0x100d41708 */
    goto L_100d4170c;  /* 0x100d41708 */
    *(uint64_t *)(frame + 0xa0) = (v11_16e8 < 0x20 ? 1 : 0);  /* 0x100d41714 */
    if ((v11_16e8 < 0x20 ) goto L_100d418ac;  /* 0x100d41724 */
    goto L_100d41728;  /* 0x100d41724 */
    *(uint64_t *)(frame + 0x90) = (v11_16e8 < 0x3 ? 1 : 0);  /* 0x100d41730 */
    if ((v11_16e8 < 0x3 ) goto L_100d41930;  /* 0x100d41740 */
    goto L_100d41744;  /* 0x100d41740 */
    *(uint64_t *)(frame + 0x80) = (v11_16e8 == 0x3 ? 1 : 0);  /* 0x100d41750 */
    if ((v11_16e8 == 0x3 ) goto L_100d419f8;  /* 0x100d41760 */
    goto L_100d41950;  /* 0x100d41760 */
    *(uint64_t *)(frame + 0x40) = (a2 == 0x200000 ? 1 : 0);  /* 0x100d4176c */
    if ((a2 == 0x200000 ) goto L_100d419f4;  /* 0x100d4177c */
    goto L_100d41970;  /* 0x100d4177c */
    *(uint64_t *)(frame + 0x1e0) = (v11_16e8 < 0x2d ? 1 : 0);  /* 0x100d41788 */
    switch ((v11_16e8 < 0x2d ? 1 : 0)) {  /* table 0x8008ac1200d45bb8 */  /* 0x100d41798 */
    }
    *(uint64_t *)(frame + 0x1d0) = (v11_16e8 < 0x2f ? 1 : 0);  /* 0x100d417a4 */
    switch ((v11_16e8 < 0x2f ? 1 : 0)) {  /* table 0x8008275b00d43f14 */  /* 0x100d417b4 */
    }
    *(uint64_t *)(frame + 0x1c0) = (v11_16e8 == 0x2f ? 1 : 0);  /* 0x100d417c4 */
    switch ((v11_16e8 == 0x2f ? 1 : 0)) {  /* table 0x8008275b00d43f84 */  /* 0x100d417d4 */
    }
    *(uint64_t *)(frame + 0x160) = (v11_16e8 < 0x2f ? 1 : 0);  /* 0x100d417e0 */
    switch ((v11_16e8 < 0x2f ? 1 : 0)) {  /* table 0x80087d2900d41f08 */  /* 0x100d417f0 */
    }
    *(uint64_t *)(frame + 0x150) = (v11_16e8 < 0x45 ? 1 : 0);  /* 0x100d417fc */
    switch ((v11_16e8 < 0x45 ? 1 : 0)) {  /* table 0x80087d2900d41ee4 */  /* 0x100d4180c */
    }
    *(uint64_t *)(frame + 0x140) = (v11_16e8 < 0x65 ? 1 : 0);  /* 0x100d41818 */
    switch ((v11_16e8 < 0x65 ? 1 : 0)) {  /* table 0x80083b6c00d41e5c */  /* 0x100d41828 */
    }
    *(uint64_t *)(frame + 0x130) = (v11_16e8 == 0x65 ? 1 : 0);  /* 0x100d41838 */
    switch ((v11_16e8 == 0x65 ? 1 : 0)) {  /* table 0x80083b6c00d41e3c */  /* 0x100d41848 */
    }
    *(uint64_t *)(frame + 0x1a0) = ((v11_16e8 - 0x2a) < 0x2 ? 1 : 0);  /* 0x100d4185c */
    switch (((v11_16e8 - 0x2a) < 0x2 ? 1 : 0)) {  /* table 0x8008275b00d43f3c */  /* 0x100d4186c */
    }
    *(uint64_t *)(frame + 0x100) = (v11_16e8 < 0x2d ? 1 : 0);  /* 0x100d41878 */
    switch ((v11_16e8 < 0x2d ? 1 : 0)) {  /* table 0x80084f9300d41cec */  /* 0x100d41888 */
    }
    *(uint64_t *)(frame + 0xf0) = (v11_16e8 == 0x2d ? 1 : 0);  /* 0x100d41898 */
    switch ((v11_16e8 == 0x2d ? 1 : 0)) {  /* table 0x800810c300d41bf4 */  /* 0x100d418a8 */
    }
    *(uint64_t *)(frame + 0x60) = (v11_16e8 == 0x9 ? 1 : 0);  /* 0x100d418b8 */
    if ((v11_16e8 == 0x9 ) goto L_100d419f8;  /* 0x100d418c8 */
    goto L_100d41950;  /* 0x100d418c8 */
    *(uint64_t *)(frame + 0x1b0) = (v11_16e8 == 0x2d ? 1 : 0);  /* 0x100d418d8 */
    uint64_t v14_18e0 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101db1c58[(v11_16e8 == 0x9 ? 1 : 0)]) + 0x130)) + (v11_16e8 == 0x2d ? 1 : 0));  /* 0x100d418e0 */
    goto *(v14_18e0);  /* unresolved indirect jump */  /* 0x100d418e8 */
    *(uint64_t *)(frame + 0x110) = (v11_16e8 == 0x2f ? 1 : 0);  /* 0x100d418f8 */
    uint64_t v13_1900 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101db1c58[(v11_16e8 == 0x9 ? 1 : 0)]) + 0x90)) + (v11_16e8 == 0x2f ? 1 : 0));  /* 0x100d41900 */
    goto *(v13_1900);  /* unresolved indirect jump */  /* 0x100d41908 */
    *(uint64_t *)(frame + 0xe0) = ((v11_16e8 - 0x2a) < 0x2 ? 1 : 0);  /* 0x100d4191c */
    uint64_t v13_1924 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101db1c58[(v11_16e8 == 0x9 ? 1 : 0)]) + 0x60)) + ((v11_16e8 - 0x2a) < 0x2 ? 1 : 0));  /* 0x100d41924 */
    goto *(v13_1924);  /* unresolved indirect jump */  /* 0x100d4192c */
    *(uint64_t *)(frame + 0x70) = (v11_16e8 == 0x20 ? 1 : 0);  /* 0x100d4193c */
    if ((v11_16e8 == 0x20 ) goto L_100d419f8;  /* 0x100d4194c */
    goto L_100d41950;  /* 0x100d4194c */
    *(uint64_t *)(a1) = v11_16e8;  /* 0x100d41950 */
    *(uint64_t *)(frame + 0x40) = (a2 == 0x200000 ? 1 : 0);  /* 0x100d4195c */
    if ((a2 == 0x200000 ) goto L_100d419f4;  /* 0x100d4196c */
    goto L_100d41970;  /* 0x100d4196c */
    /* 0x100d4197c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x2b4) = q0;  /* 0x100d41980 */
    *(uint64_t *)(frame + 0x2d4) = 0;  /* 0x100d41984 */
    *(uint64_t *)(frame + 0x2c4) = q0;  /* 0x100d41988 */
    *(uint64_t *)(frame + 0x29c) = *(uint64_t *)(0x1020f86a0);  /* 0x100d4198c */
    *(uint64_t *)(frame + 0x2b4) = v11_16e8;  /* 0x100d41994 */
    *(uint64_t *)(frame + 0x2a4) = 0x200000;  /* 0x100d41998 */
    *(uint64_t *)(frame + 0x2ac) = a2;  /* 0x100d41998 */
    *(uint64_t *)(frame + 0x2ac) = a4;  /* 0x100d4199c */
    /* indirect call through a3 */  /* 0x100d419a4 */
    *(uint64_t *)(frame + 0x30) = ((frame + 0x29c) == 0x0 ? 1 : 0);  /* 0x100d419b0 */
    if (((frame + 0x29c) == 0x0 ) goto L_100d419cc;  /* 0x100d419c0 */
    goto L_100d419c4;  /* 0x100d419c0 */
    goto L_100d419f8;  /* 0x100d419c8 */
L_100d419cc:;
    *(uint64_t *)(a1) = v11_16e8;  /* 0x100d419dc */
    *(uint64_t *)(frame + 0x20) = (v11_16e8 == 0x0 ? 1 : 0);  /* 0x100d419e0 */
    if ((v11_16e8 == 0x0 ) goto L_100d419f8;  /* 0x100d419f0 */
    goto L_100d419f4;  /* 0x100d419f0 */
L_100d419f8:;
    return 0x1;  /* 0x100d41a08 */
    *(uint64_t *)(frame + 0x410) = (v11_16e8 == 0x45 ? 1 : 0);  /* 0x100d41a18 */
    goto *(*(uint64_t *)((*(uint64_t *)((v11_16e8 == 0x0 ? 1 : 0) + 0xa0)) + (v11_16e8 == 0x45 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d41a28 */
}

// ---- 0x100d41a2c..0x100d41afc (52 insns) ----
uint64_t sub_100d41a2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_1aa4;
    uint64_t t_1ad4;
    uint64_t t_1adc;
L_100d41a2c:;
    *(uint64_t *)(frame + 0x34) = 0x101db1c98;  /* 0x100d41a4c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x4)) < a1 ? 1 : 0);  /* 0x100d41a60 */
    *(uint64_t *)(frame + 0x24) = 0x101db1ca8;  /* 0x100d41a6c */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d41a78 */
    *(uint64_t *)(frame + 0x10) = 0xbff;  /* 0x100d41a80 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d41a84 */
    *(uint64_t *)(frame + 0x0) = 0xc00;  /* 0x100d41a8c */
    if (((*(uint32_t *)(a0 + 0x4)) < a1 ) goto L_100d41a98;  /* 0x100d41a94 */
    goto L_100d41ae8;  /* 0x100d41a94 */
    uint64_t t_1aa4 = sub_100d7dc8c(a1, a1, a2, a3, a4, a5);  /* 0x100d41aa4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d41ab8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d41ae0;  /* 0x100d41ac8 */
    goto L_100d41acc;  /* 0x100d41ac8 */
    uint64_t t_1ad4 = (uint64_t)_memcpy(t_1aa4, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d41ad4 */
    uint64_t t_1adc = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d41adc */
    *(uint64_t *)(a0 + 0x4) = a1;  /* 0x100d41ae4 */
    return t_1adc;  /* 0x100d41af8 */
}

// ---- 0x100d41afc..0x100d41c48 (83 insns) ----
uint64_t sub_100d41afc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_1bcc;
    uint64_t t_1bfc;
    uint64_t t_1c04;
L_100d41afc:;
    *(uint64_t *)(frame + 0x54) = 0x101db1cb8;  /* 0x100d41b24 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0)) == w10 ? 1 : 0);  /* 0x100d41b38 */
    *(uint64_t *)(frame + 0x44) = 0x101db1cc8;  /* 0x100d41b44 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d41b50 */
    *(uint64_t *)(frame + 0x30) = 0xc03;  /* 0x100d41b58 */
    *(uint64_t *)(frame + 0x24) = 0x101db1cd8;  /* 0x100d41b64 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d41b68 */
    *(uint64_t *)(frame + 0x10) = 0xc05;  /* 0x100d41b70 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d41b74 */
    *(uint64_t *)(frame + 0x0) = 0xc06;  /* 0x100d41b7c */
    if (((*(uint32_t *)(a0)) == w10 ) goto L_100d41b8c;  /* 0x100d41b84 */
    goto L_100d41b88;  /* 0x100d41b84 */
    goto L_100d41c14;  /* 0x100d41b88 */
L_100d41b8c:;
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d41b98 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100d41bbc;  /* 0x100d41ba8 */
    goto L_100d41bac;  /* 0x100d41ba8 */
    goto L_100d41bc0;  /* 0x100d41bb8 */
L_100d41bbc:;
L_100d41bc0:;
    uint64_t t_1bcc = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0)) + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1), a1, a2, a3, a4, a5);  /* 0x100d41bcc */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d41be0 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d41c08;  /* 0x100d41bf0 */
    goto L_100d41bf4;  /* 0x100d41bf0 */
    uint64_t t_1bfc = (uint64_t)_memcpy(t_1bcc, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d41bfc */
    uint64_t t_1c04 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d41c04 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(uint32_t *)(a0)) + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1);  /* 0x100d41c0c */
L_100d41c14:;
    *(uint8_t *)(*(uint64_t *)(a0 + 0x8) + *(uint32_t *)(a0)) = *(uint8_t *)(a1);  /* 0x100d41c1c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) & 0x1 + (*(uint32_t *)(a0)) | 0x1;  /* 0x100d41c30 */
    return t_1c04;  /* 0x100d41c44 */
}

// ---- 0x100d41c48..0x100d41d00 (46 insns) ----
uint64_t sub_100d41c48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_1c7c;
    uint64_t t_1c88;
    uint64_t t_1c9c;
    uint64_t t_1cd8;
L_100d41c48:;
    *(uint64_t *)(frame + 0x14) = 0x101db1ce8;  /* 0x100d41c78 */
    uint64_t t_1c7c = sub_100d40f94(a0, a1, a2, a3, a4, a5);  /* 0x100d41c7c */
    uint64_t t_1c88 = sub_100d68300(a0, a1, a2, a3, a4, a5);  /* 0x100d41c88 */
    uint64_t t_1c9c = sub_100d68984(a0, *(uint32_t *)(a1), a2, a3, a4, a5);  /* 0x100d41c9c */
    *(uint64_t *)(frame + 0x10) = t_1c9c;  /* 0x100d41ca8 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d41cb4 */
    *(uint64_t *)(frame + 0x0) = 0xc08;  /* 0x100d41cbc */
    goto *(dispatch_101db1ce8[t_1c9c]);  /* table 101db1ce8, 64 entries; first: 0x100d41cec, 0x100d41cc8, 0x100d41d98, 0x100d41dcc, 0x100d41de0, 0x100d41dc0 ... */  /* 0x100d41cc4 */
    uint64_t t_1cd8 = sub_100d694bc(a1 + 0x20, *(uint32_t *)(a1), 0x0, a3, a4, a5);  /* 0x100d41cd8 */
    *(uint64_t *)(a1) = a3 + (*(uint32_t *)(a1));  /* 0x100d41ce4 */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d41ce8 */
    return t_1cd8;  /* 0x100d41cfc */
}

// ---- 0x100d41d00..0x100d41de4 (57 insns) ----
uint64_t sub_100d41d00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_1d40;
    uint64_t t_1d50;
    uint64_t t_1da8;
    uint64_t t_1de0;
L_100d41d00:;
    *(uint64_t *)(frame + 0x24) = 0x101db1cf8;  /* 0x100d41d30 */
    uint64_t t_1d40 = sub_100d69880(a0, a1, 0x0, *(uint32_t *)(a0 + 0x18), a3, a5);  /* 0x100d41d40 */
    uint64_t t_1d50 = sub_100d688e0(a0, 0x0, *(uint32_t *)(a0 + 0x18), *(uint32_t *)(a0 + 0x18), a3, a5);  /* 0x100d41d50 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x100d41d54 */
    *(uint64_t *)(a1) = 0;  /* 0x100d41d58 */
    *(uint64_t *)(frame + 0x20) = (a3 < 0x1 ? 1 : 0);  /* 0x100d41d64 */
    *(uint64_t *)(frame + 0x14) = 0x101db1d08;  /* 0x100d41d78 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d41d84 */
    *(uint64_t *)(frame + 0x0) = 0xc0c;  /* 0x100d41d8c */
    if ((a3 < 0x1 ) goto L_100d41dcc;  /* 0x100d41d94 */
    goto L_100d41d98;  /* 0x100d41d94 */
    uint64_t t_1da8 = sub_100d68984(a0, 0x0, a2, a3, a3, a5);  /* 0x100d41da8 */
    *(uint64_t *)(frame + 0x10) = t_1da8;  /* 0x100d41dac */
    goto *(dispatch_101db1d08[t_1da8]);  /* table 101db1d08, 64 entries; first: 0x100d41de0, 0x100d41dc0, 0x100d41e3c, 0x100d41e68, 0x100d41e5c, 0x100d41e7c ... */  /* 0x100d41dbc */
    *(uint64_t *)(a1 + 0x4) = a3;  /* 0x100d41dc0 */
    *(uint64_t *)(a1 + 0xc) = a3;  /* 0x100d41dc0 */
    *(uint64_t *)(a1) = a3;  /* 0x100d41dc4 */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d41dc8 */
    return t_1da8;  /* 0x100d41ddc */
    uint64_t t_1de0 = sub_1017fe414(t_1da8, 0x0, a2, a3, a3, a5);  /* 0x100d41de0 */
}

// ---- 0x100d41de4..0x100d41e80 (39 insns) ----
uint64_t sub_100d41de4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_1e7c;
L_100d41de4:;
    *(uint64_t *)(frame + 0x24) = 0x101db1d18;  /* 0x100d41dfc */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d41e0c */
    *(uint64_t *)(frame + 0x14) = 0x101db1d28;  /* 0x100d41e1c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d41e28 */
    *(uint64_t *)(frame + 0x0) = 0xc10;  /* 0x100d41e30 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100d41e68;  /* 0x100d41e38 */
    goto L_100d41e3c;  /* 0x100d41e38 */
    /* 0x100d41e40: ccmp w8, w2, #4, ge */
    *(uint64_t *)(frame + 0x10) = (a2 <= 0x0 ? 1 : 0);  /* 0x100d41e48 */
    if ((a2 <= 0x0 ) goto L_100d41e7c;  /* 0x100d41e58 */
    goto L_100d41e5c;  /* 0x100d41e58 */
    goto L_100d41e6c;  /* 0x100d41e64 */
L_100d41e68:;
L_100d41e6c:;
    return a1 + 0x0;  /* 0x100d41e78 */
    uint64_t t_1e7c = sub_1017fe808(a1 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d41e7c */
}

// ---- 0x100d41e80..0x100d41f28 (42 insns) ----
uint64_t sub_100d41e80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_1f24;
L_100d41e80:;
    *(uint64_t *)(frame + 0x34) = 0x101db1d38;  /* 0x100d41e98 */
    *(uint64_t *)(frame + 0x30) = ((a2 + 0x1) < (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d41eac */
    *(uint64_t *)(frame + 0x24) = 0x101db1d48;  /* 0x100d41ec4 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d41ec8 */
    *(uint64_t *)(frame + 0x10) = 0xc15;  /* 0x100d41ed0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d41ed4 */
    *(uint64_t *)(frame + 0x0) = 0xc15;  /* 0x100d41ed8 */
    if (((a2 + 0x1) < (*(uint32_t *)(a0)) ) goto L_100d41eec;  /* 0x100d41ee0 */
    goto L_100d41ee4;  /* 0x100d41ee0 */
    goto L_100d41f14;  /* 0x100d41ee8 */
L_100d41eec:;
    *(uint64_t *)(frame + 0x20) = (a2 < 0x1 ? 1 : 0);  /* 0x100d41ef4 */
    if ((a2 < 0x1 ) goto L_100d41f24;  /* 0x100d41f04 */
    goto L_100d41f08;  /* 0x100d41f04 */
L_100d41f14:;
    return a1 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x10))) - 0x1;  /* 0x100d41f20 */
    uint64_t t_1f24 = sub_1017feb88(a1 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x10))) - 0x1, a1, a2, a3, a4, a5);  /* 0x100d41f24 */
}

// ---- 0x100d41f28..0x100d44028 (2112 insns) ----
uint64_t sub_100d41f28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_3d1c;
    uint64_t t_3d28;
    uint64_t t_3da0;
    uint64_t t_3dbc;
    uint64_t t_3dd4;
    uint64_t t_3dfc;
    uint64_t t_3e28;
    uint64_t t_3e30;
    uint64_t t_3e58;
    uint64_t t_3e7c;
    uint64_t t_3ee0;
    uint64_t t_3f90;
    uint64_t t_3fc4;
    uint64_t t_3fcc;
    uint64_t t_4000;
    uint64_t t_4004;
    uint64_t v10_3f28;
    uint64_t v10_3f68;
    uint64_t v8_3f04;
    uint64_t v8_3fec;
    uint64_t v9_3f50;
L_100d41f28:;
    *(uint64_t *)(frame + 0xf0) = 0x101db1d58;  /* 0x100d41f64 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(0x1020813bc)) == 0x0 ? 1 : 0);  /* 0x100d41f74 */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d41f88 */
    *(uint64_t *)(frame + 0xdc) = 0xc17;  /* 0x100d41f90 */
    *(uint64_t *)(frame + 0xd0) = 0x101db1d68;  /* 0x100d41f9c */
    *(uint64_t *)(frame + 0xc0) = 0x101d9f420;  /* 0x100d41fa0 */
    *(uint64_t *)(frame + 0xbc) = 0xc19;  /* 0x100d41fa8 */
    *(uint64_t *)(frame + 0xb0) = 0x101db1d78;  /* 0x100d41fb4 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d41fb8 */
    *(uint64_t *)(frame + 0x9c) = 0xc1c;  /* 0x100d41fc0 */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d41fc4 */
    *(uint64_t *)(frame + 0x8c) = 0xc23;  /* 0x100d41fcc */
    *(uint64_t *)(frame + 0x80) = 0x101db1d88;  /* 0x100d41fd8 */
    *(uint64_t *)(frame + 0x70) = 0x101db1d98;  /* 0x100d41fe4 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d41fe8 */
    *(uint64_t *)(frame + 0x5c) = 0xc22;  /* 0x100d41ff0 */
    *(uint64_t *)(frame + 0x50) = 0x101db1da8;  /* 0x100d41ffc */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d42004 */
    *(uint64_t *)(frame + 0x3c) = 0xc21;  /* 0x100d42010 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d42018 */
    *(uint64_t *)(frame + 0x2c) = 0xc22;  /* 0x100d42020 */
    *(uint64_t *)(frame + 0x20) = 0x101db1db8;  /* 0x100d42030 */
    if (((*(uint32_t *)(0x1020813bc)) == 0x0 ) goto L_100d4203c;  /* 0x100d42038 */
    goto L_100d43ce0;  /* 0x100d42038 */
    *(uint8_t *)(0x101d94984) = 0x75;  /* 0x100d42058 */
    *(uint8_t *)(0x101d94984 + 0x1) = 0x6f;  /* 0x100d42070 */
    *(uint8_t *)(0x101d94984 + 0x2) = 0x6c;  /* 0x100d42088 */
    *(uint8_t *)(0x101d94984 + 0x3) = 0x6f;  /* 0x100d4209c */
    *(uint8_t *)(0x101d94984 + 0x4) = (0x95 & ~ 0xe5) | 0x60;  /* 0x100d420bc */
    *(uint8_t *)(0x101d94984 + 0x5) = 0x6f;  /* 0x100d420cc */
    *(uint8_t *)(0x101d94984 + 0x6) = 0x78;  /* 0x100d420e8 */
    *(uint8_t *)(0x101d94984 + 0x7) = 0x6e;  /* 0x100d420f8 */
    *(uint8_t *)(0x101d94984 + 0x8) = 0x74;  /* 0x100d42104 */
    /* 0x100d42110: bfxil w9, w12, #0, #3 */
    *(uint8_t *)(0x101d94984 + 0x9) = 0x74;  /* 0x100d42114 */
    *(uint8_t *)(0x101d94984 + 0xa) = 0x7e;  /* 0x100d42128 */
    *(uint8_t *)(0x101d94930) = 0x75;  /* 0x100d42148 */
    *(uint8_t *)(0x101d94930 + 0x1) = 0x6e;  /* 0x100d42158 */
    *(uint8_t *)(0x101d94930 + 0x2) = (0x27 & ~ 0x43) | 0x40;  /* 0x100d42174 */
    *(uint8_t *)(0x101d94930 + 0x3) = 0x6666666f;  /* 0x100d42180 */
    *(uint8_t *)(0x101d94930 + 0x4) = 0x5f;  /* 0x100d42198 */
    *(uint8_t *)(0x101d94930 + 0x5) = 0x55555570;  /* 0x100d421a4 */
    *(uint8_t *)(0x101d94930 + 0x6) = 0x7f;  /* 0x100d421bc */
    *(uint8_t *)(0x101d94930 + 0x7) = (0xd1 & ~ 0x5e) | 0xe ^ 0xe6;  /* 0x100d421e0 */
    *(uint8_t *)(0x101d94930 + 0x8) = 0x6e;  /* 0x100d421fc */
    *(uint8_t *)(0x101d94930 + 0x9) = 0x74;  /* 0x100d42208 */
    *(uint8_t *)(0x101d94930 + 0xa) = 0x3a;  /* 0x100d4221c */
    *(uint8_t *)(0x101d94930 + 0xb) = 0x20;  /* 0x100d4222c */
    *(uint8_t *)(0x101d94930 + 0xc) = 0x25;  /* 0x100d4223c */
    *(uint8_t *)(0x101d94930 + 0xd) = 0x67;  /* 0x100d42250 */
    *(uint8_t *)(0x101d94930 + 0xe) = 0x2c;  /* 0x100d42264 */
    *(uint8_t *)(0x101d94930 + 0xf) = 0x20;  /* 0x100d42278 */
    *(uint8_t *)(0x101d94930 + 0x10) = 0xc;  /* 0x100d42294 */
    *(uint8_t *)(0x101d94930 + 0x11) = 0x65;  /* 0x100d422a4 */
    *(uint8_t *)(0x101d94930 + 0x12) = 0x7a;  /* 0x100d422c0 */
    *(uint8_t *)(0x101d94930 + 0x13) = 0xb0;  /* 0x100d422d8 */
    *(uint8_t *)(0x101d94930 + 0x14) = (0x14 & ~ 0x4b) | 0x4b;  /* 0x100d422f4 */
    *(uint8_t *)(0x101d94930 + 0x15) = 0x70;  /* 0x100d42304 */
    *(uint8_t *)(0x101d94930 + 0x16) = 0x6f;  /* 0x100d42310 */
    *(uint8_t *)(0x101d94930 + 0x17) = 0x96 & (0x6d | ~ 0x4);  /* 0x100d42330 */
    *(uint8_t *)(0x101d94930 + 0x18) = (0x71 & ~ 0x1f) | 0xe;  /* 0x100d4234c */
    *(uint8_t *)(0x101d94930 + 0x19) = 0x74;  /* 0x100d4235c */
    *(uint8_t *)(0x101d94930 + 0x1a) = 0x3a;  /* 0x100d4236c */
    *(uint8_t *)(0x101d94930 + 0x1b) = 0xdf & (0xb8 | ~ 0x98);  /* 0x100d4238c */
    *(uint8_t *)(0x101d94930 + 0x1c) = 0x8 | (0xf6 & ~ 0x2c);  /* 0x100d423b0 */
    *(uint8_t *)(0x101d94930 + 0x1d) = 0x77;  /* 0x100d423c8 */
    *(uint8_t *)(0x101d94930 + 0x1e) = 0xffffff68;  /* 0x100d423e4 */
    *(uint8_t *)(0x101d94930 + 0x1f) = 0x20;  /* 0x100d423f4 */
    *(uint8_t *)(0x101d94930 + 0x20) = (0xce & ~ 0xbb) | 0x31;  /* 0x100d42410 */
    *(uint8_t *)(0x101d94930 + 0x21) = 0x6e;  /* 0x100d42420 */
    *(uint8_t *)(0x101d94930 + 0x22) = 0x9b | (0x64 & ~ 0xff);  /* 0x100d42440 */
    *(uint8_t *)(0x101d94930 + 0x23) = 0xffffff6f;  /* 0x100d4244c */
    *(uint8_t *)(0x101d94930 + 0x24) = 0x5c;  /* 0x100d42464 */
    *(uint8_t *)(0x101d94930 + 0x25) = 0x7f;  /* 0x100d42478 */
    *(uint8_t *)(0x101d94930 + 0x26) = 0x4a;  /* 0x100d42490 */
    *(uint8_t *)(0x101d94930 + 0x27) = 0x61;  /* 0x100d4249c */
    *(uint8_t *)(0x101d94930 + 0x28) = 0x73;  /* 0x100d424b0 */
    *(uint8_t *)(0x101d94930 + 0x29) = 0x5f;  /* 0x100d424bc */
    *(uint8_t *)(0x101d94930 + 0x2a) = 0x9 | (0xb6 & ~ 0x39);  /* 0x100d424dc */
    *(uint8_t *)(0x101d94930 + 0x2b) = 0x7f;  /* 0x100d424f4 */
    *(uint8_t *)(0x101d94930 + 0x2c) = 0x69;  /* 0x100d42504 */
    *(uint8_t *)(0x101d94930 + 0x2d) = 0x6e;  /* 0x100d42514 */
    *(uint8_t *)(0x101d94930 + 0x2e) = 0x7e;  /* 0x100d42528 */
    *(uint8_t *)(0x101d94930 + 0x2f) = (0xde & ~ 0x88) | 0x0 ^ 0x6c;  /* 0x100d42550 */
    *(uint8_t *)(0x101d94930 + 0x30) = (0x3c & ~ 0xd8) | 0xc0 ^ 0xc4;  /* 0x100d42570 */
    *(uint8_t *)(0x101d94930 + 0x31) = 0x25;  /* 0x100d4257c */
    *(uint8_t *)(0x101d94930 + 0x32) = 0x6d;  /* 0x100d42594 */
    *(uint8_t *)(0x101d94930 + 0x33) = 0x2c;  /* 0x100d425a8 */
    *(uint8_t *)(0x101d94930 + 0x34) = 0x8f | (0x50 & ~ 0x8f);  /* 0x100d425c4 */
    *(uint8_t *)(0x101d94930 + 0x35) = 0x72;  /* 0x100d425d4 */
    *(uint8_t *)(0x101d94930 + 0x36) = 0x88 | (0x12 & ~ 0x88);  /* 0x100d425f4 */
    *(uint8_t *)(0x101d94930 + 0x37) = 0x99 | (0x42 & ~ 0xd9);  /* 0x100d42614 */
    /* 0x100d42620: bfxil w17, w11, #0, #3 */
    *(uint8_t *)(0x101d94930 + 0x38) = 0x97;  /* 0x100d42624 */
    *(uint8_t *)(0x101d94930 + 0x39) = (0xe5 & ~ 0x11) | 0x10 ^ 0xab;  /* 0x100d42644 */
    *(uint8_t *)(0x101d94930 + 0x3a) = 0x63;  /* 0x100d42658 */
    *(uint8_t *)(0x101d94930 + 0x3b) = 0x86;  /* 0x100d42670 */
    *(uint8_t *)(0x101d94930 + 0x3c) = 0x61;  /* 0x100d4267c */
    *(uint8_t *)(0x101d94930 + 0x3d) = 0xaf & (0x54 | ~ 0x26);  /* 0x100d42698 */
    *(uint8_t *)(0x101d94930 + 0x3e) = 0x5f;  /* 0x100d426ac */
    *(uint8_t *)(0x101d94930 + 0x3f) = 0x70;  /* 0x100d426b8 */
    *(uint8_t *)(0x101d94930 + 0x40) = 0x6f;  /* 0x100d426c8 */
    *(uint8_t *)(0x101d94930 + 0x41) = 0xffffff69;  /* 0x100d426d4 */
    *(uint8_t *)(0x101d94930 + 0x42) = 0x6e;  /* 0x100d426e4 */
    *(uint8_t *)(0x101d94930 + 0x43) = 0x76;  /* 0x100d426fc */
    *(uint8_t *)(0x101d94930 + 0x44) = 0xcb;  /* 0x100d42714 */
    *(uint8_t *)(0x101d94930 + 0x45) = 0x20;  /* 0x100d42720 */
    *(uint8_t *)(0x101d94930 + 0x46) = 0x25;  /* 0x100d4272c */
    *(uint8_t *)(0x101d94930 + 0x47) = 0xfffffffffffffffd;  /* 0x100d42740 */
    *(uint8_t *)(0x101d94930 + 0x48) = 0x0;  /* 0x100d4274c */
    *(uint8_t *)(0x101d94820) = 0x21 | (0xde & ~ 0x63);  /* 0x100d42778 */
    *(uint8_t *)(0x101d94820 + 0x1) = 0x75;  /* 0x100d42788 */
    *(uint8_t *)(0x101d94820 + 0x2) = 0x77;  /* 0x100d4279c */
    *(uint8_t *)(0x101d94820 + 0x3) = 0x30 | (0xcd & ~ 0x71);  /* 0x100d427bc */
    *(uint8_t *)(0x101d94820 + 0x4) = 0xbe & (0x5d | ~ 0x3c);  /* 0x100d427e0 */
    *(uint8_t *)(0x101d94820 + 0x5) = 0xf3;  /* 0x100d42800 */
    *(uint8_t *)(0x101d94820 + 0x6) = 0x55555561;  /* 0x100d4280c */
    *(uint8_t *)(0x101d94820 + 0x7) = 0xfe & (0x91 | ~ 0xf2);  /* 0x100d42828 */
    *(uint8_t *)(0x101d94820 + 0x8) = 0x69;  /* 0x100d42838 */
    *(uint8_t *)(0x101d94820 + 0x9) = 0x74;  /* 0x100d42844 */
    *(uint8_t *)(0x101d94820 + 0xa) = 0xaaaaaa79;  /* 0x100d42850 */
    *(uint8_t *)(0x101d94820 + 0xb) = 0x3a;  /* 0x100d42860 */
    /* 0x100d42870: bfxil w16, w11, #0, #3 */
    *(uint8_t *)(0x101d94820 + 0xc) = (0xf8 & ~ 0xfd) ^ 0x25;  /* 0x100d4287c */
    *(uint8_t *)(0x101d94820 + 0xd) = 0x2d;  /* 0x100d42890 */
    *(uint8_t *)(0x101d94820 + 0xe) = (0xa2 & ~ 0xc6) | 0x44;  /* 0x100d428a8 */
    *(uint8_t *)(0x101d94820 + 0xf) = 0x2c;  /* 0x100d428b4 */
    *(uint8_t *)(0x101d94820 + 0x10) = 0x20;  /* 0x100d428c8 */
    *(uint8_t *)(0x101d94820 + 0x11) = (0xce & ~ 0x38) | 0x30 ^ 0xba;  /* 0x100d428ec */
    *(uint8_t *)(0x101d94820 + 0x12) = (0x31 & ~ 0x58) | 0x48;  /* 0x100d42900 */
    *(uint8_t *)(0x101d94820 + 0x13) = 0x7e;  /* 0x100d42914 */
    *(uint8_t *)(0x101d94820 + 0x14) = 0x65;  /* 0x100d42924 */
    *(uint8_t *)(0x101d94820 + 0x15) = 0x43;  /* 0x100d42930 */
    *(uint8_t *)(0x101d94820 + 0x16) = (0x34 & ~ 0x5b) | 0x4b;  /* 0x100d4294c */
    *(uint8_t *)(0x101d94820 + 0x17) = 0x77;  /* 0x100d42964 */
    *(uint8_t *)(0x101d94820 + 0x18) = 0xc4;  /* 0x100d4297c */
    *(uint8_t *)(0x101d94820 + 0x19) = (0xde & ~ 0x1f) | 0x1 ^ 0xb5;  /* 0x100d42998 */
    *(uint8_t *)(0x101d94820 + 0x1a) = 0x3a;  /* 0x100d429a8 */
    *(uint8_t *)(0x101d94820 + 0x1b) = 0x20;  /* 0x100d429b4 */
    *(uint8_t *)(0x101d94820 + 0x1c) = 0x25;  /* 0x100d429c0 */
    *(uint8_t *)(0x101d94820 + 0x1d) = (0x3d & ~ 0x59) | 0x40;  /* 0x100d429d8 */
    *(uint8_t *)(0x101d94820 + 0x1e) = 0xbbbbbb00;  /* 0x100d429ec */
    *(uint8_t *)(0x101d948c0) = (0x89 & ~ 0xe1) | 0x60;  /* 0x100d42a10 */
    *(uint8_t *)(0x101d948c0 + 0x1) = 0x61;  /* 0x100d42a20 */
    *(uint8_t *)(0x101d948c0 + 0x2) = 0x84 | (0x7b & ~ 0xf7);  /* 0x100d42a40 */
    *(uint8_t *)(0x101d948c0 + 0x3) = 0x5f;  /* 0x100d42a58 */
    *(uint8_t *)(0x101d948c0 + 0x4) = 0x74;  /* 0x100d42a6c */
    *(uint8_t *)(0x101d948c0 + 0x5) = 0x72;  /* 0x100d42a7c */
    *(uint8_t *)(0x101d948c0 + 0x6) = 0x65;  /* 0x100d42a8c */
    *(uint8_t *)(0x101d948c0 + 0x7) = 0xffffff66;  /* 0x100d42a98 */
    *(uint8_t *)(0x101d948c0 + 0x8) = 0x65;  /* 0x100d42aa8 */
    *(uint8_t *)(0x101d948c0 + 0x9) = 0x72;  /* 0x100d42ab4 */
    *(uint8_t *)(0x101d948c0 + 0xa) = 0x72;  /* 0x100d42ac0 */
    *(uint8_t *)(0x101d948c0 + 0xb) = 0x7f;  /* 0x100d42ad4 */
    *(uint8_t *)(0x101d948c0 + 0xc) = 0x64;  /* 0x100d42ae0 */
    *(uint8_t *)(0x101d948c0 + 0xd) = 0x5f;  /* 0x100d42af0 */
    *(uint8_t *)(0x101d948c0 + 0xe) = (0x5c | ~ 0xdb) & 0xfb;  /* 0x100d42b08 */
    *(uint8_t *)(0x101d948c0 + 0xf) = 0x3a;  /* 0x100d42b18 */
    *(uint8_t *)(0x101d948c0 + 0x10) = 0xffffff20;  /* 0x100d42b24 */
    *(uint8_t *)(0x101d948c0 + 0x11) = 0x80 | (0x5a & ~ 0x80);  /* 0x100d42b48 */
    *(uint8_t *)(0x101d948c0 + 0x12) = 0x64;  /* 0x100d42b54 */
    *(uint8_t *)(0x101d948c0 + 0x13) = (0x42 & ~ 0x56) | 0x14 ^ 0x34;  /* 0x100d42b6c */
    *(uint8_t *)(0x101d948c0 + 0x14) = (0x51 & ~ 0x79) | 0x28;  /* 0x100d42b88 */
    *(uint8_t *)(0x101d948c0 + 0x15) = 0x3d;  /* 0x100d42b9c */
    *(uint8_t *)(0x101d948c0 + 0x16) = 0x2e;  /* 0x100d42bac */
    *(uint8_t *)(0x101d948c0 + 0x17) = 0x32;  /* 0x100d42bbc */
    *(uint8_t *)(0x101d948c0 + 0x18) = 0x66;  /* 0x100d42bc8 */
    *(uint8_t *)(0x101d948c0 + 0x19) = 0x6d;  /* 0x100d42be0 */
    *(uint8_t *)(0x101d948c0 + 0x1a) = 0xe7 | (0x18 & ~ 0xe7);  /* 0x100d42bfc */
    *(uint8_t *)(0x101d94870) = 0x28;  /* 0x100d42c1c */
    *(uint8_t *)(0x101d94870 + 0x1) = 0x49;  /* 0x100d42c30 */
    *(uint8_t *)(0x101d94870 + 0x2) = 0x6e;  /* 0x100d42c40 */
    *(uint8_t *)(0x101d94870 + 0x3) = 0x74;  /* 0x100d42c50 */
    *(uint8_t *)(0x101d94870 + 0x4) = (0xe8 & ~ 0x8d) | 0x5;  /* 0x100d42c68 */
    *(uint8_t *)(0x101d94870 + 0x5) = 0x76;  /* 0x100d42c80 */
    *(uint8_t *)(0x101d94870 + 0x6) = 0x7f;  /* 0x100d42c94 */
    *(uint8_t *)(0x101d94870 + 0x7) = (0x5d & ~ 0xf) | 0x2 ^ 0x33333333;  /* 0x100d42cac */
    *(uint8_t *)(0x101d94870 + 0x8) = 0x7c;  /* 0x100d42cc0 */
    *(uint8_t *)(0x101d94870 + 0x9) = (0x59 & ~ 0x79) | 0x20;  /* 0x100d42cd4 */
    *(uint8_t *)(0x101d94870 + 0xa) = 0x42;  /* 0x100d42ce0 */
    *(uint8_t *)(0x101d94870 + 0xb) = 0x444444b9;  /* 0x100d42cfc */
    *(uint8_t *)(0x101d94870 + 0xc) = 0x87;  /* 0x100d42d1c */
    *(uint8_t *)(0x101d94870 + 0xd) = 0x44444466;  /* 0x100d42d28 */
    *(uint8_t *)(0x101d94870 + 0xe) = (0x8e & ~ 0x55) | 0x51 ^ 0xbe;  /* 0x100d42d40 */
    *(uint8_t *)(0x101d94870 + 0xf) = 0x12;  /* 0x100d42d58 */
    *(uint8_t *)(0x101d94870 + 0x10) = (0x26 & ~ 0x1c) | 0x18;  /* 0x100d42d78 */
    *(uint8_t *)(0x101d94870 + 0x11) = 0x20;  /* 0x100d42d8c */
    *(uint8_t *)(0x101d94870 + 0x12) = 0x7e;  /* 0x100d42da4 */
    *(uint8_t *)(0x101d94870 + 0x13) = 0xfb & (0x9c | ~ 0xf9);  /* 0x100d42dc4 */
    *(uint8_t *)(0x101d94870 + 0x14) = (0x4a & ~ 0x3c) | 0x34 ^ 0xe;  /* 0x100d42de0 */
    *(uint8_t *)(0x101d94870 + 0x15) = (0x7d & ~ 0xdd) | 0x80 ^ 0xd4;  /* 0x100d42e04 */
    *(uint8_t *)(0x101d94870 + 0x16) = (0x29 & ~ 0x48) | 0x40 ^ 0x20;  /* 0x100d42e24 */
    *(uint8_t *)(0x101d94870 + 0x17) = 0x22222220;  /* 0x100d42e30 */
    *(uint8_t *)(0x101d94870 + 0x18) = 0x73;  /* 0x100d42e44 */
    *(uint8_t *)(0x101d94870 + 0x19) = 0x69;  /* 0x100d42e54 */
    *(uint8_t *)(0x101d94870 + 0x1a) = 0xffffffffffffffff;  /* 0x100d42e68 */
    *(uint8_t *)(0x101d94870 + 0x1b) = 0xbbbbbb65;  /* 0x100d42e74 */
    *(uint8_t *)(0x101d94870 + 0x1c) = 0x3a;  /* 0x100d42e84 */
    *(uint8_t *)(0x101d94870 + 0x1d) = 0x4e | (0x91 & ~ 0x4e);  /* 0x100d42ea0 */
    *(uint8_t *)(0x101d94870 + 0x1e) = 0x25;  /* 0x100d42eb0 */
    *(uint8_t *)(0x101d94870 + 0x1f) = 0x9a | (0x21 & ~ 0xba);  /* 0x100d42ecc */
    *(uint8_t *)(0x101d94870 + 0x20) = 0x2c;  /* 0x100d42ed8 */
    *(uint8_t *)(0x101d94870 + 0x21) = 0xb9;  /* 0x100d42ef4 */
    *(uint8_t *)(0x101d94870 + 0x22) = 0x43;  /* 0x100d42f00 */
    *(uint8_t *)(0x101d94870 + 0x23) = (0x10 & ~ 0x71) | 0x61;  /* 0x100d42f18 */
    *(uint8_t *)(0x101d94870 + 0x24) = 0xb3;  /* 0x100d42f34 */
    *(uint8_t *)(0x101d94870 + 0x25) = 0xffffff61;  /* 0x100d42f40 */
    *(uint8_t *)(0x101d94870 + 0x26) = 0x14;  /* 0x100d42f5c */
    *(uint8_t *)(0x101d94870 + 0x27) = 0x69;  /* 0x100d42f6c */
    *(uint8_t *)(0x101d94870 + 0x28) = 0x74;  /* 0x100d42f84 */
    *(uint8_t *)(0x101d94870 + 0x29) = 0xffffff79;  /* 0x100d42f90 */
    *(uint8_t *)(0x101d94870 + 0x2a) = 0x3b;  /* 0x100d42fa8 */
    *(uint8_t *)(0x101d94870 + 0x2b) = 0x20;  /* 0x100d42fb8 */
    *(uint8_t *)(0x101d94870 + 0x2c) = (0x35 & ~ 0x10) | 0x0;  /* 0x100d42fd0 */
    *(uint8_t *)(0x101d94870 + 0x2d) = 0x64;  /* 0x100d42fe0 */
    *(uint8_t *)(0x101d94870 + 0x2e) = 0xa6;  /* 0x100d42ffc */
    *(uint8_t *)(0x101d94870 + 0x2f) = 0x0;  /* 0x100d4300c */
    *(uint8_t *)(0x101d947c0) = 0xaf & (0xd9 | ~ 0x8d);  /* 0x100d43034 */
    *(uint8_t *)(0x101d947c0 + 0x1) = 0x65;  /* 0x100d43044 */
    *(uint8_t *)(0x101d947c0 + 0x2) = 0xeeeeee78;  /* 0x100d43050 */
    *(uint8_t *)(0x101d947c0 + 0x3) = 0x7f;  /* 0x100d43068 */
    *(uint8_t *)(0x101d947c0 + 0x4) = 0x4c;  /* 0x100d43078 */
    *(uint8_t *)(0x101d947c0 + 0x5) = (0x53 & ~ 0x36) | 0x24;  /* 0x100d43094 */
    *(uint8_t *)(0x101d947c0 + 0x6) = 0x6e;  /* 0x100d430a0 */
    *(uint8_t *)(0x101d947c0 + 0x7) = (0xfa & ~ 0x44) | 0x4 ^ 0x84;  /* 0x100d430b8 */
    *(uint8_t *)(0x101d947c0 + 0x8) = 0x20;  /* 0x100d430c8 */
    *(uint8_t *)(0x101d947c0 + 0x9) = 0xffffffffffffffef;  /* 0x100d430dc */
    *(uint8_t *)(0x101d947c0 + 0xa) = 0x7d;  /* 0x100d430f4 */
    *(uint8_t *)(0x101d947c0 + 0xb) = 0x2c;  /* 0x100d43100 */
    *(uint8_t *)(0x101d947c0 + 0xc) = 0x20;  /* 0x100d43110 */
    *(uint8_t *)(0x101d947c0 + 0xd) = 0x43;  /* 0x100d4311c */
    *(uint8_t *)(0x101d947c0 + 0xe) = 0x77;  /* 0x100d43134 */
    *(uint8_t *)(0x101d947c0 + 0xf) = 0x72;  /* 0x100d43144 */
    *(uint8_t *)(0x101d947c0 + 0x10) = 0x73;  /* 0x100d43154 */
    *(uint8_t *)(0x101d947c0 + 0x11) = (0x3d & ~ 0x52) | 0x42;  /* 0x100d43168 */
    *(uint8_t *)(0x101d947c0 + 0x12) = 0x72;  /* 0x100d43174 */
    *(uint8_t *)(0x101d947c0 + 0x13) = (0x60 & ~ 0x5a) | 0x1a;  /* 0x100d4318c */
    *(uint8_t *)(0x101d947c0 + 0x14) = 0xffffff20;  /* 0x100d43198 */
    *(uint8_t *)(0x101d947c0 + 0x15) = 0x2f;  /* 0x100d431b0 */
    *(uint8_t *)(0x101d947c0 + 0x16) = 0x64;  /* 0x100d431bc */
    *(uint8_t *)(0x101d947c0 + 0x17) = 0x77;  /* 0x100d431d0 */
    *(uint8_t *)(0x101d947c0 + 0x18) = 0x80 | (0x6e & ~ 0xe2);  /* 0x100d431e8 */
    *(uint8_t *)(0x101d947c0 + 0x19) = (0xb1 & ~ 0x9d) | 0xc;  /* 0x100d43204 */
    *(uint8_t *)(0x101d947c0 + 0x1a) = 0x20;  /* 0x100d43210 */
    *(uint8_t *)(0x101d947c0 + 0x1b) = (0x5e | ~ 0xf2) & 0xf3;  /* 0x100d43228 */
    *(uint8_t *)(0x101d947c0 + 0x1c) = 0x75;  /* 0x100d43240 */
    *(uint8_t *)(0x101d947c0 + 0x1d) = 0x6c;  /* 0x100d43258 */
    *(uint8_t *)(0x101d947c0 + 0x1e) = 0x65;  /* 0x100d43268 */
    *(uint8_t *)(0x101d947c0 + 0x1f) = (0x45 & ~ 0xed) | 0xa8 ^ 0xcb;  /* 0x100d43288 */
    *(uint8_t *)(0x101d947c0 + 0x20) = 0xf5;  /* 0x100d432a4 */
    *(uint8_t *)(0x101d947c0 + 0x21) = (0x36 & ~ 0xa3) | 0x81 ^ 0xfc;  /* 0x100d432c4 */
    *(uint8_t *)(0x101d947c0 + 0x22) = 0x7f;  /* 0x100d432d8 */
    *(uint8_t *)(0x101d947c0 + 0x23) = 0x6e;  /* 0x100d432e8 */
    *(uint8_t *)(0x101d947c0 + 0x24) = 0xef & (0xd4 | ~ 0xee);  /* 0x100d43304 */
    *(uint8_t *)(0x101d947c0 + 0x25) = (0xc5 & ~ 0xe5) | 0x20;  /* 0x100d4331c */
    *(uint8_t *)(0x101d947c0 + 0x26) = 0x25;  /* 0x100d43328 */
    *(uint8_t *)(0x101d947c0 + 0x27) = 0x13;  /* 0x100d43340 */
    *(uint8_t *)(0x101d947c0 + 0x28) = (0xd4 & ~ 0xfa) | 0x2a;  /* 0x100d43354 */
    *(uint8_t *)(0x101d947c0 + 0x29) = 0xd0 | (0x9 & ~ 0xd8);  /* 0x100d43374 */
    *(uint8_t *)(0x101d947c0 + 0x2a) = 0x3f;  /* 0x100d43388 */
    *(uint8_t *)(0x101d947c0 + 0x2b) = 0x64;  /* 0x100d43394 */
    *(uint8_t *)(0x101d947c0 + 0x2c) = 0xd7 | (0x28 & ~ 0xd7);  /* 0x100d433b4 */
    *(uint8_t *)(0x101d94782) = (0x69 & ~ 0x2) | 0x2 ^ 0x4b;  /* 0x100d433e8 */
    *(uint8_t *)(0x101d94782 + 0x1) = 0xef;  /* 0x100d43408 */
    *(uint8_t *)(0x101d94782 + 0x2) = 0x52;  /* 0x100d43418 */
    *(uint8_t *)(0x101d94782 + 0x3) = 0x29;  /* 0x100d43424 */
    *(uint8_t *)(0x101d94782 + 0x4) = 0xce | (0x31 & ~ 0xce);  /* 0x100d43444 */
    *(uint8_t *)(0x101d947f2) = (0x25 & ~ 0x5) | 0x0;  /* 0x100d43470 */
    *(uint8_t *)(0x101d947f2 + 0x1) = 0xffffff28;  /* 0x100d4347c */
    *(uint8_t *)(0x101d947f2 + 0x2) = 0xffffff4c;  /* 0x100d43488 */
    *(uint8_t *)(0x101d947f2 + 0x3) = 0xffffff29;  /* 0x100d43494 */
    *(uint8_t *)(0x101d947f2 + 0x4) = 0x0;  /* 0x100d434a0 */
    *(uint8_t *)(0x101d949e0) = 0x25;  /* 0x100d434c0 */
    *(uint8_t *)(0x101d949e0 + 0x1) = 0x63;  /* 0x100d434cc */
    *(uint8_t *)(0x101d949e0 + 0x2) = 0xffffff20;  /* 0x100d434d8 */
    *(uint8_t *)(0x101d949e0 + 0x3) = 0x5b;  /* 0x100d434e8 */
    *(uint8_t *)(0x101d949e0 + 0x4) = 0x25;  /* 0x100d434f8 */
    *(uint8_t *)(0x101d949e0 + 0x5) = 0x30;  /* 0x100d43504 */
    *(uint8_t *)(0x101d949e0 + 0x6) = (0xb4 & ~ 0x43) | 0x43 ^ 0xc5;  /* 0x100d43520 */
    *(uint8_t *)(0x101d949e0 + 0x7) = 0x6c;  /* 0x100d43534 */
    *(uint8_t *)(0x101d949e0 + 0x8) = 0xa6;  /* 0x100d43550 */
    *(uint8_t *)(0x101d949e0 + 0x9) = 0x3c;  /* 0x100d4356c */
    *(uint8_t *)(0x101d949e0 + 0xa) = (0x5d | ~ 0xd5) & 0xf7;  /* 0x100d4358c */
    *(uint8_t *)(0x101d949e0 + 0xb) = 0x92 | (0xd & ~ 0x9a);  /* 0x100d435a0 */
    *(uint8_t *)(0x101d949e0 + 0xc) = 0x45;  /* 0x100d435b4 */
    *(uint8_t *)(0x101d949e0 + 0xd) = 0x7a;  /* 0x100d435d4 */
    *(uint8_t *)(0x101d949e0 + 0xe) = 0xba & (0xd7 | ~ 0xb2);  /* 0x100d435ec */
    *(uint8_t *)(0x101d949e0 + 0xf) = 0xd1;  /* 0x100d43604 */
    *(uint8_t *)(0x101d949e0 + 0x10) = (0x21 & ~ 0xfe) | 0xde ^ 0xfa;  /* 0x100d4361c */
    *(uint8_t *)(0x101d949e0 + 0x11) = 0x71;  /* 0x100d43630 */
    *(uint8_t *)(0x101d949e0 + 0x12) = 0x33;  /* 0x100d43640 */
    *(uint8_t *)(0x101d949e0 + 0x13) = 0x98;  /* 0x100d43658 */
    *(uint8_t *)(0x101d949e0 + 0x14) = 0x2e;  /* 0x100d43670 */
    *(uint8_t *)(0x101d949e0 + 0x15) = 0x20;  /* 0x100d4368c */
    *(uint8_t *)(0x101d949e0 + 0x16) = 0x6d;  /* 0x100d436a0 */
    *(uint8_t *)(0x101d949e0 + 0x17) = 0x80 | (0x31 & ~ 0xa0);  /* 0x100d436b0 */
    *(uint8_t *)(0x101d949e0 + 0x18) = 0x73;  /* 0x100d436bc */
    *(uint8_t *)(0x101d949e0 + 0x19) = 0x65;  /* 0x100d436d4 */
    *(uint8_t *)(0x101d949e0 + 0x1a) = 0x72;  /* 0x100d436e4 */
    *(uint8_t *)(0x101d949e0 + 0x1b) = 0xfffffffffffffffd;  /* 0x100d436f8 */
    *(uint8_t *)(0x101d949e0 + 0x1c) = 0x98 | (0x47 & ~ 0x98);  /* 0x100d4370c */
    *(uint8_t *)(0x101d949e0 + 0x1d) = 0x25;  /* 0x100d43718 */
    *(uint8_t *)(0x101d949e0 + 0x1e) = 0x30;  /* 0x100d43724 */
    *(uint8_t *)(0x101d949e0 + 0x1f) = 0x33;  /* 0x100d4373c */
    *(uint8_t *)(0x101d949e0 + 0x20) = (0x24 | ~ 0xbf) & 0xff;  /* 0x100d43758 */
    *(uint8_t *)(0x101d949e0 + 0x21) = (0xb | ~ 0xd8) & 0xfc;  /* 0x100d43770 */
    *(uint8_t *)(0x101d949e0 + 0x22) = 0xffffffa7;  /* 0x100d43784 */
    *(uint8_t *)(0x101d949e0 + 0x23) = 0x64;  /* 0x100d43794 */
    *(uint8_t *)(0x101d949e0 + 0x24) = 0xffffff65;  /* 0x100d437a0 */
    *(uint8_t *)(0x101d949e0 + 0x25) = (0xb6 & ~ 0x68) | 0x48 ^ 0xb2;  /* 0x100d437c4 */
    *(uint8_t *)(0x101d949e0 + 0x26) = 0x65;  /* 0x100d437d4 */
    *(uint8_t *)(0x101d949e0 + 0x27) = (0x1a & ~ 0x5d) | 0x45 ^ 0x33333333;  /* 0x100d437f4 */
    *(uint8_t *)(0x101d949e0 + 0x28) = 0x65;  /* 0x100d43804 */
    *(uint8_t *)(0x101d949e0 + 0x29) = (0xcd & ~ 0xed) | 0x20;  /* 0x100d43820 */
    *(uint8_t *)(0x101d949e0 + 0x2a) = 0x27;  /* 0x100d43834 */
    *(uint8_t *)(0x101d949e0 + 0x2b) = 0x73;  /* 0x100d43848 */
    *(uint8_t *)(0x101d949e0 + 0x2c) = 0x33;  /* 0x100d43858 */
    *(uint8_t *)(0x101d949e0 + 0x2d) = 0x64;  /* 0x100d43864 */
    *(uint8_t *)(0x101d949e0 + 0x2e) = 0x2c;  /* 0x100d43874 */
    *(uint8_t *)(0x101d949e0 + 0x2f) = 0xffffff20;  /* 0x100d4388c */
    *(uint8_t *)(0x101d949e0 + 0x30) = 0x63;  /* 0x100d43898 */
    *(uint8_t *)(0x101d949e0 + 0x31) = 0x68;  /* 0x100d438a8 */
    *(uint8_t *)(0x101d949e0 + 0x32) = (0xa6 & ~ 0xc7) | 0x41;  /* 0x100d438b8 */
    *(uint8_t *)(0x101d949e0 + 0x33) = 0x72;  /* 0x100d438c8 */
    *(uint8_t *)(0x101d949e0 + 0x34) = 0x5f;  /* 0x100d438e0 */
    *(uint8_t *)(0x101d949e0 + 0x35) = (0x79 & ~ 0xa) | 0x2;  /* 0x100d438f8 */
    *(uint8_t *)(0x101d949e0 + 0x36) = 0x74;  /* 0x100d43904 */
    *(uint8_t *)(0x101d949e0 + 0x37) = 0x6f;  /* 0x100d43914 */
    *(uint8_t *)(0x101d949e0 + 0x38) = (0x8c & ~ 0x30) | 0x30 ^ 0xce;  /* 0x100d43934 */
    *(uint8_t *)(0x101d949e0 + 0x39) = 0x61;  /* 0x100d43940 */
    *(uint8_t *)(0x101d949e0 + 0x3a) = 0x67;  /* 0x100d4394c */
    *(uint8_t *)(0x101d949e0 + 0x3b) = 0x67;  /* 0x100d43960 */
    *(uint8_t *)(0x101d949e0 + 0x3c) = 0x20;  /* 0x100d43978 */
    *(uint8_t *)(0x101d949e0 + 0x3d) = 0x77777725;  /* 0x100d43984 */
    *(uint8_t *)(0x101d949e0 + 0x3e) = 0x30;  /* 0x100d43990 */
    *(uint8_t *)(0x101d949e0 + 0x3f) = 0xd;  /* 0x100d439a4 */
    *(uint8_t *)(0x101d949e0 + 0x40) = 0x64;  /* 0x100d439b0 */
    *(uint8_t *)(0x101d949e0 + 0x41) = 0x88 | (0x57 & ~ 0x88);  /* 0x100d439dc */
    *(uint8_t *)(0x101d949e0 + 0x42) = (0xf2 & ~ 0xd0) | 0x0;  /* 0x100d439f0 */
    *(uint8_t *)(0x101d949e0 + 0x43) = 0xfb & (0x56 | ~ 0x73);  /* 0x100d43a04 */
    *(uint8_t *)(0x101d949e0 + 0x44) = 0x2e;  /* 0x100d43a18 */
    *(uint8_t *)(0x101d949e0 + 0x45) = 0x2a;  /* 0x100d43a24 */
    *(uint8_t *)(0x101d949e0 + 0x46) = 0x73;  /* 0x100d43a40 */
    *(uint8_t *)(0x101d949e0 + 0x47) = (0x12 & ~ 0xd9) | 0xc9 ^ 0xe9;  /* 0x100d43a54 */
    *(uint8_t *)(0x101d949e0 + 0x48) = 0x0;  /* 0x100d43a74 */
    *(uint8_t *)(0x101d94760) = 0x49;  /* 0x100d43a88 */
    *(uint8_t *)(0x101d94760 + 0x1) = 0xc4;  /* 0x100d43a9c */
    *(uint8_t *)(0x101d94760 + 0x2) = 0x3a;  /* 0x100d43aac */
    *(uint8_t *)(0x101d94760 + 0x3) = (0x6a | ~ 0xb5) & 0xb5;  /* 0x100d43ac8 */
    *(uint8_t *)(0x101d94760 + 0x4) = 0x30;  /* 0x100d43ad4 */
    *(uint8_t *)(0x101d94760 + 0x5) = 0x78;  /* 0x100d43ae0 */
    *(uint8_t *)(0x101d94760 + 0x6) = (0x10 & ~ 0x35) | 0x25;  /* 0x100d43b00 */
    *(uint8_t *)(0x101d94760 + 0x7) = 0xd3;  /* 0x100d43b18 */
    *(uint8_t *)(0x101d94760 + 0x8) = 0xdb;  /* 0x100d43b28 */
    *(uint8_t *)(0x101d94760 + 0x9) = 0x5a;  /* 0x100d43b48 */
    *(uint8_t *)(0x101d94760 + 0xa) = (0xb9 & ~ 0x95) | 0x4;  /* 0x100d43b64 */
    *(uint8_t *)(0x101d94760 + 0xb) = 0x57;  /* 0x100d43b78 */
    *(uint8_t *)(0x101d94760 + 0xc) = 0x41;  /* 0x100d43b88 */
    *(uint8_t *)(0x101d94760 + 0xd) = (0xa6 | ~ 0x3a) & 0x7b;  /* 0x100d43b9c */
    *(uint8_t *)(0x101d94760 + 0xe) = 0xffffff74;  /* 0x100d43bb4 */
    *(uint8_t *)(0x101d94760 + 0xf) = 0x69;  /* 0x100d43bc0 */
    *(uint8_t *)(0x101d94760 + 0x10) = (0xbc & ~ 0xca) | 0x42;  /* 0x100d43bd8 */
    *(uint8_t *)(0x101d94760 + 0x11) = (0x16 & ~ 0x73) | 0x61;  /* 0x100d43be4 */
    *(uint8_t *)(0x101d94760 + 0x12) = 0x49;  /* 0x100d43bf4 */
    *(uint8_t *)(0x101d94760 + 0x13) = 0x44;  /* 0x100d43c00 */
    *(uint8_t *)(0x101d94760 + 0x14) = 0x3a;  /* 0x100d43c0c */
    *(uint8_t *)(0x101d94760 + 0x15) = 0x20;  /* 0x100d43c2c */
    *(uint8_t *)(0x101d94760 + 0x16) = (0xa & ~ 0x7c) | 0x74 ^ 0x46;  /* 0x100d43c40 */
    *(uint8_t *)(0x101d94760 + 0x17) = 0x81 | (0x5e & ~ 0xd9);  /* 0x100d43c5c */
    *(uint8_t *)(0x101d94760 + 0x18) = 0x90 | (0x6a & ~ 0xb0);  /* 0x100d43c8c */
    *(uint8_t *)(0x101d94760 + 0x19) = 0x30;  /* 0x100d43cac */
    *(uint8_t *)(0x101d94760 + 0x1a) = 0x3f;  /* 0x100d43cbc */
    *(uint8_t *)(0x101d94760 + 0x1b) = 0xe7 & (0xba | ~ 0xe2);  /* 0x100d43cc4 */
    *(uint8_t *)(0x101d94760 + 0x1c) = 0xf9;  /* 0x100d43cdc */
    *(uint64_t *)(0x1020813bc) = 0x1;  /* 0x100d43ce4 */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x10) = *(uint32_t *)(a0 + 0x14);  /* 0x100d43d10 */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4);  /* 0x100d43d10 */
    uint64_t t_3d1c = sub_100d108dc(0x101d94760, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43d1c */
    uint64_t t_3d28 = sub_100e349a4(*(uint32_t *)(a0 + 0x14), 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43d28 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)(a0 + 0x10)) | 0xfeffffff == 0x1 ? 1 : 0);  /* 0x100d43d48 */
    if (((*(uint32_t *)(a0 + 0x10)) | 0xfeffffff == 0x1 ) goto L_100d43d7c;  /* 0x100d43d58 */
    goto L_100d43d5c;  /* 0x100d43d58 */
    goto L_100d43d84;  /* 0x100d43d78 */
L_100d43d7c:;
L_100d43d84:;
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x18) = *(uint32_t *)(0x28 + 0x4);  /* 0x100d43d8c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x20) = 0x101d947f2;  /* 0x100d43d8c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(0x28);  /* 0x100d43d90 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = 0x10191c0c2;  /* 0x100d43d90 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(a0 + 0x18);  /* 0x100d43d94 */
    uint64_t t_3da0 = sub_100d108dc(0x101d947c0, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43da0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x10) = *(uint32_t *)(a0 + 0x58);  /* 0x100d43db0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x8) = *(uint32_t *)(a0 + 0x64);  /* 0x100d43db0 */
    uint64_t t_3dbc = sub_100d108dc(0x101d94820, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43dbc */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x10) = *(uint32_t *)(a0 + 0x28);  /* 0x100d43dc8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x8) = *(uint32_t *)(a0 + 0x64);  /* 0x100d43dc8 */
    uint64_t t_3dd4 = sub_100d108dc(0x101d94870, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43dd4 */
    /* 0x100d43de4: fcvt d0, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43dec */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint8_t *)(0x28 + 0x16);  /* 0x100d43df0 */
    uint64_t t_3dfc = sub_100d108dc(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43dfc */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)(0x28 + 0xa3c);  /* 0x100d43e18 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x18) = *(uint32_t *)(0x28 + 0xa40);  /* 0x100d43e18 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(int16_t *)(0x28 + 0xa38);  /* 0x100d43e1c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(int16_t *)(0x28 + 0xa3a);  /* 0x100d43e1c */
    uint64_t t_3e28 = sub_100d108dc(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43e28 */
    uint64_t t_3e30 = sub_100df09a4(t_3e28, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43e30 */
    /* 0x100d43e34: fmov s1, #10.00000000 */
    /* 0x100d43e38: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d43e3c */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43e40 */
    uint64_t t_3e58 = sub_100dc80a0(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, frame + 0x0, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43e58 */
    *(uint64_t *)(frame + 0xac) = t_3e58;  /* 0x100d43e5c */
    goto *(dispatch_101db1d78[t_3e58]);  /* table 101db1d78, 64 entries; first: 0x100d44004, 0x100d43e70, 0x100d43f3c, 0x100d43f60, 0x100d43f60, 0x100d43f8c ... */  /* 0x100d43e6c */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100d43e70 */
    uint64_t t_3e7c = sub_100d8d06c(*(uint32_t *)(0x28 + 0x1c), (frame + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43e7c */
    *(uint64_t *)(frame + 0x7c) = (0 < (*(int16_t *)(0x28 + 0xa38)) ? 1 : 0);  /* 0x100d43e98 */
    if ((0 < (*(int16_t *)(0x28 + 0xa38)) ) goto L_100d43f60;  /* 0x100d43eac */
    goto L_100d43f3c;  /* 0x100d43eac */
L_100d43eb8:;
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x30) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43ec8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x38) = (*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c));  /* 0x100d43ec8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x20) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + -0x4);  /* 0x100d43ecc */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x28) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43ecc */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + -0xc);  /* 0x100d43ed0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x18) = 0xe7;  /* 0x100d43ed0 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43edc */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43edc */
    uint64_t t_3ee0 = sub_100d108dc(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, (frame + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43ee0 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100) = ((*(uint32_t *)(0x28 + 0x1c)) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0);  /* 0x100d43ef8 */
    uint64_t v8_3f04 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100)) + ((*(uint32_t *)(0x28 + 0x1c)) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0));  /* 0x100d43f04 */
    goto *(v8_3f04);  /* unresolved indirect jump */  /* 0x100d43f10 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) < (*(int16_t *)(0x28 + 0xa38)) ? 1 : 0);  /* 0x100d43f20 */
    uint64_t v10_3f28 = dispatch_table_101db1d88[((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) < (*(int16_t *)(0x28 + 0xa38)) ? 1 : 0)];  /* 0x100d43f28 */
    goto *(v10_3f28);  /* unresolved indirect jump */  /* 0x100d43f38 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) < (*(int16_t *)(0x28 + 0xa3a)) ? 1 : 0);  /* 0x100d43f48 */
    uint64_t v9_3f50 = dispatch_table_101db1d98[((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) < (*(int16_t *)(0x28 + 0xa3a)) ? 1 : 0)];  /* 0x100d43f50 */
    goto *(v9_3f50);  /* unresolved indirect jump */  /* 0x100d43f5c */
    uint64_t v10_3f68 = ((*(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)))) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0);  /* 0x100d43f68 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100) = v10_3f68;  /* 0x100d43f70 */
    goto *(dispatch_101db1da8[v10_3f68]);  /* table 101db1da8, 64 entries; first: 0x100d43f84, 0x100d43eb0, 0x100d43f14, 0x100d43ffc, 0x100d45bb8, 0x100d44570 ... */  /* 0x100d43f80 */
    goto L_100d43eb8;  /* 0x100d43f88 */
L_100d43f8c:;
    uint64_t t_3f90 = sub_100dd5004(*(uint32_t *)(0x28 + 0x1c), (frame + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43f90 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x30) = 0;  /* 0x100d43fa8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x38) = (*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(int32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c))));  /* 0x100d43fa8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x20) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)));  /* 0x100d43fac */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x28) = *(int32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)));  /* 0x100d43fac */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)) + -0xc);  /* 0x100d43fb0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x18) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)) + -0x8);  /* 0x100d43fb0 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43fc0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = (*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c));  /* 0x100d43fc0 */
    uint64_t t_3fc4 = sub_100d108dc(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, (frame + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43fc4 */
    uint64_t t_3fcc = sub_100dd5270(t_3fc4, (frame + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43fcc */
    *(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100) = ((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0);  /* 0x100d43fe0 */
    uint64_t v8_3fec = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100)) + ((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0));  /* 0x100d43fec */
    goto *(v8_3fec);  /* unresolved indirect jump */  /* 0x100d43ff8 */
    uint64_t t_4000 = sub_100d8d78c(*(uint32_t *)(0x28 + 0x1c), (frame + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d44000 */
    uint64_t t_4004 = sub_100dc9724(t_4000, (frame + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d44004 */
    return t_4004;  /* 0x100d44024 */
}

// ---- 0x100d44028..0x100d46f14 (3003 insns) ----
uint64_t sub_100d44028(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x770];
    uint64_t t_5c74;
    uint64_t t_5c84;
    uint64_t t_5c8c;
    uint64_t t_5c9c;
    uint64_t t_5ca4;
    uint64_t t_5e1c;
    uint64_t t_6040;
    uint64_t t_6058;
    uint64_t t_611c;
    uint64_t t_62a4;
    uint64_t t_6394;
    uint64_t t_63a0;
    uint64_t t_63cc;
    uint64_t t_651c;
    uint64_t t_6564;
    uint64_t t_6574;
    uint64_t t_65cc;
    uint64_t t_65f8;
    uint64_t t_679c;
    uint64_t t_67a0;
    uint64_t t_67cc;
    uint64_t t_67e8;
    uint64_t t_6800;
    uint64_t t_683c;
    uint64_t t_687c;
    uint64_t t_6918;
    uint64_t t_693c;
    uint64_t t_6a14;
    uint64_t t_6a68;
    uint64_t t_6a6c;
    uint64_t t_6ad4;
    uint64_t t_6b78;
    uint64_t t_6be4;
    uint64_t t_6c34;
    uint64_t t_6c9c;
    uint64_t t_6ca0;
    uint64_t t_6cfc;
    uint64_t t_6d74;
    uint64_t t_6d78;
    uint64_t t_6d7c;
    uint64_t t_6da8;
    uint64_t t_6e00;
    uint64_t t_6e80;
    uint64_t t_6eb0;
    uint64_t t_6f04;
    uint64_t v0_6290;
    uint64_t v0_65c4;
    uint64_t v0_6d1c;
    uint64_t v0_6db4;
    uint64_t v10_5ec4;
    uint64_t v10_6338;
    uint64_t v10_667c;
    uint64_t v10_66dc;
    uint64_t v10_672c;
    uint64_t v11_5ef0;
    uint64_t v11_6374;
    uint64_t v11_665c;
    uint64_t v11_66a0;
    uint64_t v11_66c0;
    uint64_t v12_6308;
    uint64_t v20_5e5c;
    uint64_t v20_62c0;
    uint64_t v22_62d4;
    uint64_t v23_627c;
    uint64_t v24_6d88;
    uint64_t v25_6d84;
    uint64_t v28_62d8;
    uint64_t v2_6e64;
    uint64_t v5_6e5c;
    uint64_t v8_5d28;
    uint64_t v8_5d74;
    uint64_t v8_5d98;
    uint64_t v8_5e30;
    uint64_t v8_5ff4;
    uint64_t v8_6014;
    uint64_t v8_60c4;
    uint64_t v8_60fc;
    uint64_t v8_617c;
    uint64_t v8_6188;
    uint64_t v8_61b0;
    uint64_t v8_61d4;
    uint64_t v8_6210;
    uint64_t v8_622c;
    uint64_t v8_6274;
    uint64_t v8_62b8;
    uint64_t v8_62e0;
    uint64_t v8_6318;
    uint64_t v8_63f0;
    uint64_t v8_6414;
    uint64_t v8_6438;
    uint64_t v8_645c;
    uint64_t v8_64a8;
    uint64_t v8_64c4;
    uint64_t v8_6524;
    uint64_t v8_6540;
    uint64_t v8_6598;
    uint64_t v8_65a0;
    uint64_t v8_660c;
    uint64_t v8_661c;
    uint64_t v8_6778;
    uint64_t v8_6814;
    uint64_t v8_6894;
    uint64_t v8_6958;
    uint64_t v8_6974;
    uint64_t v8_69a4;
    uint64_t v8_69c8;
    uint64_t v8_69f4;
    uint64_t v8_6a24;
    uint64_t v8_6a4c;
    uint64_t v8_6a78;
    uint64_t v8_6a8c;
    uint64_t v8_6aa8;
    uint64_t v8_6abc;
    uint64_t v8_6af0;
    uint64_t v8_6b4c;
    uint64_t v8_6b8c;
    uint64_t v8_6bc0;
    uint64_t v8_6bf0;
    uint64_t v8_6c48;
    uint64_t v8_6c74;
    uint64_t v8_6ca8;
    uint64_t v8_6cc0;
    uint64_t v8_6ce4;
    uint64_t v8_6d58;
    uint64_t v8_6dd4;
    uint64_t v9_5dbc;
    uint64_t v9_5eb8;
    uint64_t v9_5f10;
    uint64_t v9_6328;
    uint64_t v9_6aa0;
    uint64_t v9_6aac;
    uint64_t v9_6b10;
    uint64_t v9_6b5c;
    uint64_t v9_6ccc;
L_100d44028:;
    *(uint64_t *)(frame + 0x750) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d44078 */
    *(uint64_t *)(frame + 0x748) = 0x101db1dc8;  /* 0x100d44088 */
    *(uint64_t *)(frame + 0x744) = ((*(uint32_t *)(0x1020813c0)) == 0x0 ? 1 : 0);  /* 0x100d440b0 */
    *(uint64_t *)(frame + 0x738) = 0x101d9f420;  /* 0x100d440b4 */
    *(uint64_t *)(frame + 0x734) = 0xc25;  /* 0x100d440bc */
    *(uint64_t *)(frame + 0x728) = 0x101db1dd8;  /* 0x100d440c8 */
    *(uint64_t *)(frame + 0x718) = 0x101db1de8;  /* 0x100d440d4 */
    *(uint64_t *)(frame + 0x708) = 0x101db1df8;  /* 0x100d440e0 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d9f420;  /* 0x100d440e4 */
    *(uint64_t *)(frame + 0x6f4) = 0xc2a;  /* 0x100d440ec */
    *(uint64_t *)(frame + 0x6e8) = 0x101db1e08;  /* 0x100d440f8 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d9f420;  /* 0x100d440fc */
    *(uint64_t *)(frame + 0x6d4) = 0xc2c;  /* 0x100d44104 */
    *(uint64_t *)(frame + 0x6c8) = 0x101db1e18;  /* 0x100d44110 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d9f420;  /* 0x100d44114 */
    *(uint64_t *)(frame + 0x6b4) = 0xc2e;  /* 0x100d4411c */
    *(uint64_t *)(frame + 0x6a8) = 0x101db1e28;  /* 0x100d44128 */
    *(uint64_t *)(frame + 0x698) = 0x101d9f420;  /* 0x100d4412c */
    *(uint64_t *)(frame + 0x694) = 0xc30;  /* 0x100d44134 */
    *(uint64_t *)(frame + 0x688) = 0x101db1e38;  /* 0x100d44140 */
    *(uint64_t *)(frame + 0x678) = 0x101d9f420;  /* 0x100d44144 */
    *(uint64_t *)(frame + 0x674) = 0xc32;  /* 0x100d4414c */
    *(uint64_t *)(frame + 0x668) = 0x101db1e48;  /* 0x100d44158 */
    *(uint64_t *)(frame + 0x658) = 0x101db1e58;  /* 0x100d44164 */
    *(uint64_t *)(frame + 0x648) = 0x101db1e68;  /* 0x100d44170 */
    *(uint64_t *)(frame + 0x638) = 0x101d9f420;  /* 0x100d44174 */
    *(uint64_t *)(frame + 0x634) = 0xc38;  /* 0x100d4417c */
    *(uint64_t *)(frame + 0x628) = 0x101db1e78;  /* 0x100d44188 */
    *(uint64_t *)(frame + 0x618) = 0x101d9f420;  /* 0x100d4418c */
    *(uint64_t *)(frame + 0x614) = 0xc3a;  /* 0x100d44194 */
    *(uint64_t *)(frame + 0x608) = 0x101db1e88;  /* 0x100d441a0 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d9f420;  /* 0x100d441a4 */
    *(uint64_t *)(frame + 0x5f4) = 0xc3e;  /* 0x100d441ac */
    *(uint64_t *)(frame + 0x5e8) = 0x101db1e98;  /* 0x100d441b8 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d9f420;  /* 0x100d441bc */
    *(uint64_t *)(frame + 0x5d4) = 0xc3e;  /* 0x100d441c0 */
    *(uint64_t *)(frame + 0x5c8) = 0x101db1ea8;  /* 0x100d441cc */
    *(uint64_t *)(frame + 0x5b8) = 0x101d9f420;  /* 0x100d441d0 */
    *(uint64_t *)(frame + 0x5b4) = 0xc40;  /* 0x100d441d8 */
    *(uint64_t *)(frame + 0x5a8) = 0x101db1eb8;  /* 0x100d441e4 */
    *(uint64_t *)(frame + 0x598) = 0x101d9f420;  /* 0x100d441e8 */
    *(uint64_t *)(frame + 0x594) = 0xc42;  /* 0x100d441f0 */
    *(uint64_t *)(frame + 0x588) = 0x101db1ec8;  /* 0x100d441fc */
    *(uint64_t *)(frame + 0x578) = 0x101d9f420;  /* 0x100d44200 */
    *(uint64_t *)(frame + 0x574) = 0xc45;  /* 0x100d44208 */
    *(uint64_t *)(frame + 0x568) = 0x101d9f420;  /* 0x100d4420c */
    *(uint64_t *)(frame + 0x564) = 0xc45;  /* 0x100d44218 */
    *(uint64_t *)(frame + 0x558) = 0x101db1ed8;  /* 0x100d4421c */
    *(uint64_t *)(frame + 0x548) = 0x101d9f420;  /* 0x100d44220 */
    *(uint64_t *)(frame + 0x544) = 0xc47;  /* 0x100d44230 */
    *(uint64_t *)(frame + 0x538) = 0x101db1ee8;  /* 0x100d44234 */
    *(uint64_t *)(frame + 0x528) = 0x101db1ef8;  /* 0x100d44248 */
    *(uint64_t *)(frame + 0x518) = 0x101db1f08;  /* 0x100d4424c */
    *(uint64_t *)(frame + 0x508) = 0x101d9f420;  /* 0x100d44250 */
    *(uint64_t *)(frame + 0x504) = 0xc4c;  /* 0x100d44258 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d9f420;  /* 0x100d4425c */
    *(uint64_t *)(frame + 0x4f4) = 0xc4c;  /* 0x100d44260 */
    *(uint64_t *)(frame + 0x4e8) = 0x101db1f18;  /* 0x100d4426c */
    *(uint64_t *)(frame + 0x4d8) = 0x101d9f420;  /* 0x100d44270 */
    *(uint64_t *)(frame + 0x4d4) = 0xc4e;  /* 0x100d44278 */
    *(uint64_t *)(frame + 0x4c8) = 0x101db1f28;  /* 0x100d44284 */
    *(uint64_t *)(frame + 0x4b8) = 0x101db1f38;  /* 0x100d44290 */
    *(uint64_t *)(frame + 0x4a8) = 0x101db1f48;  /* 0x100d4429c */
    *(uint64_t *)(frame + 0x498) = 0x101db1f58;  /* 0x100d442a8 */
    *(uint64_t *)(frame + 0x488) = 0x101db1f68;  /* 0x100d442b4 */
    *(uint64_t *)(frame + 0x478) = 0x101d9f420;  /* 0x100d442b8 */
    *(uint64_t *)(frame + 0x474) = 0xc4d;  /* 0x100d442c0 */
    *(uint64_t *)(frame + 0x468) = 0x101db1f78;  /* 0x100d442cc */
    *(uint64_t *)(frame + 0x458) = 0x101d9f420;  /* 0x100d442d0 */
    *(uint64_t *)(frame + 0x454) = 0xc57;  /* 0x100d442d8 */
    *(uint64_t *)(frame + 0x448) = 0x101d9f420;  /* 0x100d442dc */
    *(uint64_t *)(frame + 0x444) = 0xc57;  /* 0x100d442e0 */
    *(uint64_t *)(frame + 0x438) = 0x101db1f88;  /* 0x100d442ec */
    *(uint64_t *)(frame + 0x428) = 0x101d9f420;  /* 0x100d442f0 */
    *(uint64_t *)(frame + 0x424) = 0xc59;  /* 0x100d442f8 */
    *(uint64_t *)(frame + 0x418) = 0x101d9f420;  /* 0x100d442fc */
    *(uint64_t *)(frame + 0x414) = 0xc5a;  /* 0x100d44304 */
    *(uint64_t *)(frame + 0x408) = 0x101db1f98;  /* 0x100d44310 */
    *(uint64_t *)(frame + 0x3f8) = 0x101db1fa8;  /* 0x100d4431c */
    *(uint64_t *)(frame + 0x3e8) = 0x101db1fb8;  /* 0x100d44328 */
    *(uint64_t *)(frame + 0x3d8) = 0x101d9f420;  /* 0x100d4432c */
    *(uint64_t *)(frame + 0x3d4) = 0xc5e;  /* 0x100d44334 */
    *(uint64_t *)(frame + 0x3c8) = 0x101db1fc8;  /* 0x100d44340 */
    *(uint64_t *)(frame + 0x3b8) = 0x101d9f420;  /* 0x100d44344 */
    *(uint64_t *)(frame + 0x3b4) = 0xc60;  /* 0x100d4434c */
    *(uint64_t *)(frame + 0x3a8) = 0x101db1fd8;  /* 0x100d44358 */
    *(uint64_t *)(frame + 0x398) = 0x101d9f420;  /* 0x100d4435c */
    *(uint64_t *)(frame + 0x394) = 0xc62;  /* 0x100d44364 */
    *(uint64_t *)(frame + 0x388) = 0x101db1fe8;  /* 0x100d44370 */
    *(uint64_t *)(frame + 0x378) = 0x101d9f420;  /* 0x100d44374 */
    *(uint64_t *)(frame + 0x374) = 0xc64;  /* 0x100d4437c */
    *(uint64_t *)(frame + 0x368) = 0x101db1ff8;  /* 0x100d44388 */
    *(uint64_t *)(frame + 0x358) = 0x101db2008;  /* 0x100d44394 */
    *(uint64_t *)(frame + 0x348) = 0x101db2018;  /* 0x100d443a0 */
    *(uint64_t *)(frame + 0x338) = 0x101d9f420;  /* 0x100d443a4 */
    *(uint64_t *)(frame + 0x334) = 0xc68;  /* 0x100d443ac */
    *(uint64_t *)(frame + 0x328) = 0x101d9f420;  /* 0x100d443b0 */
    *(uint64_t *)(frame + 0x324) = 0xc69;  /* 0x100d443b8 */
    *(uint64_t *)(frame + 0x318) = 0x101d9f420;  /* 0x100d443bc */
    *(uint64_t *)(frame + 0x314) = 0xc6a;  /* 0x100d443c4 */
    *(uint64_t *)(frame + 0x308) = 0x101d9f420;  /* 0x100d443c8 */
    *(uint64_t *)(frame + 0x304) = 0xc6b;  /* 0x100d443d0 */
    *(uint64_t *)(frame + 0x2f8) = 0x101db2028;  /* 0x100d443dc */
    *(uint64_t *)(frame + 0x2e8) = 0x101db2038;  /* 0x100d443e8 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d9f420;  /* 0x100d443ec */
    *(uint64_t *)(frame + 0x2d4) = 0xc6e;  /* 0x100d443f4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101d9f420;  /* 0x100d443f8 */
    *(uint64_t *)(frame + 0x2c4) = 0xc6f;  /* 0x100d44400 */
    *(uint64_t *)(frame + 0x2b8) = 0x101db2048;  /* 0x100d4440c */
    *(uint64_t *)(frame + 0x2a8) = 0x101db2058;  /* 0x100d44418 */
    *(uint64_t *)(frame + 0x298) = 0x101d9f420;  /* 0x100d4441c */
    *(uint64_t *)(frame + 0x294) = 0xc72;  /* 0x100d44424 */
    *(uint64_t *)(frame + 0x288) = 0x101db2068;  /* 0x100d44430 */
    *(uint64_t *)(frame + 0x278) = 0x101d9f420;  /* 0x100d44434 */
    *(uint64_t *)(frame + 0x274) = 0xc74;  /* 0x100d4443c */
    *(uint64_t *)(frame + 0x268) = 0x101db2078;  /* 0x100d44448 */
    *(uint64_t *)(frame + 0x258) = 0x101d9f420;  /* 0x100d4444c */
    *(uint64_t *)(frame + 0x254) = 0xc76;  /* 0x100d44454 */
    *(uint64_t *)(frame + 0x248) = 0x101db2088;  /* 0x100d44460 */
    *(uint64_t *)(frame + 0x238) = 0x101d9f420;  /* 0x100d44464 */
    *(uint64_t *)(frame + 0x234) = 0xc78;  /* 0x100d4446c */
    *(uint64_t *)(frame + 0x228) = 0x101db2098;  /* 0x100d44478 */
    *(uint64_t *)(frame + 0x218) = 0x101d9f420;  /* 0x100d4447c */
    *(uint64_t *)(frame + 0x214) = 0xc7a;  /* 0x100d44484 */
    *(uint64_t *)(frame + 0x208) = 0x101db20a8;  /* 0x100d44490 */
    *(uint64_t *)(frame + 0x1f8) = 0x101db20b8;  /* 0x100d4449c */
    *(uint64_t *)(frame + 0x1e8) = 0x101db20c8;  /* 0x100d444a8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101db20d8;  /* 0x100d444b4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d9f420;  /* 0x100d444b8 */
    *(uint64_t *)(frame + 0x1c4) = 0xc7f;  /* 0x100d444c0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101db20e8;  /* 0x100d444cc */
    *(uint64_t *)(frame + 0x1a8) = 0x101d9f420;  /* 0x100d444d0 */
    *(uint64_t *)(frame + 0x1a4) = 0xc81;  /* 0x100d444d8 */
    *(uint64_t *)(frame + 0x198) = 0x101db20f8;  /* 0x100d444e4 */
    *(uint64_t *)(frame + 0x188) = 0x101d9f420;  /* 0x100d444e8 */
    *(uint64_t *)(frame + 0x184) = 0xc83;  /* 0x100d444f0 */
    *(uint64_t *)(frame + 0x178) = 0x101d9f420;  /* 0x100d444f4 */
    *(uint64_t *)(frame + 0x174) = 0xc84;  /* 0x100d444fc */
    *(uint64_t *)(frame + 0x168) = 0x101db2108;  /* 0x100d44508 */
    *(uint64_t *)(frame + 0x158) = 0x101db2118;  /* 0x100d44514 */
    *(uint64_t *)(frame + 0x148) = 0x101db2128;  /* 0x100d44520 */
    *(uint64_t *)(frame + 0x138) = 0x101d9f420;  /* 0x100d44524 */
    *(uint64_t *)(frame + 0x134) = 0xc88;  /* 0x100d4452c */
    *(uint64_t *)(frame + 0x128) = 0x101db2138;  /* 0x100d44538 */
    *(uint64_t *)(frame + 0x118) = 0x101db2148;  /* 0x100d44544 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d44548 */
    *(uint64_t *)(frame + 0x104) = 0xc8b;  /* 0x100d44550 */
    *(uint64_t *)(frame + 0xf8) = 0x101d9f420;  /* 0x100d44554 */
    *(uint64_t *)(frame + 0xf4) = 0xc8c;  /* 0x100d4455c */
    *(uint64_t *)(frame + 0x98) = a0;  /* 0x100d44560 */
    *(uint64_t *)(frame + 0xa0) = a1;  /* 0x100d44560 */
    *(uint64_t *)(frame + 0x94) = a2;  /* 0x100d44564 */
    if (((*(uint32_t *)(0x1020813c0)) == 0x0 ) goto L_100d44570;  /* 0x100d4456c */
    goto L_100d45bb8;  /* 0x100d4456c */
    *(uint8_t *)(0x101d94c52) = 0x5f;  /* 0x100d44588 */
    *(uint8_t *)(0x101d94c52 + 0x1) = 0x4f;  /* 0x100d445a4 */
    *(uint8_t *)(0x101d94c52 + 0x2) = 0x6f;  /* 0x100d445bc */
    *(uint8_t *)(0x101d94c52 + 0x3) = 0xffffff4c;  /* 0x100d445c8 */
    *(uint8_t *)(0x101d94c52 + 0x4) = (0x25 & ~ 0x11) | 0x10;  /* 0x100d445e4 */
    *(uint8_t *)(0x101d94c52 + 0x5) = (0xc & ~ 0x30) | 0x30 ^ 0x7a;  /* 0x100d44608 */
    *(uint8_t *)(0x101d94c52 + 0x6) = 0x0;  /* 0x100d44614 */
    *(uint8_t *)(0x101d94c34) = 0x6b;  /* 0x100d4463c */
    *(uint8_t *)(0x101d94c34 + 0x1) = 0x23;  /* 0x100d4464c */
    *(uint8_t *)(0x101d94c34 + 0x2) = (0x23 | ~ 0xac) & 0xfc;  /* 0x100d44668 */
    *(uint8_t *)(0x101d94c34 + 0x3) = (0x2b & ~ 0xd2) | 0xd0 ^ 0x90;  /* 0x100d4468c */
    *(uint8_t *)(0x101d94c34 + 0x4) = 0x9c | (0x61 & ~ 0xfd);  /* 0x100d446ac */
    *(uint8_t *)(0x101d94c34 + 0x5) = (0x20 & ~ 0x31) | 0x11 ^ 0x7a;  /* 0x100d446c8 */
    *(uint8_t *)(0x101d94c34 + 0x6) = 0x65;  /* 0x100d446d8 */
    *(uint8_t *)(0x101d94c34 + 0x7) = 0x72;  /* 0x100d446e8 */
    *(uint8_t *)(0x101d94c34 + 0x8) = (0x15 | ~ 0xea) & 0xea;  /* 0x100d44704 */
    *(uint8_t *)(0x101d94c1e) = 0x21;  /* 0x100d44730 */
    *(uint8_t *)(0x101d94c1e + 0x1) = (0x32 & ~ 0x2) | 0x0;  /* 0x100d4474c */
    *(uint8_t *)(0x101d94c1e + 0x2) = 0x2d;  /* 0x100d44768 */
    *(uint8_t *)(0x101d94c1e + 0x3) = 0x58;  /* 0x100d4477c */
    *(uint8_t *)(0x101d94c1e + 0x4) = 0xda | (0x4 & ~ 0xde);  /* 0x100d44798 */
    *(uint8_t *)(0x101d94c1e + 0x5) = 0x30;  /* 0x100d447ac */
    *(uint8_t *)(0x101d94c1e + 0x6) = 0x32;  /* 0x100d447bc */
    *(uint8_t *)(0x101d94c1e + 0x7) = (0x2e & ~ 0x4b) | 0x41 ^ 0x3d;  /* 0x100d447e4 */
    *(uint8_t *)(0x101d94c1e + 0x8) = (0x30 & ~ 0x15) | 0x5;  /* 0x100d447fc */
    *(uint8_t *)(0x101d94c1e + 0x9) = 0x88888830;  /* 0x100d44808 */
    *(uint8_t *)(0x101d94c1e + 0xa) = (0x90 & ~ 0x6) | 0x6 ^ 0xa4;  /* 0x100d44828 */
    *(uint8_t *)(0x101d94c1e + 0xb) = 0xffffff58;  /* 0x100d44834 */
    *(uint8_t *)(0x101d94c1e + 0xc) = 0x0;  /* 0x100d4484c */
    *(uint8_t *)(0x101d94bb3) = 0x67;  /* 0x100d44868 */
    *(uint8_t *)(0x101d94bb3 + 0x1) = 0x23;  /* 0x100d44874 */
    *(uint8_t *)(0x101d94bb3 + 0x2) = 0x54;  /* 0x100d44884 */
    *(uint8_t *)(0x101d94bb3 + 0x3) = 0x65;  /* 0x100d44894 */
    *(uint8_t *)(0x101d94bb3 + 0x4) = 0x78;  /* 0x100d448a0 */
    *(uint8_t *)(0x101d94bb3 + 0x5) = 0x74;  /* 0x100d448b0 */
    *(uint8_t *)(0x101d94bb3 + 0x6) = 0x0;  /* 0x100d448c4 */
    *(uint8_t *)(0x101d94ba5) = (0x34 & ~ 0x44) | 0x40;  /* 0x100d448e8 */
    *(uint8_t *)(0x101d94ba5 + 0x1) = 0xfffffffffffffffb;  /* 0x100d448fc */
    *(uint8_t *)(0x101d94ba5 + 0x2) = 0x90;  /* 0x100d44914 */
    *(uint8_t *)(0x101d94ba5 + 0x3) = (0x86 & ~ 0x98) | 0x18 ^ 0x75;  /* 0x100d44938 */
    *(uint8_t *)(0x101d94ba5 + 0x4) = 0xcf;  /* 0x100d44954 */
    *(uint8_t *)(0x101d94ba5 + 0x5) = (0x16 & ~ 0xc8) | 0xc8 ^ 0xac;  /* 0x100d4497c */
    *(uint8_t *)(0x101d94ba5 + 0x6) = 0x12 | (0xed & ~ 0x12);  /* 0x100d449a4 */
    *(uint8_t *)(0x101d94b7a) = (0xa8 & ~ 0xcb) | 0x43;  /* 0x100d449c4 */
    *(uint8_t *)(0x101d94b7a + 0x1) = 0x6f;  /* 0x100d449d4 */
    *(uint8_t *)(0x101d94b7a + 0x2) = 0x7e;  /* 0x100d449e8 */
    *(uint8_t *)(0x101d94b7a + 0x3) = 0x74;  /* 0x100d449f8 */
    *(uint8_t *)(0x101d94b7a + 0x4) = (0xf6 & ~ 0x78) | 0x8 ^ 0xeb;  /* 0x100d44a20 */
    *(uint8_t *)(0x101d94b7a + 0x5) = 0x78;  /* 0x100d44a30 */
    *(uint8_t *)(0x101d94b7a + 0x6) = 0x74;  /* 0x100d44a40 */
    *(uint8_t *)(0x101d94b7a + 0x7) = 0xd2 | (0x2d & ~ 0xd2);  /* 0x100d44a68 */
    *(uint8_t *)(0x101d94b60) = 0x23;  /* 0x100d44a84 */
    *(uint8_t *)(0x101d94b60 + 0x1) = (0x3a & ~ 0x1f) | 0x5;  /* 0x100d44aa4 */
    *(uint8_t *)(0x101d94b60 + 0x2) = 0x30;  /* 0x100d44ab0 */
    *(uint8_t *)(0x101d94b60 + 0x3) = 0xbd;  /* 0x100d44ac8 */
    *(uint8_t *)(0x101d94b60 + 0x4) = (0x59 & ~ 0xd1) | 0x80 ^ 0xd0;  /* 0x100d44af0 */
    *(uint8_t *)(0x101d94b60 + 0x5) = 0x25;  /* 0x100d44b00 */
    *(uint8_t *)(0x101d94b60 + 0x6) = 0xffffff30;  /* 0x100d44b0c */
    *(uint8_t *)(0x101d94b60 + 0x7) = 0x32;  /* 0x100d44b18 */
    *(uint8_t *)(0x101d94b60 + 0x8) = 0x58;  /* 0x100d44b28 */
    *(uint8_t *)(0x101d94b60 + 0x9) = 0x25;  /* 0x100d44b38 */
    *(uint8_t *)(0x101d94b60 + 0xa) = 0x30;  /* 0x100d44b44 */
    *(uint8_t *)(0x101d94b60 + 0xb) = 0x32;  /* 0x100d44b54 */
    *(uint8_t *)(0x101d94b60 + 0xc) = 0x58;  /* 0x100d44b60 */
    *(uint8_t *)(0x101d94b60 + 0xd) = (0x4f & ~ 0x6a) | 0x20;  /* 0x100d44b80 */
    *(uint8_t *)(0x101d94b60 + 0xe) = (0x8a & ~ 0x5f) | 0x55 ^ 0xe5;  /* 0x100d44ba0 */
    *(uint8_t *)(0x101d94b60 + 0xf) = 0xc5 | (0x18 & ~ 0xd5);  /* 0x100d44bbc */
    *(uint8_t *)(0x101d94b60 + 0x10) = (0x5c & ~ 0x4) | 0x0;  /* 0x100d44bd8 */
    *(uint8_t *)(0x101d94b60 + 0x11) = 0x0;  /* 0x100d44bec */
    *(uint8_t *)(0x101d94b25) = 0x53;  /* 0x100d44c04 */
    *(uint8_t *)(0x101d94b25 + 0x1) = 0x3a;  /* 0x100d44c10 */
    *(uint8_t *)(0x101d94b25 + 0x2) = 0x25;  /* 0x100d44c1c */
    *(uint8_t *)(0x101d94b25 + 0x3) = 0x34;  /* 0x100d44c34 */
    *(uint8_t *)(0x101d94b25 + 0x4) = 0x2e;  /* 0x100d44c48 */
    *(uint8_t *)(0x101d94b25 + 0x5) = 0x33;  /* 0x100d44c54 */
    *(uint8_t *)(0x101d94b25 + 0x6) = 0xffffff66;  /* 0x100d44c60 */
    *(uint8_t *)(0x101d94b25 + 0x7) = 0x88888800;  /* 0x100d44c6c */
    *(uint8_t *)(0x101d94ae5) = (0xf6 & ~ 0xb1) | 0x1;  /* 0x100d44c94 */
    *(uint8_t *)(0x101d94ae5 + 0x1) = (0xba & ~ 0x80) | 0x0;  /* 0x100d44cac */
    *(uint8_t *)(0x101d94ae5 + 0x2) = 0x25;  /* 0x100d44cbc */
    *(uint8_t *)(0x101d94ae5 + 0x3) = 0x30;  /* 0x100d44cc8 */
    *(uint8_t *)(0x101d94ae5 + 0x4) = 0x2e;  /* 0x100d44cd4 */
    *(uint8_t *)(0x101d94ae5 + 0x5) = 0x33;  /* 0x100d44ce4 */
    *(uint8_t *)(0x101d94ae5 + 0x6) = 0x66;  /* 0x100d44cf4 */
    *(uint8_t *)(0x101d94ae5 + 0x7) = (0x9e & ~ 0x9e) | 0x0;  /* 0x100d44d08 */
    *(uint8_t *)(0x101d94b05) = 0x41;  /* 0x100d44d28 */
    /* 0x100d44d34: bfxil w14, w8, #0, #1 */
    *(uint8_t *)(0x101d94b05 + 0x1) = 0xc4;  /* 0x100d44d38 */
    *(uint8_t *)(0x101d94b05 + 0x2) = 0x25;  /* 0x100d44d4c */
    *(uint8_t *)(0x101d94b05 + 0x3) = 0x30;  /* 0x100d44d5c */
    *(uint8_t *)(0x101d94b05 + 0x4) = (0xe6 | ~ 0x37) & 0x3f;  /* 0x100d44d74 */
    *(uint8_t *)(0x101d94b05 + 0x5) = 0x33;  /* 0x100d44d80 */
    *(uint8_t *)(0x101d94b05 + 0x6) = 0x66;  /* 0x100d44d90 */
    *(uint8_t *)(0x101d94b05 + 0x7) = 0x0;  /* 0x100d44da8 */
    *(uint8_t *)(0x101d94ad5) = (0xa2 & ~ 0x9a) | 0x18 ^ 0x6a;  /* 0x100d44dd4 */
    *(uint8_t *)(0x101d94ad5 + 0x1) = 0x3a;  /* 0x100d44dec */
    *(uint8_t *)(0x101d94ad5 + 0x2) = 0xffffff25;  /* 0x100d44df8 */
    *(uint8_t *)(0x101d94ad5 + 0x3) = 0x3d;  /* 0x100d44e10 */
    *(uint8_t *)(0x101d94ad5 + 0x4) = 0x2e;  /* 0x100d44e20 */
    *(uint8_t *)(0x101d94ad5 + 0x5) = 0x33;  /* 0x100d44e30 */
    *(uint8_t *)(0x101d94ad5 + 0x6) = 0x66;  /* 0x100d44e40 */
    *(uint8_t *)(0x101d94ad5 + 0x7) = 0x65;  /* 0x100d44e54 */
    *(uint8_t *)(0x101d94b90) = 0x23;  /* 0x100d44e78 */
    *(uint8_t *)(0x101d94b90 + 0x1) = 0x65;  /* 0x100d44e8c */
    *(uint8_t *)(0x101d94b90 + 0x2) = 0x30;  /* 0x100d44e98 */
    *(uint8_t *)(0x101d94b90 + 0x3) = 0x32;  /* 0x100d44ea4 */
    *(uint8_t *)(0x101d94b90 + 0x4) = 0x99999958;  /* 0x100d44eb0 */
    *(uint8_t *)(0x101d94b90 + 0x5) = (0xd2 & ~ 0xb) | 0x9 ^ 0xfc;  /* 0x100d44ec8 */
    *(uint8_t *)(0x101d94b90 + 0x6) = 0x99999930;  /* 0x100d44ed4 */
    *(uint8_t *)(0x101d94b90 + 0x7) = 0xd3;  /* 0x100d44eec */
    *(uint8_t *)(0x101d94b90 + 0x8) = (0xd1 | ~ 0x76) & 0x7e;  /* 0x100d44f08 */
    *(uint8_t *)(0x101d94b90 + 0x9) = 0x25;  /* 0x100d44f14 */
    *(uint8_t *)(0x101d94b90 + 0xa) = 0xffffff30;  /* 0x100d44f20 */
    *(uint8_t *)(0x101d94b90 + 0xb) = 0x37;  /* 0x100d44f38 */
    *(uint8_t *)(0x101d94b90 + 0xc) = 0x59;  /* 0x100d44f4c */
    *(uint8_t *)(0x101d94b90 + 0xd) = 0x0;  /* 0x100d44f64 */
    *(uint8_t *)(0x101d94aaf) = 0x53;  /* 0x100d44f80 */
    *(uint8_t *)(0x101d94aaf + 0x1) = 0x3f;  /* 0x100d44f94 */
    *(uint8_t *)(0x101d94aaf + 0x2) = 0x7d;  /* 0x100d44fa8 */
    *(uint8_t *)(0x101d94aaf + 0x3) = 0xcc & (0xb3 | ~ 0x80);  /* 0x100d44fc8 */
    /* 0x100d44fd4: bfxil w14, w10, #0, #5 */
    *(uint8_t *)(0x101d94aaf + 0x4) = 0x84;  /* 0x100d44fd8 */
    *(uint8_t *)(0x101d94aaf + 0x5) = 0x55;  /* 0x100d44ff4 */
    *(uint8_t *)(0x101d94b35) = 0xa7;  /* 0x100d45014 */
    *(uint8_t *)(0x101d94b35 + 0x1) = 0x9999993a;  /* 0x100d45020 */
    *(uint8_t *)(0x101d94b35 + 0x2) = 0xba;  /* 0x100d45040 */
    *(uint8_t *)(0x101d94b35 + 0x3) = (0xb4 & ~ 0x84) | 0x0;  /* 0x100d4505c */
    *(uint8_t *)(0x101d94b35 + 0x4) = 0x2e;  /* 0x100d45068 */
    *(uint8_t *)(0x101d94b35 + 0x5) = 0x33;  /* 0x100d4507c */
    *(uint8_t *)(0x101d94b35 + 0x6) = (0x24 & ~ 0x75) | 0x51 ^ 0x37;  /* 0x100d4509c */
    *(uint8_t *)(0x101d94b35 + 0x7) = 0x0;  /* 0x100d450ac */
    *(uint8_t *)(0x101d94b15) = (0xfa & ~ 0xb2) | 0x0;  /* 0x100d450d8 */
    *(uint8_t *)(0x101d94b15 + 0x1) = 0x3a;  /* 0x100d450e8 */
    *(uint8_t *)(0x101d94b15 + 0x2) = 0x25;  /* 0x100d450f4 */
    *(uint8_t *)(0x101d94b15 + 0x3) = 0x30;  /* 0x100d45104 */
    *(uint8_t *)(0x101d94b15 + 0x4) = 0xffffff2e;  /* 0x100d45110 */
    *(uint8_t *)(0x101d94b15 + 0x5) = (0xb5 | ~ 0x79) & 0x7b;  /* 0x100d45128 */
    *(uint8_t *)(0x101d94b15 + 0x6) = 0x76;  /* 0x100d45144 */
    *(uint8_t *)(0x101d94b15 + 0x7) = 0xff & (0xe5 | ~ 0xe5);  /* 0x100d45160 */
    *(uint8_t *)(0x101d94aa3) = 0x48;  /* 0x100d4517c */
    *(uint8_t *)(0x101d94aa3 + 0x1) = 0xcccccc3a;  /* 0x100d45188 */
    *(uint8_t *)(0x101d94aa3 + 0x2) = 0x25;  /* 0x100d45198 */
    *(uint8_t *)(0x101d94aa3 + 0x3) = 0x33;  /* 0x100d451a8 */
    *(uint8_t *)(0x101d94aa3 + 0x4) = 0x9b | (0x20 & ~ 0xbb);  /* 0x100d451c4 */
    *(uint8_t *)(0x101d94aa3 + 0x5) = 0xaf | (0x50 & ~ 0xaf);  /* 0x100d451e8 */
    *(uint8_t *)(0x101d94a8b) = 0xffffff42;  /* 0x100d451fc */
    *(uint8_t *)(0x101d94a8b + 0x1) = (0xb & ~ 0x31) | 0x30;  /* 0x100d45218 */
    *(uint8_t *)(0x101d94a8b + 0x2) = 0x25;  /* 0x100d45228 */
    *(uint8_t *)(0x101d94a8b + 0x3) = 0x77;  /* 0x100d4523c */
    *(uint8_t *)(0x101d94a8b + 0x4) = 0x64;  /* 0x100d45248 */
    *(uint8_t *)(0x101d94a8b + 0x5) = 0x7d | (0x82 & ~ 0x7d);  /* 0x100d45268 */
    *(uint8_t *)(0x101d94a97) = 0xffffffffffffffe7;  /* 0x100d4528c */
    *(uint8_t *)(0x101d94a97 + 0x1) = 0x3a;  /* 0x100d4529c */
    *(uint8_t *)(0x101d94a97 + 0x2) = 0x7d;  /* 0x100d452b0 */
    *(uint8_t *)(0x101d94a97 + 0x3) = 0x33;  /* 0x100d452c0 */
    *(uint8_t *)(0x101d94a97 + 0x4) = 0x75;  /* 0x100d452d8 */
    *(uint8_t *)(0x101d94a97 + 0x5) = 0x0;  /* 0x100d452e4 */
    *(uint8_t *)(0x101d94c00) = (0x19 & ~ 0x7f) | 0x66 ^ 0x43;  /* 0x100d45310 */
    *(uint8_t *)(0x101d94c00 + 0x1) = 0x30;  /* 0x100d4531c */
    *(uint8_t *)(0x101d94c00 + 0x2) = 0x66666632;  /* 0x100d45328 */
    *(uint8_t *)(0x101d94c00 + 0x3) = 0x58;  /* 0x100d45338 */
    *(uint8_t *)(0x101d94c00 + 0x4) = 0x25;  /* 0x100d45348 */
    *(uint8_t *)(0x101d94c00 + 0x5) = 0x30;  /* 0x100d45358 */
    *(uint8_t *)(0x101d94c00 + 0x6) = 0xffffff32;  /* 0x100d45364 */
    *(uint8_t *)(0x101d94c00 + 0x7) = 0x58;  /* 0x100d45374 */
    *(uint8_t *)(0x101d94c00 + 0x8) = 0x25;  /* 0x100d45380 */
    *(uint8_t *)(0x101d94c00 + 0x9) = 0x30;  /* 0x100d4538c */
    *(uint8_t *)(0x101d94c00 + 0xa) = 0x32;  /* 0x100d45398 */
    *(uint8_t *)(0x101d94c00 + 0xb) = (0x2f & ~ 0x77) | 0x50;  /* 0x100d453b4 */
    *(uint8_t *)(0x101d94c00 + 0xc) = 0x88888825;  /* 0x100d453c0 */
    *(uint8_t *)(0x101d94c00 + 0xd) = 0x30;  /* 0x100d453cc */
    *(uint8_t *)(0x101d94c00 + 0xe) = (0x4a & ~ 0x78) | 0x30;  /* 0x100d453e0 */
    *(uint8_t *)(0x101d94c00 + 0xf) = 0x58;  /* 0x100d453ec */
    *(uint8_t *)(0x101d94c00 + 0x10) = 0x0;  /* 0x100d45404 */
    *(uint8_t *)(0x101d94a7f) = (0x93 | ~ 0x2b) & 0x6f;  /* 0x100d45428 */
    *(uint8_t *)(0x101d94a7f + 0x1) = (0x8 & ~ 0x32) | 0x32;  /* 0x100d45440 */
    *(uint8_t *)(0x101d94a7f + 0x2) = (0xae | ~ 0x74) & 0x75;  /* 0x100d4545c */
    *(uint8_t *)(0x101d94a7f + 0x3) = 0x77;  /* 0x100d45474 */
    *(uint8_t *)(0x101d94a7f + 0x4) = (0xd5 & ~ 0x83) | 0x2 ^ 0x32;  /* 0x100d45498 */
    *(uint8_t *)(0x101d94a7f + 0x5) = 0x0;  /* 0x100d454a8 */
    *(uint8_t *)(0x101d94a69) = 0x25;  /* 0x100d454c8 */
    *(uint8_t *)(0x101d94a69 + 0x1) = 0x33;  /* 0x100d454d4 */
    *(uint8_t *)(0x101d94a69 + 0x2) = 0x64;  /* 0x100d454e4 */
    *(uint8_t *)(0x101d94a69 + 0x3) = 0x0;  /* 0x100d454f4 */
    *(uint8_t *)(0x101d94a73) = (0x74 & ~ 0x26) | 0x2;  /* 0x100d4551c */
    *(uint8_t *)(0x101d94a73 + 0x1) = 0x3a;  /* 0x100d4552c */
    *(uint8_t *)(0x101d94a73 + 0x2) = (0xae & ~ 0x8b) | 0x1;  /* 0x100d45540 */
    *(uint8_t *)(0x101d94a73 + 0x3) = 0x33;  /* 0x100d45550 */
    *(uint8_t *)(0x101d94a73 + 0x4) = (0xc2 & ~ 0x3e) | 0x3c ^ 0x98;  /* 0x100d45570 */
    *(uint8_t *)(0x101d94a73 + 0x5) = 0x1b;  /* 0x100d45584 */
    *(uint8_t *)(0x101d94a61) = 0x3b;  /* 0x100d455a8 */
    *(uint8_t *)(0x101d94a61 + 0x1) = 0x23;  /* 0x100d455b8 */
    *(uint8_t *)(0x101d94a61 + 0x2) = 0x57;  /* 0x100d455c4 */
    *(uint8_t *)(0x101d94a61 + 0x3) = (0xa0 & ~ 0xa0) | 0x0;  /* 0x100d455e0 */
    *(uint8_t *)(0x101d94a51) = 0xffffffffffffffff;  /* 0x100d45604 */
    *(uint8_t *)(0x101d94a51 + 0x1) = 0xffffffffffffffff;  /* 0x100d45618 */
    *(uint8_t *)(0x101d94a51 + 0x2) = 0x59;  /* 0x100d45628 */
    *(uint8_t *)(0x101d94a51 + 0x3) = 0x0;  /* 0x100d45634 */
    *(uint8_t *)(0x101d94ac7) = 0x25;  /* 0x100d45650 */
    *(uint8_t *)(0x101d94ac7 + 0x1) = 0x3e;  /* 0x100d45664 */
    *(uint8_t *)(0x101d94ac7 + 0x2) = 0x3f;  /* 0x100d45678 */
    *(uint8_t *)(0x101d94ac7 + 0x3) = 0x33;  /* 0x100d45688 */
    *(uint8_t *)(0x101d94ac7 + 0x4) = 0xd9;  /* 0x100d456a0 */
    *(uint8_t *)(0x101d94ac7 + 0x5) = 0x64;  /* 0x100d456b8 */
    *(uint8_t *)(0x101d94c44) = 0x5f;  /* 0x100d456d8 */
    *(uint8_t *)(0x101d94c44 + 0x1) = 0x43;  /* 0x100d456e4 */
    *(uint8_t *)(0x101d94c44 + 0x2) = 0x4f;  /* 0x100d456f4 */
    *(uint8_t *)(0x101d94c44 + 0x3) = 0x4c;  /* 0x100d45700 */
    *(uint8_t *)(0x101d94c44 + 0x4) = (0x60 & ~ 0x53) | 0x13;  /* 0x100d45718 */
    *(uint8_t *)(0x101d94c44 + 0x5) = 0x46;  /* 0x100d45724 */
    *(uint8_t *)(0x101d94c44 + 0x6) = 0x0;  /* 0x100d45730 */
    *(uint8_t *)(0x101d94a49) = (0xd0 & ~ 0xf3) | 0x23;  /* 0x100d45758 */
    *(uint8_t *)(0x101d94a49 + 0x1) = 0xde & (0x2d | ~ 0xe);  /* 0x100d4577c */
    *(uint8_t *)(0x101d94a49 + 0x2) = 0x7d;  /* 0x100d45794 */
    *(uint8_t *)(0x101d94a49 + 0x3) = 0x0;  /* 0x100d457a0 */
    *(uint8_t *)(0x101d94bc8) = 0x23;  /* 0x100d457c0 */
    *(uint8_t *)(0x101d94bc8 + 0x1) = (0x7a & ~ 0x59) | 0x1;  /* 0x100d457dc */
    *(uint8_t *)(0x101d94bc8 + 0x2) = 0x43;  /* 0x100d457ec */
    *(uint8_t *)(0x101d94bc8 + 0x3) = 0x6f;  /* 0x100d457f8 */
    *(uint8_t *)(0x101d94bc8 + 0x4) = (0xb0 & ~ 0xe1) | 0x41 ^ 0x3d;  /* 0x100d45818 */
    *(uint8_t *)(0x101d94bc8 + 0x5) = 0x6f;  /* 0x100d4582c */
    *(uint8_t *)(0x101d94bc8 + 0x6) = (0x93 & ~ 0xe1) | 0x60;  /* 0x100d45840 */
    *(uint8_t *)(0x101d94bc8 + 0x7) = 0x73;  /* 0x100d45858 */
    *(uint8_t *)(0x101d94bc8 + 0x8) = (0xe & ~ 0x7b) | 0x71;  /* 0x100d45870 */
    /* 0x100d4587c: bfxil w15, w13, #0, #2 */
    *(uint8_t *)(0x101d94bc8 + 0x9) = 0x88;  /* 0x100d45880 */
    *(uint8_t *)(0x101d94bc8 + 0xa) = 0xcf & (0x3b | ~ 0x4f);  /* 0x100d458a0 */
    *(uint8_t *)(0x101d94bc8 + 0xb) = (0x27 & ~ 0x48) | 0x48;  /* 0x100d458bc */
    *(uint8_t *)(0x101d94bc8 + 0xc) = 0x6f;  /* 0x100d458d0 */
    *(uint8_t *)(0x101d94bc8 + 0xd) = 0xa0 | (0x5f & ~ 0xa0);  /* 0x100d458e8 */
    *(uint8_t *)(0x101d94af5) = 0x42;  /* 0x100d45904 */
    *(uint8_t *)(0x101d94af5 + 0x1) = 0x3a;  /* 0x100d45914 */
    *(uint8_t *)(0x101d94af5 + 0x2) = 0x25;  /* 0x100d45920 */
    *(uint8_t *)(0x101d94af5 + 0x3) = (0xe4 | ~ 0x2b) & 0x3b;  /* 0x100d45938 */
    *(uint8_t *)(0x101d94af5 + 0x4) = 0x2e;  /* 0x100d45944 */
    *(uint8_t *)(0x101d94af5 + 0x5) = 0x3b;  /* 0x100d45958 */
    *(uint8_t *)(0x101d94af5 + 0x6) = 0x44;  /* 0x100d45974 */
    *(uint8_t *)(0x101d94af5 + 0x7) = 0x0;  /* 0x100d45984 */
    *(uint8_t *)(0x101d94abb) = 0x7e;  /* 0x100d459ac */
    *(uint8_t *)(0x101d94abb + 0x1) = 0x3a;  /* 0x100d459bc */
    *(uint8_t *)(0x101d94abb + 0x2) = 0x25;  /* 0x100d459d4 */
    *(uint8_t *)(0x101d94abb + 0x3) = 0x73;  /* 0x100d459e8 */
    *(uint8_t *)(0x101d94abb + 0x4) = (0x7d | ~ 0xe6) & 0xe6;  /* 0x100d459fc */
    *(uint8_t *)(0x101d94abb + 0x5) = 0x0;  /* 0x100d45a08 */
    *(uint8_t *)(0x101d94a31) = 0xaa;  /* 0x100d45a30 */
    *(uint8_t *)(0x101d94a31 + 0x1) = 0x3a;  /* 0x100d45a3c */
    *(uint8_t *)(0x101d94a31 + 0x2) = 0x30;  /* 0x100d45a48 */
    *(uint8_t *)(0x101d94a31 + 0x3) = 0x2f;  /* 0x100d45a60 */
    *(uint8_t *)(0x101d94a31 + 0x4) = (0xce & ~ 0xfe) | 0x30;  /* 0x100d45a78 */
    *(uint8_t *)(0x101d94a31 + 0x5) = (0xac | ~ 0x63) & 0x73;  /* 0x100d45a94 */
    *(uint8_t *)(0x101d94a31 + 0x6) = 0x30;  /* 0x100d45aa4 */
    *(uint8_t *)(0x101d94a31 + 0x7) = 0x0;  /* 0x100d45ab0 */
    *(uint8_t *)(0x101d94a59) = 0xde & (0x6d | ~ 0x4e);  /* 0x100d45adc */
    *(uint8_t *)(0x101d94a59 + 0x1) = 0x23;  /* 0x100d45aec */
    *(uint8_t *)(0x101d94a59 + 0x2) = (0x59 & ~ 0x3) | 0x2;  /* 0x100d45b08 */
    *(uint8_t *)(0x101d94a59 + 0x3) = 0x76;  /* 0x100d45b20 */
    *(uint8_t *)(0x101d94a3f) = 0xffffff4d;  /* 0x100d45b3c */
    *(uint8_t *)(0x101d94a3f + 0x1) = (0x25 & ~ 0x23) | 0x2 ^ 0x3c;  /* 0x100d45b54 */
    *(uint8_t *)(0x101d94a3f + 0x2) = 0x30;  /* 0x100d45b68 */
    /* 0x100d45b7c: bfxil w13, w9, #0, #2 */
    *(uint8_t *)(0x101d94a3f + 0x3) = 0xcc;  /* 0x100d45b80 */
    *(uint8_t *)(0x101d94a3f + 0x4) = (0x57 & ~ 0x67) | 0x20;  /* 0x100d45b9c */
    *(uint8_t *)(0x101d94a3f + 0x5) = (0x26 & ~ 0x26) | 0x0;  /* 0x100d45bb4 */
    *(uint64_t *)(0x1020813c0) = 0x1;  /* 0x100d45bbc */
    *(uint64_t *)(frame + 0xc8) = (frame + 0x0) - 0x10;  /* 0x100d45bcc */
    *(uint64_t *)(frame + 0xc0) = (frame + 0x0) - 0x10 - 0x10;  /* 0x100d45bd8 */
    *(uint64_t *)(frame + 0xb8) = (frame + 0x0) - 0x10 - 0x10 - 0x10;  /* 0x100d45be4 */
    *(uint64_t *)(frame + 0xb0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d45bf0 */
    *(uint8_t *)(0x4b + 0xce) = 0x1;  /* 0x100d45c48 */
    *(uint64_t *)(frame + 0x724) = *(uint8_t *)(0x4b + 0xd1);  /* 0x100d45c50 */
    goto *(dispatch_101db1dd8[*(uint8_t *)(0x4b + 0xd1)]);  /* table 101db1dd8, 64 entries; first: 0x100d45c64, 0x100d45d90, 0x100d45ccc, 0x100d45d98, 0x100d45db8, 0x100d46d7c ... */  /* 0x100d45c60 */
    *(uint64_t *)(frame + 0x58) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10;  /* 0x100d45c64 */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10;  /* 0x100d45c64 */
    *(uint64_t *)(frame + 0x30) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d45c68 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10;  /* 0x100d45c68 */
    *(uint64_t *)(frame + 0xd0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d45c6c */
    *(uint64_t *)(frame + 0x40) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d45c70 */
    uint64_t t_5c74 = sub_100df09cc(0x7d, 0xd8, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45c74 */
    /* 0x100d45c78: fmov s8, s0 */
    uint64_t t_5c84 = sub_100d92040(0xb2, 0x0, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45c84 */
    *(uint64_t *)(frame + 0x68) = t_5c84;  /* 0x100d45c88 */
    uint64_t t_5c8c = sub_100df08ac(t_5c84, 0x0, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45c8c */
    /* 0x100d45c90: fmov s9, s0 */
    /* 0x100d45c94: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xda + 0x1e08) = d0;  /* 0x100d45c98 */
    uint64_t t_5c9c = sub_100df09e8(t_5c8c, 0x0, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45c9c */
    uint64_t t_5ca4 = sub_100de096c(0xb2, 0x0, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45ca4 */
    *(uint64_t *)(frame + 0x714) = ((*(uint32_t *)(0xda + 0x255c)) == 0x0 ? 1 : 0);  /* 0x100d45cb4 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(0xda + 0x255c);  /* 0x100d45cc0 */
    if (((*(uint32_t *)(0xda + 0x255c)) == 0x0 ) goto L_100d45d98;  /* 0x100d45cc8 */
    goto L_100d45ccc;  /* 0x100d45cc8 */
    *(uint64_t *)(frame + 0x6e4) = ((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0xfffffff7 == 0x1 ? 1 : 0);  /* 0x100d45d04 */
    if (((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0xfffffff7 == 0x1 ) goto L_100d45e14;  /* 0x100d45d14 */
    goto L_100d45d18;  /* 0x100d45d14 */
    uint64_t v8_5d28 = ((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) + (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0x700000 == 0x1 ? 1 : 0);  /* 0x100d45d28 */
    *(uint64_t *)(frame + 0x6c4) = v8_5d28;  /* 0x100d45d2c */
    goto *(dispatch_101db1e18[v8_5d28]);  /* table 101db1e18, 64 entries; first: 0x100d45d40, 0x100d45e48, 0x100d45e7c, 0x100d45d5c, 0x100d45d8c, 0x100d45e98 ... */  /* 0x100d45d3c */
    *(uint64_t *)(frame + 0x6a4) = ((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) == 0x1800000 ? 1 : 0);  /* 0x100d45d48 */
    if (((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) == 0x1800000 ) goto L_100d45d5c;  /* 0x100d45d58 */
    goto L_100d45e7c;  /* 0x100d45d58 */
    uint64_t v8_5d74 = ((*(uint32_t *)(0xda + 0x2558)) | 0xfe7fffff & ~ (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) == 0x6000000 ? 1 : 0);  /* 0x100d45d74 */
    *(uint64_t *)(frame + 0x684) = v8_5d74;  /* 0x100d45d78 */
    goto *(dispatch_101db1e38[v8_5d74]);  /* table 101db1e38, 64 entries; first: 0x100d45d8c, 0x100d45e98, 0x100d46d74, 0x100d45ee4, 0x100d46d78, 0x100d45f20 ... */  /* 0x100d45d88 */
    goto L_100d45ea4;  /* 0x100d45d8c */
L_100d45d90:;
    goto L_100d46d04;  /* 0x100d45d94 */
L_100d45d98:;
    uint64_t v8_5d98 = *(int32_t *)((*(uint32_t *)(0xda + 0x2558)) | 0xfe7fffff & ~ (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) + 0x108);  /* 0x100d45d98 */
    *(uint64_t *)(frame + 0x704) = (v8_5d98 < 0x1 ? 1 : 0);  /* 0x100d45da4 */
    if ((v8_5d98 < 0x1 ) goto L_100d46d7c;  /* 0x100d45db4 */
    goto L_100d45db8;  /* 0x100d45db4 */
    uint64_t v9_5dbc = *(uint64_t *)((*(uint32_t *)(0xda + 0x2558)) | 0xfe7fffff & ~ (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) + 0x110);  /* 0x100d45dbc */
    *(uint64_t *)(0xda + 0x255c) = *(uint32_t *)((v9_5dbc + v8_5d98) + -0x4);  /* 0x100d45dc8 */
    *(uint64_t *)(frame + 0x6e4) = ((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0xfffffff7 == 0x1 ? 1 : 0);  /* 0x100d45e00 */
    if (((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0xfffffff7 == 0x1 ) goto L_100d45e14;  /* 0x100d45e10 */
    goto L_100d45d18;  /* 0x100d45e10 */
    uint64_t t_5e1c = sub_100d46f14(0xf6, (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)), 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45e1c */
    uint64_t v8_5e30 = ((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) + (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0x700000 == 0x1 ? 1 : 0);  /* 0x100d45e30 */
    *(uint64_t *)(frame + 0x6c4) = v8_5e30;  /* 0x100d45e34 */
    goto *(dispatch_101db1e18[v8_5e30]);  /* table 101db1e18, 64 entries; first: 0x100d45d40, 0x100d45e48, 0x100d45e7c, 0x100d45d5c, 0x100d45d8c, 0x100d45e98 ... */  /* 0x100d45e44 */
    uint64_t v20_5e5c = (*(uint32_t *)(0xda + 0x2558)) + (*(uint32_t *)(0xda + 0x2558)) | 0x700000 + 0x1 | (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7));  /* 0x100d45e5c */
    *(uint64_t *)(frame + 0x6a4) = (v20_5e5c == 0x1800000 ? 1 : 0);  /* 0x100d45e68 */
    if ((v20_5e5c == 0x1800000 ) goto L_100d45d5c;  /* 0x100d45e78 */
    goto L_100d45e7c;  /* 0x100d45e78 */
    *(uint64_t *)(frame + 0x684) = (v20_5e5c == 0x6000000 ? 1 : 0);  /* 0x100d45e84 */
    if ((v20_5e5c == 0x6000000 ) goto L_100d45e98;  /* 0x100d45e94 */
    goto L_100d45d8c;  /* 0x100d45e94 */
L_100d45ea4:;
    uint64_t v9_5eb8 = ((*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c == 0x18000000 ? (*(uint32_t *)(0xda + 0x2558)) | 0x18000000 & (*(uint32_t *)(0xda + 0x2558)) ^ 0xe7ffffff : 0);  /* 0x100d45eb8 */
    uint64_t v10_5ec4 = (*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c & 0x700000 ^ (*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c & 0x700000 - 0x1;  /* 0x100d45ec4 */
    *(uint64_t *)(frame + 0x664) = (v10_5ec4 > (*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c & 0x700000 - 0x1 ? 1 : 0);  /* 0x100d45ed0 */
    if ((v10_5ec4 > (*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c & 0x700000 - 0x1 ) goto L_100d45ee4;  /* 0x100d45ee0 */
    goto L_100d46d74;  /* 0x100d45ee0 */
    uint64_t v11_5ef0 = (*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c + (*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c ^ v9_5eb8 - (*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c & ~ v9_5eb8;  /* 0x100d45ef0 */
    *(uint64_t *)(frame + 0x654) = ((v11_5ef0 & 0x18000000) ^ (v11_5ef0 & 0x18000000) - 0x1 > (v11_5ef0 & 0x18000000) - 0x1 ? 1 : 0);  /* 0x100d45f08 */
    uint64_t v9_5f10 = dispatch_table_101db1e58[((v11_5ef0 & 0x18000000) ^ (v11_5ef0 & 0x18000000) - 0x1 > (v11_5ef0 & 0x18000000) - 0x1 ? 1 : 0)];  /* 0x100d45f10 */
    *(uint64_t *)(frame + 0x54) = v11_5ef0;  /* 0x100d45f14 */
    goto *(v9_5f10);  /* unresolved indirect jump */  /* 0x100d45f1c */
    *(uint64_t *)(frame + 0xe0) = 0x3 cinc eq;  /* 0x100d45f34 */
    *(uint64_t *)(frame + 0x644) = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == 0x10 ? 1 : 0);  /* 0x100d45f40 */
    *(uint64_t *)(frame + 0x90) = (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0;  /* 0x100d45f4c */
    *(uint64_t *)(frame + 0x24) = s8;  /* 0x100d45f50 */
    if (((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == 0x10 ) goto L_100d46060;  /* 0x100d45f58 */
    goto L_100d45f5c;  /* 0x100d45f58 */
    /* 0x100d45f5c: movi d10, #0000000000000000 */
    /* 0x100d45f68: fsub s0, s9, s10 */
    /* 0x100d45f6c: fmov s1, #1.00000000 */
    /* 0x100d45f70: fmaxnm s9, s0, s1 */
    /* 0x100d45f74: fadd s0, s10, s9 */
    *(uint64_t *)(frame + 0x2c) = s0;  /* 0x100d45f78 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0xf6);  /* 0x100d45f80 */
    *(uint64_t *)(frame + 0x18) = 0xf6;  /* 0x100d45f8c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4) = *(uint32_t *)(0xf6 + 0x4);  /* 0x100d45f94 */
    *(uint64_t *)(frame + 0x80) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d45f98 */
    *(uint64_t *)(frame + 0x10) = 0xf6;  /* 0x100d45fa4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(0xf6 + 0x8);  /* 0x100d45fac */
    *(uint64_t *)(frame + 0x78) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d45fb0 */
    *(uint64_t *)(frame + 0x624) = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == 0x2 ? 1 : 0);  /* 0x100d45fb4 */
    if (((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == 0x2 ) goto L_100d45fc8;  /* 0x100d45fc4 */
    goto L_100d460d0;  /* 0x100d45fc4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)(0xf6 + 0xc);  /* 0x100d45fcc */
    *(uint64_t *)(frame + 0x28) = (v11_5ef0 ^ (*(uint32_t *)(0xf6 + 0xc))) & v11_5ef0;  /* 0x100d45fd8 */
    *(uint64_t *)(frame + 0x50) = (v11_5ef0 + (*(uint32_t *)(0xf6 + 0xc)) | ~ v11_5ef0) + (*(uint32_t *)(0xf6 + 0xc));  /* 0x100d45fec */
    uint64_t v8_5ff4 = ((v11_5ef0 + (*(uint32_t *)(0xf6 + 0xc)) | ~ v11_5ef0) + (*(uint32_t *)(0xf6 + 0xc)) == (*(uint32_t *)(0xf6 + 0xc)) ? 1 : 0);  /* 0x100d45ff4 */
    *(uint64_t *)(frame + 0x604) = v8_5ff4;  /* 0x100d45ff8 */
    goto *(dispatch_101db1e88[v8_5ff4]);  /* table 101db1e88, 64 entries; first: 0x100d4600c, 0x100d46114, 0x100d46120, 0x100d4602c, 0x100d461a4, 0x100d46248 ... */  /* 0x100d46008 */
    /* 0x100d46010: bics wzr, w8, w11 */
    uint64_t v8_6014 = ((v11_5ef0 + (*(uint32_t *)(0xf6 + 0xc)) | ~ v11_5ef0) + (*(uint32_t *)(0xf6 + 0xc)) == (*(uint32_t *)(0xf6 + 0xc)) ? 1 : 0);  /* 0x100d46014 */
    *(uint64_t *)(frame + 0x5e4) = v8_6014;  /* 0x100d46018 */
    goto *(dispatch_101db1e98[v8_6014]);  /* table 101db1e98, 64 entries; first: 0x100d46120, 0x100d4602c, 0x100d461a4, 0x100d46248, 0x100d46ef8, 0x100d46d80 ... */  /* 0x100d46028 */
    uint64_t t_6040 = sub_100d83328((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x0, a2, 0x4f, 0x25, 0x4e);  /* 0x100d46040 */
    uint64_t t_6058 = sub_100d4807c(0xf6, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x0, a2, 0x25, 0x4e);  /* 0x100d46058 */
    goto L_100d46120;  /* 0x100d4605c */
L_100d46060:;
    /* 0x100d46064: fadd s10, s8, s0 */
    /* 0x100d46070: fsub s0, s9, s10 */
    /* 0x100d46074: fmov s1, #1.00000000 */
    /* 0x100d46078: fmaxnm s9, s0, s1 */
    /* 0x100d4607c: fadd s0, s10, s9 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)(0xda + 0xca4);  /* 0x100d46080 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0xf6);  /* 0x100d46088 */
    *(uint64_t *)(frame + 0x18) = 0xf6;  /* 0x100d46094 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4) = *(uint32_t *)(0xf6 + 0x4);  /* 0x100d4609c */
    *(uint64_t *)(frame + 0x80) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d460a0 */
    *(uint64_t *)(frame + 0x10) = 0xf6;  /* 0x100d460ac */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(0xf6 + 0x8);  /* 0x100d460b4 */
    *(uint64_t *)(frame + 0x78) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d460b8 */
    *(uint64_t *)(frame + 0x624) = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(0xda + 0xca4)) ? 1 : 0);  /* 0x100d460bc */
    uint64_t v8_60c4 = dispatch_table_101db1e78[((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(0xda + 0xca4)) ? 1 : 0)];  /* 0x100d460c4 */
    goto *(v8_60c4);  /* unresolved indirect jump */  /* 0x100d460cc */
    /* 0x100d460d0: fmov s3, #1.00000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)(0xf6 + 0x8);  /* 0x100d460d4 */
    *(uint64_t *)(frame + 0x28) = (v11_5ef0 ^ (*(uint32_t *)(0xf6 + 0x8))) & v11_5ef0;  /* 0x100d460e0 */
    *(uint64_t *)(frame + 0x50) = (v11_5ef0 + (*(uint32_t *)(0xf6 + 0x8)) | ~ v11_5ef0) + (*(uint32_t *)(0xf6 + 0x8));  /* 0x100d460f4 */
    uint64_t v8_60fc = ((v11_5ef0 + (*(uint32_t *)(0xf6 + 0x8)) | ~ v11_5ef0) + (*(uint32_t *)(0xf6 + 0x8)) == (*(uint32_t *)(0xf6 + 0x8)) ? 1 : 0);  /* 0x100d460fc */
    *(uint64_t *)(frame + 0x604) = v8_60fc;  /* 0x100d46100 */
    goto *(dispatch_101db1e88[v8_60fc]);  /* table 101db1e88, 64 entries; first: 0x100d4600c, 0x100d46114, 0x100d46120, 0x100d4602c, 0x100d461a4, 0x100d46248 ... */  /* 0x100d46110 */
    uint64_t t_611c = sub_100d833a0((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a2, 0x25, 0x4e);  /* 0x100d4611c */
L_100d46120:;
    /* 0x100d46128: fcmge v1.4s, v0.4s, #0.0 */
    /* 0x100d4612c: movi v2.4s, #0xbf, lsl #24 */
    /* 0x100d46130: movi v3.4s, #0x3f, lsl #24 */
    /* 0x100d46134: bsl v1.16b, v3.16b, v2.16b */
    /* 0x100d4613c: dup v2.4s, w8 */
    /* 0x100d46140: fmla v1.4s, v2.4s, v0.4s */
    /* 0x100d46144: fcvtzs v0.4s, v1.4s */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x11c);  /* 0x100d4615c */
    /* 0x100d46168: movi d15, #0000000000000000 */
    /* 0x100d4616c: fcsel s1, s10, s15, eq */
    /* 0x100d46170: fadd s1, s12, s1 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x118) = *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118);  /* 0x100d46174 */
    uint64_t v8_617c = ((*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c != (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) ? 1 : 0);  /* 0x100d4617c */
    uint64_t v8_6188 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 != (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) ? 0 : v8_617c);  /* 0x100d46188 */
    *(uint64_t *)(frame + 0x5c4) = v8_6188;  /* 0x100d4618c */
    goto *(dispatch_101db1ea8[v8_6188]);  /* table 101db1ea8, 64 entries; first: 0x100d461a4, 0x100d46248, 0x100d46ef8, 0x100d46d80, 0x100d46dcc, 0x100d46e50 ... */  /* 0x100d461a0 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100d461a4 */
    uint64_t v8_61b0 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) ? 1 : 0);  /* 0x100d461b0 */
    *(uint64_t *)(frame + 0x524) = v8_61b0 & (*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c;  /* 0x100d461b8 */
    goto *(dispatch_101db1ef8[v8_61b0 & (*(uint32_t *)(0xda + 0x2558)) & 0x6000000 | v20_5e5c]);  /* table 101db1ef8, 64 entries; first: 0x100d461cc, 0x100d46300, 0x100d46354, 0x100d4636c, 0x100d463ec, 0x100d46644 ... */  /* 0x100d461c8 */
    uint64_t v8_61d4 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) ? 1 : 0);  /* 0x100d461d4 */
    *(uint64_t *)(frame + 0x404) = v8_61d4;  /* 0x100d461d8 */
    goto *(dispatch_101db1f98[v8_61d4]);  /* table 101db1f98, 64 entries; first: 0x100d461fc, 0x100d46434, 0x100d464c0, 0x100d46454, 0x100d46474, 0x100d464c0 ... */  /* 0x100d461f8 */
    /* 0x100d4620c: ccmn w8, #1, #0, ne */
    uint64_t v8_6210 = ((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 == (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 ? 1 : 0);  /* 0x100d46210 */
    *(uint64_t *)(frame + 0x2f4) = v8_6210;  /* 0x100d46214 */
    goto *(dispatch_101db2028[v8_6210]);  /* table 101db2028, 64 entries; first: 0x100d46228, 0x100d4682c, 0x100d46860, 0x100d46854, 0x100d46a44, 0x100d468a0 ... */  /* 0x100d46224 */
    uint64_t v8_622c = ((*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) ? 1 : 0);  /* 0x100d4622c */
    *(uint64_t *)(frame + 0x2b4) = (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) & v8_622c;  /* 0x100d46234 */
    goto *(dispatch_101db2048[(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) & v8_622c]);  /* table 101db2048, 64 entries; first: 0x100d46a44, 0x100d468a0, 0x100d468c0, 0x100d469bc, 0x100d469e8, 0x100d46908 ... */  /* 0x100d46244 */
    /* 0x100d46258: ucvtf s1, w8 */
    /* 0x100d4625c: fmsub s13, s0, s1, s9 */
    /* 0x100d46260: ucvtf s14, w9 */
    /* 0x100d46264: fdiv s0, s13, s14 */
    /* 0x100d46268: fcvtzs s0, s0 */
    /* 0x100d4626c: scvtf s8, s0 */
    uint64_t v8_6274 = (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) | (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46274 */
    uint64_t v23_627c = (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) + v8_6274 adds (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d4627c */
    uint64_t v0_6290 = ((*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) ? *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4) + 0x101d94000 : *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4) + 0x101d94000);  /* 0x100d46290 */
    /* 0x100d46298: fmov s0, #-1.00000000 */
    uint64_t t_62a4 = sub_100d93044(v0_6290, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), a2, 0x25, 0x4e);  /* 0x100d462a4 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100d462a8 */
    uint64_t v8_62b8 = (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) cinc (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d462b8 */
    /* 0x100d462bc: fcmp s0, s8 */
    uint64_t v20_62c0 = ((*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) < (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? v8_62b8 : *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d462c0 */
    /* 0x100d462c8: fmov s11, #1.00000000 */
    /* 0x100d462cc: fcsel s8, s11, s15, eq */
    uint64_t v22_62d4 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 & (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x118)) == (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4) : 0);  /* 0x100d462d4 */
    uint64_t v28_62d8 = (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 & (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d462d8 */
    uint64_t v8_62e0 = ((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) == (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? 1 : 0);  /* 0x100d462e0 */
    *(uint64_t *)(frame + 0x5a4) = v8_62e0;  /* 0x100d462e4 */
    /* 0x100d462f0: movi d0, #0000000000000000 */
    goto *(dispatch_101db1eb8[v8_62e0]);  /* table 101db1eb8, 64 entries; first: 0x100d46ef8, 0x100d46d80, 0x100d46dcc, 0x100d46e50, 0x100d46e30, 0x100d46ea4 ... */  /* 0x100d462fc */
    uint64_t v12_6308 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? 1 : 0);  /* 0x100d46308 */
    /* 0x100d4630c: fmov w8, s0 */
    uint64_t v8_6318 = (dispatch_table_101db1eb8[v8_62e0] < (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? dispatch_table_101db1eb8[v8_62e0] : *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46318 */
    uint64_t v9_6328 = ((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) < (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4) : *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46328 */
    uint64_t v10_6338 = ((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) < (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4) : *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46338 */
    *(uint64_t *)(frame + 0x514) = v12_6308;  /* 0x100d46340 */
    goto *(dispatch_101db1f08[v12_6308]);  /* table 101db1f08, 64 entries; first: 0x100d46354, 0x100d4636c, 0x100d463ec, 0x100d46644, 0x100d466b8, 0x100d46678 ... */  /* 0x100d46350 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = v9_6328 & ~ v9_6328;  /* 0x100d46358 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = v10_6338 & ~ v10_6338;  /* 0x100d46358 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v8_6318 & ~ v8_6318;  /* 0x100d4635c */
    goto L_100d4638c;  /* 0x100d46368 */
L_100d4636c:;
    uint64_t v11_6374 = ((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) < (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4) : *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46374 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x20) = v8_6318 & ~ v8_6318;  /* 0x100d4637c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x18) = v9_6328 & ~ v9_6328;  /* 0x100d4637c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = v10_6338 & ~ v10_6338;  /* 0x100d46380 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x18) = v11_6374 & ~ v11_6374;  /* 0x100d46380 */
L_100d4638c:;
    uint64_t t_6394 = sub_100d7e744(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4) + 0x101d94000, a2, 0x25, 0x4e);  /* 0x100d46394 */
    /* 0x100d4639c: fmov s0, s9 */
    uint64_t t_63a0 = sub_100d853b4(t_6394, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4) + 0x101d94000, a2, 0x25, 0x4e);  /* 0x100d463a0 */
    *(uint64_t *)(v28_62d8) = 0;  /* 0x100d463a4 */
    uint64_t t_63cc = sub_100d32044(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4) + 0x101d94000, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d463cc */
    *(uint64_t *)(frame + 0x4e4) = t_63cc;  /* 0x100d463d4 */
    goto *(dispatch_101db1f18[t_63cc]);  /* table 101db1f18, 64 entries; first: 0x100d463ec, 0x100d46644, 0x100d466b8, 0x100d46678, 0x100d466d8, 0x100d466f4 ... */  /* 0x100d463e8 */
    uint64_t v8_63f0 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? 1 : 0);  /* 0x100d463f0 */
    *(uint64_t *)(frame + 0x434) = v8_63f0;  /* 0x100d463f4 */
    goto *(dispatch_101db1f88[v8_63f0]);  /* table 101db1f88, 64 entries; first: 0x100d4640c, 0x100d46bd8, 0x100d461fc, 0x100d46434, 0x100d464c0, 0x100d46454 ... */  /* 0x100d46408 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100d4640c */
    uint64_t v8_6414 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? 1 : 0);  /* 0x100d46414 */
    *(uint64_t *)(frame + 0x404) = v8_6414;  /* 0x100d46418 */
    goto *(dispatch_101db1f98[v8_6414]);  /* table 101db1f98, 64 entries; first: 0x100d461fc, 0x100d46434, 0x100d464c0, 0x100d46454, 0x100d46474, 0x100d464c0 ... */  /* 0x100d46430 */
    uint64_t v8_6438 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? 1 : 0);  /* 0x100d46438 */
    *(uint64_t *)(frame + 0x3f4) = v8_6438;  /* 0x100d4643c */
    /* 0x100d46448: movi d0, #0000000000000000 */
    goto *(dispatch_101db1fa8[v8_6438]);  /* table 101db1fa8, 64 entries; first: 0x100d464c0, 0x100d46454, 0x100d46474, 0x100d464c0, 0x100d464fc, 0x100d464b8 ... */  /* 0x100d46450 */
    uint64_t v8_645c = ((*(uint32_t *)(v28_62d8 + 0xd18)) == (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) ? 1 : 0);  /* 0x100d4645c */
    *(uint64_t *)(frame + 0x3e4) = v8_645c;  /* 0x100d46460 */
    goto *(dispatch_101db1fb8[v8_645c]);  /* table 101db1fb8, 64 entries; first: 0x100d46474, 0x100d464c0, 0x100d464fc, 0x100d464b8, 0x100d4653c, 0x100d465b8 ... */  /* 0x100d46470 */
    /* 0x100d46478: fadd s0, s9, s0 */
    /* 0x100d46484: fadd s0, s12, s0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x118) = *(uint32_t *)(v28_62d8 + 0xca4);  /* 0x100d4648c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x11c) = *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x11c);  /* 0x100d46494 */
    *(uint64_t *)(frame + 0x3c4) = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(v28_62d8 + 0xca4)) ? 1 : 0);  /* 0x100d464a0 */
    uint64_t v8_64a8 = dispatch_table_101db1fc8[((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(v28_62d8 + 0xca4)) ? 1 : 0)];  /* 0x100d464a8 */
    goto *(v8_64a8);  /* unresolved indirect jump */  /* 0x100d464b4 */
    goto L_100d46500;  /* 0x100d464bc */
L_100d464c0:;
    uint64_t v8_64c4 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0xc)) ? 1 : 0);  /* 0x100d464c4 */
    /* 0x100d464c8: fadd s0, s12, s0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x118) = *(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0xc);  /* 0x100d464d0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x11c) = *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x11c);  /* 0x100d464d8 */
    *(uint64_t *)(frame + 0x3c4) = v8_64c4;  /* 0x100d464e4 */
    goto *(dispatch_101db1fc8[v8_64c4]);  /* table 101db1fc8, 64 entries; first: 0x100d464fc, 0x100d464b8, 0x100d4653c, 0x100d465b8, 0x100d46568, 0x100d46558 ... */  /* 0x100d464f8 */
    /* 0x100d464fc: fmov s2, #1.00000000 */
L_100d46500:;
    *(uint64_t *)(v20_62c0) = *(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8);  /* 0x100d46500 */
    *(uint64_t *)(v20_62c0 + 0x8) = *(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8);  /* 0x100d46504 */
    *(uint64_t *)(v20_62c0 + 0x10) = *(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8);  /* 0x100d46504 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10) = 0;  /* 0x100d46508 */
    uint64_t t_651c = sub_100d482b4(*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) + 0x101d94000, v20_62c0, (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d4651c */
    uint64_t v8_6524 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 != (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8)) ? 0 : t_651c);  /* 0x100d46524 */
    *(uint64_t *)(frame + 0x3a4) = v8_6524;  /* 0x100d46528 */
    goto *(dispatch_101db1fd8[v8_6524]);  /* table 101db1fd8, 64 entries; first: 0x100d4653c, 0x100d465b8, 0x100d46568, 0x100d46558, 0x100d4658c, 0x100d46618 ... */  /* 0x100d46538 */
    uint64_t v8_6540 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8)) ? 1 : 0);  /* 0x100d46540 */
    *(uint64_t *)(frame + 0x384) = v8_6540;  /* 0x100d46544 */
    goto *(dispatch_101db1fe8[v8_6540]);  /* table 101db1fe8, 64 entries; first: 0x100d46568, 0x100d46558, 0x100d4658c, 0x100d46618, 0x100d4663c, 0x100d46774 ... */  /* 0x100d46554 */
    uint64_t t_6564 = sub_100df4fb8(*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) + 0x101d94000, *(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8), (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46564 */
    uint64_t t_6574 = sub_100df4be4(*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) + 0x101d94000, *(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8), (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46574 */
    *(uint64_t *)(frame + 0x364) = t_6574;  /* 0x100d46578 */
    goto *(dispatch_101db1ff8[t_6574]);  /* table 101db1ff8, 64 entries; first: 0x100d4658c, 0x100d46618, 0x100d4663c, 0x100d46774, 0x100d46790, 0x100d467a4 ... */  /* 0x100d46588 */
    uint64_t v8_6598 = (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 | (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8));  /* 0x100d46598 */
    /* 0x100d4659c: ccmn w8, #1, #0, ne */
    uint64_t v8_65a0 = ((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) == (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 ? 1 : 0);  /* 0x100d465a0 */
    *(uint64_t *)(frame + 0x2f4) = v8_65a0;  /* 0x100d465a4 */
    goto *(dispatch_101db2028[v8_65a0]);  /* table 101db2028, 64 entries; first: 0x100d46228, 0x100d4682c, 0x100d46860, 0x100d46854, 0x100d46a44, 0x100d468a0 ... */  /* 0x100d465b4 */
    *(uint64_t *)(v28_62d8 + 0x2570) = *(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8));  /* 0x100d465bc */
    uint64_t v0_65c4 = *(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8)) + 0x101d94000;  /* 0x100d465c4 */
    uint64_t t_65cc = sub_100df1b50(v0_65c4, *(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8)), (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d465cc */
    /* 0x100d465dc: movi d3, #0000000000000000 */
    /* 0x100d465e0: fadd s0, s0, s3 */
    /* 0x100d465e4: fadd s1, s1, s2 */
    *(uint64_t *)(t_65cc) = *(uint32_t *)(v28_62d8 + 0xca0);  /* 0x100d465ec */
    *(uint64_t *)(t_65cc + 0x8) = *(uint32_t *)(v28_62d8 + 0xca0);  /* 0x100d465ec */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d465f0 */
    uint64_t t_65f8 = sub_100dd69ec(t_65cc, *(uint32_t *)(v28_62d8 + 0xca0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d465f8 */
    *(uint64_t *)(frame + 0x384) = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d46604 */
    uint64_t v8_660c = dispatch_table_101db1fe8[((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0)];  /* 0x100d4660c */
    goto *(v8_660c);  /* unresolved indirect jump */  /* 0x100d46614 */
    uint64_t v8_661c = *(uint16_t *)((*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8)) + 0xda);  /* 0x100d4661c */
    *(uint64_t *)(frame + 0x354) = (v8_661c == (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d46628 */
    if ((v8_661c == (*(uint32_t *)(v28_62d8 + 0xca0)) ) goto L_100d46774;  /* 0x100d46638 */
    goto L_100d4663c;  /* 0x100d46638 */
    goto L_100d46800;  /* 0x100d46640 */
L_100d46644:;
    uint64_t v11_665c = ((*(uint8_t *)(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4))) < (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d4665c */
    *(uint64_t *)(frame + 0x4c4) = v11_665c;  /* 0x100d46660 */
    goto *(dispatch_101db1f28[v11_665c]);  /* table 101db1f28, 64 entries; first: 0x100d466b8, 0x100d46678, 0x100d466d8, 0x100d466f4, 0x100d46710, 0x100d46694 ... */  /* 0x100d46674 */
    uint64_t v10_667c = ((*(uint8_t *)(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4))) == (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d4667c */
    *(uint64_t *)(frame + 0x484) = v10_667c;  /* 0x100d46680 */
    goto *(dispatch_101db1f68[v10_667c]);  /* table 101db1f68, 64 entries; first: 0x100d46710, 0x100d46694, 0x100d46738, 0x100d46b9c, 0x100d4640c, 0x100d46bd8 ... */  /* 0x100d46690 */
    uint64_t v11_66a0 = ((*(uint8_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x1)) < (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d466a0 */
    *(uint64_t *)(frame + 0x4c4) = v11_66a0;  /* 0x100d466a4 */
    goto *(dispatch_101db1f28[v11_66a0]);  /* table 101db1f28, 64 entries; first: 0x100d466b8, 0x100d46678, 0x100d466d8, 0x100d466f4, 0x100d46710, 0x100d46694 ... */  /* 0x100d466b4 */
    uint64_t v11_66c0 = ((*(uint8_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x1)) < (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d466c0 */
    *(uint64_t *)(frame + 0x4b4) = v11_66c0;  /* 0x100d466c4 */
    goto *(dispatch_101db1f38[v11_66c0]);  /* table 101db1f38, 64 entries; first: 0x100d466d8, 0x100d466f4, 0x100d46710, 0x100d46694, 0x100d46710, 0x100d46694 ... */  /* 0x100d466d4 */
    uint64_t v10_66dc = ((*(uint8_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x1)) == (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d466dc */
    *(uint64_t *)(frame + 0x4a4) = v10_66dc;  /* 0x100d466e0 */
    goto *(dispatch_101db1f48[v10_66dc]);  /* table 101db1f48, 64 entries; first: 0x100d46710, 0x100d46694, 0x100d46710, 0x100d46694, 0x100d46710, 0x100d46694 ... */  /* 0x100d466f0 */
    *(uint64_t *)(frame + 0x494) = (dispatch_table_101db1f48[v10_66dc] == (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d466fc */
    if ((dispatch_table_101db1f48[v10_66dc] == (*(uint32_t *)(v28_62d8 + 0xca0)) ) goto L_100d46694;  /* 0x100d4670c */
    goto L_100d46710;  /* 0x100d4670c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x0;  /* 0x100d46720 */
    *(uint64_t *)(frame + 0x464) = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d46724 */
    uint64_t v10_672c = dispatch_table_101db1f78[((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0)];  /* 0x100d4672c */
    goto *(v10_672c);  /* unresolved indirect jump */  /* 0x100d46734 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (*(uint32_t *)(v28_62d8 + 0xca0));  /* 0x100d4673c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (*(uint32_t *)(v28_62d8 + 0xca0));  /* 0x100d4673c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d46740 */
    _sscanf(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), 0x101d94000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d46750 */
    *(uint64_t *)(frame + 0x434) = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == 0x0 ? 1 : 0);  /* 0x100d46760 */
    if (((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == 0x0 ) goto L_100d46bd8;  /* 0x100d46770 */
    goto L_100d4640c;  /* 0x100d46770 */
    uint64_t v8_6778 = ((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) == (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 ? 1 : 0);  /* 0x100d46778 */
    *(uint64_t *)(frame + 0x344) = v8_6778;  /* 0x100d4677c */
    goto *(dispatch_101db2018[v8_6778]);  /* table 101db2018, 64 entries; first: 0x100d46790, 0x100d467a4, 0x100d46228, 0x100d4682c, 0x100d46860, 0x100d46854 ... */  /* 0x100d4678c */
    uint64_t t_679c = sub_100d101e0((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d4679c */
    uint64_t t_67a0 = sub_100d18344(t_679c, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d467a0 */
    /* 0x100d467c0: fmov s0, #12.00000000 */
    /* 0x100d467c8: fmul s0, s1, s0 */
    uint64_t t_67cc = sub_100d853b4(t_67a0, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d467cc */
    uint64_t t_67e8 = sub_100d48da0(s8 + 0x101d94000, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), 0x700000 | ~ (a2 | ~ 0x1f890000), v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d467e8 */
L_100d46800:;
    uint64_t t_6800 = sub_100df420c(t_67e8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), 0x700000 | ~ (a2 | ~ 0x1f890000), v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46800 */
    /* 0x100d46810: ccmn w8, #1, #0, ne */
    uint64_t v8_6814 = ((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) == (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 ? 1 : 0);  /* 0x100d46814 */
    *(uint64_t *)(frame + 0x2f4) = v8_6814;  /* 0x100d46818 */
    goto *(dispatch_101db2028[v8_6814]);  /* table 101db2028, 64 entries; first: 0x100d46228, 0x100d4682c, 0x100d46860, 0x100d46854, 0x100d46a44, 0x100d468a0 ... */  /* 0x100d46828 */
    /* 0x100d46838: movi d0, #0000000000000000 */
    uint64_t t_683c = sub_100def72c(t_6800, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), 0x700000 | ~ (a2 | ~ 0x1f890000), v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d4683c */
    *(uint64_t *)(frame + 0x2e4) = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0);  /* 0x100d46840 */
    if (((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ) goto L_100d46854;  /* 0x100d46850 */
    goto L_100d46860;  /* 0x100d46850 */
    /* 0x100d4685c: fadd s10, s1, s0 */
    /* 0x100d46864: fadd s0, s12, s10 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x118) = *(uint32_t *)(0xda + 0xca4);  /* 0x100d4686c */
    uint64_t t_687c = sub_100d101e0((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint32_t *)(0xda + 0xca4), v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d4687c */
    *(uint64_t *)(frame + 0x2b4) = (t_63cc + t_67e8) - (t_67e8 & t_63cc) & ((*(uint32_t *)(v28_62d8 + 0xca0)) == (*(uint32_t *)(0xda + 0xca4)) ? 1 : 0);  /* 0x100d4688c */
    uint64_t v8_6894 = dispatch_table_101db2048[(t_63cc + t_67e8) - (t_67e8 & t_63cc) & ((*(uint32_t *)(v28_62d8 + 0xca0)) == (*(uint32_t *)(0xda + 0xca4)) ? 1 : 0)];  /* 0x100d46894 */
    goto *(v8_6894);  /* unresolved indirect jump */  /* 0x100d4689c */
    *(uint64_t *)(frame + 0x2a4) = 0 & (*(uint32_t *)(0xda + 0xca4));  /* 0x100d468a8 */
    goto *(dispatch_101db2058[0 & (*(uint32_t *)(0xda + 0xca4))]);  /* table 101db2058, 64 entries; first: 0x100d468c0, 0x100d469bc, 0x100d469e8, 0x100d46908, 0x100d46970, 0x100d46a0c ... */  /* 0x100d468bc */
    /* 0x100d468c8: scvtf v0.4s, v0.4s */
    /* 0x100d468d0: dup v1.4s, w8 */
    /* 0x100d468d4: fdiv v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0)) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d468d8 */
    /* 0x100d468e4: bics wzr, w8, w9 */
    *(uint64_t *)(frame + 0x284) = ((*(uint32_t *)(v28_62d8 + 0xca0)) == (*(uint32_t *)(0xda + 0xca4)) ? 1 : 0);  /* 0x100d468f4 */
    if (((*(uint32_t *)(v28_62d8 + 0xca0)) == (*(uint32_t *)(0xda + 0xca4)) ) goto L_100d46908;  /* 0x100d46904 */
    goto L_100d469e8;  /* 0x100d46904 */
    *(uint64_t *)(v28_62d8 + 0x2564) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8);  /* 0x100d46908 */
    *(uint64_t *)(v28_62d8 + 0x2568) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8);  /* 0x100d4690c */
    uint64_t t_6918 = sub_100d833a0(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0), *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46918 */
    *(uint64_t *)(v28_62d8 + 0x2560) = *(uint32_t *)(v28_62d8 + 0x255c);  /* 0x100d46920 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0));  /* 0x100d46930 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0));  /* 0x100d46934 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = 0;  /* 0x100d46938 */
    uint64_t t_693c = sub_100d83288((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d4693c */
    *(uint64_t *)(v28_62d8 + 0x256c) = t_693c;  /* 0x100d46940 */
    uint64_t v8_6958 = ((v11_5ef0 + (*(uint32_t *)(0xf6 + 0x8)) | ~ v11_5ef0) + (*(uint32_t *)(0xf6 + 0x8)) == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46958 */
    *(uint64_t *)(frame + 0x264) = v8_6958;  /* 0x100d4695c */
    goto *(dispatch_101db2078[v8_6958]);  /* table 101db2078, 64 entries; first: 0x100d46970, 0x100d46a0c, 0x100d46a44, 0x100d46994, 0x100d46a68, 0x100d46a64 ... */  /* 0x100d4696c */
    uint64_t v8_6974 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46974 */
    *(uint64_t *)(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8);  /* 0x100d46978 */
    *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8);  /* 0x100d46978 */
    *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8);  /* 0x100d4697c */
    *(uint64_t *)(frame + 0x244) = v8_6974;  /* 0x100d46980 */
    goto *(dispatch_101db2088[v8_6974]);  /* table 101db2088, 64 entries; first: 0x100d46a44, 0x100d46994, 0x100d46a68, 0x100d46a64, 0x100d46a98, 0x100d46aec ... */  /* 0x100d46990 */
    *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0xc) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0xc);  /* 0x100d46998 */
    uint64_t v8_69a4 = ((*(uint32_t *)(0xda + 0x255c)) == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0xc)) ? 1 : 0);  /* 0x100d469a4 */
    *(uint64_t *)(frame + 0x224) = v8_69a4;  /* 0x100d469a8 */
    goto *(dispatch_101db2098[v8_69a4]);  /* table 101db2098, 64 entries; first: 0x100d46a68, 0x100d46a64, 0x100d46a98, 0x100d46aec, 0x100d46aec, 0x100d46ad4 ... */  /* 0x100d469b8 */
    /* 0x100d469c4: bics wzr, w8, w9 */
    uint64_t v8_69c8 = ((*(uint32_t *)(0xda + 0x255c)) == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0xc)) ? 1 : 0);  /* 0x100d469c8 */
    *(uint64_t *)(frame + 0x284) = v8_69c8;  /* 0x100d469d4 */
    goto *(dispatch_101db2068[v8_69c8]);  /* table 101db2068, 64 entries; first: 0x100d469e8, 0x100d46908, 0x100d46970, 0x100d46a0c, 0x100d46a44, 0x100d46994 ... */  /* 0x100d469e4 */
    uint64_t v8_69f4 = ((v11_5ef0 + (*(uint32_t *)(0xf6 + 0x8)) | ~ v11_5ef0) + (*(uint32_t *)(0xf6 + 0x8)) == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d469f4 */
    *(uint64_t *)(frame + 0x264) = v8_69f4;  /* 0x100d469f8 */
    goto *(dispatch_101db2078[v8_69f4]);  /* table 101db2078, 64 entries; first: 0x100d46970, 0x100d46a0c, 0x100d46a44, 0x100d46994, 0x100d46a68, 0x100d46a64 ... */  /* 0x100d46a08 */
    uint64_t t_6a14 = sub_100d83328(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0), *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46a14 */
    uint64_t v8_6a24 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46a24 */
    *(uint64_t *)(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8);  /* 0x100d46a28 */
    *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8);  /* 0x100d46a28 */
    *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) = *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8);  /* 0x100d46a2c */
    *(uint64_t *)(frame + 0x244) = v8_6a24;  /* 0x100d46a30 */
    goto *(dispatch_101db2088[v8_6a24]);  /* table 101db2088, 64 entries; first: 0x100d46a44, 0x100d46994, 0x100d46a68, 0x100d46a64, 0x100d46a98, 0x100d46aec ... */  /* 0x100d46a40 */
    uint64_t v8_6a4c = ((*(uint32_t *)(0xda + 0x255c)) == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46a4c */
    *(uint64_t *)(frame + 0x224) = v8_6a4c;  /* 0x100d46a50 */
    goto *(dispatch_101db2098[v8_6a4c]);  /* table 101db2098, 64 entries; first: 0x100d46a68, 0x100d46a64, 0x100d46a98, 0x100d46aec, 0x100d46aec, 0x100d46ad4 ... */  /* 0x100d46a60 */
    *(uint64_t *)(v28_62d8 + 0x255c) = 0;  /* 0x100d46a64 */
    uint64_t t_6a68 = sub_100de2c30(t_6a14, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46a68 */
    uint64_t t_6a6c = sub_100deeac4(t_6a68, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46a6c */
    uint64_t v8_6a78 = (*(uint32_t *)(v28_62d8 + 0x1e48)) | (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8));  /* 0x100d46a78 */
    *(uint64_t *)(frame + 0x204) = (v8_6a78 == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46a84 */
    uint64_t v8_6a8c = dispatch_table_101db20a8[(v8_6a78 == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0)];  /* 0x100d46a8c */
    goto *(v8_6a8c);  /* unresolved indirect jump */  /* 0x100d46a94 */
    uint64_t v9_6aa0 = (*(uint32_t *)(v28_62d8 + 0x1e44)) | (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8));  /* 0x100d46aa0 */
    uint64_t v8_6aa8 = (*(uint32_t *)(v28_62d8 + 0x1e44)) + v9_6aa0 + (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8));  /* 0x100d46aa8 */
    uint64_t v9_6aac = (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 ^ (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8));  /* 0x100d46aac */
    uint64_t v8_6abc = ((v8_6aa8 | (v9_6aac & (*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0)) == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46abc */
    *(uint64_t *)(frame + 0x1f4) = v8_6abc;  /* 0x100d46ac0 */
    goto *(dispatch_101db20b8[v8_6abc]);  /* table 101db20b8, 64 entries; first: 0x100d46aec, 0x100d46ad4, 0x100d46aec, 0x100d46b6c, 0x100d46b98, 0x100d46c10 ... */  /* 0x100d46ad0 */
    uint64_t t_6ad4 = sub_100dfb1ac(t_6a6c, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46ad4 */
    *(uint64_t *)(frame + 0x1e4) = t_6ad4;  /* 0x100d46ad8 */
    goto *(dispatch_101db20c8[t_6ad4]);  /* table 101db20c8, 64 entries; first: 0x100d46aec, 0x100d46b6c, 0x100d46b98, 0x100d46c10, 0x100d46c54, 0x100d46d50 ... */  /* 0x100d46ae8 */
    uint64_t v8_6af0 = ((*(uint32_t *)(v28_62d8 + 0xca0)) == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46af0 */
    *(uint64_t *)(frame + 0x164) = v8_6af0;  /* 0x100d46af4 */
    goto *(dispatch_101db2108[v8_6af0]);  /* table 101db2108, 64 entries; first: 0x100d46b08, 0x100d46cc0, 0x100d46b28, 0x100d46cc0, 0x100d46cc0, 0x100d46b48 ... */  /* 0x100d46b04 */
    uint64_t v9_6b10 = ((*(uint32_t *)(v28_62d8 + 0x14d4)) == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46b10 */
    *(uint64_t *)(frame + 0x154) = v9_6b10;  /* 0x100d46b14 */
    goto *(dispatch_101db2118[v9_6b10]);  /* table 101db2118, 64 entries; first: 0x100d46b28, 0x100d46cc0, 0x100d46cc0, 0x100d46b48, 0x100d46d04, 0x100d46cdc ... */  /* 0x100d46b24 */
    *(uint64_t *)(frame + 0x144) = ((*(uint64_t *)(v28_62d8 + 0x14f8)) == (*(uint32_t *)(v28_62d8 + 0xca0)) ? 1 : 0);  /* 0x100d46b34 */
    if (((*(uint64_t *)(v28_62d8 + 0x14f8)) == (*(uint32_t *)(v28_62d8 + 0xca0)) ) goto L_100d46b48;  /* 0x100d46b44 */
    goto L_100d46cc0;  /* 0x100d46b44 */
    *(uint64_t *)(v28_62d8 + 0x1e40) = *(uint32_t *)(v28_62d8 + 0x14d4);  /* 0x100d46b48 */
    uint64_t v8_6b4c = (t_63cc + t_67e8) - (t_67e8 & t_63cc) & (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8));  /* 0x100d46b4c */
    *(uint64_t *)(frame + 0x124) = v8_6b4c;  /* 0x100d46b50 */
    uint64_t v9_6b5c = (t_63cc + t_67e8) - (t_67e8 & t_63cc) & (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8));  /* 0x100d46b5c */
    goto *(dispatch_101db2138[v9_6b5c]);  /* table 101db2138, 64 entries; first: 0x100d46d04, 0x100d46cdc, 0x100d46cfc, 0x100d46d04, 0x100d47b34, 0x100d470bc ... */  /* 0x100d46b68 */
    uint64_t t_6b78 = sub_100dfb52c(*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8) + 0x101d94000, *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46b78 */
    *(uint64_t *)(frame + 0x1d4) = (t_6b78 != (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46b84 */
    uint64_t v8_6b8c = dispatch_table_101db20d8[(t_6b78 != (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0)];  /* 0x100d46b8c */
    goto *(v8_6b8c);  /* unresolved indirect jump */  /* 0x100d46b94 */
    goto L_100d46c28;  /* 0x100d46b98 */
L_100d46b9c:;
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = v9_6b5c;  /* 0x100d46ba0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x18) = (t_6b78 != (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46ba0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d46ba4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = v8_6b8c;  /* 0x100d46ba4 */
    _sscanf(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8) + 0x101d94000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d46bb4 */
    uint64_t v8_6bc0 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46bc0 */
    *(uint64_t *)(frame + 0x434) = v8_6bc0;  /* 0x100d46bc4 */
    goto *(dispatch_101db1f88[v8_6bc0]);  /* table 101db1f88, 64 entries; first: 0x100d4640c, 0x100d46bd8, 0x100d461fc, 0x100d46434, 0x100d464c0, 0x100d46454 ... */  /* 0x100d46bd4 */
    uint64_t t_6be4 = sub_100df4fb8(*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8) + 0x101d94000, *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46be4 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100d46be8 */
    uint64_t v8_6bf0 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46bf0 */
    *(uint64_t *)(frame + 0x404) = v8_6bf0;  /* 0x100d46bf4 */
    goto *(dispatch_101db1f98[v8_6bf0]);  /* table 101db1f98, 64 entries; first: 0x100d461fc, 0x100d46434, 0x100d464c0, 0x100d46454, 0x100d46474, 0x100d464c0 ... */  /* 0x100d46c0c */
    *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) = *(uint32_t *)((*(uint64_t *)(t_6be4)) + 0x8);  /* 0x100d46c1c */
    *(uint64_t *)(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) = *(uint64_t *)(*(uint64_t *)(t_6be4));  /* 0x100d46c20 */
L_100d46c28:;
    uint64_t t_6c34 = sub_100dfb52c(*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8) + 0x101d94000, *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46c34 */
    *(uint64_t *)(frame + 0x1b4) = (t_6c34 == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46c40 */
    uint64_t v8_6c48 = dispatch_table_101db20e8[(t_6c34 == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0)];  /* 0x100d46c48 */
    goto *(v8_6c48);  /* unresolved indirect jump */  /* 0x100d46c50 */
    _memcpy(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint64_t *)(t_6c34), (0x3 cinc eq) << (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)));  /* 0x100d46c64 */
    uint64_t v8_6c74 = ((v11_5ef0 ^ (*(uint32_t *)(0xf6 + 0x8))) & v11_5ef0 == (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 0 : *(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8));  /* 0x100d46c74 */
    *(uint64_t *)(frame + 0x194) = v8_6c74;  /* 0x100d46c78 */
    goto *(dispatch_101db20f8[v8_6c74]);  /* table 101db20f8, 64 entries; first: 0x100d46ca0, 0x100d46c8c, 0x100d46b08, 0x100d46cc0, 0x100d46b28, 0x100d46cc0 ... */  /* 0x100d46c88 */
    uint64_t t_6c9c = sub_100d83328(*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4), *(uint64_t *)(t_6c34), 0xf6, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46c9c */
    uint64_t t_6ca0 = sub_100dfc190(t_6c9c, *(uint64_t *)(t_6c34), 0xf6, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46ca0 */
    uint64_t v8_6ca8 = ((*(uint32_t *)(v28_62d8 + 0xca0)) == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8)) ? 1 : 0);  /* 0x100d46ca8 */
    *(uint64_t *)(frame + 0x164) = v8_6ca8;  /* 0x100d46cac */
    goto *(dispatch_101db2108[v8_6ca8]);  /* table 101db2108, 64 entries; first: 0x100d46b08, 0x100d46cc0, 0x100d46b28, 0x100d46cc0, 0x100d46cc0, 0x100d46b48 ... */  /* 0x100d46cbc */
    uint64_t v8_6cc0 = (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) & (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8));  /* 0x100d46cc0 */
    *(uint64_t *)(frame + 0x124) = v8_6cc0;  /* 0x100d46cc4 */
    uint64_t v9_6ccc = (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) & (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8));  /* 0x100d46ccc */
    goto *(dispatch_101db2138[v9_6ccc]);  /* table 101db2138, 64 entries; first: 0x100d46d04, 0x100d46cdc, 0x100d46cfc, 0x100d46d04, 0x100d47b34, 0x100d470bc ... */  /* 0x100d46cd8 */
    uint64_t v8_6ce4 = ((*(uint32_t *)(v28_62d8 + 0x1e40)) == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8)) ? 1 : 0);  /* 0x100d46ce4 */
    *(uint64_t *)(frame + 0x114) = v8_6ce4;  /* 0x100d46ce8 */
    goto *(dispatch_101db2148[v8_6ce4]);  /* table 101db2148, 64 entries; first: 0x100d46cfc, 0x100d46d04, 0x100d47b34, 0x100d470bc, 0x100d48040, 0x100d47ba8 ... */  /* 0x100d46cf8 */
    uint64_t t_6cfc = sub_100d9e690(*(uint32_t *)(v28_62d8 + 0x1e40), *(uint64_t *)(t_6c34), 0xf6, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46cfc */
L_100d46d04:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d46d70;  /* 0x100d46d18 */
L_100d46d1c:;
    uint64_t v0_6d1c = (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) & (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8));  /* 0x100d46d1c */
    return v0_6d1c;  /* 0x100d46d4c */
    uint64_t v8_6d58 = ((v11_5ef0 ^ (*(uint32_t *)(0xf6 + 0x8))) & v11_5ef0 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8)) ? 0 : (t_6b78 != (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0));  /* 0x100d46d58 */
    *(uint64_t *)(frame + 0x194) = v8_6d58;  /* 0x100d46d5c */
    goto *(dispatch_101db20f8[v8_6d58]);  /* table 101db20f8, 64 entries; first: 0x100d46ca0, 0x100d46c8c, 0x100d46b08, 0x100d46cc0, 0x100d46b28, 0x100d46cc0 ... */  /* 0x100d46d6c */
L_100d46d70:;
    ___stack_chk_fail(v0_6d1c, *(uint64_t *)(t_6c34), 0xf6);  /* 0x100d46d70 */
    uint64_t t_6d74 = sub_1017feef4(0, *(uint64_t *)(t_6c34), 0xf6, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46d74 */
    uint64_t t_6d78 = sub_1017ff668(t_6d74, *(uint64_t *)(t_6c34), 0xf6, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46d78 */
    uint64_t t_6d7c = sub_1017ffd78(t_6d78, *(uint64_t *)(t_6c34), 0xf6, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46d7c */
L_100d46d80:;
    uint64_t v25_6d84 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8)) ? 1 : 0);  /* 0x100d46d84 */
    uint64_t v24_6d88 = (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8));  /* 0x100d46d88 */
    /* 0x100d46d8c: ucvtf s1, w24 */
    /* 0x100d46d90: fmul s1, s13, s1 */
    /* 0x100d46d94: fdiv s1, s1, s14 */
    /* 0x100d46d98: fcvtzs s1, s1 */
    /* 0x100d46d9c: scvtf s15, s1 */
    /* 0x100d46da0: fsub s0, s15, s0 */
    /* 0x100d46da4: fmaxnm s0, s0, s11 */
    uint64_t t_6da8 = sub_100d853b4(t_6d7c, *(uint64_t *)(t_6c34), 0xf6, v28_62d8 + s8, v28_62d8, *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46da8 */
    uint64_t v0_6db4 = *(uint64_t *)((*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) + 0x101932000) + *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46db4 */
    *(uint64_t *)(frame + 0x584) = v25_6d84;  /* 0x100d46db8 */
    goto *(dispatch_101db1ec8[v25_6d84]);  /* table 101db1ec8, 64 entries; first: 0x100d46dcc, 0x100d46e50, 0x100d46e30, 0x100d46ea4, 0x100d46ed4, 0x100d461cc ... */  /* 0x100d46dc8 */
    uint64_t v8_6dd4 = (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8) + 0x101932000) + (*(uint32_t *)(v28_62d8 + 0xca0));  /* 0x100d46dd4 */
    *(uint64_t *)(v28_62d8 + s8) = 0;  /* 0x100d46de8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)) + 0x8);  /* 0x100d46dec */
    uint64_t t_6e00 = sub_100d25c40(v0_6db4, 0x3b808081, (*(uint64_t *)(frame + 0xd8)) + (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)), v28_62d8 + s8, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(v8_6dd4 + *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4)));  /* 0x100d46e00 */
    *(uint64_t *)(frame + 0xe8) = 0 | (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) | t_6e00;  /* 0x100d46e10 */
    *(uint64_t *)(frame + 0x554) = (v28_62d8 == 0x3b808081 ? 1 : 0);  /* 0x100d46e1c */
    if ((v28_62d8 == 0x3b808081 ) goto L_100d46ea4;  /* 0x100d46e2c */
    goto L_100d46e30;  /* 0x100d46e2c */
    *(uint64_t *)(frame + 0x534) = (v24_6d88 == (0x3 cinc eq) ? 1 : 0);  /* 0x100d46e3c */
    if ((v24_6d88 == (0x3 cinc eq) ) goto L_100d461cc;  /* 0x100d46e4c */
    goto L_100d46ed4;  /* 0x100d46e4c */
    uint64_t v5_6e5c = *(uint64_t *)((*(uint32_t *)(v28_62d8 + 0xca0) + 0x13d13a081) + *(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46e5c */
    uint64_t v2_6e64 = (*(uint32_t *)(v28_62d8 + 0xca0) + 0x13d13a081) + (*(uint32_t *)((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 + 0xca4));  /* 0x100d46e64 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100d46e68 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = (t_6b78 != (*(uint32_t *)(((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff | v11_5ef0 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46e70 */
    /* 0x100d46e74: fmov s0, #1.00000000 */
    uint64_t t_6e80 = sub_100d25c40(t_6e00, 0x3b808081, v2_6e64, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10, v5_6e5c);  /* 0x100d46e80 */
    *(uint64_t *)(frame + 0x554) = (v28_62d8 == 0x3b808081 ? 1 : 0);  /* 0x100d46e90 */
    if ((v28_62d8 == 0x3b808081 ) goto L_100d46ea4;  /* 0x100d46ea0 */
    goto L_100d46e30;  /* 0x100d46ea0 */
    uint64_t t_6eb0 = sub_100df4fb8(0x13d59c081, 0x3b808081, v2_6e64, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10, v5_6e5c);  /* 0x100d46eb0 */
    *(uint64_t *)(frame + 0x534) = (v24_6d88 == (0x3 cinc eq) ? 1 : 0);  /* 0x100d46ec0 */
    if ((v24_6d88 == (0x3 cinc eq) ) goto L_100d461cc;  /* 0x100d46ed0 */
    goto L_100d46ed4;  /* 0x100d46ed0 */
    *(uint64_t *)(frame + 0x5a4) = (v24_6d88 == 0x3b808081 ? 1 : 0);  /* 0x100d46edc */
    /* 0x100d46ee8: fmov s0, s15 */
    if ((v24_6d88 == 0x3b808081 ) goto L_100d46d80;  /* 0x100d46ef4 */
    goto L_100d46ef8;  /* 0x100d46ef4 */
    /* 0x100d46f00: movi d0, #0000000000000000 */
    uint64_t t_6f04 = sub_100def72c(t_6eb0, 0x3b808081, v2_6e64, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10, v5_6e5c);  /* 0x100d46f04 */
    /* 0x100d46f08: fmov s0, s15 */
    goto L_100d46d80;  /* 0x100d46f10 */
}

// ---- 0x100d46f14..0x100d4807c (1114 insns) ----
uint64_t sub_100d46f14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_7bb4;
    uint64_t t_7bec;
    uint64_t t_7c60;
    uint64_t t_7c94;
    uint64_t t_7cb4;
    uint64_t t_7ce8;
    uint64_t t_7d04;
    uint64_t t_7d30;
    uint64_t t_7d44;
    uint64_t t_7d64;
    uint64_t t_7d88;
    uint64_t t_7d98;
    uint64_t t_7e9c;
    uint64_t t_7eb8;
    uint64_t t_7ed4;
    uint64_t t_7efc;
    uint64_t t_7f18;
    uint64_t t_7f34;
    uint64_t t_7f58;
    uint64_t t_7f74;
    uint64_t t_7fac;
    uint64_t t_7ff0;
    uint64_t t_800c;
    uint64_t t_8028;
    uint64_t t_802c;
    uint64_t t_8038;
    uint64_t t_803c;
    uint64_t v21_7cc4;
    uint64_t v23_7c74;
    uint64_t v8_7c4c;
    uint64_t v8_7cbc;
L_100d46f14:;
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x100d46f40 */
    *(uint64_t *)(frame + 0x1e0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d46f50 */
    *(uint64_t *)(frame + 0x1d8) = 0x101db2158;  /* 0x100d46f68 */
    *(uint64_t *)(frame + 0x1d4) = ((*(uint32_t *)(0x1020813c4)) == 0x0 ? 1 : 0);  /* 0x100d46f78 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d9f420;  /* 0x100d46f8c */
    *(uint64_t *)(frame + 0x1c4) = 0xc8e;  /* 0x100d46f94 */
    *(uint64_t *)(frame + 0x1b8) = 0x101db2168;  /* 0x100d46fa0 */
    *(uint64_t *)(frame + 0x1a8) = 0x101db2178;  /* 0x100d46fac */
    *(uint64_t *)(frame + 0x198) = 0x101db2188;  /* 0x100d46fb8 */
    *(uint64_t *)(frame + 0x188) = 0x101db2198;  /* 0x100d46fc4 */
    *(uint64_t *)(frame + 0x178) = 0x101db21a8;  /* 0x100d46fd0 */
    *(uint64_t *)(frame + 0x168) = 0x101d9f420;  /* 0x100d46fd4 */
    *(uint64_t *)(frame + 0x164) = 0xc94;  /* 0x100d46fdc */
    *(uint64_t *)(frame + 0x158) = 0x101d9f420;  /* 0x100d46fe0 */
    *(uint64_t *)(frame + 0x154) = 0xc95;  /* 0x100d46fe8 */
    *(uint64_t *)(frame + 0x148) = 0x101db21b8;  /* 0x100d46ff4 */
    *(uint64_t *)(frame + 0x138) = 0x101d9f420;  /* 0x100d46ff8 */
    *(uint64_t *)(frame + 0x134) = 0xc97;  /* 0x100d47000 */
    *(uint64_t *)(frame + 0x128) = 0x101db21c8;  /* 0x100d4700c */
    *(uint64_t *)(frame + 0x118) = 0x101db21d8;  /* 0x100d47018 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d4701c */
    *(uint64_t *)(frame + 0x104) = 0xc9b;  /* 0x100d47024 */
    *(uint64_t *)(frame + 0xf8) = 0x101d9f420;  /* 0x100d47028 */
    *(uint64_t *)(frame + 0xf4) = 0xc9b;  /* 0x100d4702c */
    *(uint64_t *)(frame + 0xe8) = 0x101db21e8;  /* 0x100d47038 */
    *(uint64_t *)(frame + 0xd8) = 0x101d9f420;  /* 0x100d4703c */
    *(uint64_t *)(frame + 0xd4) = 0xc9d;  /* 0x100d47044 */
    *(uint64_t *)(frame + 0xc8) = 0x101db21f8;  /* 0x100d47050 */
    *(uint64_t *)(frame + 0xb8) = 0x101d9f420;  /* 0x100d47054 */
    *(uint64_t *)(frame + 0xb4) = 0xc9f;  /* 0x100d4705c */
    *(uint64_t *)(frame + 0xa8) = 0x101db2208;  /* 0x100d47068 */
    *(uint64_t *)(frame + 0x98) = 0x101d9f420;  /* 0x100d4706c */
    *(uint64_t *)(frame + 0x94) = 0xca1;  /* 0x100d47074 */
    *(uint64_t *)(frame + 0x88) = 0x101db2218;  /* 0x100d47080 */
    *(uint64_t *)(frame + 0x78) = 0x101db2228;  /* 0x100d4708c */
    *(uint64_t *)(frame + 0x68) = 0x101d9f420;  /* 0x100d47090 */
    *(uint64_t *)(frame + 0x64) = 0xca4;  /* 0x100d47098 */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d4709c */
    *(uint64_t *)(frame + 0x54) = 0xca5;  /* 0x100d470a4 */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d470a8 */
    *(uint64_t *)(frame + 0x44) = 0xca6;  /* 0x100d470b0 */
    if (((*(uint32_t *)(0x1020813c4)) == 0x0 ) goto L_100d470bc;  /* 0x100d470b8 */
    goto L_100d47b34;  /* 0x100d470b8 */
    *(uint8_t *)(0x101d94d26) = 0x28;  /* 0x100d470d8 */
    *(uint8_t *)(0x101d94d26 + 0x1) = 0x25;  /* 0x100d470e8 */
    *(uint8_t *)(0x101d94d26 + 0x2) = (0x46 & ~ 0x4f) | 0x9 ^ 0x6d;  /* 0x100d4710c */
    *(uint8_t *)(0x101d94d26 + 0x3) = 0x2c;  /* 0x100d4711c */
    *(uint8_t *)(0x101d94d26 + 0x4) = (0x2d & ~ 0x8) | 0x0;  /* 0x100d47138 */
    *(uint8_t *)(0x101d94d26 + 0x5) = 0x7e;  /* 0x100d47150 */
    *(uint8_t *)(0x101d94d26 + 0x6) = 0x2c;  /* 0x100d4715c */
    *(uint8_t *)(0x101d94d26 + 0x7) = 0xffffff25;  /* 0x100d47168 */
    *(uint8_t *)(0x101d94d26 + 0x8) = 0x64;  /* 0x100d47174 */
    *(uint8_t *)(0x101d94d26 + 0x9) = 0x2c;  /* 0x100d47180 */
    *(uint8_t *)(0x101d94d26 + 0xa) = 0x25;  /* 0x100d47190 */
    *(uint8_t *)(0x101d94d26 + 0xb) = 0x64;  /* 0x100d4719c */
    *(uint8_t *)(0x101d94d26 + 0xc) = 0x7f;  /* 0x100d471b4 */
    *(uint8_t *)(0x101d94d26 + 0xd) = (0xbe & ~ 0xbe) | 0x0;  /* 0x100d471d0 */
    *(uint8_t *)(0x101d94d04) = (0x29 & ~ 0x6a) | 0x42;  /* 0x100d471fc */
    *(uint8_t *)(0x101d94d04 + 0x1) = 0x6f;  /* 0x100d4720c */
    *(uint8_t *)(0x101d94d04 + 0x2) = (0xa0 & ~ 0x90) | 0x10 ^ 0x40;  /* 0x100d4722c */
    *(uint8_t *)(0x101d94d04 + 0x3) = 0x66666679;  /* 0x100d47238 */
    *(uint8_t *)(0x101d94d04 + 0x4) = 0x20;  /* 0x100d47248 */
    *(uint8_t *)(0x101d94d04 + 0x5) = 0x61;  /* 0x100d47258 */
    *(uint8_t *)(0x101d94d04 + 0x6) = 0x7f;  /* 0x100d47270 */
    *(uint8_t *)(0x101d94d04 + 0x7) = (0xed & ~ 0xc3) | 0x2;  /* 0x100d4728c */
    *(uint8_t *)(0x101d94d04 + 0x8) = (0x4c & ~ 0x8f) | 0x83 ^ 0xed;  /* 0x100d472b0 */
    *(uint8_t *)(0x101d94d04 + 0x9) = 0x0;  /* 0x100d472c0 */
    *(uint8_t *)(0x101d94cf6) = 0x48;  /* 0x100d472dc */
    *(uint8_t *)(0x101d94cf6 + 0x1) = (0x69 & ~ 0x33) | 0x12 ^ 0x9;  /* 0x100d47300 */
    *(uint8_t *)(0x101d94cf6 + 0x2) = 0x56;  /* 0x100d4730c */
    *(uint8_t *)(0x101d94cf6 + 0x3) = 0x99999900;  /* 0x100d47320 */
    *(uint8_t *)(0x101d94cb0) = 0x23;  /* 0x100d47338 */
    *(uint8_t *)(0x101d94cb0 + 0x1) = (0xd5 & ~ 0xf0) | 0x20;  /* 0x100d47354 */
    *(uint8_t *)(0x101d94cb0 + 0x2) = (0x91 | ~ 0x5e) & 0x7e;  /* 0x100d47370 */
    *(uint8_t *)(0x101d94cb0 + 0x3) = (0xf5 | ~ 0x38) & 0x3a;  /* 0x100d47388 */
    *(uint8_t *)(0x101d94cb0 + 0x4) = 0x58;  /* 0x100d47394 */
    *(uint8_t *)(0x101d94cb0 + 0x5) = 0x25;  /* 0x100d473a4 */
    *(uint8_t *)(0x101d94cb0 + 0x6) = (0x73 & ~ 0x73) | 0x0 ^ 0x30;  /* 0x100d473c4 */
    *(uint8_t *)(0x101d94cb0 + 0x7) = 0x32;  /* 0x100d473d4 */
    *(uint8_t *)(0x101d94cb0 + 0x8) = 0xffffff58;  /* 0x100d473e0 */
    *(uint8_t *)(0x101d94cb0 + 0x9) = 0x25;  /* 0x100d473f0 */
    *(uint8_t *)(0x101d94cb0 + 0xa) = 0x30;  /* 0x100d47400 */
    *(uint8_t *)(0x101d94cb0 + 0xb) = (0xae & ~ 0x9c) | 0x10;  /* 0x100d4741c */
    *(uint8_t *)(0x101d94cb0 + 0xc) = 0x58;  /* 0x100d47428 */
    *(uint8_t *)(0x101d94cb0 + 0xd) = (0xc4 & ~ 0x81) | 0x1 ^ 0x45;  /* 0x100d4744c */
    *(uint8_t *)(0x101d94cee) = (0x2e & ~ 0xba) | 0x90 ^ 0xdc;  /* 0x100d47480 */
    *(uint8_t *)(0x101d94cee + 0x1) = 0xffffffffffffffe5;  /* 0x100d47494 */
    *(uint8_t *)(0x101d94cee + 0x2) = 0x7c;  /* 0x100d474ac */
    *(uint8_t *)(0x101d94cee + 0x3) = 0xffffff00;  /* 0x100d474b8 */
    *(uint8_t *)(0x101d94d13) = (0xb3 & ~ 0xf0) | 0x40;  /* 0x100d474dc */
    *(uint8_t *)(0x101d94d13 + 0x1) = 0x10 | (0x85 & ~ 0x15);  /* 0x100d474f8 */
    *(uint8_t *)(0x101d94d13 + 0x2) = 0x70;  /* 0x100d47504 */
    *(uint8_t *)(0x101d94d13 + 0x3) = 0x79;  /* 0x100d47514 */
    *(uint8_t *)(0x101d94d13 + 0x4) = (0x95 & ~ 0x54) | 0x40 ^ 0xffffffc1;  /* 0x100d47534 */
    *(uint8_t *)(0x101d94cd7) = 0x30;  /* 0x100d47554 */
    *(uint8_t *)(0x101d94cd7 + 0x1) = 0x2e;  /* 0x100d47560 */
    *(uint8_t *)(0x101d94cd7 + 0x2) = 0x30;  /* 0x100d47570 */
    *(uint8_t *)(0x101d94cd7 + 0x3) = 0x30;  /* 0x100d4757c */
    *(uint8_t *)(0x101d94cd7 + 0x4) = 0x2e;  /* 0x100d47588 */
    *(uint8_t *)(0x101d94cd7 + 0x5) = 0x2e;  /* 0x100d47594 */
    *(uint8_t *)(0x101d94cd7 + 0x6) = 0xfffffffffffffff1;  /* 0x100d475a8 */
    *(uint8_t *)(0x101d94cd7 + 0x7) = 0x2e;  /* 0x100d475b8 */
    *(uint8_t *)(0x101d94cd7 + 0x8) = 0x99999930;  /* 0x100d475c4 */
    *(uint8_t *)(0x101d94cd7 + 0x9) = 0x74;  /* 0x100d475d8 */
    *(uint8_t *)(0x101d94cd7 + 0xa) = 0x39;  /* 0x100d475f0 */
    *(uint8_t *)(0x101d94cc5) = 0xaaaaaa30;  /* 0x100d4760c */
    *(uint8_t *)(0x101d94cc5 + 0x1) = 0x5555552e;  /* 0x100d47618 */
    *(uint8_t *)(0x101d94cc5 + 0x2) = 0x2e;  /* 0x100d47624 */
    *(uint8_t *)(0x101d94cc5 + 0x3) = 0x76;  /* 0x100d4763c */
    *(uint8_t *)(0x101d94cc5 + 0x4) = 0xca | (0x35 & ~ 0xff);  /* 0x100d4765c */
    *(uint8_t *)(0x101d94cc5 + 0x5) = 0x53;  /* 0x100d47674 */
    *(uint8_t *)(0x101d94cc5 + 0x6) = 0x0;  /* 0x100d47684 */
    *(uint8_t *)(0x101d94ce6) = 0x7e;  /* 0x100d476a8 */
    *(uint8_t *)(0x101d94ce6 + 0x1) = 0x47;  /* 0x100d476b8 */
    *(uint8_t *)(0x101d94ce6 + 0x2) = 0x6a;  /* 0x100d476cc */
    *(uint8_t *)(0x101d94ce6 + 0x3) = 0x7b;  /* 0x100d476e0 */
    *(uint8_t *)(0x101d94d60) = 0x6d;  /* 0x100d47708 */
    *(uint8_t *)(0x101d94d60 + 0x1) = 0x2f;  /* 0x100d47720 */
    *(uint8_t *)(0x101d94d60 + 0x2) = (0x4f | ~ 0x9e) & 0xbe;  /* 0x100d47738 */
    *(uint8_t *)(0x101d94d60 + 0x3) = 0x33;  /* 0x100d47744 */
    *(uint8_t *)(0x101d94d60 + 0x4) = 0x66;  /* 0x100d47754 */
    *(uint8_t *)(0x101d94d60 + 0x5) = 0x66;  /* 0x100d47760 */
    *(uint8_t *)(0x101d94d60 + 0x6) = 0x2c;  /* 0x100d47770 */
    *(uint8_t *)(0x101d94d60 + 0x7) = 0x2;  /* 0x100d47788 */
    *(uint8_t *)(0x101d94d60 + 0x8) = (0x9e & ~ 0xbb) | 0x21;  /* 0x100d477a4 */
    *(uint8_t *)(0x101d94d60 + 0x9) = 0x2e;  /* 0x100d477b0 */
    *(uint8_t *)(0x101d94d60 + 0xa) = 0xdddddd33;  /* 0x100d477bc */
    *(uint8_t *)(0x101d94d60 + 0xb) = 0x66;  /* 0x100d477cc */
    *(uint8_t *)(0x101d94d60 + 0xc) = 0x66;  /* 0x100d477d8 */
    *(uint8_t *)(0x101d94d60 + 0xd) = 0x2c;  /* 0x100d477e4 */
    *(uint8_t *)(0x101d94d60 + 0xe) = 0xffffff20;  /* 0x100d477f0 */
    *(uint8_t *)(0x101d94d60 + 0xf) = (0x7b & ~ 0x5e) | 0x4;  /* 0x100d4780c */
    *(uint8_t *)(0x101d94d60 + 0x10) = 0x2e;  /* 0x100d4781c */
    *(uint8_t *)(0x101d94d60 + 0x11) = 0x33;  /* 0x100d47828 */
    *(uint8_t *)(0x101d94d60 + 0x12) = (0x2e & ~ 0x5) | 0x1 ^ 0x4d;  /* 0x100d47844 */
    *(uint8_t *)(0x101d94d60 + 0x13) = (0x28 & ~ 0x4e) | 0x46;  /* 0x100d4785c */
    *(uint8_t *)(0x101d94d60 + 0x14) = 0x2c;  /* 0x100d4786c */
    *(uint8_t *)(0x101d94d60 + 0x15) = 0x20;  /* 0x100d4787c */
    *(uint8_t *)(0x101d94d60 + 0x16) = 0x25;  /* 0x100d47888 */
    *(uint8_t *)(0x101d94d60 + 0x17) = (0xb2 & ~ 0x7) | 0x5 ^ 0x9b;  /* 0x100d478a8 */
    *(uint8_t *)(0x101d94d60 + 0x18) = 0x33;  /* 0x100d478b4 */
    *(uint8_t *)(0x101d94d60 + 0x19) = 0x66;  /* 0x100d478c0 */
    *(uint8_t *)(0x101d94d60 + 0x1a) = (0x92 & ~ 0x76) | 0x64 ^ 0x82;  /* 0x100d478e0 */
    *(uint8_t *)(0x101d94d60 + 0x1b) = 0xffffff29;  /* 0x100d478ec */
    *(uint8_t *)(0x101d94d60 + 0x1c) = 0x0;  /* 0x100d478f8 */
    *(uint8_t *)(0x101d94c9a) = 0x3;  /* 0x100d47924 */
    *(uint8_t *)(0x101d94c9a + 0x1) = 0x6f;  /* 0x100d47938 */
    *(uint8_t *)(0x101d94c9a + 0x2) = (0x9c & ~ 0xe2) | 0x62 ^ 0x10;  /* 0x100d47958 */
    *(uint8_t *)(0x101d94c9a + 0x3) = 0xdb & (0xaf | ~ 0xdb);  /* 0x100d47974 */
    /* 0x100d47984: bfxil w7, w5, #0, #6 */
    *(uint8_t *)(0x101d94c9a + 0x4) = (0xc0 & ~ 0x1b) ^ 0xbe;  /* 0x100d4798c */
    *(uint8_t *)(0x101d94c9a + 0x5) = (0x41 & ~ 0x90) | 0x90 ^ 0xa9;  /* 0x100d479a8 */
    *(uint8_t *)(0x101d94c9a + 0x6) = 0x74;  /* 0x100d479b4 */
    *(uint8_t *)(0x101d94c9a + 0x7) = (0x13 & ~ 0x13) | 0x0;  /* 0x100d479d0 */
    *(uint8_t *)(0x101d94c80) = (0x4e | ~ 0x92) & 0xb3;  /* 0x100d479f8 */
    *(uint8_t *)(0x101d94c80 + 0x1) = 0x2d;  /* 0x100d47a0c */
    *(uint8_t *)(0x101d94c80 + 0x2) = 0x30;  /* 0x100d47a20 */
    *(uint8_t *)(0x101d94c80 + 0x3) = 0x32;  /* 0x100d47a2c */
    *(uint8_t *)(0x101d94c80 + 0x4) = 0x26 | (0xd1 & ~ 0x76);  /* 0x100d47a44 */
    *(uint8_t *)(0x101d94c80 + 0x5) = 0x25;  /* 0x100d47a50 */
    *(uint8_t *)(0x101d94c80 + 0x6) = (0x8e | ~ 0x41) & 0x71;  /* 0x100d47a6c */
    *(uint8_t *)(0x101d94c80 + 0x7) = 0x32;  /* 0x100d47a7c */
    *(uint8_t *)(0x101d94c80 + 0x8) = 0xffffff58;  /* 0x100d47a88 */
    *(uint8_t *)(0x101d94c80 + 0x9) = 0xffffffffffffffef;  /* 0x100d47a9c */
    *(uint8_t *)(0x101d94c80 + 0xa) = 0xef & (0x9b | ~ 0xab);  /* 0x100d47ab4 */
    *(uint8_t *)(0x101d94c80 + 0xb) = 0x32;  /* 0x100d47ac4 */
    *(uint8_t *)(0x101d94c80 + 0xc) = 0x58;  /* 0x100d47ad0 */
    *(uint8_t *)(0x101d94c80 + 0xd) = 0x25;  /* 0x100d47ae4 */
    *(uint8_t *)(0x101d94c80 + 0xe) = 0xcb | (0x24 & ~ 0xeb);  /* 0x100d47b04 */
    *(uint8_t *)(0x101d94c80 + 0xf) = 0x32;  /* 0x100d47b20 */
    *(uint8_t *)(0x101d94c80 + 0x10) = 0x58;  /* 0x100d47b24 */
    *(uint8_t *)(0x101d94c80 + 0x11) = 0x55;  /* 0x100d47b30 */
    *(uint64_t *)(0x1020813c4) = 0x1;  /* 0x100d47b38 */
    *(uint64_t *)(frame + 0x30) = (frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d47b68 */
    *(uint64_t *)(frame + 0x1b4) = ((*(uint32_t *)(0x1020813c4)) == 0x0 ? 1 : 0) csinc 0;  /* 0x100d47b94 */
    goto *(dispatch_101db2168[((*(uint32_t *)(0x1020813c4)) == 0x0 ? 1 : 0) csinc 0]);  /* table 101db2168, 64 entries; first: 0x100d48040, 0x100d47ba8, 0x100d48040, 0x100d47bcc, 0x100d47c0c, 0x100d47c38 ... */  /* 0x100d47ba4 */
    uint64_t t_7bb4 = sub_100df4be4(0x101d94c9a, 0x0, 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47bb4 */
    *(uint64_t *)(frame + 0x1a4) = t_7bb4;  /* 0x100d47bb8 */
    goto *(dispatch_101db2178[t_7bb4]);  /* table 101db2178, 64 entries; first: 0x100d48040, 0x100d47bcc, 0x100d47c0c, 0x100d47c38, 0x100d47d44, 0x100d47ce4 ... */  /* 0x100d47bc8 */
    uint64_t t_7bec = sub_100dd4a54(0x10000, 0x1, 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47bec */
    *(uint64_t *)(frame + 0x194) = ((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ? 1 : 0);  /* 0x100d47bf8 */
    if (((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ) goto L_100d47c38;  /* 0x100d47c08 */
    goto L_100d47c0c;  /* 0x100d47c08 */
    *(uint64_t *)(frame + 0x174) = ((a1 + (a1 | 0x1800000)) adds 0x1 == 0x0 ? 1 : 0);  /* 0x100d47c14 */
    if (((a1 + (a1 | 0x1800000)) adds 0x1 == 0x0 ) goto L_100d47c30;  /* 0x100d47c2c */
    goto L_100d47d44;  /* 0x100d47c2c */
    goto L_100d47cec;  /* 0x100d47c34 */
L_100d47c38:;
    *(uint64_t *)(frame + 0x1c) = ((*(uint32_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 + 0x2558)) == 0x0 ? 1 : 0);  /* 0x100d47c40 */
    uint64_t v8_7c4c = ((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ? 1 : 0) + ((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ? 1 : 0) | 0x100000;  /* 0x100d47c4c */
    uint64_t t_7c60 = sub_100d16e90(0x101d94ce6, (v8_7c4c != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47c60 */
    uint64_t v23_7c74 = (t_7c60 != 0x0 ? ((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ? 1 : 0) & 0xff8fffff | 0x100000 : ((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ? 1 : 0));  /* 0x100d47c74 */
    uint64_t t_7c94 = sub_100d16e90(0x101d94cf6, ((v23_7c74 + (v23_7c74 | 0x200000)) != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47c94 */
    uint64_t t_7cb4 = sub_100d16e90(0x101d94cee, (t_7c94 != 0x0 ? ((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ? 1 : 0) & 0xff8fffff | 0x200000 : v23_7c74) ubfx 0x16, 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47cb4 */
    uint64_t v8_7cbc = (t_7c94 != 0x0 ? ((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ? 1 : 0) & 0xff8fffff | 0x200000 : v23_7c74) | 0x400000 & 0xffcfffff;  /* 0x100d47cbc */
    uint64_t v21_7cc4 = (t_7cb4 != 0x0 ? v8_7cbc : (t_7c94 != 0x0 ? ((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ? 1 : 0) & 0xff8fffff | 0x200000 : v23_7c74));  /* 0x100d47cc4 */
    *(uint64_t *)(frame + 0x184) = ((*(uint32_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 + 0x2558)) == 0x0 ? 1 : 0);  /* 0x100d47ccc */
    if (((*(uint32_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 + 0x2558)) == 0x0 ) goto L_100d47ce4;  /* 0x100d47ce0 */
    goto L_100d47d44;  /* 0x100d47ce0 */
    uint64_t t_7ce8 = sub_100d18d3c(t_7cb4, (t_7c94 != 0x0 ? ((a1 | 0x700000) ands (a1 ^ 0xff8fffff) == 0x0 ? 1 : 0) & 0xff8fffff | 0x200000 : v23_7c74) ubfx 0x16, 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47ce8 */
L_100d47cec:;
    uint64_t t_7d04 = sub_100d16e90(0x101d94cc5, ((v21_7cc4 | 0xff7fffff) != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47d04 */
    uint64_t t_7d30 = sub_100d16e90(0x101d94cd7, ((t_7d04 != 0x0 ? (v21_7cc4 & 0xfe7fffff) | 0x800000 : v21_7cc4) | 0xfeffffff != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47d30 */
    uint64_t t_7d44 = sub_100d18d3c(t_7d30, ((t_7d04 != 0x0 ? (v21_7cc4 & 0xfe7fffff) | 0x800000 : v21_7cc4) | 0xfeffffff != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47d44 */
    *(uint64_t *)(frame + 0x0) = 0xbf800000;  /* 0x100d47d50 */
    uint64_t t_7d64 = sub_100d127cc(0x1c1594000, frame + 0x0, 0xbf800000, 0xd1, 0x28, 0x90);  /* 0x100d47d64 */
    *(uint64_t *)(frame + 0x144) = t_7d64;  /* 0x100d47d68 */
    goto *(dispatch_101db21b8[t_7d64]);  /* table 101db21b8, 64 entries; first: 0x100d47d8c, 0x100d47d7c, 0x100d48030, 0x100d47db0, 0x100d47e28, 0x100d47e38 ... */  /* 0x100d47d78 */
    uint64_t t_7d88 = sub_100df1b50(0x1c1594000, 0xbf800000, 0xbf800000, 0xd1, 0x28, 0x90);  /* 0x100d47d88 */
    uint64_t t_7d98 = sub_100df4be4(0x1c1594000, 0xbf800000, 0xbf800000, 0xd1, 0x28, 0x90);  /* 0x100d47d98 */
    *(uint64_t *)(frame + 0x124) = t_7d98;  /* 0x100d47d9c */
    goto *(dispatch_101db21c8[t_7d98]);  /* table 101db21c8, 64 entries; first: 0x100d48030, 0x100d47db0, 0x100d47e28, 0x100d47e38, 0x100d47ed8, 0x100d47ed0 ... */  /* 0x100d47dac */
    /* 0x100d47db0: fmov s4, #1.00000000 */
    /* 0x100d47dbc: fcmp s0, s4 */
    /* 0x100d47dc0: fcsel s2, s4, s0, gt */
    /* 0x100d47dc4: fcmp s0, #0.0 */
    /* 0x100d47dc8: movi d7, #0000000000000000 */
    /* 0x100d47dcc: fcsel s2, s7, s2, mi */
    /* 0x100d47dd4: fmov s6, w8 */
    /* 0x100d47dd8: fmov s16, #0.50000000 */
    /* 0x100d47ddc: fmadd s3, s2, s6, s16 */
    /* 0x100d47de0: fcmp s1, s4 */
    /* 0x100d47de4: fcsel s2, s4, s1, gt */
    /* 0x100d47de8: fcmp s1, #0.0 */
    /* 0x100d47dec: fcsel s2, s7, s2, mi */
    /* 0x100d47df0: fmadd s5, s2, s6, s16 */
    /* 0x100d47df8: fcmp s2, s4 */
    /* 0x100d47dfc: fcsel s17, s4, s2, gt */
    /* 0x100d47e00: fcmp s2, #0.0 */
    /* 0x100d47e04: fcsel s17, s7, s17, mi */
    /* 0x100d47e08: fmadd s6, s17, s6, s16 */
    *(uint64_t *)(frame + 0x114) = (a1 == (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d47e14 */
    if ((a1 == (*(uint32_t *)(a0 + 0x8)) ) goto L_100d47e38;  /* 0x100d47e24 */
    goto L_100d47e28;  /* 0x100d47e24 */
    /* 0x100d47e28: fmov d4, #1.00000000 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a0 + 0x8);  /* 0x100d47e30 */
    goto L_100d47e64;  /* 0x100d47e34 */
L_100d47e38:;
    /* 0x100d47e3c: fcmp s17, s4 */
    /* 0x100d47e40: fcsel s4, s4, s17, gt */
    /* 0x100d47e44: fcmp s17, #0.0 */
    /* 0x100d47e48: fcsel s4, s7, s4, mi */
    /* 0x100d47e50: fmov s7, w8 */
    /* 0x100d47e54: fmadd s4, s4, s7, s16 */
    /* 0x100d47e58: fcvtzs w8, s4 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e5c */
    /* 0x100d47e60: fcvt d4, s17 */
L_100d47e64:;
    /* 0x100d47e64: fcvtzs w24, s3 */
    /* 0x100d47e68: fcvtzs w8, s5 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e6c */
    /* 0x100d47e70: fcvt d0, s0 */
    /* 0x100d47e74: fcvtzs w27, s6 */
    /* 0x100d47e78: fcvt d1, s1 */
    /* 0x100d47e7c: fcvt d2, s2 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e84 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x18) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e84 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e88 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e88 */
    uint64_t t_7e9c = sub_100d7e744((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc) + 0x101d94000, 0xd1, 0x28, 0x90);  /* 0x100d47e9c */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10) = 0;  /* 0x100d47ea4 */
    uint64_t t_7eb8 = sub_100d1bc48((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (frame + 0x0) - 0x40 - 0x10, 0x28, 0x90);  /* 0x100d47eb8 */
    *(uint64_t *)(frame + 0xe4) = t_7eb8;  /* 0x100d47ebc */
    goto *(dispatch_101db21e8[t_7eb8]);  /* table 101db21e8, 64 entries; first: 0x100d47ed8, 0x100d47ed0, 0x100d47f38, 0x100d47f30, 0x100d47f8c, 0x100d47fa8 ... */  /* 0x100d47ecc */
    uint64_t t_7ed4 = sub_100da27b0((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (frame + 0x0) - 0x40 - 0x10, 0x28, 0x90);  /* 0x100d47ed4 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = frame + 0x0;  /* 0x100d47ee0 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x18) = 0xbf800000;  /* 0x100d47ee0 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10) = a1;  /* 0x100d47ee8 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint64_t *)(frame + 0x18);  /* 0x100d47ee8 */
    uint64_t t_7efc = sub_100d7e744((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc) + 0x101d94000, (frame + 0x0) - 0x40 - 0x10, 0x28, 0x90);  /* 0x100d47efc */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10) = 0;  /* 0x100d47f04 */
    uint64_t t_7f18 = sub_100d1bc48((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (frame + 0x0) - 0x40 - 0x10 - 0x10, 0x28, 0x90);  /* 0x100d47f18 */
    *(uint64_t *)(frame + 0xc4) = t_7f18;  /* 0x100d47f1c */
    goto *(dispatch_101db21f8[t_7f18]);  /* table 101db21f8, 64 entries; first: 0x100d47f38, 0x100d47f30, 0x100d47f8c, 0x100d47fa8, 0x100d4802c, 0x100d47fcc ... */  /* 0x100d47f2c */
    uint64_t t_7f34 = sub_100da27b0((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (frame + 0x0) - 0x40 - 0x10 - 0x10, 0x28, 0x90);  /* 0x100d47f34 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10) = a1;  /* 0x100d47f44 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint64_t *)(frame + 0x18);  /* 0x100d47f44 */
    uint64_t t_7f58 = sub_100d7e744((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc) + 0x101d94000, (frame + 0x0) - 0x40 - 0x10 - 0x10, 0x28, 0x90);  /* 0x100d47f58 */
    *(uint64_t *)(a1) = 0;  /* 0x100d47f60 */
    uint64_t t_7f74 = sub_100d1bc48((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), a1, 0x28, 0x90);  /* 0x100d47f74 */
    *(uint64_t *)(frame + 0xa4) = t_7f74;  /* 0x100d47f78 */
    goto *(dispatch_101db2208[t_7f74]);  /* table 101db2208, 64 entries; first: 0x100d47f8c, 0x100d47fa8, 0x100d4802c, 0x100d47fcc, 0x100d4802c, 0x100d48024 ... */  /* 0x100d47f88 */
    *(uint64_t *)(frame + 0x84) = (a1 == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100d47f94 */
    if ((a1 == (*(uint32_t *)(a0 + 0xc)) ) goto L_100d47fcc;  /* 0x100d47fa4 */
    goto L_100d4802c;  /* 0x100d47fa4 */
    uint64_t t_7fac = sub_100da27b0((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), a1, 0x28, 0x90);  /* 0x100d47fac */
    *(uint64_t *)(frame + 0x84) = (a1 == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100d47fb8 */
    if ((a1 == (*(uint32_t *)(a0 + 0xc)) ) goto L_100d47fcc;  /* 0x100d47fc8 */
    goto L_100d4802c;  /* 0x100d47fc8 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = frame + 0x0;  /* 0x100d47fd4 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x18) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47fd4 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10) = a1;  /* 0x100d47fdc */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint64_t *)(frame + 0x18);  /* 0x100d47fdc */
    uint64_t t_7ff0 = sub_100d7e744((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc) + 0x101d94000, a1, 0x28, 0x90);  /* 0x100d47ff0 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d47ffc */
    uint64_t t_800c = sub_100d1bc48((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10, 0x28, 0x90);  /* 0x100d4800c */
    *(uint64_t *)(frame + 0x74) = t_800c;  /* 0x100d48010 */
    goto *(dispatch_101db2228[t_800c]);  /* table 101db2228, 64 entries; first: 0x100d4802c, 0x100d48024, 0x100d48150, 0x100d482b0, 0x100d48170, 0x100d48174 ... */  /* 0x100d48020 */
    uint64_t t_8028 = sub_100da27b0((frame + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10, 0x28, 0x90);  /* 0x100d48028 */
    uint64_t t_802c = sub_100df420c(t_8028, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10, 0x28, 0x90);  /* 0x100d4802c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x2558) = (t_7d30 != 0x0 ? (v21_7cc4 & 0xfe7fffff) | 0x1000000 : (t_7d04 != 0x0 ? (v21_7cc4 & 0xfe7fffff) | 0x800000 : v21_7cc4));  /* 0x100d48034 */
    uint64_t t_8038 = sub_100dd4bd0(t_802c, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10, 0x28, 0x90);  /* 0x100d48038 */
    uint64_t t_803c = sub_100df420c(t_8038, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (frame + 0x0) - 0x40 - 0x10 - 0x10 - 0x10 - 0x10, 0x28, 0x90);  /* 0x100d4803c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d48078;  /* 0x100d48054 */
L_100d48058:;
    return t_803c;  /* 0x100d48074 */
L_100d48078:;
    ___stack_chk_fail(t_803c, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc));  /* 0x100d48078 */
}

// ---- 0x100d4807c..0x100d482b4 (142 insns) ----
uint64_t sub_100d4807c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_819c;
    uint64_t t_82b0;
L_100d4807c:;
    *(uint64_t *)(frame + 0xb4) = 0x101db2238;  /* 0x100d480a8 */
    /* ldr w8, [x22 + 0x255c] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d480d0 */
    *(uint64_t *)(frame + 0x94) = 0x101db2248;  /* 0x100d480d4 */
    *(uint64_t *)(frame + 0x84) = 0x101db2258;  /* 0x100d480e8 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d480ec */
    *(uint64_t *)(frame + 0x70) = 0xcb2;  /* 0x100d480f4 */
    *(uint64_t *)(frame + 0x64) = 0x101db2268;  /* 0x100d48100 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d48104 */
    *(uint64_t *)(frame + 0x50) = 0xcaf;  /* 0x100d4810c */
    *(uint64_t *)(frame + 0x44) = 0x101db2278;  /* 0x100d48118 */
    *(uint64_t *)(frame + 0x34) = 0x101db2288;  /* 0x100d48124 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d48128 */
    *(uint64_t *)(frame + 0x20) = 0xcb0;  /* 0x100d48130 */
    *(uint64_t *)(frame + 0x14) = 0x101db2298;  /* 0x100d4813c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d48140 */
    *(uint64_t *)(frame + 0x0) = 0xcb2;  /* 0x100d48144 */
    if ((x0 == 0x0 ) goto L_100d482b0;  /* 0x100d4814c */
    goto L_100d48150;  /* 0x100d4814c */
    /* ldr w9, [x22 + 0x2560] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 == x0 ? 1 : 0);  /* 0x100d4815c */
    if ((x0 == x0 ) goto L_100d48174;  /* 0x100d4816c */
    goto L_100d48170;  /* 0x100d4816c */
    goto L_100d48270;  /* 0x100d48170 */
L_100d48174:;
    /* ldr w24, [x22 + 0x256c] (untracked base) */
    *(uint64_t *)(frame + 0x9c) = *(uint32_t *)(a0);  /* 0x100d4818c */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a0);  /* 0x100d48190 */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x100d48194 */
    uint64_t t_819c = sub_100d83288(fp - (*(uint32_t *)(a0)), a1, a2, a3, a4, a5);  /* 0x100d4819c */
    *(uint64_t *)(frame + 0x80) = (x0 == t_819c ? 1 : 0);  /* 0x100d481a8 */
    if ((x0 == t_819c ) goto L_100d481bc;  /* 0x100d481b8 */
    goto L_100d48270;  /* 0x100d481b8 */
    /* 0x100d481c0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x60) = (x0 == t_819c ? 1 : 0);  /* 0x100d481c8 */
    if ((x0 == t_819c ) goto L_100d48240;  /* 0x100d481d8 */
    goto L_100d481dc;  /* 0x100d481d8 */
    /* 0x100d481e0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40) = (x0 == t_819c ? 1 : 0);  /* 0x100d481e8 */
    if ((x0 == t_819c ) goto L_100d481fc;  /* 0x100d481f8 */
    goto L_100d48220;  /* 0x100d481f8 */
    /* ldr s1, [x22 + 0x2564] (untracked base) */
    /* 0x100d48200: fmov s0, #1.00000000 */
    /* 0x100d48204: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x30) = (x0 == t_819c ? 1 : 0);  /* 0x100d4820c */
    if ((x0 == t_819c ) goto L_100d4828c;  /* 0x100d4821c */
    goto L_100d48220;  /* 0x100d4821c */
    /* 0x100d48224: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x10) = (x0 == t_819c ? 1 : 0);  /* 0x100d4822c */
    if ((x0 == t_819c ) goto L_100d48268;  /* 0x100d4823c */
    goto L_100d48270;  /* 0x100d4823c */
    /* ldr s0, [x22 + 0x2564] (untracked base) */
    *(uint64_t *)(a1) = x0;  /* 0x100d48244 */
    /* 0x100d4824c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x10) = (x0 == t_819c ? 1 : 0);  /* 0x100d48254 */
    if ((x0 == t_819c ) goto L_100d48268;  /* 0x100d48264 */
    goto L_100d48270;  /* 0x100d48264 */
    /* ldr s0, [x22 + 0x2568] (untracked base) */
    *(uint64_t *)(a2) = x0;  /* 0x100d4826c */
L_100d48270:;
    return t_819c;  /* 0x100d48288 */
    *(uint64_t *)(a1) = x0;  /* 0x100d4828c */
    /* 0x100d48294: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x120) = (x0 == t_819c ? 1 : 0);  /* 0x100d4829c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + (x0 == t_819c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d482ac */
    uint64_t t_82b0 = sub_1017fffd8(t_819c, a1, a2, a3, a4, a5);  /* 0x100d482b0 */
}

// ---- 0x100d482b4..0x100d48da0 (699 insns) ----
uint64_t sub_100d482b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t t_8748;
    uint64_t t_8750;
    uint64_t t_87d4;
    uint64_t t_87ec;
    uint64_t t_8820;
    uint64_t t_8894;
    uint64_t t_898c;
    uint64_t t_89a8;
    uint64_t t_8a3c;
    uint64_t t_8a58;
    uint64_t t_8a70;
    uint64_t t_8aa0;
    uint64_t t_8abc;
    uint64_t t_8ad8;
    uint64_t t_8aec;
    uint64_t t_8b1c;
    uint64_t t_8b3c;
    uint64_t t_8bac;
    uint64_t t_8bcc;
    uint64_t t_8c00;
    uint64_t t_8c2c;
    uint64_t t_8cb8;
    uint64_t t_8ccc;
    uint64_t t_8cd8;
    uint64_t t_8cec;
    uint64_t t_8cf0;
    uint64_t t_8d3c;
    uint64_t t_8d68;
    uint64_t v21_8b2c;
    uint64_t v27_8844;
    uint64_t v2_8a44;
    uint64_t v8_8970;
    uint64_t v8_89f8;
    uint64_t v8_8a10;
    uint64_t v8_8a2c;
    uint64_t v8_8b70;
    uint64_t v8_8b94;
    uint64_t v8_8c54;
    uint64_t v8_8d04;
L_100d482b4:;
    *(uint64_t *)(frame + 0x80) = a1;  /* 0x100d482ec */
    *(uint64_t *)(frame + 0x2b0) = 0x101db22a8;  /* 0x100d48300 */
    *(uint64_t *)(frame + 0x2ac) = ((*(uint32_t *)(0x1020813c8)) == 0x0 ? 1 : 0);  /* 0x100d48318 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d9f420;  /* 0x100d4832c */
    *(uint64_t *)(frame + 0x29c) = 0xcb4;  /* 0x100d48334 */
    *(uint64_t *)(frame + 0x290) = 0x101db22b8;  /* 0x100d48348 */
    *(uint64_t *)(frame + 0x280) = 0x101db22c8;  /* 0x100d4834c */
    *(uint64_t *)(frame + 0x270) = 0x101d9f420;  /* 0x100d48350 */
    *(uint64_t *)(frame + 0x26c) = 0xcb7;  /* 0x100d48360 */
    *(uint64_t *)(frame + 0x260) = 0x101db22d8;  /* 0x100d48364 */
    *(uint64_t *)(frame + 0x250) = 0x101db22e8;  /* 0x100d48370 */
    *(uint64_t *)(frame + 0x240) = 0x101d9f420;  /* 0x100d48374 */
    *(uint64_t *)(frame + 0x23c) = 0xcba;  /* 0x100d4837c */
    *(uint64_t *)(frame + 0x230) = 0x101db22f8;  /* 0x100d48388 */
    *(uint64_t *)(frame + 0x220) = 0x101d9f420;  /* 0x100d4838c */
    *(uint64_t *)(frame + 0x21c) = 0xcbc;  /* 0x100d48394 */
    *(uint64_t *)(frame + 0x210) = 0x101db2308;  /* 0x100d483a8 */
    *(uint64_t *)(frame + 0x200) = 0x101db2318;  /* 0x100d483ac */
    *(uint64_t *)(frame + 0x1f0) = 0x101d9f420;  /* 0x100d483b0 */
    *(uint64_t *)(frame + 0x1ec) = 0xcc0;  /* 0x100d483b8 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d9f420;  /* 0x100d483bc */
    *(uint64_t *)(frame + 0x1dc) = 0xcc0;  /* 0x100d483c0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d9f420;  /* 0x100d483c4 */
    *(uint64_t *)(frame + 0x1cc) = 0xcc5;  /* 0x100d483cc */
    *(uint64_t *)(frame + 0x1c0) = 0x101db2328;  /* 0x100d483d8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d9f420;  /* 0x100d483dc */
    *(uint64_t *)(frame + 0x1ac) = 0xcc4;  /* 0x100d483e4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d9f420;  /* 0x100d483e8 */
    *(uint64_t *)(frame + 0x19c) = 0xcc4;  /* 0x100d483ec */
    *(uint64_t *)(frame + 0x190) = 0x101d9f420;  /* 0x100d483f0 */
    *(uint64_t *)(frame + 0x18c) = 0xcc5;  /* 0x100d483f4 */
    *(uint64_t *)(frame + 0x180) = 0x101db2338;  /* 0x100d48408 */
    *(uint64_t *)(frame + 0x170) = 0x101db2348;  /* 0x100d4840c */
    *(uint64_t *)(frame + 0x160) = 0x101d9f420;  /* 0x100d48410 */
    *(uint64_t *)(frame + 0x15c) = 0xcc9;  /* 0x100d48418 */
    *(uint64_t *)(frame + 0x150) = 0x101d9f420;  /* 0x100d4841c */
    *(uint64_t *)(frame + 0x14c) = 0xcc9;  /* 0x100d48420 */
    *(uint64_t *)(frame + 0x140) = 0x101db2358;  /* 0x100d4842c */
    *(uint64_t *)(frame + 0x130) = 0x101db2368;  /* 0x100d48438 */
    *(uint64_t *)(frame + 0x120) = 0x101db2378;  /* 0x100d48444 */
    *(uint64_t *)(frame + 0x110) = 0x101d9f420;  /* 0x100d48448 */
    *(uint64_t *)(frame + 0x10c) = 0xcce;  /* 0x100d48450 */
    *(uint64_t *)(frame + 0x100) = 0x101d9f420;  /* 0x100d48454 */
    *(uint64_t *)(frame + 0xfc) = 0xcce;  /* 0x100d48458 */
    *(uint64_t *)(frame + 0xf0) = 0x101d9f420;  /* 0x100d4845c */
    *(uint64_t *)(frame + 0xec) = 0xccf;  /* 0x100d48464 */
    *(uint64_t *)(frame + 0xe0) = 0x101db2388;  /* 0x100d48470 */
    *(uint64_t *)(frame + 0xd0) = 0x101db2398;  /* 0x100d4847c */
    *(uint64_t *)(frame + 0xc0) = 0x101db23a8;  /* 0x100d48488 */
    *(uint64_t *)(frame + 0xb0) = 0x101d9f420;  /* 0x100d4848c */
    *(uint64_t *)(frame + 0xac) = 0xcd3;  /* 0x100d48494 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d48498 */
    *(uint64_t *)(frame + 0x9c) = 0xcd4;  /* 0x100d484a0 */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d484a4 */
    *(uint64_t *)(frame + 0x8c) = 0xcd5;  /* 0x100d484ac */
    if (((*(uint32_t *)(0x1020813c8)) == 0x0 ) goto L_100d484b8;  /* 0x100d484b4 */
    goto L_100d48694;  /* 0x100d484b4 */
    *(uint8_t *)(0x101d94d9f) = 0x53;  /* 0x100d484dc */
    *(uint8_t *)(0x101d94d9f + 0x1) = 0x6f;  /* 0x100d484ec */
    *(uint8_t *)(0x101d94d9f + 0x2) = 0x6c;  /* 0x100d484fc */
    *(uint8_t *)(0x101d94d9f + 0x3) = 0x6f;  /* 0x100d48524 */
    *(uint8_t *)(0x101d94d9f + 0x4) = 0x72;  /* 0x100d48530 */
    *(uint8_t *)(0x101d94d9f + 0x5) = (0x3c & ~ 0xb2) | 0x82 ^ 0x8e;  /* 0x100d48544 */
    *(uint8_t *)(0x101d94d92) = 0x5f;  /* 0x100d4855c */
    *(uint8_t *)(0x101d94d92 + 0x1) = 0x7f;  /* 0x100d48570 */
    *(uint8_t *)(0x101d94d92 + 0x2) = (0x69 & ~ 0xa4) | 0x84 ^ 0x82;  /* 0x100d48594 */
    *(uint8_t *)(0x101d94d92 + 0x3) = (0x45 | ~ 0xf6) & 0xfe;  /* 0x100d485b0 */
    *(uint8_t *)(0x101d94d92 + 0x4) = 0x34;  /* 0x100d485bc */
    *(uint8_t *)(0x101d94d92 + 0x5) = 0x66;  /* 0x100d485d0 */
    *(uint8_t *)(0x101d94d92 + 0x6) = (0x14 & ~ 0x1a) | 0xa ^ 0xe;  /* 0x100d485f0 */
    *(uint8_t *)(0x101d94d84) = 0x5f;  /* 0x100d48610 */
    *(uint8_t *)(0x101d94d84 + 0x1) = 0x43;  /* 0x100d4861c */
    *(uint8_t *)(0x101d94d84 + 0x2) = (0xab & ~ 0x18) | 0x10 ^ 0xfc;  /* 0x100d4863c */
    *(uint8_t *)(0x101d94d84 + 0x3) = 0x7e;  /* 0x100d48654 */
    *(uint8_t *)(0x101d94d84 + 0x4) = 0x33;  /* 0x100d48664 */
    /* 0x100d48674: bfxil w10, w12, #0, #2 */
    *(uint8_t *)(0x101d94d84 + 0x5) = 0x45;  /* 0x100d48680 */
    *(uint8_t *)(0x101d94d84 + 0x6) = 0x0;  /* 0x100d48690 */
    *(uint64_t *)(0x1020813c8) = 0x1;  /* 0x100d48698 */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d48704 */
    /* ldrb w8, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x28c) = x0;  /* 0x100d4870c */
    goto *(dispatch_101db22b8[x0]);  /* table 101db22b8, 64 entries; first: 0x100d48720, 0x100d48804, 0x100d487b0, 0x100d487bc, 0x100d48804, 0x100d4880c ... */  /* 0x100d4871c */
    *(uint64_t *)(frame + 0x50) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d48720 */
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x100d48724 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d48724 */
    *(uint64_t *)(frame + 0x5c) = a2;  /* 0x100d48728 */
    *(uint64_t *)(frame + 0x78) = *(uint64_t *)(0x1020f86a0);  /* 0x100d4872c */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d48730 */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10 - 0x10;  /* 0x100d48734 */
    *(uint64_t *)(frame + 0x68) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d48734 */
    uint64_t t_8748 = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d48748 */
    *(uint64_t *)(frame + 0x74) = t_8748;  /* 0x100d4874c */
    uint64_t t_8750 = sub_100df09cc(t_8748, a0, 0x0, a3, a4, a5);  /* 0x100d48750 */
    /* ldr x8, [x20 + 0x118] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d48758 */
    /* 0x100d48760: fcmeq v2.2s, v1.2s, #0.0 */
    /* 0x100d48764: dup v3.2s, v0.s[0] */
    /* 0x100d48768: bsl v2.8b, v3.8b, v1.8b */
    /* ldr d1, [x20 + 0x118] (untracked base) */
    /* 0x100d48770: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d48778 */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10;  /* 0x100d4877c */
    *(uint64_t *)(frame + 0x40) = x0;  /* 0x100d48780 */
    /* 0x100d48788: fcmp s8, s0 */
    /* 0x100d48790: fmov s2, w8 */
    /* 0x100d48798: fmov s3, w9 */
    *(uint64_t *)(frame + 0x27c) = ((*(uint32_t *)(0x1020813c8)) < 0x0 ? 1 : 0);  /* 0x100d4879c */
    if (((*(uint32_t *)(0x1020813c8)) < 0x0 ) goto L_100d487bc;  /* 0x100d487ac */
    goto L_100d487b0;  /* 0x100d487ac */
    goto L_100d487c0;  /* 0x100d487b8 */
L_100d487bc:;
    /* 0x100d487bc: movi d0, #0000000000000000 */
L_100d487c0:;
    /* 0x100d487c0: fsub s2, s1, s2 */
    /* 0x100d487c8: fsub s1, s1, s3 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90);  /* 0x100d487cc */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90);  /* 0x100d487cc */
    uint64_t t_87d4 = sub_100dc9ad0(frame + 0x0, a0, 0x0, a3, a4, a5);  /* 0x100d487d4 */
    uint64_t t_87ec = sub_100dc9c3c((frame + 0x0) - 0x10, t_8748, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a4, a5);  /* 0x100d487ec */
    *(uint64_t *)(frame + 0x25c) = t_87ec;  /* 0x100d487f0 */
    goto *(dispatch_101db22d8[t_87ec]);  /* table 101db22d8, 64 entries; first: 0x100d48804, 0x100d4880c, 0x100d48880, 0x100d4889c, 0x100d4890c, 0x100d489b0 ... */  /* 0x100d48800 */
    goto L_100d48d70;  /* 0x100d48808 */
L_100d4880c:;
    uint64_t t_8820 = sub_100d1131c((frame + 0x0) - 0x10, t_8748, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a5);  /* 0x100d48820 */
    *(uint64_t *)(frame + 0x1c) = t_8820;  /* 0x100d48824 */
    uint64_t v27_8844 = ((a2 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))) == (a2 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))) ? a2 : a2 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)));  /* 0x100d48844 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1);  /* 0x100d48854 */
    *(uint64_t *)(frame + 0x24c) = ((v27_8844 + (v27_8844 | (*(uint32_t *)(a1)))) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d4886c */
    if (((v27_8844 + (v27_8844 | (*(uint32_t *)(a1)))) == (*(uint32_t *)(a1)) ) goto L_100d4889c;  /* 0x100d4887c */
    goto L_100d48880;  /* 0x100d4887c */
    uint64_t t_8894 = sub_100d833a0((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a5);  /* 0x100d48894 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d488a4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d488a8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d488b0 */
    /* 0x100d488b8: fcmp s0, s8 */
    /* 0x100d488bc: fcsel s0, s0, s8, mi */
    /* 0x100d488c8: fdiv s9, s0, s1 */
    /* 0x100d488d4: fmov s1, #0.50000000 */
    /* 0x100d488d8: fmul s1, s9, s1 */
    /* 0x100d488dc: fcmp s0, s1 */
    /* 0x100d488e0: fcsel s8, s0, s1, mi */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100d488e8 */
    *(uint64_t *)(frame + 0x5c) = v27_8844 ands (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100d488f0 */
    *(uint64_t *)(frame + 0x22c) = ((v27_8844 + (v27_8844 | (*(uint32_t *)(a1)))) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d488f8 */
    if (((v27_8844 + (v27_8844 | (*(uint32_t *)(a1)))) == (*(uint32_t *)(a1)) ) goto L_100d489b0;  /* 0x100d48908 */
    goto L_100d4890c;  /* 0x100d48908 */
    /* 0x100d4890c: movi d10, #0000000000000000 */
    /* 0x100d48914: fmov s1, #1.00000000 */
    /* 0x100d48918: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x20c) = ((v27_8844 + (v27_8844 | (*(uint32_t *)(a1)))) < 0 ? 1 : 0) & v27_8844;  /* 0x100d48924 */
    goto *(dispatch_101db2308[((v27_8844 + (v27_8844 | (*(uint32_t *)(a1)))) < 0 ? 1 : 0) & v27_8844]);  /* table 101db2308, 64 entries; first: 0x100d489f4, 0x100d4893c, 0x100d4897c, 0x100d48a60, 0x100d48a38, 0x100d48ae0 ... */  /* 0x100d48938 */
    /* 0x100d48948: fadd s1, s0, s11 */
    /* 0x100d4894c: fmov s2, #0.50000000 */
    /* 0x100d48950: fmadd s1, s1, s2, s2 */
    /* 0x100d48954: fcvtzs s1, s1 */
    /* 0x100d48958: scvtf s15, s1 */
    *(uint64_t *)(frame + 0x1fc) = (v27_8844 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d48968 */
    uint64_t v8_8970 = dispatch_table_101db2318[(v27_8844 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8)) ? 1 : 0)];  /* 0x100d48970 */
    goto *(v8_8970);  /* unresolved indirect jump */  /* 0x100d48978 */
    /* 0x100d4897c: fadd s0, s9, s0 */
    *(uint64_t *)(a3) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4);  /* 0x100d48984 */
    *(uint64_t *)(a3 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4);  /* 0x100d48984 */
    uint64_t t_898c = sub_100d8a048((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a5);  /* 0x100d4898c */
    /* 0x100d489a0: fmov s0, s8 */
    uint64_t t_89a8 = sub_100c54004((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a3, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_898c, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4), a5);  /* 0x100d489a8 */
    goto L_100d48aa4;  /* 0x100d489ac */
L_100d489b0:;
    /* 0x100d489bc: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x3f400000;  /* 0x100d489c0 */
    /* 0x100d489c4: fmov s10, #-0.75000000 */
    /* 0x100d489cc: fmov s1, #1.00000000 */
    /* 0x100d489d0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x20c) = (v27_8844 < 0 ? 1 : 0) & v27_8844;  /* 0x100d489dc */
    goto *(dispatch_101db2308[(v27_8844 < 0 ? 1 : 0) & v27_8844]);  /* table 101db2308, 64 entries; first: 0x100d489f4, 0x100d4893c, 0x100d4897c, 0x100d48a60, 0x100d48a38, 0x100d48ae0 ... */  /* 0x100d489f0 */
    uint64_t v8_89f8 = (v27_8844 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 : (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d489f8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_89f8);  /* 0x100d48a00 */
    uint64_t v8_8a10 = ((v27_8844 ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc))) != v27_8844 ? 1 : 0);  /* 0x100d48a10 */
    /* 0x100d48a14: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1bc) = (v8_8a10 csinc 0) ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc));  /* 0x100d48a24 */
    uint64_t v8_8a2c = dispatch_table_101db2328[(v8_8a10 csinc 0) ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc))];  /* 0x100d48a2c */
    goto *(v8_8a2c);  /* unresolved indirect jump */  /* 0x100d48a34 */
    uint64_t t_8a3c = sub_100d8a048((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a3, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_898c, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4), a5);  /* 0x100d48a3c */
    uint64_t v2_8a44 = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc));  /* 0x100d48a44 */
    /* 0x100d48a50: fmov s0, s8 */
    uint64_t t_8a58 = sub_100c54004((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v2_8a44, t_8a3c, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), a5);  /* 0x100d48a58 */
    goto L_100d48b20;  /* 0x100d48a5c */
L_100d48a60:;
    /* 0x100d48a60: fadd s12, s9, s0 */
    uint64_t t_8a70 = sub_100d8a048(v2_8a44, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v2_8a44, t_8a3c, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), a5);  /* 0x100d48a70 */
    /* 0x100d48a78: fsub s5, s10, s9 */
    /* 0x100d48a7c: fmov s0, s12 */
    /* 0x100d48a84: fmov s1, s13 */
    /* 0x100d48a88: fmov s2, s11 */
    /* 0x100d48a8c: fmov s3, s14 */
    /* 0x100d48a90: fmov s4, s9 */
    /* 0x100d48a94: fmov s6, s10 */
    /* 0x100d48a98: fmov s7, s8 */
    uint64_t t_8aa0 = sub_100ce5424((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_8a70, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), t_8a3c, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), a5);  /* 0x100d48aa0 */
L_100d48aa4:;
    *(uint64_t *)(a3) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100d48ab4 */
    *(uint64_t *)(a3 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100d48ab4 */
    uint64_t t_8abc = sub_100d8a048((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_8a70, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), t_8a3c, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), a5);  /* 0x100d48abc */
    /* 0x100d48ad0: fmov s0, s8 */
    uint64_t t_8ad8 = sub_100c54004((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a3, t_8abc, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), a5);  /* 0x100d48ad8 */
    goto L_100d48b24;  /* 0x100d48adc */
L_100d48ae0:;
    uint64_t t_8aec = sub_100d8a048((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a3, t_8abc, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), a5);  /* 0x100d48aec */
    /* 0x100d48af8: fmov s0, s11 */
    /* 0x100d48afc: fmov s1, s12 */
    /* 0x100d48b00: fmov s2, s13 */
    /* 0x100d48b04: fmov s3, s14 */
    /* 0x100d48b08: fmov s4, s9 */
    /* 0x100d48b0c: fmov s5, s10 */
    /* 0x100d48b10: fmov s6, s10 */
    /* 0x100d48b18: fmov s7, s8 */
    uint64_t t_8b1c = sub_100ce5424(t_8748, t_8aec, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8), t_8abc, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), a5);  /* 0x100d48b1c */
L_100d48b20:;
L_100d48b24:;
    uint64_t v21_8b2c = ((v27_8844 ands (*(uint32_t *)((frame + 0x0) - 0x10))) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d48b2c */
    uint64_t t_8b3c = sub_100d93cb8((frame + 0x0) - 0x10, t_8748, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8), t_8abc, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), a5);  /* 0x100d48b3c */
    *(uint64_t *)(frame + 0x17c) = v21_8b2c;  /* 0x100d48b40 */
    goto *(dispatch_101db2338[v21_8b2c]);  /* table 101db2338, 64 entries; first: 0x100d48b54, 0x100d48b7c, 0x100d48ba0, 0x100d48bf4, 0x100d48c44, 0x100d48c28 ... */  /* 0x100d48b50 */
    /* 0x100d48b60: ccmp w8, w23, #0, eq */
    *(uint64_t *)(frame + 0x13c) = (v27_8844 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d48b68 */
    uint64_t v8_8b70 = dispatch_table_101db2358[(v27_8844 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8)) ? 1 : 0)];  /* 0x100d48b70 */
    goto *(v8_8b70);  /* unresolved indirect jump */  /* 0x100d48b78 */
    /* 0x100d48b84: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x16c) = (v27_8844 > (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d48b8c */
    uint64_t v8_8b94 = dispatch_table_101db2348[(v27_8844 > (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8)) ? 1 : 0)];  /* 0x100d48b94 */
    goto *(v8_8b94);  /* unresolved indirect jump */  /* 0x100d48b9c */
    /* 0x100d48ba4: fmov s0, #1.00000000 */
    uint64_t t_8bac = sub_100d89ffc(*(uint32_t *)(v21_8b2c + 0xc98), t_8748, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8), t_8abc, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc), a5);  /* 0x100d48bac */
    /* 0x100d48bb4: fmov s1, #1.00000000 */
    /* 0x100d48bc4: fmov s0, s8 */
    uint64_t t_8bcc = sub_100c53ed0(x20, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10, t_8bac, *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48bcc */
    /* 0x100d48bd8: ccmp w8, w23, #0, eq */
    *(uint64_t *)(frame + 0x13c) = (v27_8844 == (*(uint32_t *)(v21_8b2c + 0xc98)) ? 1 : 0);  /* 0x100d48be0 */
    if ((v27_8844 == (*(uint32_t *)(v21_8b2c + 0xc98)) ) goto L_100d48c28;  /* 0x100d48bf0 */
    goto L_100d48c44;  /* 0x100d48bf0 */
    /* 0x100d48bfc: fmov s4, s8 */
    uint64_t t_8c00 = sub_100d93b88(t_8bcc, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10, t_8bac, *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48c00 */
    /* 0x100d48c0c: ccmp w8, w23, #0, eq */
    *(uint64_t *)(frame + 0x13c) = (v27_8844 == (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d48c14 */
    if ((v27_8844 == (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8)) ) goto L_100d48c28;  /* 0x100d48c24 */
    goto L_100d48c44;  /* 0x100d48c24 */
    uint64_t t_8c2c = sub_100df9540(*(uint32_t *)((frame + 0x0) - 0x10 + 0x8), (frame + 0x0) - 0x10, (frame + 0x0) - 0x10, t_8bac, *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48c2c */
    *(uint64_t *)(frame + 0x12c) = t_8c2c;  /* 0x100d48c30 */
    goto *(dispatch_101db2368[t_8c2c]);  /* table 101db2368, 64 entries; first: 0x100d48c44, 0x100d48c70, 0x100d48c90, 0x100d48ca4, 0x100d48d6c, 0x100d48d20 ... */  /* 0x100d48c40 */
    uint64_t v8_8c54 = ((v27_8844 + (v27_8844 | (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8)))) == (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d48c54 */
    *(uint64_t *)(frame + 0xdc) = v8_8c54;  /* 0x100d48c58 */
    goto *(dispatch_101db2388[v8_8c54]);  /* table 101db2388, 64 entries; first: 0x100d48d6c, 0x100d48d20, 0x100d48d6c, 0x100d48d38, 0x100d48d6c, 0x100d48d54 ... */  /* 0x100d48c6c */
    *(uint64_t *)(frame + 0x11c) = ((v27_8844 ^ (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8))) == v27_8844 ? 1 : 0);  /* 0x100d48c7c */
    if (((v27_8844 ^ (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8))) == v27_8844 ) goto L_100d48ca4;  /* 0x100d48c8c */
    goto L_100d48c90;  /* 0x100d48c8c */
    goto L_100d48cb4;  /* 0x100d48ca0 */
L_100d48ca4:;
L_100d48cb4:;
    uint64_t t_8cb8 = sub_100dfa90c(*(uint32_t *)((frame + 0x0) - 0x10 + 0x8) + 0x101d94000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48cb8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d48cc0 */
    uint64_t t_8ccc = sub_100d482b4(t_8cb8, a1, v27_8844, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48ccc */
    /* 0x100d48cd0: movi d0, #0000000000000000 */
    /* 0x100d48cd4: fmov s1, #-1.00000000 */
    uint64_t t_8cd8 = sub_100def72c(t_8ccc, a1, v27_8844, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48cd8 */
    uint64_t t_8cec = sub_100d101e0(*(uint32_t *)((frame + 0x0) - 0x10 + 0x8) + 0x101d94000, *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48cec */
    uint64_t t_8cf0 = sub_100dfa7e4(t_8cec, *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48cf0 */
    uint64_t v8_8d04 = ((v27_8844 + (v27_8844 | (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8)))) == (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d48d04 */
    *(uint64_t *)(frame + 0xdc) = v8_8d04;  /* 0x100d48d08 */
    goto *(dispatch_101db2388[v8_8d04]);  /* table 101db2388, 64 entries; first: 0x100d48d6c, 0x100d48d20, 0x100d48d6c, 0x100d48d38, 0x100d48d6c, 0x100d48d54 ... */  /* 0x100d48d1c */
    *(uint64_t *)(frame + 0xcc) = *(uint8_t *)((frame + 0x0) - 0x10 - 0x10);  /* 0x100d48d24 */
    goto *(dispatch_101db2398[*(uint8_t *)((frame + 0x0) - 0x10 - 0x10)]);  /* table 101db2398, 64 entries; first: 0x100d48d6c, 0x100d48d38, 0x100d48d6c, 0x100d48d54, 0x100d49a20, 0x100d4932c ... */  /* 0x100d48d34 */
    uint64_t t_8d3c = sub_100d9eab4(*(uint32_t *)((frame + 0x0) - 0x10 + 0x8), *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48d3c */
    *(uint64_t *)(frame + 0xbc) = t_8d3c;  /* 0x100d48d40 */
    goto *(dispatch_101db23a8[t_8d3c]);  /* table 101db23a8, 64 entries; first: 0x100d48d6c, 0x100d48d54, 0x100d49a20, 0x100d4932c, 0x100d49c24, 0x100d49da4 ... */  /* 0x100d48d50 */
    uint64_t t_8d68 = sub_100d4c458(a0, a1, v27_8844 & 0x18000000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v21_8b2c + 0xc98), a5);  /* 0x100d48d68 */
L_100d48d70:;
    return t_8820;  /* 0x100d48d9c */
}

// ---- 0x100d48da0..0x100d4b9b4 (2821 insns) ----
uint64_t sub_100d48da0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x900];
    uint64_t t_9c58;
    uint64_t t_9c80;
    uint64_t t_9cd8;
    uint64_t t_9da0;
    uint64_t t_9dcc;
    uint64_t t_9ee4;
    uint64_t t_a058;
    uint64_t t_a06c;
    uint64_t t_a0a8;
    uint64_t t_a0c4;
    uint64_t t_a11c;
    uint64_t t_a120;
    uint64_t t_a268;
    uint64_t t_a30c;
    uint64_t t_a310;
    uint64_t t_a430;
    uint64_t t_a458;
    uint64_t t_a480;
    uint64_t t_a514;
    uint64_t t_a55c;
    uint64_t t_a5ac;
    uint64_t t_a5c4;
    uint64_t t_a5e0;
    uint64_t t_a5e4;
    uint64_t t_a6b0;
    uint64_t t_a6cc;
    uint64_t t_a6d0;
    uint64_t t_a73c;
    uint64_t t_a788;
    uint64_t t_a78c;
    uint64_t t_a7b4;
    uint64_t t_a800;
    uint64_t t_a810;
    uint64_t t_a848;
    uint64_t t_a8a8;
    uint64_t t_a8d8;
    uint64_t t_a90c;
    uint64_t t_a9d0;
    uint64_t t_aa0c;
    uint64_t t_aa10;
    uint64_t t_aa80;
    uint64_t t_aab8;
    uint64_t t_aaf8;
    uint64_t t_ab4c;
    uint64_t t_abf0;
    uint64_t t_ac40;
    uint64_t t_acd4;
    uint64_t t_ad18;
    uint64_t t_adcc;
    uint64_t t_af14;
    uint64_t t_af70;
    uint64_t t_af84;
    uint64_t t_b064;
    uint64_t t_b06c;
    uint64_t t_b098;
    uint64_t t_b16c;
    uint64_t t_b188;
    uint64_t t_b1e0;
    uint64_t t_b278;
    uint64_t t_b298;
    uint64_t t_b2bc;
    uint64_t t_b2dc;
    uint64_t t_b358;
    uint64_t t_b370;
    uint64_t t_b420;
    uint64_t t_b4e4;
    uint64_t t_b518;
    uint64_t t_b530;
    uint64_t t_b5fc;
    uint64_t t_b660;
    uint64_t t_b690;
    uint64_t t_b6d8;
    uint64_t t_b6f8;
    uint64_t t_b718;
    uint64_t t_b734;
    uint64_t t_b7b0;
    uint64_t t_b7d0;
    uint64_t t_b804;
    uint64_t t_b82c;
    uint64_t t_b830;
    uint64_t t_b860;
    uint64_t t_b8a8;
    uint64_t t_b8e8;
    uint64_t t_b950;
    uint64_t t_b9a8;
    uint64_t t_b9ac;
    uint64_t t_b9b0;
    uint64_t v10_ac50;
    uint64_t v17_ad64;
    uint64_t v17_adac;
    uint64_t v1_b05c;
    uint64_t v20_a4e8;
    uint64_t v20_afa4;
    uint64_t v24_a3d8;
    uint64_t v24_a4ec;
    uint64_t v24_b984;
    uint64_t v25_9ecc;
    uint64_t v8_9acc;
    uint64_t v8_9b84;
    uint64_t v8_9d70;
    uint64_t v8_9d80;
    uint64_t v8_9d94;
    uint64_t v8_9e08;
    uint64_t v8_9e1c;
    uint64_t v8_9e3c;
    uint64_t v8_9e6c;
    uint64_t v8_9e70;
    uint64_t v8_9ea0;
    uint64_t v8_a144;
    uint64_t v8_a324;
    uint64_t v8_a3cc;
    uint64_t v8_a4cc;
    uint64_t v8_a4d8;
    uint64_t v8_a5f0;
    uint64_t v8_a7e8;
    uint64_t v8_a824;
    uint64_t v8_a860;
    uint64_t v8_a8f0;
    uint64_t v8_a924;
    uint64_t v8_a93c;
    uint64_t v8_a964;
    uint64_t v8_aa24;
    uint64_t v8_ab70;
    uint64_t v8_abbc;
    uint64_t v8_abc4;
    uint64_t v8_ac00;
    uint64_t v8_ac54;
    uint64_t v8_ac80;
    uint64_t v8_ac88;
    uint64_t v8_acd8;
    uint64_t v8_ad34;
    uint64_t v8_ad60;
    uint64_t v8_ad84;
    uint64_t v8_ada8;
    uint64_t v8_add8;
    uint64_t v8_ae04;
    uint64_t v8_ae40;
    uint64_t v8_ae5c;
    uint64_t v8_ae8c;
    uint64_t v8_aeb0;
    uint64_t v8_aed4;
    uint64_t v8_af24;
    uint64_t v8_b0e0;
    uint64_t v8_b1f4;
    uint64_t v8_b740;
    uint64_t v8_b878;
    uint64_t v8_b88c;
    uint64_t v8_b8bc;
    uint64_t v8_b8d8;
    uint64_t v8_b95c;
    uint64_t v8_b98c;
    uint64_t v9_ade4;
    uint64_t v9_ae98;
    uint64_t v9_af30;
    uint64_t v9_b968;
L_100d48da0:;
    *(uint64_t *)(frame + 0x224) = a2;  /* 0x100d48ddc */
    *(uint64_t *)(frame + 0x900) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d48df4 */
    *(uint64_t *)(frame + 0x8f8) = 0x101db23b8;  /* 0x100d48e04 */
    *(uint64_t *)(frame + 0x8f4) = ((*(uint32_t *)(0x1020813cc)) == 0x0 ? 1 : 0);  /* 0x100d48e2c */
    *(uint64_t *)(frame + 0x8e8) = 0x101d9f420;  /* 0x100d48e30 */
    *(uint64_t *)(frame + 0x8e4) = 0xcd7;  /* 0x100d48e38 */
    *(uint64_t *)(frame + 0x8d8) = 0x101db23c8;  /* 0x100d48e44 */
    *(uint64_t *)(frame + 0x8c8) = 0x101db23d8;  /* 0x100d48e50 */
    *(uint64_t *)(frame + 0x8b8) = 0x101db23e8;  /* 0x100d48e5c */
    *(uint64_t *)(frame + 0x8a8) = 0x101d9f420;  /* 0x100d48e60 */
    *(uint64_t *)(frame + 0x8a4) = 0xcdc;  /* 0x100d48e68 */
    *(uint64_t *)(frame + 0x898) = 0x101db23f8;  /* 0x100d48e74 */
    *(uint64_t *)(frame + 0x888) = 0x101d9f420;  /* 0x100d48e78 */
    *(uint64_t *)(frame + 0x884) = 0xcde;  /* 0x100d48e80 */
    *(uint64_t *)(frame + 0x878) = 0x101db2408;  /* 0x100d48e8c */
    *(uint64_t *)(frame + 0x868) = 0x101d9f420;  /* 0x100d48e90 */
    *(uint64_t *)(frame + 0x864) = 0xce0;  /* 0x100d48e98 */
    *(uint64_t *)(frame + 0x858) = 0x101db2418;  /* 0x100d48ea4 */
    *(uint64_t *)(frame + 0x848) = 0x101d9f420;  /* 0x100d48ea8 */
    *(uint64_t *)(frame + 0x844) = 0xce2;  /* 0x100d48eb0 */
    *(uint64_t *)(frame + 0x838) = 0x101db2428;  /* 0x100d48ebc */
    *(uint64_t *)(frame + 0x828) = 0x101db2438;  /* 0x100d48ec8 */
    *(uint64_t *)(frame + 0x818) = 0x101db2448;  /* 0x100d48ed4 */
    *(uint64_t *)(frame + 0x808) = 0x101d9f420;  /* 0x100d48ed8 */
    *(uint64_t *)(frame + 0x804) = 0xce8;  /* 0x100d48ee0 */
    *(uint64_t *)(frame + 0x7f8) = 0x101db2458;  /* 0x100d48eec */
    *(uint64_t *)(frame + 0x7e8) = 0x101d9f420;  /* 0x100d48ef0 */
    *(uint64_t *)(frame + 0x7e4) = 0xcec;  /* 0x100d48ef8 */
    *(uint64_t *)(frame + 0x7d8) = 0x101db2468;  /* 0x100d48f04 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d9f420;  /* 0x100d48f08 */
    *(uint64_t *)(frame + 0x7c4) = 0xcec;  /* 0x100d48f0c */
    *(uint64_t *)(frame + 0x7b8) = 0x101db2478;  /* 0x100d48f18 */
    *(uint64_t *)(frame + 0x7a8) = 0x101db2488;  /* 0x100d48f24 */
    *(uint64_t *)(frame + 0x798) = 0x101db2498;  /* 0x100d48f30 */
    *(uint64_t *)(frame + 0x788) = 0x101db24a8;  /* 0x100d48f3c */
    *(uint64_t *)(frame + 0x778) = 0x101d9f420;  /* 0x100d48f40 */
    *(uint64_t *)(frame + 0x774) = 0xcf1;  /* 0x100d48f48 */
    *(uint64_t *)(frame + 0x768) = 0x101db24b8;  /* 0x100d48f54 */
    *(uint64_t *)(frame + 0x758) = 0x101db24c8;  /* 0x100d48f60 */
    *(uint64_t *)(frame + 0x748) = 0x101d9f420;  /* 0x100d48f64 */
    *(uint64_t *)(frame + 0x744) = 0xcf4;  /* 0x100d48f6c */
    *(uint64_t *)(frame + 0x738) = 0x101d9f420;  /* 0x100d48f70 */
    *(uint64_t *)(frame + 0x734) = 0xcf5;  /* 0x100d48f78 */
    *(uint64_t *)(frame + 0x728) = 0x101db24d8;  /* 0x100d48f84 */
    *(uint64_t *)(frame + 0x718) = 0x101d9f420;  /* 0x100d48f88 */
    *(uint64_t *)(frame + 0x714) = 0xd03;  /* 0x100d48f90 */
    *(uint64_t *)(frame + 0x708) = 0x101db24e8;  /* 0x100d48f9c */
    *(uint64_t *)(frame + 0x6f8) = 0x101db24f8;  /* 0x100d48fa8 */
    *(uint64_t *)(frame + 0x6e8) = 0x101db2508;  /* 0x100d48fb4 */
    *(uint64_t *)(frame + 0x6d8) = 0x101db2518;  /* 0x100d48fc0 */
    *(uint64_t *)(frame + 0x6c8) = 0x101db2528;  /* 0x100d48fcc */
    *(uint64_t *)(frame + 0x6b8) = 0x101d9f420;  /* 0x100d48fd0 */
    *(uint64_t *)(frame + 0x6b4) = 0xcff;  /* 0x100d48fd8 */
    *(uint64_t *)(frame + 0x6a8) = 0x101d9f420;  /* 0x100d48fdc */
    *(uint64_t *)(frame + 0x6a4) = 0xcff;  /* 0x100d48fe0 */
    *(uint64_t *)(frame + 0x698) = 0x101db2538;  /* 0x100d48fec */
    *(uint64_t *)(frame + 0x688) = 0x101d9f420;  /* 0x100d48ff0 */
    *(uint64_t *)(frame + 0x684) = 0xd01;  /* 0x100d48ff8 */
    *(uint64_t *)(frame + 0x678) = 0x101db2548;  /* 0x100d49004 */
    *(uint64_t *)(frame + 0x668) = 0x101d9f420;  /* 0x100d49008 */
    *(uint64_t *)(frame + 0x664) = 0xd03;  /* 0x100d4900c */
    *(uint64_t *)(frame + 0x658) = 0x101db2558;  /* 0x100d49018 */
    *(uint64_t *)(frame + 0x648) = 0x101db2568;  /* 0x100d49024 */
    *(uint64_t *)(frame + 0x638) = 0x101d9f420;  /* 0x100d49028 */
    *(uint64_t *)(frame + 0x634) = 0xd06;  /* 0x100d49030 */
    *(uint64_t *)(frame + 0x628) = 0x101db2578;  /* 0x100d4903c */
    *(uint64_t *)(frame + 0x618) = 0x101d9f420;  /* 0x100d49040 */
    *(uint64_t *)(frame + 0x614) = 0xd08;  /* 0x100d49048 */
    *(uint64_t *)(frame + 0x608) = 0x101db2588;  /* 0x100d49054 */
    *(uint64_t *)(frame + 0x5f8) = 0x101db2598;  /* 0x100d49060 */
    *(uint64_t *)(frame + 0x5e8) = 0x101db25a8;  /* 0x100d4906c */
    *(uint64_t *)(frame + 0x5d8) = 0x101d9f420;  /* 0x100d49070 */
    *(uint64_t *)(frame + 0x5d4) = 0xd0c;  /* 0x100d49078 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d9f420;  /* 0x100d4907c */
    *(uint64_t *)(frame + 0x5c4) = 0xd0d;  /* 0x100d49084 */
    *(uint64_t *)(frame + 0x5b8) = 0x101db25b8;  /* 0x100d49090 */
    *(uint64_t *)(frame + 0x5a8) = 0x101db25c8;  /* 0x100d4909c */
    *(uint64_t *)(frame + 0x598) = 0x101d9f420;  /* 0x100d490a0 */
    *(uint64_t *)(frame + 0x594) = 0xd10;  /* 0x100d490a8 */
    *(uint64_t *)(frame + 0x588) = 0x101db25d8;  /* 0x100d490b4 */
    *(uint64_t *)(frame + 0x578) = 0x101d9f420;  /* 0x100d490b8 */
    *(uint64_t *)(frame + 0x574) = 0xd12;  /* 0x100d490c0 */
    *(uint64_t *)(frame + 0x568) = 0x101db25e8;  /* 0x100d490cc */
    *(uint64_t *)(frame + 0x558) = 0x101db25f8;  /* 0x100d490d8 */
    *(uint64_t *)(frame + 0x548) = 0x101d9f420;  /* 0x100d490dc */
    *(uint64_t *)(frame + 0x544) = 0xd15;  /* 0x100d490e4 */
    *(uint64_t *)(frame + 0x538) = 0x101db2608;  /* 0x100d490f0 */
    *(uint64_t *)(frame + 0x528) = 0x101d9f420;  /* 0x100d490f4 */
    *(uint64_t *)(frame + 0x524) = 0xd17;  /* 0x100d490fc */
    *(uint64_t *)(frame + 0x518) = 0x101d9f420;  /* 0x100d49100 */
    *(uint64_t *)(frame + 0x514) = 0xd18;  /* 0x100d49108 */
    *(uint64_t *)(frame + 0x508) = 0x101d9f420;  /* 0x100d4910c */
    *(uint64_t *)(frame + 0x504) = 0xd19;  /* 0x100d49114 */
    *(uint64_t *)(frame + 0x4f8) = 0x101db2618;  /* 0x100d49120 */
    *(uint64_t *)(frame + 0x4e8) = 0x101db2628;  /* 0x100d4912c */
    *(uint64_t *)(frame + 0x4d8) = 0x101d9f420;  /* 0x100d49130 */
    *(uint64_t *)(frame + 0x4d4) = 0xd1e;  /* 0x100d49138 */
    *(uint64_t *)(frame + 0x4c8) = 0x101db2638;  /* 0x100d49144 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d9f420;  /* 0x100d49148 */
    *(uint64_t *)(frame + 0x4b4) = 0xd1e;  /* 0x100d4914c */
    *(uint64_t *)(frame + 0x4a8) = 0x101db2648;  /* 0x100d49158 */
    *(uint64_t *)(frame + 0x498) = 0x101db2658;  /* 0x100d49164 */
    *(uint64_t *)(frame + 0x488) = 0x101db2668;  /* 0x100d49170 */
    *(uint64_t *)(frame + 0x478) = 0x101db2678;  /* 0x100d4917c */
    *(uint64_t *)(frame + 0x468) = 0x101db2688;  /* 0x100d49188 */
    *(uint64_t *)(frame + 0x458) = 0x101d9f420;  /* 0x100d4918c */
    *(uint64_t *)(frame + 0x454) = 0xd24;  /* 0x100d49194 */
    *(uint64_t *)(frame + 0x448) = 0x101db2698;  /* 0x100d491a0 */
    *(uint64_t *)(frame + 0x438) = 0x101d9f420;  /* 0x100d491a4 */
    *(uint64_t *)(frame + 0x434) = 0xd26;  /* 0x100d491ac */
    *(uint64_t *)(frame + 0x428) = 0x101db26a8;  /* 0x100d491b8 */
    *(uint64_t *)(frame + 0x418) = 0x101d9f420;  /* 0x100d491bc */
    *(uint64_t *)(frame + 0x414) = 0xd28;  /* 0x100d491c4 */
    *(uint64_t *)(frame + 0x408) = 0x101db26b8;  /* 0x100d491d0 */
    *(uint64_t *)(frame + 0x3f8) = 0x101db26c8;  /* 0x100d491dc */
    *(uint64_t *)(frame + 0x3e8) = 0x101db26d8;  /* 0x100d491e8 */
    *(uint64_t *)(frame + 0x3d8) = 0x101db26e8;  /* 0x100d491f4 */
    *(uint64_t *)(frame + 0x3c8) = 0x101d9f420;  /* 0x100d491f8 */
    *(uint64_t *)(frame + 0x3c4) = 0xd2f;  /* 0x100d49200 */
    *(uint64_t *)(frame + 0x3b8) = 0x101db26f8;  /* 0x100d4920c */
    *(uint64_t *)(frame + 0x3a8) = 0x101d9f420;  /* 0x100d49210 */
    *(uint64_t *)(frame + 0x3a4) = 0xd2f;  /* 0x100d4921c */
    *(uint64_t *)(frame + 0x398) = 0x101db2708;  /* 0x100d49220 */
    *(uint64_t *)(frame + 0x388) = 0x101db2718;  /* 0x100d49234 */
    *(uint64_t *)(frame + 0x378) = 0x101db2728;  /* 0x100d49238 */
    *(uint64_t *)(frame + 0x368) = 0x101d9f420;  /* 0x100d4923c */
    *(uint64_t *)(frame + 0x364) = 0xd35;  /* 0x100d4924c */
    *(uint64_t *)(frame + 0x358) = 0x101db2738;  /* 0x100d49250 */
    *(uint64_t *)(frame + 0x348) = 0x101d9f420;  /* 0x100d49254 */
    *(uint64_t *)(frame + 0x344) = 0xd35;  /* 0x100d49258 */
    *(uint64_t *)(frame + 0x338) = 0x101db2748;  /* 0x100d49264 */
    *(uint64_t *)(frame + 0x328) = 0x101d9f420;  /* 0x100d49268 */
    *(uint64_t *)(frame + 0x324) = 0xd38;  /* 0x100d49270 */
    *(uint64_t *)(frame + 0x318) = 0x101d9f420;  /* 0x100d49274 */
    *(uint64_t *)(frame + 0x314) = 0xd3d;  /* 0x100d4927c */
    *(uint64_t *)(frame + 0x308) = 0x101db2758;  /* 0x100d49288 */
    *(uint64_t *)(frame + 0x2f8) = 0x101db2768;  /* 0x100d49294 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d9f420;  /* 0x100d49298 */
    *(uint64_t *)(frame + 0x2e4) = 0xd3c;  /* 0x100d492a0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d9f420;  /* 0x100d492a4 */
    *(uint64_t *)(frame + 0x2d4) = 0xd3d;  /* 0x100d492a8 */
    *(uint64_t *)(frame + 0x2c8) = 0x101db2778;  /* 0x100d492b4 */
    *(uint64_t *)(frame + 0x2b8) = 0x101db2788;  /* 0x100d492c0 */
    *(uint64_t *)(frame + 0x2a8) = 0x101d9f420;  /* 0x100d492c4 */
    *(uint64_t *)(frame + 0x2a4) = 0xd3f;  /* 0x100d492cc */
    *(uint64_t *)(frame + 0x298) = 0x101db2798;  /* 0x100d492d8 */
    *(uint64_t *)(frame + 0x288) = 0x101db27a8;  /* 0x100d492e4 */
    *(uint64_t *)(frame + 0x278) = 0x101db27b8;  /* 0x100d492f0 */
    *(uint64_t *)(frame + 0x268) = 0x101d9f420;  /* 0x100d492f4 */
    *(uint64_t *)(frame + 0x264) = 0xd43;  /* 0x100d492fc */
    *(uint64_t *)(frame + 0x258) = 0x101db27c8;  /* 0x100d49308 */
    *(uint64_t *)(frame + 0x248) = 0x101d9f420;  /* 0x100d4930c */
    *(uint64_t *)(frame + 0x244) = 0xd45;  /* 0x100d49314 */
    *(uint64_t *)(frame + 0x238) = 0x101d9f420;  /* 0x100d49318 */
    *(uint64_t *)(frame + 0x234) = 0xd46;  /* 0x100d49320 */
    if (((*(uint32_t *)(0x1020813cc)) == 0x0 ) goto L_100d4932c;  /* 0x100d49328 */
    goto L_100d49a20;  /* 0x100d49328 */
    *(uint8_t *)(0x101d94e41) = 0x23;  /* 0x100d49350 */
    *(uint8_t *)(0x101d94e41 + 0x1) = 0xdddddd23;  /* 0x100d4935c */
    *(uint8_t *)(0x101d94e41 + 0x2) = 0x68;  /* 0x100d4936c */
    *(uint8_t *)(0x101d94e41 + 0x3) = 0x65;  /* 0x100d49378 */
    *(uint8_t *)(0x101d94e41 + 0x4) = (0x45 & ~ 0x3d) | 0x38;  /* 0x100d49394 */
    *(uint8_t *)(0x101d94e41 + 0x5) = 0xdddddd00;  /* 0x100d493a8 */
    *(uint8_t *)(0x101d94e35) = 0x37;  /* 0x100d493c8 */
    *(uint8_t *)(0x101d94e35 + 0x1) = 0x23;  /* 0x100d493d8 */
    *(uint8_t *)(0x101d94e35 + 0x2) = 0x68;  /* 0x100d493e4 */
    *(uint8_t *)(0x101d94e35 + 0x3) = 0x33;  /* 0x100d493fc */
    *(uint8_t *)(0x101d94e35 + 0x4) = (0xd4 & ~ 0xa2) | 0x22;  /* 0x100d49418 */
    *(uint8_t *)(0x101d94e35 + 0x5) = 0x0;  /* 0x100d49428 */
    *(uint8_t *)(0x101d94ddf) = 0x43;  /* 0x100d49448 */
    *(uint8_t *)(0x101d94ddf + 0x1) = 0x75;  /* 0x100d49458 */
    *(uint8_t *)(0x101d94ddf + 0x2) = 0x72;  /* 0x100d49468 */
    *(uint8_t *)(0x101d94ddf + 0x3) = 0xff & (0x89 | ~ 0xfb);  /* 0x100d49488 */
    *(uint8_t *)(0x101d94ddf + 0x4) = 0x67;  /* 0x100d4949c */
    *(uint8_t *)(0x101d94ddf + 0x5) = 0x6e;  /* 0x100d494ac */
    *(uint8_t *)(0x101d94ddf + 0x6) = (0x6a & ~ 0x1e) | 0x14;  /* 0x100d494c8 */
    *(uint8_t *)(0x101d94ddf + 0x7) = 0x0;  /* 0x100d494e0 */
    *(uint8_t *)(0x101d94e29) = 0x23;  /* 0x100d494f4 */
    *(uint8_t *)(0x101d94e29 + 0x1) = 0x23;  /* 0x100d49504 */
    *(uint8_t *)(0x101d94e29 + 0x2) = 0x72;  /* 0x100d49514 */
    *(uint8_t *)(0x101d94e29 + 0x3) = 0x67;  /* 0x100d49524 */
    *(uint8_t *)(0x101d94e29 + 0x4) = 0x62;  /* 0x100d49534 */
    *(uint8_t *)(0x101d94e29 + 0x5) = 0x0;  /* 0x100d49544 */
    *(uint8_t *)(0x101d94df1) = (0x65 & ~ 0xd0) | 0x90 ^ 0x96;  /* 0x100d49578 */
    *(uint8_t *)(0x101d94df1 + 0x1) = 0x23;  /* 0x100d49588 */
    *(uint8_t *)(0x101d94df1 + 0x2) = 0x8d;  /* 0x100d495a4 */
    *(uint8_t *)(0x101d94df1 + 0x3) = (0x4b & ~ 0x72) | 0x30 ^ 0x4c;  /* 0x100d495c4 */
    /* 0x100d495d0: bfxil w20, w6, #0, #5 */
    *(uint8_t *)(0x101d94df1 + 0x4) = 0x92;  /* 0x100d495d4 */
    *(uint8_t *)(0x101d94df1 + 0x5) = 0x72;  /* 0x100d495e0 */
    *(uint8_t *)(0x101d94df1 + 0x6) = 0x9b & (0x76 | ~ 0x13);  /* 0x100d495f8 */
    *(uint8_t *)(0x101d94df1 + 0x7) = 0x6e;  /* 0x100d49608 */
    *(uint8_t *)(0x101d94df1 + 0x8) = 0x74;  /* 0x100d49614 */
    *(uint8_t *)(0x101d94df1 + 0x9) = 0x0;  /* 0x100d49624 */
    *(uint8_t *)(0x101d94e18) = 0x23;  /* 0x100d49644 */
    /* 0x100d49654: bfxil w5, w4, #0, #5 */
    *(uint8_t *)(0x101d94e18 + 0x1) = (0xe0 & ~ 0x71) ^ 0xb2;  /* 0x100d49660 */
    *(uint8_t *)(0x101d94e18 + 0x2) = 0x6f;  /* 0x100d49670 */
    *(uint8_t *)(0x101d94e18 + 0x3) = 0x72;  /* 0x100d4967c */
    *(uint8_t *)(0x101d94e18 + 0x4) = 0x6d;  /* 0x100d49690 */
    *(uint8_t *)(0x101d94e18 + 0x5) = 0x6f;  /* 0x100d496a8 */
    *(uint8_t *)(0x101d94e18 + 0x6) = 0x90;  /* 0x100d496c8 */
    *(uint8_t *)(0x101d94e18 + 0x7) = 0x6e;  /* 0x100d496d8 */
    *(uint8_t *)(0x101d94e18 + 0x8) = 0xffffff61;  /* 0x100d496e4 */
    *(uint8_t *)(0x101d94e18 + 0x9) = 0x6c;  /* 0x100d496f4 */
    *(uint8_t *)(0x101d94e18 + 0xa) = 0x0;  /* 0x100d49728 */
    *(uint8_t *)(0x101d94dad) = 0x63;  /* 0x100d49754 */
    *(uint8_t *)(0x101d94dad + 0x1) = 0x6f;  /* 0x100d49764 */
    *(uint8_t *)(0x101d94dad + 0x2) = 0x6e;  /* 0x100d4977c */
    *(uint8_t *)(0x101d94dad + 0x3) = 0x74;  /* 0x100d49788 */
    *(uint8_t *)(0x101d94dad + 0x4) = 0x65;  /* 0x100d497a0 */
    *(uint8_t *)(0x101d94dad + 0x5) = 0x84 | (0x5b & ~ 0xdc);  /* 0x100d497a4 */
    *(uint8_t *)(0x101d94dad + 0x6) = (0x56 & ~ 0xa6) | 0xa0 ^ 0x84;  /* 0x100d497c0 */
    *(uint8_t *)(0x101d94dad + 0x7) = 0x36;  /* 0x100d497cc */
    *(uint8_t *)(0x101d94dd3) = (0x51 | ~ 0xc6) & 0xee;  /* 0x100d497fc */
    *(uint8_t *)(0x101d94dd3 + 0x1) = 0x7f;  /* 0x100d49800 */
    *(uint8_t *)(0x101d94dd3 + 0x2) = 0x65;  /* 0x100d4981c */
    *(uint8_t *)(0x101d94dd3 + 0x3) = 0x0;  /* 0x100d49828 */
    *(uint8_t *)(0x101d94dcc) = (0xd2 & ~ 0xa1) | 0x21;  /* 0x100d4984c */
    *(uint8_t *)(0x101d94dcc + 0x1) = 0x76;  /* 0x100d49858 */
    *(uint8_t *)(0x101d94dcc + 0x2) = (0x9e & ~ 0x9e) | 0x0;  /* 0x100d49870 */
    *(uint8_t *)(0x101d94e04) = 0x4f;  /* 0x100d49894 */
    *(uint8_t *)(0x101d94e04 + 0x1) = 0x72;  /* 0x100d498a8 */
    *(uint8_t *)(0x101d94e04 + 0x2) = 0x79;  /* 0x100d498b4 */
    *(uint8_t *)(0x101d94e04 + 0x3) = 0x84;  /* 0x100d498cc */
    *(uint8_t *)(0x101d94e04 + 0x4) = (0x8 & ~ 0x61) | 0x61;  /* 0x100d498e4 */
    *(uint8_t *)(0x101d94e04 + 0x5) = (0xbd & ~ 0xd3) | 0x42;  /* 0x100d498fc */
    *(uint8_t *)(0x101d94e04 + 0x6) = (0x9 & ~ 0x68) | 0x60;  /* 0x100d49924 */
    *(uint8_t *)(0x101d94e04 + 0x7) = (0xba | ~ 0x29) & 0x6d;  /* 0x100d49928 */
    *(uint8_t *)(0x101d94e04 + 0x8) = 0x3c;  /* 0x100d49934 */
    *(uint8_t *)(0x101d94dc3) = 0xffffff61;  /* 0x100d49950 */
    *(uint8_t *)(0x101d94dc3 + 0x1) = (0xad & ~ 0x29) | 0x0 ^ 0xe8;  /* 0x100d49974 */
    *(uint8_t *)(0x101d94dc3 + 0x2) = 0x7e;  /* 0x100d49988 */
    *(uint8_t *)(0x101d94dc3 + 0x3) = (0xd8 & ~ 0xb0) | 0x20;  /* 0x100d499a0 */
    *(uint8_t *)(0x101d94dc3 + 0x4) = 0x61;  /* 0x100d499b0 */
    *(uint8_t *)(0x101d94dc3 + 0x5) = 0x72;  /* 0x100d499c8 */
    *(uint8_t *)(0x101d94db9) = 0x68;  /* 0x100d499ec */
    *(uint8_t *)(0x101d94db9 + 0x1) = 0x73;  /* 0x100d499f8 */
    *(uint8_t *)(0x101d94db9 + 0x2) = 0x76;  /* 0x100d49a04 */
    *(uint8_t *)(0x101d94db9 + 0x3) = (0xcd & ~ 0xcd) | 0x0;  /* 0x100d49a1c */
    *(uint64_t *)(0x1020813cc) = 0x1;  /* 0x100d49a24 */
    *(uint64_t *)(frame + 0xb8) = frame + 0x0;  /* 0x100d49a2c */
    *(uint64_t *)(frame + 0x1e0) = (frame + 0x0) - 0x10;  /* 0x100d49a38 */
    *(uint64_t *)(frame + 0x228) = (frame + 0x0) - 0x10 - 0x10 - 0x10;  /* 0x100d49a4c */
    *(uint64_t *)(frame + 0x1f0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49a88 */
    *(uint64_t *)(frame + 0x1e8) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49a94 */
    *(uint64_t *)(frame + 0x1a8) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49aa0 */
    *(uint64_t *)(frame + 0x218) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49aac */
    *(uint64_t *)(frame + 0x128) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49ab8 */
    *(uint64_t *)(frame + 0xd0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49ac4 */
    uint64_t v8_9acc = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49acc */
    *(uint64_t *)(frame + 0xd8) = v8_9acc;  /* 0x100d49ad0 */
    *(uint64_t *)(frame + 0xc8) = v8_9acc - 0x10;  /* 0x100d49adc */
    *(uint64_t *)(frame + 0xc0) = (v8_9acc - 0x10) - 0x10;  /* 0x100d49ae8 */
    *(uint64_t *)(frame + 0x178) = (v8_9acc - 0x10) - 0x10 - 0x10;  /* 0x100d49af4 */
    *(uint64_t *)(frame + 0xe8) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10;  /* 0x100d49b00 */
    *(uint64_t *)(frame + 0xf0) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49b0c */
    *(uint64_t *)(frame + 0x148) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49b18 */
    *(uint64_t *)(frame + 0x140) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49b2c */
    *(uint64_t *)(frame + 0x150) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49b38 */
    *(uint64_t *)(frame + 0x100) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49b44 */
    *(uint64_t *)(frame + 0xf8) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49b50 */
    *(uint64_t *)(frame + 0x108) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49b5c */
    *(uint64_t *)(frame + 0x110) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49b68 */
    *(uint64_t *)(frame + 0x120) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49b7c */
    uint64_t v8_9b84 = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x100d49b84 */
    *(uint64_t *)(frame + 0x180) = v8_9b84;  /* 0x100d49b88 */
    *(uint64_t *)(frame + 0x170) = v8_9b84 - 0x10;  /* 0x100d49b94 */
    *(uint64_t *)(frame + 0x190) = (v8_9b84 - 0x10) - 0x10 - 0x10;  /* 0x100d49ba8 */
    /* [x22 + 0xce] = 0x1; (untracked base) */  /* 0x100d49c08 */
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x8d4) = x0;  /* 0x100d49c10 */
    goto *(dispatch_101db23c8[x0]);  /* table 101db23c8, 64 entries; first: 0x100d49c24, 0x100d49da4, 0x100d49cd4, 0x100d49ca4, 0x100d49cc4, 0x100d4b9ac ... */  /* 0x100d49c20 */
    *(uint64_t *)(frame + 0x40) = (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c24 */
    *(uint64_t *)(frame + 0xa8) = (v8_9b84 - 0x10) - 0x10;  /* 0x100d49c28 */
    *(uint64_t *)(frame + 0x20) = (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c2c */
    *(uint64_t *)(frame + 0x28) = (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c2c */
    *(uint64_t *)(frame + 0x58) = (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10;  /* 0x100d49c30 */
    *(uint64_t *)(frame + 0x60) = (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c30 */
    *(uint64_t *)(frame + 0x68) = (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c34 */
    *(uint64_t *)(frame + 0x70) = (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c34 */
    *(uint64_t *)(frame + 0x158) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c3c */
    *(uint64_t *)(frame + 0x160) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c3c */
    *(uint64_t *)(frame + 0x168) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c40 */
    *(uint64_t *)(frame + 0x1b8) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c44 */
    *(uint64_t *)(frame + 0x198) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c48 */
    *(uint64_t *)(frame + 0x1a0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c48 */
    *(uint64_t *)(frame + 0x78) = (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d49c4c */
    *(uint64_t *)(frame + 0x138) = (frame + 0x0) - 0x10 - 0x10;  /* 0x100d49c50 */
    uint64_t t_9c58 = sub_100df08ac((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d49c58 */
    /* 0x100d49c5c: fmov s9, s0 */
    /* ldr w8, [x25 + 0x1e0c] (untracked base) */
    *(uint64_t *)(frame + 0x134) = x0;  /* 0x100d49c64 */
    /* ldr w8, [x25 + 0x1e00] (untracked base) */
    *(uint64_t *)(frame + 0xb4) = x0;  /* 0x100d49c6c */
    /* 0x100d49c70: movi v0.2d, #0000000000000000 */
    /* [x25 + 0x1e08] = d0; (untracked base) */  /* 0x100d49c74 */
    uint64_t t_9c80 = sub_100de096c(a0, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d49c80 */
    /* ldr w28, [x25 + 0x255c] (untracked base) */
    *(uint64_t *)(frame + 0x8c4) = (x0 == 0x0 ? 1 : 0);  /* 0x100d49c90 */
    if ((x0 == 0x0 ) goto L_100d49ca4;  /* 0x100d49ca0 */
    goto L_100d49cd4;  /* 0x100d49ca0 */
    /* ldrsw x8, [x22 + 0x108] (untracked base) */
    *(uint64_t *)(frame + 0x8b4) = (x0 < 0x1 ? 1 : 0);  /* 0x100d49cb0 */
    if ((x0 < 0x1 ) goto L_100d4b9ac;  /* 0x100d49cc0 */
    goto L_100d49cc4;  /* 0x100d49cc0 */
    /* ldr x9, [x22 + 0x110] (untracked base) */
    /* [x25 + 0x255c] = *(uint32_t *)((x0 + x0) + -0x4); (untracked base) */  /* 0x100d49cd0 */
    uint64_t t_9cd8 = sub_100df09e8(t_9c80, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d49cd8 */
    *(uint64_t *)(frame + 0x894) = ((a2 | 0xfffffff7) == 0x1 ? 1 : 0);  /* 0x100d49d08 */
    if (((a2 | 0xfffffff7) == 0x1 ) goto L_100d49dac;  /* 0x100d49d18 */
    goto L_100d49d1c;  /* 0x100d49d18 */
    *(uint64_t *)(frame + 0x874) = (a2 == 0x6000000 ? 1 : 0);  /* 0x100d49d28 */
    if ((a2 == 0x6000000 ) goto L_100d49dfc;  /* 0x100d49d38 */
    goto L_100d49d3c;  /* 0x100d49d38 */
    *(uint64_t *)(frame + 0x854) = ((a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2 | 0xe7ffffff == 0x1 ? 1 : 0);  /* 0x100d49d4c */
    if (((a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2 | 0xe7ffffff == 0x1 ) goto L_100d49d60;  /* 0x100d49d5c */
    goto L_100d49e3c;  /* 0x100d49d5c */
    uint64_t v8_9d70 = ((a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2 | 0xe7ffffff == 0x1 ? 0x8000000 : (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0x2558)) ands 0x18000000);  /* 0x100d49d70 */
    uint64_t v8_9d80 = (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2) & 0x6000000 ^ (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2) & 0x6000000 - 0x1;  /* 0x100d49d80 */
    *(uint64_t *)(frame + 0x834) = (v8_9d80 > (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2) & 0x6000000 - 0x1 ? 1 : 0);  /* 0x100d49d8c */
    uint64_t v8_9d94 = dispatch_table_101db2428[(v8_9d80 > (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2) & 0x6000000 - 0x1 ? 1 : 0)];  /* 0x100d49d94 */
    goto *(v8_9d94);  /* unresolved indirect jump */  /* 0x100d49d9c */
    uint64_t t_9da0 = sub_101800558(t_9cd8, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d49da0 */
    goto L_100d4b8ec;  /* 0x100d49da8 */
L_100d49dac:;
    uint64_t t_9dcc = sub_100d4ba74(a1, v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d49dcc */
    *(uint64_t *)(frame + 0x874) = (a2 == 0x6000000 ? 1 : 0);  /* 0x100d49de8 */
    if ((a2 == 0x6000000 ) goto L_100d49dfc;  /* 0x100d49df8 */
    goto L_100d49d3c;  /* 0x100d49df8 */
    uint64_t v8_9e08 = (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0x2558)) ^ 0xf9ffffff ands (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0x2558));  /* 0x100d49e08 */
    uint64_t v8_9e1c = (a2 == 0x6000000 ? 0x2000000 : v8_9e08) | (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2) | 0xe7ffffff;  /* 0x100d49e1c */
    *(uint64_t *)(frame + 0x854) = (v8_9e1c == 0x1 ? 1 : 0);  /* 0x100d49e28 */
    if ((v8_9e1c == 0x1 ) goto L_100d49d60;  /* 0x100d49e38 */
    goto L_100d49e3c;  /* 0x100d49e38 */
    uint64_t v8_9e3c = (a2 == 0x6000000 ? 0x2000000 : v8_9e08) | (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2) & 0x6000000;  /* 0x100d49e3c */
    *(uint64_t *)(frame + 0x834) = ((v8_9e3c ^ (v8_9e3c - 0x1)) > (v8_9e3c - 0x1) ? 1 : 0);  /* 0x100d49e50 */
    if (((v8_9e3c ^ (v8_9e3c - 0x1)) > (v8_9e3c - 0x1) ) goto L_100d49e64;  /* 0x100d49e60 */
    goto L_100d49da0;  /* 0x100d49e60 */
    *(uint64_t *)(frame + 0xa4) = x0;  /* 0x100d49e64 */
    uint64_t v8_9e6c = (a2 == 0x6000000 ? 0x2000000 : v8_9e08) | (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2) | 0x18000000;  /* 0x100d49e6c */
    uint64_t v8_9e70 = (a2 == 0x6000000 ? 0x2000000 : v8_9e08) | (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2) + v8_9e6c;  /* 0x100d49e70 */
    *(uint64_t *)(frame + 0x824) = ((v8_9e70 + 0x1) ^ v8_9e70 > v8_9e70 ? 1 : 0);  /* 0x100d49e84 */
    if (((v8_9e70 + 0x1) ^ v8_9e70 > v8_9e70 ) goto L_100d49e98;  /* 0x100d49e94 */
    goto L_100d4b9a8;  /* 0x100d49e94 */
    uint64_t v8_9ea0 = ((a2 == 0x6000000 ? 0x2000000 : v8_9e08) | (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2) == 0x8 ? 1 : 0);  /* 0x100d49ea0 */
    *(uint64_t *)(frame + 0x814) = v8_9ea0;  /* 0x100d49ea4 */
    goto *(dispatch_101db2448[v8_9ea0]);  /* table 101db2448, 64 entries; first: 0x100d49eb8, 0x100d49ec0, 0x100d4a04c, 0x100d4a078, 0x100d4a0a0, 0x100d4a0ac ... */  /* 0x100d49eb4 */
    goto L_100d49ed0;  /* 0x100d49ebc */
L_100d49ec0:;
    uint64_t v25_9ecc = (*(uint32_t *)(a1 + 0x2558)) & 0x10000 | (a2 == 0x6000000 ? 0x2000000 : v8_9e08) | (v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2);  /* 0x100d49ecc */
L_100d49ed0:;
    uint64_t t_9ee4 = sub_100df09cc(t_9dcc, v8_9d70 | (a2 >> 0x4) | 0x10 & (a2 >> 0x4) ^ 0xffffffef ^ 0x10 | a2, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d49ee4 */
    /* 0x100d49ee8: fmov s13, s0 */
    *(uint64_t *)(frame + 0x18c) = (v25_9ecc & 0x1fffe) & 0xffff0003;  /* 0x100d49eec */
    /* 0x100d49efc: ucvtf s0, w8 */
    /* 0x100d49f04: fadd s1, s13, s15 */
    /* 0x100d49f08: fmsub s0, s0, s1, s9 */
    /* 0x100d49f0c: fcmp s13, s0 */
    /* 0x100d49f10: fcsel s0, s13, s0, ge */
    *(uint64_t *)(frame + 0x1c0) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d49f14 */
    *(uint64_t *)(frame + 0x4c) = v25_9ecc ands (*(uint32_t *)(a1 + 0xca4));  /* 0x100d49f1c */
    /* 0x100d49f20: fmov s10, w22 */
    /* 0x100d49f24: fadd s0, s0, s10 */
    *(uint64_t *)(frame + 0x1c) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d49f28 */
    /* 0x100d49f2c: fadd s11, s15, s0 */
    /* 0x100d49f30: fadd s12, s13, s11 */
    *(uint64_t *)(frame + 0x80) = ((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4));  /* 0x100d49f4c */
    _memcpy((frame + 0x0) - 0x10 - 0x10, a1, ((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d49f50 */
    /* 0x100d49f60: fmul s1, s3, s0 */
    /* 0x100d49f64: fmov s0, #0.50000000 */
    /* 0x100d49f68: fmul s2, s3, s0 */
    *(uint64_t *)(frame + 0x224) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d49f6c */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d49f70 */
    /* 0x100d49f74: fsub s2, s2, s1 */
    /* 0x100d49f78: fadd s1, s13, s3 */
    /* 0x100d49f7c: fmadd s14, s1, s0, s10 */
    *(uint64_t *)(frame + 0x90) = x22 >> (*(uint32_t *)(a1 + 0xca4));  /* 0x100d49f84 */
    /* 0x100d49f88: fmov s8, w8 */
    /* 0x100d49f8c: fmadd s9, s3, s0, s8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d49f94 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d49f94 */
    /* 0x100d49fa0: fmul s0, s3, s0 */
    /* 0x100d49fa4: fcvtzs s0, s0 */
    /* 0x100d49fa8: scvtf s0, s0 */
    *(uint64_t *)(frame + 0x200) = 0x3cdd2f1b;  /* 0x100d49fac */
    /* 0x100d49fb0: fsub s0, s2, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = 0x3cdd2f1b;  /* 0x100d49fb8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x4) = 0;  /* 0x100d49fbc */
    /* 0x100d49fc8: fmul v1.2s, v1.2s, v0.s[0] */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0xbf000000;  /* 0x100d49fd0 */
    /* 0x100d49fdc: fmul s0, s0, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x3f5db3d0;  /* 0x100d49fe4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x3f5db3d0;  /* 0x100d49fe4 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100d49ff0 */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x100d49ffc */
    /* [x22 + 0x0] = *(uint32_t *)(a1 + 0x4); (untracked base) */  /* 0x100d4a004 */
    *(uint64_t *)(frame + 0x30) = a1;  /* 0x100d4a010 */
    *(uint64_t *)((v25_9ecc & 0x1fffe) & 0xffff0003) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4a014 */
    *(uint64_t *)(*(uint32_t *)(a1 + 0xca4)) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4a01c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4a020 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4a028 */
    *(uint64_t *)(frame + 0x130) = v25_9ecc ands (*(uint32_t *)(a1 + 0x8));  /* 0x100d4a030 */
    *(uint64_t *)(frame + 0x7f4) = ((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ? 1 : 0);  /* 0x100d4a038 */
    if (((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ) goto L_100d4a078;  /* 0x100d4a048 */
    goto L_100d4a04c;  /* 0x100d4a048 */
    uint64_t t_a058 = sub_100d83328(a1, x22, (v25_9ecc & 0x1fffe) & 0xffff0003, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a058 */
    uint64_t t_a06c = sub_100d4807c(a1, a1, x22, (v25_9ecc & 0x1fffe) & 0xffff0003, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a06c */
    goto L_100d4a0ac;  /* 0x100d4a074 */
L_100d4a078:;
    *(uint64_t *)(frame + 0x7d4) = ((v25_9ecc | (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4a088 */
    if (((v25_9ecc | (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4a0ac;  /* 0x100d4a09c */
    goto L_100d4a0a0;  /* 0x100d4a09c */
    uint64_t t_a0a8 = sub_100d833a0(t_a06c, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v25_9ecc & 0x1fffe) & 0xffff0003, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a0a8 */
L_100d4a0ac:;
    /* 0x100d4a0b8: fadd s15, s15, s12 */
    uint64_t t_a0c4 = sub_100dd4a54(*(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v25_9ecc & 0x1fffe) & 0xffff0003, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a0c4 */
    *(uint64_t *)(frame + 0xb4) = v25_9ecc ands (*(uint32_t *)(a1 + 0x8));  /* 0x100d4a0cc */
    *(uint64_t *)(frame + 0x7b4) = ((v25_9ecc | (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4a0d4 */
    *(uint64_t *)(frame + 0x134) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4a0e4 */
    if (((v25_9ecc | (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4a2bc;  /* 0x100d4a0ec */
    goto L_100d4a0f0;  /* 0x100d4a0ec */
    /* 0x100d4a100: fadd s0, s1, s0 */
    /* 0x100d4a104: fadd s0, s13, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a10c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a10c */
    uint64_t t_a11c = sub_100d12c78(*(uint32_t *)(a1 + 0xca4) + 0x101d94000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(a1 + 0xca4), (v25_9ecc & 0x1fffe) & 0xffff0003, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a11c */
    uint64_t t_a120 = sub_100dc7b20(t_a11c, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(a1 + 0xca4), (v25_9ecc & 0x1fffe) & 0xffff0003, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a120 */
    *(uint64_t *)(frame + 0x7a4) = (t_a120 + (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4a138 */
    uint64_t v8_a144 = dispatch_table_101db2488[(t_a120 + (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0xca4))];  /* 0x100d4a144 */
    goto *(v8_a144);  /* unresolved indirect jump */  /* 0x100d4a14c */
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a150 */
    *(uint64_t *)(frame + 0xf0) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a154 */
    /* 0x100d4a164: fsub s8, s0, s14 */
    /* 0x100d4a16c: fsub s10, s0, s9 */
    /* 0x100d4a174: fsub s15, s0, s14 */
    /* 0x100d4a178: fmul s0, s10, s10 */
    /* 0x100d4a17c: fmadd s0, s8, s8, s0 */
    /* 0x100d4a180: fmov s2, #-1.00000000 */
    /* 0x100d4a188: fadd s2, s3, s2 */
    /* 0x100d4a18c: fmul s2, s2, s2 */
    /* 0x100d4a190: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x794) = ((v25_9ecc | (*(uint32_t *)(a1 + 0x8))) < (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4a198 */
    /* 0x100d4a1a4: fsub s14, s1, s9 */
    if (((v25_9ecc | (*(uint32_t *)(a1 + 0x8))) < (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4a218;  /* 0x100d4a1ac */
    goto L_100d4a1b0;  /* 0x100d4a1ac */
    /* 0x100d4a1b4: fmov s9, #1.00000000 */
    /* 0x100d4a1bc: fadd s1, s1, s9 */
    /* 0x100d4a1c0: fmul s1, s1, s1 */
    /* 0x100d4a1c4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x784) = ((v25_9ecc | (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4a1cc */
    if (((v25_9ecc | (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4a218;  /* 0x100d4a1dc */
    goto L_100d4a1e0;  /* 0x100d4a1dc */
    /* 0x100d4a1e0: fmov s0, s14 */
    /* 0x100d4a1e4: fmov s1, s15 */
    _atan2f(t_a120, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(a1 + 0xca4));  /* 0x100d4a1e8 */
    /* 0x100d4a1f4: fdiv s0, s0, s1 */
    /* 0x100d4a1f8: fmov s1, #0.50000000 */
    /* 0x100d4a1fc: fmul s0, s0, s1 */
    /* 0x100d4a200: fadd s1, s0, s9 */
    /* 0x100d4a204: fcmp s0, #0.0 */
    /* 0x100d4a208: fcsel s0, s1, s0, mi */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x40490fdb;  /* 0x100d4a210 */
    *(uint64_t *)(frame + 0x218) = 0x40490fdb;  /* 0x100d4a218 */
    *(uint64_t *)(frame + 0x178) = 0x40490fdb;  /* 0x100d4a21c */
    /* 0x100d4a228: fmov s1, #-2.00000000 */
    /* 0x100d4a22c: fmul s0, s0, s1 */
    /* 0x100d4a238: fmul s0, s0, s1 */
    ___sincosf_stret(0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(a1 + 0xca4));  /* 0x100d4a23c */
    /* 0x100d4a240: fmov s15, s0 */
    /* 0x100d4a244: fmov s9, s1 */
    /* 0x100d4a248: fnmul s0, s10, s0 */
    /* 0x100d4a24c: fmadd s0, s8, s1, s0 */
    /* 0x100d4a250: fmul s1, s10, s1 */
    /* 0x100d4a254: fmadd s1, s8, s15, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x40490fdb;  /* 0x100d4a25c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x40490fdb;  /* 0x100d4a25c */
    uint64_t t_a268 = sub_100d7d77c((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a268 */
    *(uint64_t *)(frame + 0x764) = t_a268;  /* 0x100d4a274 */
    goto *(dispatch_101db24b8[t_a268]);  /* table 101db24b8, 64 entries; first: 0x100d4a290, 0x100d4a3f8, 0x100d4a448, 0x100d4a460, 0x100d4a67c, 0x100d4a504 ... */  /* 0x100d4a28c */
    *(uint64_t *)(frame + 0x724) = (v25_9ecc == (*(uint32_t *)(a1 + 0xca4)) ? 1 : 0);  /* 0x100d4a298 */
    *(uint64_t *)(frame + 0x218) = 0x40490fdb;  /* 0x100d4a2a8 */
    if ((v25_9ecc == (*(uint32_t *)(a1 + 0xca4)) ) goto L_100d4a504;  /* 0x100d4a2b8 */
    goto L_100d4a67c;  /* 0x100d4a2b8 */
    *(uint64_t *)(frame + 0x218) = 0;  /* 0x100d4a2c4 */
    *(uint64_t *)(frame + 0x704) = ((v25_9ecc + (v25_9ecc | (*(uint32_t *)(a1 + 0x8)))) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4a2dc */
    if (((v25_9ecc + (v25_9ecc | (*(uint32_t *)(a1 + 0x8)))) == (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4a67c;  /* 0x100d4a2ec */
    goto L_100d4a2f0;  /* 0x100d4a2ec */
    *(uint64_t *)(0x40490fdb) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a2fc */
    *(uint64_t *)(0x40490fdb + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a2fc */
    uint64_t t_a30c = sub_100d12c78(*(uint32_t *)(a1 + 0xca4) + 0x101d94000, 0x40490fdb, *(uint32_t *)(a1 + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a30c */
    uint64_t t_a310 = sub_100dc7b20(t_a30c, 0x40490fdb, *(uint32_t *)(a1 + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a310 */
    *(uint64_t *)(frame + 0x6f4) = (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8));  /* 0x100d4a31c */
    uint64_t v8_a324 = dispatch_table_101db24f8[(t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8))];  /* 0x100d4a324 */
    goto *(v8_a324);  /* unresolved indirect jump */  /* 0x100d4a32c */
    /* 0x100d4a338: fsub s0, s0, s10 */
    /* 0x100d4a33c: fmov s2, #-1.00000000 */
    /* 0x100d4a344: fadd s2, s3, s2 */
    /* 0x100d4a348: fdiv s0, s0, s2 */
    /* 0x100d4a34c: fmov s3, #1.00000000 */
    /* 0x100d4a350: fcmp s0, s3 */
    /* 0x100d4a354: fcsel s4, s3, s0, gt */
    /* 0x100d4a358: fcmp s0, #0.0 */
    /* 0x100d4a35c: movi d0, #0000000000000000 */
    /* 0x100d4a360: fcsel s0, s0, s4, mi */
    *(uint64_t *)(0x101db24e8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a368 */
    /* 0x100d4a36c: fsub s0, s1, s8 */
    /* 0x100d4a370: fdiv s0, s0, s2 */
    /* 0x100d4a374: fcmp s0, s3 */
    /* 0x100d4a378: fcsel s1, s3, s0, gt */
    /* 0x100d4a37c: fsub s1, s3, s1 */
    /* 0x100d4a380: fcmp s0, #0.0 */
    /* 0x100d4a384: fcsel s0, s3, s1, mi */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a388 */
    *(uint64_t *)(frame + 0x6e4) = ((*(uint32_t *)((*(uint32_t *)(a1 + 0x8)) + 0x255c)) == (*(uint32_t *)(a1 + 0xca4)) ? 1 : 0);  /* 0x100d4a3a4 */
    if (((*(uint32_t *)((*(uint32_t *)(a1 + 0x8)) + 0x255c)) == (*(uint32_t *)(a1 + 0xca4)) ) goto L_100d4b9b0;  /* 0x100d4a3b4 */
    goto L_100d4a3b8;  /* 0x100d4a3b4 */
    *(uint64_t *)(frame + 0x6d4) = ((*(uint32_t *)((*(uint32_t *)(a1 + 0x8)) + 0x2560)) == (*(uint32_t *)((*(uint32_t *)(a1 + 0x8)) + 0x255c)) ? 1 : 0);  /* 0x100d4a3c4 */
    uint64_t v8_a3cc = dispatch_table_101db2518[((*(uint32_t *)((*(uint32_t *)(a1 + 0x8)) + 0x2560)) == (*(uint32_t *)((*(uint32_t *)(a1 + 0x8)) + 0x255c)) ? 1 : 0)];  /* 0x100d4a3cc */
    goto *(v8_a3cc);  /* unresolved indirect jump */  /* 0x100d4a3d4 */
    uint64_t v24_a3d8 = (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)) ^ (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4a3d8 */
    *(uint64_t *)(frame + 0x694) = (v25_9ecc == (*(uint32_t *)(a1 + 0xca4)) ? 1 : 0);  /* 0x100d4a3e4 */
    if ((v25_9ecc == (*(uint32_t *)(a1 + 0xca4)) ) goto L_100d4a5a0;  /* 0x100d4a3f4 */
    goto L_100d4a5b0;  /* 0x100d4a3f4 */
    /* 0x100d4a3f8: fmov s1, s14 */
    /* 0x100d4a3fc: fnmul s0, s14, s15 */
    /* 0x100d4a404: fmadd s0, s14, s9, s0 */
    /* 0x100d4a408: fmul s1, s1, s9 */
    /* 0x100d4a40c: fmadd s1, s14, s15, s1 */
    *(uint64_t *)(v24_a3d8) = 0;  /* 0x100d4a414 */
    *(uint64_t *)(v24_a3d8 + 0x8) = 0;  /* 0x100d4a414 */
    uint64_t t_a430 = sub_100d7d77c(a1, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), v24_a3d8, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a430 */
    *(uint64_t *)(frame + 0x754) = t_a430;  /* 0x100d4a434 */
    goto *(dispatch_101db24c8[t_a430]);  /* table 101db24c8, 64 entries; first: 0x100d4a448, 0x100d4a460, 0x100d4a67c, 0x100d4a504, 0x100d4a2f0, 0x100d4a67c ... */  /* 0x100d4a444 */
    uint64_t t_a458 = sub_100d7d8a8(a1, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), v24_a3d8, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4a458 */
    *(uint64_t *)(v24_a3d8) = 0;  /* 0x100d4a45c */
    *(uint64_t *)(v24_a3d8 + 0x8) = 0;  /* 0x100d4a45c */
    uint64_t t_a480 = sub_100d7d840(a1, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a480 */
    /* 0x100d4a488: fmov s1, #1.00000000 */
    /* 0x100d4a48c: fsub s0, s1, s0 */
    /* 0x100d4a490: fcmp s0, s1 */
    /* 0x100d4a494: fcsel s2, s1, s0, gt */
    /* 0x100d4a4a0: fcmp s0, s3 */
    /* 0x100d4a4a4: fcsel s0, s3, s2, mi */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x38d1b717;  /* 0x100d4a4ac */
    /* 0x100d4a4b4: fdiv s0, s2, s0 */
    /* 0x100d4a4b8: fcmp s0, s1 */
    /* 0x100d4a4bc: fcsel s1, s1, s0, gt */
    /* 0x100d4a4c0: fcmp s0, s3 */
    /* 0x100d4a4c4: fcsel s0, s3, s1, mi */
    *(uint64_t *)(0x1018ec000) = *(uint32_t *)((t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a4c8 */
    uint64_t v8_a4cc = *(uint32_t *)((t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a4cc */
    *(uint64_t *)(frame + 0x218) = v8_a4cc;  /* 0x100d4a4d0 */
    uint64_t v8_a4d8 = (v25_9ecc == (*(uint32_t *)((t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)))) ? 1 : 0);  /* 0x100d4a4d8 */
    *(uint64_t *)(frame + 0x724) = v8_a4d8;  /* 0x100d4a4dc */
    uint64_t v20_a4e8 = *(uint32_t *)((t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a4e8 */
    uint64_t v24_a4ec = *(uint32_t *)((t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a4ec */
    goto *(dispatch_101db24d8[v8_a4d8]);  /* table 101db24d8, 64 entries; first: 0x100d4a67c, 0x100d4a504, 0x100d4a2f0, 0x100d4a67c, 0x100d4a330, 0x100d4a580 ... */  /* 0x100d4a500 */
    *(uint64_t *)(frame + 0x178) = 0x40490fdb;  /* 0x100d4a504 */
    uint64_t t_a514 = sub_100df4fb8(*(uint32_t *)(a1 + 0x8) + 0x101d94000, *(uint32_t *)(a1 + 0x8), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a514 */
    *(uint64_t *)(frame + 0x654) = ((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4a524 */
    if (((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4a6a0;  /* 0x100d4a538 */
    goto L_100d4a72c;  /* 0x100d4a538 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(*(uint64_t *)(frame + 0x1b0));  /* 0x100d4a550 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x1b0));  /* 0x100d4a554 */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x100d4a558 */
    uint64_t t_a55c = sub_100d83288(frame + 0x0, *(uint32_t *)(a1 + 0x8), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a55c */
    *(uint64_t *)(frame + 0x6c4) = ((*(uint32_t *)(v20_a4e8 + 0x256c)) == t_a55c ? 1 : 0);  /* 0x100d4a56c */
    if (((*(uint32_t *)(v20_a4e8 + 0x256c)) == t_a55c ) goto L_100d4b978;  /* 0x100d4a57c */
    goto L_100d4a580;  /* 0x100d4a57c */
    *(uint64_t *)(frame + 0x694) = (v25_9ecc == (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))) ? 1 : 0);  /* 0x100d4a58c */
    if ((v25_9ecc == (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))) ) goto L_100d4a5a0;  /* 0x100d4a59c */
    goto L_100d4a5b0;  /* 0x100d4a59c */
    uint64_t t_a5ac = sub_100df4fb8(*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)) + 0x101d94000, *(uint32_t *)(*(uint64_t *)(frame + 0x1b0)), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a5ac */
    *(uint64_t *)(*(uint32_t *)(a1 + 0xca4)) = *(uint32_t *)(*(uint64_t *)(frame + 0x1b0));  /* 0x100d4a5b8 */
    *(uint64_t *)((*(uint32_t *)(a1 + 0xca4)) + 0x4) = x22 >> (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4a5c0 */
    uint64_t t_a5c4 = sub_100defcdc(*(uint32_t *)(a1 + 0xca4), *(uint32_t *)(*(uint64_t *)(frame + 0x1b0)), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a5c4 */
    *(uint64_t *)(*(uint32_t *)(a1 + 0xca4)) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a5d0 */
    *(uint64_t *)((*(uint32_t *)(a1 + 0xca4)) + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a5d0 */
    uint64_t t_a5e0 = sub_100d12c78(*(uint32_t *)(a1 + 0xca4) + 0x101d94000, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a5e0 */
    uint64_t t_a5e4 = sub_100dc7b20(t_a5e0, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a5e4 */
    uint64_t v8_a5f0 = (t_a5e4 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)));  /* 0x100d4a5f0 */
    *(uint64_t *)(frame + 0x674) = v8_a5f0;  /* 0x100d4a5f4 */
    *(uint64_t *)(frame + 0x218) = v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)));  /* 0x100d4a604 */
    goto *(dispatch_101db2548[v8_a5f0]);  /* table 101db2548, 64 entries; first: 0x100d4a610, 0x100d4a67c, 0x100d4a72c, 0x100d4a6a0, 0x100d4a72c, 0x100d4a6e8 ... */  /* 0x100d4a60c */
    /* 0x100d4a618: fsub s0, s0, s8 */
    /* 0x100d4a61c: fmov s1, #-1.00000000 */
    /* 0x100d4a624: fadd s1, s2, s1 */
    /* 0x100d4a628: fdiv s0, s0, s1 */
    /* 0x100d4a62c: fmov s1, #1.00000000 */
    /* 0x100d4a630: fcmp s0, s1 */
    /* 0x100d4a634: fcsel s1, s1, s0, gt */
    /* 0x100d4a638: fcmp s0, #0.0 */
    /* 0x100d4a63c: movi d0, #0000000000000000 */
    /* 0x100d4a640: fcsel s0, s0, s1, mi */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a648 */
    *(uint64_t *)(frame + 0x218) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a650 */
    *(uint64_t *)(frame + 0x654) = ((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)(a1 + 0xca4)) ? 1 : 0);  /* 0x100d4a660 */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a670 */
    if (((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)(a1 + 0xca4)) ) goto L_100d4a6a0;  /* 0x100d4a678 */
    goto L_100d4a72c;  /* 0x100d4a678 */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a67c */
    *(uint64_t *)(frame + 0x654) = ((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)(a1 + 0xca4)) ? 1 : 0);  /* 0x100d4a68c */
    if (((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)(a1 + 0xca4)) ) goto L_100d4a6a0;  /* 0x100d4a69c */
    goto L_100d4a72c;  /* 0x100d4a69c */
    *(uint64_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a6a4 */
    *(uint64_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4) = x22 >> (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4a6ac */
    uint64_t t_a6b0 = sub_100defcdc((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a6b0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a6bc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a6bc */
    uint64_t t_a6cc = sub_100d12c78(*(uint32_t *)(a1 + 0xca4) + 0x101d94000, *(uint64_t *)(frame + 0x50), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a6cc */
    uint64_t t_a6d0 = sub_100dc7b20(t_a6cc, *(uint64_t *)(frame + 0x50), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a6d0 */
    *(uint64_t *)(frame + 0x644) = t_a6d0;  /* 0x100d4a6d4 */
    goto *(dispatch_101db2568[t_a6d0]);  /* table 101db2568, 64 entries; first: 0x100d4a72c, 0x100d4a6e8, 0x100d4a760, 0x100d4a77c, 0x100d4a938, 0x100d4a7ac ... */  /* 0x100d4a6e4 */
    /* 0x100d4a6f0: fsub s0, s0, s8 */
    /* 0x100d4a6f4: fmov s1, #-1.00000000 */
    /* 0x100d4a6fc: fadd s1, s2, s1 */
    /* 0x100d4a700: fdiv s0, s0, s1 */
    /* 0x100d4a704: fmov s1, #1.00000000 */
    /* 0x100d4a708: fcmp s0, s1 */
    /* 0x100d4a70c: fcsel s2, s1, s0, gt */
    /* 0x100d4a710: fsub s2, s1, s2 */
    /* 0x100d4a714: fcmp s0, #0.0 */
    /* 0x100d4a718: fcsel s0, s1, s2, mi */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + 0xc) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a720 */
    *(uint64_t *)(frame + 0x218) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a728 */
    /* 0x100d4a734: fmul s0, s13, s0 */
    /* 0x100d4a738: fcvtzs s9, s0 */
    uint64_t t_a73c = sub_100dd4bd0(t_a6d0, *(uint64_t *)(frame + 0x50), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a73c */
    *(uint64_t *)(frame + 0x624) = ((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)(a1 + 0xca4)) ? 1 : 0);  /* 0x100d4a748 */
    *(uint64_t *)(frame + 0x148) = v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)));  /* 0x100d4a754 */
    if (((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)(a1 + 0xca4)) ) goto L_100d4a77c;  /* 0x100d4a75c */
    goto L_100d4a760;  /* 0x100d4a75c */
    *(uint64_t *)(frame + 0x604) = (v25_9ecc == 0x3e4ccccd ? 1 : 0);  /* 0x100d4a768 */
    if ((v25_9ecc == 0x3e4ccccd ) goto L_100d4a7ac;  /* 0x100d4a778 */
    goto L_100d4a938;  /* 0x100d4a778 */
    /* 0x100d4a784: movi d0, #0000000000000000 */
    uint64_t t_a788 = sub_100def72c(t_a73c, *(uint64_t *)(frame + 0x50), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a788 */
    uint64_t t_a78c = sub_100df09e8(t_a788, *(uint64_t *)(frame + 0x50), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a78c */
    *(uint64_t *)(frame + 0x604) = (v25_9ecc == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4)) ? 1 : 0);  /* 0x100d4a798 */
    if ((v25_9ecc == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4)) ) goto L_100d4a7ac;  /* 0x100d4a7a8 */
    goto L_100d4a938;  /* 0x100d4a7a8 */
    uint64_t t_a7b4 = sub_100d92040(*(uint32_t *)(v20_a4e8 + 0x256c), *(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a7b4 */
    *(uint64_t *)(frame + 0x5f4) = (t_a7b4 == (*(uint32_t *)(v20_a4e8 + 0x256c)) ? 1 : 0);  /* 0x100d4a7c0 */
    if ((t_a7b4 == (*(uint32_t *)(v20_a4e8 + 0x256c)) ) goto L_100d4a938;  /* 0x100d4a7d0 */
    goto L_100d4a7d4;  /* 0x100d4a7d0 */
    *(uint64_t *)(frame + 0x5e4) = ((v25_9ecc ands 0x3e4ccccd) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4)) ? 1 : 0);  /* 0x100d4a7e0 */
    uint64_t v8_a7e8 = dispatch_table_101db25a8[((v25_9ecc ands 0x3e4ccccd) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4)) ? 1 : 0)];  /* 0x100d4a7e8 */
    goto *(v8_a7e8);  /* unresolved indirect jump */  /* 0x100d4a7f0 */
    /* 0x100d4a7fc: movi d0, #0000000000000000 */
    uint64_t t_a800 = sub_100def72c(t_a7b4, *(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4), *(uint32_t *)(a1 + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a800 */
    uint64_t t_a810 = sub_100d101e0(*(uint32_t *)(v20_a4e8 + 0x256c), t_a7b4, *(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a810 */
    *(uint64_t *)(frame + 0x5b4) = ((v25_9ecc ands 0x3e4ccccd) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4)) ? 1 : 0);  /* 0x100d4a81c */
    uint64_t v8_a824 = dispatch_table_101db25b8[((v25_9ecc ands 0x3e4ccccd) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4)) ? 1 : 0)];  /* 0x100d4a824 */
    goto *(v8_a824);  /* unresolved indirect jump */  /* 0x100d4a82c */
    /* 0x100d4a830: fmov s15, s9 */
    uint64_t t_a848 = sub_100dd4a54(*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4), *(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4), *(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a848 */
    *(uint64_t *)(frame + 0x5a4) = ((v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4)) ? 1 : 0);  /* 0x100d4a858 */
    uint64_t v8_a860 = dispatch_table_101db25c8[((v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4)) ? 1 : 0)];  /* 0x100d4a860 */
    goto *(v8_a860);  /* unresolved indirect jump */  /* 0x100d4a868 */
    /* 0x100d4a86c: fmov s9, s10 */
    /* 0x100d4a870: fmov s14, s8 */
    /* 0x100d4a874: fmov s2, #1.00000000 */
    *(uint64_t *)(v25_9ecc ands 0x3e4ccccd) = *(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8);  /* 0x100d4a884 */
    *(uint64_t *)((v25_9ecc ands 0x3e4ccccd) + 0x8) = *(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8);  /* 0x100d4a888 */
    *(uint64_t *)((v25_9ecc ands 0x3e4ccccd) + 0x10) = *(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8);  /* 0x100d4a888 */
    *(uint64_t *)(frame + 0x584) = (v25_9ecc == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0);  /* 0x100d4a88c */
    if ((v25_9ecc == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ) goto L_100d4a8ac;  /* 0x100d4a89c */
    goto L_100d4a8a0;  /* 0x100d4a89c */
    uint64_t t_a8a8 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8) + 0x101d94000, *(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4), *(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xca4), v24_a3d8, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a8a8 */
    /* 0x100d4a8b4: fmov s0, #3.00000000 */
    /* 0x100d4a8b8: fmul s8, s13, s0 */
    /* 0x100d4a8bc: fadd s10, s13, s13 */
    *(uint64_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8);  /* 0x100d4a8c4 */
    *(uint64_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8);  /* 0x100d4a8c4 */
    uint64_t t_a8d8 = sub_100d482b4(*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8) + 0x101d94000, v25_9ecc ands 0x3e4ccccd, v25_9ecc & 0x18080000, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a8d8 */
    *(uint64_t *)(frame + 0x564) = ((*(uint64_t *)(frame + 0x98)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0);  /* 0x100d4a8e8 */
    uint64_t v8_a8f0 = dispatch_table_101db25e8[((*(uint64_t *)(frame + 0x98)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0)];  /* 0x100d4a8f0 */
    goto *(v8_a8f0);  /* unresolved indirect jump */  /* 0x100d4a8f8 */
    uint64_t t_a90c = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8) + 0x101d94000, v25_9ecc ands 0x3e4ccccd, v25_9ecc & 0x18080000, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a90c */
    *(uint64_t *)(frame + 0x554) = ((v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0);  /* 0x100d4a91c */
    uint64_t v8_a924 = dispatch_table_101db25f8[((v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0)];  /* 0x100d4a924 */
    goto *(v8_a924);  /* unresolved indirect jump */  /* 0x100d4a92c */
    /* 0x100d4a930: fmov s2, #1.00000000 */
    goto L_100d4a9b4;  /* 0x100d4a934 */
L_100d4a938:;
    uint64_t v8_a93c = (((v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0) == (*(uint32_t *)((*(uint64_t *)(frame + 0x98)) + 0x8)) ? 1 : 0);  /* 0x100d4a93c */
    *(uint64_t *)(frame + 0x5b4) = v8_a93c;  /* 0x100d4a940 */
    goto *(dispatch_101db25b8[v8_a93c]);  /* table 101db25b8, 64 entries; first: 0x100d4a954, 0x100d4a830, 0x100d4a86c, 0x100d4a97c, 0x100d4a8a0, 0x100d4a8ac ... */  /* 0x100d4a950 */
    uint64_t v8_a964 = (v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) | (*(uint32_t *)(a1 + 0xca4)) & ~ (v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) & ~ (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4a964 */
    *(uint64_t *)(frame + 0x4f4) = v8_a964;  /* 0x100d4a968 */
    goto *(dispatch_101db2618[v8_a964]);  /* table 101db2618, 64 entries; first: 0x100d4ae4c, 0x100d4aa44, 0x100d4aa64, 0x100d4adf4, 0x100d4ae10, 0x100d4ae4c ... */  /* 0x100d4a978 */
    /* 0x100d4a97c: fmov s9, s10 */
    /* 0x100d4a980: fmov s14, s8 */
    *(uint64_t *)(((v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0)) = 0x80085cad;  /* 0x100d4a994 */
    *(uint64_t *)(((v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0) + 0x8) = 0x80085cad;  /* 0x100d4a998 */
    *(uint64_t *)(((v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0) + 0x10) = 0x80085cad;  /* 0x100d4a998 */
    *(uint64_t *)(frame + 0x584) = (v25_9ecc == 0x80085cad ? 1 : 0);  /* 0x100d4a99c */
    if ((v25_9ecc == 0x80085cad ) goto L_100d4a8ac;  /* 0x100d4a9ac */
    goto L_100d4a8a0;  /* 0x100d4a9ac */
L_100d4a9b4:;
    *(uint64_t *)(v25_9ecc ands 0x3e4ccccd) = 0x80085cad;  /* 0x100d4a9b8 */
    *(uint64_t *)((v25_9ecc ands 0x3e4ccccd) + 0x8) = 0x80085cad;  /* 0x100d4a9bc */
    *(uint64_t *)((v25_9ecc ands 0x3e4ccccd) + 0x10) = 0x80085cad;  /* 0x100d4a9bc */
    *(uint64_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x80085cad;  /* 0x100d4a9c0 */
    *(uint64_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x80085cad;  /* 0x100d4a9c0 */
    uint64_t t_a9d0 = sub_100d482b4(0x181e19cad, v25_9ecc ands 0x3e4ccccd, v25_9ecc & 0x18080000, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a9d0 */
    *(uint64_t *)(frame + 0x534) = t_a9d0;  /* 0x100d4a9d4 */
    goto *(dispatch_101db2608[t_a9d0]);  /* table 101db2608, 64 entries; first: 0x100d4a9e8, 0x100d4a9ec, 0x100d4ae4c, 0x100d4aa44, 0x100d4aa64, 0x100d4adf4 ... */  /* 0x100d4a9e4 */
    goto L_100d4aa04;  /* 0x100d4a9e8 */
L_100d4a9ec:;
    _memcpy(*(uint64_t *)(frame + 0x1b0), *(uint64_t *)(frame + 0x98), ((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4a9f8 */
    *(uint64_t *)(frame + 0x218) = 0x80085cad;  /* 0x100d4aa00 */
L_100d4aa04:;
    /* 0x100d4aa04: fmov s8, s14 */
    /* 0x100d4aa08: fmov s10, s9 */
    uint64_t t_aa0c = sub_100dd4bd0(0, *(uint64_t *)(frame + 0x98), ((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)), (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aa0c */
    uint64_t t_aa10 = sub_100deeac4(t_aa0c, *(uint64_t *)(frame + 0x98), ((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)), (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aa10 */
    uint64_t v8_aa24 = (v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) | (*(uint32_t *)(a1 + 0xca4)) & ~ (v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) & ~ (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4aa24 */
    *(uint64_t *)(frame + 0x4f4) = v8_aa24;  /* 0x100d4aa28 */
    /* 0x100d4aa34: fmov s9, s15 */
    goto *(dispatch_101db2618[v8_aa24]);  /* table 101db2618, 64 entries; first: 0x100d4ae4c, 0x100d4aa44, 0x100d4aa64, 0x100d4adf4, 0x100d4ae10, 0x100d4ae4c ... */  /* 0x100d4aa40 */
    *(uint64_t *)(frame + 0x4e4) = ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4aa50 */
    if (((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4adf4;  /* 0x100d4aa60 */
    goto L_100d4aa64;  /* 0x100d4aa60 */
    uint64_t t_aa80 = sub_100d833a0(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)), *(uint64_t *)(frame + 0x98), a1, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aa80 */
    *(uint64_t *)(0x18080000 + 0x2564) = *(uint32_t *)(0x18080000);  /* 0x100d4aa8c */
    *(uint64_t *)(0x18080000 + 0x2568) = *(uint32_t *)(((v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8)) ? 1 : 0));  /* 0x100d4aa94 */
    *(uint64_t *)(0x18080000 + 0x2560) = *(uint32_t *)(0x18080000 + 0x255c);  /* 0x100d4aa9c */
    *(uint64_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4aaac */
    *(uint64_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4aab0 */
    *(uint64_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = 0;  /* 0x100d4aab4 */
    uint64_t t_aab8 = sub_100d83288((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x98), a1, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aab8 */
    *(uint64_t *)(0x18080000 + 0x256c) = t_aab8;  /* 0x100d4aabc */
    *(uint64_t *)(frame + 0x4a4) = (v25_9ecc == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0);  /* 0x100d4aac8 */
    if ((v25_9ecc == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ) goto L_100d4aadc;  /* 0x100d4aad8 */
    goto L_100d4ae68;  /* 0x100d4aad8 */
    /* 0x100d4aaec: fcsel s0, s15, s11, eq */
    /* 0x100d4aaf0: fadd s0, s13, s0 */
    /* 0x100d4aaf4: fsub s0, s0, s10 */
    uint64_t t_aaf8 = sub_100defe00(t_aab8, *(uint64_t *)(frame + 0x98), a1, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aaf8 */
    *(uint64_t *)(frame + 0x484) = (v25_9ecc ubfx (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))))) csinc 0;  /* 0x100d4ab20 */
    goto *(dispatch_101db2668[(v25_9ecc ubfx (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))))) csinc 0]);  /* table 101db2668, 64 entries; first: 0x100d4ac68, 0x100d4ab38, 0x100d4ac68, 0x100d4ab64, 0x100d4ab90, 0x100d4ac68 ... */  /* 0x100d4ab34 */
    uint64_t t_ab4c = sub_100d44028(*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) + 0x101d94000, *(uint64_t *)(frame + 0x1b0), (v25_9ecc | ~ 0x19880000 + 0x400000) - (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4ab4c */
    *(uint64_t *)(frame + 0x474) = t_ab4c;  /* 0x100d4ab50 */
    goto *(dispatch_101db2678[t_ab4c]);  /* table 101db2678, 64 entries; first: 0x100d4ac68, 0x100d4ab64, 0x100d4ab90, 0x100d4ac68, 0x100d4aca0, 0x100d4abdc ... */  /* 0x100d4ab60 */
    uint64_t v8_ab70 = ((*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0x14d4)) == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0);  /* 0x100d4ab70 */
    *(uint64_t *)(frame + 0x464) = v8_ab70;  /* 0x100d4ab74 */
    *(uint64_t *)(frame + 0x218) = *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4ab84 */
    goto *(dispatch_101db2688[v8_ab70]);  /* table 101db2688, 64 entries; first: 0x100d4ab90, 0x100d4ac68, 0x100d4aca0, 0x100d4abdc, 0x100d4acc8, 0x100d4ac30 ... */  /* 0x100d4ab8c */
    *(uint64_t *)(frame + 0x218) = *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4aba0 */
    uint64_t v8_abbc = (v25_9ecc == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 0 : (v25_9ecc == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0));  /* 0x100d4abbc */
    uint64_t v8_abc4 = (v25_9ecc == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0) | v25_9ecc & (v8_abbc ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))));  /* 0x100d4abc4 */
    *(uint64_t *)(frame + 0x444) = v8_abc4;  /* 0x100d4abc8 */
    goto *(dispatch_101db2698[v8_abc4]);  /* table 101db2698, 64 entries; first: 0x100d4aca0, 0x100d4abdc, 0x100d4acc8, 0x100d4ac30, 0x100d4acf8, 0x100d4ae84 ... */  /* 0x100d4abd8 */
    uint64_t t_abf0 = sub_100d44028(*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) + 0x101d94000, *(uint64_t *)(frame + 0x1b0), (v25_9ecc | ~ 0x19880000 + 0x400000) - (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4abf0 */
    uint64_t v8_ac00 = (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) + t_abf0 - (t_abf0 & (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))));  /* 0x100d4ac00 */
    *(uint64_t *)(frame + 0x218) = v8_ac00;  /* 0x100d4ac04 */
    /* 0x100d4ac14: ccmn w8, #1, #0, ne */
    *(uint64_t *)(frame + 0x424) = (v25_9ecc != (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0);  /* 0x100d4ac1c */
    if ((v25_9ecc != (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ) goto L_100d4ac30;  /* 0x100d4ac2c */
    goto L_100d4acc8;  /* 0x100d4ac2c */
    uint64_t t_ac40 = sub_100d44028(*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))) + 0x101d94000, *(uint64_t *)(frame + 0x1b0), (v25_9ecc | ~ 0x19880000) | 0x400000, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4ac40 */
    uint64_t v10_ac50 = (v8_ac00 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))))) ^ (t_ac40 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))));  /* 0x100d4ac50 */
    uint64_t v8_ac54 = (v8_ac00 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))))) | (t_ac40 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))));  /* 0x100d4ac54 */
    *(uint64_t *)(frame + 0x218) = v10_ac50 | (v8_ac54 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))));  /* 0x100d4ac60 */
    goto L_100d4acc8;  /* 0x100d4ac64 */
L_100d4ac68:;
    uint64_t v8_ac80 = (v25_9ecc == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 0 : (v25_9ecc == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0));  /* 0x100d4ac80 */
    uint64_t v8_ac88 = (v25_9ecc == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0) | v25_9ecc & (v8_ac80 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))));  /* 0x100d4ac88 */
    *(uint64_t *)(frame + 0x444) = v8_ac88;  /* 0x100d4ac8c */
    goto *(dispatch_101db2698[v8_ac88]);  /* table 101db2698, 64 entries; first: 0x100d4aca0, 0x100d4abdc, 0x100d4acc8, 0x100d4ac30, 0x100d4acf8, 0x100d4ae84 ... */  /* 0x100d4ac9c */
    /* 0x100d4acac: ccmn w8, #1, #0, ne */
    *(uint64_t *)(frame + 0x424) = (v25_9ecc != (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0);  /* 0x100d4acb4 */
    if ((v25_9ecc != (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ) goto L_100d4ac30;  /* 0x100d4acc4 */
    goto L_100d4acc8;  /* 0x100d4acc4 */
L_100d4acc8:;
    uint64_t t_acd4 = sub_100df0438(t_ac40, *(uint64_t *)(frame + 0x1b0), (v25_9ecc | ~ 0x19880000) | 0x400000, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4acd4 */
    uint64_t v8_acd8 = ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(frame + 0x1d8)) + *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))));  /* 0x100d4acd8 */
    *(uint64_t *)(frame + 0x404) = v8_acd8 & (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))));  /* 0x100d4ace0 */
    goto *(dispatch_101db26b8[v8_acd8 & (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4))))]);  /* table 101db26b8, 64 entries; first: 0x100d4acf8, 0x100d4ae84, 0x100d4af1c, 0x100d4ad4c, 0x100d4ad6c, 0x100d4ad90 ... */  /* 0x100d4acf4 */
    uint64_t t_ad18 = sub_100d83328(v25_9ecc | ~ 0x19880000, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0), (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4ad18 */
    /* 0x100d4ad20: fcmp s0, #0.0 */
    /* 0x100d4ad30: fcmp s0, #0.0 */
    uint64_t v8_ad34 = ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) <= (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 0 : ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) <= (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0));  /* 0x100d4ad34 */
    *(uint64_t *)(frame + 0x3f4) = v8_ad34;  /* 0x100d4ad38 */
    goto *(dispatch_101db26c8[v8_ad34]);  /* table 101db26c8, 64 entries; first: 0x100d4af1c, 0x100d4ad4c, 0x100d4ad6c, 0x100d4ad90, 0x100d4ad90, 0x100d4b938 ... */  /* 0x100d4ad48 */
    /* 0x100d4ad50: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x3e4) = ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0);  /* 0x100d4ad58 */
    uint64_t v8_ad60 = dispatch_table_101db26d8[((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0)];  /* 0x100d4ad60 */
    uint64_t v17_ad64 = *(uint32_t *)(((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0));  /* 0x100d4ad64 */
    goto *(v8_ad60);  /* unresolved indirect jump */  /* 0x100d4ad68 */
    /* 0x100d4ad74: fcmp s3, s2 */
    *(uint64_t *)(frame + 0x3d4) = ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) != (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0);  /* 0x100d4ad7c */
    uint64_t v8_ad84 = dispatch_table_101db26e8[((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) != (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0)];  /* 0x100d4ad84 */
    goto *(v8_ad84);  /* unresolved indirect jump */  /* 0x100d4ad8c */
    /* 0x100d4ad98: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x3b4) = ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0);  /* 0x100d4ada0 */
    uint64_t v8_ada8 = dispatch_table_101db26f8[((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))) ? 1 : 0)];  /* 0x100d4ada8 */
    uint64_t v17_adac = *(uint32_t *)((v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4adac */
    goto *(v8_ada8);  /* unresolved indirect jump */  /* 0x100d4adb0 */
    /* 0x100d4adbc: fmov s3, #0.50000000 */
    /* 0x100d4adc0: fmul s1, s1, s3 */
    uint64_t t_adcc = sub_100d833a0(*(uint64_t *)(frame + 0x1b0), (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a1, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4adcc */
    uint64_t v8_add8 = (v10_ac50 | (v8_ac54 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))))) & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4add8 */
    *(uint64_t *)(frame + 0x394) = v8_add8;  /* 0x100d4addc */
    uint64_t v9_ade4 = (v10_ac50 | (v8_ac54 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))))) & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4ade4 */
    goto *(dispatch_101db2708[v9_ade4]);  /* table 101db2708, 64 entries; first: 0x100d4af8c, 0x100d4af40, 0x100d4af8c, 0x100d4aea8, 0x100d4af40, 0x100d4aec8 ... */  /* 0x100d4adf0 */
    *(uint64_t *)(frame + 0x4c4) = (v25_9ecc == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d4adfc */
    uint64_t v8_ae04 = dispatch_table_101db2638[(v25_9ecc == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0)];  /* 0x100d4ae04 */
    goto *(v8_ae04);  /* unresolved indirect jump */  /* 0x100d4ae0c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1b0)) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4ae24 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4ae24 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4ae2c */
    *(uint64_t *)(frame + 0x4a4) = (v25_9ecc == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d4ae38 */
    uint64_t v8_ae40 = dispatch_table_101db2648[(v25_9ecc == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0)];  /* 0x100d4ae40 */
    goto *(v8_ae40);  /* unresolved indirect jump */  /* 0x100d4ae48 */
    *(uint64_t *)(frame + 0x4a4) = (v25_9ecc == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d4ae54 */
    uint64_t v8_ae5c = dispatch_table_101db2648[(v25_9ecc == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0)];  /* 0x100d4ae5c */
    goto *(v8_ae5c);  /* unresolved indirect jump */  /* 0x100d4ae64 */
    *(uint64_t *)(frame + 0x494) = v10_ac50 | (v8_ac54 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))));  /* 0x100d4ae70 */
    goto *(dispatch_101db2658[v10_ac50 | (v8_ac54 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))))]);  /* table 101db2658, 64 entries; first: 0x100d4af8c, 0x100d4aea8, 0x100d4ac68, 0x100d4ab38, 0x100d4ac68, 0x100d4ab64 ... */  /* 0x100d4ae80 */
    uint64_t v8_ae8c = (v10_ac50 | (v8_ac54 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))))) & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4ae8c */
    *(uint64_t *)(frame + 0x384) = v8_ae8c;  /* 0x100d4ae90 */
    uint64_t v9_ae98 = (v10_ac50 | (v8_ac54 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))))) & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4ae98 */
    goto *(dispatch_101db2718[v9_ae98]);  /* table 101db2718, 64 entries; first: 0x100d4af8c, 0x100d4aea8, 0x100d4af40, 0x100d4aec8, 0x100d4aef0, 0x100d4af8c ... */  /* 0x100d4aea4 */
    uint64_t v8_aeb0 = ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d4aeb0 */
    *(uint64_t *)(frame + 0x374) = v8_aeb0;  /* 0x100d4aeb4 */
    goto *(dispatch_101db2728[v8_aeb0]);  /* table 101db2728, 64 entries; first: 0x100d4af40, 0x100d4aec8, 0x100d4aef0, 0x100d4af8c, 0x100d4b0bc, 0x100d4b48c ... */  /* 0x100d4aec4 */
    uint64_t v8_aed4 = ((v25_9ecc | (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10))) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d4aed4 */
    *(uint64_t *)(frame + 0x354) = v8_aed4;  /* 0x100d4aed8 */
    goto *(dispatch_101db2738[v8_aed4]);  /* table 101db2738, 64 entries; first: 0x100d4aef0, 0x100d4af8c, 0x100d4b0bc, 0x100d4b48c, 0x100d4b200, 0x100d4b20c ... */  /* 0x100d4aeec */
    *(uint64_t *)(dispatch_table_101db2738[v8_aed4]) = *(uint32_t *)(*(uint64_t *)(frame + 0x1b0));  /* 0x100d4aef8 */
    *(uint64_t *)(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) = *(uint32_t *)(*(uint64_t *)(frame + 0x1b0));  /* 0x100d4af00 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8);  /* 0x100d4af08 */
    uint64_t t_af14 = sub_100d833a0(t_adcc, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4af14 */
    goto L_100d4af88;  /* 0x100d4af18 */
L_100d4af1c:;
    uint64_t v8_af24 = (v10_ac50 | (v8_ac54 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))))) & (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8));  /* 0x100d4af24 */
    *(uint64_t *)(frame + 0x394) = v8_af24;  /* 0x100d4af28 */
    uint64_t v9_af30 = (v10_ac50 | (v8_ac54 ^ (*(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))))) & (*(uint32_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x8));  /* 0x100d4af30 */
    goto *(dispatch_101db2708[v9_af30]);  /* table 101db2708, 64 entries; first: 0x100d4af8c, 0x100d4af40, 0x100d4af8c, 0x100d4aea8, 0x100d4af40, 0x100d4aec8 ... */  /* 0x100d4af3c */
    *(uint64_t *)(v9_af30) = *(uint32_t *)(v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))));  /* 0x100d4af4c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))));  /* 0x100d4af50 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) + 0x8);  /* 0x100d4af5c */
    uint64_t t_af70 = sub_100d83328(v25_9ecc | ~ 0x19880000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint8_t *)((*(uint64_t *)(frame + 0x1d8)) + *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), (v8_9acc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4af70 */
    uint64_t t_af84 = sub_100d4807c(v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))), v25_9ecc | ~ 0x19880000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint8_t *)((*(uint64_t *)(frame + 0x1d8)) + *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4af84 */
L_100d4af88:;
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)((v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) + 0x8);  /* 0x100d4af8c */
    *(uint64_t *)(frame + 0x120) = v25_9ecc;  /* 0x100d4af90 */
    /* 0x100d4af94: scvtf s0, s9 */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)((v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) + 0x8);  /* 0x100d4af98 */
    uint64_t v20_afa4 = ((v25_9ecc ands (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)((v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) + 0x8)) ? 1 : 0);  /* 0x100d4afa4 */
    /* 0x100d4afb0: fmov s1, #1.00000000 */
    /* 0x100d4afb4: fcmp s0, s1 */
    /* 0x100d4afb8: fcsel s1, s1, s0, gt */
    /* 0x100d4afbc: fcmp s0, #0.0 */
    /* 0x100d4afc0: movi d2, #0000000000000000 */
    /* 0x100d4afc4: fcsel s1, s2, s1, mi */
    /* 0x100d4afcc: fmov s2, w8 */
    /* 0x100d4afd0: fmov s14, #0.50000000 */
    /* 0x100d4afd4: fmadd s1, s1, s2, s14 */
    /* 0x100d4afd8: fcvtzs w8, s1 */
    /* 0x100d4afe4: bfi w9, w8, #0x18, #8 */
    *(uint64_t *)(frame + 0x218) = *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c);  /* 0x100d4afe8 */
    /* 0x100d4aff4: bfi w9, w8, #0x18, #8 */
    *(uint64_t *)(frame + 0x150) = 0x800000;  /* 0x100d4aff8 */
    *(uint64_t *)(frame + 0x128) = (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) << (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c));  /* 0x100d4affc */
    /* 0x100d4b000: dup v1.4s, w10 */
    *(uint64_t *)(v25_9ecc) = 0xff;  /* 0x100d4b014 */
    /* 0x100d4b018: movi d3, #0xff00ff00ff00ffff */
    *(uint64_t *)(v25_9ecc + 0x10) = 0xff;  /* 0x100d4b024 */
    *(uint64_t *)(v25_9ecc + 0x18) = 0xff;  /* 0x100d4b028 */
    /* 0x100d4b02c: fmov w28, s2 */
    /* 0x100d4b030: fmov v9.2s, #1.00000000 */
    *(uint64_t *)((v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) + 0x8) = 0xff;  /* 0x100d4b044 */
    *(uint64_t *)((v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) + 0xc) = 0xff;  /* 0x100d4b048 */
    /* 0x100d4b054: fmov s1, #1.00000000 */
    /* 0x100d4b058: fmov s2, #1.00000000 */
    uint64_t v1_b05c = (v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4b05c */
    uint64_t t_b064 = sub_100d833a0(v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))), v1_b05c, v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))), *(uint8_t *)((*(uint64_t *)(frame + 0x1d8)) + *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b064 */
    uint64_t t_b06c = sub_100d83288(v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))), v1_b05c, v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))), *(uint8_t *)((*(uint64_t *)(frame + 0x1d8)) + *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b06c */
    *(uint64_t *)(frame + 0x170) = t_b06c;  /* 0x100d4b070 */
    *(uint64_t *)((v8_9b84 - 0x10) - 0x10) = *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c);  /* 0x100d4b090 */
    *(uint64_t *)((v8_9b84 - 0x10) - 0x10 + 0x8) = *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c);  /* 0x100d4b090 */
    *(uint64_t *)((v8_9b84 - 0x10) - 0x10 + 0x8) = *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c);  /* 0x100d4b094 */
    *(uint64_t *)((v8_9b84 - 0x10) - 0x10 + 0x10) = *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c);  /* 0x100d4b094 */
    uint64_t t_b098 = sub_100d83288((v8_9b84 - 0x10) - 0x10, v1_b05c, v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0))), *(uint8_t *)((*(uint64_t *)(frame + 0x1d8)) + *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b098 */
    *(uint64_t *)(frame + 0x1a8) = t_b098;  /* 0x100d4b09c */
    *(uint64_t *)(v25_9ecc | ~ 0x19880000) = 0;  /* 0x100d4b0a4 */
    *(uint64_t *)(frame + 0x334) = v20_afa4;  /* 0x100d4b0a8 */
    goto *(dispatch_101db2748[v20_afa4]);  /* table 101db2748, 64 entries; first: 0x100d4b0bc, 0x100d4b48c, 0x100d4b200, 0x100d4b20c, 0x100d4b4b4, 0x100d4b6a0 ... */  /* 0x100d4b0b8 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c);  /* 0x100d4b0bc */
    /* 0x100d4b0c8: fcvtzs w8, s1 */
    /* 0x100d4b0d4: smull x8, w8, w9 */
    uint64_t v8_b0e0 = (dispatch_table_101db2748[v20_afa4] >> (*(uint32_t *)(a1 + 0xca4))) + (dispatch_table_101db2748[v20_afa4] >> (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b0e0 */
    /* 0x100d4b0f8: fdiv s0, s14, s1 */
    *(uint64_t *)(frame + 0x1f0) = 0x40490fdb;  /* 0x100d4b0fc */
    /* 0x100d4b100: fneg s0, s0 */
    *(uint64_t *)(frame + 0x1e8) = 0x40490fdb;  /* 0x100d4b104 */
    /* 0x100d4b10c: fadd s0, s1, s0 */
    *(uint64_t *)(frame + 0x110) = 0x3cdd2f1b;  /* 0x100d4b110 */
    /* 0x100d4b114: fmul s11, s0, s14 */
L_100d4b11c:;
    /* 0x100d4b11c: ucvtf s0, w24 */
    /* 0x100d4b120: fmov s3, #6.00000000 */
    /* 0x100d4b124: fdiv s1, s0, s3 */
    /* 0x100d4b128: fadd s1, s1, s1 */
    /* 0x100d4b130: fmadd s9, s1, s8, s2 */
    /* 0x100d4b134: fmov s1, #1.00000000 */
    /* 0x100d4b138: fadd s0, s0, s1 */
    /* 0x100d4b13c: fdiv s0, s0, s3 */
    /* 0x100d4b140: fadd s0, s0, s0 */
    /* 0x100d4b148: fmadd s12, s0, s8, s1 */
    /* 0x100d4b15c: fmov s0, s11 */
    /* 0x100d4b160: fmov s1, s9 */
    /* 0x100d4b164: fmov s2, s12 */
    uint64_t t_b16c = sub_100c51a18(a3, v25_9ecc, (v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)), *(uint8_t *)((*(uint64_t *)(frame + 0x1d8)) + *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), (t_a310 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b16c */
    uint64_t t_b188 = sub_100c4f790(a3, *(uint64_t *)(a3 + 0x58), *(uint32_t *)(a3 + 0x50), *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), 0x40490fdb, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b188 */
    *(uint64_t *)(a3 + 0x50) = 0;  /* 0x100d4b18c */
    /* 0x100d4b198: fmov s0, s9 */
    ___sincosf_stret(t_b188, *(uint64_t *)(a3 + 0x58), *(uint32_t *)(a3 + 0x50));  /* 0x100d4b19c */
    /* 0x100d4b1a4: fmadd s9, s1, s15, s13 */
    /* 0x100d4b1ac: fmadd s14, s0, s15, s10 */
    /* 0x100d4b1b0: fmov s0, s12 */
    ___sincosf_stret(0, *(uint64_t *)(a3 + 0x58), *(uint32_t *)(a3 + 0x50));  /* 0x100d4b1b4 */
    /* 0x100d4b1b8: fmadd s2, s1, s15, s13 */
    /* 0x100d4b1bc: fmadd s3, s0, s15, s10 */
    /* 0x100d4b1d0: fmov s0, s9 */
    /* 0x100d4b1d4: fmov s1, s14 */
    uint64_t t_b1e0 = sub_100c5a918(a3, *(uint32_t *)(a3 + 0x20), *(uint32_t *)(a3 + 0x20), *(uint8_t *)((*(uint64_t *)(frame + 0x1d8)) + *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b1e0 */
    *(uint64_t *)(frame + 0x304) = ((*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) == (*(uint32_t *)(v25_9ecc + 0x4)) ? 1 : 0);  /* 0x100d4b1ec */
    uint64_t v8_b1f4 = dispatch_table_101db2758[((*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) == (*(uint32_t *)(v25_9ecc + 0x4)) ? 1 : 0)];  /* 0x100d4b1f4 */
    goto *(v8_b1f4);  /* unresolved indirect jump */  /* 0x100d4b1fc */
    goto L_100d4b11c;  /* 0x100d4b208 */
L_100d4b20c:;
    /* 0x100d4b214: fadd s0, s0, s0 */
    /* 0x100d4b218: fmul s0, s0, s8 */
    ___sincosf_stret(t_b1e0, *(uint32_t *)(a3 + 0x20), *(uint32_t *)(a3 + 0x20));  /* 0x100d4b21c */
    *(uint64_t *)(frame + 0x1f0) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b220 */
    *(uint64_t *)(frame + 0x1f8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b220 */
    /* 0x100d4b238: fmul v1.2s, v4.2s, v2.s[0] */
    /* 0x100d4b23c: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100d4b240: fmla v3.2s, v2.2s, v1.2s */
    *(uint64_t *)(v25_9ecc + 0x3cdd2f1b) = 0x3cdd2f1b;  /* 0x100d4b248 */
    /* 0x100d4b264: fcsel s0, s1, s0, ne */
    /* 0x100d4b26c: fmul s9, s1, s0 */
    /* 0x100d4b274: fmov s0, s9 */
    uint64_t t_b278 = sub_100c4ea24(a3, *(uint32_t *)(a3 + 0x20), *(uint32_t *)(a3 + 0x20), *(uint8_t *)((*(uint64_t *)(frame + 0x1d8)) + *(uint32_t *)(v25_9ecc ands (*(uint32_t *)(a1 + 0xca4)))), *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b278 */
    /* 0x100d4b288: fmov s0, s9 */
    uint64_t t_b298 = sub_100c559a0(a3, v25_9ecc + 0x3cdd2f1b, t_b06c, t_b278, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b298 */
    /* 0x100d4b29c: fmov s13, #1.00000000 */
    /* 0x100d4b2a0: fadd s0, s9, s13 */
    /* 0x100d4b2a4: fmov s1, #1.00000000 */
    uint64_t t_b2bc = sub_100c55844(a3, v25_9ecc + 0x3cdd2f1b, 0x800000, t_b278, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b2bc */
    /* 0x100d4b2c0: fmov s1, #1.00000000 */
    /* 0x100d4b2cc: fmov s0, s9 */
    uint64_t t_b2dc = sub_100c55844(a3, v25_9ecc + 0x3cdd2f1b, *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), t_b278, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b2dc */
    /* 0x100d4b2ec: fnmul s2, s1, s5 */
    /* 0x100d4b2f0: fmadd s2, s0, s6, s2 */
    /* 0x100d4b2f4: fmul s1, s6, s1 */
    /* 0x100d4b2f8: fmadd s0, s0, s5, s1 */
    /* 0x100d4b300: fadd s2, s1, s2 */
    /* 0x100d4b304: fadd s0, s3, s0 */
    *(uint64_t *)(t_b278) = *(uint32_t *)((v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b30c */
    *(uint64_t *)(t_b278 + 0x8) = *(uint32_t *)((v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b30c */
    /* 0x100d4b314: fnmul s4, s2, s5 */
    /* 0x100d4b318: fmadd s4, s0, s6, s4 */
    /* 0x100d4b31c: fmul s2, s6, s2 */
    /* 0x100d4b320: fmadd s0, s0, s5, s2 */
    /* 0x100d4b324: fadd s2, s1, s4 */
    /* 0x100d4b328: fadd s0, s3, s0 */
    *(uint64_t *)((v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4))) = 0x3e23d70a;  /* 0x100d4b32c */
    *(uint64_t *)((v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)) + 0x8) = 0x3e23d70a;  /* 0x100d4b32c */
    /* 0x100d4b338: fnmul s4, s2, s5 */
    /* 0x100d4b33c: fmadd s4, s0, s6, s4 */
    /* 0x100d4b340: fmul s2, s6, s2 */
    /* 0x100d4b344: fmadd s0, s0, s5, s2 */
    /* 0x100d4b348: fadd s1, s1, s4 */
    /* 0x100d4b34c: fadd s0, s3, s0 */
    *(uint64_t *)(v25_9ecc + 0x3cdd2f1b) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b354 */
    *(uint64_t *)((v25_9ecc + 0x3cdd2f1b) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b354 */
    uint64_t t_b358 = sub_100dd6b70(t_b2dc, v25_9ecc + 0x3cdd2f1b, *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), t_b278, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b358 */
    /* 0x100d4b35c: fmov s11, s0 */
    /* 0x100d4b360: fmov s12, s1 */
    uint64_t t_b370 = sub_100c4f18c(a3, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), t_b278, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b370 */
    *(uint64_t *)(a3 + 0x48) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4b380 */
    *(uint64_t *)(*(uint64_t *)(a3 + 0x40)) = *(uint64_t *)(t_b278);  /* 0x100d4b388 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b390 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b390 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = t_b06c;  /* 0x100d4b394 */
    *(uint64_t *)(a3 + 0x34) = (*(uint32_t *)(a3 + 0x34)) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4b3a4 */
    *(uint64_t *)(a3 + 0x40) = (*(uint64_t *)(a3 + 0x40)) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4b3ac */
    *(uint64_t *)(a3 + 0x48) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4b3ac */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x14) = *(uint64_t *)((v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b3b4 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b3bc */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b3bc */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) << (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c));  /* 0x100d4b3c4 */
    *(uint64_t *)(a3 + 0x34) = (*(uint32_t *)(a3 + 0x34)) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4b3d4 */
    *(uint64_t *)(a3 + 0x40) = (*(uint64_t *)(a3 + 0x40)) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4b3dc */
    *(uint64_t *)(a3 + 0x48) = *(uint64_t *)((v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b3dc */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x14) = *(uint64_t *)(v25_9ecc + 0x3cdd2f1b);  /* 0x100d4b3e4 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b3ec */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4b3ec */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c);  /* 0x100d4b3f0 */
    *(uint64_t *)(a3 + 0x40) = (*(uint64_t *)(a3 + 0x40)) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4b3f8 */
    *(uint64_t *)(a3 + 0x34) = (*(uint32_t *)(a3 + 0x34)) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4b404 */
    /* 0x100d4b408: fmov s0, #1.50000000 */
    uint64_t t_b420 = sub_100c54f40(a3, t_b278, (v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)), v25_9ecc + 0x3cdd2f1b, 0x800000, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b420 */
    /* 0x100d4b42c: fcmp s0, s13 */
    /* 0x100d4b430: fcsel s1, s13, s0, gt */
    /* 0x100d4b434: fcmp s0, #0.0 */
    /* 0x100d4b438: movi d0, #0000000000000000 */
    /* 0x100d4b43c: fcsel s1, s0, s1, mi */
    /* 0x100d4b444: fsub s2, s13, s2 */
    /* 0x100d4b448: fcmp s2, s13 */
    /* 0x100d4b44c: fcsel s3, s13, s2, gt */
    /* 0x100d4b450: fcmp s2, #0.0 */
    /* 0x100d4b454: fcsel s0, s0, s3, mi */
    /* 0x100d4b460: fsub v3.2s, v3.2s, v2.2s */
    /* 0x100d4b464: fmla v2.2s, v3.2s, v1.s[0] */
    /* 0x100d4b46c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100d4b470: fmla v2.2s, v1.2s, v0.s[0] */
    *(uint64_t *)(v25_9ecc + 0x3cdd2f1b) = *(uint32_t *)((v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b478 */
    goto L_100d4b6a0;  /* 0x100d4b488 */
L_100d4b48c:;
    *(uint64_t *)(frame + 0x2f4) = ((*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4b498 */
    if (((*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) == (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4b6a0;  /* 0x100d4b4b0 */
    goto L_100d4b4b4;  /* 0x100d4b4b0 */
    /* 0x100d4b4b8: fadd s0, s0, s8 */
    *(uint64_t *)((v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b4c4 */
    *(uint64_t *)((v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b4c4 */
    uint64_t t_b4e4 = sub_100c5412c(a3, t_b278, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), t_b06c, t_b06c);  /* 0x100d4b4e4 */
    /* 0x100d4b4f0: dup v8.2s, v1.s[0] */
    /* 0x100d4b4f4: fadd v0.2s, v8.2s, v0.2s */
    *(uint64_t *)((v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b4fc */
    uint64_t t_b518 = sub_100c5412c(a3, t_b278, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) << (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)));  /* 0x100d4b518 */
    /* 0x100d4b524: fadd s2, s3, s0 */
    /* 0x100d4b528: fadd s3, s3, s1 */
    /* 0x100d4b52c: movi d4, #0000000000000000 */
    uint64_t t_b530 = sub_100d93b88(t_b518, t_b278, (v8_9b84 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) << (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)));  /* 0x100d4b530 */
    /* 0x100d4b548: fmov s2, #1.00000000 */
    /* 0x100d4b54c: fsub s1, s2, s1 */
    /* 0x100d4b558: fcmlt v2.2s, v0.2s, #0.0 */
    /* 0x100d4b55c: fcmgt v3.2s, v0.2s, v9.2s */
    /* 0x100d4b560: bit v0.8b, v9.8b, v3.8b */
    /* 0x100d4b568: movi v2.2s, #0x40, lsl #24 */
    /* 0x100d4b56c: fadd v2.2s, v1.2s, v2.2s */
    /* 0x100d4b570: fadd v3.2s, v8.2s, v1.2s */
    /* 0x100d4b578: fmla v1.2s, v0.2s, v5.s[0] */
    /* 0x100d4b57c: movi v0.2s, #0x3f, lsl #24 */
    /* 0x100d4b580: fadd v0.2s, v1.2s, v0.2s */
    /* 0x100d4b584: fcvtzs v0.2s, v0.2s */
    /* 0x100d4b588: scvtf v0.2s, v0.2s */
    /* 0x100d4b58c: movi v1.2s, #0xc0, lsl #24 */
    /* 0x100d4b590: fadd v1.2s, v3.2s, v1.2s */
    /* 0x100d4b594: fcmgt v3.2s, v2.2s, v0.2s */
    /* 0x100d4b598: fcmgt v4.2s, v0.2s, v1.2s */
    /* 0x100d4b59c: bit v0.8b, v1.8b, v4.8b */
    /* 0x100d4b5a0: bit v0.8b, v2.8b, v3.8b */
    *(uint64_t *)(v25_9ecc + 0x3cdd2f1b) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b5a4 */
    /* 0x100d4b5a8: fmov s0, #6.00000000 */
    /* 0x100d4b5ac: fdiv s8, s5, s0 */
L_100d4b5b8:;
    /* 0x100d4b5b8: ucvtf s0, w22 */
    /* 0x100d4b5c4: fmadd s0, s0, s8, s1 */
    /* 0x100d4b5cc: ucvtf s2, w25 */
    *(uint64_t *)((v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4))) = *(uint32_t *)((frame + 0x0) - 0x10 + 0x4);  /* 0x100d4b5d0 */
    *(uint64_t *)((v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 + 0x4);  /* 0x100d4b5d0 */
    /* 0x100d4b5d4: fmadd s0, s2, s8, s1 */
    *(uint64_t *)(t_b06c) = *(uint32_t *)((frame + 0x0) - 0x10 + 0x4);  /* 0x100d4b5d8 */
    *(uint64_t *)(t_b06c + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 + 0x4);  /* 0x100d4b5d8 */
    uint64_t t_b5fc = sub_100c5412c(a3, (v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)), t_b06c, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b5fc */
    *(uint64_t *)(frame + 0x2c4) = ((*(uint32_t *)(a1 + 0xca4)) == (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) ? 1 : 0);  /* 0x100d4b608 */
    if (((*(uint32_t *)(a1 + 0xca4)) == (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) ) goto L_100d4b628;  /* 0x100d4b618 */
    goto L_100d4b61c;  /* 0x100d4b618 */
    goto L_100d4b5b8;  /* 0x100d4b624 */
L_100d4b628:;
    /* 0x100d4b63c: fmadd s0, s0, s3, s1 */
    /* 0x100d4b640: fmov s2, #0.50000000 */
    /* 0x100d4b644: fadd s0, s0, s2 */
    /* 0x100d4b648: fcvtzs s0, s0 */
    /* 0x100d4b64c: scvtf s9, s0 */
    /* 0x100d4b650: fadd s3, s3, s1 */
    /* 0x100d4b654: movi d4, #0000000000000000 */
    /* 0x100d4b658: fmov s0, s11 */
    /* 0x100d4b65c: fmov s2, s12 */
    uint64_t t_b660 = sub_100d93b88(t_b5fc, (v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)), t_b06c, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b660 */
    /* 0x100d4b664: fmov s0, #-1.00000000 */
    /* 0x100d4b668: fadd s0, s11, s0 */
    /* 0x100d4b66c: fmov s1, #1.00000000 */
    /* 0x100d4b674: fadd s2, s3, s1 */
    /* 0x100d4b678: fmov s1, #2.00000000 */
    /* 0x100d4b67c: fadd s4, s13, s1 */
    /* 0x100d4b68c: fmov s1, s9 */
    uint64_t t_b690 = sub_100d4c320(a3, (v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)), t_b06c, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b690 */
L_100d4b6a0:;
    /* 0x100d4b6c4: fcsel s0, s1, s0, ne */
    /* 0x100d4b6cc: fmul s9, s1, s0 */
    /* 0x100d4b6d4: fmov s0, s9 */
    uint64_t t_b6d8 = sub_100c4ea24(a3, (v8_b0e0 > (*(uint32_t *)(a1 + 0xca4)) ? v8_b0e0 : *(uint32_t *)(a1 + 0xca4)), t_b06c, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b6d8 */
    /* 0x100d4b6e8: fmov s0, s9 */
    uint64_t t_b6f8 = sub_100c559a0(a3, (*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)), t_b098, t_b6d8, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b6f8 */
    /* 0x100d4b6fc: fmov s10, #1.00000000 */
    /* 0x100d4b700: fadd s0, s9, s10 */
    /* 0x100d4b704: fmov s1, #1.00000000 */
    uint64_t t_b718 = sub_100c55844(a3, (*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)), 0x800000, t_b6d8, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b718 */
    /* 0x100d4b71c: fmov s1, #1.00000000 */
    /* 0x100d4b728: fmov s0, s9 */
    uint64_t t_b734 = sub_100c55844(a3, (*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)), *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), t_b6d8, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b734 */
    *(uint64_t *)(frame + 0x2b4) = ((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xc4c)) ? 1 : 0);  /* 0x100d4b738 */
    uint64_t v8_b740 = dispatch_table_101db2788[((v25_9ecc & 0x1fffe) & 0xffff0003 == (*(uint32_t *)((*(uint64_t *)(frame + 0x1d8)) + 0xc4c)) ? 1 : 0)];  /* 0x100d4b740 */
    goto *(v8_b740);  /* unresolved indirect jump */  /* 0x100d4b74c */
    /* 0x100d4b754: fcmp s8, s10 */
    /* 0x100d4b758: fcsel s0, s10, s8, gt */
    /* 0x100d4b75c: fsub s9, s10, s0 */
    /* 0x100d4b768: fadd s2, s13, s15 */
    /* 0x100d4b770: fadd s3, s0, s1 */
    *(uint64_t *)(*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b778 */
    *(uint64_t *)((*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b778 */
    *(uint64_t *)((*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b780 */
    *(uint64_t *)((*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) + 0xc) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b784 */
    /* 0x100d4b788: fsub s0, s2, s15 */
    /* 0x100d4b78c: fmov s11, #0.50000000 */
    /* 0x100d4b790: fmul s4, s0, s11 */
    /* 0x100d4b794: movi d5, #0000000000000000 */
    /* 0x100d4b798: movi d6, #0000000000000000 */
    /* 0x100d4b79c: movi d7, #0000000000000000 */
    /* 0x100d4b7a4: fmov s0, s15 */
    uint64_t t_b7b0 = sub_100ce5424(a3, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), t_b6d8, *(uint32_t *)((v25_9ecc + 0x3cdd2f1b) + *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)), *(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b7b0 */
    uint64_t t_b7d0 = sub_100c5412c(a3, *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b7d0 */
    /* 0x100d4b7d8: fcmp s8, #0.0 */
    /* 0x100d4b7dc: fcsel s1, s10, s9, mi */
    /* 0x100d4b7e4: fmadd s0, s1, s2, s0 */
    /* 0x100d4b7e8: fadd s0, s0, s11 */
    /* 0x100d4b7ec: fcvtzs s0, s0 */
    /* 0x100d4b7f0: scvtf s9, s0 */
    /* 0x100d4b800: movi d4, #0000000000000000 */
    uint64_t t_b804 = sub_100d93b88(t_b7d0, *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b804 */
    /* 0x100d4b808: fmov s0, #-1.00000000 */
    /* 0x100d4b80c: fadd s0, s15, s0 */
    /* 0x100d4b814: fadd s2, s3, s10 */
    /* 0x100d4b818: fmov s1, #2.00000000 */
    /* 0x100d4b81c: fadd s4, s13, s1 */
    /* 0x100d4b828: fmov s1, s9 */
    uint64_t t_b82c = sub_100d4c320(a3, *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b82c */
    uint64_t t_b830 = sub_100deeac4(t_b82c, *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), *(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c), t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b830 */
    *(uint64_t *)(frame + 0x294) = *(uint32_t *)((v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) + 0x8);  /* 0x100d4b83c */
    goto *(dispatch_101db2798[*(uint32_t *)((v20_a4e8 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x1b0)))) + 0x8)]);  /* table 101db2798, 64 entries; first: 0x100d4b8c8, 0x100d4b854, 0x100d4b884, 0x100d4b8c8, 0x100d4b8a8, 0x100d4b8c8 ... */  /* 0x100d4b850 */
    uint64_t t_b860 = (uint64_t)_memcmp((frame + 0x0) - 0x10 - 0x10, v8_9b84 + (*(uint32_t *)(a1 + 0xca4)), ((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b860 */
    *(uint64_t *)(frame + 0x284) = (t_b860 == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0xc4c)) ? 1 : 0);  /* 0x100d4b870 */
    uint64_t v8_b878 = dispatch_table_101db27a8[(t_b860 == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0xc4c)) ? 1 : 0)];  /* 0x100d4b878 */
    goto *(v8_b878);  /* unresolved indirect jump */  /* 0x100d4b880 */
    uint64_t v8_b88c = ((*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0x1e40)) == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0xc4c)) ? 1 : 0);  /* 0x100d4b88c */
    *(uint64_t *)(frame + 0x274) = v8_b88c;  /* 0x100d4b890 */
    goto *(dispatch_101db27b8[v8_b88c]);  /* table 101db27b8, 64 entries; first: 0x100d4b8a8, 0x100d4b8c8, 0x100d4b8e8, 0x100d4b8e4, 0x100d4ba48, 0x100d4ba38 ... */  /* 0x100d4b8a4 */
    uint64_t t_b8a8 = sub_100d9e690(*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0x1e40), v8_9b84 + (*(uint32_t *)(a1 + 0xca4)), ((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)), t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b8a8 */
    *(uint64_t *)(frame + 0x254) = (x0 == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0xc4c)) ? 1 : 0);  /* 0x100d4b8b4 */
    uint64_t v8_b8bc = dispatch_table_101db27c8[(x0 == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0xc4c)) ? 1 : 0)];  /* 0x100d4b8bc */
    goto *(v8_b8bc);  /* unresolved indirect jump */  /* 0x100d4b8c4 */
    *(uint64_t *)(frame + 0x254) = (x0 == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0xc4c)) ? 1 : 0);  /* 0x100d4b8d0 */
    uint64_t v8_b8d8 = dispatch_table_101db27c8[(x0 == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0xc4c)) ? 1 : 0)];  /* 0x100d4b8d8 */
    goto *(v8_b8d8);  /* unresolved indirect jump */  /* 0x100d4b8e0 */
    *(uint64_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0x255c) = 0;  /* 0x100d4b8e4 */
    uint64_t t_b8e8 = sub_100de2c30(t_b8a8, v8_9b84 + (*(uint32_t *)(a1 + 0xca4)), ((v25_9ecc & 0x1fffe) & 0xffff0003 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)), t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b8e8 */
L_100d4b8ec:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d4b9a4;  /* 0x100d4b900 */
L_100d4b904:;
    return *(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0xc4c);  /* 0x100d4b934 */
    /* 0x100d4b940: fmov s2, #0.50000000 */
    /* 0x100d4b944: fmul s2, s3, s2 */
    uint64_t t_b950 = sub_100d833a0(*(uint64_t *)(frame + 0x1b0), v8_9b84 + (*(uint32_t *)(a1 + 0xca4)), a1, t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b950 */
    uint64_t v8_b95c = (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4b95c */
    *(uint64_t *)(frame + 0x394) = v8_b95c;  /* 0x100d4b960 */
    uint64_t v9_b968 = (*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4b968 */
    goto *(dispatch_101db2708[v9_b968]);  /* table 101db2708, 64 entries; first: 0x100d4af8c, 0x100d4af40, 0x100d4af8c, 0x100d4aea8, 0x100d4af40, 0x100d4aec8 ... */  /* 0x100d4b974 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + 0x2564);  /* 0x100d4b980 */
    uint64_t v24_b984 = (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) + 0xc4c)) ^ (*(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + 0x2564));  /* 0x100d4b984 */
    uint64_t v8_b98c = ((*(uint32_t *)((v25_9ecc | ~ 0x19880000) + 0xc4c)) == (*(uint32_t *)((v8_9b84 + (*(uint32_t *)(a1 + 0xca4))) + 0x2564)) ? 1 : 0);  /* 0x100d4b98c */
    *(uint64_t *)(frame + 0x694) = v8_b98c;  /* 0x100d4b990 */
    goto *(dispatch_101db2538[v8_b98c]);  /* table 101db2538, 64 entries; first: 0x100d4a5b0, 0x100d4a5a0, 0x100d4a610, 0x100d4a67c, 0x100d4a72c, 0x100d4a6a0 ... */  /* 0x100d4b9a0 */
L_100d4b9a4:;
    ___stack_chk_fail(t_b950, v8_9b84 + (*(uint32_t *)(a1 + 0xca4)), a1);  /* 0x100d4b9a4 */
    uint64_t t_b9a8 = sub_101800ce4(0, v8_9b84 + (*(uint32_t *)(a1 + 0xca4)), a1, t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b9a8 */
    uint64_t t_b9ac = sub_101801988(t_b9a8, v8_9b84 + (*(uint32_t *)(a1 + 0xca4)), a1, t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b9ac */
    uint64_t t_b9b0 = sub_101801424(t_b9ac, v8_9b84 + (*(uint32_t *)(a1 + 0xca4)), a1, t_b098, t_b098, t_b098 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b9b0 */
}

// ---- 0x100d4b9b4..0x100d4ba74 (48 insns) ----
uint64_t sub_100d4b9b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_ba0c;
L_100d4b9b4:;
    *(uint64_t *)(frame + 0x2c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d4b9d8 */
    *(uint64_t *)(frame + 0x14) = 0x101db27d8;  /* 0x100d4b9e4 */
    *(uint64_t *)(frame + 0x1c) = *(uint32_t *)(a1);  /* 0x100d4b9ec */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4b9f4 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4b9fc */
    uint64_t t_ba0c = sub_100d48da0(a0, sp + (*(uint32_t *)(a1 + 0x8)), a2 | (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d4ba0c */
    *(uint64_t *)(frame + 0x10) = t_ba0c;  /* 0x100d4ba18 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a1 + 0x8) + 0x101d9f000;  /* 0x100d4ba24 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4ba2c */
    goto *(dispatch_101db27d8[t_ba0c]);  /* table 101db27d8, 64 entries; first: 0x100d4ba48, 0x100d4ba38, 0x100d4c034, 0x100d4bbcc, 0x100d4c2f8, 0x100d4c088 ... */  /* 0x100d4ba34 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100d4ba3c */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4ba44 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d4ba70;  /* 0x100d4ba5c */
L_100d4ba60:;
    return t_ba0c;  /* 0x100d4ba6c */
L_100d4ba70:;
    ___stack_chk_fail(t_ba0c, sp + (*(uint32_t *)(a1 + 0x8)), a2 | (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4ba70 */
}

// ---- 0x100d4ba74..0x100d4c320 (555 insns) ----
uint64_t sub_100d4ba74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_c094;
    uint64_t t_c0c8;
    uint64_t t_c11c;
    uint64_t t_c13c;
    uint64_t t_c174;
    uint64_t t_c184;
    uint64_t t_c1ac;
    uint64_t t_c1c8;
    uint64_t t_c1f8;
    uint64_t t_c228;
    uint64_t t_c240;
    uint64_t t_c244;
    uint64_t t_c2b4;
    uint64_t t_c2d4;
    uint64_t t_c2ec;
    uint64_t t_c2f0;
    uint64_t t_c2f4;
L_100d4ba74:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x100d4baa8 */
    *(uint64_t *)(frame + 0x120) = 0x101db27e8;  /* 0x100d4bab8 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint32_t *)(0x1020813d0)) == 0x0 ? 1 : 0);  /* 0x100d4bad8 */
    *(uint64_t *)(frame + 0x110) = 0x101d9f420;  /* 0x100d4bae4 */
    *(uint64_t *)(frame + 0x10c) = 0xd4a;  /* 0x100d4baec */
    *(uint64_t *)(frame + 0x100) = 0x101db27f8;  /* 0x100d4baf8 */
    *(uint64_t *)(frame + 0xf0) = 0x101db2808;  /* 0x100d4bb04 */
    *(uint64_t *)(frame + 0xe0) = 0x101db2818;  /* 0x100d4bb10 */
    *(uint64_t *)(frame + 0xd0) = 0x101d9f420;  /* 0x100d4bb14 */
    *(uint64_t *)(frame + 0xcc) = 0xd4e;  /* 0x100d4bb1c */
    *(uint64_t *)(frame + 0xc0) = 0x101db2828;  /* 0x100d4bb28 */
    *(uint64_t *)(frame + 0xb0) = 0x101d9f420;  /* 0x100d4bb2c */
    *(uint64_t *)(frame + 0xac) = 0xd50;  /* 0x100d4bb34 */
    *(uint64_t *)(frame + 0xa0) = 0x101db2838;  /* 0x100d4bb40 */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d4bb48 */
    *(uint64_t *)(frame + 0x8c) = 0xd52;  /* 0x100d4bb54 */
    *(uint64_t *)(frame + 0x80) = 0x101db2848;  /* 0x100d4bb64 */
    *(uint64_t *)(frame + 0x70) = 0x101db2858;  /* 0x100d4bb74 */
    *(uint64_t *)(frame + 0x60) = 0x101db2868;  /* 0x100d4bb84 */
    *(uint64_t *)(frame + 0x50) = 0x101d9f420;  /* 0x100d4bb8c */
    *(uint64_t *)(frame + 0x4c) = 0xd56;  /* 0x100d4bb98 */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d4bba0 */
    *(uint64_t *)(frame + 0x3c) = 0xd57;  /* 0x100d4bbac */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d4bbb4 */
    *(uint64_t *)(frame + 0x2c) = 0xd58;  /* 0x100d4bbc0 */
    if (((*(uint32_t *)(0x1020813d0)) == 0x0 ) goto L_100d4bbcc;  /* 0x100d4bbc8 */
    goto L_100d4c034;  /* 0x100d4bbc8 */
    *(uint8_t *)(0x101d94ebe) = 0x41;  /* 0x100d4bbe8 */
    *(uint8_t *)(0x101d94ebe + 0x1) = 0xffffff6c;  /* 0x100d4bbf4 */
    *(uint8_t *)(0x101d94ebe + 0x2) = 0x70;  /* 0x100d4bc04 */
    *(uint8_t *)(0x101d94ebe + 0x3) = 0x68;  /* 0x100d4bc14 */
    *(uint8_t *)(0x101d94ebe + 0x4) = 0x61;  /* 0x100d4bc24 */
    *(uint8_t *)(0x101d94ebe + 0x5) = 0x61;  /* 0x100d4bc38 */
    *(uint8_t *)(0x101d94ebe + 0x6) = 0x42;  /* 0x100d4bc44 */
    *(uint8_t *)(0x101d94ebe + 0x7) = 0x61;  /* 0x100d4bc54 */
    *(uint8_t *)(0x101d94ebe + 0x8) = 0x72;  /* 0x100d4bc70 */
    *(uint8_t *)(0x101d94ebe + 0x9) = 0x7f;  /* 0x100d4bc74 */
    *(uint8_t *)(0x101d94ea0) = (0x8 & ~ 0x2b) | 0x23;  /* 0x100d4bc9c */
    *(uint8_t *)(0x101d94ea0 + 0x1) = 0x48 | (0xb6 & ~ 0x6a);  /* 0x100d4bcbc */
    *(uint8_t *)(0x101d94ea0 + 0x2) = 0x76;  /* 0x100d4bcd0 */
    *(uint8_t *)(0x101d94ea0 + 0x3) = 0x72;  /* 0x100d4bce0 */
    /* 0x100d4bcf0: bfxil w13, w14, #0, #6 */
    *(uint8_t *)(0x101d94ea0 + 0x4) = 0x74;  /* 0x100d4bcfc */
    *(uint8_t *)(0x101d94ea0 + 0x5) = 0x76;  /* 0x100d4bd0c */
    *(uint8_t *)(0x101d94ea0 + 0x6) = 0x6b;  /* 0x100d4bd40 */
    *(uint8_t *)(0x101d94ea0 + 0x7) = 0xffffff65;  /* 0x100d4bd44 */
    *(uint8_t *)(0x101d94ea0 + 0x8) = 0x77;  /* 0x100d4bd5c */
    *(uint8_t *)(0x101d94ea0 + 0x9) = 0x6d;  /* 0x100d4bd68 */
    *(uint8_t *)(0x101d94ea0 + 0xa) = (0xd3 & ~ 0x56) | 0x4 ^ 0xeb;  /* 0x100d4bd80 */
    *(uint8_t *)(0x101d94ea0 + 0xb) = (0xb0 | ~ 0x28) & 0x6f;  /* 0x100d4bd90 */
    *(uint8_t *)(0x101d94ea0 + 0xc) = 0x5f;  /* 0x100d4bda8 */
    *(uint8_t *)(0x101d94ea0 + 0xd) = 0x70;  /* 0x100d4bddc */
    *(uint8_t *)(0x101d94ea0 + 0xe) = 0x69;  /* 0x100d4bdf0 */
    *(uint8_t *)(0x101d94ea0 + 0xf) = 0x63;  /* 0x100d4be14 */
    *(uint8_t *)(0x101d94ea0 + 0x10) = 0x6b;  /* 0x100d4be2c */
    *(uint8_t *)(0x101d94ea0 + 0x11) = 0x67;  /* 0x100d4be40 */
    *(uint8_t *)(0x101d94ea0 + 0x12) = (0xfa & ~ 0x88) | 0x0;  /* 0x100d4be44 */
    *(uint8_t *)(0x101d94ea0 + 0x13) = 0x0;  /* 0x100d4be4c */
    *(uint8_t *)(0x101d94e64) = 0x23;  /* 0x100d4be78 */
    *(uint8_t *)(0x101d94e64 + 0x1) = 0x27;  /* 0x100d4be88 */
    *(uint8_t *)(0x101d94e64 + 0x2) = (0x2a & ~ 0x59) | 0x51;  /* 0x100d4bea0 */
    *(uint8_t *)(0x101d94e64 + 0x3) = (0xdc & ~ 0xe0) | 0x20 ^ 0x59;  /* 0x100d4beac */
    *(uint8_t *)(0x101d94e64 + 0x4) = 0x63;  /* 0x100d4bed0 */
    *(uint8_t *)(0x101d94e64 + 0x5) = 0x65;  /* 0x100d4beec */
    *(uint8_t *)(0x101d94e64 + 0x6) = (0x5a & ~ 0xe7) | 0xa5 ^ 0xde;  /* 0x100d4bef0 */
    *(uint8_t *)(0x101d94e64 + 0x7) = 0x76;  /* 0x100d4bf14 */
    *(uint8_t *)(0x101d94e64 + 0x8) = 0x61;  /* 0x100d4bf40 */
    *(uint8_t *)(0x101d94e64 + 0x9) = 0x19 | (0xe4 & ~ 0x79);  /* 0x100d4bf50 */
    *(uint8_t *)(0x101d94e64 + 0xa) = 0x5555556c;  /* 0x100d4bf5c */
    *(uint8_t *)(0x101d94e64 + 0xb) = 0x65;  /* 0x100d4bf74 */
    *(uint8_t *)(0x101d94e64 + 0xc) = (0xbc & ~ 0x21) | 0x1 ^ 0x9d;  /* 0x100d4bf80 */
    *(uint8_t *)(0x101d94e4f) = (0x41 & ~ 0x22) | 0x22;  /* 0x100d4bf90 */
    *(uint8_t *)(0x101d94e4f + 0x1) = (0x56 & ~ 0x11) | 0x1 ^ 0x28;  /* 0x100d4bfb4 */
    *(uint8_t *)(0x101d94e4f + 0x2) = (0x4d & ~ 0x92) | 0x92 ^ 0xb1;  /* 0x100d4bfd8 */
    *(uint8_t *)(0x101d94e4f + 0x3) = 0x74;  /* 0x100d4bfe8 */
    *(uint8_t *)(0x101d94e4f + 0x4) = 0x77;  /* 0x100d4bffc */
    *(uint8_t *)(0x101d94e4f + 0x5) = 0x78;  /* 0x100d4c014 */
    *(uint8_t *)(0x101d94e4f + 0x6) = 0x74;  /* 0x100d4c024 */
    *(uint8_t *)(0x101d94e4f + 0x7) = 0x0;  /* 0x100d4c030 */
    *(uint64_t *)(0x1020813d0) = 0x1;  /* 0x100d4c038 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint32_t *)(0x1020813d0)) == 0x0 ? 1 : 0) csinc 0;  /* 0x100d4c074 */
    goto *(dispatch_101db27f8[((*(uint32_t *)(0x1020813d0)) == 0x0 ? 1 : 0) csinc 0]);  /* table 101db27f8, 64 entries; first: 0x100d4c2f8, 0x100d4c088, 0x100d4c2f8, 0x100d4c0ac, 0x100d4c0e0, 0x100d4c104 ... */  /* 0x100d4c084 */
    uint64_t t_c094 = sub_100df4be4(0x101d94e4f, 0x0, a2, a3, a4, a5);  /* 0x100d4c094 */
    *(uint64_t *)(frame + 0xec) = t_c094;  /* 0x100d4c098 */
    goto *(dispatch_101db2808[t_c094]);  /* table 101db2808, 64 entries; first: 0x100d4c2f8, 0x100d4c0ac, 0x100d4c0e0, 0x100d4c104, 0x100d4c184, 0x100d4c174 ... */  /* 0x100d4c0a8 */
    uint64_t t_c0c8 = sub_100dd4a54(0x10000, 0x1, a2, a3, a4, a5);  /* 0x100d4c0c8 */
    *(uint64_t *)(frame + 0xdc) = ((a1 | 0x6000000) ands (a1 ^ 0xf9ffffff) == 0x0 ? 1 : 0);  /* 0x100d4c0cc */
    if (((a1 | 0x6000000) ands (a1 ^ 0xf9ffffff) == 0x0 ) goto L_100d4c104;  /* 0x100d4c0dc */
    goto L_100d4c0e0;  /* 0x100d4c0dc */
    *(uint64_t *)(frame + 0x5c) = ((a1 ands 0x10002) == 0x0 ? 1 : 0);  /* 0x100d4c0ec */
    if (((a1 ands 0x10002) == 0x0 ) goto L_100d4c2d8;  /* 0x100d4c100 */
    goto L_100d4c2f0;  /* 0x100d4c100 */
    *(uint64_t *)(frame + 0x1c) = a1 ands 0x10002;  /* 0x100d4c108 */
    /* ldr s9, [x26 + 0x1150] (untracked base) */
    /* 0x100d4c114: fmov s10, #8.00000000 */
    /* 0x100d4c118: fmul s8, s9, s10 */
    uint64_t t_c11c = sub_100df09cc(t_c0c8, 0x1, a2, a3, a4, a5);  /* 0x100d4c11c */
    /* ldr s1, [x26 + 0xca4] (untracked base) */
    /* 0x100d4c124: fadd s0, s0, s1 */
    /* 0x100d4c128: fnmsub s0, s9, s10, s0 */
    /* 0x100d4c12c: fmov s1, #1.00000000 */
    /* 0x100d4c130: fmaxnm s0, s0, s1 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d4c134 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d4c134 */
    /* 0x100d4c138: fmov s0, s8 */
    uint64_t t_c13c = sub_100defe00(t_c11c, 0x1, a2, a3, a4, a5);  /* 0x100d4c13c */
    *(uint64_t *)(frame + 0xbc) = 0 & x0;  /* 0x100d4c158 */
    goto *(dispatch_101db2828[0 & x0]);  /* table 101db2828, 64 entries; first: 0x100d4c184, 0x100d4c174, 0x100d4c1f4, 0x100d4c1e4, 0x100d4c2a4, 0x100d4c26c ... */  /* 0x100d4c170 */
    uint64_t t_c174 = sub_100d18d3c(x0, 0x1, a2, a3, a4, a5);  /* 0x100d4c174 */
    uint64_t t_c184 = sub_100de0dc4(x0, 0x1, a2, a3, a4, a5);  /* 0x100d4c184 */
    uint64_t t_c1ac = sub_100defcc4(t_c184, 0x1, a2, a3, a4, a5);  /* 0x100d4c1ac */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d4c1b0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d4c1b0 */
    uint64_t t_c1c8 = sub_100d1bc48(x0 + 0x101d94000, x0, x0, frame + 0x0, a4, a5);  /* 0x100d4c1c8 */
    *(uint64_t *)((fp - x0) + -0x100) = t_c1c8;  /* 0x100d4c1d0 */
    goto *(dispatch_101db2838[t_c1c8]);  /* table 101db2838, 64 entries; first: 0x100d4c1f4, 0x100d4c1e4, 0x100d4c2a4, 0x100d4c26c, 0x100d4c2f0, 0x100d4c2d4 ... */  /* 0x100d4c1e0 */
    /* ldr w8, [x26 + 0x2558] (untracked base) */
    /* 0x100d4c1ec: bfi w8, w9, #0x19, #2 */
    /* [x26 + 0x2558] = x0; (untracked base) */  /* 0x100d4c1f0 */
    uint64_t t_c1f8 = sub_100defcdc((frame + 0x0) - 0x10, x0, x0, frame + 0x0, a4, a5);  /* 0x100d4c1f8 */
    _bzero((frame + 0x0) - 0x10 - 0x10 + (x0 == x0 ? x0 : x0), (x0 != x0 ? (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2) | x0 : (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2)) ands x0 << x0);  /* 0x100d4c214 */
    uint64_t t_c228 = (uint64_t)_memcpy((frame + 0x0) - 0x10 - 0x10, *(uint64_t *)((fp - x0) + -0x100), (x0 == x0 ? x0 : x0));  /* 0x100d4c228 */
    uint64_t t_c240 = sub_100d48da0(x0 + 0x101d94000, (frame + 0x0) - 0x10 - 0x10, (x0 != x0 ? (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2) | x0 : (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2)), x0, a4, a5);  /* 0x100d4c240 */
    uint64_t t_c244 = sub_100de2c30(t_c240, (frame + 0x0) - 0x10 - 0x10, (x0 != x0 ? (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2) | x0 : (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2)), x0, a4, a5);  /* 0x100d4c244 */
    *(uint64_t *)((fp - x0) + -0x100) = x0 & x0;  /* 0x100d4c250 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + x0 & x0));  /* unresolved indirect jump */  /* 0x100d4c268 */
    *(uint64_t *)(frame + 0xbc) = x0 & x0;  /* 0x100d4c27c */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x10)) + x0 & x0));  /* unresolved indirect jump */  /* 0x100d4c2a0 */
    uint64_t t_c2b4 = sub_100df0438(x0, (frame + 0x0) - 0x10 - 0x10, (x0 != x0 ? (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2) | x0 : (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2)), x0, a4, a5);  /* 0x100d4c2b4 */
    *(uint64_t *)((fp - x0) + -0x100) = ((*(uint32_t *)((fp - x0) + -0x100)) == x0 ? 1 : 0);  /* 0x100d4c2bc */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + ((*(uint32_t *)((fp - x0) + -0x100)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d4c2d0 */
    uint64_t t_c2d4 = sub_100d18d3c(t_c2b4, (frame + 0x0) - 0x10 - 0x10, (x0 != x0 ? (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2) | x0 : (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2)), x0, a4, a5);  /* 0x100d4c2d4 */
    uint64_t t_c2ec = sub_100d168ec(x0 + 0x101d94000, x26 + x0, x0, x0, a4, a5);  /* 0x100d4c2ec */
    uint64_t t_c2f0 = sub_100dd4bd0(t_c2ec, x26 + x0, x0, x0, a4, a5);  /* 0x100d4c2f0 */
    uint64_t t_c2f4 = sub_100df420c(t_c2f0, x26 + x0, x0, x0, a4, a5);  /* 0x100d4c2f4 */
    return t_c2f4;  /* 0x100d4c31c */
}

// ---- 0x100d4c320..0x100d4c458 (78 insns) ----
uint64_t sub_100d4c320(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_c3b4;
    uint64_t t_c3dc;
    uint64_t t_c408;
L_100d4c320:;
    /* 0x100d4c344: fmov s9, s4 */
    /* 0x100d4c348: fmov s8, s3 */
    /* 0x100d4c34c: fmov s10, s2 */
    /* 0x100d4c350: fmov s11, s1 */
    /* 0x100d4c354: fmov s12, s0 */
    /* 0x100d4c35c: fmov s1, #1.00000000 */
    /* 0x100d4c360: fcmp s5, s1 */
    /* 0x100d4c364: fcsel s0, s1, s5, gt */
    /* 0x100d4c368: fcmp s5, #0.0 */
    /* 0x100d4c36c: movi d2, #0000000000000000 */
    /* 0x100d4c370: fcsel s0, s2, s0, mi */
    /* 0x100d4c378: fmov s2, w8 */
    /* 0x100d4c37c: fmov s3, #0.50000000 */
    /* 0x100d4c380: fmadd s0, s0, s2, s3 */
    /* 0x100d4c384: fcvtzs w22, s0 */
    /* 0x100d4c388: fadd s13, s12, s10 */
    /* 0x100d4c38c: fadd s0, s13, s1 */
    /* 0x100d4c390: fmov s2, #2.00000000 */
    /* 0x100d4c394: fadd s14, s10, s2 */
    /* 0x100d4c398: fadd s15, s8, s1 */
    /* 0x100d4c3a0: fmov s1, s11 */
    /* 0x100d4c3a4: fmov s2, s14 */
    /* 0x100d4c3a8: fmov s3, s15 */
    uint64_t t_c3b4 = sub_100ce410c(a0, 0x1, w22 << 0x18, a3, a4, a5);  /* 0x100d4c3b4 */
    /* 0x100d4c3bc: bfi w21, w22, #0x18, #8 */
    /* 0x100d4c3c4: fmov s0, s13 */
    /* 0x100d4c3c8: fmov s1, s11 */
    /* 0x100d4c3cc: fmov s2, s10 */
    /* 0x100d4c3d0: fmov s3, s8 */
    uint64_t t_c3dc = sub_100ce410c(a0, 0x1, 0xffffff, a3, a4, a5);  /* 0x100d4c3dc */
    /* 0x100d4c3e0: fadd s0, s12, s9 */
    /* 0x100d4c3e4: fsub s9, s0, s10 */
    /* 0x100d4c3e8: fmov s0, #-1.00000000 */
    /* 0x100d4c3ec: fadd s0, s9, s0 */
    /* 0x100d4c3f4: fmov s1, s11 */
    /* 0x100d4c3f8: fmov s2, s14 */
    /* 0x100d4c3fc: fmov s3, s15 */
    uint64_t t_c408 = sub_100ce410c(a0, 0x0, w22 << 0x18, a3, a4, a5);  /* 0x100d4c408 */
    /* 0x100d4c410: fmov s0, s9 */
    /* 0x100d4c414: fmov s1, s11 */
    /* 0x100d4c418: fmov s2, s10 */
    /* 0x100d4c41c: fmov s3, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d4c454;  /* 0x100d4c44c */
L_100d4c450:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d4c450 */
L_100d4c454:;
    goto L_100ce410c;  /* 0x100d4c454 */
}

// ---- 0x100d4c458..0x100d4d854 (1279 insns) ----
uint64_t sub_100d4c458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_d540;
    uint64_t t_d57c;
    uint64_t t_d5f0;
    uint64_t t_d5f4;
    uint64_t t_d6e8;
    uint64_t t_d6f4;
    uint64_t t_d78c;
    uint64_t t_d7f8;
    uint64_t t_d820;
    uint64_t t_d828;
L_100d4c458:;
    *(uint64_t *)(frame + 0x130) = 0x101db2878;  /* 0x100d4c4a0 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint32_t *)(0x1020813d4)) == 0x0 ? 1 : 0);  /* 0x100d4c4b8 */
    *(uint64_t *)(frame + 0x120) = 0x101d9f420;  /* 0x100d4c4cc */
    *(uint64_t *)(frame + 0x11c) = 0xd5a;  /* 0x100d4c4d4 */
    *(uint64_t *)(frame + 0x110) = 0x101db2888;  /* 0x100d4c4e0 */
    *(uint64_t *)(frame + 0x100) = 0x101db2898;  /* 0x100d4c4ec */
    *(uint64_t *)(frame + 0xf0) = 0x101db28a8;  /* 0x100d4c4f8 */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d4c4fc */
    *(uint64_t *)(frame + 0xdc) = 0xd5e;  /* 0x100d4c504 */
    *(uint64_t *)(frame + 0xd0) = 0x101db28b8;  /* 0x100d4c510 */
    *(uint64_t *)(frame + 0xc0) = 0x101d9f420;  /* 0x100d4c514 */
    *(uint64_t *)(frame + 0xbc) = 0xd60;  /* 0x100d4c51c */
    *(uint64_t *)(frame + 0xb0) = 0x101db28c8;  /* 0x100d4c528 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d4c52c */
    *(uint64_t *)(frame + 0x9c) = 0xd62;  /* 0x100d4c534 */
    *(uint64_t *)(frame + 0x90) = 0x101db28d8;  /* 0x100d4c540 */
    *(uint64_t *)(frame + 0x80) = 0x101db28e8;  /* 0x100d4c54c */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d4c550 */
    *(uint64_t *)(frame + 0x6c) = 0xd69;  /* 0x100d4c558 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d4c55c */
    *(uint64_t *)(frame + 0x5c) = 0xd69;  /* 0x100d4c560 */
    *(uint64_t *)(frame + 0x50) = 0x101db28f8;  /* 0x100d4c56c */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d4c570 */
    *(uint64_t *)(frame + 0x3c) = 0xd69;  /* 0x100d4c574 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d4c578 */
    *(uint64_t *)(frame + 0x2c) = 0xd69;  /* 0x100d4c57c */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d4c580 */
    *(uint64_t *)(frame + 0x1c) = 0xd6a;  /* 0x100d4c588 */
    if (((*(uint32_t *)(0x1020813d4)) == 0x0 ) goto L_100d4c594;  /* 0x100d4c590 */
    goto L_100d4d514;  /* 0x100d4c590 */
    *(uint8_t *)(0x101d95020) = 0x4e;  /* 0x100d4c5b4 */
    *(uint8_t *)(0x101d95020 + 0x1) = 0xc5;  /* 0x100d4c5c0 */
    *(uint8_t *)(0x101d95020 + 0x2) = (0x6a & ~ 0x80) | 0x80 ^ 0xca;  /* 0x100d4c5e4 */
    *(uint8_t *)(0x101d95020 + 0x3) = (0x61 & ~ 0x37) | 0x16 ^ 0x73;  /* 0x100d4c608 */
    *(uint8_t *)(0x101d95020 + 0x4) = 0x20;  /* 0x100d4c624 */
    *(uint8_t *)(0x101d95020 + 0x5) = 0x8c | (0x62 & ~ 0xae);  /* 0x100d4c648 */
    *(uint8_t *)(0x101d95020 + 0x6) = 0x66;  /* 0x100d4c658 */
    *(uint8_t *)(0x101d95020 + 0x7) = 0x2d;  /* 0x100d4c670 */
    *(uint8_t *)(0x101d95020 + 0x8) = 0x20;  /* 0x100d4c67c */
    *(uint8_t *)(0x101d95020 + 0x9) = 0x55;  /* 0x100d4c698 */
    *(uint8_t *)(0x101d95020 + 0xa) = 0xffffff3a;  /* 0x100d4c6a4 */
    *(uint8_t *)(0x101d95020 + 0xb) = 0x20;  /* 0x100d4c6b4 */
    *(uint8_t *)(0x101d95020 + 0xc) = 0x25;  /* 0x100d4c6c4 */
    *(uint64_t *)(frame + 0x18) = a2;  /* 0x100d4c6cc */
    *(uint8_t *)(0x101d95020 + 0xd) = (0x12 & ~ 0x3c) | 0x2c;  /* 0x100d4c6e4 */
    *(uint8_t *)(0x101d95020 + 0xe) = 0x66666633;  /* 0x100d4c6f0 */
    *(uint8_t *)(0x101d95020 + 0xf) = 0x66;  /* 0x100d4c700 */
    *(uint8_t *)(0x101d95020 + 0x10) = 0x2c;  /* 0x100d4c710 */
    *(uint8_t *)(0x101d95020 + 0x11) = 0x20;  /* 0x100d4c71c */
    *(uint8_t *)(0x101d95020 + 0x12) = (0x4f & ~ 0x19) | 0x10;  /* 0x100d4c738 */
    *(uint8_t *)(0x101d95020 + 0x13) = 0xe5;  /* 0x100d4c750 */
    *(uint8_t *)(0x101d95020 + 0x14) = (0xd0 | ~ 0xf) & 0x2f;  /* 0x100d4c76c */
    *(uint8_t *)(0x101d95020 + 0x15) = 0x25;  /* 0x100d4c77c */
    *(uint8_t *)(0x101d95020 + 0x16) = (0x4b & ~ 0xda) | 0x90 ^ 0xffffffbf;  /* 0x100d4c79c */
    *(uint8_t *)(0x101d95020 + 0x17) = (0x56 & ~ 0xf4) | 0xa0 ^ 0x91;  /* 0x100d4c7c0 */
    *(uint8_t *)(0x101d95020 + 0x18) = 0x66;  /* 0x100d4c7cc */
    *(uint8_t *)(0x101d95020 + 0x19) = 0x0;  /* 0x100d4c7e4 */
    *(uint8_t *)(0x101d94fb0) = 0xac;  /* 0x100d4c80c */
    *(uint8_t *)(0x101d94fb0 + 0x1) = (0x93 & ~ 0xb6) | 0x24;  /* 0x100d4c828 */
    *(uint8_t *)(0x101d94fb0 + 0x2) = (0x7a & ~ 0x4a) | 0x0;  /* 0x100d4c844 */
    *(uint8_t *)(0x101d94fb0 + 0x3) = 0x32;  /* 0x100d4c858 */
    *(uint8_t *)(0x101d94fb0 + 0x4) = (0x20 & ~ 0xe) | 0xe ^ 0x76;  /* 0x100d4c878 */
    *(uint8_t *)(0x101d94fb0 + 0x5) = (0x7e & ~ 0xd2) | 0x80 ^ 0x89;  /* 0x100d4c894 */
    /* 0x100d4c8a0: bfxil w8, w11, #0, #5 */
    *(uint8_t *)(0x101d94fb0 + 0x6) = 0x2f;  /* 0x100d4c8a4 */
    *(uint8_t *)(0x101d94fb0 + 0x7) = 0x22;  /* 0x100d4c8c0 */
    *(uint8_t *)(0x101d94fb0 + 0x8) = 0x58;  /* 0x100d4c8cc */
    *(uint8_t *)(0x101d94fb0 + 0x9) = 0x22222225;  /* 0x100d4c8d8 */
    *(uint8_t *)(0x101d94fb0 + 0xa) = (0xd8 & ~ 0xe8) | 0x20;  /* 0x100d4c8f4 */
    *(uint8_t *)(0x101d94fb0 + 0xb) = 0xffffff32;  /* 0x100d4c900 */
    *(uint8_t *)(0x101d94fb0 + 0xc) = 0x88888858;  /* 0x100d4c90c */
    *(uint8_t *)(0x101d94fb0 + 0xd) = 0xdb & (0x6e | ~ 0x4b);  /* 0x100d4c928 */
    *(uint8_t *)(0x101d94fb0 + 0xe) = 0x36;  /* 0x100d4c940 */
    *(uint8_t *)(0x101d94fb0 + 0xf) = 0x32;  /* 0x100d4c950 */
    *(uint8_t *)(0x101d94fb0 + 0x10) = 0x58;  /* 0x100d4c960 */
    *(uint8_t *)(0x101d94fb0 + 0x11) = 0x65 | (0x98 & ~ 0x6d);  /* 0x100d4c980 */
    *(uint8_t *)(0x101d94fb0 + 0x12) = 0x52;  /* 0x100d4c990 */
    *(uint8_t *)(0x101d94fb0 + 0x13) = 0x45 | (0x90 & ~ 0x55);  /* 0x100d4c9b0 */
    *(uint8_t *)(0x101d94fb0 + 0x14) = 0x25;  /* 0x100d4c9c0 */
    *(uint8_t *)(0x101d94fb0 + 0x15) = 0x64;  /* 0x100d4c9d0 */
    *(uint8_t *)(0x101d94fb0 + 0x16) = 0x2c;  /* 0x100d4c9e0 */
    *(uint8_t *)(0x101d94fb0 + 0x17) = 0xffffff20;  /* 0x100d4c9ec */
    *(uint8_t *)(0x101d94fb0 + 0x18) = (0x5e & ~ 0x3b) | 0x21 ^ 0x22222222;  /* 0x100d4ca10 */
    *(uint8_t *)(0x101d94fb0 + 0x19) = 0x3a;  /* 0x100d4ca1c */
    /* 0x100d4ca2c: bfxil w22, w21, #0, #1 */
    *(uint8_t *)(0x101d94fb0 + 0x1a) = 0xda;  /* 0x100d4ca34 */
    *(uint8_t *)(0x101d94fb0 + 0x1b) = 0x7f;  /* 0x100d4ca4c */
    *(uint8_t *)(0x101d94fb0 + 0x1c) = 0x9999992c;  /* 0x100d4ca58 */
    *(uint8_t *)(0x101d94fb0 + 0x1d) = 0x91 | (0x6e & ~ 0xb1);  /* 0x100d4ca70 */
    *(uint8_t *)(0x101d94fb0 + 0x1e) = (0x7c & ~ 0x3e) | 0x2;  /* 0x100d4ca88 */
    *(uint8_t *)(0x101d94fb0 + 0x1f) = 0x3a;  /* 0x100d4ca98 */
    *(uint8_t *)(0x101d94fb0 + 0x20) = 0x25;  /* 0x100d4caa4 */
    *(uint8_t *)(0x101d94fb0 + 0x21) = 0xfb & (0x5 | ~ 0x61);  /* 0x100d4cac4 */
    *(uint8_t *)(0x101d94fb0 + 0x22) = 0x2c;  /* 0x100d4cad4 */
    *(uint8_t *)(0x101d94fb0 + 0x23) = 0xff & (0x98 | ~ 0xb8);  /* 0x100d4caec */
    *(uint8_t *)(0x101d94fb0 + 0x24) = (0x40 & ~ 0x1) | 0x1;  /* 0x100d4cb04 */
    *(uint8_t *)(0x101d94fb0 + 0x25) = 0x3a;  /* 0x100d4cb10 */
    *(uint8_t *)(0x101d94fb0 + 0x26) = 0x25;  /* 0x100d4cb20 */
    *(uint8_t *)(0x101d94fb0 + 0x27) = 0x76;  /* 0x100d4cb34 */
    *(uint8_t *)(0x101d94fb0 + 0x28) = 0xa;  /* 0x100d4cb44 */
    *(uint8_t *)(0x101d94fb0 + 0x29) = (0x6d & ~ 0x45) | 0x0;  /* 0x100d4cb60 */
    *(uint8_t *)(0x101d94fb0 + 0x2a) = (0x5b & ~ 0x7e) | 0x24;  /* 0x100d4cb7c */
    *(uint8_t *)(0x101d94fb0 + 0x2b) = 0xffffff2e;  /* 0x100d4cb88 */
    *(uint8_t *)(0x101d94fb0 + 0x2c) = (0x6f & ~ 0xfe) | 0x90 ^ 0xa2;  /* 0x100d4cba4 */
    *(uint8_t *)(0x101d94fb0 + 0x2d) = 0x66;  /* 0x100d4cbb4 */
    *(uint8_t *)(0x101d94fb0 + 0x2e) = (0x7b & ~ 0xf5) | 0x84 ^ 0xa2;  /* 0x100d4cbd0 */
    /* 0x100d4cbe0: bfxil w21, w22, #0, #4 */
    *(uint8_t *)(0x101d94fb0 + 0x2f) = 0x20;  /* 0x100d4cbe8 */
    *(uint8_t *)(0x101d94fb0 + 0x30) = 0xea;  /* 0x100d4cc08 */
    *(uint8_t *)(0x101d94fb0 + 0x31) = 0x2e;  /* 0x100d4cc18 */
    *(uint8_t *)(0x101d94fb0 + 0x32) = 0x33;  /* 0x100d4cc24 */
    *(uint8_t *)(0x101d94fb0 + 0x33) = 0x66;  /* 0x100d4cc34 */
    *(uint8_t *)(0x101d94fb0 + 0x34) = 0x2c;  /* 0x100d4cc40 */
    *(uint8_t *)(0x101d94fb0 + 0x35) = (0x48 | ~ 0x97) & 0xb7;  /* 0x100d4cc54 */
    *(uint8_t *)(0x101d94fb0 + 0x36) = 0x25;  /* 0x100d4cc64 */
    *(uint8_t *)(0x101d94fb0 + 0x37) = 0x6e;  /* 0x100d4cc78 */
    *(uint8_t *)(0x101d94fb0 + 0x38) = 0xc | (0xc2 & ~ 0xe);  /* 0x100d4cc98 */
    *(uint8_t *)(0x101d94fb0 + 0x39) = 0x66;  /* 0x100d4cca8 */
    *(uint8_t *)(0x101d94fb0 + 0x3a) = (0x1a | ~ 0xc9) & 0xed;  /* 0x100d4ccc4 */
    *(uint8_t *)(0x101d94fb0 + 0x3b) = 0x29;  /* 0x100d4ccdc */
    *(uint8_t *)(0x101d94fb0 + 0x3c) = 0x25;  /* 0x100d4ccec */
    *(uint8_t *)(0x101d94fb0 + 0x3d) = (0xd7 & ~ 0xf9) | 0x28;  /* 0x100d4cd08 */
    *(uint8_t *)(0x101d94fb0 + 0x3e) = 0x33;  /* 0x100d4cd14 */
    *(uint8_t *)(0x101d94fb0 + 0x3f) = 0x66;  /* 0x100d4cd20 */
    *(uint8_t *)(0x101d94fb0 + 0x40) = 0x29;  /* 0x100d4cd2c */
    *(uint8_t *)(0x101d94fb0 + 0x41) = 0x99999900;  /* 0x100d4cd38 */
    *(uint8_t *)(0x101d95070) = 0x48;  /* 0x100d4cd54 */
    *(uint8_t *)(0x101d95070 + 0x1) = 0x3a;  /* 0x100d4cd60 */
    *(uint8_t *)(0x101d95070 + 0x2) = 0x20;  /* 0x100d4cd70 */
    *(uint8_t *)(0x101d95070 + 0x3) = (0x1a & ~ 0xac) | 0xa4 ^ 0x93;  /* 0x100d4cd90 */
    /* 0x100d4cd9c: bfxil w8, w14, #0, #4 */
    *(uint8_t *)(0x101d95070 + 0x4) = 0x21;  /* 0x100d4cda0 */
    *(uint8_t *)(0x101d95070 + 0x5) = 0x33;  /* 0x100d4cdac */
    *(uint8_t *)(0x101d95070 + 0x6) = 0x66;  /* 0x100d4cdbc */
    *(uint8_t *)(0x101d95070 + 0x7) = 0xd7 & (0x7a | ~ 0x56);  /* 0x100d4cdd4 */
    *(uint8_t *)(0x101d95070 + 0x8) = 0x20;  /* 0x100d4cde4 */
    *(uint8_t *)(0x101d95070 + 0x9) = 0x53;  /* 0x100d4cdf4 */
    *(uint8_t *)(0x101d95070 + 0xa) = 0x3a;  /* 0x100d4ce04 */
    *(uint8_t *)(0x101d95070 + 0xb) = 0xffffff20;  /* 0x100d4ce10 */
    *(uint8_t *)(0x101d95070 + 0xc) = (0x76 | ~ 0xac) & 0xad;  /* 0x100d4ce24 */
    *(uint8_t *)(0x101d95070 + 0xd) = 0x2e;  /* 0x100d4ce38 */
    *(uint8_t *)(0x101d95070 + 0xe) = 0x33;  /* 0x100d4ce48 */
    *(uint8_t *)(0x101d95070 + 0xf) = (0x7d & ~ 0x1b) | 0x2;  /* 0x100d4ce64 */
    *(uint8_t *)(0x101d95070 + 0x10) = 0x2d;  /* 0x100d4ce78 */
    *(uint8_t *)(0x101d95070 + 0x11) = 0x20;  /* 0x100d4ce84 */
    *(uint8_t *)(0x101d95070 + 0x12) = 0xe9 & (0x16 | ~ 0x40);  /* 0x100d4cea4 */
    *(uint8_t *)(0x101d95070 + 0x13) = 0xd9;  /* 0x100d4cebc */
    *(uint8_t *)(0x101d95070 + 0x14) = 0x66;  /* 0x100d4ced4 */
    *(uint8_t *)(0x101d95070 + 0x15) = 0x42 | (0xbd & ~ 0x67);  /* 0x100d4cef4 */
    *(uint8_t *)(0x101d95070 + 0x16) = 0x2e;  /* 0x100d4cf00 */
    *(uint8_t *)(0x101d95070 + 0x17) = 0xde & (0x61 | ~ 0x52);  /* 0x100d4cf20 */
    *(uint8_t *)(0x101d95070 + 0x18) = 0x66;  /* 0x100d4cf2c */
    *(uint8_t *)(0x101d95070 + 0x19) = 0x2c;  /* 0x100d4cf38 */
    *(uint8_t *)(0x101d95070 + 0x1a) = 0x3f;  /* 0x100d4cf4c */
    *(uint8_t *)(0x101d95070 + 0x1b) = 0x41;  /* 0x100d4cf5c */
    *(uint8_t *)(0x101d95070 + 0x1c) = 0x3a;  /* 0x100d4cf68 */
    *(uint8_t *)(0x101d95070 + 0x1d) = 0x20;  /* 0x100d4cf78 */
    *(uint8_t *)(0x101d95070 + 0x1e) = 0xffffffbc;  /* 0x100d4cf94 */
    *(uint8_t *)(0x101d95070 + 0x1f) = 0x3e;  /* 0x100d4cfa8 */
    /* 0x100d4cfb4: bfxil w4, w17, #0, #2 */
    *(uint8_t *)(0x101d95070 + 0x20) = 0xcf;  /* 0x100d4cfb8 */
    *(uint8_t *)(0x101d95070 + 0x21) = (0x46 & ~ 0x20) | 0x20;  /* 0x100d4cfcc */
    *(uint8_t *)(0x101d95070 + 0x22) = 0xffffffffffffffbb;  /* 0x100d4cfe0 */
    *(uint8_t *)(0x101d94f20) = 0x23;  /* 0x100d4d000 */
    *(uint8_t *)(0x101d94f20 + 0x1) = (0x98 & ~ 0x49) | 0x41 ^ 0xf4;  /* 0x100d4d01c */
    *(uint8_t *)(0x101d94f20 + 0x2) = 0x30;  /* 0x100d4d028 */
    *(uint8_t *)(0x101d94f20 + 0x3) = 0x37;  /* 0x100d4d040 */
    *(uint8_t *)(0x101d94f20 + 0x4) = 0x58;  /* 0x100d4d050 */
    *(uint8_t *)(0x101d94f20 + 0x5) = 0x25;  /* 0x100d4d060 */
    *(uint8_t *)(0x101d94f20 + 0x6) = 0x30;  /* 0x100d4d06c */
    *(uint8_t *)(0x101d94f20 + 0x7) = (0x7e & ~ 0x4c) | 0x0;  /* 0x100d4d084 */
    *(uint8_t *)(0x101d94f20 + 0x8) = (0x57 & ~ 0xf) | 0x8;  /* 0x100d4d0a0 */
    *(uint8_t *)(0x101d94f20 + 0x9) = 0x2d;  /* 0x100d4d0b8 */
    *(uint8_t *)(0x101d94f20 + 0xa) = (0x2f & ~ 0x98) | 0x90 ^ 0xffffff87;  /* 0x100d4d0d8 */
    *(uint8_t *)(0x101d94f20 + 0xb) = 0x32;  /* 0x100d4d0e4 */
    *(uint8_t *)(0x101d94f20 + 0xc) = 0x58;  /* 0x100d4d0f4 */
    /* 0x100d4d100: bfxil w8, w10, #0, #2 */
    *(uint8_t *)(0x101d94f20 + 0xd) = 0x9;  /* 0x100d4d104 */
    *(uint8_t *)(0x101d94f20 + 0xe) = 0x52;  /* 0x100d4d114 */
    *(uint8_t *)(0x101d94f20 + 0xf) = 0x3a;  /* 0x100d4d124 */
    *(uint8_t *)(0x101d94f20 + 0x10) = 0x20;  /* 0x100d4d134 */
    *(uint8_t *)(0x101d94f20 + 0x11) = 0xa4;  /* 0x100d4d154 */
    *(uint8_t *)(0x101d94f20 + 0x12) = 0x6c;  /* 0x100d4d168 */
    *(uint8_t *)(0x101d94f20 + 0x13) = 0xd0;  /* 0x100d4d184 */
    *(uint8_t *)(0x101d94f20 + 0x14) = (0xa8 & ~ 0x5) | 0x5 ^ 0x8d;  /* 0x100d4d1a0 */
    *(uint8_t *)(0x101d94f20 + 0x15) = 0x47;  /* 0x100d4d1ac */
    *(uint8_t *)(0x101d94f20 + 0x16) = 0x3a;  /* 0x100d4d1b8 */
    *(uint8_t *)(0x101d94f20 + 0x17) = (0x3e & ~ 0x1e) | 0x0;  /* 0x100d4d1d0 */
    *(uint8_t *)(0x101d94f20 + 0x18) = 0x25;  /* 0x100d4d1e0 */
    *(uint8_t *)(0x101d94f20 + 0x19) = 0x11111164;  /* 0x100d4d1ec */
    *(uint8_t *)(0x101d94f20 + 0x1a) = (0x6 & ~ 0x2a) | 0x28;  /* 0x100d4d204 */
    *(uint8_t *)(0x101d94f20 + 0x1b) = 0x78;  /* 0x100d4d21c */
    *(uint8_t *)(0x101d94f20 + 0x1c) = 0x72;  /* 0x100d4d230 */
    *(uint8_t *)(0x101d94f20 + 0x1d) = (0x69 & ~ 0xba) | 0x92 ^ 0xe9;  /* 0x100d4d248 */
    *(uint8_t *)(0x101d94f20 + 0x1e) = (0x7e & ~ 0x5e) | 0x0;  /* 0x100d4d25c */
    *(uint8_t *)(0x101d94f20 + 0x1f) = (0x56 & ~ 0x73) | 0x21;  /* 0x100d4d278 */
    *(uint8_t *)(0x101d94f20 + 0x20) = 0x64;  /* 0x100d4d284 */
    *(uint8_t *)(0x101d94f20 + 0x21) = 0x5a;  /* 0x100d4d29c */
    *(uint8_t *)(0x101d94f20 + 0x22) = 0x28;  /* 0x100d4d2ac */
    *(uint8_t *)(0x101d94f20 + 0x23) = (0xa0 & ~ 0xb3) | 0x13 ^ 0x36;  /* 0x100d4d2d0 */
    *(uint8_t *)(0x101d94f20 + 0x24) = 0x2e;  /* 0x100d4d2dc */
    *(uint8_t *)(0x101d94f20 + 0x25) = 0x33;  /* 0x100d4d2e8 */
    *(uint8_t *)(0x101d94f20 + 0x26) = 0x66;  /* 0x100d4d2f8 */
    *(uint8_t *)(0x101d94f20 + 0x27) = (0x16 & ~ 0x26) | 0x20 ^ 0x1c;  /* 0x100d4d310 */
    *(uint8_t *)(0x101d94f20 + 0x28) = (0x2 & ~ 0x22) | 0x20;  /* 0x100d4d328 */
    *(uint8_t *)(0x101d94f20 + 0x29) = (0x9d & ~ 0xc1) | 0x40 ^ 0x79;  /* 0x100d4d34c */
    *(uint8_t *)(0x101d94f20 + 0x2a) = 0x3e;  /* 0x100d4d360 */
    *(uint8_t *)(0x101d94f20 + 0x2b) = 0x33;  /* 0x100d4d370 */
    *(uint8_t *)(0x101d94f20 + 0x2c) = 0x66;  /* 0x100d4d380 */
    *(uint8_t *)(0x101d94f20 + 0x2d) = 0x2c;  /* 0x100d4d390 */
    *(uint8_t *)(0x101d94f20 + 0x2e) = 0x34;  /* 0x100d4d3a4 */
    *(uint8_t *)(0x101d94f20 + 0x2f) = 0x6f;  /* 0x100d4d3b8 */
    *(uint8_t *)(0x101d94f20 + 0x30) = (0x5a & ~ 0x30) | 0x20 ^ 0x44444444;  /* 0x100d4d3d4 */
    *(uint8_t *)(0x101d94f20 + 0x31) = 0x33;  /* 0x100d4d3e4 */
    *(uint8_t *)(0x101d94f20 + 0x32) = (0xeb & ~ 0xb4) | 0x14 ^ 0x39;  /* 0x100d4d408 */
    *(uint8_t *)(0x101d94f20 + 0x33) = 0xa9;  /* 0x100d4d420 */
    *(uint8_t *)(0x101d94f20 + 0x34) = (0x39 | ~ 0xc6) & 0xc6;  /* 0x100d4d434 */
    *(uint8_t *)(0x101d94ed2) = 0x9c | (0x42 & ~ 0x9e);  /* 0x100d4d45c */
    *(uint8_t *)(0x101d94ed2 + 0x1) = 0x23;  /* 0x100d4d46c */
    *(uint8_t *)(0x101d94ed2 + 0x2) = 0x70;  /* 0x100d4d478 */
    *(uint8_t *)(0x101d94ed2 + 0x3) = (0xc8 | ~ 0x45) & 0x77;  /* 0x100d4d494 */
    *(uint8_t *)(0x101d94ed2 + 0x4) = 0x65;  /* 0x100d4d4a0 */
    *(uint8_t *)(0x101d94ed2 + 0x5) = (0x13 & ~ 0x65) | 0x64;  /* 0x100d4d4c4 */
    *(uint8_t *)(0x101d94ed2 + 0x6) = 0x69;  /* 0x100d4d4d4 */
    *(uint8_t *)(0x101d94ed2 + 0x7) = (0x78 & ~ 0x1d) | 0x5;  /* 0x100d4d4ec */
    *(uint8_t *)(0x101d94ed2 + 0x8) = 0x11;  /* 0x100d4d504 */
    *(uint8_t *)(0x101d94ed2 + 0x9) = 0xdddddd00;  /* 0x100d4d510 */
    *(uint64_t *)(0x1020813d4) = 0x1;  /* 0x100d4d518 */
    uint64_t t_d540 = sub_100df0e4c(0x2, 0x0, 0x7e, 0x101d94ee0, 0x101d94f20, 0x27);  /* 0x100d4d540 */
    *(uint64_t *)(frame + 0x10c) = t_d540;  /* 0x100d4d544 */
    goto *(dispatch_101db2888[t_d540]);  /* table 101db2888, 64 entries; first: 0x100d4d82c, 0x100d4d558, 0x100d4d574, 0x100d4d59c, 0x100d4d59c, 0x100d4d5e4 ... */  /* 0x100d4d554 */
    *(uint64_t *)(frame + 0xfc) = (a0 == 0x0 ? 1 : 0);  /* 0x100d4d560 */
    if ((a0 == 0x0 ) goto L_100d4d59c;  /* 0x100d4d570 */
    goto L_100d4d574;  /* 0x100d4d570 */
    uint64_t t_d57c = sub_100d92040(a0, 0x0, 0x7e, 0x101d94ee0, 0x101d94f20, 0x27);  /* 0x100d4d57c */
    *(uint64_t *)(frame + 0xec) = (t_d57c > a0 ? 1 : 0);  /* 0x100d4d588 */
    if ((t_d57c > a0 ) goto L_100d4d5e4;  /* 0x100d4d598 */
    goto L_100d4d59c;  /* 0x100d4d598 */
    /* 0x100d4d5a4: fadd s1, s1, s1 */
    /* 0x100d4d5a8: fmov s2, #3.00000000 */
    /* 0x100d4d5ac: fmadd s0, s0, s2, s1 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0x9 + 0xc90);  /* 0x100d4d5b0 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0x9 + 0xc90);  /* 0x100d4d5b0 */
    *(uint64_t *)(frame + 0xcc) = (t_d57c == a0 ? 1 : 0);  /* 0x100d4d5c8 */
    if ((t_d57c == a0 ) goto L_100d4d638;  /* 0x100d4d5d8 */
    goto L_100d4d5dc;  /* 0x100d4d5d8 */
    /* 0x100d4d5dc: fmov s3, #1.00000000 */
    goto L_100d4d63c;  /* 0x100d4d5e0 */
L_100d4d5e4:;
    uint64_t t_d5f0 = sub_100d101e0(a0, t_d57c, *(uint32_t *)(a1 + 0x8), 0x101d94ee0, 0x101d94f20, 0x27);  /* 0x100d4d5f0 */
    uint64_t t_d5f4 = sub_100d18d3c(t_d5f0, t_d57c, *(uint32_t *)(a1 + 0x8), 0x101d94ee0, 0x101d94f20, 0x27);  /* 0x100d4d5f4 */
    /* 0x100d4d600: fadd s1, s1, s1 */
    /* 0x100d4d604: fmov s2, #3.00000000 */
    /* 0x100d4d608: fmadd s0, s0, s2, s1 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 + 0xc90);  /* 0x100d4d60c */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 + 0xc90);  /* 0x100d4d60c */
    *(uint64_t *)(frame + 0xcc) = (t_d57c == a0 ? 1 : 0);  /* 0x100d4d624 */
    if ((t_d57c == a0 ) goto L_100d4d638;  /* 0x100d4d634 */
    goto L_100d4d5dc;  /* 0x100d4d634 */
L_100d4d63c:;
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d644 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d644 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d648 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d648 */
    /* 0x100d4d64c: fmov s3, #1.00000000 */
    /* 0x100d4d650: fcmp s2, s3 */
    /* 0x100d4d654: fcsel s4, s3, s2, gt */
    /* 0x100d4d658: fcmp s2, #0.0 */
    /* 0x100d4d65c: movi d2, #0000000000000000 */
    /* 0x100d4d660: fcsel s9, s2, s4, mi */
    /* 0x100d4d664: fmov s8, #0.50000000 */
    /* 0x100d4d668: fcmp s1, s3 */
    /* 0x100d4d66c: fcsel s4, s3, s1, gt */
    /* 0x100d4d670: fcmp s1, #0.0 */
    /* 0x100d4d674: fcsel s10, s2, s4, mi */
    /* 0x100d4d678: fcmp s0, s3 */
    /* 0x100d4d67c: fcsel s1, s3, s0, gt */
    /* 0x100d4d680: fcmp s0, #0.0 */
    /* 0x100d4d684: fcsel s11, s2, s1, mi */
    *(uint64_t *)(frame + 0xac) = ((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 == (*(uint32_t *)(a1 + 0xc)) ? 1 : 0);  /* 0x100d4d688 */
    if (((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 == (*(uint32_t *)(a1 + 0xc)) ) goto L_100d4d6a4;  /* 0x100d4d698 */
    goto L_100d4d69c;  /* 0x100d4d698 */
    goto L_100d4d6c8;  /* 0x100d4d6a0 */
L_100d4d6a4:;
    /* 0x100d4d6a8: fcmp s0, s3 */
    /* 0x100d4d6ac: fcsel s1, s3, s0, gt */
    /* 0x100d4d6b0: fcmp s0, #0.0 */
    /* 0x100d4d6b4: fcsel s0, s2, s1, mi */
    /* 0x100d4d6bc: fmov s1, w8 */
    /* 0x100d4d6c0: fmadd s0, s0, s1, s8 */
    /* 0x100d4d6c4: fcvtzs w25, s0 */
L_100d4d6c8:;
    uint64_t t_d6e8 = sub_100d482b4(*(uint32_t *)(a1 + 0xc) + 0x101d94000, (frame + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), frame + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d6e8 */
    /* 0x100d4d6ec: movi d0, #0000000000000000 */
    /* 0x100d4d6f0: fmov s1, #-1.00000000 */
    uint64_t t_d6f4 = sub_100def72c(t_d6e8, (frame + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), frame + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d6f4 */
    /* 0x100d4d70c: fcvt d0, s0 */
    /* 0x100d4d710: fcvt d1, s1 */
    /* 0x100d4d718: fcvt d2, s2 */
    *(uint64_t *)(frame + 0x8c) = ((a2 & (*(uint32_t *)(a1 + 0xc))) == (*(uint32_t *)(a1 + 0xc)) ? 1 : 0);  /* 0x100d4d71c */
    if (((a2 & (*(uint32_t *)(a1 + 0xc))) == (*(uint32_t *)(a1 + 0xc)) ) goto L_100d4d798;  /* 0x100d4d72c */
    goto L_100d4d730;  /* 0x100d4d72c */
    /* 0x100d4d734: fmov s3, w8 */
    /* 0x100d4d738: fmadd s4, s9, s3, s8 */
    /* 0x100d4d73c: fmadd s5, s10, s3, s8 */
    /* 0x100d4d740: fmadd s3, s11, s3, s8 */
    /* 0x100d4d744: fcvtzs w8, s4 */
    /* 0x100d4d748: fcvtzs w9, s5 */
    /* 0x100d4d74c: fcvtzs w10, s3 */
    *(uint64_t *)(frame + 0x7c) = ((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4d758 */
    if (((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 == (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4d7cc;  /* 0x100d4d768 */
    goto L_100d4d76c;  /* 0x100d4d768 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x38) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d770 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x40) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d770 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x30) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d774 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x20) = 0x101db28d8;  /* 0x100d4d778 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x28) = 0x0;  /* 0x100d4d778 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = 0x0;  /* 0x100d4d77c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x18) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d77c */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d788 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0x101db28d8;  /* 0x100d4d788 */
    uint64_t t_d78c = sub_100d108dc(*(uint32_t *)(a1 + 0x8) + 0x101d94000, (frame + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), frame + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d78c */
    goto L_100d4d828;  /* 0x100d4d794 */
L_100d4d798:;
    *(uint64_t *)(frame + 0x4c) = ((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4d7a0 */
    if (((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 == (*(uint32_t *)(a1 + 0x8)) ) goto L_100d4d804;  /* 0x100d4d7b0 */
    goto L_100d4d7b4;  /* 0x100d4d7b0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d7b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d7b8 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d7bc */
    goto L_100d4d820;  /* 0x100d4d7c8 */
L_100d4d7cc:;
    /* 0x100d4d7d0: fcvt d3, s3 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x50) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7d8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x58) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7d8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x40) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7dc */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x48) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7dc */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x30) = 0x0;  /* 0x100d4d7e0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x38) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7e0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x20) = dispatch_table_101db28f8[((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0)];  /* 0x100d4d7e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x28) = 0x101db28f8;  /* 0x100d4d7e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = 0x0;  /* 0x100d4d7e8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x18) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7e8 */
    *(uint64_t *)((frame + 0x0) - 0x10) = dispatch_table_101db28f8[((a2 ^ (*(uint32_t *)(a1 + 0x8))) ands a2 == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0)];  /* 0x100d4d7f4 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0x101db28f8;  /* 0x100d4d7f4 */
    uint64_t t_d7f8 = sub_100d108dc(*(uint32_t *)(a1 + 0xc) + 0x101d94000, (frame + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), frame + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d7f8 */
    goto L_100d4d828;  /* 0x100d4d800 */
L_100d4d804:;
    /* 0x100d4d808: fcvt d3, s3 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d810 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x18) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d810 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d814 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d814 */
L_100d4d820:;
    uint64_t t_d820 = sub_100d108dc(*(uint32_t *)(a1 + 0xc) + 0x101d95000, (frame + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), frame + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d820 */
L_100d4d828:;
    uint64_t t_d828 = sub_100df1588(t_d820, (frame + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), frame + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d828 */
    return t_d828;  /* 0x100d4d850 */
}

// ---- 0x100d4d854..0x100d4d9c8 (93 insns) ----
uint64_t sub_100d4d854(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_d9b8;
    uint64_t t_d9bc;
    uint64_t t_d9c0;
    uint64_t t_d9c4;
    uint64_t v12_d8cc;
    uint64_t v13_d8a0;
    uint64_t v9_d8ac;
    uint64_t v9_d8e4;
L_100d4d854:;
    *(uint64_t *)(frame + 0x34) = 0x101db2908;  /* 0x100d4d86c */
    uint64_t v13_d8a0 = (a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) + (a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) ^ 0x800000;  /* 0x100d4d8a0 */
    uint64_t v9_d8ac = ((a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) ^ 0xfe7fffff == (a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) ? v13_d8a0 - (a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) & 0xff7fffff : (a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0));  /* 0x100d4d8ac */
    uint64_t v12_d8cc = (0xc699ba & ~ (v9_d8ac == 0x6000000 ? v9_d8ac | 0x2000000 : v9_d8ac)) | (v9_d8ac == 0x6000000 ? v9_d8ac | 0x2000000 : v9_d8ac) & ~ 0xc699ba;  /* 0x100d4d8cc */
    uint64_t v9_d8e4 = ((v9_d8ac == 0x6000000 ? v9_d8ac | 0x2000000 : v9_d8ac) == 0x18000000 ? (v12_d8cc ^ 0x8c699ba) | (v9_d8ac == 0x6000000 ? v9_d8ac | 0x2000000 : v9_d8ac) & 0x8000000 : (v9_d8ac == 0x6000000 ? v9_d8ac | 0x2000000 : v9_d8ac));  /* 0x100d4d8e4 */
    *(uint64_t *)(frame + 0x30) = ((v9_d8e4 & 0x700000) ^ (v9_d8e4 & 0x700000) - 0x1 > (v9_d8e4 & 0x700000) - 0x1 ? 1 : 0);  /* 0x100d4d8fc */
    *(uint64_t *)(frame + 0x24) = 0x101db2918;  /* 0x100d4d90c */
    *(uint64_t *)(frame + 0x14) = 0x101db2928;  /* 0x100d4d918 */
    *(uint64_t *)(frame + 0x4) = 0x101db2938;  /* 0x100d4d924 */
    if (((v9_d8e4 & 0x700000) ^ (v9_d8e4 & 0x700000) - 0x1 > (v9_d8e4 & 0x700000) - 0x1 ) goto L_100d4d930;  /* 0x100d4d92c */
    goto L_100d4d9b8;  /* 0x100d4d92c */
    *(uint64_t *)(frame + 0x20) = ((v9_d8e4 & 0x1800000) ^ (v9_d8e4 & 0x1800000) - 0x1 > (v9_d8e4 & 0x1800000) - 0x1 ? 1 : 0);  /* 0x100d4d944 */
    if (((v9_d8e4 & 0x1800000) ^ (v9_d8e4 & 0x1800000) - 0x1 > (v9_d8e4 & 0x1800000) - 0x1 ) goto L_100d4d958;  /* 0x100d4d954 */
    goto L_100d4d9bc;  /* 0x100d4d954 */
    *(uint64_t *)(frame + 0x10) = ((v9_d8e4 & 0x6000000) ^ (v9_d8e4 & 0x6000000) - 0x1 > (v9_d8e4 & 0x6000000) - 0x1 ? 1 : 0);  /* 0x100d4d96c */
    if (((v9_d8e4 & 0x6000000) ^ (v9_d8e4 & 0x6000000) - 0x1 > (v9_d8e4 & 0x6000000) - 0x1 ) goto L_100d4d980;  /* 0x100d4d97c */
    goto L_100d4d9c0;  /* 0x100d4d97c */
    *(uint64_t *)(frame + 0x0) = ((v9_d8e4 & 0x18000000) ^ (v9_d8e4 & 0x18000000) - 0x1 > (v9_d8e4 & 0x18000000) - 0x1 ? 1 : 0);  /* 0x100d4d994 */
    if (((v9_d8e4 & 0x18000000) ^ (v9_d8e4 & 0x18000000) - 0x1 > (v9_d8e4 & 0x18000000) - 0x1 ) goto L_100d4d9a8;  /* 0x100d4d9a4 */
    goto L_100d4d9c4;  /* 0x100d4d9a4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2558) = v9_d8e4;  /* 0x100d4d9a8 */
    return a0;  /* 0x100d4d9b4 */
    uint64_t t_d9b8 = sub_101801bb8(a0, a1, a2, a3, a4, a5);  /* 0x100d4d9b8 */
    uint64_t t_d9bc = sub_101802424(t_d9b8, a1, a2, a3, a4, a5);  /* 0x100d4d9bc */
    uint64_t t_d9c0 = sub_101802ca4(t_d9bc, a1, a2, a3, a4, a5);  /* 0x100d4d9c0 */
    uint64_t t_d9c4 = sub_1018034a4(t_d9c0, a1, a2, a3, a4, a5);  /* 0x100d4d9c4 */
}

// ---- 0x100d4d9c8..0x100d4d9fc (13 insns) ----
uint64_t sub_100d4d9c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_d9ec;
L_100d4d9c8:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d4d9e0 */
    uint64_t t_d9ec = sub_100d4d9fc(a0, 0x0, a1, frame + 0x18, a4, a5);  /* 0x100d4d9ec */
    return t_d9ec;  /* 0x100d4d9f8 */
}

// ---- 0x100d4d9fc..0x100d4dabc (48 insns) ----
uint64_t sub_100d4d9fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_da74;
    uint64_t t_da8c;
    uint64_t t_da9c;
L_100d4d9fc:;
    *(uint64_t *)(frame + 0x24) = 0x101db2948;  /* 0x100d4da24 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d4da3c */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d4da48 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d4da54 */
    *(uint64_t *)(frame + 0x0) = 0xd74;  /* 0x100d4da5c */
    goto *(dispatch_101db2948[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db2948, 64 entries; first: 0x100d4da68, 0x100d4daa4, 0x100d4db5c, 0x100d4db94, 0x100d4dc10, 0x100d4dc48 ... */  /* 0x100d4da64 */
    uint64_t t_da74 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d4da74 */
    uint64_t t_da8c = sub_100d7e8a4(frame + 0x14, frame + 0xc, a2, a3, a4, a5);  /* 0x100d4da8c */
    uint64_t t_da9c = sub_100d4dc5c(t_da74, a1, a2, *(uint64_t *)(frame + 0xc), a4, a5);  /* 0x100d4da9c */
    goto L_100d4daa8;  /* 0x100d4daa0 */
L_100d4daa4:;
L_100d4daa8:;
    return 0x0;  /* 0x100d4dab8 */
}

// ---- 0x100d4dabc..0x100d4daf0 (13 insns) ----
uint64_t sub_100d4dabc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_dae0;
L_100d4dabc:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d4dad4 */
    uint64_t t_dae0 = sub_100d4daf0(a0, 0x0, a1, frame + 0x18, a4, a5);  /* 0x100d4dae0 */
    return t_dae0;  /* 0x100d4daec */
}

// ---- 0x100d4daf0..0x100d4dbac (47 insns) ----
uint64_t sub_100d4daf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_db64;
    uint64_t t_db7c;
    uint64_t t_db8c;
L_100d4daf0:;
    *(uint64_t *)(frame + 0x24) = 0x101db2958;  /* 0x100d4db18 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d4db30 */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d4db3c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d4db48 */
    *(uint64_t *)(frame + 0x0) = 0xd76;  /* 0x100d4db50 */
    goto *(dispatch_101db2958[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db2958, 64 entries; first: 0x100d4db5c, 0x100d4db94, 0x100d4dc10, 0x100d4dc48, 0x100d4e360, 0x100d4e2cc ... */  /* 0x100d4db58 */
    uint64_t t_db64 = sub_100ddb86c(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, a2, a3, a4, a5);  /* 0x100d4db64 */
    uint64_t t_db7c = sub_100d7e8a4(frame + 0x14, frame + 0xc, a2, a3, a4, a5);  /* 0x100d4db7c */
    uint64_t t_db8c = sub_100d4dc5c(t_db64, a1, a2, *(uint64_t *)(frame + 0xc), a4, a5);  /* 0x100d4db8c */
    goto L_100d4db98;  /* 0x100d4db90 */
L_100d4db94:;
L_100d4db98:;
    return 0x0;  /* 0x100d4dba8 */
}

// ---- 0x100d4dbac..0x100d4dc5c (44 insns) ----
uint64_t sub_100d4dbac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_dc18;
L_100d4dbac:;
    *(uint64_t *)(frame + 0x14) = 0x101db2968;  /* 0x100d4dbcc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d4dbe4 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d4dbf0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d4dbfc */
    *(uint64_t *)(frame + 0x0) = 0xd78;  /* 0x100d4dc04 */
    goto *(dispatch_101db2968[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db2968, 64 entries; first: 0x100d4dc10, 0x100d4dc48, 0x100d4e360, 0x100d4e2cc, 0x100d4e400, 0x100d4e484 ... */  /* 0x100d4dc0c */
    uint64_t t_dc18 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d4dc18 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d4dc44;  /* 0x100d4dc3c */
L_100d4dc40:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d4dc40 */
L_100d4dc44:;
    goto L_100d4dc5c;  /* 0x100d4dc44 */
L_100d4dc48:;
    return 0x0;  /* 0x100d4dc58 */
}

// ---- 0x100d4dc5c..0x100d4fa78 (1927 insns) ----
uint64_t sub_100d4dc5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x8f0];
    uint64_t t_e478;
    uint64_t t_e508;
    uint64_t t_e75c;
    uint64_t t_e8a8;
    uint64_t t_e8e0;
    uint64_t t_e988;
    uint64_t t_ec00;
    uint64_t t_ec34;
    uint64_t t_ec48;
    uint64_t t_ec90;
    uint64_t t_ecfc;
    uint64_t t_efd0;
    uint64_t t_f034;
    uint64_t t_f1f8;
    uint64_t t_f1fc;
    uint64_t t_f24c;
    uint64_t t_f250;
    uint64_t t_f2d8;
    uint64_t t_f340;
    uint64_t t_f358;
    uint64_t t_f368;
    uint64_t t_f38c;
    uint64_t t_f45c;
    uint64_t t_f4ac;
    uint64_t t_f53c;
    uint64_t t_f5bc;
    uint64_t t_f5d0;
    uint64_t t_f5e0;
    uint64_t t_f604;
    uint64_t t_f670;
    uint64_t t_f6d4;
    uint64_t t_f718;
    uint64_t t_f760;
    uint64_t t_f7b8;
    uint64_t t_f82c;
    uint64_t t_f848;
    uint64_t t_f878;
    uint64_t t_f8b8;
    uint64_t t_f8dc;
    uint64_t t_f8f0;
    uint64_t t_f92c;
    uint64_t t_f968;
    uint64_t t_fa74;
    uint64_t v0_f338;
    uint64_t v0_f758;
    uint64_t v10_e5a4;
    uint64_t v10_e8f0;
    uint64_t v10_ea64;
    uint64_t v10_eb80;
    uint64_t v10_ebc8;
    uint64_t v10_ee3c;
    uint64_t v10_ee50;
    uint64_t v10_ee58;
    uint64_t v10_ee64;
    uint64_t v10_f46c;
    uint64_t v11_e8f4;
    uint64_t v11_ee68;
    uint64_t v12_ee7c;
    uint64_t v13_ea38;
    uint64_t v22_f2f0;
    uint64_t v28_f020;
    uint64_t v4_ef0c;
    uint64_t v4_ef74;
    uint64_t v4_f014;
    uint64_t v8_e458;
    uint64_t v8_e5d0;
    uint64_t v8_e5ec;
    uint64_t v8_e5f8;
    uint64_t v8_e78c;
    uint64_t v8_e7b8;
    uint64_t v8_e7e8;
    uint64_t v8_e820;
    uint64_t v8_e884;
    uint64_t v8_e928;
    uint64_t v8_e948;
    uint64_t v8_e9c4;
    uint64_t v8_e9ec;
    uint64_t v8_ea20;
    uint64_t v8_ea3c;
    uint64_t v8_ea68;
    uint64_t v8_ea74;
    uint64_t v8_ea90;
    uint64_t v8_ead0;
    uint64_t v8_eb28;
    uint64_t v8_ecdc;
    uint64_t v8_ed28;
    uint64_t v8_ed84;
    uint64_t v8_edec;
    uint64_t v8_edf4;
    uint64_t v8_eeb8;
    uint64_t v8_eec4;
    uint64_t v8_eee8;
    uint64_t v8_ef14;
    uint64_t v8_ef44;
    uint64_t v8_ef80;
    uint64_t v8_ef8c;
    uint64_t v8_efa8;
    uint64_t v8_eff4;
    uint64_t v8_f0c4;
    uint64_t v8_f15c;
    uint64_t v8_f2fc;
    uint64_t v8_f31c;
    uint64_t v8_f380;
    uint64_t v8_f390;
    uint64_t v8_f3c0;
    uint64_t v8_f3ec;
    uint64_t v8_f400;
    uint64_t v8_f4ec;
    uint64_t v8_f540;
    uint64_t v8_f554;
    uint64_t v8_f60c;
    uint64_t v8_f62c;
    uint64_t v8_f69c;
    uint64_t v8_f700;
    uint64_t v8_f71c;
    uint64_t v8_f730;
    uint64_t v8_f850;
    uint64_t v8_f884;
    uint64_t v8_f938;
    uint64_t v8_f988;
    uint64_t v8_f9a8;
    uint64_t v8_f9b0;
    uint64_t v8_fa14;
    uint64_t v8_fa1c;
    uint64_t v9_e7a4;
    uint64_t v9_e80c;
    uint64_t v9_e87c;
    uint64_t v9_e8f8;
    uint64_t v9_e9a8;
    uint64_t v9_ea6c;
    uint64_t v9_edb0;
    uint64_t v9_ede8;
    uint64_t v9_ee08;
    uint64_t v9_ee14;
    uint64_t v9_f188;
    uint64_t v9_f1dc;
    uint64_t v9_f2bc;
    uint64_t v9_f320;
    uint64_t v9_f32c;
    uint64_t v9_f394;
    uint64_t v9_f464;
    uint64_t v9_f48c;
    uint64_t v9_f4f0;
    uint64_t v9_f9d4;
    uint64_t v9_f9f0;
    uint64_t v9_fa10;
    uint64_t v9_fa24;
    uint64_t v9_fa44;
L_100d4dc5c:;
    *(uint64_t *)(frame + 0x8f0) = 0x101db2978;  /* 0x100d4dcac */
    *(uint64_t *)(frame + 0x8ec) = ((*(uint32_t *)(0x1020813d8)) == 0x0 ? 1 : 0);  /* 0x100d4dcc4 */
    *(uint64_t *)(frame + 0x8e0) = 0x101d9f420;  /* 0x100d4dcd8 */
    *(uint64_t *)(frame + 0x8dc) = 0xd7a;  /* 0x100d4dce0 */
    *(uint64_t *)(frame + 0x8d0) = 0x101db2988;  /* 0x100d4dcf4 */
    *(uint64_t *)(frame + 0x8c0) = 0x101db2998;  /* 0x100d4dcf8 */
    *(uint64_t *)(frame + 0x8b0) = 0x101d9f420;  /* 0x100d4dcfc */
    *(uint64_t *)(frame + 0x8ac) = 0xd7e;  /* 0x100d4dd04 */
    *(uint64_t *)(frame + 0x8a0) = 0x101d9f420;  /* 0x100d4dd08 */
    *(uint64_t *)(frame + 0x89c) = 0xd7e;  /* 0x100d4dd0c */
    *(uint64_t *)(frame + 0x890) = 0x101db29a8;  /* 0x100d4dd18 */
    *(uint64_t *)(frame + 0x880) = 0x101d9f420;  /* 0x100d4dd1c */
    *(uint64_t *)(frame + 0x87c) = 0xd80;  /* 0x100d4dd24 */
    *(uint64_t *)(frame + 0x870) = 0x101db29b8;  /* 0x100d4dd30 */
    *(uint64_t *)(frame + 0x860) = 0x101d9f420;  /* 0x100d4dd34 */
    *(uint64_t *)(frame + 0x85c) = 0xd82;  /* 0x100d4dd3c */
    *(uint64_t *)(frame + 0x850) = 0x101db29c8;  /* 0x100d4dd48 */
    *(uint64_t *)(frame + 0x840) = 0x101d9f420;  /* 0x100d4dd4c */
    *(uint64_t *)(frame + 0x83c) = 0xd84;  /* 0x100d4dd54 */
    *(uint64_t *)(frame + 0x830) = 0x101db29d8;  /* 0x100d4dd60 */
    *(uint64_t *)(frame + 0x820) = 0x101d9f420;  /* 0x100d4dd64 */
    *(uint64_t *)(frame + 0x81c) = 0xd89;  /* 0x100d4dd6c */
    *(uint64_t *)(frame + 0x810) = 0x101db29e8;  /* 0x100d4dd78 */
    *(uint64_t *)(frame + 0x800) = 0x101d9f420;  /* 0x100d4dd7c */
    *(uint64_t *)(frame + 0x7fc) = 0xd89;  /* 0x100d4dd80 */
    *(uint64_t *)(frame + 0x7f0) = 0x101d9f420;  /* 0x100d4dd84 */
    *(uint64_t *)(frame + 0x7ec) = 0xd89;  /* 0x100d4dd88 */
    *(uint64_t *)(frame + 0x7e0) = 0x101db29f8;  /* 0x100d4dd94 */
    *(uint64_t *)(frame + 0x7d0) = 0x101d9f420;  /* 0x100d4dd98 */
    *(uint64_t *)(frame + 0x7cc) = 0xd8b;  /* 0x100d4dda0 */
    *(uint64_t *)(frame + 0x7c0) = 0x101db2a08;  /* 0x100d4ddb4 */
    *(uint64_t *)(frame + 0x7b0) = 0x101db2a18;  /* 0x100d4ddb8 */
    *(uint64_t *)(frame + 0x7a0) = 0x101d9f420;  /* 0x100d4ddbc */
    *(uint64_t *)(frame + 0x79c) = 0xd8e;  /* 0x100d4ddc4 */
    *(uint64_t *)(frame + 0x790) = 0x101d9f420;  /* 0x100d4ddc8 */
    *(uint64_t *)(frame + 0x78c) = 0xd8f;  /* 0x100d4ddd0 */
    *(uint64_t *)(frame + 0x780) = 0x101db2a28;  /* 0x100d4dddc */
    *(uint64_t *)(frame + 0x770) = 0x101d9f420;  /* 0x100d4dde0 */
    *(uint64_t *)(frame + 0x76c) = 0xd91;  /* 0x100d4dde8 */
    *(uint64_t *)(frame + 0x760) = 0x101db2a38;  /* 0x100d4ddf4 */
    *(uint64_t *)(frame + 0x750) = 0x101d9f420;  /* 0x100d4ddf8 */
    *(uint64_t *)(frame + 0x74c) = 0xd94;  /* 0x100d4de00 */
    *(uint64_t *)(frame + 0x740) = 0x101d9f420;  /* 0x100d4de04 */
    *(uint64_t *)(frame + 0x73c) = 0xd94;  /* 0x100d4de08 */
    *(uint64_t *)(frame + 0x730) = 0x101db2a48;  /* 0x100d4de14 */
    *(uint64_t *)(frame + 0x720) = 0x101d9f420;  /* 0x100d4de18 */
    *(uint64_t *)(frame + 0x71c) = 0xd96;  /* 0x100d4de20 */
    *(uint64_t *)(frame + 0x710) = 0x101db2a58;  /* 0x100d4de2c */
    *(uint64_t *)(frame + 0x700) = 0x101db2a68;  /* 0x100d4de38 */
    *(uint64_t *)(frame + 0x6f0) = 0x101d9f420;  /* 0x100d4de3c */
    *(uint64_t *)(frame + 0x6ec) = 0xd99;  /* 0x100d4de44 */
    *(uint64_t *)(frame + 0x6e0) = 0x101db2a78;  /* 0x100d4de50 */
    *(uint64_t *)(frame + 0x6d0) = 0x101db2a88;  /* 0x100d4de5c */
    *(uint64_t *)(frame + 0x6c0) = 0x101db2a98;  /* 0x100d4de68 */
    *(uint64_t *)(frame + 0x6b0) = 0x101db2aa8;  /* 0x100d4de74 */
    *(uint64_t *)(frame + 0x6a0) = 0x101db2ab8;  /* 0x100d4de80 */
    *(uint64_t *)(frame + 0x690) = 0x101d9f420;  /* 0x100d4de84 */
    *(uint64_t *)(frame + 0x68c) = 0xd9f;  /* 0x100d4de8c */
    *(uint64_t *)(frame + 0x680) = 0x101db2ac8;  /* 0x100d4de98 */
    *(uint64_t *)(frame + 0x670) = 0x101db2ad8;  /* 0x100d4dea4 */
    *(uint64_t *)(frame + 0x660) = 0x101db2ae8;  /* 0x100d4deb0 */
    *(uint64_t *)(frame + 0x650) = 0x101db2af8;  /* 0x100d4debc */
    *(uint64_t *)(frame + 0x640) = 0x101d9f420;  /* 0x100d4dec0 */
    *(uint64_t *)(frame + 0x63c) = 0xda4;  /* 0x100d4dec8 */
    *(uint64_t *)(frame + 0x630) = 0x101db2b08;  /* 0x100d4ded4 */
    *(uint64_t *)(frame + 0x620) = 0x101d9f420;  /* 0x100d4ded8 */
    *(uint64_t *)(frame + 0x61c) = 0xda6;  /* 0x100d4dee0 */
    *(uint64_t *)(frame + 0x610) = 0x101db2b18;  /* 0x100d4deec */
    *(uint64_t *)(frame + 0x600) = 0x101d9f420;  /* 0x100d4def0 */
    *(uint64_t *)(frame + 0x5fc) = 0xdfc;  /* 0x100d4def8 */
    *(uint64_t *)(frame + 0x5f0) = 0x101db2b28;  /* 0x100d4df04 */
    *(uint64_t *)(frame + 0x5e0) = 0x101d9f420;  /* 0x100d4df08 */
    *(uint64_t *)(frame + 0x5dc) = 0xdaa;  /* 0x100d4df10 */
    *(uint64_t *)(frame + 0x5d0) = 0x101db2b38;  /* 0x100d4df1c */
    *(uint64_t *)(frame + 0x5c0) = 0x101db2b48;  /* 0x100d4df28 */
    *(uint64_t *)(frame + 0x5b0) = 0x101d9f420;  /* 0x100d4df2c */
    *(uint64_t *)(frame + 0x5ac) = 0xdad;  /* 0x100d4df34 */
    *(uint64_t *)(frame + 0x5a0) = 0x101db2b58;  /* 0x100d4df40 */
    *(uint64_t *)(frame + 0x590) = 0x101d9f420;  /* 0x100d4df44 */
    *(uint64_t *)(frame + 0x58c) = 0xdaf;  /* 0x100d4df4c */
    *(uint64_t *)(frame + 0x580) = 0x101db2b68;  /* 0x100d4df58 */
    *(uint64_t *)(frame + 0x570) = 0x101d9f420;  /* 0x100d4df5c */
    *(uint64_t *)(frame + 0x56c) = 0xdb4;  /* 0x100d4df64 */
    *(uint64_t *)(frame + 0x560) = 0x101db2b78;  /* 0x100d4df70 */
    *(uint64_t *)(frame + 0x550) = 0x101d9f420;  /* 0x100d4df74 */
    *(uint64_t *)(frame + 0x54c) = 0xdb4;  /* 0x100d4df78 */
    *(uint64_t *)(frame + 0x540) = 0x101d9f420;  /* 0x100d4df7c */
    *(uint64_t *)(frame + 0x53c) = 0xdb4;  /* 0x100d4df80 */
    *(uint64_t *)(frame + 0x530) = 0x101db2b88;  /* 0x100d4df8c */
    *(uint64_t *)(frame + 0x520) = 0x101d9f420;  /* 0x100d4df90 */
    *(uint64_t *)(frame + 0x51c) = 0xdb6;  /* 0x100d4df98 */
    *(uint64_t *)(frame + 0x510) = 0x101db2b98;  /* 0x100d4dfac */
    *(uint64_t *)(frame + 0x500) = 0x101db2ba8;  /* 0x100d4dfb0 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d9f420;  /* 0x100d4dfb4 */
    *(uint64_t *)(frame + 0x4ec) = 0xdbb;  /* 0x100d4dfc4 */
    *(uint64_t *)(frame + 0x4e0) = 0x101db2bb8;  /* 0x100d4dfc8 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d9f420;  /* 0x100d4dfcc */
    *(uint64_t *)(frame + 0x4cc) = 0xdbb;  /* 0x100d4dfd0 */
    *(uint64_t *)(frame + 0x4c0) = 0x101db2bc8;  /* 0x100d4dfdc */
    *(uint64_t *)(frame + 0x4b0) = 0x101db2bd8;  /* 0x100d4dfe8 */
    *(uint64_t *)(frame + 0x4a0) = 0x101db2be8;  /* 0x100d4dff4 */
    *(uint64_t *)(frame + 0x490) = 0x101db2bf8;  /* 0x100d4e000 */
    *(uint64_t *)(frame + 0x480) = 0x101db2c08;  /* 0x100d4e00c */
    *(uint64_t *)(frame + 0x470) = 0x101d9f420;  /* 0x100d4e010 */
    *(uint64_t *)(frame + 0x46c) = 0xdc1;  /* 0x100d4e018 */
    *(uint64_t *)(frame + 0x460) = 0x101db2c18;  /* 0x100d4e024 */
    *(uint64_t *)(frame + 0x450) = 0x101db2c28;  /* 0x100d4e030 */
    *(uint64_t *)(frame + 0x440) = 0x101d9f420;  /* 0x100d4e034 */
    *(uint64_t *)(frame + 0x43c) = 0xdc4;  /* 0x100d4e03c */
    *(uint64_t *)(frame + 0x430) = 0x101d9f420;  /* 0x100d4e040 */
    *(uint64_t *)(frame + 0x42c) = 0xdc5;  /* 0x100d4e048 */
    *(uint64_t *)(frame + 0x420) = 0x101db2c38;  /* 0x100d4e054 */
    *(uint64_t *)(frame + 0x410) = 0x101d9f420;  /* 0x100d4e058 */
    *(uint64_t *)(frame + 0x40c) = 0xdca;  /* 0x100d4e060 */
    *(uint64_t *)(frame + 0x400) = 0x101db2c48;  /* 0x100d4e06c */
    *(uint64_t *)(frame + 0x3f0) = 0x101d9f420;  /* 0x100d4e070 */
    *(uint64_t *)(frame + 0x3ec) = 0xdca;  /* 0x100d4e074 */
    *(uint64_t *)(frame + 0x3e0) = 0x101db2c58;  /* 0x100d4e080 */
    *(uint64_t *)(frame + 0x3d0) = 0x101db2c68;  /* 0x100d4e08c */
    *(uint64_t *)(frame + 0x3c0) = 0x101d9f420;  /* 0x100d4e090 */
    *(uint64_t *)(frame + 0x3bc) = 0xdcd;  /* 0x100d4e098 */
    *(uint64_t *)(frame + 0x3b0) = 0x101db2c78;  /* 0x100d4e0a4 */
    *(uint64_t *)(frame + 0x3a0) = 0x101db2c88;  /* 0x100d4e0b0 */
    *(uint64_t *)(frame + 0x390) = 0x101d9f420;  /* 0x100d4e0b4 */
    *(uint64_t *)(frame + 0x38c) = 0xdd1;  /* 0x100d4e0bc */
    *(uint64_t *)(frame + 0x380) = 0x101db2c98;  /* 0x100d4e0c8 */
    *(uint64_t *)(frame + 0x370) = 0x101d9f420;  /* 0x100d4e0cc */
    *(uint64_t *)(frame + 0x36c) = 0xdd2;  /* 0x100d4e0d4 */
    *(uint64_t *)(frame + 0x360) = 0x101db2ca8;  /* 0x100d4e0e0 */
    *(uint64_t *)(frame + 0x350) = 0x101db2cb8;  /* 0x100d4e0ec */
    *(uint64_t *)(frame + 0x340) = 0x101d9f420;  /* 0x100d4e0f0 */
    *(uint64_t *)(frame + 0x33c) = 0xdd5;  /* 0x100d4e0f8 */
    *(uint64_t *)(frame + 0x330) = 0x101d9f420;  /* 0x100d4e0fc */
    *(uint64_t *)(frame + 0x32c) = 0xdd6;  /* 0x100d4e104 */
    *(uint64_t *)(frame + 0x320) = 0x101db2cc8;  /* 0x100d4e110 */
    *(uint64_t *)(frame + 0x310) = 0x101d9f420;  /* 0x100d4e114 */
    *(uint64_t *)(frame + 0x30c) = 0xdd8;  /* 0x100d4e11c */
    *(uint64_t *)(frame + 0x300) = 0x101db2cd8;  /* 0x100d4e128 */
    *(uint64_t *)(frame + 0x2f0) = 0x101db2ce8;  /* 0x100d4e134 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d9f420;  /* 0x100d4e138 */
    *(uint64_t *)(frame + 0x2dc) = 0xddb;  /* 0x100d4e140 */
    *(uint64_t *)(frame + 0x2d0) = 0x101db2cf8;  /* 0x100d4e14c */
    *(uint64_t *)(frame + 0x2c0) = 0x101d9f420;  /* 0x100d4e150 */
    *(uint64_t *)(frame + 0x2bc) = 0xde0;  /* 0x100d4e158 */
    *(uint64_t *)(frame + 0x2b0) = 0x101db2d08;  /* 0x100d4e164 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d9f420;  /* 0x100d4e168 */
    *(uint64_t *)(frame + 0x29c) = 0xde0;  /* 0x100d4e16c */
    *(uint64_t *)(frame + 0x290) = 0x101d9f420;  /* 0x100d4e170 */
    *(uint64_t *)(frame + 0x28c) = 0xde0;  /* 0x100d4e174 */
    *(uint64_t *)(frame + 0x280) = 0x101db2d18;  /* 0x100d4e180 */
    *(uint64_t *)(frame + 0x270) = 0x101d9f420;  /* 0x100d4e184 */
    *(uint64_t *)(frame + 0x26c) = 0xde2;  /* 0x100d4e18c */
    *(uint64_t *)(frame + 0x260) = 0x101db2d28;  /* 0x100d4e198 */
    *(uint64_t *)(frame + 0x250) = 0x101d9f420;  /* 0x100d4e19c */
    *(uint64_t *)(frame + 0x24c) = 0xdf0;  /* 0x100d4e1a4 */
    *(uint64_t *)(frame + 0x240) = 0x101db2d38;  /* 0x100d4e1b0 */
    *(uint64_t *)(frame + 0x230) = 0x101db2d48;  /* 0x100d4e1bc */
    *(uint64_t *)(frame + 0x220) = 0x101d9f420;  /* 0x100d4e1c0 */
    *(uint64_t *)(frame + 0x21c) = 0xde7;  /* 0x100d4e1c8 */
    *(uint64_t *)(frame + 0x210) = 0x101d9f420;  /* 0x100d4e1cc */
    *(uint64_t *)(frame + 0x20c) = 0xde8;  /* 0x100d4e1d4 */
    *(uint64_t *)(frame + 0x200) = 0x101db2d58;  /* 0x100d4e1e0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d9f420;  /* 0x100d4e1e4 */
    *(uint64_t *)(frame + 0x1ec) = 0xdea;  /* 0x100d4e1ec */
    *(uint64_t *)(frame + 0x1e0) = 0x101db2d68;  /* 0x100d4e1f8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d9f420;  /* 0x100d4e1fc */
    *(uint64_t *)(frame + 0x1cc) = 0xdee;  /* 0x100d4e204 */
    *(uint64_t *)(frame + 0x1c0) = 0x101db2d78;  /* 0x100d4e210 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d9f420;  /* 0x100d4e214 */
    *(uint64_t *)(frame + 0x1ac) = 0xdee;  /* 0x100d4e218 */
    *(uint64_t *)(frame + 0x1a0) = 0x101db2d88;  /* 0x100d4e224 */
    *(uint64_t *)(frame + 0x190) = 0x101d9f420;  /* 0x100d4e228 */
    *(uint64_t *)(frame + 0x18c) = 0xdf0;  /* 0x100d4e234 */
    *(uint64_t *)(frame + 0x180) = 0x101db2d98;  /* 0x100d4e238 */
    *(uint64_t *)(frame + 0x170) = 0x101d9f420;  /* 0x100d4e23c */
    *(uint64_t *)(frame + 0x16c) = 0xdf2;  /* 0x100d4e24c */
    *(uint64_t *)(frame + 0x160) = 0x101db2da8;  /* 0x100d4e250 */
    *(uint64_t *)(frame + 0x150) = 0x101d9f420;  /* 0x100d4e254 */
    *(uint64_t *)(frame + 0x14c) = 0xdf5;  /* 0x100d4e25c */
    *(uint64_t *)(frame + 0x140) = 0x101d9f420;  /* 0x100d4e260 */
    *(uint64_t *)(frame + 0x13c) = 0xdf5;  /* 0x100d4e264 */
    *(uint64_t *)(frame + 0x130) = 0x101db2db8;  /* 0x100d4e270 */
    *(uint64_t *)(frame + 0x120) = 0x101d9f420;  /* 0x100d4e274 */
    *(uint64_t *)(frame + 0x11c) = 0xdf7;  /* 0x100d4e27c */
    *(uint64_t *)(frame + 0x110) = 0x101db2dc8;  /* 0x100d4e288 */
    *(uint64_t *)(frame + 0x100) = 0x101d9f420;  /* 0x100d4e28c */
    *(uint64_t *)(frame + 0xfc) = 0xdf9;  /* 0x100d4e294 */
    *(uint64_t *)(frame + 0xf0) = 0x101db2dd8;  /* 0x100d4e2a0 */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d4e2a4 */
    *(uint64_t *)(frame + 0xdc) = 0xdfb;  /* 0x100d4e2ac */
    *(uint64_t *)(frame + 0xd0) = 0x101d9f420;  /* 0x100d4e2b0 */
    *(uint64_t *)(frame + 0xcc) = 0xdfc;  /* 0x100d4e2b4 */
    *(uint64_t *)(frame + 0xc0) = 0x101d9f420;  /* 0x100d4e2b8 */
    *(uint64_t *)(frame + 0xbc) = 0xdfd;  /* 0x100d4e2c0 */
    if (((*(uint32_t *)(0x1020813d8)) == 0x0 ) goto L_100d4e2cc;  /* 0x100d4e2c8 */
    goto L_100d4e360;  /* 0x100d4e2c8 */
    *(uint8_t *)(0x101d9509d) = (0xe2 & ~ 0x5f) | 0x1d ^ 0xffffff83;  /* 0x100d4e2f8 */
    *(uint8_t *)(0x101d9509d + 0x1) = 0xffffff00;  /* 0x100d4e304 */
    *(uint8_t *)(0x101d95097) = 0x23;  /* 0x100d4e324 */
    *(uint8_t *)(0x101d95097 + 0x1) = 0x6b;  /* 0x100d4e33c */
    *(uint8_t *)(0x101d95097 + 0x2) = 0x23;  /* 0x100d4e34c */
    *(uint8_t *)(0x101d95097 + 0x3) = 0x0;  /* 0x100d4e35c */
    *(uint64_t *)(0x1020813d8) = 0x1;  /* 0x100d4e364 */
    *(uint64_t *)(frame + 0x90) = frame + 0x0;  /* 0x100d4e36c */
    *(uint64_t *)(frame + 0xa0) = (frame + 0x0) - 0x10 - 0x10;  /* 0x100d4e380 */
    *(uint64_t *)(frame + 0xb0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4e394 */
    /* [x25 + 0xce] = 0x1; (untracked base) */  /* 0x100d4e3e4 */
    /* ldrb w9, [x25 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x8cc) = x0;  /* 0x100d4e3ec */
    goto *(dispatch_101db2988[x0]);  /* table 101db2988, 64 entries; first: 0x100d4e400, 0x100d4e484, 0x100d4e444, 0x100d4e4bc, 0x100d4e4f4, 0x100d4e470 ... */  /* 0x100d4e3fc */
    *(uint64_t *)(frame + 0xac) = (a1 ^ 0xfffffffd) & a1;  /* 0x100d4e410 */
    *(uint64_t *)(frame + 0x8bc) = (a1 == 0x402 ? 1 : 0);  /* 0x100d4e420 */
    *(uint64_t *)(frame + 0x78) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4e42c */
    *(uint64_t *)(frame + 0x80) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4e42c */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4e430 */
    *(uint64_t *)(frame + 0x40) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4e434 */
    *(uint64_t *)(frame + 0x48) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4e434 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4e438 */
    if ((a1 == 0x402 ) goto L_100d4e4bc;  /* 0x100d4e440 */
    goto L_100d4e444;  /* 0x100d4e440 */
    uint64_t v8_e458 = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + -4897))) ? 1 : 0);  /* 0x100d4e458 */
    *(uint64_t *)(frame + 0x88c) = v8_e458;  /* 0x100d4e45c */
    goto *(dispatch_101db29a8[v8_e458]);  /* table 101db29a8, 64 entries; first: 0x100d4e4f4, 0x100d4e470, 0x100d4e598, 0x100d4e67c, 0x100d4e5c4, 0x100d4e69c ... */  /* 0x100d4e46c */
    uint64_t t_e478 = sub_100d92040(a2, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + -4897)), a2, a3, a4, a5);  /* 0x100d4e478 */
    goto L_100d4e4f4;  /* 0x100d4e480 */
L_100d4e484:;
L_100d4e488:;
    return *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + -4897));  /* 0x100d4e4b8 */
    /* ldr s1, [x25 + 0x150] (untracked base) */
    /* 0x100d4e4c8: fcmp s1, s0 */
    /* 0x100d4e4cc: fcsel s10, s1, s0, mi */
    *(uint64_t *)(frame + 0x88c) = (t_e478 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? 1 : 0);  /* 0x100d4e4e0 */
    if ((t_e478 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ) goto L_100d4e470;  /* 0x100d4e4f0 */
    goto L_100d4e4f4;  /* 0x100d4e4f0 */
L_100d4e4f4:;
    /* 0x100d4e4f4: fmov s0, #-1.00000000 */
    *(uint64_t *)(frame + 0x50) = t_e478;  /* 0x100d4e4fc */
    uint64_t t_e508 = sub_100d93044(a2, t_e478, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0), t_e478, a4, a5);  /* 0x100d4e508 */
    /* 0x100d4e50c: fmov s11, s0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0);  /* 0x100d4e514 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0);  /* 0x100d4e514 */
    *(uint64_t *)(frame + 0x70) = (*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0));  /* 0x100d4e51c */
    /* 0x100d4e52c: fmov s0, #3.00000000 */
    /* 0x100d4e530: fmov s3, #2.00000000 */
    /* 0x100d4e534: fcsel s0, s3, s0, eq */
    /* 0x100d4e538: fmul s0, s0, s13 */
    /* 0x100d4e53c: fadd s12, s0, s2 */
    /* ldr s0, [x25 + 0x150] (untracked base) */
    /* 0x100d4e544: fcmp s10, s0 */
    /* 0x100d4e548: fcsel s0, s10, s0, ge */
    /* 0x100d4e54c: fadd s4, s11, s2 */
    /* 0x100d4e550: fmadd s14, s13, s3, s4 */
    /* ldr s4, [x25 + 0x144] (untracked base) */
    /* 0x100d4e560: fmadd s2, s5, s3, s2 */
    /* 0x100d4e564: fcmp s4, s2 */
    /* 0x100d4e568: fcsel s2, s4, s2, mi */
    /* 0x100d4e56c: fmadd s1, s10, s3, s1 */
    /* 0x100d4e570: fcmp s2, s1 */
    /* 0x100d4e574: fcsel s1, s2, s1, ge */
    *(uint64_t *)(frame + 0x86c) = (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? 1 : 0);  /* 0x100d4e580 */
    if ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ) goto L_100d4e67c;  /* 0x100d4e594 */
    goto L_100d4e598;  /* 0x100d4e594 */
    uint64_t v10_e5a4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? 1 : 0);  /* 0x100d4e5a4 */
    *(uint64_t *)(frame + 0x84c) = (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? 1 : 0);  /* 0x100d4e5b0 */
    if ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ) goto L_100d4e69c;  /* 0x100d4e5c0 */
    goto L_100d4e5c4;  /* 0x100d4e5c0 */
    uint64_t v8_e5d0 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? 1 : 0);  /* 0x100d4e5d0 */
    *(uint64_t *)(frame + 0x8c) = v8_e5d0;  /* 0x100d4e5d4 */
    uint64_t v8_e5ec = ((a1 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0));  /* 0x100d4e5ec */
    uint64_t v8_e5f8 = (v10_e5a4 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0) : v8_e5ec);  /* 0x100d4e5f8 */
    /* ldr s3, [x250] (untracked base) */
    /* ldr s2, [x25 + 0x11c] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d4e604 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d4e604 */
    *(uint64_t *)(frame + 0x82c) = v10_e5a4;  /* 0x100d4e608 */
    goto *(dispatch_101db29d8[v10_e5a4]);  /* table 101db29d8, 64 entries; first: 0x100d4e61c, 0x100d4e6e4, 0x100d4e644, 0x100d4e82c, 0x100d4e718, 0x100d4e73c ... */  /* 0x100d4e618 */
    *(uint64_t *)(frame + 0x80c) = ((a1 | x0) == (a1 ^ x0) ? 1 : 0);  /* 0x100d4e62c */
    *(uint64_t *)(frame + 0x88) = v10_e5a4;  /* 0x100d4e638 */
    if (((a1 | x0) == (a1 ^ x0) ) goto L_100d4e82c;  /* 0x100d4e640 */
    goto L_100d4e644;  /* 0x100d4e640 */
    /* ldr s4, [x25 + 0x118] (untracked base) */
    /* 0x100d4e648: fadd s4, s14, s4 */
    /* 0x100d4e64c: fadd s4, s13, s4 */
    /* 0x100d4e660: fadd s5, s1, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d4e664 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = x0;  /* 0x100d4e664 */
    *(uint64_t *)(frame + 0x7dc) = ((a1 ^ 0xfffffffd) & a1 == x0 ? 1 : 0);  /* 0x100d4e668 */
    if (((a1 ^ 0xfffffffd) & a1 == x0 ) goto L_100d4e73c;  /* 0x100d4e678 */
    goto L_100d4e718;  /* 0x100d4e678 */
    *(uint64_t *)(frame + 0x84c) = (a1 == x0 ? 1 : 0);  /* 0x100d4e688 */
    if ((a1 == x0 ) goto L_100d4e69c;  /* 0x100d4e698 */
    goto L_100d4e5c4;  /* 0x100d4e698 */
    *(uint64_t *)(frame + 0x8c) = 0;  /* 0x100d4e69c */
    /* ldr s3, [x250] (untracked base) */
    /* ldr s2, [x25 + 0x11c] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d4e6cc */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d4e6cc */
    *(uint64_t *)(frame + 0x82c) = x0;  /* 0x100d4e6d0 */
    goto *(dispatch_101db29d8[x0]);  /* table 101db29d8, 64 entries; first: 0x100d4e61c, 0x100d4e6e4, 0x100d4e644, 0x100d4e82c, 0x100d4e718, 0x100d4e73c ... */  /* 0x100d4e6e0 */
    *(uint64_t *)(frame + 0x88) = x0;  /* 0x100d4e6e4 */
    /* ldr s4, [x25 + 0x258] (untracked base) */
    /* 0x100d4e6fc: fadd s5, s1, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d4e700 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = x0;  /* 0x100d4e700 */
    *(uint64_t *)(frame + 0x7dc) = ((a1 ^ 0xfffffffd) & a1 == x0 ? 1 : 0);  /* 0x100d4e704 */
    if (((a1 ^ 0xfffffffd) & a1 == x0 ) goto L_100d4e73c;  /* 0x100d4e714 */
    goto L_100d4e718;  /* 0x100d4e714 */
    /* ldr s5, [x25 + 0x58] (untracked base) */
    /* 0x100d4e71c: fmov s6, #0.50000000 */
    /* 0x100d4e720: fmul s5, s5, s6 */
    /* 0x100d4e724: fcvtzs s5, s5 */
    /* 0x100d4e728: scvtf s5, s5 */
    /* 0x100d4e72c: fsub s3, s3, s5 */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d4e730 */
    /* 0x100d4e734: fadd s3, s4, s5 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d4e738 */
    /* ldr s3, [x25 + 0x118] (untracked base) */
    /* 0x100d4e740: fadd s8, s12, s3 */
    /* 0x100d4e744: fadd s9, s0, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = x0;  /* 0x100d4e74c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d4e74c */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + -4897))) = x0;  /* 0x100d4e750 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + -4897))) + 0x8) = x0;  /* 0x100d4e750 */
    /* 0x100d4e758: fmov s0, s10 */
    uint64_t t_e75c = sub_100dc9ad0(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + -4897)), t_e478, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0), t_e478, a4, a5);  /* 0x100d4e75c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100d4e768 */
    *(uint64_t *)(frame + 0x7bc) = ((a1 | (*(uint32_t *)((frame + 0x0) - 0x10))) == (a1 ^ (*(uint32_t *)((frame + 0x0) - 0x10))) ? 1 : 0);  /* 0x100d4e784 */
    uint64_t v8_e78c = dispatch_table_101db2a08[((a1 | (*(uint32_t *)((frame + 0x0) - 0x10))) == (a1 ^ (*(uint32_t *)((frame + 0x0) - 0x10))) ? 1 : 0)];  /* 0x100d4e78c */
    goto *(v8_e78c);  /* unresolved indirect jump */  /* 0x100d4e798 */
    uint64_t v9_e7a4 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10)))) ^ (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100d4e7a4 */
    *(uint64_t *)(frame + 0x77c) = (v9_e7a4 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10)))) ? 1 : 0);  /* 0x100d4e7b0 */
    uint64_t v8_e7b8 = dispatch_table_101db2a28[(v9_e7a4 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10)))) ? 1 : 0)];  /* 0x100d4e7b8 */
    goto *(v8_e7b8);  /* unresolved indirect jump */  /* 0x100d4e7c0 */
    goto L_100d4e8a0;  /* 0x100d4e7cc */
L_100d4e7d0:;
    /* 0x100d4e7d4: fadd s0, s14, s0 */
    /* 0x100d4e7d8: fcmp s11, #0.0 */
    *(uint64_t *)(frame + 0x7ac) = (v9_e7a4 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10)))) ? 1 : 0);  /* 0x100d4e7e0 */
    uint64_t v8_e7e8 = dispatch_table_101db2a18[(v9_e7a4 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10)))) ? 1 : 0)];  /* 0x100d4e7e8 */
    goto *(v8_e7e8);  /* unresolved indirect jump */  /* 0x100d4e7f0 */
    /* 0x100d4e7f4: movi d1, #0000000000000000 */
    /* 0x100d4e7f8: fadd s0, s0, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100d4e800 */
    uint64_t v9_e80c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10)))) ^ (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100d4e80c */
    *(uint64_t *)(frame + 0x77c) = (v9_e80c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10)))) ? 1 : 0);  /* 0x100d4e818 */
    uint64_t v8_e820 = dispatch_table_101db2a28[(v9_e80c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10)))) ? 1 : 0)];  /* 0x100d4e820 */
    goto *(v8_e820);  /* unresolved indirect jump */  /* 0x100d4e828 */
    /* ldr s4, [x25 + 0x248] (untracked base) */
    /* 0x100d4e840: fadd s5, s1, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d4e844 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = x0;  /* 0x100d4e844 */
    *(uint64_t *)(frame + 0x7dc) = ((a1 ^ 0xfffffffd) & a1 == x0 ? 1 : 0);  /* 0x100d4e848 */
    if (((a1 ^ 0xfffffffd) & a1 == x0 ) goto L_100d4e73c;  /* 0x100d4e858 */
    goto L_100d4e718;  /* 0x100d4e858 */
    /* 0x100d4e864: fadd s1, s1, s1 */
    /* 0x100d4e868: fadd s0, s0, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0);  /* 0x100d4e870 */
    uint64_t v9_e87c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0));  /* 0x100d4e87c */
    uint64_t v8_e884 = (v9_e87c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ? 1 : 0);  /* 0x100d4e884 */
    *(uint64_t *)(frame + 0x77c) = v8_e884;  /* 0x100d4e888 */
    goto *(dispatch_101db2a28[v8_e884]);  /* table 101db2a28, 64 entries; first: 0x100d4e7c4, 0x100d4e89c, 0x100d4e8d0, 0x100d4e960, 0x100d4e9e4, 0x100d4e934 ... */  /* 0x100d4e898 */
L_100d4e8a0:;
    *(uint64_t *)(frame + 0x34) = a0;  /* 0x100d4e8a0 */
    uint64_t t_e8a8 = sub_100d4fb58(a0, a1, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0), t_e478, a4, a5);  /* 0x100d4e8a8 */
    *(uint64_t *)(frame + 0x75c) = x0 | dispatch_table_101db2a28[v8_e884];  /* 0x100d4e8b8 */
    *(uint64_t *)(frame + 0x9c) = a0;  /* 0x100d4e8c4 */
    goto *(dispatch_101db2a38[x0 | dispatch_table_101db2a28[v8_e884]]);  /* table 101db2a38, 64 entries; first: 0x100d4e8d0, 0x100d4e960, 0x100d4e9e4, 0x100d4e934, 0x100d4ea04, 0x100d4ea2c ... */  /* 0x100d4e8cc */
    uint64_t t_e8e0 = sub_100dc9c3c((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, a0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0), a4, a5);  /* 0x100d4e8e0 */
    uint64_t v10_e8f0 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0));  /* 0x100d4e8f0 */
    uint64_t v11_e8f4 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0));  /* 0x100d4e8f4 */
    uint64_t v9_e8f8 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) + v11_e8f4;  /* 0x100d4e8f8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))) = v9_e8f8 - v10_e8f0;  /* 0x100d4e900 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100d4e90c */
    *(uint64_t *)(frame + 0x72c) = ((a1 | (*(uint32_t *)((frame + 0x0) - 0x10))) == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4e920 */
    uint64_t v8_e928 = dispatch_table_101db2a48[((a1 | (*(uint32_t *)((frame + 0x0) - 0x10))) == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0)];  /* 0x100d4e928 */
    goto *(v8_e928);  /* unresolved indirect jump */  /* 0x100d4e930 */
    uint64_t v8_e948 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4e948 */
    *(uint64_t *)(frame + 0x70c) = v8_e948;  /* 0x100d4e94c */
    goto *(dispatch_101db2a58[v8_e948]);  /* table 101db2a58, 64 entries; first: 0x100d4ea04, 0x100d4ea2c, 0x100d4ea2c, 0x100d4ea54, 0x100d4eb10, 0x100d4ea8c ... */  /* 0x100d4e95c */
    /* ldr s10, [x25 + 0x260] (untracked base) */
    /* ldr s11, [x25 + 0x268] (untracked base) */
    /* ldr s0, [x25 + 0x250] (untracked base) */
    /* [x25 + 0x260] = x0; (untracked base) */  /* 0x100d4e96c */
    /* ldr s0, [x25 + 0x258] (untracked base) */
    /* [x25 + 0x268] = x0; (untracked base) */  /* 0x100d4e974 */
    uint64_t t_e988 = sub_100dc9c3c((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, t_e8e0, x0, x0, a4, a5);  /* 0x100d4e988 */
    /* [x25 + 0x260] = x0; (untracked base) */  /* 0x100d4e990 */
    /* [x25 + 0x268] = x0; (untracked base) */  /* 0x100d4e994 */
    uint64_t v9_e9a8 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0)) ^ x0;  /* 0x100d4e9a8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0) = v9_e9a8 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0)) & x0;  /* 0x100d4e9b0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100d4e9bc */
    uint64_t v8_e9c4 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100d4e9c4 */
    *(uint64_t *)(frame + 0x72c) = (v8_e9c4 == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4e9d0 */
    if ((v8_e9c4 == (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100d4e934;  /* 0x100d4e9e0 */
    goto L_100d4e9e4;  /* 0x100d4e9e0 */
    uint64_t v8_e9ec = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4e9ec */
    *(uint64_t *)(frame + 0x70c) = v8_e9ec;  /* 0x100d4e9f0 */
    goto *(dispatch_101db2a58[v8_e9ec]);  /* table 101db2a58, 64 entries; first: 0x100d4ea04, 0x100d4ea2c, 0x100d4ea2c, 0x100d4ea54, 0x100d4eb10, 0x100d4ea8c ... */  /* 0x100d4ea00 */
    /* ldr s1, [x25 + 0x26c] (untracked base) */
    /* 0x100d4ea10: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x6fc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 < 0 ? 1 : 0);  /* 0x100d4ea18 */
    uint64_t v8_ea20 = dispatch_table_101db2a68[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 < 0 ? 1 : 0)];  /* 0x100d4ea20 */
    goto *(v8_ea20);  /* unresolved indirect jump */  /* 0x100d4ea28 */
    uint64_t v13_ea38 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | x0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ^ x0;  /* 0x100d4ea38 */
    uint64_t v8_ea3c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4ea3c */
    *(uint64_t *)(frame + 0x6dc) = v8_ea3c;  /* 0x100d4ea40 */
    goto *(dispatch_101db2a78[v8_ea3c]);  /* table 101db2a78, 64 entries; first: 0x100d4eb10, 0x100d4ea8c, 0x100d4eaac, 0x100d4eb10, 0x100d4eac8, 0x100d4eb10 ... */  /* 0x100d4ea50 */
    /* 0x100d4ea60: fcmp s0, #0.0 */
    uint64_t v10_ea64 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 > (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4ea64 */
    uint64_t v8_ea68 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0));  /* 0x100d4ea68 */
    uint64_t v9_ea6c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0));  /* 0x100d4ea6c */
    uint64_t v8_ea74 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4ea74 */
    *(uint64_t *)(frame + 0x6dc) = v8_ea74;  /* 0x100d4ea78 */
    goto *(dispatch_101db2a78[v8_ea74]);  /* table 101db2a78, 64 entries; first: 0x100d4eb10, 0x100d4ea8c, 0x100d4eaac, 0x100d4eb10, 0x100d4eac8, 0x100d4eb10 ... */  /* 0x100d4ea88 */
    uint64_t v8_ea90 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? 1 : 0);  /* 0x100d4ea90 */
    *(uint64_t *)(frame + 0x6cc) = v8_ea90;  /* 0x100d4ea94 */
    goto *(dispatch_101db2a88[v8_ea90]);  /* table 101db2a88, 64 entries; first: 0x100d4eaac, 0x100d4eb10, 0x100d4eac8, 0x100d4eb10, 0x100d4eb10, 0x100d4eaec ... */  /* 0x100d4eaa8 */
    *(uint64_t *)(frame + 0x6bc) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x2);  /* 0x100d4eab0 */
    goto *(dispatch_101db2a98[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x2)]);  /* table 101db2a98, 64 entries; first: 0x100d4eac8, 0x100d4eb10, 0x100d4eb10, 0x100d4eaec, 0x100d4eb10, 0x100d4ec8c ... */  /* 0x100d4eac4 */
    uint64_t v8_ead0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0xa7)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? 1 : 0);  /* 0x100d4ead0 */
    *(uint64_t *)(frame + 0x6ac) = v8_ead0;  /* 0x100d4ead4 */
    goto *(dispatch_101db2aa8[v8_ead0]);  /* table 101db2aa8, 64 entries; first: 0x100d4eb10, 0x100d4eaec, 0x100d4eb10, 0x100d4ec8c, 0x100d4eb24, 0x100d4ecb0 ... */  /* 0x100d4eae8 */
    *(uint64_t *)(frame + 0x69c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7)) == x25 ? 1 : 0);  /* 0x100d4eaf8 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7)) == x25 ) goto L_100d4ec8c;  /* 0x100d4eb0c */
    goto L_100d4eb10;  /* 0x100d4eb0c */
    *(uint64_t *)(frame + 0x67c) = t_e988;  /* 0x100d4eb10 */
    goto *(dispatch_101db2ac8[t_e988]);  /* table 101db2ac8, 64 entries; first: 0x100d4eb24, 0x100d4ecb0, 0x100d4eb4c, 0x100d4ec54, 0x100d4eb8c, 0x100d4ec54 ... */  /* 0x100d4eb20 */
    uint64_t v8_eb28 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0));  /* 0x100d4eb28 */
    *(uint64_t *)(frame + 0x66c) = (v8_eb28 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ? 1 : 0);  /* 0x100d4eb34 */
    if ((v8_eb28 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) ) goto L_100d4ec54;  /* 0x100d4eb48 */
    goto L_100d4eb4c;  /* 0x100d4eb48 */
    /* ldr w8, [x25 + 0x1a8] (untracked base) */
    /* ldr w9, [x25 + 0x1a0] (untracked base) */
    *(uint64_t *)(frame + 0x65c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) << (x0 + 0x1c5e40000) == x0 ? 1 : 0);  /* 0x100d4eb78 */
    uint64_t v10_eb80 = dispatch_table_101db2ae8[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) << (x0 + 0x1c5e40000) == x0 ? 1 : 0)];  /* 0x100d4eb80 */
    goto *(v10_eb80);  /* unresolved indirect jump */  /* 0x100d4eb88 */
    /* 0x100d4eb98: smaddl x10, w11, w12, x10 */
    /* ldr s1, [x25 + 0x11c] (untracked base) */
    /* 0x100d4eba4: fcmp s0, s1 */
    /* 0x100d4eba8: fcsel s0, s0, s1, ge */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + -0x19)) + -0x8) = x0;  /* 0x100d4ebac */
    /* ldr s1, [x25 + 0x26c] (untracked base) */
    /* 0x100d4ebb8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x64c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) << (x0 + 0x1c5e40000) < x0 ? 1 : 0);  /* 0x100d4ebc0 */
    uint64_t v10_ebc8 = dispatch_table_101db2af8[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) << (x0 + 0x1c5e40000) < x0 ? 1 : 0)];  /* 0x100d4ebc8 */
    goto *(v10_ebc8);  /* unresolved indirect jump */  /* 0x100d4ebd0 */
    /* [x25 + 0x1a8] = x0 & ~ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)) << (x0 + 0x1c5e40000); (untracked base) */  /* 0x100d4ebd8 */
    *(uint64_t *)(frame + 0x62c) = t_e8a8 & v10_ea64;  /* 0x100d4ebe0 */
    goto *(dispatch_101db2b08[t_e8a8 & v10_ea64]);  /* table 101db2b08, 64 entries; first: 0x100d4ec6c, 0x100d4ebf4, 0x100d4ec88, 0x100d4ec20, 0x100d4ecd0, 0x100d4ecfc ... */  /* 0x100d4ebf0 */
    /* 0x100d4ebf4: fsub s0, s8, s12 */
    uint64_t t_ec00 = sub_100d4fdac((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1, t_e8e0, x0, x0, a4, a5);  /* 0x100d4ec00 */
    *(uint64_t *)(frame + 0x60c) = ((v9_ea6c ands v8_ea68) != x0 ? 0 : t_e8a8);  /* 0x100d4ec0c */
    goto *(dispatch_101db2b18[((v9_ea6c ands v8_ea68) != x0 ? 0 : t_e8a8)]);  /* table 101db2b18, 64 entries; first: 0x100d4ec88, 0x100d4ec20, 0x100d4ecd0, 0x100d4ecfc, 0x100d4ed6c, 0x100d4ed48 ... */  /* 0x100d4ec1c */
    /* 0x100d4ec30: movi d0, #0000000000000000 */
    uint64_t t_ec34 = sub_100defd00(t_ec00, t_e8e0, x0, x0, a4, a5);  /* 0x100d4ec34 */
    *(uint64_t *)((v9_ea6c ands v8_ea68) + 0x1a0) = (*(uint32_t *)((v9_ea6c ands v8_ea68) + 0x1a0)) + x0;  /* 0x100d4ec40 */
    uint64_t t_ec48 = sub_100de0f34(a0, t_e8e0, x0, x0, a4, a5);  /* 0x100d4ec48 */
    goto L_100d4e488;  /* 0x100d4ec50 */
L_100d4ec54:;
    *(uint64_t *)(frame + 0x62c) = x0 & v10_ea64;  /* 0x100d4ec58 */
    goto *(dispatch_101db2b08[x0 & v10_ea64]);  /* table 101db2b08, 64 entries; first: 0x100d4ec6c, 0x100d4ebf4, 0x100d4ec88, 0x100d4ec20, 0x100d4ecd0, 0x100d4ecfc ... */  /* 0x100d4ec68 */
    *(uint64_t *)(frame + 0x60c) = ((v9_ea6c ands v8_ea68) != x0 ? 0 : x0);  /* 0x100d4ec74 */
    goto *(dispatch_101db2b18[((v9_ea6c ands v8_ea68) != x0 ? 0 : x0)]);  /* table 101db2b18, 64 entries; first: 0x100d4ec88, 0x100d4ec20, 0x100d4ecd0, 0x100d4ecfc, 0x100d4ed6c, 0x100d4ed48 ... */  /* 0x100d4ec84 */
    goto L_100d4e488;  /* 0x100d4ec88 */
L_100d4ec8c:;
    *(uint64_t *)(frame + 0x2c) = v10_ebc8;  /* 0x100d4ec8c */
    *(uint64_t *)(frame + 0x34) = v9_ea6c ands v8_ea68;  /* 0x100d4ec8c */
    uint64_t t_ec90 = sub_100df6cc4(t_ec48, t_e8e0, x0, x0, a4, a5);  /* 0x100d4ec90 */
    *(uint64_t *)(frame + 0x67c) = t_e988;  /* 0x100d4ec9c */
    goto *(dispatch_101db2ac8[t_e988]);  /* table 101db2ac8, 64 entries; first: 0x100d4eb24, 0x100d4ecb0, 0x100d4eb4c, 0x100d4ec54, 0x100d4eb8c, 0x100d4ec54 ... */  /* 0x100d4ecac */
    *(uint64_t *)(frame + 0x5ec) = a0;  /* 0x100d4ecb0 */
    *(uint64_t *)(frame + 0x2c) = v10_ebc8;  /* 0x100d4ecc0 */
    *(uint64_t *)(frame + 0x34) = v9_ea6c ands v8_ea68;  /* 0x100d4ecc0 */
    *(uint64_t *)(frame + 0x1c) = t_ec90 | v10_ebc8;  /* 0x100d4ecc4 */
    goto *(dispatch_101db2b28[a0]);  /* table 101db2b28, 64 entries; first: 0x100d4ecd0, 0x100d4ecfc, 0x100d4ed6c, 0x100d4ed48, 0x100d4ed6c, 0x100d4ede0 ... */  /* 0x100d4eccc */
    uint64_t v8_ecdc = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ^ x0 ? 1 : 0);  /* 0x100d4ecdc */
    *(uint64_t *)(frame + 0x5cc) = v8_ecdc;  /* 0x100d4ece0 */
    goto *(dispatch_101db2b38[v8_ecdc]);  /* table 101db2b38, 64 entries; first: 0x100d4ed6c, 0x100d4ed48, 0x100d4ed6c, 0x100d4ede0, 0x100d4edbc, 0x100d4ee2c ... */  /* 0x100d4ecf8 */
    uint64_t t_ecfc = sub_100cfec24(t_ec90, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, x0, a4, a5);  /* 0x100d4ecfc */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0)) | x0;  /* 0x100d4ed0c */
    /* ldr q0, [x25 + 0x260] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0) = x0;  /* 0x100d4ed18 */
    uint64_t v8_ed28 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ^ x0 ? 1 : 0);  /* 0x100d4ed28 */
    *(uint64_t *)(frame + 0x5cc) = v8_ed28;  /* 0x100d4ed2c */
    goto *(dispatch_101db2b38[v8_ed28]);  /* table 101db2b38, 64 entries; first: 0x100d4ed6c, 0x100d4ed48, 0x100d4ed6c, 0x100d4ede0, 0x100d4edbc, 0x100d4ee2c ... */  /* 0x100d4ed44 */
    *(uint64_t *)(frame + 0x5bc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0)) == x0 ? 1 : 0);  /* 0x100d4ed58 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - x0)) == x0 ) goto L_100d4ede0;  /* 0x100d4ed68 */
    goto L_100d4ed6c;  /* 0x100d4ed68 */
    uint64_t v8_ed84 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == x0 ? (x0 + (x0 ^ x0)) - (x0 & x0) : x0);  /* 0x100d4ed84 */
    /* 0x100d4ed88: fsub s10, s8, s12 */
    /* 0x100d4ed94: fsub s2, s10, s0 */
    /* 0x100d4eda0: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x59c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 < x0 ? 1 : 0);  /* 0x100d4eda8 */
    uint64_t v9_edb0 = dispatch_table_101db2b58[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 < x0 ? 1 : 0)];  /* 0x100d4edb0 */
    goto *(v9_edb0);  /* unresolved indirect jump */  /* 0x100d4edb8 */
    /* 0x100d4edc4: fmov s3, #2.00000000 */
    /* 0x100d4edc8: fmadd s2, s13, s3, s2 */
    /* 0x100d4edcc: fadd s2, s10, s2 */
    /* 0x100d4edd0: fadd s0, s0, s2 */
    /* 0x100d4edd4: fcmp s1, s0 */
    goto L_100d4ee30;  /* 0x100d4eddc */
L_100d4ede0:;
    uint64_t v9_ede8 = 0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) + 0x0;  /* 0x100d4ede8 */
    uint64_t v8_edec = v9_ede8 - (0 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))));  /* 0x100d4edec */
    uint64_t v8_edf4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ? v8_edec : 0);  /* 0x100d4edf4 */
    /* 0x100d4edf8: fsub s10, s8, s12 */
    /* 0x100d4ee04: fsub s2, s10, s0 */
    uint64_t v9_ee08 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))));  /* 0x100d4ee08 */
    /* 0x100d4ee10: fcmp s1, s2 */
    uint64_t v9_ee14 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ? 1 : 0);  /* 0x100d4ee14 */
    *(uint64_t *)(frame + 0x59c) = v9_ee14;  /* 0x100d4ee18 */
    goto *(dispatch_101db2b58[v9_ee14]);  /* table 101db2b58, 64 entries; first: 0x100d4edbc, 0x100d4ee2c, 0x100d4ee8c, 0x100d4eedc, 0x100d4eea8, 0x100d4ef74 ... */  /* 0x100d4ee28 */
L_100d4ee30:;
    uint64_t v10_ee3c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ee3c */
    uint64_t v10_ee50 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 + v10_ee3c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ee50 */
    uint64_t v10_ee58 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)))) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? v10_ee50 : 0);  /* 0x100d4ee58 */
    uint64_t v10_ee64 = v10_ee58 + (v10_ee58 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1);  /* 0x100d4ee64 */
    uint64_t v11_ee68 = v10_ee64 - (v10_ee58 & ~ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1);  /* 0x100d4ee68 */
    *(uint64_t *)(frame + 0x57c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08);  /* 0x100d4ee6c */
    *(uint64_t *)(frame + 0x10) = v11_ee68;  /* 0x100d4ee78 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)));  /* 0x100d4ee78 */
    uint64_t v12_ee7c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)))) ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ee7c */
    *(uint64_t *)(frame + 0x28) = v12_ee7c;  /* 0x100d4ee80 */
    goto *(dispatch_101db2b68[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)]);  /* table 101db2b68, 64 entries; first: 0x100d4ee8c, 0x100d4eedc, 0x100d4eea8, 0x100d4ef74, 0x100d4ef08, 0x100d4efa4 ... */  /* 0x100d4ee88 */
    *(uint64_t *)(frame + 0x55c) = (v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4ee94 */
    if ((v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ) goto L_100d4ef74;  /* 0x100d4eea4 */
    goto L_100d4eea8;  /* 0x100d4eea4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v8_edf4 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4eeb0 */
    uint64_t v8_eeb8 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4eeb8 */
    uint64_t v8_eec4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 + v8_eeb8 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4eec4 */
    *(uint64_t *)(frame + 0x52c) = v8_eec4;  /* 0x100d4eec8 */
    goto *(dispatch_101db2b88[v8_eec4]);  /* table 101db2b88, 64 entries; first: 0x100d4ef08, 0x100d4efa4, 0x100d4ef34, 0x100d4efc8, 0x100d4f01c, 0x100d4eff4 ... */  /* 0x100d4eed8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = dispatch_table_101db2b88[v8_eec4] | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4eee0 */
    uint64_t v8_eee8 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 + (0x101db2b88 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)));  /* 0x100d4eee8 */
    *(uint64_t *)(frame + 0x52c) = (v8_eee8 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4eef4 */
    if ((v8_eee8 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ) goto L_100d4efa4;  /* 0x100d4ef04 */
    goto L_100d4ef08;  /* 0x100d4ef04 */
    uint64_t v4_ef0c = (dispatch_table_101db2b88[v8_eec4] | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08))) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ef0c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v4_ef0c;  /* 0x100d4ef10 */
    uint64_t v8_ef14 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ef14 */
    *(uint64_t *)(frame + 0x18) = v8_ef14;  /* 0x100d4ef18 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v8_ef14;  /* 0x100d4ef1c */
    *(uint64_t *)(frame + 0x50c) = v12_ee7c;  /* 0x100d4ef20 */
    goto *(dispatch_101db2b98[v12_ee7c]);  /* table 101db2b98, 64 entries; first: 0x100d4ef34, 0x100d4efc8, 0x100d4f01c, 0x100d4eff4, 0x100d4ef68, 0x100d4f01c ... */  /* 0x100d4ef30 */
    uint64_t v8_ef44 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ef44 */
    *(uint64_t *)(frame + 0x4dc) = (v8_ef44 csinc 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ef50 */
    goto *(dispatch_101db2bb8[(v8_ef44 csinc 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08))]);  /* table 101db2bb8, 64 entries; first: 0x100d4ef68, 0x100d4f01c, 0x100d4f270, 0x100d4f058, 0x100d4f074, 0x100d4f0b4 ... */  /* 0x100d4ef64 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v4_ef0c | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ef6c */
    goto L_100d4f01c;  /* 0x100d4ef70 */
L_100d4ef74:;
    uint64_t v4_ef74 = (dispatch_table_101db2bb8[(v8_ef44 csinc 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08))]) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ef74 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v4_ef74;  /* 0x100d4ef78 */
    uint64_t v8_ef80 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4ef80 */
    uint64_t v8_ef8c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 + v8_ef80 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4ef8c */
    *(uint64_t *)(frame + 0x52c) = v8_ef8c;  /* 0x100d4ef90 */
    goto *(dispatch_101db2b88[v8_ef8c]);  /* table 101db2b88, 64 entries; first: 0x100d4ef08, 0x100d4efa4, 0x100d4ef34, 0x100d4efc8, 0x100d4f01c, 0x100d4eff4 ... */  /* 0x100d4efa0 */
    uint64_t v8_efa8 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4efa8 */
    *(uint64_t *)(frame + 0x18) = v8_efa8;  /* 0x100d4efac */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v8_efa8;  /* 0x100d4efb0 */
    *(uint64_t *)(frame + 0x50c) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d4efb4 */
    goto *(dispatch_101db2b98[(frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10]);  /* table 101db2b98, 64 entries; first: 0x100d4ef34, 0x100d4efc8, 0x100d4f01c, 0x100d4eff4, 0x100d4ef68, 0x100d4f01c ... */  /* 0x100d4efc4 */
    uint64_t t_efd0 = sub_100d153ec(a0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, x0, v4_ef74, a5);  /* 0x100d4efd0 */
    *(uint64_t *)(frame + 0x4fc) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08);  /* 0x100d4efdc */
    goto *(dispatch_101db2ba8[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)]);  /* table 101db2ba8, 64 entries; first: 0x100d4f01c, 0x100d4eff4, 0x100d4ef68, 0x100d4f01c, 0x100d4f270, 0x100d4f058 ... */  /* 0x100d4eff0 */
    uint64_t v8_eff4 = (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4eff4 */
    uint64_t v4_f014 = (0x4190000 & ~ v8_eff4) | (v8_eff4 & ~ 0x4190000) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) & 0x4190000;  /* 0x100d4f014 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v4_f014;  /* 0x100d4f018 */
L_100d4f01c:;
    uint64_t v28_f020 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4f020 */
    uint64_t t_f034 = sub_100d1131c((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, a0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f034 */
    *(uint64_t *)(frame + 0x4bc) = v28_f020;  /* 0x100d4f03c */
    goto *(dispatch_101db2bc8[v28_f020]);  /* table 101db2bc8, 64 entries; first: 0x100d4f270, 0x100d4f058, 0x100d4f074, 0x100d4f0b4, 0x100d4f0dc, 0x100d4f180 ... */  /* 0x100d4f054 */
    *(uint64_t *)(frame + 0x4ac) = t_f034;  /* 0x100d4f05c */
    goto *(dispatch_101db2bd8[t_f034]);  /* table 101db2bd8, 64 entries; first: 0x100d4f074, 0x100d4f0b4, 0x100d4f0dc, 0x100d4f180, 0x100d4f100, 0x100d4f120 ... */  /* 0x100d4f070 */
    *(uint64_t *)(frame + 0x3dc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ? 1 : 0);  /* 0x100d4f084 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ) goto L_100d4f1d4;  /* 0x100d4f094 */
    goto L_100d4f098;  /* 0x100d4f094 */
    *(uint64_t *)(frame + 0x3ac) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ? 1 : 0);  /* 0x100d4f0a0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ) goto L_100d4f228;  /* 0x100d4f0b0 */
    goto L_100d4f258;  /* 0x100d4f0b0 */
    uint64_t v8_f0c4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)))) == a0 ? 1 : 0);  /* 0x100d4f0c4 */
    *(uint64_t *)(frame + 0x49c) = v8_f0c4;  /* 0x100d4f0c8 */
    goto *(dispatch_101db2be8[v8_f0c4]);  /* table 101db2be8, 64 entries; first: 0x100d4f0dc, 0x100d4f180, 0x100d4f100, 0x100d4f120, 0x100d4f120, 0x100d4f9cc ... */  /* 0x100d4f0d8 */
    *(uint64_t *)(frame + 0x48c) = (v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4f0e8 */
    if ((v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ) goto L_100d4f120;  /* 0x100d4f0fc */
    goto L_100d4f100;  /* 0x100d4f0fc */
    *(uint64_t *)(frame + 0x47c) = v12_ee7c csinc 0;  /* 0x100d4f10c */
    goto *(dispatch_101db2c08[v12_ee7c csinc 0]);  /* table 101db2c08, 64 entries; first: 0x100d4f120, 0x100d4f9cc, 0x100d4f140, 0x100d4f9ec, 0x100d4f154, 0x100d4fa0c ... */  /* 0x100d4f11c */
    *(uint64_t *)(frame + 0x45c) = (v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4f12c */
    if ((v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ) goto L_100d4f9ec;  /* 0x100d4f13c */
    goto L_100d4f140;  /* 0x100d4f13c */
    *(uint64_t *)(frame + 0x44c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08);  /* 0x100d4f140 */
    goto *(dispatch_101db2c28[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)]);  /* table 101db2c28, 64 entries; first: 0x100d4f154, 0x100d4fa0c, 0x100d4fa40, 0x100d4f074, 0x100d4f1a8, 0x100d4fa74 ... */  /* 0x100d4f150 */
    uint64_t v8_f15c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4f15c */
    *(uint64_t *)(frame + 0x41c) = (v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4f168 */
    if ((v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ) goto L_100d4f074;  /* 0x100d4f17c */
    goto L_100d4fa40;  /* 0x100d4f17c */
    uint64_t v9_f188 = (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4f188 */
    *(uint64_t *)(frame + 0x3fc) = (v9_f188 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d4f194 */
    if ((v9_f188 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ) goto L_100d4fa74;  /* 0x100d4f1a4 */
    goto L_100d4f1a8;  /* 0x100d4f1a4 */
    *(uint64_t *)(frame + 0x3dc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ? 1 : 0);  /* 0x100d4f1bc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ) goto L_100d4f1d4;  /* 0x100d4f1d0 */
    goto L_100d4f098;  /* 0x100d4f1d0 */
    uint64_t v9_f1dc = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0xa7)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 0 : x0);  /* 0x100d4f1dc */
    *(uint64_t *)(frame + 0x3cc) = v9_f1dc;  /* 0x100d4f1e0 */
    goto *(dispatch_101db2c68[v9_f1dc]);  /* table 101db2c68, 64 entries; first: 0x100d4f228, 0x100d4f1f4, 0x100d4f258, 0x100d4f228, 0x100d4f248, 0x100d4f258 ... */  /* 0x100d4f1f0 */
    uint64_t t_f1f8 = sub_100df6908(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08), a0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f1f8 */
    uint64_t t_f1fc = sub_100dc7ff8(t_f1f8, a0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f1fc */
    *(uint64_t *)(frame + 0x3ac) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ? 1 : 0);  /* 0x100d4f214 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ) goto L_100d4f228;  /* 0x100d4f224 */
    goto L_100d4f258;  /* 0x100d4f224 */
    *(uint64_t *)(frame + 0x39c) = x0 csinc 0;  /* 0x100d4f234 */
    goto *(dispatch_101db2c88[x0 csinc 0]);  /* table 101db2c88, 64 entries; first: 0x100d4f248, 0x100d4f258, 0x100d4f270, 0x100d4f44c, 0x100d4f288, 0x100d4f48c ... */  /* 0x100d4f244 */
    uint64_t t_f24c = sub_100df6908(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08), a0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f24c */
    uint64_t t_f250 = sub_100dc7ff8(t_f24c, a0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f250 */
    goto L_100d4f44c;  /* 0x100d4f254 */
L_100d4f258:;
    *(uint64_t *)(frame + 0x37c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08);  /* 0x100d4f258 */
    goto *(dispatch_101db2c98[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)]);  /* table 101db2c98, 64 entries; first: 0x100d4f270, 0x100d4f44c, 0x100d4f288, 0x100d4f48c, 0x100d4f4c8, 0x100d4f65c ... */  /* 0x100d4f26c */
    *(uint64_t *)(frame + 0x35c) = v12_ee7c;  /* 0x100d4f274 */
    goto *(dispatch_101db2ca8[v12_ee7c]);  /* table 101db2ca8, 64 entries; first: 0x100d4f288, 0x100d4f48c, 0x100d4f4c8, 0x100d4f65c, 0x100d4f2b4, 0x100d4f2c4 ... */  /* 0x100d4f284 */
    *(uint64_t *)(frame + 0x60) = x0;  /* 0x100d4f288 */
    *(uint64_t *)(frame + 0x31c) = (v8_efa8 == (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d4f2a0 */
    if ((v8_efa8 == (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ) goto L_100d4f2c4;  /* 0x100d4f2b0 */
    goto L_100d4f2b4;  /* 0x100d4f2b0 */
    uint64_t v9_f2bc = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)))) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4f2bc */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08))) = v9_f2bc;  /* 0x100d4f2c0 */
    /* 0x100d4f2d0: fmov s0, #1.00000000 */
    uint64_t t_f2d8 = sub_100d89ffc(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08), a0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f2d8 */
    uint64_t v22_f2f0 = ((*(uint32_t *)(frame + 0x14)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4f2f0 */
    *(uint64_t *)(frame + 0x2fc) = ((a1 ^ 0xfffffffd) & a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0);  /* 0x100d4f2f4 */
    uint64_t v8_f2fc = dispatch_table_101db2cd8[((a1 ^ 0xfffffffd) & a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? 1 : 0)];  /* 0x100d4f2fc */
    goto *(v8_f2fc);  /* unresolved indirect jump */  /* 0x100d4f304 */
    uint64_t v8_f31c = (*(uint8_t *)(*(uint64_t *)(frame + 0x68))) & (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4f31c */
    uint64_t v9_f320 = (*(uint8_t *)(*(uint64_t *)(frame + 0x68))) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) & (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d4f320 */
    uint64_t v9_f32c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) cinc (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08));  /* 0x100d4f32c */
    uint64_t v0_f338 = (v8_f31c != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + v9_ee08) : v9_f32c);  /* 0x100d4f338 */
    /* 0x100d4f33c: fmov s0, #1.00000000 */
    uint64_t t_f340 = sub_100d89ffc(v0_f338, a0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f340 */
    uint64_t t_f358 = sub_100d93a34(t_f340, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f358 */
    uint64_t t_f368 = sub_100d93cb8((frame + 0x0) - 0x10, a0, v22_f2f0, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f368 */
    *(uint64_t *)(frame + 0x2ec) = (x0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)))) | v9_f32c;  /* 0x100d4f378 */
    uint64_t v8_f380 = dispatch_table_101db2ce8[(x0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)))) | v9_f32c];  /* 0x100d4f380 */
    goto *(v8_f380);  /* unresolved indirect jump */  /* 0x100d4f388 */
    uint64_t t_f38c = sub_100cfec84(t_f368, a0, v22_f2f0, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f38c */
    uint64_t v8_f390 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)));  /* 0x100d4f390 */
    uint64_t v9_f394 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)));  /* 0x100d4f394 */
    *(uint64_t *)(frame + 0x2cc) = (v9_f394 == v8_f390 ? 1 : 0);  /* 0x100d4f3a0 */
    if ((v9_f394 == v8_f390 ) goto L_100d4f3bc;  /* 0x100d4f3b8 */
    goto L_100d4f518;  /* 0x100d4f3b8 */
    uint64_t v8_f3c0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8))) ? 1 : 0);  /* 0x100d4f3c0 */
    *(uint64_t *)(frame + 0x2ac) = v8_f3c0;  /* 0x100d4f3c4 */
    goto *(dispatch_101db2d08[v8_f3c0]);  /* table 101db2d08, 64 entries; first: 0x100d4f3dc, 0x100d4f6f0, 0x100d4f564, 0x100d4f73c, 0x100d4f7d4, 0x100d4f754 ... */  /* 0x100d4f3d8 */
    /* 0x100d4f3dc: fsub s0, s12, s13 */
    /* 0x100d4f3e0: fsub s8, s8, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8));  /* 0x100d4f3e8 */
    uint64_t v8_f3ec = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)));  /* 0x100d4f3ec */
    *(uint64_t *)(frame + 0x27c) = (v8_f3ec == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ? 1 : 0);  /* 0x100d4f3f8 */
    uint64_t v8_f400 = dispatch_table_101db2d18[(v8_f3ec == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ? 1 : 0)];  /* 0x100d4f400 */
    goto *(v8_f400);  /* unresolved indirect jump */  /* 0x100d4f408 */
    *(uint64_t *)(frame + 0x23c) = *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f414 */
    goto *(dispatch_101db2d38[*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)]);  /* table 101db2d38, 64 entries; first: 0x100d4f428, 0x100d4f59c, 0x100d4f5d4, 0x100d4f444, 0x100d4f604, 0x100d4f698 ... */  /* 0x100d4f424 */
    *(uint64_t *)(frame + 0x22c) = *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f428 */
    goto *(dispatch_101db2d48[*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)]);  /* table 101db2d48, 64 entries; first: 0x100d4f5d4, 0x100d4f444, 0x100d4f604, 0x100d4f698, 0x100d4f6b8, 0x100d4f628 ... */  /* 0x100d4f440 */
    goto L_100d4f5b8;  /* 0x100d4f448 */
L_100d4f44c:;
    /* ldr x0, [x25 + 0x1c0] (untracked base) */
    uint64_t t_f45c = sub_100d843f0(x0, v9_ea6c ands v8_ea68, x0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8))), *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f45c */
    uint64_t v9_f464 = (*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)));  /* 0x100d4f464 */
    uint64_t v10_f46c = (*(uint32_t *)(v9_f464)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)));  /* 0x100d4f46c */
    *(uint64_t *)(v9_f464) = v10_f46c;  /* 0x100d4f470 */
    *(uint64_t *)(frame + 0x35c) = v12_ee7c;  /* 0x100d4f478 */
    goto *(dispatch_101db2ca8[v12_ee7c]);  /* table 101db2ca8, 64 entries; first: 0x100d4f288, 0x100d4f48c, 0x100d4f4c8, 0x100d4f65c, 0x100d4f2b4, 0x100d4f2c4 ... */  /* 0x100d4f488 */
    uint64_t v9_f48c = (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)));  /* 0x100d4f48c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8))) & ~ v9_f48c;  /* 0x100d4f498 */
    uint64_t t_f4ac = sub_100d1587c(a0, t_f2d8, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f4ac */
    *(uint64_t *)(frame + 0x34c) = *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f4b0 */
    *(uint64_t *)(frame + 0x60) = x0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)));  /* 0x100d4f4bc */
    goto *(dispatch_101db2cb8[*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)]);  /* table 101db2cb8, 64 entries; first: 0x100d4f4c8, 0x100d4f65c, 0x100d4f2b4, 0x100d4f2c4, 0x100d4f308, 0x100d4f40c ... */  /* 0x100d4f4c4 */
    *(uint64_t *)(frame + 0x31c) = (v8_efa8 == (*(uint8_t *)(t_f2d8)) ? 1 : 0);  /* 0x100d4f4d8 */
    if ((v8_efa8 == (*(uint8_t *)(t_f2d8)) ) goto L_100d4f2c4;  /* 0x100d4f4e8 */
    goto L_100d4f2b4;  /* 0x100d4f4e8 */
    uint64_t v8_f4ec = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)));  /* 0x100d4f4ec */
    uint64_t v9_f4f0 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)));  /* 0x100d4f4f0 */
    *(uint64_t *)(frame + 0x2cc) = (v9_f4f0 == v8_f4ec ? 1 : 0);  /* 0x100d4f4fc */
    if ((v9_f4f0 == v8_f4ec ) goto L_100d4f3bc;  /* 0x100d4f514 */
    goto L_100d4f518;  /* 0x100d4f514 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d4f524: fmadd s0, s12, s0, s8 */
    /* 0x100d4f530: fmov s2, #0.50000000 */
    /* 0x100d4f534: fmadd s1, s1, s2, s9 */
    uint64_t t_f53c = sub_100ce3c1c(x0, t_f2d8, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f53c */
    uint64_t v8_f540 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))));  /* 0x100d4f540 */
    *(uint64_t *)(frame + 0x27c) = (v8_f540 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ? 1 : 0);  /* 0x100d4f54c */
    uint64_t v8_f554 = dispatch_table_101db2d18[(v8_f540 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ? 1 : 0)];  /* 0x100d4f554 */
    goto *(v8_f554);  /* unresolved indirect jump */  /* 0x100d4f560 */
    /* 0x100d4f574: fadd s0, s0, s1 */
    /* 0x100d4f57c: fsub s0, s1, s0 */
    *(uint64_t *)(*(uint8_t *)(t_f2d8)) = *(uint32_t *)(*(uint8_t *)(t_f2d8));  /* 0x100d4f580 */
    *(uint64_t *)(frame + 0x25c) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af);  /* 0x100d4f588 */
    goto *(dispatch_101db2d28[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af)]);  /* table 101db2d28, 64 entries; first: 0x100d4f7d4, 0x100d4f754, 0x100d4f428, 0x100d4f59c, 0x100d4f5d4, 0x100d4f444 ... */  /* 0x100d4f598 */
L_100d4f5b8:;
    /* 0x100d4f5b8: fmov s0, #1.00000000 */
    uint64_t t_f5bc = sub_100d89ffc((*(uint32_t *)(*(uint8_t *)(t_f2d8))) cinc (*(uint32_t *)(*(uint8_t *)(t_f2d8))), t_f2d8, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f5bc */
    /* 0x100d4f5c8: movi d4, #0000000000000000 */
    uint64_t t_f5d0 = sub_100d93a34(t_f5bc, *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f5d0 */
    uint64_t t_f5e0 = sub_100d93cb8((frame + 0x0) - 0x10, a0, a0, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f5e0 */
    *(uint64_t *)(frame + 0x1fc) = (x0 ^ (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8))) | 0x101db2d28;  /* 0x100d4f5f0 */
    goto *(dispatch_101db2d58[(x0 ^ (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8))) | 0x101db2d28]);  /* table 101db2d58, 64 entries; first: 0x100d4f604, 0x100d4f698, 0x100d4f6b8, 0x100d4f628, 0x100d4f644, 0x100d4f77c ... */  /* 0x100d4f600 */
    uint64_t t_f604 = sub_100cfec84(t_f5e0, a0, a0, *(uint64_t *)(frame + 0x68), v4_f014, a5);  /* 0x100d4f604 */
    uint64_t v8_f60c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d4f60c */
    *(uint64_t *)(frame + 0x1dc) = v8_f60c;  /* 0x100d4f610 */
    goto *(dispatch_101db2d68[v8_f60c]);  /* table 101db2d68, 64 entries; first: 0x100d4f6b8, 0x100d4f628, 0x100d4f644, 0x100d4f77c, 0x100d4f7d4, 0x100d4f8e4 ... */  /* 0x100d4f624 */
    uint64_t v8_f62c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d4f62c */
    *(uint64_t *)(frame + 0x1bc) = v8_f62c;  /* 0x100d4f630 */
    goto *(dispatch_101db2d78[v8_f62c]);  /* table 101db2d78, 64 entries; first: 0x100d4f644, 0x100d4f77c, 0x100d4f7d4, 0x100d4f8e4, 0x100d4f7ec, 0x100d4f90c ... */  /* 0x100d4f640 */
    *(uint64_t *)(frame + 0x19c) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af);  /* 0x100d4f648 */
    goto *(dispatch_101db2d88[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af)]);  /* table 101db2d88, 64 entries; first: 0x100d4f7d4, 0x100d4f8e4, 0x100d4f7ec, 0x100d4f90c, 0x100d4f810, 0x100d4f954 ... */  /* 0x100d4f658 */
    /* ldr w1, [x25 + 0x170] (untracked base) */
    uint64_t t_f670 = sub_100df6970(a0, x0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8))), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, v4_f014, a5);  /* 0x100d4f670 */
    *(uint64_t *)(frame + 0x31c) = (v8_efa8 == (*(uint8_t *)(t_f2d8)) ? 1 : 0);  /* 0x100d4f684 */
    if ((v8_efa8 == (*(uint8_t *)(t_f2d8)) ) goto L_100d4f2c4;  /* 0x100d4f694 */
    goto L_100d4f2b4;  /* 0x100d4f694 */
    uint64_t v8_f69c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 == (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d4f69c */
    *(uint64_t *)(frame + 0x1dc) = v8_f69c;  /* 0x100d4f6a0 */
    goto *(dispatch_101db2d68[v8_f69c]);  /* table 101db2d68, 64 entries; first: 0x100d4f6b8, 0x100d4f628, 0x100d4f644, 0x100d4f77c, 0x100d4f7d4, 0x100d4f8e4 ... */  /* 0x100d4f6b4 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d4f6bc: fmov s1, #0.50000000 */
    /* 0x100d4f6c0: fmsub s0, s12, s1, s8 */
    /* 0x100d4f6cc: fmadd s1, s2, s1, s9 */
    uint64_t t_f6d4 = sub_100ce3c1c(x0, t_f2d8, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((frame + 0x0) - 0x10 + 0x8))), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, v4_f014, a5);  /* 0x100d4f6d4 */
    *(uint64_t *)(frame + 0x19c) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af);  /* 0x100d4f6dc */
    goto *(dispatch_101db2d88[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af)]);  /* table 101db2d88, 64 entries; first: 0x100d4f7d4, 0x100d4f8e4, 0x100d4f7ec, 0x100d4f90c, 0x100d4f810, 0x100d4f954 ... */  /* 0x100d4f6ec */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d4f6f4: fadd s0, s13, s10 */
    uint64_t v8_f700 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) cinc (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))));  /* 0x100d4f700 */
    /* 0x100d4f70c: fmov s2, #1.00000000 */
    /* 0x100d4f710: fmov s1, s9 */
    uint64_t t_f718 = sub_100ce39d0(x0, t_f2d8, v8_f700 csinc 0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, v4_f014, a5);  /* 0x100d4f718 */
    uint64_t v8_f71c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))));  /* 0x100d4f71c */
    *(uint64_t *)(frame + 0x27c) = (v8_f71c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ? 1 : 0);  /* 0x100d4f728 */
    uint64_t v8_f730 = dispatch_table_101db2d18[(v8_f71c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10))) | a1 ? 1 : 0)];  /* 0x100d4f730 */
    goto *(v8_f730);  /* unresolved indirect jump */  /* 0x100d4f738 */
    *(uint64_t *)(frame + 0x25c) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af);  /* 0x100d4f740 */
    goto *(dispatch_101db2d28[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af)]);  /* table 101db2d28, 64 entries; first: 0x100d4f7d4, 0x100d4f754, 0x100d4f428, 0x100d4f59c, 0x100d4f5d4, 0x100d4f444 ... */  /* 0x100d4f750 */
    uint64_t v0_f758 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))) + 0x101d95000;  /* 0x100d4f758 */
    uint64_t t_f760 = sub_100dfc754(v0_f758, v0_f758, v8_f700 csinc 0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, v4_f014, a5);  /* 0x100d4f760 */
    *(uint64_t *)(frame + 0x17c) = v10_ebc8;  /* 0x100d4f768 */
    goto *(dispatch_101db2d98[v10_ebc8]);  /* table 101db2d98, 64 entries; first: 0x100d4f7ec, 0x100d4f90c, 0x100d4f810, 0x100d4f954, 0x100d4f984, 0x100d4f848 ... */  /* 0x100d4f778 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d4f780: fadd s0, s13, s10 */
    /* 0x100d4f794: fmadd s1, s1, s2, s9 */
    uint64_t t_f7b8 = sub_100ce39d0(x0, t_f2d8, (0x3e19999a cinc 0x3e19999a) csinc 0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, v4_f014, a5);  /* 0x100d4f7b8 */
    *(uint64_t *)(frame + 0x19c) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af);  /* 0x100d4f7c0 */
    goto *(dispatch_101db2d88[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x7af)]);  /* table 101db2d88, 64 entries; first: 0x100d4f7d4, 0x100d4f8e4, 0x100d4f7ec, 0x100d4f90c, 0x100d4f810, 0x100d4f954 ... */  /* 0x100d4f7d0 */
    *(uint64_t *)(frame + 0x17c) = v10_ebc8;  /* 0x100d4f7d8 */
    goto *(dispatch_101db2d98[v10_ebc8]);  /* table 101db2d98, 64 entries; first: 0x100d4f7ec, 0x100d4f90c, 0x100d4f810, 0x100d4f954, 0x100d4f984, 0x100d4f848 ... */  /* 0x100d4f7e8 */
    *(uint64_t *)(frame + 0x15c) = ((a1 ^ 0xfffffffd) & a1 == 0x3f333333 ? 1 : 0);  /* 0x100d4f7f8 */
    if (((a1 ^ 0xfffffffd) & a1 == 0x3f333333 ) goto L_100d4f954;  /* 0x100d4f80c */
    goto L_100d4f810;  /* 0x100d4f80c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d4f814 */
    uint64_t t_f82c = sub_100d93270((frame + 0x0) - 0x10 - 0x10, *(uint8_t *)(t_f2d8), (frame + 0x0) - 0x10, t_e478, frame + 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f82c */
    *(uint64_t *)(frame + 0x12c) = 0;  /* 0x100d4f834 */
    goto L_100d4f984;  /* dispatch[0] */  /* 0x100d4f844 */
    uint64_t t_f848 = sub_100cfec84(t_f82c, *(uint8_t *)(t_f2d8), (frame + 0x0) - 0x10, t_e478, frame + 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f848 */
    uint64_t v8_f850 = (x0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)))) & (t_ec90 | v10_ebc8);  /* 0x100d4f850 */
    *(uint64_t *)(frame + 0x10c) = v8_f850;  /* 0x100d4f854 */
    goto *(dispatch_101db2dc8[v8_f850]);  /* table 101db2dc8, 64 entries; first: 0x100d4f9a0, 0x100d4f868, 0x100d4f9c8, 0x100d4f8a4, 0x100d4fadc, 0x100d4fb18 ... */  /* 0x100d4f864 */
    /* 0x100d4f870: fsub s0, s0, s12 */
    uint64_t t_f878 = sub_100d4fdac(v11_ee68, *(uint8_t *)(t_f2d8), (frame + 0x0) - 0x10, t_e478, frame + 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f878 */
    uint64_t v8_f884 = (x0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)))) ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10));  /* 0x100d4f884 */
    *(uint64_t *)(frame + 0xec) = (v8_f884 csinc 0) ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10));  /* 0x100d4f890 */
    goto *(dispatch_101db2dd8[(v8_f884 csinc 0) ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10))]);  /* table 101db2dd8, 64 entries; first: 0x100d4f9c8, 0x100d4f8a4, 0x100d4fadc, 0x100d4fb18, 0x100d4fcfc, 0x100d4fc08 ... */  /* 0x100d4f8a0 */
    /* 0x100d4f8b4: movi d0, #0000000000000000 */
    uint64_t t_f8b8 = sub_100defd00(t_f878, *(uint8_t *)(t_f2d8), (frame + 0x0) - 0x10, t_e478, frame + 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f8b8 */
    *(uint64_t *)(t_f2d8 + 0x1a0) = (*(uint32_t *)(t_f2d8 + 0x1a0)) - 0x7470000 + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) + 0x7470000;  /* 0x100d4f8d4 */
    uint64_t t_f8dc = sub_100de0f34(a0, *(uint8_t *)(t_f2d8), (frame + 0x0) - 0x10, t_e478, frame + 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f8dc */
    goto L_100d4e488;  /* 0x100d4f8e0 */
L_100d4f8e4:;
    uint64_t t_f8f0 = sub_100dfc754(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10) + 0x101d95000, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10), (frame + 0x0) - 0x10, t_e478, frame + 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f8f0 */
    *(uint64_t *)(frame + 0x17c) = v10_ebc8;  /* 0x100d4f8f8 */
    goto *(dispatch_101db2d98[v10_ebc8]);  /* table 101db2d98, 64 entries; first: 0x100d4f7ec, 0x100d4f90c, 0x100d4f810, 0x100d4f954, 0x100d4f984, 0x100d4f848 ... */  /* 0x100d4f908 */
    /* 0x100d4f90c: fsub s0, s8, s12 */
    /* 0x100d4f910: fadd s0, s13, s0 */
    /* 0x100d4f91c: fmov s2, #0.50000000 */
    /* 0x100d4f920: fmadd s1, s1, s2, s9 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)));  /* 0x100d4f928 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)));  /* 0x100d4f928 */
    uint64_t t_f92c = sub_100d50124((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10), (frame + 0x0) - 0x10, t_e478, frame + 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f92c */
    uint64_t v8_f938 = ((a1 ^ 0xfffffffd) & a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ? 1 : 0);  /* 0x100d4f938 */
    *(uint64_t *)(frame + 0x15c) = v8_f938;  /* 0x100d4f93c */
    goto *(dispatch_101db2da8[v8_f938]);  /* table 101db2da8, 64 entries; first: 0x100d4f810, 0x100d4f954, 0x100d4f984, 0x100d4f848, 0x100d4f9a0, 0x100d4f868 ... */  /* 0x100d4f950 */
    /* 0x100d4f954: fmov s0, s8 */
    /* 0x100d4f958: fmov s1, s9 */
    uint64_t t_f968 = sub_100d9219c((frame + 0x0) - 0x10, t_e478, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))), t_e478, frame + 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4f968 */
    *(uint64_t *)(frame + 0x12c) = 0;  /* 0x100d4f970 */
    goto L_100d4f984;  /* dispatch[0] */  /* 0x100d4f980 */
    uint64_t v8_f988 = (x0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)))) & (t_ec90 | v10_ebc8);  /* 0x100d4f988 */
    *(uint64_t *)(frame + 0x10c) = v8_f988;  /* 0x100d4f98c */
    goto *(dispatch_101db2dc8[v8_f988]);  /* table 101db2dc8, 64 entries; first: 0x100d4f9a0, 0x100d4f868, 0x100d4f9c8, 0x100d4f8a4, 0x100d4fadc, 0x100d4fb18 ... */  /* 0x100d4f99c */
    uint64_t v8_f9a8 = (x0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8)))) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))));  /* 0x100d4f9a8 */
    uint64_t v8_f9b0 = (v8_f9a8 csinc 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))));  /* 0x100d4f9b0 */
    *(uint64_t *)(frame + 0xec) = v8_f9b0;  /* 0x100d4f9b4 */
    goto *(dispatch_101db2dd8[v8_f9b0]);  /* table 101db2dd8, 64 entries; first: 0x100d4f9c8, 0x100d4f8a4, 0x100d4fadc, 0x100d4fb18, 0x100d4fcfc, 0x100d4fc08 ... */  /* 0x100d4f9c4 */
    goto L_100d4e488;  /* 0x100d4f9c8 */
L_100d4f9cc:;
    uint64_t v9_f9d4 = (v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ? 1 : 0);  /* 0x100d4f9d4 */
    *(uint64_t *)(frame + 0x45c) = v9_f9d4;  /* 0x100d4f9d8 */
    goto *(dispatch_101db2c18[v9_f9d4]);  /* table 101db2c18, 64 entries; first: 0x100d4f140, 0x100d4f9ec, 0x100d4f154, 0x100d4fa0c, 0x100d4fa40, 0x100d4f074 ... */  /* 0x100d4f9e8 */
    uint64_t v9_f9f0 = (v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ? 1 : 0);  /* 0x100d4f9f0 */
    *(uint64_t *)(frame + 0x41c) = v9_f9f0;  /* 0x100d4f9f4 */
    goto *(dispatch_101db2c38[v9_f9f0]);  /* table 101db2c38, 64 entries; first: 0x100d4fa40, 0x100d4f074, 0x100d4f1a8, 0x100d4fa74, 0x100d4f098, 0x100d4f1d4 ... */  /* 0x100d4fa08 */
    uint64_t v9_fa10 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))));  /* 0x100d4fa10 */
    uint64_t v8_fa14 = v9_fa10 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))));  /* 0x100d4fa14 */
    uint64_t v8_fa1c = (v8_fa14 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ? 1 : 0);  /* 0x100d4fa1c */
    uint64_t v9_fa24 = (v11_ee68 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0)))) ? 1 : 0);  /* 0x100d4fa24 */
    *(uint64_t *)(frame + 0x41c) = v9_fa24;  /* 0x100d4fa28 */
    goto *(dispatch_101db2c38[v9_fa24]);  /* table 101db2c38, 64 entries; first: 0x100d4fa40, 0x100d4f074, 0x100d4f1a8, 0x100d4fa74, 0x100d4f098, 0x100d4f1d4 ... */  /* 0x100d4fa3c */
    uint64_t v9_fa44 = *(uint16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))));  /* 0x100d4fa44 */
    *(uint64_t *)(frame + 0x3dc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ? 1 : 0);  /* 0x100d4fa60 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + 0x3)) == a0 ) goto L_100d4f1d4;  /* 0x100d4fa70 */
    goto L_100d4f098;  /* 0x100d4fa70 */
    uint64_t t_fa74 = sub_101803cb4(t_f968, t_e478, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1 + x0))), t_e478, frame + 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d4fa74 */
}

// ---- 0x100d4fa78..0x100d4fb2c (45 insns) ----
uint64_t sub_100d4fa78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_fae8;
L_100d4fa78:;
    *(uint64_t *)(frame + 0x14) = 0x101db2de8;  /* 0x100d4fa98 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d4fab0 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d4fabc */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d4fac8 */
    *(uint64_t *)(frame + 0x0) = 0xdff;  /* 0x100d4fad0 */
    goto *(dispatch_101db2de8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db2de8, 64 entries; first: 0x100d4fadc, 0x100d4fb18, 0x100d4fcfc, 0x100d4fc08, 0x100d4fc50, 0x100d4fcac ... */  /* 0x100d4fad8 */
    uint64_t t_fae8 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d4fae8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d4fb14;  /* 0x100d4fb0c */
L_100d4fb10:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d4fb10 */
L_100d4fb14:;
    goto L_100d4dc5c;  /* 0x100d4fb14 */
L_100d4fb18:;
    return 0x0;  /* 0x100d4fb28 */
}

// ---- 0x100d4fb2c..0x100d4fb58 (11 insns) ----
uint64_t sub_100d4fb2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_fb48;
L_100d4fb2c:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d4fb40 */
    uint64_t t_fb48 = sub_100d4d9fc(a0, a1, a2, frame + 0x18, a4, a5);  /* 0x100d4fb48 */
    return t_fb48;  /* 0x100d4fb54 */
}

// ---- 0x100d4fb58..0x100d4fdac (149 insns) ----
uint64_t sub_100d4fb58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_fc84;
    uint64_t t_fcb4;
    uint64_t t_fd20;
    uint64_t t_fd84;
    uint64_t v8_fd60;
    uint64_t v8_fda0;
    uint64_t v9_fc38;
L_100d4fb58:;
    *(uint64_t *)(frame + 0x94) = 0x101db2df8;  /* 0x100d4fb80 */
    *(uint64_t *)(frame + 0x90) = (a1 == 0x100 ? 1 : 0);  /* 0x100d4fb8c */
    *(uint64_t *)(frame + 0x84) = 0x101db2e08;  /* 0x100d4fb98 */
    *(uint64_t *)(frame + 0x74) = 0x101db2e18;  /* 0x100d4fba4 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d4fbb0 */
    *(uint64_t *)(frame + 0x54) = 0x101db2e28;  /* 0x100d4fbbc */
    *(uint64_t *)(frame + 0x60) = 0xe07;  /* 0x100d4fbc4 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d4fbcc */
    *(uint64_t *)(frame + 0x40) = 0xe07;  /* 0x100d4fbd0 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d4fbd4 */
    *(uint64_t *)(frame + 0x30) = 0xe07;  /* 0x100d4fbd8 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d4fbdc */
    *(uint64_t *)(frame + 0x20) = 0xe07;  /* 0x100d4fbe8 */
    *(uint64_t *)(frame + 0x14) = 0x101db2e38;  /* 0x100d4fbec */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d4fbf0 */
    *(uint64_t *)(frame + 0x0) = 0xe09;  /* 0x100d4fbfc */
    if ((a1 == 0x100 ) goto L_100d4fc08;  /* 0x100d4fc04 */
    goto L_100d4fcfc;  /* 0x100d4fc04 */
    /* ldr x0, [x23 + 0x1c0] (untracked base) */
    uint64_t v9_fc38 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) ^ 0xfffffffd == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) ? 1 : 0);  /* 0x100d4fc38 */
    *(uint64_t *)(frame + 0x80) = v9_fc38;  /* 0x100d4fc3c */
    goto *(dispatch_101db2e08[v9_fc38]);  /* table 101db2e08, 64 entries; first: 0x100d4fc50, 0x100d4fcac, 0x100d4fc78, 0x100d4fd18, 0x100d4fd40, 0x100d4fd6c ... */  /* 0x100d4fc4c */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x1)) ^ 0x1 | 0xfe == 0xff ? 1 : 0);  /* 0x100d4fc64 */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x1)) ^ 0x1 | 0xfe == 0xff ) goto L_100d4fd18;  /* 0x100d4fc74 */
    goto L_100d4fc78;  /* 0x100d4fc74 */
    uint64_t t_fc84 = sub_100d843f0(x0, a0, *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c), a3, a4, a5);  /* 0x100d4fc84 */
    *(uint64_t *)(frame + 0x10) = (a1 == 0x10 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x934));  /* 0x100d4fc98 */
    goto *(dispatch_101db2e38[(a1 == 0x10 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x934))]);  /* table 101db2e38, 64 entries; first: 0x100d4fcfc, 0x100d4fce4, 0x100d4feb4, 0x100d4fee0, 0x100d4fed0, 0x100d4fee8 ... */  /* 0x100d4fca8 */
    uint64_t t_fcb4 = sub_100d8374c(t_fc84, a0, a1 ubfx 0x5, a3, a4, a5);  /* 0x100d4fcb4 */
    *(uint64_t *)(frame + 0x10) = (a1 == 0x10 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x934));  /* 0x100d4fcd0 */
    goto *(dispatch_101db2e38[(a1 == 0x10 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x934))]);  /* table 101db2e38, 64 entries; first: 0x100d4fcfc, 0x100d4fce4, 0x100d4feb4, 0x100d4fee0, 0x100d4fed0, 0x100d4fee8 ... */  /* 0x100d4fce0 */
    /* ldr w8, [x23 + 0x1a0] (untracked base) */
    return (t_fcb4 != 0x0 ? 1 : 0) csinc 0;  /* 0x100d4fd14 */
    uint64_t t_fd20 = sub_100d8374c((t_fcb4 != 0x0 ? 1 : 0) csinc 0, a0, -1, a3, a4, a5);  /* 0x100d4fd20 */
    *(uint64_t *)(frame + 0x130) = (t_fd20 == 0x1 ? 1 : 0);  /* 0x100d4fd2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + (t_fd20 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d4fd3c */
    *(uint64_t *)(frame + 0xf0) = (a1 == 0x10 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x934));  /* 0x100d4fd58 */
    uint64_t v8_fd60 = *(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + (a1 == 0x10 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x934)));  /* 0x100d4fd60 */
    goto *(v8_fd60);  /* unresolved indirect jump */  /* 0x100d4fd68 */
    uint64_t t_fd84 = sub_100d843f0(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c0), a0, *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c), a3, a4, a5);  /* 0x100d4fd84 */
    *(uint64_t *)(frame + 0xf0) = (a1 == 0x10 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x934));  /* 0x100d4fd98 */
    uint64_t v8_fda0 = *(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + (a1 == 0x10 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c + 0x934)));  /* 0x100d4fda0 */
    goto *(v8_fda0);  /* unresolved indirect jump */  /* 0x100d4fda8 */
}

// ---- 0x100d4fdac..0x100d50124 (222 insns) ----
uint64_t sub_100d4fdac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_ff1c;
    uint64_t t_ff74;
    uint64_t t_ff7c;
    uint64_t v10_68;
    uint64_t v10_70;
    uint64_t v10_8;
    uint64_t v10_fe10;
    uint64_t v17_11c;
    uint64_t v17_18;
    uint64_t v17_5c;
    uint64_t v17_a4;
    uint64_t v25_fef0;
    uint64_t v9_10c;
    uint64_t v9_28;
    uint64_t v9_34;
    uint64_t v9_4c;
    uint64_t v9_64;
    uint64_t v9_7c;
    uint64_t v9_94;
    uint64_t v9_e0;
    uint64_t v9_e8;
    uint64_t v9_f4;
    uint64_t v9_ff60;
    uint64_t v9_ffc8;
L_100d4fdac:;
    /* 0x100d4fdd0: fmov s8, s0 */
    *(uint64_t *)(frame + 0xc4) = 0x101db2e48;  /* 0x100d4fde4 */
    uint64_t v10_fe10 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f94)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) ? 1 : 0);  /* 0x100d4fe10 */
    *(uint64_t *)(frame + 0xc0) = v10_fe10;  /* 0x100d4fe14 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d4fe24 */
    *(uint64_t *)(frame + 0xb0) = 0xe10;  /* 0x100d4fe34 */
    *(uint64_t *)(frame + 0xa4) = 0x101db2e58;  /* 0x100d4fe38 */
    *(uint64_t *)(frame + 0x90) = 0xe0d;  /* 0x100d4fe40 */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d4fe4c */
    *(uint64_t *)(frame + 0x84) = 0x101db2e68;  /* 0x100d4fe50 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d4fe54 */
    *(uint64_t *)(frame + 0x70) = 0xe0f;  /* 0x100d4fe5c */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d4fe60 */
    *(uint64_t *)(frame + 0x60) = 0xe10;  /* 0x100d4fe64 */
    *(uint64_t *)(frame + 0x54) = 0x101db2e78;  /* 0x100d4fe70 */
    *(uint64_t *)(frame + 0x44) = 0x101db2e88;  /* 0x100d4fe7c */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d4fe80 */
    *(uint64_t *)(frame + 0x30) = 0xe14;  /* 0x100d4fe88 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d4fe8c */
    *(uint64_t *)(frame + 0x20) = 0xe14;  /* 0x100d4fe90 */
    *(uint64_t *)(frame + 0x14) = 0x101db2e98;  /* 0x100d4fe9c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d4fea0 */
    *(uint64_t *)(frame + 0x0) = 0xe16;  /* 0x100d4fea8 */
    goto *(dispatch_101db2e48[v10_fe10]);  /* table 101db2e48, 64 entries; first: 0x100d4feb4, 0x100d4fee0, 0x100d4fed0, 0x100d4fee8, 0x100d4ff44, 0x100d4ff80 ... */  /* 0x100d4feb0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f94)) == 0x0 ? 1 : 0);  /* 0x100d4febc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f94)) == 0x0 ) goto L_100d4fee8;  /* 0x100d4fecc */
    goto L_100d4fed0;  /* 0x100d4fecc */
    goto L_100d4feec;  /* 0x100d4fedc */
L_100d4fee0:;
    goto L_100d4ff88;  /* 0x100d4fee4 */
L_100d4fee8:;
L_100d4feec:;
    uint64_t v25_fef0 = (0x8 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) + 0x1 ? 0x8 : (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) + 0x1);  /* 0x100d4fef0 */
    /* 0x100d4ff0c: smull x8, w8, w10 */
    /* 0x100d4ff18: smaddl x0, w9, w10, x8 */
    uint64_t t_ff1c = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d4ff1c */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d4ff30 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + 0x8)) == 0x0 ) goto L_100d4ff80;  /* 0x100d4ff40 */
    goto L_100d4ff44;  /* 0x100d4ff40 */
    uint64_t v9_ff60 = (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) & (-0xe000000000000029) * (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) & 0x28;  /* 0x100d4ff60 */
    /* 0x100d4ff6c: smaddl x2, w8, w11, x9 */
    uint64_t t_ff74 = (uint64_t)_memcpy(t_ff1c, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + 0x8), a2);  /* 0x100d4ff74 */
    uint64_t t_ff7c = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + 0x8), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + 0x8), a2, a3, a4, a5);  /* 0x100d4ff7c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + 0x4) = v25_fef0;  /* 0x100d4ff84 */
L_100d4ff88:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) + 0x1;  /* 0x100d4ff88 */
    /* 0x100d4ff90: smaddl x8, w23, w8, x20 */
    *(uint64_t *)(0x28 + -0x28) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x150);  /* 0x100d4ff9c */
    *(uint64_t *)(0x28 + -0x20) = a0;  /* 0x100d4ff9c */
    *(uint64_t *)(0x28 + -0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x14c);  /* 0x100d4ffa8 */
    *(uint64_t *)(0x28 + -0x1c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134);  /* 0x100d4ffb4 */
    uint64_t v9_ffc8 = ((a0 + (a0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134)) ? 1 : 0);  /* 0x100d4ffc8 */
    *(uint64_t *)(frame + 0x50) = v9_ffc8;  /* 0x100d4ffcc */
    goto *(dispatch_101db2e78[v9_ffc8]);  /* table 101db2e78, 64 entries; first: 0x100d4ffe0, 0x100d50064, 0x100d50020, 0x100d500e0, 0x100d500ac, 0x100d500c0 ... */  /* 0x100d4ffdc */
    /* 0x100d4ffe8: fmov s1, #0.50000000 */
    /* 0x100d4ffec: fmadd s0, s0, s1, s8 */
    /* 0x100d4fff8: fadd s0, s0, s1 */
    *(uint64_t *)(0x28 + -0xc) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d4fffc */
    uint64_t v10_8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + 0x308)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))))) ? 1 : 0);  /* 0x100d50008 */
    *(uint64_t *)(frame + 0x40) = v10_8;  /* 0x100d5000c */
    uint64_t v17_18 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d50018 */
    goto *(dispatch_101db2e88[v10_8]);  /* table 101db2e88, 64 entries; first: 0x100d50020, 0x100d500e0, 0x100d500ac, 0x100d500c0, 0x100d5022c, 0x100d50474 ... */  /* 0x100d5001c */
    *(uint64_t *)(0x28 + -0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + 0x308)) + 0x74);  /* 0x100d50024 */
    uint64_t v9_28 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d50028 */
    *(uint64_t *)(0x28 + -0x8) = v9_28;  /* 0x100d5002c */
    /* ldr w8, [x21 + 0x1a0] (untracked base) */
    uint64_t v9_34 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d50034 */
    /* ldr w9, [x21 + 0x1a4] (untracked base) */
    /* [x21 + 0x1a4] = x0 | (v9_34 << x0); (untracked base) */  /* 0x100d50044 */
    uint64_t v9_4c = (a0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))))) ? 1 : 0);  /* 0x100d5004c */
    *(uint64_t *)(frame + 0x10) = v9_4c;  /* 0x100d50050 */
    uint64_t v17_5c = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d5005c */
    goto *(dispatch_101db2e98[v9_4c]);  /* table 101db2e98, 64 entries; first: 0x100d500ac, 0x100d500c0, 0x100d5022c, 0x100d50474, 0x100d50260, 0x100d50474 ... */  /* 0x100d50060 */
    uint64_t v9_64 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d50064 */
    uint64_t v10_68 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d50068 */
    *(uint64_t *)((v9_34 << x0) + -0x4) = v10_68;  /* 0x100d5006c */
    uint64_t v10_70 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d50070 */
    *(uint64_t *)((v9_34 << x0) + -0xc) = v9_64;  /* 0x100d50074 */
    *(uint64_t *)((v9_34 << x0) + -0x4) = v10_70;  /* 0x100d50074 */
    /* ldr w8, [x21 + 0x1a0] (untracked base) */
    uint64_t v9_7c = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d5007c */
    /* ldr w9, [x21 + 0x1a4] (untracked base) */
    /* [x21 + 0x1a4] = x0 | (v9_7c << x0); (untracked base) */  /* 0x100d5008c */
    uint64_t v9_94 = (a0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))))) ? 1 : 0);  /* 0x100d50094 */
    *(uint64_t *)(frame + 0x10) = v9_94;  /* 0x100d50098 */
    uint64_t v17_a4 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d500a4 */
    goto *(dispatch_101db2e98[v9_94]);  /* table 101db2e98, 64 entries; first: 0x100d500ac, 0x100d500c0, 0x100d5022c, 0x100d50474, 0x100d50260, 0x100d50474 ... */  /* 0x100d500a8 */
    /* ldr w9, [x21 + 0x1a8] (untracked base) */
    /* [x21 + 0x1a8] = (x0 + (v9_7c << x0)) - (v9_7c << x0) & x0; (untracked base) */  /* 0x100d500bc */
    return t_ff7c;  /* 0x100d500dc */
    uint64_t v9_e0 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d500e0 */
    *(uint64_t *)((x0 + (v9_7c << x0)) - (v9_7c << x0) & x0 + -0x4) = v9_e0;  /* 0x100d500e4 */
    uint64_t v9_e8 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d500e8 */
    *(uint64_t *)((x0 + (v9_7c << x0)) - (v9_7c << x0) & x0 + -0x8) = v9_e8;  /* 0x100d500ec */
    /* ldr w8, [x21 + 0x1a0] (untracked base) */
    uint64_t v9_f4 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d500f4 */
    /* ldr w9, [x21 + 0x1a4] (untracked base) */
    /* [x21 + 0x1a4] = x0 | (v9_f4 << x0); (untracked base) */  /* 0x100d50104 */
    uint64_t v9_10c = (a0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))))) ? 1 : 0);  /* 0x100d5010c */
    *(uint64_t *)(frame + 0x140) = v9_10c;  /* 0x100d50110 */
    uint64_t v17_11c = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90 - 0x134))));  /* 0x100d5011c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + v9_10c));  /* unresolved indirect jump */  /* 0x100d50120 */
}
