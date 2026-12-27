// C / non-method helpers around 0x1015d0000 (32 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1015d0244..0x1015d03b4 (92 insns) ----
uint64_t sub_1015d0244(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_310;
    uint64_t t_36c;
    uint64_t v9_2c8;
L_1015d0244:;
    *(uint64_t *)(frame + 0x24) = 0x102033ef8;  /* 0x1015d0270 */
    uint64_t v9_2c8 = (0xa3660441 | ~ (0x7a8bcbd0 & ~ 0xcbf670e4) << 0x1 - 0xb17dbb34 | 0xd25beda1 + 0xa9922c14) & ~ (0x7a8bcbd0 & ~ 0xcbf670e4) << 0x1 - 0xb17dbb34 | 0xd25beda1 + 0xa9922c14 & ~ 0x5c98bbbe;  /* 0x1015d02c8 */
    *(uint64_t *)(frame + 0x20) = (v9_2c8 < 0xbdd54556 ? 1 : 0);  /* 0x1015d02dc */
    *(uint64_t *)(frame + 0x14) = 0x102033f08;  /* 0x1015d02ec */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d02f8 */
    *(uint64_t *)(frame + 0x0) = 0xfad;  /* 0x1015d0300 */
    if ((v9_2c8 < 0xbdd54556 ) goto L_1015d030c;  /* 0x1015d0308 */
    goto L_1015d032c;  /* 0x1015d0308 */
    uint64_t t_310 = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d0310 */
    *(uint64_t *)(t_310 + 0x20) = 0;  /* 0x1015d0314 */
    /* 0x1015d0318: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_310) = q0;  /* 0x1015d031c */
    *(uint64_t *)(t_310 + 0x8) = q0;  /* 0x1015d031c */
    *(uint64_t *)(t_310 + 0x20) = 0x3f800000;  /* 0x1015d0324 */
    *(uint64_t *)(a0) = t_310;  /* 0x1015d0328 */
    uint64_t t_36c = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d036c */
    *(uint64_t *)(t_36c + 0x20) = 0;  /* 0x1015d0370 */
    /* 0x1015d0374: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_36c) = q0;  /* 0x1015d0378 */
    *(uint64_t *)(t_36c + 0x8) = q0;  /* 0x1015d0378 */
    *(uint64_t *)(t_36c + 0x20) = 0x3f800000;  /* 0x1015d0380 */
    *(uint64_t *)(a0) = t_36c;  /* 0x1015d0384 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1015d0388 */
    goto L_1015d039c;  /* dispatch[1] */  /* 0x1015d0398 */
    return a0;  /* 0x1015d03b0 */
}

// ---- 0x1015d03b4..0x1015d03f8 (17 insns) ----
uint64_t sub_1015d03b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_3cc;
L_1015d03b4:;
    uint64_t t_3cc = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d03cc */
    *(uint64_t *)(t_3cc + 0x20) = 0;  /* 0x1015d03d0 */
    /* 0x1015d03d4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_3cc) = q0;  /* 0x1015d03d8 */
    *(uint64_t *)(t_3cc + 0x8) = q0;  /* 0x1015d03d8 */
    *(uint64_t *)(t_3cc + 0x20) = 0x3f800000;  /* 0x1015d03e0 */
    *(uint64_t *)(a0) = t_3cc;  /* 0x1015d03e4 */
    return a0;  /* 0x1015d03f4 */
}

// ---- 0x1015d03f8..0x1015d0550 (86 insns) ----
uint64_t sub_1015d03f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_4c4;
    uint64_t t_520;
    uint64_t v8_504;
L_1015d03f8:;
    *(uint64_t *)(frame + 0x24) = 0x102033f18;  /* 0x1015d0424 */
    /* 0x1015d0468: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1015d048c */
    *(uint64_t *)(frame + 0x14) = 0x102033f28;  /* 0x1015d049c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d04a8 */
    *(uint64_t *)(frame + 0x0) = 0xfb0;  /* 0x1015d04b0 */
    goto L_1015d04c8;  /* dispatch[1] */  /* 0x1015d04b8 */
    uint64_t t_4c4 = sub_101604410(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d04c4 */
    /* 0x1015d04f4: umull x8, w8, w9 */
    uint64_t v8_504 = (0xc08c76ea / 0x1644acd4) + (0xc08c76ea / 0x1644acd4) ^ 0xc003dc8d - (0xc08c76ea / 0x1644acd4) & ~ 0xc003dc8d >> 0x3c + 0x45bd5991;  /* 0x1015d0504 */
    uint64_t t_520 = sub_101604410(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d0520 */
    *(uint64_t *)(frame + 0x10) = (v8_504 < 0x2ac11f1 ? 1 : 0);  /* 0x1015d0524 */
    if ((v8_504 < 0x2ac11f1 ) goto L_1015d04c8;  /* 0x1015d0534 */
    goto L_1015d0538;  /* 0x1015d0534 */
    return a0;  /* 0x1015d054c */
}

// ---- 0x1015d0550..0x1015d07f4 (169 insns) ----
uint64_t sub_1015d0550(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_568;
    uint64_t v10_674;
    uint64_t v10_738;
    uint64_t v10_7c8;
    uint64_t v11_664;
    uint64_t v11_7a8;
    uint64_t v12_668;
    uint64_t v12_670;
L_1015d0550:;
    uint64_t t_568 = sub_101604410(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d0568 */
    return a0;  /* 0x1015d0578 */
    *(uint64_t *)(frame + 0x24) = 0x102033f38;  /* 0x1015d0598 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1015d05e4 */
    *(uint64_t *)(frame + 0x14) = 0x102033f48;  /* 0x1015d05f4 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d0600 */
    *(uint64_t *)(frame + 0x0) = 0xfb3;  /* 0x1015d0608 */
    goto L_1015d0628;  /* dispatch[1] */  /* 0x1015d0610 */
    return a0;  /* 0x1015d0618 */
L_1015d061c:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d0620 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d0624 */
    uint64_t v11_664 = 0x827e78b6 & ~ (0xd566158e / 0x1caaa829) & 0x73a494c3 | 0xcd16aeda madd (0xd566158e / 0x1caaa829) & 0x73a494c3 & 0xcd16aeda;  /* 0x1015d0664 */
    uint64_t v12_668 = (0xd566158e / 0x1caaa829) & 0x73a494c3 | 0xcd16aeda madd (0xd566158e / 0x1caaa829) & 0x73a494c3 & 0xcd16aeda & ~ 0x827e78b6;  /* 0x1015d0668 */
    uint64_t v12_670 = (0xd566158e / 0x1caaa829) & 0x73a494c3 | 0xcd16aeda madd (0xd566158e / 0x1caaa829) & 0x73a494c3 & 0xcd16aeda & 0x827e78b6;  /* 0x1015d0670 */
    uint64_t v10_674 = (0xd566158e / 0x1caaa829) & 0x73a494c3 | 0xcd16aeda madd (0xd566158e / 0x1caaa829) & 0x73a494c3 & 0xcd16aeda | 0x827e78b6;  /* 0x1015d0674 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d0690 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d0694 */
    *(uint64_t *)(frame + 0x40) = ((v10_674 madd v12_670) < 0x5b13548c ? 1 : 0);  /* 0x1015d0698 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44)) + ((v10_674 madd v12_670) < 0x5b13548c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015d06a8 */
    *(uint64_t *)(frame + 0x24) = 0x102033f58;  /* 0x1015d06c8 */
    *(uint64_t *)(frame + 0x20) = ((0xf143ef741273fa4c | ~ 0x1a61a49f) & (0x1a61a49f | ~ 0xf143ef741273fa4c) + 0xf0219b3d < 0x63f6d7c0 ? 1 : 0);  /* 0x1015d0734 */
    uint64_t v10_738 = dispatch_table_102033f58[((0xf143ef741273fa4c | ~ 0x1a61a49f) & (0x1a61a49f | ~ 0xf143ef741273fa4c) + 0xf0219b3d < 0x63f6d7c0 ? 1 : 0)];  /* 0x1015d0738 */
    *(uint64_t *)(frame + 0x14) = 0x102033f68;  /* 0x1015d0744 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d0750 */
    *(uint64_t *)(frame + 0x0) = 0xfb6;  /* 0x1015d0758 */
    goto *(v10_738);  /* unresolved indirect jump */  /* 0x1015d0760 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d0768 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d076c */
    uint64_t v11_7a8 = 0x2af16198 & ~ (0xc76ffe05 / 0x9a96ab16) | 0x21d5897b madd (0xc76ffe05 / 0x9a96ab16) & 0x21d5897b ^ 0x2af16198 - 0x2af16198;  /* 0x1015d07a8 */
    uint64_t v10_7c8 = ((0xc76ffe05 / 0x9a96ab16) | 0x21d5897b madd (0xc76ffe05 / 0x9a96ab16) & 0x21d5897b + v11_7a8 | 0xd36a679e < 0xa251b6ef ? 1 : 0);  /* 0x1015d07c8 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d07d0 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d07d4 */
    *(uint64_t *)(frame + 0x10) = v10_7c8;  /* 0x1015d07d8 */
    goto *(dispatch_102033f68[v10_7c8]);  /* table 102033f68, 64 entries; first: 0x1015d07ec, 0x1015d0764, 0x1015d08c4, 0x1015d08b4, 0x1015d0934, 0x1015d08c4 ... */  /* 0x1015d07e8 */
    return a0;  /* 0x1015d07f0 */
}

// ---- 0x1015d07f4..0x1015d0950 (87 insns) ----
uint64_t sub_1015d07f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_8c0;
    uint64_t t_91c;
    uint64_t v8_928;
L_1015d07f4:;
    *(uint64_t *)(frame + 0x24) = 0x102033f78;  /* 0x1015d0830 */
    /* 0x1015d086c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = ((0x76858e15 | ~ (0xdfeacfb0 & ~ 0xdfa78912) | ~ 0x7ba8f089) >> 0x3e == 0xe3914468 ? 1 : 0);  /* 0x1015d0884 */
    *(uint64_t *)(frame + 0x14) = 0x102033f88;  /* 0x1015d0894 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d08a0 */
    *(uint64_t *)(frame + 0x0) = 0xfb9;  /* 0x1015d08a8 */
    if (((0x76858e15 | ~ (0xdfeacfb0 & ~ 0xdfa78912) | ~ 0x7ba8f089) >> 0x3e == 0xe3914468 ) goto L_1015d08b4;  /* 0x1015d08b0 */
    goto L_1015d08c4;  /* 0x1015d08b0 */
    *(uint64_t *)(a1) = 0;  /* 0x1015d08b8 */
    uint64_t t_8c0 = sub_101604410(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d08c0 */
    /* 0x1015d08f8: umull x8, w8, w9 */
    *(uint64_t *)(a1) = 0;  /* 0x1015d0914 */
    uint64_t t_91c = sub_101604410(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d091c */
    *(uint64_t *)(frame + 0x10) = ((0x14f924f45 | ~ 0x2a352175) + 0xb3bec12e - (0xb3bec12e & ~ (0x14f924f45 | ~ 0x2a352175)) >> 0x3b > 0xdcbce355 ? 1 : 0);  /* 0x1015d0920 */
    uint64_t v8_928 = dispatch_table_102033f88[((0x14f924f45 | ~ 0x2a352175) + 0xb3bec12e - (0xb3bec12e & ~ (0x14f924f45 | ~ 0x2a352175)) >> 0x3b > 0xdcbce355 ? 1 : 0)];  /* 0x1015d0928 */
    goto *(v8_928);  /* unresolved indirect jump */  /* 0x1015d0930 */
    return a0;  /* 0x1015d094c */
}

// ---- 0x1015d0950..0x1015d0a58 (66 insns) ----
uint64_t sub_1015d0950(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_9ec;
    uint64_t t_a40;
L_1015d0950:;
    *(uint64_t *)(frame + 0x24) = 0x102033f98;  /* 0x1015d0990 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1015d0998 */
    *(uint64_t *)(frame + 0x14) = 0x102033fa8;  /* 0x1015d09a8 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d09b4 */
    *(uint64_t *)(frame + 0x0) = 0xfbc;  /* 0x1015d09bc */
    goto *(0x8008dd2b015d09f0);  /* unresolved indirect jump */  /* 0x1015d09cc */
    return a0;  /* 0x1015d09e4 */
    uint64_t t_9ec = sub_101604c54(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d09ec */
    uint64_t t_a40 = sub_101604c54(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d0a40 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1015d0a44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + 0x1));  /* unresolved indirect jump */  /* 0x1015d0a54 */
}

// ---- 0x1015d0a58..0x1015d1aac (1045 insns) ----
uint64_t sub_1015d0a58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x350];
    uint64_t t_139c;
    uint64_t t_1440;
    uint64_t v0_184c;
    uint64_t v11_1028;
    uint64_t v11_11f0;
    uint64_t v11_14dc;
    uint64_t v11_17c0;
    uint64_t v11_1858;
    uint64_t v11_18bc;
    uint64_t v12_1764;
    uint64_t v12_f0c;
    uint64_t v13_1a88;
    uint64_t v8_1148;
    uint64_t v8_11c8;
    uint64_t v8_123c;
    uint64_t v8_1264;
    uint64_t v8_13ec;
    uint64_t v8_19a0;
    uint64_t v8_1a2c;
    uint64_t v8_1a78;
    uint64_t v9_12c8;
    uint64_t v9_1454;
    uint64_t v9_18c8;
    uint64_t v9_1958;
L_1015d0a58:;
    /* 0x1015d0a88: fmov d8, d0 */
    *(uint64_t *)(frame + 0x350) = 0x102033fb8;  /* 0x1015d0a9c */
    /* 0x1015d0ac0: umull x9, w9, w10 */
    /* 0x1015d0aec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x34c) = 0x1;  /* 0x1015d0b04 */
    *(uint64_t *)(frame + 0x340) = 0x102033fc8;  /* 0x1015d0b14 */
    *(uint64_t *)(frame + 0x330) = 0x102033fd8;  /* 0x1015d0b20 */
    *(uint64_t *)(frame + 0x320) = 0x102033fe8;  /* 0x1015d0b2c */
    *(uint64_t *)(frame + 0x310) = 0x102033ff8;  /* 0x1015d0b38 */
    *(uint64_t *)(frame + 0x300) = 0x102034008;  /* 0x1015d0b44 */
    *(uint64_t *)(frame + 0x2f0) = 0x102034018;  /* 0x1015d0b50 */
    *(uint64_t *)(frame + 0x2e0) = 0x102034028;  /* 0x1015d0b5c */
    *(uint64_t *)(frame + 0x2d0) = 0x102034038;  /* 0x1015d0b68 */
    *(uint64_t *)(frame + 0x2c0) = 0x102034048;  /* 0x1015d0b74 */
    *(uint64_t *)(frame + 0x2b0) = 0x102034058;  /* 0x1015d0b80 */
    *(uint64_t *)(frame + 0x2a0) = 0x10201ad10;  /* 0x1015d0b8c */
    *(uint64_t *)(frame + 0x29c) = 0xfca;  /* 0x1015d0b94 */
    *(uint64_t *)(frame + 0x290) = 0x102034068;  /* 0x1015d0ba8 */
    *(uint64_t *)(frame + 0x280) = 0x102034078;  /* 0x1015d0bac */
    *(uint64_t *)(frame + 0x270) = 0x102034088;  /* 0x1015d0bc0 */
    *(uint64_t *)(frame + 0x260) = 0x102034098;  /* 0x1015d0bc4 */
    *(uint64_t *)(frame + 0x250) = 0x1020340a8;  /* 0x1015d0bd0 */
    *(uint64_t *)(frame + 0x240) = 0x10201ad10;  /* 0x1015d0bd4 */
    *(uint64_t *)(frame + 0x23c) = 0xfe2;  /* 0x1015d0bdc */
    *(uint64_t *)(frame + 0x230) = 0x1020340b8;  /* 0x1015d0bf0 */
    *(uint64_t *)(frame + 0x220) = 0x1020340c8;  /* 0x1015d0bf4 */
    *(uint64_t *)(frame + 0x210) = 0x1020340d8;  /* 0x1015d0c00 */
    *(uint64_t *)(frame + 0x200) = 0x10201ad10;  /* 0x1015d0c04 */
    *(uint64_t *)(frame + 0x1fc) = 0xfd7;  /* 0x1015d0c0c */
    *(uint64_t *)(frame + 0x1f0) = 0x1020340e8;  /* 0x1015d0c20 */
    *(uint64_t *)(frame + 0x1e0) = 0x1020340f8;  /* 0x1015d0c24 */
    *(uint64_t *)(frame + 0x1d0) = 0x102034108;  /* 0x1015d0c38 */
    *(uint64_t *)(frame + 0x1c0) = 0x102034118;  /* 0x1015d0c3c */
    *(uint64_t *)(frame + 0x1b0) = 0x102034128;  /* 0x1015d0c50 */
    *(uint64_t *)(frame + 0x1a0) = 0x102034138;  /* 0x1015d0c54 */
    *(uint64_t *)(frame + 0x190) = 0x10201ad10;  /* 0x1015d0c58 */
    *(uint64_t *)(frame + 0x18c) = 0xfdc;  /* 0x1015d0c60 */
    *(uint64_t *)(frame + 0x180) = 0x10201ad10;  /* 0x1015d0c64 */
    *(uint64_t *)(frame + 0x17c) = 0xfdc;  /* 0x1015d0c68 */
    *(uint64_t *)(frame + 0x170) = 0x102034148;  /* 0x1015d0c74 */
    *(uint64_t *)(frame + 0x160) = 0x102034158;  /* 0x1015d0c80 */
    *(uint64_t *)(frame + 0x150) = 0x102034168;  /* 0x1015d0c8c */
    *(uint64_t *)(frame + 0x140) = 0x102034178;  /* 0x1015d0c98 */
    *(uint64_t *)(frame + 0x130) = 0x102034188;  /* 0x1015d0ca4 */
    *(uint64_t *)(frame + 0x120) = 0x10201ad10;  /* 0x1015d0ca8 */
    *(uint64_t *)(frame + 0x11c) = 0xfe2;  /* 0x1015d0cac */
    *(uint64_t *)(frame + 0x110) = 0x102034198;  /* 0x1015d0cb8 */
    *(uint64_t *)(frame + 0x100) = 0x1020341a8;  /* 0x1015d0cc4 */
    *(uint64_t *)(frame + 0xf0) = 0x10201ad10;  /* 0x1015d0cd8 */
    *(uint64_t *)(frame + 0xec) = 0xfe5;  /* 0x1015d0ce8 */
    *(uint64_t *)(frame + 0xe0) = 0x10201ad10;  /* 0x1015d0cec */
    *(uint64_t *)(frame + 0xdc) = 0xfbf;  /* 0x1015d0cf4 */
    *(uint64_t *)(frame + 0xd0) = 0x10201ad10;  /* 0x1015d0cf8 */
    *(uint64_t *)(frame + 0xcc) = 0xfc2;  /* 0x1015d0d00 */
    *(uint64_t *)(frame + 0xc0) = 0x10201ad10;  /* 0x1015d0d04 */
    *(uint64_t *)(frame + 0xbc) = 0xfc5;  /* 0x1015d0d0c */
    *(uint64_t *)(frame + 0xb0) = 0x10201ad10;  /* 0x1015d0d10 */
    *(uint64_t *)(frame + 0xac) = 0xfc8;  /* 0x1015d0d18 */
    *(uint64_t *)(frame + 0xa0) = 0x10201ad10;  /* 0x1015d0d1c */
    *(uint64_t *)(frame + 0x9c) = 0xfcb;  /* 0x1015d0d24 */
    *(uint64_t *)(frame + 0x90) = 0x10201ad10;  /* 0x1015d0d28 */
    *(uint64_t *)(frame + 0x8c) = 0xfce;  /* 0x1015d0d30 */
    *(uint64_t *)(frame + 0x80) = 0x10201ad10;  /* 0x1015d0d34 */
    *(uint64_t *)(frame + 0x7c) = 0xfd2;  /* 0x1015d0d3c */
    *(uint64_t *)(frame + 0x70) = 0x10201ad10;  /* 0x1015d0d40 */
    *(uint64_t *)(frame + 0x6c) = 0xfd5;  /* 0x1015d0d48 */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x1015d0d4c */
    *(uint64_t *)(frame + 0x5c) = 0xfd8;  /* 0x1015d0d54 */
    *(uint64_t *)(frame + 0x50) = 0x10201ad10;  /* 0x1015d0d58 */
    *(uint64_t *)(frame + 0x4c) = 0xfdd;  /* 0x1015d0d60 */
    *(uint64_t *)(frame + 0x40) = 0x10201ad10;  /* 0x1015d0d64 */
    *(uint64_t *)(frame + 0x3c) = 0xfe0;  /* 0x1015d0d6c */
    *(uint64_t *)(frame + 0x30) = 0x10201ad10;  /* 0x1015d0d70 */
    *(uint64_t *)(frame + 0x2c) = 0xfe3;  /* 0x1015d0d78 */
    goto L_1015d1a0c;  /* dispatch[1] */  /* 0x1015d0d80 */
    *(uint64_t *)(frame + 0x1cc) = dispatch_table_102033fb8[0x1] & 0x1;  /* 0x1015d0d90 */
    goto *(dispatch_102034108[dispatch_table_102033fb8[0x1] & 0x1]);  /* table 102034108, 63 entries; first: 0x1015d1774, 0x1015d0fc4, 0x1015d1088, 0x1015d103c, 0x1015d1088, 0x1015d10d4 ... */  /* 0x1015d0da8 */
    *(uint64_t *)(frame + 0x1ec) = ((0xbd793290 | ~ 0x1da8cd1165104066 + 0x1da8cd1165104066) + 0x1 > 0xf1b4ee0e ? 1 : 0);  /* 0x1015d0e14 */
    if (((0xbd793290 | ~ 0x1da8cd1165104066 + 0x1da8cd1165104066) + 0x1 > 0xf1b4ee0e ) goto L_1015d0e44;  /* 0x1015d0e24 */
    goto L_1015d0e28;  /* 0x1015d0e24 */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x1015d0e30 */
    goto *(0x80082356015d0d84);  /* unresolved indirect jump */  /* 0x1015d0e40 */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x1015d0e4c */
    goto *(0x80082356015d0d84);  /* unresolved indirect jump */  /* 0x1015d0e5c */
    *(uint64_t *)(frame + 0x22c) = (a2 < 0x3e8 ? 1 : 0);  /* 0x1015d0e68 */
    if ((a2 < 0x3e8 ) goto L_1015d0e7c;  /* 0x1015d0e78 */
    goto L_1015d0dac;  /* 0x1015d0e78 */
    *(uint64_t *)(frame + 0x21c) = ((0xa37d6555 & ~ 0xffffffff98290d87) | 0x18000882 - 0x2cf55ac0 - 0xd529a1d2 + 0x2cf55ac0 > 0xae73f8fd ? 1 : 0);  /* 0x1015d0f04 */
    uint64_t v12_f0c = dispatch_table_1020340c8[((0xa37d6555 & ~ 0xffffffff98290d87) | 0x18000882 - 0x2cf55ac0 - 0xd529a1d2 + 0x2cf55ac0 > 0xae73f8fd ? 1 : 0)];  /* 0x1015d0f0c */
    goto *(v12_f0c);  /* unresolved indirect jump */  /* 0x1015d0f1c */
    *(uint8_t *)(a0 + 0x1c) = 0x1;  /* 0x1015d0f58 */
    *(uint64_t *)(frame + 0x20c) = 0x0;  /* 0x1015d0f5c */
    goto L_1015d0fc4;  /* dispatch[0] */  /* 0x1015d0f6c */
    *(uint8_t *)(a0 + 0x1c) = 0x1;  /* 0x1015d0f74 */
    *(uint8_t *)(a0 + 0x1c) = 0x1;  /* 0x1015d0fac */
    *(uint64_t *)(frame + 0x20c) = 0x0;  /* 0x1015d0fb0 */
    goto L_1015d0fc4;  /* dispatch[0] */  /* 0x1015d0fc0 */
    *(uint64_t *)(frame + 0x1bc) = ((0x19df2721 & ~ 0x67afa7a9) << 0x1 - 0x7e708088 * 0x9db699a1 ^ 0xf7b99baf + 0x96fefcb7 > 0xbe6fb0b8 ? 1 : 0);  /* 0x1015d1020 */
    uint64_t v11_1028 = dispatch_table_102034118[((0x19df2721 & ~ 0x67afa7a9) << 0x1 - 0x7e708088 * 0x9db699a1 ^ 0xf7b99baf + 0x96fefcb7 > 0xbe6fb0b8 ? 1 : 0)];  /* 0x1015d1028 */
    goto *(v11_1028);  /* unresolved indirect jump */  /* 0x1015d1038 */
    *(uint64_t *)(frame + 0x1ac) = ((0x4570de75 & ~ 0x90a7d5d) | (0x90a7d5d & ~ 0x4570de75) | 0xdc898906 != 0x2fbf5b9c ? 1 : 0);  /* 0x1015d1074 */
    if (((0x4570de75 & ~ 0x90a7d5d) | (0x90a7d5d & ~ 0x4570de75) | 0xdc898906 != 0x2fbf5b9c ) goto L_1015d10d4;  /* 0x1015d1084 */
    goto L_1015d1088;  /* 0x1015d1084 */
    *(uint64_t *)(frame + 0x1ac) = ((0x4570de75 & ~ 0x90a7d5d) | (0x90a7d5d & ~ 0x4570de75) | 0xdc898906 != 0x2fbf5b9c ? 1 : 0);  /* 0x1015d10c0 */
    if (((0x4570de75 & ~ 0x90a7d5d) | (0x90a7d5d & ~ 0x4570de75) | 0xdc898906 != 0x2fbf5b9c ) goto L_1015d10d4;  /* 0x1015d10d0 */
    goto L_1015d1088;  /* 0x1015d10d0 */
    *(uint64_t *)(frame + 0x19c) = *(uint8_t *)(a0 + 0x1d);  /* 0x1015d10d4 */
    goto *(dispatch_102034138[*(uint8_t *)(a0 + 0x1d)]);  /* table 102034138, 57 entries; first: 0x1015d10e8, 0x1015d1100, 0x1015d1170, 0x1015d1170, 0x1015d1170, 0x1015d11d4 ... */  /* 0x1015d10e4 */
    *(uint8_t *)(a0 + 0x1d) = 0x1;  /* 0x1015d10ec */
    /* 0x1015d10f0: fmov d0, #3.00000000 */
    /* 0x1015d10f4: fadd d0, d8, d0 */
    *(uint64_t *)(a0 + 0x20) = d0;  /* 0x1015d10f8 */
    goto L_1015d1104;  /* 0x1015d10fc */
L_1015d1100:;
L_1015d1104:;
    uint64_t v8_1148 = (0xffffffffaff7f894 & ~ (0xffffffff8572f894 & ~ 0x2fe50000)) + 0xcbc70000 + (0xf8b20000 | ~ (0xffffffffaff7f894 & ~ (0xffffffff8572f894 & ~ 0x2fe50000)));  /* 0x1015d1148 */
    *(uint64_t *)(frame + 0x16c) = (v8_1148 < 0x762e0000 ? 1 : 0);  /* 0x1015d115c */
    if ((v8_1148 < 0x762e0000 ) goto L_1015d1170;  /* 0x1015d116c */
    goto L_1015d1170;  /* 0x1015d116c */
    /* 0x1015d11a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15c) = ((0x38680000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) != 0x71c10000 ? 1 : 0);  /* 0x1015d11c0 */
    uint64_t v8_11c8 = dispatch_table_102034158[((0x38680000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) != 0x71c10000 ? 1 : 0)];  /* 0x1015d11c8 */
    goto *(v8_11c8);  /* unresolved indirect jump */  /* 0x1015d11d0 */
    /* 0x1015d11dc: fsub d0, d0, d8 */
    /* 0x1015d11e0: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0x14c) = ((0x38680000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) <= 0x71c10000 ? 1 : 0);  /* 0x1015d11e8 */
    uint64_t v11_11f0 = dispatch_table_102034168[((0x38680000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) <= 0x71c10000 ? 1 : 0)];  /* 0x1015d11f0 */
    goto *(v11_11f0);  /* unresolved indirect jump */  /* 0x1015d11fc */
    uint64_t v8_123c = (0xc026847f | ~ 0xaf907df5 + 0xaf907df5) + (*(uint32_t *)(a0 + 0x20)) & 0x229d0000 + (0xc026847f | ~ 0xaf907df5 + 0xaf907df5) + (*(uint32_t *)(a0 + 0x20)) | 0x229d0000;  /* 0x1015d123c */
    uint64_t v8_1264 = (v8_123c + 0xc5be0000) - (v8_123c & 0xc5be0000) + 0x3a3b0000 - (v8_123c + 0xc5be0000) - (v8_123c & 0xc5be0000) & 0x3a3b0000;  /* 0x1015d1264 */
    *(uint64_t *)(frame + 0x13c) = (v8_1264 < 0x4edf0000 ? 1 : 0);  /* 0x1015d1278 */
    if ((v8_1264 < 0x4edf0000 ) goto L_1015d128c;  /* 0x1015d1288 */
    goto L_1015d128c;  /* 0x1015d1288 */
    uint64_t v9_12c8 = (0x57520000 & ~ 0x16976d98a - 0x57520000 + 0x13e24d98a) & ~ 0x2a4a0000 | ~ (0x57520000 & ~ 0x16976d98a - 0x57520000 + 0x13e24d98a) | ~ 0x2a4a0000;  /* 0x1015d12c8 */
    /* 0x1015d12d8: fmov d1, #3.00000000 */
    /* 0x1015d12dc: fminnm d1, d0, d1 */
    /* 0x1015d12e0: fcvtps w10, d1 */
    *(uint64_t *)(frame + 0x12c) = (v9_12c8 != 0x3d870000 ? 1 : 0);  /* 0x1015d12e8 */
    if ((v9_12c8 != 0x3d870000 ) goto L_1015d1774;  /* 0x1015d12fc */
    goto L_1015d128c;  /* 0x1015d12fc */
    *(uint64_t *)(frame + 0x18) = 0x57520000;  /* 0x1015d1300 */
    *(uint64_t *)(frame + 0x20) = 0x3d870000;  /* 0x1015d1300 */
    *(uint64_t *)(frame + 0x2ec) = 0x1;  /* 0x1015d1368 */
    goto L_1015d13a4;  /* dispatch[1] */  /* 0x1015d137c */
    uint64_t t_139c = sub_101605384(*(uint64_t *)(a0), x24, *(uint32_t *)(a0 + 0x20) + 0x1018ed000, x22, x23, a5);  /* 0x1015d139c */
    uint64_t v8_13ec = (0xf950000 & ~ 0x9440f18ebf33cefc) | (0x9440f18ebf33cefc & ~ 0xf950000) ^ (0xf950000 & ~ 0x60ac0000) | (0x60ac0000 & ~ 0xf950000);  /* 0x1015d13ec */
    /* 0x1015d140c: umull x8, w8, w9 */
    uint64_t t_1440 = sub_101605384(*(uint64_t *)(a0), x24, *(uint32_t *)(a0 + 0x20) + 0x1018ed000, x22, x23, a5);  /* 0x1015d1440 */
    *(uint64_t *)(frame + 0x2dc) = ((v8_13ec | ~ (0x9440f18ebf33cefc | ~ 0x60ac0000)) ^ 0x434f0000 >> (*(uint32_t *)(a0 + 0x20)) < 0xe5760000 ? 1 : 0);  /* 0x1015d144c */
    uint64_t v9_1454 = dispatch_table_102034028[((v8_13ec | ~ (0x9440f18ebf33cefc | ~ 0x60ac0000)) ^ 0x434f0000 >> (*(uint32_t *)(a0 + 0x20)) < 0xe5760000 ? 1 : 0)];  /* 0x1015d1454 */
    goto *(v9_1454);  /* unresolved indirect jump */  /* 0x1015d145c */
    *(uint64_t *)(frame + 0x2cc) = ((*(uint32_t *)(t_1440 + 0x18)) == 0x3d870000 ? 1 : 0);  /* 0x1015d146c */
    if (((*(uint32_t *)(t_1440 + 0x18)) == 0x3d870000 ) goto L_1015d1590;  /* 0x1015d147c */
    goto L_1015d1480;  /* 0x1015d147c */
    uint64_t v11_14dc = (0xdcd0128e & ~ 0xb3e983d2) - (0xb3e983d2 & ~ 0xdcd0128e) - 0x6cc20000 + 0xa66b0000 + (0x6e190000 | ~ (0xdcd0128e & ~ 0xb3e983d2) - (0xb3e983d2 & ~ 0xdcd0128e) - 0x6cc20000 + 0xa66b0000);  /* 0x1015d14dc */
    *(uint64_t *)(frame + 0x2bc) = ((v11_14dc + (*(uint32_t *)(a0 + 0x20))) | 0xca3c0000 != 0xc5370000 ? 1 : 0);  /* 0x1015d1500 */
    if (((v11_14dc + (*(uint32_t *)(a0 + 0x20))) | 0xca3c0000 != 0xc5370000 ) goto L_1015d1520;  /* 0x1015d1510 */
    goto L_1015d1514;  /* 0x1015d1510 */
    *(uint64_t *)(t_1440 + 0x18) = 0x3d870000;  /* 0x1015d1514 */
    *(uint16_t *)(t_1440 + 0x1c) = 0;  /* 0x1015d1518 */
    *(uint64_t *)(t_1440 + 0x20) = 0;  /* 0x1015d151c */
    *(uint64_t *)(t_1440 + 0x18) = 0x3d870000;  /* 0x1015d1570 */
    *(uint16_t *)(t_1440 + 0x1c) = 0;  /* 0x1015d1574 */
    *(uint64_t *)(t_1440 + 0x20) = 0;  /* 0x1015d1578 */
    *(uint64_t *)(frame + 0x2ac) = ((0x7afae0716c800000 & ~ 0x7afae071a82c0000) - 0x4f990000 == 0x19180000 ? 1 : 0);  /* 0x1015d157c */
    if (((0x7afae0716c800000 & ~ 0x7afae071a82c0000) - 0x4f990000 == 0x19180000 ) goto L_1015d1520;  /* 0x1015d158c */
    goto L_1015d1590;  /* 0x1015d158c */
    /* 0x1015d15bc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x28c) = ((0x14a1c196a >> (*(uint32_t *)(a0 + 0x20))) | 0x1440000 - 0xe43a0000 < 0xadc50000 ? 1 : 0);  /* 0x1015d15f8 */
    if (((0x14a1c196a >> (*(uint32_t *)(a0 + 0x20))) | 0x1440000 - 0xe43a0000 < 0xadc50000 ) goto L_1015d1610;  /* 0x1015d160c */
    goto L_1015d1610;  /* 0x1015d160c */
    /* 0x1015d164c: ccmp w13, w15, #2, hs */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x1015d1654 */
    goto L_1015d1668;  /* dispatch[1] */  /* 0x1015d1664 */
    *(uint64_t *)(frame + 0x26c) = (a2 >= (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) ^ (*(uint32_t *)(a0 + 0x20));  /* 0x1015d166c */
    goto *(dispatch_102034088[(a2 >= (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) ^ (*(uint32_t *)(a0 + 0x20))]);  /* table 102034088, 64 entries; first: 0x1015d0e60, 0x1015d1680, 0x1015d16fc, 0x1015d1704, 0x1015d1704, 0x1015d1774 ... */  /* 0x1015d167c */
    *(uint64_t *)(frame + 0x25c) = 0x1;  /* 0x1015d16e8 */
    goto L_1015d1704;  /* dispatch[1] */  /* 0x1015d16f8 */
    *(uint16_t *)(t_1440 + 0x1c) = *(uint32_t *)(a0 + 0x20);  /* 0x1015d1700 */
    /* 0x1015d1728: umull x10, w10, w12 */
    *(uint16_t *)(t_1440 + 0x1c) = *(uint32_t *)(a0 + 0x20);  /* 0x1015d1758 */
    *(uint64_t *)(frame + 0x24c) = ((0x2402e341278098df >> (*(uint32_t *)(a0 + 0x20))) * 0x44730000 | ~ 0x27c40000 > 0x13320000 ? 1 : 0);  /* 0x1015d175c */
    uint64_t v12_1764 = dispatch_table_1020340a8[((0x2402e341278098df >> (*(uint32_t *)(a0 + 0x20))) * 0x44730000 | ~ 0x27c40000 > 0x13320000 ? 1 : 0)];  /* 0x1015d1764 */
    goto *(v12_1764);  /* unresolved indirect jump */  /* 0x1015d1770 */
    /* 0x1015d17b8: eon w11, w11, w13 */
    uint64_t v11_17c0 = (0xa76f7e9f & ~ (0x668701d & ~ 0xa76f3e87)) | ~ 0xe4110000 + (0xa76f7e9f & ~ (0x668701d & ~ 0xa76f3e87)) | ~ 0xe4110000 - (0xa76f7e9f & ~ (0x668701d & ~ 0xa76f3e87)) | ~ 0xe4110000 & ~ 0x6fd00000;  /* 0x1015d17c0 */
    *(uint64_t *)(frame + 0x10c) = ((v11_17c0 | ~ 0xf6af0000) != 0x80d20000 ? 1 : 0);  /* 0x1015d17e4 */
    if (((v11_17c0 | ~ 0xf6af0000) != 0x80d20000 ) goto L_1015d17f8;  /* 0x1015d17f4 */
    goto L_1015d17f8;  /* 0x1015d17f4 */
    /* 0x1015d1820: umull x11, w11, w12 */
    uint64_t v0_184c = (*(uint32_t *)(a0 + 0x20)) | (*(uint32_t *)(a0 + 0x20) + 0x57520000) | (*(uint32_t *)(a0 + 0x20)) | (*(uint32_t *)(a0 + 0x20));  /* 0x1015d184c */
    *(uint64_t *)(frame + 0xfc) = ((0x7600dfc8 / 0xb0191992) + 0x2a3f0000 >> (*(uint32_t *)(a0 + 0x20)) * 0x94a80000 != 0x80060000 ? 1 : 0);  /* 0x1015d1850 */
    uint64_t v11_1858 = dispatch_table_1020341a8[((0x7600dfc8 / 0xb0191992) + 0x2a3f0000 >> (*(uint32_t *)(a0 + 0x20)) * 0x94a80000 != 0x80060000 ? 1 : 0)];  /* 0x1015d1858 */
    goto *(v11_1858);  /* unresolved indirect jump */  /* 0x1015d1860 */
    uint64_t v11_18bc = (0x79c5cab4edd3ddf4 & ~ (0x79c5cab409c2ddf4 & ~ 0xe5930000)) & ~ 0x71cb0000 * (0x71cb0000 & ~ (0x79c5cab4edd3ddf4 & ~ (0x79c5cab409c2ddf4 & ~ 0xe5930000)));  /* 0x1015d18bc */
    uint64_t v9_18c8 = (0x79c5cab4edd3ddf4 & ~ (0x79c5cab409c2ddf4 & ~ 0xe5930000)) | 0x71cb0000 madd (0x79c5cab4edd3ddf4 & ~ (0x79c5cab409c2ddf4 & ~ 0xe5930000)) & 0x71cb0000;  /* 0x1015d18c8 */
    *(uint64_t *)(frame + 0x31c) = ((v9_18c8 + 0xf2660000) - (v9_18c8 & 0xf2660000) > 0x3e190000 ? 1 : 0);  /* 0x1015d18f0 */
    if (((v9_18c8 + 0xf2660000) - (v9_18c8 & 0xf2660000) > 0x3e190000 ) goto L_1015d1904;  /* 0x1015d1900 */
    goto L_1015d1904;  /* 0x1015d1900 */
    uint64_t v9_1958 = ((0xfe9ebc9f / 0x53400580) | 0x69680000 madd (0xfe9ebc9f / 0x53400580) & 0x69680000 ^ 0xf1d0000 + 0xd7330000 < 0x8bd30000 ? 1 : 0);  /* 0x1015d1958 */
    *(uint64_t *)(frame + 0x30c) = v9_1958;  /* 0x1015d195c */
    goto *(dispatch_102033ff8[v9_1958]);  /* table 102033ff8, 64 entries; first: 0x1015d1904, 0x1015d1970, 0x1015d1300, 0x1015d19c8, 0x1015d1380, 0x1015d13a4 ... */  /* 0x1015d196c */
    /* 0x1015d1980: umull x9, w20, w8 */
    /* 0x1015d1988: umull x8, w3, w8 */
    *(uint64_t *)(frame + 0x2fc) = ((dispatch_table_102033ff8[v9_1958] >> (*(uint32_t *)(a0 + 0x20))) > (0x10620000 >> (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x1015d1998 */
    uint64_t v8_19a0 = dispatch_table_102034008[((dispatch_table_102033ff8[v9_1958] >> (*(uint32_t *)(a0 + 0x20))) > (0x10620000 >> (*(uint32_t *)(a0 + 0x20))) ? 1 : 0)];  /* 0x1015d19a0 */
    goto *(v8_19a0);  /* unresolved indirect jump */  /* 0x1015d19a8 */
    *(uint64_t *)(frame + 0x32c) = v8_19a0;  /* 0x1015d19b4 */
    goto *(dispatch_102033fd8[v8_19a0]);  /* table 102033fd8, 64 entries; first: 0x1015d19c8, 0x1015d1864, 0x1015d1904, 0x1015d1904, 0x1015d1904, 0x1015d1970 ... */  /* 0x1015d19c4 */
    return *(uint32_t *)(a0 + 0x20);  /* 0x1015d19e8 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x20);  /* 0x1015d1a08 */
    uint64_t v8_1a2c = (0x10620000 >> (*(uint32_t *)(a0 + 0x20))) & ~ (0x2ad28177 / 0x17d15430) + (dispatch_table_102033ff8[v9_1958] >> (*(uint32_t *)(a0 + 0x20))) | ~ 0x102033fd8;  /* 0x1015d1a2c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x20);  /* 0x1015d1a5c */
    uint64_t v8_1a78 = ((*(uint32_t *)(a0 + 0x20)) != (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) csinc 0 & ~ ((*(uint32_t *)(a0 + 0x20)) != (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) ^ (a2 >= (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1015d1a78 */
    /* 0x1015d1a84: fmov x13, d8 */
    uint64_t v13_1a88 = ((*(uint32_t *)(a0 + 0x20)) != (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) ^ (a2 >= (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) & (*(uint32_t *)(a0 + 0x20));  /* 0x1015d1a88 */
    *(uint64_t *)(frame + 0x33c) = (v8_1a2c < 0x34020000 ? 1 : 0);  /* 0x1015d1a98 */
    if ((v8_1a2c < 0x34020000 ) goto L_1015d19ac;  /* 0x1015d1aa8 */
    goto L_1015d19ec;  /* 0x1015d1aa8 */
}

// ---- 0x1015d1aac..0x1015d1c2c (96 insns) ----
uint64_t sub_1015d1aac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_1b9c;
    uint64_t t_1bfc;
    uint64_t v11_1b30;
    uint64_t v8_1c20;
    uint64_t v9_1b3c;
L_1015d1aac:;
    *(uint64_t *)(frame + 0x24) = 0x1020341b8;  /* 0x1015d1ae0 */
    uint64_t v11_1b30 = (0x7532f026 / 0x415d2d2e) & ~ 0x55ef5f18 << 0x1 - (0x7532f026 / 0x415d2d2e) ^ 0x55ef5f18 * 0xf3696392 | ~ 0xb0c0b092 * (0x7532f026 / 0x415d2d2e) & ~ 0x55ef5f18 << 0x1 - (0x7532f026 / 0x415d2d2e) ^ 0x55ef5f18 * 0xf3696392 & ~ 0xb0c0b092;  /* 0x1015d1b30 */
    uint64_t v9_1b3c = (0x7532f026 / 0x415d2d2e) & ~ 0x55ef5f18 << 0x1 - (0x7532f026 / 0x415d2d2e) ^ 0x55ef5f18 * 0xf3696392 | 0xb0c0b092 madd (0x7532f026 / 0x415d2d2e) & ~ 0x55ef5f18 << 0x1 - (0x7532f026 / 0x415d2d2e) ^ 0x55ef5f18 * 0xf3696392 & 0xb0c0b092;  /* 0x1015d1b3c */
    *(uint64_t *)(frame + 0x20) = (v9_1b3c > 0xd54a0829 ? 1 : 0);  /* 0x1015d1b50 */
    *(uint64_t *)(frame + 0x14) = 0x1020341c8;  /* 0x1015d1b60 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d1b6c */
    *(uint64_t *)(frame + 0x0) = 0xff2;  /* 0x1015d1b74 */
    if ((v9_1b3c > 0xd54a0829 ) goto L_1015d1b98;  /* 0x1015d1b7c */
    goto L_1015d1bb8;  /* 0x1015d1b7c */
    return a0;  /* 0x1015d1b94 */
    uint64_t t_1b9c = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d1b9c */
    *(uint64_t *)(t_1b9c + 0x20) = 0;  /* 0x1015d1ba0 */
    /* 0x1015d1ba4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_1b9c) = q0;  /* 0x1015d1ba8 */
    *(uint64_t *)(t_1b9c + 0x8) = q0;  /* 0x1015d1ba8 */
    *(uint64_t *)(t_1b9c + 0x20) = 0x3f800000;  /* 0x1015d1bb0 */
    *(uint64_t *)(a0) = t_1b9c;  /* 0x1015d1bb4 */
    uint64_t t_1bfc = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d1bfc */
    *(uint64_t *)(t_1bfc + 0x20) = 0;  /* 0x1015d1c00 */
    /* 0x1015d1c04: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_1bfc) = q0;  /* 0x1015d1c08 */
    *(uint64_t *)(t_1bfc + 0x8) = q0;  /* 0x1015d1c08 */
    *(uint64_t *)(t_1bfc + 0x20) = 0x3f800000;  /* 0x1015d1c10 */
    *(uint64_t *)(a0) = t_1bfc;  /* 0x1015d1c14 */
    *(uint64_t *)(frame + 0x70) = ((0xe82bcab2 & ~ 0x11975905) - (0x11975905 & ~ 0xe82bcab2) madd 0x8c768eaa | ~ 0xa36038b8 > 0xacd41703 ? 1 : 0);  /* 0x1015d1c18 */
    uint64_t v8_1c20 = *(uint64_t *)((*(uint64_t *)(frame + 0x74)) + ((0xe82bcab2 & ~ 0x11975905) - (0x11975905 & ~ 0xe82bcab2) madd 0x8c768eaa | ~ 0xa36038b8 > 0xacd41703 ? 1 : 0));  /* 0x1015d1c20 */
    goto *(v8_1c20);  /* unresolved indirect jump */  /* 0x1015d1c28 */
}

// ---- 0x1015d1c2c..0x1015d1c70 (17 insns) ----
uint64_t sub_1015d1c2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1c44;
L_1015d1c2c:;
    uint64_t t_1c44 = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d1c44 */
    *(uint64_t *)(t_1c44 + 0x20) = 0;  /* 0x1015d1c48 */
    /* 0x1015d1c4c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_1c44) = q0;  /* 0x1015d1c50 */
    *(uint64_t *)(t_1c44 + 0x8) = q0;  /* 0x1015d1c50 */
    *(uint64_t *)(t_1c44 + 0x20) = 0x3f800000;  /* 0x1015d1c58 */
    *(uint64_t *)(a0) = t_1c44;  /* 0x1015d1c5c */
    return a0;  /* 0x1015d1c6c */
}

// ---- 0x1015d1c70..0x1015d1dd0 (88 insns) ----
uint64_t sub_1015d1c70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_1d58;
    uint64_t t_1db8;
    uint64_t v23_1dac;
    uint64_t v8_1d08;
L_1015d1c70:;
    *(uint64_t *)(frame + 0x24) = 0x1020341d8;  /* 0x1015d1cb0 */
    /* 0x1015d1cec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = ((0xdfbfd5b8 | ~ (0x2adab0b1 & ~ 0xe09db266) | ~ 0xeadfb2f7) >> 0x3 >> 0x37 > 0x386361d7 ? 1 : 0);  /* 0x1015d1d04 */
    uint64_t v8_1d08 = dispatch_table_1020341d8[((0xdfbfd5b8 | ~ (0x2adab0b1 & ~ 0xe09db266) | ~ 0xeadfb2f7) >> 0x3 >> 0x37 > 0x386361d7 ? 1 : 0)];  /* 0x1015d1d08 */
    *(uint64_t *)(frame + 0x14) = 0x1020341e8;  /* 0x1015d1d14 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d1d20 */
    *(uint64_t *)(frame + 0x0) = 0xff5;  /* 0x1015d1d28 */
    goto *(v8_1d08);  /* unresolved indirect jump */  /* 0x1015d1d30 */
    return a0;  /* 0x1015d1d4c */
    uint64_t t_1d58 = sub_101609234(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d1d58 */
    uint64_t v23_1dac = ((0xc5b11c13 / 0x132c6799) | 0x70db223 madd (0xc5b11c13 / 0x132c6799) & 0x70db223 - 0x17e3f3a2 + 0x2a72b56a & 0x395e09d6 < 0x91c5b9d4 ? 1 : 0);  /* 0x1015d1dac */
    uint64_t t_1db8 = sub_101609234(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d1db8 */
    *(uint64_t *)(frame + 0x80) = v23_1dac;  /* 0x1015d1dbc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + v23_1dac));  /* unresolved indirect jump */  /* 0x1015d1dcc */
}

// ---- 0x1015d1dd0..0x1015d2088 (174 insns) ----
uint64_t sub_1015d1dd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_1de8;
    uint64_t v10_1e64;
    uint64_t v11_1fe0;
    uint64_t v12_1e58;
    uint64_t v12_1f98;
    uint64_t v9_1f08;
L_1015d1dd0:;
    uint64_t t_1de8 = sub_101609234(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d1de8 */
    return a0;  /* 0x1015d1df8 */
    *(uint64_t *)(frame + 0x24) = 0x1020341f8;  /* 0x1015d1e10 */
    uint64_t v12_1e58 = (0xbdfefdff & ~ 0xacdcf157) | 0x6e363995 & ~ (0xbdfefdff & ~ 0xacdcf157) ^ 0x6e363995 | ~ 0xb2d81626 * (0xbdfefdff & ~ 0xacdcf157) | 0x6e363995 & ~ (0xbdfefdff & ~ 0xacdcf157) ^ 0x6e363995 & ~ 0xb2d81626;  /* 0x1015d1e58 */
    uint64_t v10_1e64 = (0xbdfefdff & ~ 0xacdcf157) | 0x6e363995 & ~ (0xbdfefdff & ~ 0xacdcf157) ^ 0x6e363995 | 0xb2d81626 madd (0xbdfefdff & ~ 0xacdcf157) | 0x6e363995 & ~ (0xbdfefdff & ~ 0xacdcf157) ^ 0x6e363995 & 0xb2d81626;  /* 0x1015d1e64 */
    *(uint64_t *)(frame + 0x20) = ((v10_1e64 ^ 0xf79a2f6b) > 0xd680ccca ? 1 : 0);  /* 0x1015d1e84 */
    *(uint64_t *)(frame + 0x14) = 0x102034208;  /* 0x1015d1e94 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d1ea0 */
    *(uint64_t *)(frame + 0x0) = 0xff8;  /* 0x1015d1ea8 */
    if (((v10_1e64 ^ 0xf79a2f6b) > 0xd680ccca ) goto L_1015d1ec0;  /* 0x1015d1eb0 */
    goto L_1015d1eb4;  /* 0x1015d1eb0 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d1eb8 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d1ebc */
    uint64_t v9_1f08 = ((0xdb148352 | ~ 0x48df24c8) * 0x7233a63a + 0xc64453f4 + (0x57027014 | ~ (0xdb148352 | ~ 0x48df24c8) * 0x7233a63a) > 0xd9cf7a95 ? 1 : 0);  /* 0x1015d1f08 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d1f10 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d1f14 */
    *(uint64_t *)(frame + 0x10) = v9_1f08;  /* 0x1015d1f18 */
    goto *(dispatch_102034208[v9_1f08]);  /* table 102034208, 31 entries; first: 0x1015d1f2c, 0x1015d1ec0, 0x1015d200c, 0x1015d2018, 0x1015d200c, 0x1015d2080 ... */  /* 0x1015d1f28 */
    return a0;  /* 0x1015d1f30 */
L_1015d1f34:;
    *(uint64_t *)(frame + 0x24) = 0x102034218;  /* 0x1015d1f58 */
    uint64_t v12_1f98 = (0x3bb40f6 & ~ 0xf4d74aac) | (0xf4d74aac & ~ 0x3bb40f6) ^ (0x3bb40f6 & ~ 0xf2191c45) | (0xf2191c45 & ~ 0x3bb40f6) | 0x1ea95a;  /* 0x1015d1f98 */
    *(uint64_t *)(frame + 0x20) = ((v12_1f98 * 0xf27d6800) | 0x80157be8 madd (v12_1f98 * 0xf27d6800) & 0x80157be8 < 0xbd114b8c ? 1 : 0);  /* 0x1015d1fdc */
    uint64_t v11_1fe0 = dispatch_table_102034218[((v12_1f98 * 0xf27d6800) | 0x80157be8 madd (v12_1f98 * 0xf27d6800) & 0x80157be8 < 0xbd114b8c ? 1 : 0)];  /* 0x1015d1fe0 */
    *(uint64_t *)(frame + 0x14) = 0x102034228;  /* 0x1015d1fec */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d1ff8 */
    *(uint64_t *)(frame + 0x0) = 0xffb;  /* 0x1015d2000 */
    goto *(v11_1fe0);  /* unresolved indirect jump */  /* 0x1015d2008 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d2010 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d2014 */
    /* 0x1015d2048: umull x11, w11, w12 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d2064 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d2068 */
    *(uint64_t *)(frame + 0x10) = ((0xffffffffc5961d35 & ~ 0xffffffff7c959c0d) | 0xf11eed14 >> 0x3c < 0xc6e3ac50 ? 1 : 0);  /* 0x1015d206c */
    if (((0xffffffffc5961d35 & ~ 0xffffffff7c959c0d) | 0xf11eed14 >> 0x3c < 0xc6e3ac50 ) goto L_1015d2080;  /* 0x1015d207c */
    goto L_1015d200c;  /* 0x1015d207c */
    return a0;  /* 0x1015d2084 */
}

// ---- 0x1015d2088..0x1015d21d8 (84 insns) ----
uint64_t sub_1015d2088(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_2158;
    uint64_t t_21ac;
    uint64_t v9_2104;
L_1015d2088:;
    *(uint64_t *)(frame + 0x24) = 0x102034238;  /* 0x1015d20bc */
    uint64_t v9_2104 = (0xf0091d84 / 0x90c3fb67) | 0x91600cb madd (0xf0091d84 / 0x90c3fb67) & 0x91600cb & ~ (0xf0091d84 / 0x90c3fb67) | 0x91600cb madd (0xf0091d84 / 0x90c3fb67) & 0x91600cb ^ 0x9bd8696a;  /* 0x1015d2104 */
    *(uint64_t *)(frame + 0x20) = ((v9_2104 & 0xe362475a) < 0x3f2d602d ? 1 : 0);  /* 0x1015d2124 */
    *(uint64_t *)(frame + 0x14) = 0x102034248;  /* 0x1015d2134 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d2140 */
    *(uint64_t *)(frame + 0x0) = 0xffe;  /* 0x1015d2148 */
    if (((v9_2104 & 0xe362475a) < 0x3f2d602d ) goto L_1015d215c;  /* 0x1015d2150 */
    goto L_1015d2154;  /* 0x1015d2150 */
    uint64_t t_2158 = sub_101609ab0(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d2158 */
    uint64_t t_21ac = sub_101609ab0(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d21ac */
    *(uint64_t *)(frame + 0x10) = ((0xeceec196 & ~ 0xc9ed4e0a) - 0xe679226 + 0x1019a90fc madd 0x7ecea6f5 < 0x5d6d8789 ? 1 : 0);  /* 0x1015d21b0 */
    if (((0xeceec196 & ~ 0xc9ed4e0a) - 0xe679226 + 0x1019a90fc madd 0x7ecea6f5 < 0x5d6d8789 ) goto L_1015d215c;  /* 0x1015d21c0 */
    goto L_1015d21c4;  /* 0x1015d21c0 */
    return t_21ac;  /* 0x1015d21d4 */
}

// ---- 0x1015d21d8..0x1015d2b88 (620 insns) ----
uint64_t sub_1015d21d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t t_24ac;
    uint64_t t_2510;
    uint64_t t_2590;
    uint64_t t_2b10;
    uint64_t t_2b70;
    uint64_t v10_2890;
    uint64_t v11_2a94;
    uint64_t v12_27d4;
    uint64_t v12_27fc;
    uint64_t v15_2770;
    uint64_t v26_2b64;
    uint64_t v8_289c;
    uint64_t v8_2aa0;
L_1015d21d8:;
    *(uint64_t *)(frame + 0x1f8) = 0x102034258;  /* 0x1015d2214 */
    /* 0x1015d2268: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1f4) = 0x1;  /* 0x1015d228c */
    *(uint64_t *)(frame + 0x1e8) = 0x102034268;  /* 0x1015d229c */
    *(uint64_t *)(frame + 0x1d8) = 0x102034278;  /* 0x1015d22a8 */
    *(uint64_t *)(frame + 0x1c8) = 0x102034288;  /* 0x1015d22b4 */
    *(uint64_t *)(frame + 0x1b8) = 0x102034298;  /* 0x1015d22c0 */
    *(uint64_t *)(frame + 0x1a8) = 0x1020342a8;  /* 0x1015d22cc */
    *(uint64_t *)(frame + 0x198) = 0x10201ad10;  /* 0x1015d22d8 */
    *(uint64_t *)(frame + 0x194) = 0x1016;  /* 0x1015d22e8 */
    *(uint64_t *)(frame + 0x188) = 0x1020342b8;  /* 0x1015d22ec */
    *(uint64_t *)(frame + 0x178) = 0x1020342c8;  /* 0x1015d2300 */
    *(uint64_t *)(frame + 0x168) = 0x1020342d8;  /* 0x1015d2304 */
    *(uint64_t *)(frame + 0x158) = 0x1020342e8;  /* 0x1015d2318 */
    *(uint64_t *)(frame + 0x148) = 0x1020342f8;  /* 0x1015d231c */
    *(uint64_t *)(frame + 0x138) = 0x102034308;  /* 0x1015d2330 */
    *(uint64_t *)(frame + 0x128) = 0x102034318;  /* 0x1015d2334 */
    *(uint64_t *)(frame + 0x118) = 0x102034328;  /* 0x1015d2348 */
    *(uint64_t *)(frame + 0x108) = 0x102034338;  /* 0x1015d234c */
    *(uint64_t *)(frame + 0xf8) = 0x102034348;  /* 0x1015d2358 */
    *(uint64_t *)(frame + 0xe8) = 0x10201ad10;  /* 0x1015d235c */
    *(uint64_t *)(frame + 0xe4) = 0x1013;  /* 0x1015d2364 */
    *(uint64_t *)(frame + 0xd8) = 0x102034358;  /* 0x1015d2378 */
    *(uint64_t *)(frame + 0xc8) = 0x102034368;  /* 0x1015d237c */
    *(uint64_t *)(frame + 0xb8) = 0x10201ad10;  /* 0x1015d2380 */
    *(uint64_t *)(frame + 0xb4) = 0x1016;  /* 0x1015d2384 */
    *(uint64_t *)(frame + 0xa8) = 0x102034378;  /* 0x1015d2390 */
    *(uint64_t *)(frame + 0x98) = 0x102034388;  /* 0x1015d239c */
    *(uint64_t *)(frame + 0x88) = 0x10201ad10;  /* 0x1015d23a0 */
    *(uint64_t *)(frame + 0x84) = 0x1001;  /* 0x1015d23a8 */
    *(uint64_t *)(frame + 0x78) = 0x10201ad10;  /* 0x1015d23ac */
    *(uint64_t *)(frame + 0x74) = 0x1004;  /* 0x1015d23b4 */
    *(uint64_t *)(frame + 0x68) = 0x10201ad10;  /* 0x1015d23b8 */
    *(uint64_t *)(frame + 0x64) = 0x1008;  /* 0x1015d23c0 */
    *(uint64_t *)(frame + 0x58) = 0x10201ad10;  /* 0x1015d23c4 */
    *(uint64_t *)(frame + 0x54) = 0x100b;  /* 0x1015d23cc */
    *(uint64_t *)(frame + 0x48) = 0x10201ad10;  /* 0x1015d23e0 */
    *(uint64_t *)(frame + 0x44) = 0x100e;  /* 0x1015d23e8 */
    *(uint64_t *)(frame + 0x38) = 0x10201ad10;  /* 0x1015d23ec */
    *(uint64_t *)(frame + 0x34) = 0x1011;  /* 0x1015d23f4 */
    *(uint64_t *)(frame + 0x28) = 0x10201ad10;  /* 0x1015d23f8 */
    *(uint64_t *)(frame + 0x24) = 0x1014;  /* 0x1015d2400 */
    *(uint64_t *)(frame + 0x18) = 0x10201ad10;  /* 0x1015d2404 */
    *(uint64_t *)(frame + 0x14) = 0x1017;  /* 0x1015d240c */
    goto L_1015d2a58;  /* dispatch[1] */  /* 0x1015d2414 */
    /* 0x1015d2444: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x104) = ((0x7db71dbd & ~ 0x19911dbc) > 0xdbab6969 ? 1 : 0);  /* 0x1015d2488 */
    if (((0x7db71dbd & ~ 0x19911dbc) > 0xdbab6969 ) goto L_1015d249c;  /* 0x1015d2498 */
    goto L_1015d24b0;  /* 0x1015d2498 */
    uint64_t t_24ac = sub_10160b58c(*(uint64_t *)(a0), x21, x21, x23, a4, a5);  /* 0x1015d24ac */
    uint64_t t_2510 = sub_10160b58c(*(uint64_t *)(a0), x21, x21, x23, a4, a5);  /* 0x1015d2510 */
    /* ldr w0, [x230] (untracked base) */
    *(uint64_t *)(frame + 0xf4) = 0x1;  /* 0x1015d2518 */
    goto L_1015d24b0;  /* dispatch[1] */  /* 0x1015d2528 */
    *(uint64_t *)(frame + 0x154) = 0x1;  /* 0x1015d257c */
    goto L_1015d2590;  /* dispatch[1] */  /* 0x1015d258c */
    uint64_t t_2590 = sub_10160b224(x0, x21, x21, x23, a4, a5);  /* 0x1015d2590 */
    *(uint64_t *)(frame + 0x184) = 0x1;  /* 0x1015d2614 */
    goto L_1015d279c;  /* dispatch[1] */  /* 0x1015d2624 */
    *(uint64_t *)(frame + 0x1a4) = (t_2590 == 0x0 ? 1 : 0);  /* 0x1015d2630 */
    if ((t_2590 == 0x0 ) goto L_1015d2594;  /* 0x1015d2640 */
    goto L_1015d2644;  /* 0x1015d2640 */
    goto L_1015d26f4;  /* 0x1015d2648 */
L_1015d264c:;
    *(uint64_t *)(frame + 0x1d4) = (x21 == 0x0 ? 1 : 0);  /* 0x1015d2658 */
    if ((x21 == 0x0 ) goto L_1015d26f4;  /* 0x1015d2668 */
    goto L_1015d266c;  /* 0x1015d2668 */
    /* 0x1015d2690: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c4) = 0x0;  /* 0x1015d26c0 */
    goto L_1015d2b14;  /* dispatch[0] */  /* 0x1015d26d0 */
    return 0x0;  /* 0x1015d26f0 */
L_1015d26f4:;
    *(uint64_t *)(frame + 0xa4) = 0x1;  /* 0x1015d2708 */
    /* 0x1015d2738: umull x16, w15, w12 */
    uint64_t v15_2770 = (0xff712267 & ~ 0x48ec94cc) | (0x1 & ~ 0xff712267) ^ (0xff712267 & ~ 0x393364f3) | (0x393364f3 & ~ 0xff712267) | ~ (0x393364f3 | ~ 0x48ec94cc);  /* 0x1015d2770 */
    /* 0x1015d2774: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x94) = ((v15_2770 >> 0x3e) < 0x6e361f33 ? 1 : 0);  /* 0x1015d2784 */
    if (((v15_2770 >> 0x3e) < 0x6e361f33 ) goto L_1015d26d4;  /* 0x1015d2794 */
    goto L_1015d272c;  /* 0x1015d2794 */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x1015d2798 */
    /* 0x1015d27b0: eon w12, w12, w13 */
    uint64_t v12_27d4 = (0x393364f3 & ~ 0x2e624c68) | (0x2e624c68 & ~ 0x393364f3) ^ (0x393364f3 & ~ 0xff712267) | (0xff712267 & ~ 0x393364f3) | ~ (0x7640066d | ~ 0xff712267);  /* 0x1015d27d4 */
    uint64_t v12_27fc = (0x102017000 & ~ v12_27d4) | (v12_27d4 & ~ 0x102017000) ^ (0x102017000 & ~ 0x102017000) | (0x102017000 & ~ 0x102017000) ^ 0x2e69cd2d;  /* 0x1015d27fc */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x1015d2810 */
    *(uint64_t *)(frame + 0x174) = (v12_27fc > 0x1e08595e ? 1 : 0);  /* 0x1015d2818 */
    if ((v12_27fc > 0x1e08595e ) goto L_1015d282c;  /* 0x1015d2828 */
    goto L_1015d2798;  /* 0x1015d2828 */
    *(uint64_t *)(frame + 0x164) = 0x0;  /* 0x1015d2834 */
    goto L_1015d2848;  /* dispatch[0] */  /* 0x1015d2844 */
    uint64_t v10_2890 = (0xacfdea5d | ~ 0x6b76014e) ^ 0x6a50c229 + 0x563b2c23 & ~ 0x35036d50 * (0x35036d50 & ~ (0xacfdea5d | ~ 0x6b76014e) ^ 0x6a50c229 + 0x563b2c23);  /* 0x1015d2890 */
    uint64_t v8_289c = (0xacfdea5d | ~ 0x6b76014e) ^ 0x6a50c229 + 0x563b2c23 | 0x35036d50 madd (0xacfdea5d | ~ 0x6b76014e) ^ 0x6a50c229 + 0x563b2c23 & 0x35036d50;  /* 0x1015d289c */
    *(uint64_t *)(frame + 0x134) = (v8_289c > 0xeb072dc0 ? 1 : 0);  /* 0x1015d28b0 */
    if ((v8_289c > 0xeb072dc0 ) goto L_1015d2998;  /* 0x1015d28c0 */
    goto L_1015d29c4;  /* 0x1015d28c0 */
    *(uint64_t *)(frame + 0x114) = dispatch_table_102034308[(v8_289c > 0xeb072dc0 ? 1 : 0)];  /* 0x1015d28c8 */
    goto *(dispatch_102034328[dispatch_table_102034308[(v8_289c > 0xeb072dc0 ? 1 : 0)]]);  /* table 102034328, 64 entries; first: 0x1015d28dc, 0x1015d2418, 0x1015d24b0, 0x1015d249c, 0x1015d28dc, 0x1015d24b0 ... */  /* 0x1015d28d8 */
    *(uint64_t *)(frame + 0xd4) = 0x1;  /* 0x1015d2928 */
    *(uint64_t *)(frame + 0xc4) = 0x1;  /* 0x1015d2984 */
    goto L_1015d2944;  /* dispatch[1] */  /* 0x1015d2994 */
    /* 0x1015d29a4: autda x16, x17 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(0x193d9d8)) + 0x30) */  /* 0x1015d29c0 */
    /* 0x1015d2a18: autda x16, x17 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(0x193d9d8)) + 0x30) */  /* 0x1015d2a34 */
    /* ldr w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x124) = 0x1;  /* 0x1015d2a44 */
    goto L_1015d28c4;  /* dispatch[1] */  /* 0x1015d2a54 */
    *(uint64_t *)(frame + 0x0) = x23;  /* 0x1015d2a6c */
    uint64_t v11_2a94 = (0x5c5fdfbf & ~ 0x44131f1a) & ~ dispatch_table_102034318[0x1] * (dispatch_table_102034318[0x1] & ~ (0x5c5fdfbf & ~ 0x44131f1a));  /* 0x1015d2a94 */
    uint64_t v8_2aa0 = (0x5c5fdfbf & ~ 0x44131f1a) | dispatch_table_102034318[0x1] madd (0x5c5fdfbf & ~ 0x44131f1a) & dispatch_table_102034318[0x1];  /* 0x1015d2aa0 */
    /* 0x1015d2ac4: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x0) = x23;  /* 0x1015d2af0 */
    *(uint64_t *)(frame + 0x1e4) = ((v8_2aa0 | 0xb331361) madd (v8_2aa0 & 0xb331361) >> 0x3e != 0x5c890271 ? 1 : 0);  /* 0x1015d2af4 */
    if (((v8_2aa0 | 0xb331361) madd (v8_2aa0 & 0xb331361) >> 0x3e != 0x5c890271 ) goto L_1015d264c;  /* 0x1015d2b04 */
    goto L_1015d2a58;  /* 0x1015d2b04 */
    uint64_t t_2b10 = sub_10160a100(*(uint64_t *)(a0), frame + 0x0, 0xff712267 & ~ 0x393364f3, 0x393364f3 & ~ 0xff712267, a4, a5);  /* 0x1015d2b10 */
    uint64_t v26_2b64 = ((0x4011a5e4 / 0x4e7a6dd) * 0x62bd3f32 | 0x193d9d8 madd (0x4011a5e4 / 0x4e7a6dd) * 0x62bd3f32 & 0x193d9d8 | 0xb3186632 > 0xbfd023a0 ? 1 : 0);  /* 0x1015d2b64 */
    uint64_t t_2b70 = sub_10160a100(*(uint64_t *)(a0), frame + 0x0, 0xff712267 & ~ 0x393364f3, 0x393364f3 & ~ 0xff712267, a4, a5);  /* 0x1015d2b70 */
    *(uint64_t *)(frame + 0x1b4) = v26_2b64;  /* 0x1015d2b74 */
    goto *(dispatch_102034298[v26_2b64]);  /* table 102034298, 13 entries; first: 0x1015d2628, 0x1015d2b08, 0x1015d2644, 0x1015d2594, 0x1015d2798, 0x1015d279c ... */  /* 0x1015d2b84 */
}

// ---- 0x1015d2b88..0x1015d2d24 (103 insns) ----
uint64_t sub_1015d2b88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_2c50;
    uint64_t t_2cd0;
    uint64_t v8_2cb8;
    uint64_t v9_2c18;
L_1015d2b88:;
    *(uint64_t *)(frame + 0x24) = 0x102034398;  /* 0x1015d2bbc */
    uint64_t v9_2c18 = ((0xe27b860 / 0xae87bed6) ^ 0x34100313 & ~ 0x8a4bd0ec - (0xe27b860 / 0xae87bed6) ^ 0xa4a90a4 & 0x8a4bd0ec & 0x53cd9d07 < 0x77220ca3 ? 1 : 0);  /* 0x1015d2c18 */
    *(uint64_t *)(frame + 0x20) = v9_2c18;  /* 0x1015d2c1c */
    *(uint64_t *)(frame + 0x14) = 0x1020343a8;  /* 0x1015d2c2c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d2c38 */
    *(uint64_t *)(frame + 0x0) = 0x1021;  /* 0x1015d2c40 */
    goto *(dispatch_102034398[v9_2c18]);  /* table 102034398, 64 entries; first: 0x1015d2c4c, 0x1015d2c78, 0x1015d2c78, 0x1015d2d0c, 0x1015d2e0c, 0x1015d2de0 ... */  /* 0x1015d2c48 */
    uint64_t t_2c50 = (uint64_t)__Znwm(0x40, a1, a2);  /* 0x1015d2c50 */
    /* 0x1015d2c54: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_2c50 + 0x10) = q0;  /* 0x1015d2c58 */
    *(uint64_t *)(t_2c50 + 0x18) = q0;  /* 0x1015d2c58 */
    *(uint64_t *)(t_2c50) = q0;  /* 0x1015d2c5c */
    *(uint64_t *)(t_2c50 + 0x30) = 0;  /* 0x1015d2c60 */
    *(uint64_t *)(t_2c50 + 0x38) = 0;  /* 0x1015d2c60 */
    *(uint64_t *)(t_2c50 + 0x20) = 0x3f800000;  /* 0x1015d2c68 */
    *(uint64_t *)(t_2c50 + 0x2e) = 0;  /* 0x1015d2c6c */
    *(uint64_t *)(t_2c50 + 0x28) = 0;  /* 0x1015d2c70 */
    *(uint64_t *)(a0) = t_2c50;  /* 0x1015d2c74 */
    uint64_t v8_2cb8 = (0xd74cad49 & ~ 0x22d8c858) | (0x22d8c858 & ~ 0xd74cad49) ^ 0x3629db12 | 0xfb98a4be & ~ (0xd74cad49 & ~ 0x22d8c858) | (0x22d8c858 & ~ 0xd74cad49) ^ 0xc9d624ed & ~ 0xfb98a4be;  /* 0x1015d2cb8 */
    uint64_t t_2cd0 = (uint64_t)__Znwm(0x40, a1, a2);  /* 0x1015d2cd0 */
    /* 0x1015d2cd4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_2cd0 + 0x10) = q0;  /* 0x1015d2cd8 */
    *(uint64_t *)(t_2cd0 + 0x18) = q0;  /* 0x1015d2cd8 */
    *(uint64_t *)(t_2cd0) = q0;  /* 0x1015d2cdc */
    *(uint64_t *)(t_2cd0 + 0x30) = 0;  /* 0x1015d2ce0 */
    *(uint64_t *)(t_2cd0 + 0x38) = 0;  /* 0x1015d2ce0 */
    *(uint64_t *)(t_2cd0 + 0x20) = 0x3f800000;  /* 0x1015d2ce8 */
    *(uint64_t *)(t_2cd0 + 0x2e) = 0;  /* 0x1015d2cec */
    *(uint64_t *)(t_2cd0 + 0x28) = 0;  /* 0x1015d2cf0 */
    *(uint64_t *)(a0) = t_2cd0;  /* 0x1015d2cf4 */
    *(uint64_t *)(frame + 0x10) = (v8_2cb8 > 0xdcd0dfb9 ? 1 : 0);  /* 0x1015d2cf8 */
    if ((v8_2cb8 > 0xdcd0dfb9 ) goto L_1015d2d0c;  /* 0x1015d2d08 */
    goto L_1015d2c78;  /* 0x1015d2d08 */
    return a0;  /* 0x1015d2d20 */
}

// ---- 0x1015d2d24..0x1015d2e9c (94 insns) ----
uint64_t sub_1015d2d24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_2de4;
    uint64_t t_2e48;
L_1015d2d24:;
    *(uint64_t *)(frame + 0x24) = 0x1020343b8;  /* 0x1015d2d58 */
    *(uint64_t *)(frame + 0x20) = ((0x97380d9511f249ad & ~ 0xbaa9b372 - 0x2e701b2abd4e448c) == 0xecd9b412 ? 1 : 0);  /* 0x1015d2db0 */
    *(uint64_t *)(frame + 0x14) = 0x1020343c8;  /* 0x1015d2dc0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d2dcc */
    *(uint64_t *)(frame + 0x0) = 0x1024;  /* 0x1015d2dd4 */
    if (((0x97380d9511f249ad & ~ 0xbaa9b372 - 0x2e701b2abd4e448c) == 0xecd9b412 ) goto L_1015d2de0;  /* 0x1015d2ddc */
    goto L_1015d2e0c;  /* 0x1015d2ddc */
    uint64_t t_2de4 = (uint64_t)__Znwm(0x40, a1, a2);  /* 0x1015d2de4 */
    /* 0x1015d2de8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_2de4 + 0x10) = q0;  /* 0x1015d2dec */
    *(uint64_t *)(t_2de4 + 0x18) = q0;  /* 0x1015d2dec */
    *(uint64_t *)(t_2de4) = q0;  /* 0x1015d2df0 */
    *(uint64_t *)(t_2de4 + 0x30) = 0;  /* 0x1015d2df4 */
    *(uint64_t *)(t_2de4 + 0x38) = 0;  /* 0x1015d2df4 */
    *(uint64_t *)(t_2de4 + 0x20) = 0x3f800000;  /* 0x1015d2dfc */
    *(uint64_t *)(t_2de4 + 0x2e) = 0;  /* 0x1015d2e00 */
    *(uint64_t *)(t_2de4 + 0x28) = 0;  /* 0x1015d2e04 */
    *(uint64_t *)(a0) = t_2de4;  /* 0x1015d2e08 */
    uint64_t t_2e48 = (uint64_t)__Znwm(0x40, a1, a2);  /* 0x1015d2e48 */
    /* 0x1015d2e4c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_2e48 + 0x10) = q0;  /* 0x1015d2e50 */
    *(uint64_t *)(t_2e48 + 0x18) = q0;  /* 0x1015d2e50 */
    *(uint64_t *)(t_2e48) = q0;  /* 0x1015d2e54 */
    *(uint64_t *)(t_2e48 + 0x30) = 0;  /* 0x1015d2e58 */
    *(uint64_t *)(t_2e48 + 0x38) = 0;  /* 0x1015d2e58 */
    *(uint64_t *)(t_2e48 + 0x20) = 0x3f800000;  /* 0x1015d2e60 */
    *(uint64_t *)(t_2e48 + 0x2e) = 0;  /* 0x1015d2e64 */
    *(uint64_t *)(t_2e48 + 0x28) = 0;  /* 0x1015d2e68 */
    *(uint64_t *)(a0) = t_2e48;  /* 0x1015d2e6c */
    *(uint64_t *)(frame + 0x10) = ((0x3b0f81e1ebfca0d | ~ 0x788b743) != 0xbe7dd275 ? 1 : 0);  /* 0x1015d2e70 */
    if (((0x3b0f81e1ebfca0d | ~ 0x788b743) != 0xbe7dd275 ) goto L_1015d2e84;  /* 0x1015d2e80 */
    goto L_1015d2e0c;  /* 0x1015d2e80 */
    return a0;  /* 0x1015d2e98 */
}

// ---- 0x1015d2e9c..0x1015d2fa0 (65 insns) ----
uint64_t sub_1015d2e9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_2f28;
    uint64_t t_2f88;
    uint64_t v8_2f6c;
L_1015d2e9c:;
    *(uint64_t *)(frame + 0x24) = 0x1020343d8;  /* 0x1015d2ed0 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1015d2ed8 */
    *(uint64_t *)(frame + 0x14) = 0x1020343e8;  /* 0x1015d2ee8 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d2ef4 */
    *(uint64_t *)(frame + 0x0) = 0x1027;  /* 0x1015d2efc */
    goto *(0x8008afbc015d2f2c);  /* unresolved indirect jump */  /* 0x1015d2f04 */
    return a0;  /* 0x1015d2f1c */
    uint64_t t_2f28 = sub_10160f3f8(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d2f28 */
    /* 0x1015d2f58: umull x8, w8, w9 */
    uint64_t v8_2f6c = (0xffffffffeee50813 & ~ 0x15ab6ec7) << 0x1 - 0xfffffffffb4e66d4 >> 0x3d & 0x37ef1303 | ~ (0xffffffffeee50813 & ~ 0x15ab6ec7) << 0x1 - 0xfffffffffb4e66d4 >> 0x3d | ~ 0x37ef1303;  /* 0x1015d2f6c */
    uint64_t t_2f88 = sub_10160f3f8(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d2f88 */
    *(uint64_t *)(frame + 0x70) = (v8_2f6c == 0x270faca7 ? 1 : 0);  /* 0x1015d2f8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x74)) + (v8_2f6c == 0x270faca7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015d2f9c */
}

// ---- 0x1015d2fa0..0x1015d32f4 (213 insns) ----
uint64_t sub_1015d2fa0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_3048;
    uint64_t t_3098;
L_1015d2fa0:;
    *(uint64_t *)(frame + 0x24) = 0x1020343f8;  /* 0x1015d2fc0 */
    /* 0x1015d2ff8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1015d3010 */
    *(uint64_t *)(frame + 0x14) = 0x102034408;  /* 0x1015d3020 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d302c */
    *(uint64_t *)(frame + 0x0) = 0x102a;  /* 0x1015d3034 */
    goto L_1015d304c;  /* dispatch[0] */  /* 0x1015d303c */
    uint64_t t_3048 = sub_10160f3f8(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d3048 */
    uint64_t t_3098 = sub_10160f3f8(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d3098 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1015d309c */
    goto L_1015d30b0;  /* dispatch[1] */  /* 0x1015d30ac */
    return a0;  /* 0x1015d30c0 */
    *(uint64_t *)(frame + 0x44) = 0x102034418;  /* 0x1015d30e0 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1015d3128 */
    *(uint64_t *)(frame + 0x34) = 0x102034428;  /* 0x1015d3138 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015d3144 */
    *(uint64_t *)(frame + 0x20) = 0x102d;  /* 0x1015d314c */
    goto L_1015d3164;  /* dispatch[0] */  /* 0x1015d3154 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d315c */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d3160 */
    /* 0x1015d3184: umull x10, w10, w11 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d31bc */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d31c0 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1015d31c4 */
    goto L_1015d31d8;  /* dispatch[0] */  /* 0x1015d31d4 */
    return a0;  /* 0x1015d31dc */
L_1015d31e0:;
    *(uint64_t *)(frame + 0x44) = 0x102034438;  /* 0x1015d31ec */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1015d324c */
    *(uint64_t *)(frame + 0x34) = 0x102034448;  /* 0x1015d325c */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015d3268 */
    *(uint64_t *)(frame + 0x20) = 0x1030;  /* 0x1015d3270 */
    goto L_1015d3288;  /* dispatch[0] */  /* 0x1015d3278 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d3280 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d3284 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d32d0 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d32d4 */
    *(uint64_t *)(frame + 0x30) = ((0xbfbdaefc & ~ 0x2fbd8ed0) | 0xf7f15c1f + 0x7c81b98a < 0xf49174fa ? 1 : 0);  /* 0x1015d32d8 */
    if (((0xbfbdaefc & ~ 0x2fbd8ed0) | 0xf7f15c1f + 0x7c81b98a < 0xf49174fa ) goto L_1015d32ec;  /* 0x1015d32e8 */
    goto L_1015d3288;  /* 0x1015d32e8 */
    return a0;  /* 0x1015d32f0 */
}

// ---- 0x1015d32f4..0x1015d345c (90 insns) ----
uint64_t sub_1015d32f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_33cc;
    uint64_t t_3428;
L_1015d32f4:;
    *(uint64_t *)(frame + 0x24) = 0x102034458;  /* 0x1015d3338 */
    /* 0x1015d3358: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1015d3390 */
    *(uint64_t *)(frame + 0x14) = 0x102034468;  /* 0x1015d33a0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d33ac */
    *(uint64_t *)(frame + 0x0) = 0x1033;  /* 0x1015d33b4 */
    goto L_1015d33d0;  /* dispatch[0] */  /* 0x1015d33bc */
    *(uint64_t *)(a1) = 0;  /* 0x1015d33c4 */
    uint64_t t_33cc = sub_10160f3f8(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d33cc */
    /* 0x1015d3404: umull x8, w8, w9 */
    *(uint64_t *)(a1) = 0;  /* 0x1015d3420 */
    uint64_t t_3428 = sub_10160f3f8(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d3428 */
    *(uint64_t *)(frame + 0x10) = ((0x6f4a7c9d & ~ 0x107719d16) | (0x107719d16 & ~ 0x6f4a7c9d) >> 0x3c < 0xf7a5f8a6 ? 1 : 0);  /* 0x1015d342c */
    if (((0x6f4a7c9d & ~ 0x107719d16) | (0x107719d16 & ~ 0x6f4a7c9d) >> 0x3c < 0xf7a5f8a6 ) goto L_1015d3440;  /* 0x1015d343c */
    goto L_1015d33d0;  /* 0x1015d343c */
    return a0;  /* 0x1015d3458 */
}

// ---- 0x1015d345c..0x1015d3988 (331 insns) ----
uint64_t sub_1015d345c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_351c;
    uint64_t t_3564;
    uint64_t v10_37a4;
    uint64_t v11_3818;
    uint64_t v14_38f4;
    uint64_t v9_34c4;
    uint64_t v9_3940;
L_1015d345c:;
    *(uint64_t *)(frame + 0x84) = 0x102034478;  /* 0x1015d347c */
    uint64_t v9_34c4 = (0xd217af0b & ~ 0xaa360592 - 0x14a3959a4) & ~ (0xd217af0b & ~ 0xaa360592 - 0x14a3959a4) ^ 0xf1b49c2d + 0x3efb6fc1 ^ 0x51479d81;  /* 0x1015d34c4 */
    *(uint64_t *)(frame + 0x80) = (v9_34c4 < 0xc8f8c8 ? 1 : 0);  /* 0x1015d34d8 */
    *(uint64_t *)(frame + 0x74) = 0x102034488;  /* 0x1015d34e8 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015d34f4 */
    *(uint64_t *)(frame + 0x60) = 0x1036;  /* 0x1015d34fc */
    if ((v9_34c4 < 0xc8f8c8 ) goto L_1015d3518;  /* 0x1015d3504 */
    goto L_1015d3530;  /* 0x1015d3504 */
    return a0;  /* 0x1015d3514 */
    uint64_t t_351c = sub_10160f61c(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d351c */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x38) = 0;  /* 0x1015d3524 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x28) = 0;  /* 0x1015d3528 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x2e) = 0;  /* 0x1015d352c */
    uint64_t t_3564 = sub_10160f61c(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d3564 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x38) = 0;  /* 0x1015d356c */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x28) = 0;  /* 0x1015d3570 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x2e) = 0;  /* 0x1015d3574 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x1015d3578 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + 0x0));  /* unresolved indirect jump */  /* 0x1015d3588 */
    *(uint64_t *)(frame + 0xa4) = 0x102034498;  /* 0x1015d3598 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x1015d35a0 */
    *(uint64_t *)(frame + 0x94) = 0x1020344a8;  /* 0x1015d35b0 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1015d35bc */
    *(uint64_t *)(frame + 0x80) = 0x1039;  /* 0x1015d35c4 */
    goto *(0x8008ae5f015d35dc);  /* unresolved indirect jump */  /* 0x1015d35cc */
    return 0x8008ae5f015d35dc;  /* 0x1015d35d8 */
L_1015d35dc:;
    /* 0x1015d35f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1015d3624 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + 0x1));  /* unresolved indirect jump */  /* 0x1015d3634 */
    *(uint64_t *)(frame + 0xa4) = 0x1020344b8;  /* 0x1015d3648 */
    *(uint64_t *)(frame + 0xa0) = ((0xc519e8e8 & ~ 0xc41948a8) madd 0x44781fc6 - 0x69818dc5 - 0xcbe93de6 > 0x5805a554 ? 1 : 0);  /* 0x1015d36a8 */
    *(uint64_t *)(frame + 0x94) = 0x1020344c8;  /* 0x1015d36b8 */
    *(uint64_t *)(frame + 0x84) = 0x1020344d8;  /* 0x1015d36c4 */
    *(uint64_t *)(frame + 0x74) = 0x1020344e8;  /* 0x1015d36d0 */
    *(uint64_t *)(frame + 0x64) = 0x1020344f8;  /* 0x1015d36dc */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015d36e8 */
    *(uint64_t *)(frame + 0x50) = 0x1041;  /* 0x1015d36f0 */
    *(uint64_t *)(frame + 0x44) = 0x102034508;  /* 0x1015d3704 */
    *(uint64_t *)(frame + 0x34) = 0x102034518;  /* 0x1015d3708 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015d370c */
    *(uint64_t *)(frame + 0x20) = 0x103c;  /* 0x1015d3714 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015d3720 */
    *(uint64_t *)(frame + 0x10) = 0x103f;  /* 0x1015d3728 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d372c */
    *(uint64_t *)(frame + 0x0) = 0x1042;  /* 0x1015d3734 */
    if (((0xc519e8e8 & ~ 0xc41948a8) madd 0x44781fc6 - 0x69818dc5 - 0xcbe93de6 > 0x5805a554 ) goto L_1015d3908;  /* 0x1015d373c */
    goto L_1015d3908;  /* 0x1015d373c */
    *(uint64_t *)(frame + 0x80) = 0x1042;  /* 0x1015d3744 */
    goto *(dispatch_1020344d8[0x1042]);  /* table 1020344d8, 64 entries; first: 0x1015d3838, 0x1015d3758, 0x1015d37cc, 0x1015d37cc, 0x1015d37cc, 0x1015d3838 ... */  /* 0x1015d3754 */
    uint64_t v10_37a4 = (0xd5fdf27d & ~ 0x14b45069) madd 0x81498205 + (0xd5fdf27d & ~ 0x14b45069) madd 0x81498205 ^ 0x7df6a0f3 - (0xd5fdf27d & ~ 0x14b45069) madd 0x81498205 & ~ 0x7df6a0f3;  /* 0x1015d37a4 */
    *(uint64_t *)(frame + 0x70) = (v10_37a4 == 0xbd20d01e ? 1 : 0);  /* 0x1015d37b8 */
    if ((v10_37a4 == 0xbd20d01e ) goto L_1015d37cc;  /* 0x1015d37c8 */
    goto L_1015d37cc;  /* 0x1015d37c8 */
    uint64_t v11_3818 = *(uint32_t *)((dispatch_table_1020344b8[((0xc519e8e8 & ~ 0xc41948a8) madd 0x44781fc6 - 0x69818dc5 - 0xcbe93de6 > 0x5805a554 ? 1 : 0)]) + 0x2c);  /* 0x1015d3818 */
    *(uint64_t *)(frame + 0x60) = ((0x837fce2fa15d7a4 & ~ 0x92435c88) | ~ 0x837fce2fa57dfac < 0x9ceffa6 ? 1 : 0);  /* 0x1015d3824 */
    if (((0x837fce2fa15d7a4 & ~ 0x92435c88) | ~ 0x837fce2fa57dfac < 0x9ceffa6 ) goto L_1015d3838;  /* 0x1015d3834 */
    goto L_1015d37cc;  /* 0x1015d3834 */
    /* 0x1015d3870: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x40) = ((0xb2b35cc3 & ~ 0x200048c2) | (0x200048c2 & ~ 0xb2b35cc3) >> 0x3e | 0xf81e8418 ^ 0xfc006b1a < 0x93ec4cde ? 1 : 0);  /* 0x1015d38a0 */
    *(uint64_t *)(frame + 0x30) = ((0x32c4d664 | ~ 0xffffffffe697917c + 0xffffffffe697917c) + 0x1 & 0x1e4d4b7a + 0xc242e0ba > 0xb2bb72b2 ? 1 : 0);  /* 0x1015d38ec */
    uint64_t v14_38f4 = dispatch_table_102034518[((0x32c4d664 | ~ 0xffffffffe697917c + 0xffffffffe697917c) + 0x1 & 0x1e4d4b7a + 0xc242e0ba > 0xb2bb72b2 ? 1 : 0)];  /* 0x1015d38f4 */
    goto *(v14_38f4);  /* unresolved indirect jump */  /* 0x1015d38fc */
    return (v11_3818 > 0x1 ? 1 : 0);  /* 0x1015d3904 */
L_1015d3908:;
    uint64_t v9_3940 = (0x102017000 | ~ (0xed0213e5 & ~ 0x1020a39d) | ~ 0xfd22b3fd) madd (0x102017000 & ~ (0xed0213e5 & ~ 0x1020a39d) | ~ 0xfd22b3fd);  /* 0x1015d3940 */
    *(uint64_t *)(frame + 0x140) = ((v9_3940 & 0x35285b35) + 0x92207708 > 0x61299ff0 ? 1 : 0);  /* 0x1015d3974 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x32c4d664 + 0x10)) + ((v9_3940 & 0x35285b35) + 0x92207708 > 0x61299ff0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015d3984 */
}

// ---- 0x1015d3988..0x1015d63b0 (2698 insns) ----
uint64_t sub_1015d3988(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe00];
    uint64_t t_44d4;
    uint64_t t_46d8;
    uint64_t t_48e4;
    uint64_t t_4ad4;
    uint64_t t_4e70;
    uint64_t t_5728;
    uint64_t t_5a14;
    uint64_t t_5a1c;
    uint64_t t_5a24;
    uint64_t t_5c84;
    uint64_t t_5c8c;
    uint64_t t_6238;
    uint64_t t_629c;
    uint64_t t_6340;
    uint64_t t_638c;
    uint64_t v10_425c;
    uint64_t v10_4278;
    uint64_t v10_42e0;
    uint64_t v10_4678;
    uint64_t v10_4680;
    uint64_t v10_53b4;
    uint64_t v10_54fc;
    uint64_t v10_5bc8;
    uint64_t v10_6038;
    uint64_t v10_62f8;
    uint64_t v11_5258;
    uint64_t v11_62e4;
    uint64_t v12_4eac;
    uint64_t v12_5070;
    uint64_t v12_5b20;
    uint64_t v12_62e8;
    uint64_t v13_4f18;
    uint64_t v14_59e4;
    uint64_t v14_5d3c;
    uint64_t v23_6290;
    uint64_t v8_45a4;
    uint64_t v8_4684;
    uint64_t v8_4758;
    uint64_t v8_47c0;
    uint64_t v8_4840;
    uint64_t v8_48c0;
    uint64_t v8_4a40;
    uint64_t v8_4c20;
    uint64_t v8_4d44;
    uint64_t v8_4d80;
    uint64_t v8_5448;
    uint64_t v8_54a4;
    uint64_t v8_5508;
    uint64_t v8_5628;
    uint64_t v8_56b8;
    uint64_t v8_5788;
    uint64_t v8_5808;
    uint64_t v8_5868;
    uint64_t v8_58b4;
    uint64_t v8_5ac0;
    uint64_t v8_617c;
    uint64_t v9_4434;
    uint64_t v9_4674;
    uint64_t v9_4c14;
    uint64_t v9_4d38;
    uint64_t v9_5318;
    uint64_t v9_543c;
    uint64_t v9_56a0;
    uint64_t v9_56ac;
    uint64_t v9_577c;
L_1015d3988:;
    *(uint64_t *)(frame + 0x9e4) = 0x102034528;  /* 0x1015d39bc */
    /* ldr w8, [x19 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x9e0) = (x0 == 0x2 ? 1 : 0);  /* 0x1015d39d0 */
    *(uint64_t *)(frame + 0x97c) = 0x102034538;  /* 0x1015d39e0 */
    *(uint64_t *)(frame + 0x96c) = 0x102034548;  /* 0x1015d39ec */
    *(uint64_t *)(frame + 0x95c) = 0x102034558;  /* 0x1015d39f8 */
    *(uint64_t *)(frame + 0x94c) = 0x102034568;  /* 0x1015d3a04 */
    *(uint64_t *)(frame + 0x93c) = 0x102034578;  /* 0x1015d3a10 */
    *(uint64_t *)(frame + 0x92c) = 0x102034588;  /* 0x1015d3a1c */
    *(uint64_t *)(frame + 0x91c) = 0x102034598;  /* 0x1015d3a28 */
    *(uint64_t *)(frame + 0x90c) = 0x1020345a8;  /* 0x1015d3a34 */
    *(uint64_t *)(frame + 0x8fc) = 0x10201ad10;  /* 0x1015d3a40 */
    *(uint64_t *)(frame + 0x8f8) = 0x10c1;  /* 0x1015d3a48 */
    *(uint64_t *)(frame + 0x8ec) = 0x1020345b8;  /* 0x1015d3a54 */
    *(uint64_t *)(frame + 0x8dc) = 0x10201ad10;  /* 0x1015d3a58 */
    *(uint64_t *)(frame + 0x8d8) = 0x1058;  /* 0x1015d3a60 */
    *(uint64_t *)(frame + 0x8cc) = 0x1020345c8;  /* 0x1015d3a74 */
    *(uint64_t *)(frame + 0x8bc) = 0x1020345d8;  /* 0x1015d3a78 */
    *(uint64_t *)(frame + 0x8ac) = 0x1020345e8;  /* 0x1015d3a8c */
    *(uint64_t *)(frame + 0x89c) = 0x1020345f8;  /* 0x1015d3a90 */
    *(uint64_t *)(frame + 0x88c) = 0x102034608;  /* 0x1015d3aa4 */
    *(uint64_t *)(frame + 0x87c) = 0x102034618;  /* 0x1015d3aa8 */
    *(uint64_t *)(frame + 0x86c) = 0x102034628;  /* 0x1015d3abc */
    *(uint64_t *)(frame + 0x85c) = 0x102034638;  /* 0x1015d3ac0 */
    *(uint64_t *)(frame + 0x84c) = 0x10201ad10;  /* 0x1015d3ac4 */
    *(uint64_t *)(frame + 0x848) = 0x105b;  /* 0x1015d3ad4 */
    *(uint64_t *)(frame + 0x83c) = 0x102034648;  /* 0x1015d3ad8 */
    *(uint64_t *)(frame + 0x82c) = 0x102034658;  /* 0x1015d3aec */
    *(uint64_t *)(frame + 0x81c) = 0x102034668;  /* 0x1015d3af0 */
    *(uint64_t *)(frame + 0x80c) = 0x10201ad10;  /* 0x1015d3af4 */
    *(uint64_t *)(frame + 0x808) = 0x1060;  /* 0x1015d3b04 */
    *(uint64_t *)(frame + 0x7fc) = 0x102034678;  /* 0x1015d3b08 */
    *(uint64_t *)(frame + 0x7ec) = 0x102034688;  /* 0x1015d3b1c */
    *(uint64_t *)(frame + 0x7dc) = 0x102034698;  /* 0x1015d3b20 */
    *(uint64_t *)(frame + 0x7cc) = 0x1020346a8;  /* 0x1015d3b34 */
    *(uint64_t *)(frame + 0x7bc) = 0x1020346b8;  /* 0x1015d3b38 */
    *(uint64_t *)(frame + 0x7ac) = 0x1020346c8;  /* 0x1015d3b4c */
    *(uint64_t *)(frame + 0x79c) = 0x1020346d8;  /* 0x1015d3b50 */
    *(uint64_t *)(frame + 0x78c) = 0x10201ad10;  /* 0x1015d3b54 */
    *(uint64_t *)(frame + 0x788) = 0x10a8;  /* 0x1015d3b64 */
    *(uint64_t *)(frame + 0x77c) = 0x1020346e8;  /* 0x1015d3b68 */
    *(uint64_t *)(frame + 0x76c) = 0x1020346f8;  /* 0x1015d3b7c */
    *(uint64_t *)(frame + 0x75c) = 0x102034708;  /* 0x1015d3b80 */
    *(uint64_t *)(frame + 0x74c) = 0x102034718;  /* 0x1015d3b94 */
    *(uint64_t *)(frame + 0x73c) = 0x102034728;  /* 0x1015d3b98 */
    *(uint64_t *)(frame + 0x72c) = 0x102034738;  /* 0x1015d3bac */
    *(uint64_t *)(frame + 0x71c) = 0x102034748;  /* 0x1015d3bb0 */
    *(uint64_t *)(frame + 0x70c) = 0x10201ad10;  /* 0x1015d3bb4 */
    *(uint64_t *)(frame + 0x708) = 0x10a2;  /* 0x1015d3bbc */
    *(uint64_t *)(frame + 0x6fc) = 0x10201ad10;  /* 0x1015d3bc0 */
    *(uint64_t *)(frame + 0x6f8) = 0x10a8;  /* 0x1015d3bc4 */
    *(uint64_t *)(frame + 0x6ec) = 0x10201ad10;  /* 0x1015d3bc8 */
    *(uint64_t *)(frame + 0x6e8) = 0x10a8;  /* 0x1015d3bcc */
    *(uint64_t *)(frame + 0x6dc) = 0x102034758;  /* 0x1015d3bd8 */
    *(uint64_t *)(frame + 0x6cc) = 0x102034768;  /* 0x1015d3be4 */
    *(uint64_t *)(frame + 0x6bc) = 0x102034778;  /* 0x1015d3bf0 */
    *(uint64_t *)(frame + 0x6ac) = 0x102034788;  /* 0x1015d3bfc */
    *(uint64_t *)(frame + 0x69c) = 0x102034798;  /* 0x1015d3c08 */
    *(uint64_t *)(frame + 0x68c) = 0x10201ad10;  /* 0x1015d3c0c */
    *(uint64_t *)(frame + 0x688) = 0x10a5;  /* 0x1015d3c14 */
    *(uint64_t *)(frame + 0x67c) = 0x1020347a8;  /* 0x1015d3c20 */
    *(uint64_t *)(frame + 0x66c) = 0x1020347b8;  /* 0x1015d3c2c */
    *(uint64_t *)(frame + 0x65c) = 0x1020347c8;  /* 0x1015d3c38 */
    *(uint64_t *)(frame + 0x64c) = 0x1020347d8;  /* 0x1015d3c44 */
    *(uint64_t *)(frame + 0x63c) = 0x1020347e8;  /* 0x1015d3c50 */
    *(uint64_t *)(frame + 0x62c) = 0x1020347f8;  /* 0x1015d3c5c */
    *(uint64_t *)(frame + 0x61c) = 0x10201ad10;  /* 0x1015d3c60 */
    *(uint64_t *)(frame + 0x618) = 0x1082;  /* 0x1015d3c68 */
    *(uint64_t *)(frame + 0x60c) = 0x102034808;  /* 0x1015d3c74 */
    *(uint64_t *)(frame + 0x5fc) = 0x102034818;  /* 0x1015d3c80 */
    *(uint64_t *)(frame + 0x5ec) = 0x102034828;  /* 0x1015d3c8c */
    *(uint64_t *)(frame + 0x5dc) = 0x102034838;  /* 0x1015d3c98 */
    *(uint64_t *)(frame + 0x5cc) = 0x10201ad10;  /* 0x1015d3c9c */
    *(uint64_t *)(frame + 0x5c8) = 0x109c;  /* 0x1015d3ca4 */
    *(uint64_t *)(frame + 0x5b8) = 0x10a5;  /* 0x1015d3ca8 */
    *(uint64_t *)(frame + 0x5ac) = 0x102034848;  /* 0x1015d3cb4 */
    *(uint64_t *)(frame + 0x59c) = 0x102034858;  /* 0x1015d3cc0 */
    *(uint64_t *)(frame + 0x58c) = 0x102034868;  /* 0x1015d3ccc */
    *(uint64_t *)(frame + 0x57c) = 0x102034878;  /* 0x1015d3cd8 */
    *(uint64_t *)(frame + 0x56c) = 0x102034888;  /* 0x1015d3ce4 */
    *(uint64_t *)(frame + 0x55c) = 0x102034898;  /* 0x1015d3cf0 */
    *(uint64_t *)(frame + 0x5bc) = 0x10201ad10;  /* 0x1015d3cfc */
    *(uint64_t *)(frame + 0x54c) = 0x1020348a8;  /* 0x1015d3d00 */
    *(uint64_t *)(frame + 0x53c) = 0x1020348b8;  /* 0x1015d3d0c */
    *(uint64_t *)(frame + 0x52c) = 0x10201ad10;  /* 0x1015d3d10 */
    *(uint64_t *)(frame + 0x528) = 0x109c;  /* 0x1015d3d14 */
    *(uint64_t *)(frame + 0x51c) = 0x1020348c8;  /* 0x1015d3d20 */
    *(uint64_t *)(frame + 0x50c) = 0x10201ad10;  /* 0x1015d3d24 */
    *(uint64_t *)(frame + 0x508) = 0x1093;  /* 0x1015d3d2c */
    *(uint64_t *)(frame + 0x4fc) = 0x1020348d8;  /* 0x1015d3d38 */
    *(uint64_t *)(frame + 0x4ec) = 0x1020348e8;  /* 0x1015d3d44 */
    *(uint64_t *)(frame + 0x4dc) = 0x1020348f8;  /* 0x1015d3d50 */
    *(uint64_t *)(frame + 0x4cc) = 0x102034908;  /* 0x1015d3d5c */
    *(uint64_t *)(frame + 0x4bc) = 0x102034918;  /* 0x1015d3d68 */
    *(uint64_t *)(frame + 0x4ac) = 0x10201ad10;  /* 0x1015d3d6c */
    *(uint64_t *)(frame + 0x4a8) = 0x109c;  /* 0x1015d3d70 */
    *(uint64_t *)(frame + 0x49c) = 0x102034928;  /* 0x1015d3d7c */
    *(uint64_t *)(frame + 0x48c) = 0x102034938;  /* 0x1015d3d88 */
    *(uint64_t *)(frame + 0x47c) = 0x10201ad10;  /* 0x1015d3d8c */
    *(uint64_t *)(frame + 0x478) = 0x109c;  /* 0x1015d3d90 */
    *(uint64_t *)(frame + 0x46c) = 0x102034948;  /* 0x1015d3da4 */
    *(uint64_t *)(frame + 0x45c) = 0x102034958;  /* 0x1015d3da8 */
    *(uint64_t *)(frame + 0x44c) = 0x102034968;  /* 0x1015d3dbc */
    *(uint64_t *)(frame + 0x43c) = 0x102034978;  /* 0x1015d3dc0 */
    *(uint64_t *)(frame + 0x42c) = 0x10201ad10;  /* 0x1015d3dc4 */
    *(uint64_t *)(frame + 0x428) = 0x10a2;  /* 0x1015d3dc8 */
    *(uint64_t *)(frame + 0x41c) = 0x102034988;  /* 0x1015d3dd4 */
    *(uint64_t *)(frame + 0x40c) = 0x102034998;  /* 0x1015d3de0 */
    *(uint64_t *)(frame + 0x3fc) = 0x1020349a8;  /* 0x1015d3dec */
    *(uint64_t *)(frame + 0x3ec) = 0x1020349b8;  /* 0x1015d3df8 */
    *(uint64_t *)(frame + 0x3dc) = 0x1020349c8;  /* 0x1015d3e04 */
    *(uint64_t *)(frame + 0x3cc) = 0x10201ad10;  /* 0x1015d3e08 */
    *(uint64_t *)(frame + 0x3c8) = 0x10a8;  /* 0x1015d3e0c */
    *(uint64_t *)(frame + 0x3bc) = 0x10201ad10;  /* 0x1015d3e10 */
    *(uint64_t *)(frame + 0x3b8) = 0x10c0;  /* 0x1015d3e18 */
    *(uint64_t *)(frame + 0x3ac) = 0x1020349d8;  /* 0x1015d3e24 */
    *(uint64_t *)(frame + 0x39c) = 0x1020349e8;  /* 0x1015d3e30 */
    *(uint64_t *)(frame + 0x38c) = 0x1020349f8;  /* 0x1015d3e3c */
    *(uint64_t *)(frame + 0x37c) = 0x102034a08;  /* 0x1015d3e48 */
    *(uint64_t *)(frame + 0x36c) = 0x102034a18;  /* 0x1015d3e54 */
    *(uint64_t *)(frame + 0x35c) = 0x102034a28;  /* 0x1015d3e60 */
    *(uint64_t *)(frame + 0x34c) = 0x102034a38;  /* 0x1015d3e6c */
    *(uint64_t *)(frame + 0x33c) = 0x10201ad10;  /* 0x1015d3e70 */
    *(uint64_t *)(frame + 0x338) = 0x10c0;  /* 0x1015d3e7c */
    *(uint64_t *)(frame + 0x32c) = 0x102034a48;  /* 0x1015d3e80 */
    *(uint64_t *)(frame + 0x31c) = 0x102034a58;  /* 0x1015d3e94 */
    *(uint64_t *)(frame + 0x30c) = 0x102034a68;  /* 0x1015d3e98 */
    *(uint64_t *)(frame + 0x2fc) = 0x10201ad10;  /* 0x1015d3e9c */
    *(uint64_t *)(frame + 0x2f8) = 0x10c0;  /* 0x1015d3ea0 */
    *(uint64_t *)(frame + 0x2ec) = 0x102034a78;  /* 0x1015d3eac */
    *(uint64_t *)(frame + 0x2dc) = 0x102034a88;  /* 0x1015d3eb8 */
    *(uint64_t *)(frame + 0x2cc) = 0x102034a98;  /* 0x1015d3ec4 */
    *(uint64_t *)(frame + 0x2bc) = 0x102034aa8;  /* 0x1015d3ed0 */
    *(uint64_t *)(frame + 0x2ac) = 0x102034ab8;  /* 0x1015d3edc */
    *(uint64_t *)(frame + 0x29c) = 0x102034ac8;  /* 0x1015d3ee8 */
    *(uint64_t *)(frame + 0x28c) = 0x102034ad8;  /* 0x1015d3ef4 */
    *(uint64_t *)(frame + 0x27c) = 0x102034ae8;  /* 0x1015d3f00 */
    *(uint64_t *)(frame + 0x26c) = 0x102034af8;  /* 0x1015d3f0c */
    *(uint64_t *)(frame + 0x25c) = 0x10201ad10;  /* 0x1015d3f10 */
    *(uint64_t *)(frame + 0x258) = 0x10c0;  /* 0x1015d3f14 */
    *(uint64_t *)(frame + 0x24c) = 0x10201ad10;  /* 0x1015d3f18 */
    *(uint64_t *)(frame + 0x248) = 0x10c1;  /* 0x1015d3f24 */
    *(uint64_t *)(frame + 0x23c) = 0x102034b08;  /* 0x1015d3f28 */
    *(uint64_t *)(frame + 0x22c) = 0x102034b18;  /* 0x1015d3f34 */
    *(uint64_t *)(frame + 0x21c) = 0x10201ad10;  /* 0x1015d3f38 */
    *(uint64_t *)(frame + 0x218) = 0x1048;  /* 0x1015d3f40 */
    *(uint64_t *)(frame + 0x20c) = 0x10201ad10;  /* 0x1015d3f44 */
    *(uint64_t *)(frame + 0x208) = 0x104b;  /* 0x1015d3f4c */
    *(uint64_t *)(frame + 0x1fc) = 0x10201ad10;  /* 0x1015d3f50 */
    *(uint64_t *)(frame + 0x1f8) = 0x104e;  /* 0x1015d3f58 */
    *(uint64_t *)(frame + 0x1ec) = 0x10201ad10;  /* 0x1015d3f5c */
    *(uint64_t *)(frame + 0x1e8) = 0x1053;  /* 0x1015d3f64 */
    *(uint64_t *)(frame + 0x1dc) = 0x10201ad10;  /* 0x1015d3f68 */
    *(uint64_t *)(frame + 0x1d8) = 0x1056;  /* 0x1015d3f70 */
    *(uint64_t *)(frame + 0x1cc) = 0x10201ad10;  /* 0x1015d3f74 */
    *(uint64_t *)(frame + 0x1c8) = 0x1059;  /* 0x1015d3f7c */
    *(uint64_t *)(frame + 0x1bc) = 0x10201ad10;  /* 0x1015d3f80 */
    *(uint64_t *)(frame + 0x1b8) = 0x105c;  /* 0x1015d3f88 */
    *(uint64_t *)(frame + 0x1ac) = 0x10201ad10;  /* 0x1015d3f8c */
    *(uint64_t *)(frame + 0x1a8) = 0x1061;  /* 0x1015d3f94 */
    *(uint64_t *)(frame + 0x19c) = 0x10201ad10;  /* 0x1015d3f98 */
    *(uint64_t *)(frame + 0x198) = 0x1065;  /* 0x1015d3fa0 */
    *(uint64_t *)(frame + 0x18c) = 0x10201ad10;  /* 0x1015d3fa4 */
    *(uint64_t *)(frame + 0x188) = 0x1069;  /* 0x1015d3fac */
    *(uint64_t *)(frame + 0x17c) = 0x10201ad10;  /* 0x1015d3fb0 */
    *(uint64_t *)(frame + 0x178) = 0x106d;  /* 0x1015d3fb8 */
    *(uint64_t *)(frame + 0x16c) = 0x10201ad10;  /* 0x1015d3fbc */
    *(uint64_t *)(frame + 0x168) = 0x1070;  /* 0x1015d3fc4 */
    *(uint64_t *)(frame + 0x15c) = 0x10201ad10;  /* 0x1015d3fc8 */
    *(uint64_t *)(frame + 0x158) = 0x1075;  /* 0x1015d3fd0 */
    *(uint64_t *)(frame + 0x14c) = 0x10201ad10;  /* 0x1015d3fd4 */
    *(uint64_t *)(frame + 0x148) = 0x1078;  /* 0x1015d3fdc */
    *(uint64_t *)(frame + 0x13c) = 0x10201ad10;  /* 0x1015d3fe0 */
    *(uint64_t *)(frame + 0x138) = 0x107d;  /* 0x1015d3fe8 */
    *(uint64_t *)(frame + 0x12c) = 0x10201ad10;  /* 0x1015d3fec */
    *(uint64_t *)(frame + 0x128) = 0x1080;  /* 0x1015d3ff4 */
    *(uint64_t *)(frame + 0x11c) = 0x10201ad10;  /* 0x1015d3ff8 */
    *(uint64_t *)(frame + 0x118) = 0x1089;  /* 0x1015d4000 */
    *(uint64_t *)(frame + 0x10c) = 0x10201ad10;  /* 0x1015d4004 */
    *(uint64_t *)(frame + 0x108) = 0x108c;  /* 0x1015d400c */
    *(uint64_t *)(frame + 0xfc) = 0x10201ad10;  /* 0x1015d4010 */
    *(uint64_t *)(frame + 0xf8) = 0x108f;  /* 0x1015d4018 */
    *(uint64_t *)(frame + 0xec) = 0x10201ad10;  /* 0x1015d401c */
    *(uint64_t *)(frame + 0xe8) = 0x1097;  /* 0x1015d4024 */
    *(uint64_t *)(frame + 0xdc) = 0x10201ad10;  /* 0x1015d4028 */
    *(uint64_t *)(frame + 0xd8) = 0x109a;  /* 0x1015d4030 */
    *(uint64_t *)(frame + 0xcc) = 0x10201ad10;  /* 0x1015d4034 */
    *(uint64_t *)(frame + 0xc8) = 0x109d;  /* 0x1015d403c */
    *(uint64_t *)(frame + 0xbc) = 0x10201ad10;  /* 0x1015d4040 */
    *(uint64_t *)(frame + 0xb8) = 0x10a0;  /* 0x1015d4048 */
    *(uint64_t *)(frame + 0xac) = 0x10201ad10;  /* 0x1015d404c */
    *(uint64_t *)(frame + 0xa8) = 0x10a3;  /* 0x1015d4054 */
    *(uint64_t *)(frame + 0x9c) = 0x10201ad10;  /* 0x1015d4058 */
    *(uint64_t *)(frame + 0x98) = 0x10a6;  /* 0x1015d4060 */
    *(uint64_t *)(frame + 0x8c) = 0x10201ad10;  /* 0x1015d4064 */
    *(uint64_t *)(frame + 0x88) = 0x10ab;  /* 0x1015d406c */
    *(uint64_t *)(frame + 0x7c) = 0x10201ad10;  /* 0x1015d4070 */
    *(uint64_t *)(frame + 0x78) = 0x10af;  /* 0x1015d4078 */
    *(uint64_t *)(frame + 0x6c) = 0x10201ad10;  /* 0x1015d407c */
    *(uint64_t *)(frame + 0x68) = 0x10b3;  /* 0x1015d4084 */
    *(uint64_t *)(frame + 0x5c) = 0x10201ad10;  /* 0x1015d4088 */
    *(uint64_t *)(frame + 0x58) = 0x10b7;  /* 0x1015d4090 */
    *(uint64_t *)(frame + 0x4c) = 0x10201ad10;  /* 0x1015d4094 */
    *(uint64_t *)(frame + 0x48) = 0x10ba;  /* 0x1015d409c */
    *(uint64_t *)(frame + 0x3c) = 0x10201ad10;  /* 0x1015d40a0 */
    *(uint64_t *)(frame + 0x38) = 0x10bd;  /* 0x1015d40a8 */
    *(uint64_t *)(frame + 0x2c) = 0x10201ad10;  /* 0x1015d40ac */
    *(uint64_t *)(frame + 0x28) = 0x10c2;  /* 0x1015d40b8 */
    if ((x0 == 0x2 ) goto L_1015d5c90;  /* 0x1015d40c0 */
    goto L_1015d40c4;  /* 0x1015d40c0 */
    /* 0x1015d40c4: fmov d8, d0 */
    /* 0x1015d4100: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x978) = ((0x5a3cdb57 | ~ 0xa5ba2830 + 0xa5ba2830) + 0x1 >> 0x3f * 0x2e0f5de6 < 0xe72c0941 ? 1 : 0);  /* 0x1015d4124 */
    if (((0x5a3cdb57 | ~ 0xa5ba2830 + 0xa5ba2830) + 0x1 >> 0x3f * 0x2e0f5de6 < 0xe72c0941 ) goto L_1015d4138;  /* 0x1015d4134 */
    goto L_1015d4138;  /* 0x1015d4134 */
    /* ldrb w9, [x19 + 0x35] (untracked base) */
    /* ldr d0, [x19 + 0x38] (untracked base) */
    /* 0x1015d419c: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x968) = 0x0;  /* 0x1015d41a4 */
    goto L_1015d41b8;  /* dispatch[0] */  /* 0x1015d41b4 */
    *(uint64_t *)(frame + 0x958) = 0;  /* 0x1015d41b8 */
    goto L_1015d41cc;  /* dispatch[0] */  /* 0x1015d41c8 */
    *(uint64_t *)(frame + 0x948) = x0;  /* 0x1015d41d0 */
    goto *(0x8008535a015d41e8);  /* unresolved indirect jump */  /* 0x1015d41e0 */
    /* [x19 + 0x34] = 0; (untracked base) */  /* 0x1015d41e4 */
    /* 0x1015d421c: umull x10, w10, w11 */
    /* [x19 + 0x34] = 0; (untracked base) */  /* 0x1015d4234 */
    *(uint64_t *)(frame + 0x938) = ((0xf356b1d3 / 0xb437465c) + 0xb6c60000 & 0xcfbe0000 >> x0 > 0x1af50000 ? 1 : 0);  /* 0x1015d4238 */
    if (((0xf356b1d3 / 0xb437465c) + 0xb6c60000 & 0xcfbe0000 >> x0 > 0x1af50000 ) goto L_1015d41e8;  /* 0x1015d4248 */
    goto L_1015d424c;  /* 0x1015d4248 */
    /* 0x1015d424c: fmov x10, d8 */
    uint64_t v10_425c = ((dispatch_table_102034578[((0xf356b1d3 / 0xb437465c) + 0xb6c60000 & 0xcfbe0000 >> x0 > 0x1af50000 ? 1 : 0)]) & x0 > x0 ? 1 : 0);  /* 0x1015d425c */
    *(uint64_t *)(frame + 0x928) = v10_425c;  /* 0x1015d4260 */
    goto *(dispatch_102034588[v10_425c]);  /* table 102034588, 64 entries; first: 0x1015d4274, 0x1015d445c, 0x1015d634c, 0x1015d633c, 0x1015d5c90, 0x1015d633c ... */  /* 0x1015d4270 */
    /* 0x1015d4274: fcmp d0, d8 */
    uint64_t v10_4278 = ((dispatch_table_102034578[((0xf356b1d3 / 0xb437465c) + 0xb6c60000 & 0xcfbe0000 >> x0 > 0x1af50000 ? 1 : 0)]) & x0 <= x0 ? 0 : x0);  /* 0x1015d4278 */
    *(uint64_t *)(frame + 0x8e8) = v10_4278;  /* 0x1015d427c */
    goto *(dispatch_1020345b8[v10_4278]);  /* table 1020345b8, 64 entries; first: 0x1015d4290, 0x1015d44d0, 0x1015d42ec, 0x1015d42ec, 0x1015d42ec, 0x1015d4348 ... */  /* 0x1015d428c */
    /* 0x1015d42c0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x8c8) = ((0xd4dd06a & ~ 0xbf634c4b) | (0xbf634c4b & ~ 0xd4dd06a) + 0xf4d50000 >> x0 > 0x7a030000 ? 1 : 0);  /* 0x1015d42d8 */
    uint64_t v10_42e0 = dispatch_table_1020345c8[((0xd4dd06a & ~ 0xbf634c4b) | (0xbf634c4b & ~ 0xd4dd06a) + 0xf4d50000 >> x0 > 0x7a030000 ? 1 : 0)];  /* 0x1015d42e0 */
    goto *(v10_42e0);  /* unresolved indirect jump */  /* 0x1015d42e8 */
    /* 0x1015d4324: fsub d1, d8, d0 */
    /* 0x1015d4328: fmov d2, #1.00000000 */
    /* 0x1015d432c: fcmp d1, d2 */
    *(uint64_t *)(frame + 0x8b8) = 0x1;  /* 0x1015d4334 */
    goto L_1015d4348;  /* dispatch[1] */  /* 0x1015d4344 */
    *(uint64_t *)(frame + 0x8a8) = x0;  /* 0x1015d4348 */
    goto *(dispatch_1020345e8[x0]);  /* table 1020345e8, 64 entries; first: 0x1015d6324, 0x1015d435c, 0x1015d43cc, 0x1015d43d0, 0x1015d43d0, 0x1015d4440 ... */  /* 0x1015d4358 */
    *(uint64_t *)(frame + 0x898) = ((0xe6889bae18eb0000 & ~ 0xb2b40000) < 0x72090000 ? 1 : 0);  /* 0x1015d43b8 */
    if (((0xe6889bae18eb0000 & ~ 0xb2b40000) < 0x72090000 ) goto L_1015d43d0;  /* 0x1015d43c8 */
    goto L_1015d43cc;  /* 0x1015d43c8 */
    /* [x19 + 0x30] = 0; (untracked base) */  /* 0x1015d43cc */
    /* 0x1015d4410: umull x9, w9, w10 */
    /* [x19 + 0x30] = 0; (untracked base) */  /* 0x1015d4428 */
    *(uint64_t *)(frame + 0x888) = ((0xbe5b968e & ~ 0xf5ed2644 - 0xbe5b968e + 0x4bb6b0ca) | 0x29700000 * 0xad630000 >> x0 != 0x6b230000 ? 1 : 0);  /* 0x1015d442c */
    uint64_t v9_4434 = dispatch_table_102034608[((0xbe5b968e & ~ 0xf5ed2644 - 0xbe5b968e + 0x4bb6b0ca) | 0x29700000 * 0xad630000 >> x0 != 0x6b230000 ? 1 : 0)];  /* 0x1015d4434 */
    goto *(v9_4434);  /* unresolved indirect jump */  /* 0x1015d443c */
    *(uint64_t *)(frame + 0x878) = (x0 == x0 ? 1 : 0);  /* 0x1015d4448 */
    if ((x0 == x0 ) goto L_1015d6324;  /* 0x1015d4458 */
    goto L_1015d44dc;  /* 0x1015d4458 */
    *(uint64_t *)(frame + 0x918) = 0x0;  /* 0x1015d44bc */
    goto L_1015d634c;  /* dispatch[0] */  /* 0x1015d44cc */
    uint64_t t_44d4 = sub_10160f61c(x19, a1, a2, a3, a4, a5);  /* 0x1015d44d4 */
    /* [x19 + 0x30] = 0; (untracked base) */  /* 0x1015d44d8 */
    *(uint64_t *)(frame + 0x868) = 0x1;  /* 0x1015d4534 */
    goto L_1015d62bc;  /* dispatch[1] */  /* 0x1015d4544 */
    uint64_t v8_45a4 = (0xdd923caf / 0xe84c2a17) ^ 0x4ab30000 | 0xc350000 madd (0xdd923caf / 0xe84c2a17) ^ 0x4ab30000 & 0xc350000 + 0xc9310000 - (0xdd923caf / 0xe84c2a17) ^ 0x4ab30000 | 0xc350000 madd (0xdd923caf / 0xe84c2a17) ^ 0x4ab30000 & 0xc350000 & 0xc9310000;  /* 0x1015d45a4 */
    *(uint64_t *)(frame + 0x3a8) = (v8_45a4 == 0xe0dd0000 ? 1 : 0);  /* 0x1015d45b8 */
    if ((v8_45a4 == 0xe0dd0000 ) goto L_1015d6228;  /* 0x1015d45c8 */
    goto L_1015d6240;  /* 0x1015d45c8 */
L_1015d45cc:;
    *(uint64_t *)(frame + 0x7e8) = ((0x10020000 | ~ 0x21380000) > 0x97400000 ? 1 : 0);  /* 0x1015d4630 */
    if (((0x10020000 | ~ 0x21380000) > 0x97400000 ) goto L_1015d4644;  /* 0x1015d4640 */
    goto L_1015d4644;  /* 0x1015d4640 */
    /* ldr w9, [x16 + 0x9a8] (untracked base) */
    uint64_t v9_4674 = 0x102034af8 & ~ (x0 - 0xbd87c8a3) - 0x3d7f0000 + t_44d4 | 0x102034a68 madd (x0 - 0xbd87c8a3) - 0x3d7f0000 + t_44d4 & 0x102034a68;  /* 0x1015d4674 */
    uint64_t v10_4678 = (x0 - 0xbd87c8a3) - 0x3d7f0000 + t_44d4 | 0x102034a68 madd (x0 - 0xbd87c8a3) - 0x3d7f0000 + t_44d4 & 0x102034a68 & ~ 0x102034af8;  /* 0x1015d4678 */
    uint64_t v10_4680 = (x0 - 0xbd87c8a3) - 0x3d7f0000 + t_44d4 | 0x102034a68 madd (x0 - 0xbd87c8a3) - 0x3d7f0000 + t_44d4 & 0x102034a68 & 0x102034af8;  /* 0x1015d4680 */
    uint64_t v8_4684 = (x0 - 0xbd87c8a3) - 0x3d7f0000 + t_44d4 | 0x102034a68 madd (x0 - 0xbd87c8a3) - 0x3d7f0000 + t_44d4 & 0x102034a68 | 0x102034af8;  /* 0x1015d4684 */
    *(uint64_t *)(frame + 0x7d8) = ((v8_4684 madd v10_4680) == a1 ? 1 : 0);  /* 0x1015d4698 */
    if (((v8_4684 madd v10_4680) == a1 ) goto L_1015d4644;  /* 0x1015d46a8 */
    goto L_1015d46ac;  /* 0x1015d46a8 */
    *(uint64_t *)(frame + 0x7c8) = ((*(uint64_t *)(0x561c0000)) == x0 ? 1 : 0);  /* 0x1015d46b4 */
    if (((*(uint64_t *)(0x561c0000)) == x0 ) goto L_1015d5824;  /* 0x1015d46c4 */
    goto L_1015d46c8;  /* 0x1015d46c4 */
    *(uint64_t *)(frame + 0x24) = w24;  /* 0x1015d46c8 */
    uint64_t t_46d8 = sub_10160fef8(fp - x0, 0x561c0000, 0x561c0000, a3, a4, a5);  /* 0x1015d46d8 */
    *(uint64_t *)(frame + 0x7b8) = 0x0;  /* 0x1015d46f4 */
    goto L_1015d470c;  /* dispatch[0] */  /* 0x1015d4708 */
    uint64_t v8_4758 = ((0xb0a43aaf / 0x55875b54) | 0xa290000 + 0x36db0000 - (0x36db0000 & (0xb0a43aaf / 0x55875b54) | 0xa290000) + 0x89a0000 > 0x92840000 ? 1 : 0);  /* 0x1015d4758 */
    *(uint64_t *)(frame + 0x7a8) = v8_4758;  /* 0x1015d475c */
    goto *(dispatch_1020346c8[v8_4758]);  /* table 1020346c8, 64 entries; first: 0x1015d47dc, 0x1015d4774, 0x1015d5824, 0x1015d47f8, 0x1015d4898, 0x1015d48d8 ... */  /* 0x1015d4770 */
    uint64_t v8_47c0 = ((0xb0a43aaf / 0x55875b54) | 0xa290000 + 0x36db0000 - (0x36db0000 & (0xb0a43aaf / 0x55875b54) | 0xa290000) + 0x89a0000 > 0x92840000 ? 1 : 0);  /* 0x1015d47c0 */
    *(uint64_t *)(frame + 0x7a8) = v8_47c0;  /* 0x1015d47c4 */
    goto *(dispatch_1020346c8[v8_47c0]);  /* table 1020346c8, 64 entries; first: 0x1015d47dc, 0x1015d4774, 0x1015d5824, 0x1015d47f8, 0x1015d4898, 0x1015d48d8 ... */  /* 0x1015d47d8 */
    *(uint64_t *)(frame + 0x798) = 0x561c0000 & x0;  /* 0x1015d47e0 */
    goto *(dispatch_1020346d8[0x561c0000 & x0]);  /* table 1020346d8, 64 entries; first: 0x1015d5824, 0x1015d47f8, 0x1015d4898, 0x1015d48d8, 0x1015d48d8, 0x1015d48dc ... */  /* 0x1015d47f4 */
    uint64_t v8_4840 = (0x15242237 / 0x94cdb32c) | 0xa5f90000 madd (0x15242237 / 0x94cdb32c) & 0xa5f90000 & ~ 0x89380000 - (0x89380000 & ~ (0x15242237 / 0x94cdb32c) | 0xa5f90000 madd (0x15242237 / 0x94cdb32c) & 0xa5f90000);  /* 0x1015d4840 */
    *(uint64_t *)(frame + 0x778) = ((v8_4840 - 0xca590000) > 0xd4b70000 ? 1 : 0);  /* 0x1015d4860 */
    if (((v8_4840 - 0xca590000) > 0xd4b70000 ) goto L_1015d48d8;  /* 0x1015d4894 */
    goto L_1015d4898;  /* 0x1015d4894 */
L_1015d4898:;
    /* 0x1015d48a4: umull x9, w8, w14 */
    uint64_t v8_48c0 = ((0xcce20000 | ~ (*(uint32_t *)(frame + 0x14)) | ~ (0x44da2065 >> x0) + (0x44da2065 >> x0 - 0x8361a32f)) != 0x19ac0000 ? 1 : 0);  /* 0x1015d48c0 */
    *(uint64_t *)(frame + 0x768) = v8_48c0;  /* 0x1015d48c4 */
    goto *(dispatch_1020346f8[v8_48c0]);  /* table 1020346f8, 64 entries; first: 0x1015d48d8, 0x1015d48dc, 0x1015d4970, 0x1015d49e0, 0x1015d4a60, 0x1015d4a54 ... */  /* 0x1015d48d4 */
    goto L_1015d4898;  /* 0x1015d48d8 */
L_1015d48dc:;
    uint64_t t_48e4 = sub_1016108e8(x19, 0x561c0000, 0x561c0000, a3, a4, a5);  /* 0x1015d48e4 */
    *(uint64_t *)(frame + 0x18) = (*(uint32_t *)(frame + 0x18)) + x0;  /* 0x1015d4950 */
    *(uint64_t *)(frame + 0x758) = (t_48e4 == x0 ? 1 : 0);  /* 0x1015d495c */
    if ((t_48e4 == x0 ) goto L_1015d49e0;  /* 0x1015d496c */
    goto L_1015d4970;  /* 0x1015d496c */
    *(uint64_t *)(frame + 0x6d8) = ((0x1a97f0aade54ffda | ~ 0x82e40000) & ~ 0xa00000 >= 0x12ed0000 ? 1 : 0);  /* 0x1015d49c8 */
    if (((0x1a97f0aade54ffda | ~ 0x82e40000) & ~ 0xa00000 >= 0x12ed0000 ) goto L_1015d4bdc;  /* 0x1015d49dc */
    goto L_1015d4bcc;  /* 0x1015d49dc */
    /* 0x1015d4a20: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x748) = ((0x9dde130f & ~ 0x4c08e10a) | ~ 0xdddef30f ^ 0x931a0000 + 0x52df0000 >> x0 > 0xfe820000 ? 1 : 0);  /* 0x1015d4a38 */
    uint64_t v8_4a40 = dispatch_table_102034718[((0x9dde130f & ~ 0x4c08e10a) | ~ 0xdddef30f ^ 0x931a0000 + 0x52df0000 >> x0 > 0xfe820000 ? 1 : 0)];  /* 0x1015d4a40 */
    goto *(v8_4a40);  /* unresolved indirect jump */  /* 0x1015d4a50 */
    *(uint64_t *)(frame + 0x984) = *(uint32_t *)(0x561c0000 + 0x8);  /* 0x1015d4a58 */
    *(uint64_t *)(frame + 0x98c) = 0;  /* 0x1015d4a58 */
    *(uint64_t *)(frame + 0x98c) = 0;  /* 0x1015d4a5c */
    *(uint64_t *)(frame + 0x984) = *(uint32_t *)(0x561c0000 + 0x8);  /* 0x1015d4aa8 */
    *(uint64_t *)(frame + 0x98c) = 0;  /* 0x1015d4aa8 */
    *(uint64_t *)(frame + 0x98c) = 0;  /* 0x1015d4aac */
    *(uint64_t *)(frame + 0x738) = ((0x182917000 & ~ (0x80900000 & ~ 0x102017000)) & 0x522d0000 > 0x13d60000 ? 1 : 0);  /* 0x1015d4ab0 */
    if (((0x182917000 & ~ (0x80900000 & ~ 0x102017000)) & 0x522d0000 > 0x13d60000 ) goto L_1015d4a60;  /* 0x1015d4ac0 */
    goto L_1015d4ac4;  /* 0x1015d4ac0 */
    uint64_t t_4ad4 = sub_1016119fc(fp - x0, 0x561c0000, 0x561c0000, fp - x0, 0x341d0000, 0xecb50000);  /* 0x1015d4ad4 */
    /* 0x1015d4afc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x728) = ((0x87c4e6cdd82a5558 >> x0) - 0x74b20000 - 0xde2e0000 + 0x74b20000 > 0x54aa0000 ? 1 : 0);  /* 0x1015d4b30 */
    *(uint64_t *)(frame + 0x718) = ((0x3a980000 | ~ 0xdb265658ecbf0000 + 0xdb265658ecbf0000) == 0x81cb0000 ? 1 : 0);  /* 0x1015d4bb4 */
    if (((0x3a980000 | ~ 0xdb265658ecbf0000 + 0xdb265658ecbf0000) == 0x81cb0000 ) goto L_1015d4b38;  /* 0x1015d4bc8 */
    goto L_1015d5824;  /* 0x1015d4bc8 */
    *(uint64_t *)(frame + 0x984) = *(uint64_t *)(t_4ad4 + 0x18);  /* 0x1015d4bd0 */
    *(uint64_t *)(frame + 0x98c) = *(uint32_t *)(t_4ad4 + 0x20);  /* 0x1015d4bd8 */
    uint64_t v9_4c14 = (*(uint32_t *)(w24 + 0x9f4)) | 0x61e57a2 & ~ (*(uint32_t *)(w24 + 0x9f4)) & ~ 0x61e57a2 & 0xd96c0000 & ~ 0xa7090000 * (0xa7090000 & ~ (*(uint32_t *)(w24 + 0x9f4)) | 0x61e57a2 & ~ (*(uint32_t *)(w24 + 0x9f4)) & ~ 0x61e57a2 & 0xd96c0000);  /* 0x1015d4c14 */
    uint64_t v8_4c20 = (*(uint32_t *)(w24 + 0x9f4)) | 0x61e57a2 & ~ (*(uint32_t *)(w24 + 0x9f4)) & ~ 0x61e57a2 & 0xd96c0000 | 0xa7090000 madd (*(uint32_t *)(w24 + 0x9f4)) | 0x61e57a2 & ~ (*(uint32_t *)(w24 + 0x9f4)) & ~ 0x61e57a2 & 0xd96c0000 & 0xa7090000;  /* 0x1015d4c20 */
    *(uint64_t *)(frame + 0x98c) = *(uint32_t *)(t_4ad4 + 0x20);  /* 0x1015d4c44 */
    *(uint64_t *)(frame + 0x984) = *(uint64_t *)(t_4ad4 + 0x18);  /* 0x1015d4c4c */
    *(uint64_t *)(frame + 0x6c8) = ((v8_4c20 - 0x6fa00000) != 0x3d30000 ? 1 : 0);  /* 0x1015d4c54 */
    if (((v8_4c20 - 0x6fa00000) != 0x3d30000 ) goto L_1015d4c68;  /* 0x1015d4c64 */
    goto L_1015d4bcc;  /* 0x1015d4c64 */
    *(uint64_t *)(frame + 0x6b8) = ((*(uint32_t *)(0x561c0000 + 0x8)) == (*(uint64_t *)(t_4ad4 + 0x18)) ? 1 : 0);  /* 0x1015d4c70 */
    if (((*(uint32_t *)(0x561c0000 + 0x8)) == (*(uint64_t *)(t_4ad4 + 0x18)) ) goto L_1015d4ce8;  /* 0x1015d4c80 */
    goto L_1015d4c84;  /* 0x1015d4c80 */
    *(uint64_t *)(frame + 0x984) = *(uint32_t *)(0x561c0000 + 0x8);  /* 0x1015d4ca0 */
    /* 0x1015d4cb0: ccmp w8, w1, #4, ne */
    *(uint64_t *)(frame + 0x678) = ((*(uint32_t *)(0x561c0000 + 0x8)) < (x0 + 0x561c0000) ? 1 : 0);  /* 0x1015d4cc0 */
    if (((*(uint32_t *)(0x561c0000 + 0x8)) < (x0 + 0x561c0000) ) goto L_1015d4e78;  /* 0x1015d4cd0 */
    goto L_1015d4cd4;  /* 0x1015d4cd0 */
    *(uint64_t *)(frame + 0x8) = (*(uint32_t *)(frame + 0x8)) + x0;  /* 0x1015d4cdc */
    *(uint64_t *)(frame + 0x98d) = 0;  /* 0x1015d4ce0 */
    goto L_1015d5638;  /* 0x1015d4ce4 */
L_1015d4ce8:;
    uint64_t v9_4d38 = (0x2201fad5 & ~ 0x6fd60000) << x0 - 0x4dd7fad5 | ~ 0x2b550000 * (0x2201fad5 & ~ 0x6fd60000) << x0 - 0x4dd7fad5 & ~ 0x2b550000;  /* 0x1015d4d38 */
    uint64_t v8_4d44 = (0x2201fad5 & ~ 0x6fd60000) << x0 - 0x4dd7fad5 | 0x2b550000 madd (0x2201fad5 & ~ 0x6fd60000) << x0 - 0x4dd7fad5 & 0x2b550000;  /* 0x1015d4d44 */
    uint64_t v8_4d80 = ((0x3ab50000 & ~ v8_4d44) | (v8_4d44 & ~ 0x3ab50000) ^ (0x3ab50000 & ~ 0x75d20000) | (0x75d20000 & ~ 0x3ab50000) == 0xe4350000 ? 1 : 0);  /* 0x1015d4d80 */
    *(uint64_t *)(frame + 0x6a8) = v8_4d80;  /* 0x1015d4d84 */
    goto *(dispatch_102034788[v8_4d80]);  /* table 102034788, 64 entries; first: 0x1015d4d98, 0x1015d4dfc, 0x1015d4dfc, 0x1015d4e60, 0x1015d4cd4, 0x1015d4e78 ... */  /* 0x1015d4d94 */
    *(uint64_t *)(frame + 0x698) = 0x0;  /* 0x1015d4de8 */
    goto L_1015d4dfc;  /* dispatch[0] */  /* 0x1015d4df8 */
    *(uint64_t *)(frame + 0x698) = 0x0;  /* 0x1015d4e4c */
    goto L_1015d4dfc;  /* dispatch[0] */  /* 0x1015d4e5c */
    uint64_t t_4e70 = sub_10161522c(fp - x0, 0x561c0000, 0x561c0000, fp - x0, 0x341d0000, 0xecb50000);  /* 0x1015d4e70 */
    goto L_1015d5738;  /* 0x1015d4e74 */
L_1015d4e78:;
    uint64_t v12_4eac = (0xfb914ea7 & ~ 0x8e3d06fe) | ~ (0xfb914ea7 | ~ 0x8e3d06fe) * 0x72370000 + (0xc99f0000 | ~ (0xfb914ea7 & ~ 0x8e3d06fe) | ~ (0xfb914ea7 | ~ 0x8e3d06fe) * 0x72370000);  /* 0x1015d4eac */
    *(uint64_t *)(frame + 0x668) = ((v12_4eac + x0) | 0x58da0000 > 0xf9c20000 ? 1 : 0);  /* 0x1015d4ed0 */
    if (((v12_4eac + x0) | 0x58da0000 > 0xf9c20000 ) goto L_1015d4ee4;  /* 0x1015d4ee0 */
    goto L_1015d4ee4;  /* 0x1015d4ee0 */
    *(uint64_t *)(frame + 0x658) = ((0x341d0000 | ~ (0x26efe5dc & (*(uint32_t *)(0x561c0000 + 0xa18))) * (fp - x0) & ~ 0x13d60000) < 0xecb50000 ? 1 : 0);  /* 0x1015d4f10 */
    uint64_t v13_4f18 = dispatch_table_1020347c8[((0x341d0000 | ~ (0x26efe5dc & (*(uint32_t *)(0x561c0000 + 0xa18))) * (fp - x0) & ~ 0x13d60000) < 0xecb50000 ? 1 : 0)];  /* 0x1015d4f18 */
    goto *(v13_4f18);  /* unresolved indirect jump */  /* 0x1015d4f20 */
    *(uint64_t *)(frame + 0x648) = (0x75d20000 & ~ 0x3ab50000) + x0 | (0x102034798 == x0 ? 1 : 0) & x0;  /* 0x1015d4f30 */
    goto *(dispatch_1020347d8[(0x75d20000 & ~ 0x3ab50000) + x0 | (0x102034798 == x0 ? 1 : 0) & x0]);  /* table 1020347d8, 64 entries; first: 0x1015d4f48, 0x1015d507c, 0x1015d4fbc, 0x1015d4fbc, 0x1015d4fbc, 0x1015d4ff4 ... */  /* 0x1015d4f44 */
    *(uint64_t *)(frame + 0x638) = 0x0;  /* 0x1015d4fa8 */
    /* 0x1015d4fcc: umull x12, w12, w6 */
    *(uint64_t *)(frame + 0x628) = ((0xe6a5e98a / 0xd1dedbea) >> x0 ubfx x0 | 0x42240000 > 0x2510000 ? 1 : 0);  /* 0x1015d4fe0 */
    if (((0xe6a5e98a / 0xd1dedbea) >> x0 ubfx x0 | 0x42240000 > 0x2510000 ) goto L_1015d4ff4;  /* 0x1015d4ff0 */
    goto L_1015d4fbc;  /* 0x1015d4ff0 */
    *(uint64_t *)(frame + 0x608) = (dispatch_table_102034798[0x0] < 0x561c0000 ? 1 : 0);  /* 0x1015d4ffc */
    if ((dispatch_table_102034798[0x0] < 0x561c0000 ) goto L_1015d502c;  /* 0x1015d500c */
    goto L_1015d5010;  /* 0x1015d500c */
    *(uint64_t *)(frame + 0x5f8) = (dispatch_table_102034798[0x0] == 0x561c0000 ? 1 : 0);  /* 0x1015d5018 */
    if ((dispatch_table_102034798[0x0] == 0x561c0000 ) goto L_1015d507c;  /* 0x1015d5028 */
    goto L_1015d5050;  /* 0x1015d5028 */
    *(uint64_t *)(frame + 0x5e8) = (dispatch_table_102034798[0x0] == 0x10000 ? 1 : 0);  /* 0x1015d503c */
    if ((dispatch_table_102034798[0x0] == 0x10000 ) goto L_1015d507c;  /* 0x1015d504c */
    goto L_1015d5050;  /* 0x1015d504c */
    *(uint64_t *)(frame + 0x5d8) = ((dispatch_table_102034798[0x0] & ~ 0x102034798) - (0x102034798 & ~ dispatch_table_102034798[0x0]) > x0 ? 1 : 0);  /* 0x1015d5068 */
    uint64_t v12_5070 = dispatch_table_102034838[((dispatch_table_102034798[0x0] & ~ 0x102034798) - (0x102034798 & ~ dispatch_table_102034798[0x0]) > x0 ? 1 : 0)];  /* 0x1015d5070 */
    goto *(v12_5070);  /* unresolved indirect jump */  /* 0x1015d5078 */
    /* 0x1015d50a0: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x5a8) = ((0xff757f6d >> x0) | 0xbc0f0000 + 0x348e0000 < 0xf2690000 ? 1 : 0);  /* 0x1015d50d0 */
    if (((0xff757f6d >> x0) | 0xbc0f0000 + 0x348e0000 < 0xf2690000 ) goto L_1015d5110;  /* 0x1015d510c */
    goto L_1015d5170;  /* 0x1015d510c */
    *(uint64_t *)(frame + 0x98c) = x0;  /* 0x1015d5158 */
    *(uint64_t *)(frame + 0x598) = ((0x1335e3b9d & ~ 0x8bc40000) - (0x8bc40000 & ~ 0x1335e3b9d) == 0xffb60000 ? 1 : 0);  /* 0x1015d515c */
    if (((0x1335e3b9d & ~ 0x8bc40000) - (0x8bc40000 & ~ 0x1335e3b9d) == 0xffb60000 ) goto L_1015d5170;  /* 0x1015d516c */
    goto L_1015d51d4;  /* 0x1015d516c */
    *(uint64_t *)(frame + 0x98c) = x0;  /* 0x1015d5174 */
    *(uint64_t *)(frame + 0x98c) = x0;  /* 0x1015d51bc */
    *(uint64_t *)(frame + 0x598) = ((0x1335e3b9d & ~ 0x8bc40000) - (0x8bc40000 & ~ 0x1335e3b9d) == 0xffb60000 ? 1 : 0);  /* 0x1015d51c0 */
    if (((0x1335e3b9d & ~ 0x8bc40000) - (0x8bc40000 & ~ 0x1335e3b9d) == 0xffb60000 ) goto L_1015d5170;  /* 0x1015d51d0 */
    goto L_1015d51d4;  /* 0x1015d51d0 */
    *(uint64_t *)(frame + 0x588) = 0x75d20000 & ~ 0x3ab50000;  /* 0x1015d51d4 */
    goto *(dispatch_102034868[0x75d20000 & ~ 0x3ab50000]);  /* table 102034868, 64 entries; first: 0x1015d52c4, 0x1015d51e8, 0x1015d5264, 0x1015d5264, 0x1015d5264, 0x1015d52b0 ... */  /* 0x1015d51e4 */
    *(uint64_t *)(frame + 0x578) = ((0x207d1a53fa4c974 & ~ 0x3ab00000) | 0xd65b0000 - (0x207d1a53fa4c974 & ~ 0x3ab00000) > 0xbfb90000 ? 1 : 0);  /* 0x1015d5250 */
    uint64_t v11_5258 = dispatch_table_102034878[((0x207d1a53fa4c974 & ~ 0x3ab00000) | 0xd65b0000 - (0x207d1a53fa4c974 & ~ 0x3ab00000) > 0xbfb90000 ? 1 : 0)];  /* 0x1015d5258 */
    goto *(v11_5258);  /* unresolved indirect jump */  /* 0x1015d5260 */
    *(uint64_t *)(frame + 0x568) = ((*(uint32_t *)(frame + 0x4) + 0xfffffffecc1e0000) < 0xdb4b0000 ? 1 : 0);  /* 0x1015d529c */
    if (((*(uint32_t *)(frame + 0x4) + 0xfffffffecc1e0000) < 0xdb4b0000 ) goto L_1015d52b0;  /* 0x1015d52ac */
    goto L_1015d5264;  /* 0x1015d52ac */
    *(uint64_t *)(frame + 0x558) = (0x3ab50000 & ~ 0x75d20000) csinc 0 csinc 0;  /* 0x1015d52b0 */
    goto *(dispatch_102034898[(0x3ab50000 & ~ 0x75d20000) csinc 0 csinc 0]);  /* table 102034898, 64 entries; first: 0x1015d52c4, 0x1015d53a4, 0x1015d5358, 0x1015d535c, 0x1015d535c, 0x1015d5638 ... */  /* 0x1015d52c0 */
    *(uint64_t *)(frame + 0x548) = ((0x727d0000 & ~ 0x605a4384584cc1c6) | (0x605a4384584cc1c6 & ~ 0x727d0000) | 0xcd940000 > 0x8e360000 ? 1 : 0);  /* 0x1015d5310 */
    uint64_t v9_5318 = dispatch_table_1020348a8[((0x727d0000 & ~ 0x605a4384584cc1c6) | (0x605a4384584cc1c6 & ~ 0x727d0000) | 0xcd940000 > 0x8e360000 ? 1 : 0)];  /* 0x1015d5318 */
    goto *(v9_5318);  /* unresolved indirect jump */  /* 0x1015d5354 */
    *(uint64_t *)(frame + 0x988) = dispatch_table_102034798[0x0];  /* 0x1015d5358 */
    /* 0x1015d5378: umull x9, w9, w0 */
    *(uint64_t *)(frame + 0x988) = dispatch_table_102034798[0x0];  /* 0x1015d5388 */
    *(uint64_t *)(frame + 0x538) = ((0x233bf7d9 >> x0) < 0x4b000000 ? 1 : 0);  /* 0x1015d538c */
    if (((0x233bf7d9 >> x0) < 0x4b000000 ) goto L_1015d5638;  /* 0x1015d53a0 */
    goto L_1015d535c;  /* 0x1015d53a0 */
    *(uint64_t *)(frame + 0x518) = ((*(uint32_t *)(frame + 0xc)) < (dispatch_table_1020348b8[((0x233bf7d9 >> x0) < 0x4b000000 ? 1 : 0)]) ? 1 : 0);  /* 0x1015d53ac */
    uint64_t v10_53b4 = dispatch_table_1020348c8[((*(uint32_t *)(frame + 0xc)) < (dispatch_table_1020348b8[((0x233bf7d9 >> x0) < 0x4b000000 ? 1 : 0)]) ? 1 : 0)];  /* 0x1015d53b4 */
    goto *(v10_53b4);  /* unresolved indirect jump */  /* 0x1015d53bc */
    *(uint64_t *)(frame + 0x4f8) = (dispatch_table_102034798[0x0] < 0x4b000000 ? 1 : 0);  /* 0x1015d53c8 */
    if ((dispatch_table_102034798[0x0] < 0x4b000000 ) goto L_1015d5498;  /* 0x1015d53d8 */
    goto L_1015d53dc;  /* 0x1015d53d8 */
    *(uint64_t *)(frame + 0x4e8) = (dispatch_table_102034798[0x0] == 0x4b000000 ? 1 : 0);  /* 0x1015d53e4 */
    if ((dispatch_table_102034798[0x0] == 0x4b000000 ) goto L_1015d53f8;  /* 0x1015d53f4 */
    goto L_1015d54bc;  /* 0x1015d53f4 */
    uint64_t v9_543c = (0x8d99660a & ~ 0x72082f1e) | (0x72082f1e & ~ 0x8d99660a) | ~ 0x396f0000 | ~ 0x84250000 * (0x8d99660a & ~ 0x72082f1e) | (0x72082f1e & ~ 0x8d99660a) | ~ 0x396f0000 & ~ 0x84250000;  /* 0x1015d543c */
    uint64_t v8_5448 = (0x84250000 | ~ (0x8d99660a & ~ 0x72082f1e) | (0x72082f1e & ~ 0x8d99660a) | ~ 0x396f0000) madd (0x84250000 & ~ (0x8d99660a & ~ 0x72082f1e) | (0x72082f1e & ~ 0x8d99660a) | ~ 0x396f0000);  /* 0x1015d5448 */
    *(uint64_t *)(frame + 0x4c8) = ((v8_5448 | 0x83b20000) madd (v8_5448 & 0x83b20000) > 0xe0820000 ? 1 : 0);  /* 0x1015d5480 */
    if (((v8_5448 | 0x83b20000) madd (v8_5448 & 0x83b20000) > 0xe0820000 ) goto L_1015d55b8;  /* 0x1015d5494 */
    goto L_1015d5534;  /* 0x1015d5494 */
    uint64_t v8_54a4 = ((dispatch_table_102034908[((v8_5448 | 0x83b20000) madd (v8_5448 & 0x83b20000) > 0xe0820000 ? 1 : 0)]) == 0x10000 ? 1 : 0);  /* 0x1015d54a4 */
    *(uint64_t *)(frame + 0x4d8) = v8_54a4;  /* 0x1015d54a8 */
    goto *(dispatch_1020348f8[v8_54a4]);  /* table 1020348f8, 64 entries; first: 0x1015d54bc, 0x1015d53f8, 0x1015d5534, 0x1015d55b8, 0x1015d5638, 0x1015d55b8 ... */  /* 0x1015d54b8 */
    uint64_t v10_54fc = (0xadab8db9 / 0x96a14e0c) - 0x47c0000 | 0x8cd90000 | ~ 0xf1f10000 * (0xadab8db9 / 0x96a14e0c) - 0x47c0000 | 0x8cd90000 & ~ 0xf1f10000;  /* 0x1015d54fc */
    uint64_t v8_5508 = (0xadab8db9 / 0x96a14e0c) - 0x47c0000 | 0x8cd90000 | 0xf1f10000 madd (0xadab8db9 / 0x96a14e0c) - 0x47c0000 | 0x8cd90000 & 0xf1f10000;  /* 0x1015d5508 */
    *(uint64_t *)(frame + 0x498) = (v8_5508 != 0x210b0000 ? 1 : 0);  /* 0x1015d551c */
    if ((v8_5508 != 0x210b0000 ) goto L_1015d55cc;  /* 0x1015d5530 */
    goto L_1015d55c8;  /* 0x1015d5530 */
L_1015d5534:;
    *(uint64_t *)(frame + 0x988) = *(uint32_t *)(frame + 0xc);  /* 0x1015d5594 */
    *(uint64_t *)(frame + 0x98d) = x0;  /* 0x1015d559c */
    *(uint64_t *)(frame + 0x4b8) = 0x1;  /* 0x1015d55a4 */
    goto L_1015d55b8;  /* dispatch[1] */  /* 0x1015d55b4 */
    *(uint64_t *)(frame + 0x988) = *(uint32_t *)(frame + 0xc);  /* 0x1015d55b8 */
    *(uint64_t *)(frame + 0x98d) = x0;  /* 0x1015d55c0 */
    goto L_1015d5534;  /* 0x1015d55c4 */
L_1015d55c8:;
    *(uint64_t *)(frame + 0x988) = 0x102034918;  /* 0x1015d55c8 */
    /* 0x1015d55ec: umull x10, w8, w10 */
    *(uint64_t *)(frame + 0x988) = 0x102034918;  /* 0x1015d561c */
    *(uint64_t *)(frame + 0x488) = ((0x70260000 >> x0) + (0x70260000 >> x0 - 0x5ef0642447a63d40) >> x0 * 0x732d0000 != 0x42770000 ? 1 : 0);  /* 0x1015d5620 */
    uint64_t v8_5628 = dispatch_table_102034938[((0x70260000 >> x0) + (0x70260000 >> x0 - 0x5ef0642447a63d40) >> x0 * 0x732d0000 != 0x42770000 ? 1 : 0)];  /* 0x1015d5628 */
    goto *(v8_5628);  /* unresolved indirect jump */  /* 0x1015d5634 */
L_1015d5638:;
    /* 0x1015d5680: umull x9, w8, w9 */
    uint64_t v9_56a0 = (0xcb40000 >> x0) + (0x5300b66a2070c01 & ~ 0x7e500000) << x0 - 0x5300b66dc570c01 - (0xcb40000 >> x0) >> x0 & ~ 0x19210000;  /* 0x1015d56a0 */
    uint64_t v9_56ac = (0x19210000 | (0xcb40000 >> x0) + (0x5300b66a2070c01 & ~ 0x7e500000) << x0 - 0x5300b66dc570c01 - (0xcb40000 >> x0)) * v9_56a0;  /* 0x1015d56ac */
    uint64_t v8_56b8 = (0x19210000 | (0xcb40000 >> x0) + (0x5300b66a2070c01 & ~ 0x7e500000) << x0 - 0x5300b66dc570c01 - (0xcb40000 >> x0)) madd (0x19210000 & (0xcb40000 >> x0) + (0x5300b66a2070c01 & ~ 0x7e500000) << x0 - 0x5300b66dc570c01 - (0xcb40000 >> x0));  /* 0x1015d56b8 */
    *(uint64_t *)(frame + 0x468) = (v8_56b8 == 0xb3ed0000 ? 1 : 0);  /* 0x1015d56cc */
    if ((v8_56b8 == 0xb3ed0000 ) goto L_1015d56fc;  /* 0x1015d56dc */
    goto L_1015d56e0;  /* 0x1015d56dc */
    *(uint64_t *)(frame + 0x458) = x0;  /* 0x1015d56e8 */
    goto *(0x8008535a015d5718);  /* unresolved indirect jump */  /* 0x1015d56f8 */
    *(uint64_t *)(frame + 0x458) = x0;  /* 0x1015d5704 */
    goto *(0x8008535a015d5718);  /* unresolved indirect jump */  /* 0x1015d5714 */
    uint64_t t_5728 = sub_10161522c(fp - x0, 0x561c0000, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5728 */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(frame + 0xc);  /* 0x1015d5734 */
    *(uint64_t *)(frame + 0x14) = (*(uint32_t *)(frame + 0x10)) + x0;  /* 0x1015d5734 */
L_1015d5738:;
    uint64_t v9_577c = (0x4d5d9e94 & ~ 0xb3a83a5e) | (0xb3a83a5e & ~ 0x4d5d9e94) madd 0xdb140000 | ~ 0xe15e0000 * (0x4d5d9e94 & ~ 0xb3a83a5e) | (0xb3a83a5e & ~ 0x4d5d9e94) madd 0xdb140000 & ~ 0xe15e0000;  /* 0x1015d577c */
    uint64_t v8_5788 = (0x4d5d9e94 & ~ 0xb3a83a5e) | (0xb3a83a5e & ~ 0x4d5d9e94) madd 0xdb140000 | 0xe15e0000 madd (0x4d5d9e94 & ~ 0xb3a83a5e) | (0xb3a83a5e & ~ 0x4d5d9e94) madd 0xdb140000 & 0xe15e0000;  /* 0x1015d5788 */
    *(uint64_t *)(frame + 0x448) = (v8_5788 != 0x8fa50000 ? 1 : 0);  /* 0x1015d579c */
    if ((v8_5788 != 0x8fa50000 ) goto L_1015d57b4;  /* 0x1015d57b0 */
    goto L_1015d57b4;  /* 0x1015d57b0 */
    uint64_t v8_5808 = ((0xcfe9ebdf & ~ 0x814d0000 - 0x11e8ed7be) + (0x3a7d0000 | ~ (0xcfe9ebdf & ~ 0x814d0000 - 0x11e8ed7be)) == 0x7e540000 ? 1 : 0);  /* 0x1015d5808 */
    *(uint64_t *)(frame + 0x438) = v8_5808;  /* 0x1015d5810 */
    goto *(dispatch_102034978[v8_5808]);  /* table 102034978, 64 entries; first: 0x1015d5824, 0x1015d57b4, 0x1015d5898, 0x1015d5898, 0x1015d5898, 0x1015d58d4 ... */  /* 0x1015d5820 */
    /* 0x1015d5844: umull x8, w8, w9 */
    uint64_t v8_5868 = (0x295e0000 & ~ (0xffffffffb3ef8104 >> x0) >> x0 * 0xec9d0000) | (0xffffffffb3ef8104 >> x0) >> x0 * 0xec9d0000 & ~ 0x295e0000;  /* 0x1015d5868 */
    *(uint64_t *)(frame + 0x418) = (v8_5868 == 0xa86e0000 ? 1 : 0);  /* 0x1015d587c */
    if ((v8_5868 == 0xa86e0000 ) goto L_1015d5898;  /* 0x1015d5894 */
    goto L_1015d5898;  /* 0x1015d5894 */
    /* ldr w9, [x26 + 0xaa8] (untracked base) */
    uint64_t v8_58b4 = (w27 & ~ (*(uint32_t *)(0x64af0000 + 0xaa4)) & x0) | ~ (w27 | ~ (*(uint32_t *)(0x64af0000 + 0xaa4)) & x0) + w25 & 0x6e460000;  /* 0x1015d58b4 */
    *(uint64_t *)(frame + 0x408) = (v8_58b4 < w28 ? 1 : 0);  /* 0x1015d58c0 */
    if ((v8_58b4 < w28 ) goto L_1015d58d4;  /* 0x1015d58d0 */
    goto L_1015d5898;  /* 0x1015d58d0 */
    *(uint64_t *)(frame + 0x3f8) = ((x0 + 0x561c0000) == (*(uint64_t *)(frame + 0x1c)) ? 1 : 0);  /* 0x1015d58e4 */
    if (((x0 + 0x561c0000) == (*(uint64_t *)(frame + 0x1c)) ) goto L_1015d592c;  /* 0x1015d590c */
    goto L_1015d5910;  /* 0x1015d590c */
    goto L_1015d45cc;  /* 0x1015d5928 */
L_1015d592c:;
    *(uint64_t *)(frame + 0x7f8) = ((*(uint32_t *)(frame + 0x18)) + x0 == x0 ? 1 : 0);  /* 0x1015d5938 */
    if (((*(uint32_t *)(frame + 0x18)) + x0 == x0 ) goto L_1015d6220;  /* 0x1015d5948 */
    goto L_1015d4548;  /* 0x1015d5948 */
L_1015d5950:;
    *(uint64_t *)(frame + 0x3e8) = ((0xe4c5275 | ~ 0xcd594462) & x0 | ~ 0x9a730000 < 0xd1250000 ? 1 : 0);  /* 0x1015d59a0 */
    uint64_t v14_59e4 = ((0x4b660000 & ~ (0x8db60000 & ~ 0x10debc3d5e7a80c0) | (0x10debc3d5e7a80c0 & ~ 0x8db60000) | ~ 0xaef00000) == 0xccd00000 ? 1 : 0);  /* 0x1015d59e4 */
    *(uint64_t *)(frame + 0x3d8) = v14_59e4;  /* 0x1015d59e8 */
    goto *(dispatch_1020349c8[v14_59e4]);  /* table 1020349c8, 64 entries; first: 0x1015d59fc, 0x1015d59bc, 0x1015d6240, 0x1015d6228, 0x1015d5e1c, 0x1015d6228 ... */  /* 0x1015d59f8 */
    goto L_1015d5a0c;  /* 0x1015d59fc */
L_1015d5a00:;
    goto L_1015d5a08;  /* 0x1015d5a00 */
L_1015d5a04:;
L_1015d5a08:;
L_1015d5a0c:;
    uint64_t t_5a14 = sub_101600930(fp - x0, *(uint64_t *)(frame + 0x99c), 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5a14 */
    uint64_t t_5a1c = sub_10160fc38(fp - x0, *(uint64_t *)(frame + 0x99c), 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5a1c */
    uint64_t t_5a24 = (uint64_t)__Unwind_Resume(0xb45d0000, *(uint64_t *)(frame + 0x99c), 0x561c0000);  /* 0x1015d5a24 */
    *(uint64_t *)(frame + 0x2c8) = (t_5a24 == x0 ? 1 : 0);  /* 0x1015d5a30 */
    if ((t_5a24 == x0 ) goto L_1015d5c78;  /* 0x1015d5a40 */
    goto L_1015d5a44;  /* 0x1015d5a40 */
    /* 0x1015d5a80: umull x8, w8, w12 */
    /* 0x1015d5aa4: umull x12, w8, w12 */
    uint64_t v8_5ac0 = (0xb3be0000 < (0x22720000 >> x0) + (0xffa13efe >> x0) + 0x1aa60000 - (0xffa13efe >> x0) & x0 - (0x22720000 >> x0) ? 1 : 0);  /* 0x1015d5ac0 */
    *(uint64_t *)(frame + 0x2b8) = v8_5ac0;  /* 0x1015d5ac4 */
    goto *(dispatch_102034aa8[v8_5ac0]);  /* table 102034aa8, 64 entries; first: 0x1015d5ad8, 0x1015d5ad8, 0x1015d5ad8, 0x1015d5b3c, 0x1015d5c78, 0x1015d5b58 ... */  /* 0x1015d5ad4 */
    uint64_t v12_5b20 = ((0xffffffffb0291807 & ~ 0x3b6a0000 - 0xffffffff3b6c300e) + 0xc2490000 - 0x3a1b0000 - 0xc2490000 * 0xeb9c0000 > 0x15a0000 ? 1 : 0);  /* 0x1015d5b20 */
    *(uint64_t *)(frame + 0x2a8) = v12_5b20;  /* 0x1015d5b28 */
    goto *(dispatch_102034ab8[v12_5b20]);  /* table 102034ab8, 64 entries; first: 0x1015d5ad8, 0x1015d5b3c, 0x1015d5c78, 0x1015d5b58, 0x1015d5be0, 0x1015d5be8 ... */  /* 0x1015d5b38 */
    *(uint64_t *)(frame + 0x298) = ((*(uint32_t *)(0xb45d0000 + 0x2c)) < x0 ? 1 : 0);  /* 0x1015d5b44 */
    if (((*(uint32_t *)(0xb45d0000 + 0x2c)) < x0 ) goto L_1015d5b58;  /* 0x1015d5b54 */
    goto L_1015d5c78;  /* 0x1015d5b54 */
    /* 0x1015d5b94: umull x10, w10, w11 */
    uint64_t v10_5bc8 = ((0x596b6ff700cee38 >> x0) | 0x13550000 ^ 0xac670000 + (0x596b6ff700cee38 >> x0) | 0x13550000 & 0xac670000 != 0xa3e00000 ? 1 : 0);  /* 0x1015d5bc8 */
    *(uint64_t *)(frame + 0x288) = v10_5bc8;  /* 0x1015d5bcc */
    goto *(dispatch_102034ad8[v10_5bc8]);  /* table 102034ad8, 64 entries; first: 0x1015d5be0, 0x1015d5be8, 0x1015d5c54, 0x1015d5be8, 0x1015d5c78, 0x1015d5c70 ... */  /* 0x1015d5bdc */
    *(uint64_t *)(0xb45d0000 + 0x2c) = (*(uint32_t *)(0xb45d0000 + 0x2c)) + x0;  /* 0x1015d5be4 */
    /* 0x1015d5c04: umull x10, w10, w11 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = (*(uint32_t *)(0xb45d0000 + 0x2c)) + x0;  /* 0x1015d5c3c */
    *(uint64_t *)(frame + 0x278) = ((0xbf8ed968 >> x0) | 0x6fa70000 madd (0xbf8ed968 >> x0) & 0x6fa70000 > 0x5fce0000 ? 1 : 0);  /* 0x1015d5c40 */
    if (((0xbf8ed968 >> x0) | 0x6fa70000 madd (0xbf8ed968 >> x0) & 0x6fa70000 > 0x5fce0000 ) goto L_1015d5be8;  /* 0x1015d5c50 */
    goto L_1015d5c54;  /* 0x1015d5c50 */
    *(uint64_t *)(frame + 0x268) = ((*(uint32_t *)(0xb45d0000 + 0x2c)) == x0 ? 1 : 0);  /* 0x1015d5c5c */
    if (((*(uint32_t *)(0xb45d0000 + 0x2c)) == x0 ) goto L_1015d5c70;  /* 0x1015d5c6c */
    goto L_1015d5c78;  /* 0x1015d5c6c */
L_1015d5c74:;
    *(uint64_t *)(0xb45d0000 + 0x28) = x0;  /* 0x1015d5c74 */
L_1015d5c78:;
    uint64_t t_5c84 = sub_101600930(fp - x0, *(uint64_t *)(frame + 0x99c), 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5c84 */
    uint64_t t_5c8c = sub_10160fc38(fp - x0, *(uint64_t *)(frame + 0x99c), 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5c8c */
    /* 0x1015d5ccc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x238) = ((0x34cb2489 & ~ 0x39247f07) << x0 - 0xdef5b8e | 0xec170000 >> x0 ^ 0x5f730000 < 0x64f40000 ? 1 : 0);  /* 0x1015d5cf0 */
    /* 0x1015d5d2c: umull x14, w14, w12 */
    uint64_t v14_5d3c = (0x4be91ea3 & ~ 0xcc8408dd) | (0xcc8408dd & ~ 0x4be91ea3) + 0x49b80000 >> x0 & 0x72ed0000 + (0x4be91ea3 & ~ 0xcc8408dd) | (0xcc8408dd & ~ 0x4be91ea3) + 0x49b80000 >> x0 | 0x72ed0000;  /* 0x1015d5d3c */
    *(uint64_t *)(frame + 0x228) = (v14_5d3c != 0x3c9e0000 ? 1 : 0);  /* 0x1015d5d48 */
    if ((v14_5d3c != 0x3c9e0000 ) goto L_1015d5d5c;  /* 0x1015d5d58 */
    goto L_1015d5d14;  /* 0x1015d5d58 */
    return *(uint32_t *)(0xb45d0000 + 0x28);  /* 0x1015d5d80 */
    *(uint64_t *)(frame + 0xd48) = 0x102017000;  /* 0x1015d5d84 */
    goto *(dispatch_102034a38[0x102017000]);  /* table 102034a38, 64 entries; first: 0x1015d5c78, 0x1015d5d98, 0x1015d5f20, 0x1015d5f68, 0x1015d5f68, 0x1015d5fb4 ... */  /* 0x1015d5d94 */
    goto L_1015d5c74;  /* 0x1015d5d9c */
L_1015d5da0:;
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d5da8 */
    *(uint64_t *)(0xb45d0000 + 0x34) = (*(uint32_t *)(0xb45d0000 + 0x30)) + x0;  /* 0x1015d5da8 */
    /* 0x1015d5dcc: umull x10, w10, w11 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d5df4 */
    *(uint64_t *)(0xb45d0000 + 0x34) = (*(uint32_t *)(0xb45d0000 + 0x30)) + x0;  /* 0x1015d5df4 */
    /* 0x1015d5dfc: ccmp w10, #0, #4, gt */
    /* 0x1015d5e00: ccmp w10, #1, #0, le */
    *(uint64_t *)(frame + 0xd58) = ((0xffffffff2052e060 >> x0) & ~ (x0 ^ (0xffffffff2052e060 >> x0)) != 0x22bc0000 ? 1 : 0);  /* 0x1015d5e08 */
    if (((0xffffffff2052e060 >> x0) & ~ (x0 ^ (0xffffffff2052e060 >> x0)) != 0x22bc0000 ) goto L_1015d5d84;  /* 0x1015d5e18 */
    goto L_1015d5dac;  /* 0x1015d5e18 */
    *(uint64_t *)(frame + 0xd88) = ((*(uint32_t *)(frame + 0xa10)) == x0 ? 1 : 0);  /* 0x1015d5e28 */
    if (((*(uint32_t *)(frame + 0xa10)) == x0 ) goto L_1015d5c78;  /* 0x1015d5e38 */
    goto L_1015d5e3c;  /* 0x1015d5e38 */
    *(uint64_t *)(frame + 0xd78) = ((*(uint32_t *)(frame + 0xa08)) == x0 ? 1 : 0);  /* 0x1015d5e48 */
    if (((*(uint32_t *)(frame + 0xa08)) == x0 ) goto L_1015d5ee4;  /* 0x1015d5e58 */
    goto L_1015d5e5c;  /* 0x1015d5e58 */
    *(uint64_t *)(frame + 0xd68) = ((0xd0010000 & ~ 0x32bb0000) - (0x32bb0000 & ~ 0xd0010000) > 0xbbb10000 ? 1 : 0);  /* 0x1015d5ed0 */
    if (((0xd0010000 & ~ 0x32bb0000) - (0x32bb0000 & ~ 0xd0010000) > 0xbbb10000 ) goto L_1015d5dac;  /* 0x1015d5ee0 */
    goto L_1015d5da0;  /* 0x1015d5ee0 */
    *(uint64_t *)(frame + 0xd28) = 0;  /* 0x1015d5f04 */
    goto *(0x8008535a015d5f20);  /* unresolved indirect jump */  /* 0x1015d5f1c */
    *(uint64_t *)(0xb45d0000 + 0x30) = 0;  /* 0x1015d5f50 */
    *(uint64_t *)(frame + 0xd18) = 0x0;  /* 0x1015d5f54 */
    goto L_1015d5f68;  /* dispatch[0] */  /* 0x1015d5f64 */
    *(uint64_t *)(0xb45d0000 + 0x30) = 0;  /* 0x1015d5f68 */
    *(uint64_t *)(0xb45d0000 + 0x30) = 0;  /* 0x1015d5f9c */
    *(uint64_t *)(frame + 0xd18) = 0x0;  /* 0x1015d5fa0 */
    goto L_1015d5f68;  /* dispatch[0] */  /* 0x1015d5fb0 */
    *(uint64_t *)(frame + 0xd08) = ((x0 + w24) > x0 ? 1 : 0);  /* 0x1015d5fbc */
    if (((x0 + w24) > x0 ) goto L_1015d5fdc;  /* 0x1015d5fd0 */
    goto L_1015d5fd4;  /* 0x1015d5fd0 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d5fd4 */
    goto L_1015d5c78;  /* 0x1015d5fd8 */
L_1015d5fdc:;
    uint64_t v10_6038 = (0xc7ae53cc / 0xadbeff8d) | 0xe4fd0000 + (0xc7ae53cc / 0xadbeff8d) | 0xe4fd0000 & 0x9e460000 - 0x9e460000 ^ 0xb26a0000 + (0xc7ae53cc / 0xadbeff8d) | 0xe4fd0000 + (0xc7ae53cc / 0xadbeff8d) | 0xe4fd0000 & 0x9e460000 - 0x9e460000 & 0xb26a0000;  /* 0x1015d6038 */
    *(uint64_t *)(frame + 0xce8) = (v10_6038 == 0x8df00000 ? 1 : 0);  /* 0x1015d6050 */
    /* 0x1015d607c: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0xcd8) = ((0xc508f9c883a51e4c >> x0) >> x0 & 0xbf990000 - 0x6a560000 + 0xbec20000 < 0x3b5f0000 ? 1 : 0);  /* 0x1015d6098 */
    if (((0xc508f9c883a51e4c >> x0) >> x0 & 0xbf990000 - 0x6a560000 + 0xbec20000 < 0x3b5f0000 ) goto L_1015d606c;  /* 0x1015d60a8 */
    goto L_1015d5a28;  /* 0x1015d60a8 */
    *(uint8_t *)(0xb45d0000 + 0x35) = 0xbf990000;  /* 0x1015d60ac */
    /* 0x1015d60b4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x9bc) = x0;  /* 0x1015d60b8 */
    *(uint64_t *)(frame + 0x9ac) = x0;  /* 0x1015d60bc */
    *(uint64_t *)(frame + 0x9cc) = x0;  /* 0x1015d60c4 */
    *(uint64_t *)(frame + 0x9a4) = 0;  /* 0x1015d60d0 */
    *(uint64_t *)(frame + 0x99c) = 0;  /* 0x1015d60d4 */
    *(uint64_t *)(frame + 0x994) = (fp - x0) + x0;  /* 0x1015d60d8 */
    *(uint8_t *)(0xb45d0000 + 0x35) = 0xbf990000;  /* 0x1015d6124 */
    /* 0x1015d612c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x9bc) = x0;  /* 0x1015d6130 */
    *(uint64_t *)(frame + 0x9ac) = x0;  /* 0x1015d6134 */
    *(uint64_t *)(frame + 0x9cc) = x0;  /* 0x1015d613c */
    *(uint64_t *)(frame + 0x9a4) = 0;  /* 0x1015d6148 */
    *(uint64_t *)(frame + 0x99c) = 0;  /* 0x1015d614c */
    *(uint64_t *)(frame + 0x994) = (fp - x0) + x0;  /* 0x1015d6150 */
    *(uint64_t *)(frame + 0x1228) = 0x1;  /* 0x1015d6158 */
    goto L_1015d60dc;  /* dispatch[1] */  /* 0x1015d6168 */
    *(uint64_t *)(frame + 0x1218) = ((*(uint64_t *)(0x64af0000)) == (0x1c850dbb | ~ 0x5ba93709) * (0x1c850dbb & ~ 0x5ba93709) ? 1 : 0);  /* 0x1015d6174 */
    uint64_t v8_617c = dispatch_table_102034668[((*(uint64_t *)(0x64af0000)) == (0x1c850dbb | ~ 0x5ba93709) * (0x1c850dbb & ~ 0x5ba93709) ? 1 : 0)];  /* 0x1015d617c */
    goto *(v8_617c);  /* unresolved indirect jump */  /* 0x1015d6184 */
    *(uint64_t *)(frame + 0xa0c) = 0;  /* 0x1015d6188 */
    *(uint64_t *)(frame + 0xa14) = 0xd1750000;  /* 0x1015d61bc */
    *(uint64_t *)(frame + 0xa1c) = 0;  /* 0x1015d61bc */
    *(uint64_t *)(frame + 0xa04) = 0x1ba070000;  /* 0x1015d61d4 */
    *(uint64_t *)(frame + 0xa0c) = 0;  /* 0x1015d61d4 */
    *(uint64_t *)(frame + 0xa00) = 0x36f90000;  /* 0x1015d61e4 */
    *(uint64_t *)(frame + 0xa1c) = (0x1c850dbb | ~ 0x5ba93709) * (0x1c850dbb & ~ 0x5ba93709);  /* 0x1015d6218 */
    goto L_1015d45cc;  /* 0x1015d621c */
L_1015d6220:;
    *(uint64_t *)(0xb45d0000 + 0x30) = 0;  /* 0x1015d6220 */
    goto L_1015d5c78;  /* 0x1015d6224 */
L_1015d6228:;
    uint64_t t_6238 = sub_10161704c(0xb45d0000, fp - x0, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d6238 */
    *(uint8_t *)(0xb45d0000 + 0x34) = (x0 > x0 ? 1 : 0);  /* 0x1015d623c */
    uint64_t v23_6290 = ((0x320761f0 & (*(uint64_t *)(0x64af0000))) | (0x320761f0 & ~ (*(uint64_t *)(0x64af0000))) ^ 0xd5a00000 * 0x1ca10000 > 0xb66f0000 ? 1 : 0);  /* 0x1015d6290 */
    uint64_t t_629c = sub_10161704c(0xb45d0000, fp - x0, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d629c */
    *(uint8_t *)(0xb45d0000 + 0x34) = (x0 > x0 ? 1 : 0);  /* 0x1015d62a0 */
    *(uint64_t *)(frame + 0xd98) = v23_6290;  /* 0x1015d62a4 */
    goto *(dispatch_1020349e8[v23_6290]);  /* table 1020349e8, 64 entries; first: 0x1015d5e1c, 0x1015d6228, 0x1015d5e3c, 0x1015d5c78, 0x1015d5e5c, 0x1015d5ee4 ... */  /* 0x1015d62b4 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d62b8 */
    uint64_t v11_62e4 = 0xb66f0000 & ~ (0x93363a99 / 0xc5984850) & ~ (dispatch_table_1020349e8[v23_6290] ^ (0x93363a99 / 0xc5984850)) + 0xb3ad0000;  /* 0x1015d62e4 */
    uint64_t v12_62e8 = (0x93363a99 / 0xc5984850) & ~ (dispatch_table_1020349e8[v23_6290] ^ (0x93363a99 / 0xc5984850)) + 0xb3ad0000 & ~ 0xb66f0000;  /* 0x1015d62e8 */
    uint64_t v10_62f8 = (0x93363a99 / 0xc5984850) & ~ (dispatch_table_1020349e8[v23_6290] ^ (0x93363a99 / 0xc5984850)) + 0xb3ad0000 | 0xb66f0000 madd (0x93363a99 / 0xc5984850) & ~ (dispatch_table_1020349e8[v23_6290] ^ (0x93363a99 / 0xc5984850)) + 0xb3ad0000 & 0xb66f0000;  /* 0x1015d62f8 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d630c */
    *(uint64_t *)(frame + 0x1258) = (v10_62f8 < 0x18290000 ? 1 : 0);  /* 0x1015d6310 */
    if ((v10_62f8 < 0x18290000 ) goto L_1015d62b8;  /* 0x1015d6320 */
    goto L_1015d6324;  /* 0x1015d6320 */
    *(uint64_t *)(frame + 0x1238) = x0;  /* 0x1015d6328 */
    goto *(0x8008535a015d60dc);  /* unresolved indirect jump */  /* 0x1015d6338 */
    uint64_t t_6340 = sub_10160f61c(0xb45d0000, fp - x0, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d6340 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d6344 */
    *(uint64_t *)(0xb45d0000 + 0x34) = 0;  /* 0x1015d6344 */
    *(uint8_t *)(0xb45d0000 + 0x35) = 0;  /* 0x1015d6348 */
    uint64_t t_638c = sub_10160f61c(0xb45d0000, fp - x0, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d638c */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d6390 */
    *(uint64_t *)(0xb45d0000 + 0x34) = 0;  /* 0x1015d6390 */
    *(uint8_t *)(0xb45d0000 + 0x35) = 0;  /* 0x1015d6394 */
    *(uint64_t *)(frame + 0x1308) = ((x0 > x0 ? 1 : 0) - 0xf8b58af2 & 0x16f10000 == 0x5b950000 ? 1 : 0);  /* 0x1015d639c */
    if (((x0 > x0 ? 1 : 0) - 0xf8b58af2 & 0x16f10000 == 0x5b950000 ) goto L_1015d633c;  /* 0x1015d63ac */
    goto L_1015d5c90;  /* 0x1015d63ac */
}

// ---- 0x1015d63b0..0x1015d6634 (161 insns) ----
uint64_t sub_1015d63b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_6530;
    uint64_t t_6538;
    uint64_t t_65ac;
    uint64_t t_660c;
    uint64_t v8_65f4;
L_1015d63b0:;
    *(uint64_t *)(frame + 0x54) = 0x102034b28;  /* 0x1015d63d4 */
    /* 0x1015d640c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x1015d6424 */
    *(uint64_t *)(frame + 0x44) = 0x102034b38;  /* 0x1015d6434 */
    *(uint64_t *)(frame + 0x34) = 0x102034b48;  /* 0x1015d6448 */
    *(uint64_t *)(frame + 0x24) = 0x102034b58;  /* 0x1015d6454 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015d6460 */
    *(uint64_t *)(frame + 0x10) = 0x10e4;  /* 0x1015d6468 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d646c */
    *(uint64_t *)(frame + 0x0) = 0x10e8;  /* 0x1015d6474 */
    goto L_1015d65bc;  /* dispatch[0] */  /* 0x1015d647c */
    /* 0x1015d6480: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x10) = q0;  /* 0x1015d6484 */
    *(uint64_t *)(a0 + 0x18) = q0;  /* 0x1015d6484 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x1015d6488 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x1015d6488 */
    *(uint64_t *)(a0) = q0;  /* 0x1015d648c */
    *(uint64_t *)(a0 + 0x20) = 0x3f800000;  /* 0x1015d6494 */
    *(uint64_t *)(a0 + 0x2e) = 0;  /* 0x1015d6498 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x1015d649c */
    /* [x20 + 0x0] = a0; (untracked base) */  /* 0x1015d64a0 */
    /* [x20 + 0x10] = 0; (untracked base) */  /* 0x1015d64a4 */
    /* [x20 + 0x18] = 0; (untracked base) */  /* 0x1015d64a8 */
    /* [x20 + 0x20] = 0; (untracked base) */  /* 0x1015d64ac */
    /* [x20 + 0x8] = 0; (untracked base) */  /* 0x1015d64b0 */
    /* [x20 + 0xb] = 0; (untracked base) */  /* 0x1015d64b4 */
    /* 0x1015d64bc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x10) = q0;  /* 0x1015d64c0 */
    *(uint64_t *)(a0 + 0x18) = q0;  /* 0x1015d64c0 */
    *(uint64_t *)(a0) = q0;  /* 0x1015d64c4 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x1015d64c8 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x1015d64c8 */
    *(uint64_t *)(a0 + 0x20) = 0x3f800000;  /* 0x1015d64d0 */
    *(uint64_t *)(a0 + 0x2e) = 0;  /* 0x1015d64d4 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x1015d64d8 */
    /* [x20 + 0x0] = a0; (untracked base) */  /* 0x1015d64dc */
    /* [x20 + 0x10] = 0; (untracked base) */  /* 0x1015d64e0 */
    /* [x20 + 0x18] = 0; (untracked base) */  /* 0x1015d64e4 */
    /* [x20 + 0x20] = 0; (untracked base) */  /* 0x1015d64e8 */
    /* [x20 + 0x8] = 0; (untracked base) */  /* 0x1015d64ec */
    /* [x20 + 0xb] = 0; (untracked base) */  /* 0x1015d64f0 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1015d64f8 */
    goto *(0x80089c51015d650c);  /* unresolved indirect jump */  /* 0x1015d6508 */
    return a0;  /* 0x1015d6520 */
    uint64_t t_6530 = (uint64_t)__ZdlPvm(x20, 0x28, a2);  /* 0x1015d6530 */
    uint64_t t_6538 = (uint64_t)__Unwind_Resume(a0, 0x28, a2);  /* 0x1015d6538 */
    __Znwm(0x40, 0x28, a2);  /* 0x1015d6544 */
    *(uint64_t *)(frame + 0xc0) = ((0x1bdae2839 & ~ 0x1034be80a) | 0x36b94086 < 0xfa00a45 ? 1 : 0);  /* 0x1015d6594 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + ((0x1bdae2839 & ~ 0x1034be80a) | 0x36b94086 < 0xfa00a45 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015d65a4 */
    uint64_t t_65ac = (uint64_t)__Znwm(0x28, 0x28, a2);  /* 0x1015d65ac */
    /* 0x1015d65b0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_65ac) = q0;  /* 0x1015d65b4 */
    *(uint64_t *)(t_65ac + 0x8) = q0;  /* 0x1015d65b4 */
    *(uint64_t *)(t_65ac + 0x20) = 0;  /* 0x1015d65b8 */
    uint64_t v8_65f4 = (0x1dd285c2 / 0x36682977) * 0x943ec6d5 & ~ 0x51a05a11 << 0x1 - (0x1dd285c2 / 0x36682977) * 0x943ec6d5 ^ 0x51a05a11 & 0x2e972e31;  /* 0x1015d65f4 */
    uint64_t t_660c = (uint64_t)__Znwm(0x28, 0x28, a2);  /* 0x1015d660c */
    /* 0x1015d6610: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_660c) = q0;  /* 0x1015d6614 */
    *(uint64_t *)(t_660c + 0x8) = q0;  /* 0x1015d6614 */
    *(uint64_t *)(t_660c + 0x20) = 0;  /* 0x1015d6618 */
    *(uint64_t *)(frame + 0x40) = (v8_65f4 > 0xc6a3510b ? 1 : 0);  /* 0x1015d661c */
    if ((v8_65f4 > 0xc6a3510b ) goto L_1015d65a8;  /* 0x1015d662c */
    goto L_1015d653c;  /* 0x1015d662c */
    goto L_1015d63b0;  /* 0x1015d6630 */
}

// ---- 0x1015d6634..0x1015d6784 (84 insns) ----
uint64_t sub_1015d6634(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_66fc;
    uint64_t t_6754;
    uint64_t v9_6690;
    uint64_t v9_66c0;
L_1015d6634:;
    *(uint64_t *)(frame + 0x24) = 0x102034b68;  /* 0x1015d6660 */
    uint64_t v9_6690 = (0x2d857646 & ~ 0xc1b2926d) | ~ (0x2d857646 | ~ 0xc1b2926d) + (0x2d857646 & ~ 0xc1b2926d) | ~ (0x2d857646 | ~ 0xc1b2926d) ^ 0x8f4d6779;  /* 0x1015d6690 */
    /* 0x1015d66a0: umull x9, w9, w10 */
    uint64_t v9_66c0 = ((v9_6690 - (0x2d857646 & ~ 0xc1b2926d) | ~ (0x2d857646 | ~ 0xc1b2926d) & ~ 0x8f4d6779) >> 0x3b + 0x79e2ce83 > 0x144658cc ? 1 : 0);  /* 0x1015d66c0 */
    *(uint64_t *)(frame + 0x20) = v9_66c0;  /* 0x1015d66c4 */
    *(uint64_t *)(frame + 0x14) = 0x102034b78;  /* 0x1015d66d4 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d66e0 */
    *(uint64_t *)(frame + 0x0) = 0x10ec;  /* 0x1015d66e8 */
    goto *(dispatch_102034b68[v9_66c0]);  /* table 102034b68, 64 entries; first: 0x1015d66f4, 0x1015d6700, 0x1015d6700, 0x1015d676c, 0x1015d6808, 0x1015d6814 ... */  /* 0x1015d66f0 */
    uint64_t t_66fc = sub_1016178bc(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d66fc */
    uint64_t t_6754 = sub_1016178bc(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d6754 */
    *(uint64_t *)(frame + 0x10) = ((0xeeb3dbf6 & ~ 0xfe786ed1) << 0x1 - 0x10cbb527 * 0xa4b98621 > 0x704336b4 ? 1 : 0);  /* 0x1015d6758 */
    if (((0xeeb3dbf6 & ~ 0xfe786ed1) << 0x1 - 0x10cbb527 * 0xa4b98621 > 0x704336b4 ) goto L_1015d676c;  /* 0x1015d6768 */
    goto L_1015d6700;  /* 0x1015d6768 */
    return a0;  /* 0x1015d6780 */
}

// ---- 0x1015d6784..0x1015d693c (110 insns) ----
uint64_t sub_1015d6784(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_6810;
    uint64_t t_6868;
    uint64_t v9_68c0;
L_1015d6784:;
    *(uint64_t *)(frame + 0x24) = 0x102034b88;  /* 0x1015d67b8 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1015d67c0 */
    *(uint64_t *)(frame + 0x14) = 0x102034b98;  /* 0x1015d67d0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d67dc */
    *(uint64_t *)(frame + 0x0) = 0x10ef;  /* 0x1015d67e4 */
    goto *(0x8008f57b015d6814);  /* unresolved indirect jump */  /* 0x1015d67ec */
    return a0;  /* 0x1015d6804 */
    uint64_t t_6810 = sub_1016178bc(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d6810 */
    /* 0x1015d6848: umull x8, w8, w9 */
    uint64_t t_6868 = sub_1016178bc(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d6868 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1015d686c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x74)) + 0x1));  /* unresolved indirect jump */  /* 0x1015d687c */
    *(uint64_t *)(frame + 0x54) = 0x102034ba8;  /* 0x1015d688c */
    uint64_t v9_68c0 = (0x2f302c42 & ~ 0x11ea0e42) << 0x1 - 0x3eda2200 ^ 0x400bc2bb + (0x2f302c42 & ~ 0x11ea0e42) << 0x1 - 0x3eda2200 & 0x400bc2bb;  /* 0x1015d68c0 */
    *(uint64_t *)(frame + 0x50) = (v9_68c0 != 0x792ba6fb ? 1 : 0);  /* 0x1015d68d4 */
    *(uint64_t *)(frame + 0x44) = 0x102034bb8;  /* 0x1015d68e4 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015d68f0 */
    *(uint64_t *)(frame + 0x30) = 0x10f2;  /* 0x1015d68f8 */
    if ((v9_68c0 != 0x792ba6fb ) goto L_1015d6910;  /* 0x1015d6900 */
    goto L_1015d6904;  /* 0x1015d6900 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d6908 */
    *(uint64_t *)(t_6868) = *(uint64_t *)(0x0);  /* 0x1015d690c */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d6914 */
    *(uint64_t *)(t_6868) = *(uint64_t *)(0x0);  /* 0x1015d6918 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1015d6920 */
    goto *(0x8008a734015d6934);  /* unresolved indirect jump */  /* 0x1015d6930 */
    return t_6868;  /* 0x1015d6938 */
}

// ---- 0x1015d693c..0x1015d6ab4 (94 insns) ----
uint64_t sub_1015d693c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_6a30;
    uint64_t t_6a80;
    uint64_t v8_6a60;
    uint64_t v9_69b8;
L_1015d693c:;
    *(uint64_t *)(frame + 0x24) = 0x102034bc8;  /* 0x1015d6978 */
    uint64_t v9_69b8 = (0xccc1d21d & ~ 0x1c254a15) | (0x1c254a15 & ~ 0xccc1d21d) ^ (0xccc1d21d & ~ 0xcac67b74) | (0xcac67b74 & ~ 0xccc1d21d) | ~ (0x1c254a15 | ~ 0xcac67b74);  /* 0x1015d69b8 */
    /* 0x1015d69d0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = ((v9_69b8 + 0x2c19e11) >> 0x3a + 0xa2d13e07 < 0x639eda71 ? 1 : 0);  /* 0x1015d69f4 */
    *(uint64_t *)(frame + 0x14) = 0x102034bd8;  /* 0x1015d6a04 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d6a10 */
    *(uint64_t *)(frame + 0x0) = 0x10f5;  /* 0x1015d6a18 */
    if (((v9_69b8 + 0x2c19e11) >> 0x3a + 0xa2d13e07 < 0x639eda71 ) goto L_1015d6a24;  /* 0x1015d6a20 */
    goto L_1015d6a34;  /* 0x1015d6a20 */
    *(uint64_t *)(a1) = 0;  /* 0x1015d6a28 */
    uint64_t t_6a30 = sub_1016178bc(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d6a30 */
    uint64_t v8_6a60 = (0x529f01c6 / 0xeb3a9909) ^ 0xb4bb766d + (0x529f01c6 / 0xeb3a9909) & 0xb4bb766d + (0xd9d914e5 & ~ (0x529f01c6 / 0xeb3a9909) ^ 0xb4bb766d + (0x529f01c6 / 0xeb3a9909) & 0xb4bb766d ^ 0xd9d914e5 - 0xd9d914e5);  /* 0x1015d6a60 */
    *(uint64_t *)(a1) = 0;  /* 0x1015d6a78 */
    uint64_t t_6a80 = sub_1016178bc(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d6a80 */
    *(uint64_t *)(frame + 0x10) = (v8_6a60 == 0x85755b83 ? 1 : 0);  /* 0x1015d6a84 */
    if ((v8_6a60 == 0x85755b83 ) goto L_1015d6a34;  /* 0x1015d6a94 */
    goto L_1015d6a98;  /* 0x1015d6a94 */
    return a0;  /* 0x1015d6ab0 */
}

// ---- 0x1015d6ab4..0x1015d7848 (869 insns) ----
uint64_t sub_1015d6ab4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x330];
    uint64_t t_6acc;
    uint64_t v10_6c58;
    uint64_t v10_6ec4;
    uint64_t v10_70ac;
    uint64_t v10_7384;
    uint64_t v10_7440;
    uint64_t v10_745c;
    uint64_t v10_7488;
    uint64_t v10_7494;
    uint64_t v10_75e0;
    uint64_t v11_6c4c;
    uint64_t v11_6f3c;
    uint64_t v11_7478;
    uint64_t v11_752c;
    uint64_t v12_735c;
    uint64_t v12_7628;
    uint64_t v12_764c;
    uint64_t v12_7668;
    uint64_t v13_7368;
    uint64_t v13_73f4;
    uint64_t v13_76b8;
    uint64_t v13_7818;
    uint64_t v13_783c;
    uint64_t v15_75cc;
    uint64_t v8_7728;
    uint64_t v9_6b3c;
    uint64_t v9_6d70;
    uint64_t v9_6f48;
    uint64_t v9_76d0;
L_1015d6ab4:;
    /* ldr x0, [x190] (untracked base) */
    uint64_t t_6acc = sub_10160f61c(x0, a1, a2, a3, a4, a5);  /* 0x1015d6acc */
    /* ldr x8, [x190] (untracked base) */
    *(uint64_t *)(x0 + 0x38) = 0;  /* 0x1015d6ad4 */
    *(uint64_t *)(x0 + 0x28) = 0;  /* 0x1015d6ad8 */
    *(uint64_t *)(x0 + 0x2e) = 0;  /* 0x1015d6adc */
    /* [x19 + 0x18] = 0; (untracked base) */  /* 0x1015d6ae0 */
    /* [x19 + 0x20] = 0; (untracked base) */  /* 0x1015d6ae4 */
    /* [x19 + 0x10] = 0; (untracked base) */  /* 0x1015d6ae8 */
    /* [x19 + 0x8] = 0; (untracked base) */  /* 0x1015d6aec */
    /* [x19 + 0xb] = 0; (untracked base) */  /* 0x1015d6af0 */
    return t_6acc;  /* 0x1015d6afc */
    /* 0x1015d6b04: fmov x9, d0 */
    *(uint64_t *)(frame + 0x1b4) = 0x102034be8;  /* 0x1015d6b10 */
    *(uint64_t *)(frame + 0x1b0) = ((x9 & 0x7fffffffffffffff) > 0x7fefffffffffffff ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(t_6acc)) + 0xc)) & 0x1;  /* 0x1015d6b34 */
    uint64_t v9_6b3c = dispatch_table_102034be8[((x9 & 0x7fffffffffffffff) > 0x7fefffffffffffff ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(t_6acc)) + 0xc)) & 0x1];  /* 0x1015d6b3c */
    *(uint64_t *)(frame + 0x1a4) = 0x102034bf8;  /* 0x1015d6b48 */
    *(uint64_t *)(frame + 0x194) = 0x102034c08;  /* 0x1015d6b54 */
    *(uint64_t *)(frame + 0x184) = 0x10201ad10;  /* 0x1015d6b60 */
    *(uint64_t *)(frame + 0x180) = 0x10fb;  /* 0x1015d6b68 */
    *(uint64_t *)(frame + 0x174) = 0x10201ad10;  /* 0x1015d6b6c */
    *(uint64_t *)(frame + 0x170) = 0x10f9;  /* 0x1015d6b74 */
    goto *(v9_6b3c);  /* unresolved indirect jump */  /* 0x1015d6b7c */
    /* 0x1015d6bac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1a0) = ((0x9db3b069 | ~ (0xb7fb57bf & ~ 0xa07054b8) >> 0x3d & ~ 0xb7047470) > 0x978ae924 ? 1 : 0);  /* 0x1015d6be0 */
    if (((0x9db3b069 | ~ (0xb7fb57bf & ~ 0xa07054b8) >> 0x3d & ~ 0xb7047470) > 0x978ae924 ) goto L_1015d6c08;  /* 0x1015d6bf0 */
    goto L_1015d6bfc;  /* 0x1015d6bf0 */
    return t_6acc;  /* 0x1015d6bf8 */
L_1015d6bfc:;
    *(uint8_t *)((*(uint64_t *)(t_6acc)) + 0xc) = 0x1;  /* 0x1015d6c00 */
    *(uint64_t *)((*(uint64_t *)(t_6acc)) + 0x10) = d0;  /* 0x1015d6c04 */
    uint64_t v11_6c4c = (0x4511d639 | ~ (0x504c2a64 & ~ 0xfe97844d) | ~ 0xfedfae6d) * 0x860aefa6 | ~ 0xf5fb9e2e * (0x4511d639 | ~ (0x504c2a64 & ~ 0xfe97844d) | ~ 0xfedfae6d) * 0x860aefa6 & ~ 0xf5fb9e2e;  /* 0x1015d6c4c */
    uint64_t v10_6c58 = (0x4511d639 | ~ (0x504c2a64 & ~ 0xfe97844d) | ~ 0xfedfae6d) * 0x860aefa6 | 0xf5fb9e2e madd (0x4511d639 | ~ (0x504c2a64 & ~ 0xfe97844d) | ~ 0xfedfae6d) * 0x860aefa6 & 0xf5fb9e2e;  /* 0x1015d6c58 */
    *(uint8_t *)((*(uint64_t *)(t_6acc)) + 0xc) = 0x1;  /* 0x1015d6c70 */
    *(uint64_t *)((*(uint64_t *)(t_6acc)) + 0x10) = d0;  /* 0x1015d6c74 */
    *(uint64_t *)(frame + 0x1e0) = (v10_6c58 != 0x445d877 ? 1 : 0);  /* 0x1015d6c78 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + (v10_6c58 != 0x445d877 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015d6c88 */
    return *(uint32_t *)((*(uint64_t *)(t_6acc)) + 0x8);  /* 0x1015d6c94 */
L_1015d6c98:;
    *(uint64_t *)(frame + 0x1b4) = 0x102034c18;  /* 0x1015d6cac */
    *(uint64_t *)(frame + 0x1b0) = ((0xf7ffdebf & ~ 0xa71ad8bb) ^ 0x44542eb8 < 0x2c582896 ? 1 : 0);  /* 0x1015d6d00 */
    *(uint64_t *)(frame + 0x1a4) = 0x102034c28;  /* 0x1015d6d10 */
    *(uint64_t *)(frame + 0x194) = 0x10201ad10;  /* 0x1015d6d1c */
    *(uint64_t *)(frame + 0x190) = 0x10fd;  /* 0x1015d6d24 */
    if (((0xf7ffdebf & ~ 0xa71ad8bb) ^ 0x44542eb8 < 0x2c582896 ) goto L_1015d6d30;  /* 0x1015d6d2c */
    goto L_1015d6d30;  /* 0x1015d6d2c */
    /* 0x1015d6d5c: umull x9, w9, w10 */
    uint64_t v9_6d70 = (0x460c1408 & ~ (0xd68c3c08 & ~ 0x663ed5ba)) >> 0x3c + (0x460c1408 & ~ (0xd68c3c08 & ~ 0x663ed5ba)) >> 0x3c ^ 0x34cad788 - (0x460c1408 & ~ (0xd68c3c08 & ~ 0x663ed5ba)) >> 0x3c & ~ 0x34cad788;  /* 0x1015d6d70 */
    *(uint64_t *)(frame + 0x1a0) = ((v9_6d70 + 0x8879967b) < 0xe97c1761 ? 1 : 0);  /* 0x1015d6d98 */
    if (((v9_6d70 + 0x8879967b) < 0xe97c1761 ) goto L_1015d6dac;  /* 0x1015d6da8 */
    goto L_1015d6d30;  /* 0x1015d6da8 */
    return ((*(uint32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(t_6acc)) + 0x8))) + 0x8)) != 0x2 ? 1 : 0);  /* 0x1015d6db8 */
L_1015d6dbc:;
    *(uint64_t *)(frame + 0x1b4) = 0x102034c38;  /* 0x1015d6dd0 */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x1015d6e30 */
    *(uint64_t *)(frame + 0x1a4) = 0x102034c48;  /* 0x1015d6e40 */
    *(uint64_t *)(frame + 0x194) = 0x10201ad10;  /* 0x1015d6e4c */
    *(uint64_t *)(frame + 0x190) = 0x1100;  /* 0x1015d6e54 */
    goto L_1015d6e6c;  /* dispatch[0] */  /* 0x1015d6e5c */
    return dispatch_table_102034c38[0x0];  /* 0x1015d6e68 */
L_1015d6e6c:;
    /* 0x1015d6e88: umull x8, w8, w10 */
    uint64_t v10_6ec4 = ((0x2699314a / 0x9e7f9f3) >> 0x3f | 0x1bac9706 madd (0x2699314a / 0x9e7f9f3) >> 0x3f & 0x1bac9706 + 0xf47dd286 < 0x91a59247 ? 1 : 0);  /* 0x1015d6ec4 */
    *(uint64_t *)(frame + 0x1d0) = v10_6ec4;  /* 0x1015d6ed0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + v10_6ec4));  /* unresolved indirect jump */  /* 0x1015d6ee0 */
    *(uint64_t *)(frame + 0x1b4) = 0x102034c58;  /* 0x1015d6ef0 */
    uint64_t v11_6f3c = (0x6df3887c & ~ 0xc05d7488) + 0x2166530d - 0x9ca73c92 - 0x2166530d | ~ 0xf0dc0d2a * (0x6df3887c & ~ 0xc05d7488) + 0x2166530d - 0x9ca73c92 - 0x2166530d & ~ 0xf0dc0d2a;  /* 0x1015d6f3c */
    uint64_t v9_6f48 = (0x6df3887c & ~ 0xc05d7488) + 0x2166530d - 0x9ca73c92 - 0x2166530d | 0xf0dc0d2a madd (0x6df3887c & ~ 0xc05d7488) + 0x2166530d - 0x9ca73c92 - 0x2166530d & 0xf0dc0d2a;  /* 0x1015d6f48 */
    *(uint64_t *)(frame + 0x1b0) = ((v9_6f48 + 0xa5060db0) < 0x6e67ef35 ? 1 : 0);  /* 0x1015d6f68 */
    *(uint64_t *)(frame + 0x1a4) = 0x102034c68;  /* 0x1015d6f78 */
    *(uint64_t *)(frame + 0x194) = 0x102034c78;  /* 0x1015d6f84 */
    *(uint64_t *)(frame + 0x184) = 0x102034c88;  /* 0x1015d6f90 */
    *(uint64_t *)(frame + 0x174) = 0x102034c98;  /* 0x1015d6f9c */
    *(uint64_t *)(frame + 0x164) = 0x10201ad10;  /* 0x1015d6fa8 */
    *(uint64_t *)(frame + 0x160) = 0x1108;  /* 0x1015d6fb0 */
    *(uint64_t *)(frame + 0x154) = 0x10201ad10;  /* 0x1015d6fbc */
    *(uint64_t *)(frame + 0x150) = 0x1103;  /* 0x1015d6fc4 */
    *(uint64_t *)(frame + 0x144) = 0x10201ad10;  /* 0x1015d6fc8 */
    *(uint64_t *)(frame + 0x140) = 0x1106;  /* 0x1015d6fd0 */
    if (((v9_6f48 + 0xa5060db0) < 0x6e67ef35 ) goto L_1015d6fdc;  /* 0x1015d6fd8 */
    goto L_1015d6fdc;  /* 0x1015d6fd8 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x1015d702c */
    goto L_1015d7040;  /* dispatch[1] */  /* 0x1015d703c */
    *(uint64_t *)(frame + 0x190) = *(uint8_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0xc);  /* 0x1015d7040 */
    /* 0x1015d704c: movi d1, #0000000000000000 */
    goto *(dispatch_102034c78[*(uint8_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0xc)]);  /* table 102034c78, 64 entries; first: 0x1015d7130, 0x1015d7058, 0x1015d70c4, 0x1015d70c4, 0x1015d70c4, 0x1015d7130 ... */  /* 0x1015d7054 */
    uint64_t v10_70ac = ((0x11cc5edb / 0xf47494fe) + 0x5abc6231 | 0x5f9c4bed & ~ (0x11cc5edb / 0xf47494fe) + 0x5abc6231 ^ 0x5f9c4bed + 0x291e8597 < 0x60adeba9 ? 1 : 0);  /* 0x1015d70ac */
    *(uint64_t *)(frame + 0x180) = v10_70ac;  /* 0x1015d70b0 */
    goto *(dispatch_102034c88[v10_70ac]);  /* table 102034c88, 64 entries; first: 0x1015d70c4, 0x1015d70c4, 0x1015d70c4, 0x1015d7130, 0x1015d72f0, 0x1015d72f0 ... */  /* 0x1015d70c0 */
    /* 0x1015d7110: fsub d1, d0, d1 */
    /* 0x1015d7114: movi d2, #0000000000000000 */
    /* 0x1015d7118: fmaxnm d1, d1, d2 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x1015d711c */
    goto L_1015d7130;  /* dispatch[1] */  /* 0x1015d712c */
    /* 0x1015d7130: fmov d0, d1 */
    return dispatch_table_102034c38[0x0];  /* 0x1015d7138 */
L_1015d713c:;
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x120) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d7150 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x1015d7198 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x110) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d71a4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x100) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d71b0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xf0) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d71bc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xe0) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d71c8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xd0) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d71d4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xc0) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d71e0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xb0) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d71ec */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xa0) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d71f8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x90) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d7204 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x80) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d7210 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x70) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d721c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x60) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d7228 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x50) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d7234 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x40) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d7240 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x30) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d724c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x20) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d7258 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x10) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x10201a000;  /* 0x1015d7264 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d726c */
    *(uint64_t *)(sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d7278 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000;  /* 0x1015d7284 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x10201a000;  /* 0x1015d7288 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d7290 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x10201a000;  /* 0x1015d7294 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d729c */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x10201a000;  /* 0x1015d72a4 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d72b4 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x10201a000;  /* 0x1015d72b8 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d72c0 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x10201a000;  /* 0x1015d72c4 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d72cc */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x10201a000;  /* 0x1015d72d0 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d72d8 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x10201a000;  /* 0x1015d72dc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d72e4 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000) + 0x1));  /* unresolved indirect jump */  /* 0x1015d72ec */
    /* 0x1015d734c: fmov x12, d0 */
    uint64_t v12_735c = ((0x4000000 & (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) < (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10)) ? 1 : 0);  /* 0x1015d735c */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x1015d7360 */
    uint64_t v13_7368 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x110)) + 0x0);  /* 0x1015d7368 */
    goto *(v13_7368);  /* unresolved indirect jump */  /* 0x1015d7370 */
    *(uint64_t *)(frame + 0x180) = v12_735c & (*(uint8_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0xc));  /* 0x1015d737c */
    uint64_t v10_7384 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x100)) + v12_735c & (*(uint8_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0xc)));  /* 0x1015d7384 */
    goto *(v10_7384);  /* unresolved indirect jump */  /* 0x1015d738c */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x1015d73ec */
    uint64_t v13_73f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xf0)) + 0x1);  /* 0x1015d73f4 */
    goto *(v13_73f4);  /* unresolved indirect jump */  /* 0x1015d73fc */
    /* 0x1015d743c: umull x10, w10, w11 */
    uint64_t v10_7440 = (0x1448b82a / 0xc79a880f) * 0xff7f0000 ^ 0x5db60000 + (0x1448b82a / 0xc79a880f) * 0xff7f0000 & 0x5db60000 >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10));  /* 0x1015d7440 */
    *(uint64_t *)(frame + 0x140) = (v10_7440 == 0x611b0000 ? 1 : 0);  /* 0x1015d7454 */
    uint64_t v10_745c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xc0)) + (v10_7440 == 0x611b0000 ? 1 : 0));  /* 0x1015d745c */
    goto *(v10_745c);  /* unresolved indirect jump */  /* 0x1015d7464 */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d7470 */
    uint64_t v11_7478 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xb0)) + 0x8);  /* 0x1015d7478 */
    goto *(v11_7478);  /* unresolved indirect jump */  /* 0x1015d7480 */
    uint64_t v10_7488 = ((*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10)) ? 1 : 0);  /* 0x1015d7488 */
    *(uint64_t *)(frame + 0x120) = v10_7488;  /* 0x1015d748c */
    uint64_t v10_7494 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0xa0)) + v10_7488);  /* 0x1015d7494 */
    goto *(v10_7494);  /* unresolved indirect jump */  /* 0x1015d749c */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1015d74f0 */
    *(uint64_t *)(frame + 0xa0) = ((0xeeec0000 & ~ 0xb0a50000) - 0x10010000 < 0x84990000 ? 1 : 0);  /* 0x1015d7524 */
    uint64_t v11_752c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x20)) + ((0xeeec0000 & ~ 0xb0a50000) - 0x10010000 < 0x84990000 ? 1 : 0));  /* 0x1015d752c */
    goto *(v11_752c);  /* unresolved indirect jump */  /* 0x1015d7534 */
    /* 0x1015d756c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x110) = ((0x24660000 >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) < 0x8d10000 ? 1 : 0);  /* 0x1015d7584 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x1015d75c4 */
    uint64_t v15_75cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x80)) + 0x1);  /* 0x1015d75cc */
    goto *(v15_75cc);  /* unresolved indirect jump */  /* 0x1015d75d4 */
    *(uint64_t *)(frame + 0xf0) = a1;  /* 0x1015d75d8 */
    uint64_t v10_75e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x70)) + a1);  /* 0x1015d75e0 */
    goto *(v10_75e0);  /* unresolved indirect jump */  /* 0x1015d75ec */
    uint64_t v12_7628 = (0x6d4b5301 / 0x67d4f66a) & ~ 0x43df0000 << (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10)) - (0x6d4b5301 / 0x67d4f66a) ^ 0x43df0000;  /* 0x1015d7628 */
    /* 0x1015d7640: umull x13, w12, w13 */
    uint64_t v12_764c = (0x2fff0000 >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + (v12_7628 + 0x9da80000) - (0x2fff0000 >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10)));  /* 0x1015d764c */
    *(uint64_t *)(frame + 0xe0) = (0xb6240000 > v12_764c ? 1 : 0);  /* 0x1015d7660 */
    uint64_t v12_7668 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x60)) + (0xb6240000 > v12_764c ? 1 : 0));  /* 0x1015d7668 */
    goto *(v12_7668);  /* unresolved indirect jump */  /* 0x1015d7670 */
    *(uint64_t *)(frame + 0xd0) = ((0x198ae28e90041a00 & ~ 0x198ae28e491a1a00) ^ 0xdb070000 > 0xf4990000 ? 1 : 0);  /* 0x1015d76b0 */
    uint64_t v13_76b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x50)) + ((0x198ae28e90041a00 & ~ 0x198ae28e491a1a00) ^ 0xdb070000 > 0xf4990000 ? 1 : 0));  /* 0x1015d76b8 */
    goto *(v13_76b8);  /* unresolved indirect jump */  /* 0x1015d76c0 */
    *(uint64_t *)(frame + 0xc0) = *(uint8_t *)((0xeeec0000 & ~ 0xb0a50000) - 0x10010000 + 0xe);  /* 0x1015d76c8 */
    uint64_t v9_76d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) + 0x40)) + *(uint8_t *)((0xeeec0000 & ~ 0xb0a50000) - 0x10010000 + 0xe));  /* 0x1015d76d0 */
    goto *(v9_76d0);  /* unresolved indirect jump */  /* 0x1015d76d8 */
    uint64_t v8_7728 = (0x1a5b0000 & ~ 0xffffffff2ad3d7f6) | (0xffffffff2ad3d7f6 & ~ 0x1a5b0000) ^ 0xff7b0000 - 0x6f50000 - 0x99260000 + 0x6f50000;  /* 0x1015d7728 */
    /* 0x1015d7734: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = ((v8_7728 >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) == 0x26a80000 ? 1 : 0);  /* 0x1015d774c */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1015d7798 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10) + 0x102034000) + 0x0));  /* unresolved indirect jump */  /* 0x1015d77a8 */
    return *(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10);  /* 0x1015d77b4 */
L_1015d77b8:;
    /* 0x1015d77bc: fsub d0, d0, d1 */
    /* 0x1015d77c0: movi d1, #0000000000000000 */
    /* 0x1015d77c4: fmaxnm d0, d0, d1 */
    /* 0x1015d77c8: fmov d1, #3.00000000 */
    /* 0x1015d77cc: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x310) = (0x40420000 < 0 ? 1 : 0);  /* 0x1015d77d4 */
    switch ((0x40420000 < 0 ? 1 : 0)) {  /* table 0xffe3f1af0b04fd4e */  /* 0x1015d77e4 */
    }
    /* 0x1015d780c: umull x13, w13, w14 */
    uint64_t v13_7818 = (0x31f9b68e >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))) & ~ (0xffe3f1af0b04fd4e ^ (0x31f9b68e >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_102034c38[0x0])) + 0x10))));  /* 0x1015d7818 */
    *(uint64_t *)(frame + 0x320) = ((v13_7818 | (dispatch_table_ffe3f1af0b04fd4e[(0x40420000 < 0 ? 1 : 0)])) > 0x63de0000 ? 1 : 0);  /* 0x1015d7834 */
    uint64_t v13_783c = dispatch_table_fe368e26d5a83cca[((v13_7818 | (dispatch_table_ffe3f1af0b04fd4e[(0x40420000 < 0 ? 1 : 0)])) > 0x63de0000 ? 1 : 0)];  /* 0x1015d783c */
    goto *(v13_783c);  /* unresolved indirect jump */  /* 0x1015d7844 */
}

// ---- 0x1015d7848..0x1015d98c4 (2079 insns) ----
uint64_t sub_1015d7848(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x600];
    uint64_t t_8550;
    uint64_t t_85f4;
    uint64_t t_8670;
    uint64_t v10_7fb4;
    uint64_t v10_8124;
    uint64_t v10_8aa4;
    uint64_t v10_8ad8;
    uint64_t v10_8b38;
    uint64_t v10_8b90;
    uint64_t v10_8bd0;
    uint64_t v10_8de4;
    uint64_t v10_8e68;
    uint64_t v10_8e84;
    uint64_t v10_8ecc;
    uint64_t v10_8ee0;
    uint64_t v10_9308;
    uint64_t v10_9314;
    uint64_t v10_945c;
    uint64_t v10_9484;
    uint64_t v11_81b8;
    uint64_t v11_8508;
    uint64_t v11_8730;
    uint64_t v11_8a88;
    uint64_t v11_8c44;
    uint64_t v11_8d58;
    uint64_t v11_8fec;
    uint64_t v11_9014;
    uint64_t v11_90b0;
    uint64_t v11_90e0;
    uint64_t v11_9174;
    uint64_t v11_9188;
    uint64_t v11_9208;
    uint64_t v11_9234;
    uint64_t v11_93ec;
    uint64_t v11_9400;
    uint64_t v11_94c8;
    uint64_t v12_7db4;
    uint64_t v12_83c0;
    uint64_t v12_8da0;
    uint64_t v12_8dc8;
    uint64_t v12_8f6c;
    uint64_t v12_8f94;
    uint64_t v12_9100;
    uint64_t v12_93b8;
    uint64_t v12_94e8;
    uint64_t v12_9524;
    uint64_t v13_7d40;
    uint64_t v13_7d50;
    uint64_t v13_7da8;
    uint64_t v13_81a4;
    uint64_t v13_8254;
    uint64_t v13_8c30;
    uint64_t v13_8cc0;
    uint64_t v13_8ce0;
    uint64_t v13_908c;
    uint64_t v13_92c0;
    uint64_t v13_9380;
    uint64_t v13_939c;
    uint64_t v13_953c;
    uint64_t v13_95b4;
    uint64_t v13_95d4;
    uint64_t v13_960c;
    uint64_t v13_9624;
    uint64_t v13_9644;
    uint64_t v14_81a8;
    uint64_t v14_846c;
    uint64_t v14_8b84;
    uint64_t v14_8d34;
    uint64_t v14_8f00;
    uint64_t v14_8f60;
    uint64_t v14_9344;
    uint64_t v14_9384;
    uint64_t v14_95a4;
    uint64_t v14_98b0;
    uint64_t v15_8248;
    uint64_t v15_8cac;
    uint64_t v15_91d4;
    uint64_t v15_95a8;
    uint64_t v16_8cb0;
    uint64_t v16_8cbc;
    uint64_t v8_828c;
    uint64_t v8_8540;
    uint64_t v8_85c4;
    uint64_t v8_8644;
    uint64_t v8_9694;
    uint64_t v8_97bc;
    uint64_t v9_8140;
L_1015d7848:;
    /* 0x1015d786c: fmov d8, d0 */
    *(uint64_t *)(frame + 0x364) = 0x102034dd8;  /* 0x1015d7884 */
    /* 0x1015d78a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x360) = 0x0;  /* 0x1015d78d8 */
    *(uint64_t *)(frame + 0x354) = 0x102034de8;  /* 0x1015d78e4 */
    *(uint64_t *)(frame + 0x344) = 0x102034df8;  /* 0x1015d78f0 */
    *(uint64_t *)(frame + 0x334) = 0x102034e08;  /* 0x1015d78fc */
    *(uint64_t *)(frame + 0x324) = 0x102034e18;  /* 0x1015d7908 */
    *(uint64_t *)(frame + 0x314) = 0x102034e28;  /* 0x1015d7914 */
    *(uint64_t *)(frame + 0x304) = 0x102034e38;  /* 0x1015d7920 */
    *(uint64_t *)(frame + 0x2f4) = 0x102034e48;  /* 0x1015d792c */
    *(uint64_t *)(frame + 0x2e4) = 0x102034e58;  /* 0x1015d7938 */
    *(uint64_t *)(frame + 0x2d4) = 0x102034e68;  /* 0x1015d7944 */
    *(uint64_t *)(frame + 0x2c0) = 0x1130;  /* 0x1015d794c */
    *(uint64_t *)(frame + 0x2b4) = 0x102034e78;  /* 0x1015d7960 */
    *(uint64_t *)(frame + 0x2a4) = 0x102034e88;  /* 0x1015d7964 */
    *(uint64_t *)(frame + 0x294) = 0x102034e98;  /* 0x1015d7978 */
    *(uint64_t *)(frame + 0x274) = 0x102034ea8;  /* 0x1015d797c */
    *(uint64_t *)(frame + 0x264) = 0x102034eb8;  /* 0x1015d7990 */
    *(uint64_t *)(frame + 0x254) = 0x102034ec8;  /* 0x1015d7994 */
    *(uint64_t *)(frame + 0x244) = 0x102034ed8;  /* 0x1015d79a8 */
    *(uint64_t *)(frame + 0x234) = 0x102034ee8;  /* 0x1015d79ac */
    *(uint64_t *)(frame + 0x224) = 0x102034ef8;  /* 0x1015d79c0 */
    *(uint64_t *)(frame + 0x214) = 0x102034f08;  /* 0x1015d79c4 */
    *(uint64_t *)(frame + 0x2c4) = 0x10201ad10;  /* 0x1015d79d8 */
    *(uint64_t *)(frame + 0x204) = 0x102034f18;  /* 0x1015d79dc */
    *(uint64_t *)(frame + 0x1f0) = 0x113d;  /* 0x1015d79e4 */
    *(uint64_t *)(frame + 0x1e4) = 0x102034f28;  /* 0x1015d79f0 */
    *(uint64_t *)(frame + 0x1d4) = 0x102034f38;  /* 0x1015d79fc */
    *(uint64_t *)(frame + 0x1c4) = 0x102034f48;  /* 0x1015d7a08 */
    *(uint64_t *)(frame + 0x1b4) = 0x102034f58;  /* 0x1015d7a14 */
    *(uint64_t *)(frame + 0x1a4) = 0x102034f68;  /* 0x1015d7a20 */
    *(uint64_t *)(frame + 0x194) = 0x102034f78;  /* 0x1015d7a2c */
    *(uint64_t *)(frame + 0x184) = 0x102034f88;  /* 0x1015d7a38 */
    *(uint64_t *)(frame + 0x174) = 0x102034f98;  /* 0x1015d7a44 */
    *(uint64_t *)(frame + 0x164) = 0x102034fa8;  /* 0x1015d7a50 */
    *(uint64_t *)(frame + 0x154) = 0x102034fb8;  /* 0x1015d7a5c */
    *(uint64_t *)(frame + 0x284) = 0x10201ad10;  /* 0x1015d7a68 */
    *(uint64_t *)(frame + 0x144) = 0x102034fc8;  /* 0x1015d7a6c */
    *(uint64_t *)(frame + 0x134) = 0x102034fd8;  /* 0x1015d7a78 */
    *(uint64_t *)(frame + 0x280) = 0x114a;  /* 0x1015d7a80 */
    *(uint64_t *)(frame + 0x1f4) = 0x10201ad10;  /* 0x1015d7a84 */
    *(uint64_t *)(frame + 0x124) = 0x10201ad10;  /* 0x1015d7a88 */
    *(uint64_t *)(frame + 0x120) = 0x114a;  /* 0x1015d7a90 */
    *(uint64_t *)(frame + 0x114) = 0x102034fe8;  /* 0x1015d7a9c */
    *(uint64_t *)(frame + 0x104) = 0x102034ff8;  /* 0x1015d7aa8 */
    *(uint64_t *)(frame + 0xf4) = 0x10201ad10;  /* 0x1015d7aac */
    *(uint64_t *)(frame + 0xf0) = 0x1126;  /* 0x1015d7ab4 */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x1015d7ab8 */
    *(uint64_t *)(frame + 0xe0) = 0x112a;  /* 0x1015d7ac0 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x1015d7ac4 */
    *(uint64_t *)(frame + 0xd0) = 0x112d;  /* 0x1015d7acc */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x1015d7ad0 */
    *(uint64_t *)(frame + 0xc0) = 0x1131;  /* 0x1015d7ad8 */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x1015d7adc */
    *(uint64_t *)(frame + 0xb0) = 0x1135;  /* 0x1015d7ae4 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x1015d7ae8 */
    *(uint64_t *)(frame + 0xa0) = 0x1138;  /* 0x1015d7af0 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1015d7af4 */
    *(uint64_t *)(frame + 0x90) = 0x113b;  /* 0x1015d7afc */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1015d7b00 */
    *(uint64_t *)(frame + 0x80) = 0x113e;  /* 0x1015d7b08 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1015d7b0c */
    *(uint64_t *)(frame + 0x70) = 0x1141;  /* 0x1015d7b14 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015d7b18 */
    *(uint64_t *)(frame + 0x60) = 0x1144;  /* 0x1015d7b20 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015d7b24 */
    *(uint64_t *)(frame + 0x50) = 0x1147;  /* 0x1015d7b2c */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015d7b30 */
    *(uint64_t *)(frame + 0x40) = 0x114b;  /* 0x1015d7b38 */
    goto L_1015d7b44;  /* dispatch[0] */  /* 0x1015d7b40 */
    /* ldrb w8, [x19 + 0xc] (untracked base) */
    /* ldr w0, [x19 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x350) = 0x1;  /* 0x1015d7b54 */
    goto *(0x800840ca015d7b8c);  /* unresolved indirect jump */  /* 0x1015d7b64 */
    /* ldrb w8, [x19 + 0xc] (untracked base) */
    /* ldr w0, [x19 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x350) = 0x1;  /* 0x1015d7b78 */
    goto *(0x800840ca015d7b8c);  /* unresolved indirect jump */  /* 0x1015d7b88 */
    *(uint64_t *)(frame + 0x340) = x0;  /* 0x1015d7b8c */
    goto *(dispatch_102034df8[x0]);  /* table 102034df8, 64 entries; first: 0x1015d83d8, 0x1015d7ba0, 0x1015d83d8, 0x1015d7bd0, 0x1015d7bec, 0x1015d7bec ... */  /* 0x1015d7b9c */
    /* 0x1015d7ba0: fmov x8, d8 */
    /* 0x1015d7bb0: ccmp w0, #2, #4, le */
    *(uint64_t *)(frame + 0x330) = ((dispatch_table_102034df8[x0] & 0x7fffffffffffffff) == 0x7fefffffffffffff ? 1 : 0) ^ 0x1;  /* 0x1015d7bbc */
    goto *(dispatch_102034e08[((dispatch_table_102034df8[x0] & 0x7fffffffffffffff) == 0x7fefffffffffffff ? 1 : 0) ^ 0x1]);  /* table 102034e08, 64 entries; first: 0x1015d83d8, 0x1015d7bd0, 0x1015d7bec, 0x1015d7bec, 0x1015d7bec, 0x1015d7c7c ... */  /* 0x1015d7bcc */
    *(uint64_t *)(frame + 0x320) = 0;  /* 0x1015d7bd8 */
    goto *(0x800840ca015d7bec);  /* unresolved indirect jump */  /* 0x1015d7be8 */
    /* 0x1015d7c1c: umull x10, w8, w10 */
    /* ldrb w8, [x19 + 0x18] (untracked base) */
    /* ldr d0, [x19 + 0x20] (untracked base) */
    /* 0x1015d7c60: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x310) = 0x1;  /* 0x1015d7c68 */
    goto L_1015d7c7c;  /* dispatch[1] */  /* 0x1015d7c78 */
    *(uint64_t *)(frame + 0x300) = 0;  /* 0x1015d7c7c */
    goto L_1015d7c90;  /* dispatch[0] */  /* 0x1015d7c8c */
    *(uint64_t *)(frame + 0x2f0) = 0x1;  /* 0x1015d7ce8 */
    goto L_1015d8688;  /* dispatch[1] */  /* 0x1015d7cf8 */
    /* [x19 + 0xd] = 0; (untracked base) */  /* 0x1015d7cfc */
    uint64_t v13_7d40 = (0x7d250000 & ~ (0x9d0a0ac1 & ~ 0x2a20446e) - (0x2a20446e & ~ 0x9d0a0ac1) * 0xb51f0000 | dispatch_table_102034e48[0x1]) | (0x9d0a0ac1 & ~ 0x2a20446e) - (0x2a20446e & ~ 0x9d0a0ac1) * 0xb51f0000 | dispatch_table_102034e48[0x1] & ~ 0x7d250000;  /* 0x1015d7d40 */
    uint64_t v13_7d50 = (v13_7d40 ^ (0x7d250000 & ~ 0x102034e48) | (0x102034e48 & ~ 0x7d250000)) | ~ (0x9d0a0ac1 & ~ 0x2a20446e) - (0x2a20446e & ~ 0x9d0a0ac1) * 0xb51f0000 | dispatch_table_102034e48[0x1] | ~ 0x102034e48;  /* 0x1015d7d50 */
    /* [x19 + 0xd] = 0; (untracked base) */  /* 0x1015d7d64 */
    *(uint64_t *)(frame + 0x200) = (v13_7d50 < 0x80280000 ? 1 : 0);  /* 0x1015d7d68 */
    if ((v13_7d50 < 0x80280000 ) goto L_1015d7cfc;  /* 0x1015d7d78 */
    goto L_1015d7dfc;  /* 0x1015d7d78 */
    /* 0x1015d7d94: eon w12, w12, w13 */
    uint64_t v13_7da8 = (0xfded66df & ~ (0x38e18e38 & ~ 0x7d250000)) & ~ dispatch_table_102034e48[0x1] * (dispatch_table_102034e48[0x1] & ~ (0xfded66df & ~ (0x38e18e38 & ~ 0x7d250000)));  /* 0x1015d7da8 */
    uint64_t v12_7db4 = (0xfded66df & ~ (0x38e18e38 & ~ 0x7d250000)) | dispatch_table_102034e48[0x1] madd (0xfded66df & ~ (0x38e18e38 & ~ 0x7d250000)) & dispatch_table_102034e48[0x1];  /* 0x1015d7db4 */
    *(uint64_t *)(frame + 0x230) = (v12_7db4 == 0x512e0000 ? 1 : 0);  /* 0x1015d7dcc */
    if ((v12_7db4 == 0x512e0000 ) goto L_1015d7d7c;  /* 0x1015d7ddc */
    goto L_1015d7de0;  /* 0x1015d7ddc */
    *(uint64_t *)(frame + 0x220) = ((*(uint32_t *)(x0 + 0x2c)) > x0 ? 1 : 0);  /* 0x1015d7de8 */
    if (((*(uint32_t *)(x0 + 0x2c)) > x0 ) goto L_1015d7dfc;  /* 0x1015d7df8 */
    goto L_1015d81e0;  /* 0x1015d7df8 */
    /* 0x1015d7e58: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1e0) = ((0xbffd4d71 >> x0) > 0x84fa0000 ? 1 : 0);  /* 0x1015d7e70 */
    if (((0xbffd4d71 >> x0) > 0x84fa0000 ) goto L_1015d7e84;  /* 0x1015d7e80 */
    goto L_1015d7e84;  /* 0x1015d7e80 */
    /* ldr w0, [x19 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x1d0) = ((0x6d970000 & ~ 0x6dec00b0) | (0x6dec00b0 & ~ 0x6d970000) | 0x29470000 < 0x29170000 ? 1 : 0);  /* 0x1015d7ec8 */
    if (((0x6d970000 & ~ 0x6dec00b0) | (0x6dec00b0 & ~ 0x6d970000) | 0x29470000 < 0x29170000 ) goto L_1015d7e84;  /* 0x1015d7ed8 */
    goto L_1015d7edc;  /* 0x1015d7ed8 */
    *(uint64_t *)(frame + 0x1c0) = (x0 == x0 ? 1 : 0);  /* 0x1015d7ee4 */
    if ((x0 == x0 ) goto L_1015d7ef8;  /* 0x1015d7ef4 */
    goto L_1015d83d8;  /* 0x1015d7ef4 */
    *(uint64_t *)(frame + 0x1b0) = ((0x75f9c8bbf77a0000 & ~ 0xeef00000) << x0 - 0x75f9c8bb198a0000 > 0x55b60000 ? 1 : 0);  /* 0x1015d7f6c */
    if (((0x75f9c8bbf77a0000 & ~ 0xeef00000) << x0 - 0x75f9c8bb198a0000 > 0x55b60000 ) goto L_1015d7f80;  /* 0x1015d7f7c */
    goto L_1015d7f80;  /* 0x1015d7f7c */
    /* 0x1015d7fa4: umull x10, w10, w12 */
    uint64_t v10_7fb4 = (0x67100000 & ~ (0xec3cb171 & ~ 0x150981c0) - (0x150981c0 & ~ 0xec3cb171) >> x0) | (0xec3cb171 & ~ 0x150981c0) - (0x150981c0 & ~ 0xec3cb171) >> x0 & ~ 0x67100000;  /* 0x1015d7fb4 */
    *(uint64_t *)(frame + 0x1a0) = ((v10_7fb4 & 0x1be50000) > 0x640d0000 ? 1 : 0);  /* 0x1015d7fdc */
    if (((v10_7fb4 & 0x1be50000) > 0x640d0000 ) goto L_1015d7f80;  /* 0x1015d7fec */
    goto L_1015d7ff0;  /* 0x1015d7fec */
    *(uint64_t *)(frame + 0x190) = *(uint8_t *)((*(uint64_t *)(a0)) + 0xc);  /* 0x1015d7ff4 */
    goto *(dispatch_102034f78[*(uint8_t *)((*(uint64_t *)(a0)) + 0xc)]);  /* table 102034f78, 64 entries; first: 0x1015d83d8, 0x1015d8008, 0x1015d8094, 0x1015d8094, 0x1015d811c, 0x1015d8094 ... */  /* 0x1015d8004 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x1015d8080 */
    goto L_1015d8094;  /* dispatch[0] */  /* 0x1015d8090 */
    /* 0x1015d80d4: umull x14, w14, w15 */
    /* 0x1015d80f0: fsub d0, d8, d0 */
    /* 0x1015d80f4: fcmp d0, #0.0 */
    /* 0x1015d80fc: fmov d1, #3.00000000 */
    /* 0x1015d8100: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x170) = ((0xf2f4be408d0b0000 >> x0) == 0xb900000 ? 1 : 0);  /* 0x1015d8108 */
    if (((0xf2f4be408d0b0000 >> x0) == 0xb900000 ) goto L_1015d8094;  /* 0x1015d8118 */
    goto L_1015d811c;  /* 0x1015d8118 */
    uint64_t v10_8124 = ((0xf2f4be408d0b0000 >> x0) > 0xb900000 ? 1 : 0) & ~ ((0xf2f4be408d0b0000 >> x0) >= 0xb900000 ? 1 : 0) ^ ((0xf2f4be408d0b0000 >> x0) > 0xb900000 ? 1 : 0);  /* 0x1015d8124 */
    *(uint64_t *)(frame + 0x160) = (v10_8124 | 0xf0bd0000) & (v10_8124 ^ 0xf0bd0000) ^ (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10));  /* 0x1015d8138 */
    uint64_t v9_8140 = dispatch_table_102034fa8[(v10_8124 | 0xf0bd0000) & (v10_8124 ^ 0xf0bd0000) ^ (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))];  /* 0x1015d8140 */
    goto *(v9_8140);  /* unresolved indirect jump */  /* 0x1015d8148 */
    /* 0x1015d8178: umull x11, w11, w12 */
    uint64_t v13_81a4 = 0x6bb80000 & ~ (0x24569f8718dba596 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xafad0000 - 0xdab70000 - 0xafad0000;  /* 0x1015d81a4 */
    uint64_t v14_81a8 = (0x24569f8718dba596 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xafad0000 - 0xdab70000 - 0xafad0000 & ~ 0x6bb80000;  /* 0x1015d81a8 */
    uint64_t v11_81b8 = (0x24569f8718dba596 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xafad0000 - 0xdab70000 - 0xafad0000 | 0x6bb80000 madd (0x24569f8718dba596 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xafad0000 - 0xdab70000 - 0xafad0000 & 0x6bb80000;  /* 0x1015d81b8 */
    *(uint64_t *)(frame + 0x150) = (v11_81b8 < 0x43e10000 ? 1 : 0);  /* 0x1015d81cc */
    if ((v11_81b8 < 0x43e10000 ) goto L_1015d84d8;  /* 0x1015d81dc */
    goto L_1015d84d8;  /* 0x1015d81dc */
    uint64_t v15_8248 = (0xe18d0000 | ~ (0xb631447c | ~ 0x2236b6d)) madd (0xe18d0000 & ~ (0xb631447c | ~ 0x2236b6d)) | ~ 0x74190000 * (0xe18d0000 | ~ (0xb631447c | ~ 0x2236b6d)) madd (0xe18d0000 & ~ (0xb631447c | ~ 0x2236b6d)) & ~ 0x74190000;  /* 0x1015d8248 */
    uint64_t v13_8254 = (0xe18d0000 | ~ (0xb631447c | ~ 0x2236b6d)) madd (0xe18d0000 & ~ (0xb631447c | ~ 0x2236b6d)) | 0x74190000 madd (0xe18d0000 | ~ (0xb631447c | ~ 0x2236b6d)) madd (0xe18d0000 & ~ (0xb631447c | ~ 0x2236b6d)) & 0x74190000;  /* 0x1015d8254 */
    *(uint64_t *)(frame + 0x210) = (v13_8254 == 0xdad20000 ? 1 : 0);  /* 0x1015d8268 */
    if ((v13_8254 == 0xdad20000 ) goto L_1015d7cfc;  /* 0x1015d8278 */
    goto L_1015d7d00;  /* 0x1015d8278 */
    *(uint64_t *)(frame + 0x290) = ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0);  /* 0x1015d8284 */
    uint64_t v8_828c = dispatch_table_102034e98[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0)];  /* 0x1015d828c */
    goto *(v8_828c);  /* unresolved indirect jump */  /* 0x1015d8294 */
    *(uint64_t *)(frame + 0x270) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d82ac */
    goto *(0x800840ca015d82c8);  /* unresolved indirect jump */  /* 0x1015d82c4 */
    /* ldr x8, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x260) = ((0xc25f2ca1 / 0xa03e6db9 + 0xcc030000) & 0x97550000 != 0xb3ff0000 ? 1 : 0);  /* 0x1015d82f4 */
    if (((0xc25f2ca1 / 0xa03e6db9 + 0xcc030000) & 0x97550000 != 0xb3ff0000 ) goto L_1015d8348;  /* 0x1015d8304 */
    goto L_1015d8308;  /* 0x1015d8304 */
    /* ldr x8, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x260) = ((0xc25f2ca1 / 0xa03e6db9 + 0xcc030000) & 0x97550000 != 0xb3ff0000 ? 1 : 0);  /* 0x1015d8334 */
    if (((0xc25f2ca1 / 0xa03e6db9 + 0xcc030000) & 0x97550000 != 0xb3ff0000 ) goto L_1015d8348;  /* 0x1015d8344 */
    goto L_1015d8308;  /* 0x1015d8344 */
    *(uint64_t *)(frame + 0x250) = *(uint8_t *)(x0 + 0x34);  /* 0x1015d8348 */
    goto *(dispatch_102034ec8[*(uint8_t *)(x0 + 0x34)]);  /* table 102034ec8, 64 entries; first: 0x1015d81e0, 0x1015d835c, 0x1015d7d7c, 0x1015d7d7c, 0x1015d7de0, 0x1015d7d7c ... */  /* 0x1015d8358 */
    /* 0x1015d8394: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x240) = ((0xb39ff1b8 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) | 0xd5a20000 < 0x7e620000 ? 1 : 0);  /* 0x1015d83b8 */
    uint64_t v12_83c0 = dispatch_table_102034ed8[((0xb39ff1b8 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) | 0xd5a20000 < 0x7e620000 ? 1 : 0)];  /* 0x1015d83c0 */
    goto *(v12_83c0);  /* unresolved indirect jump */  /* 0x1015d83c8 */
    /* [x19 + 0x8] = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10); (untracked base) */  /* 0x1015d83d0 */
    /* [x19 + 0xd] = 0; (untracked base) */  /* 0x1015d83d4 */
L_1015d83d8:;
    *(uint64_t *)(frame + 0x110) = ((0x82500000 | ~ 0x80000 + 0x80000) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) < 0x9c380000 ? 1 : 0);  /* 0x1015d842c */
    uint64_t v14_846c = (0x5eca813b & ~ 0x6c651a63) - (0x6c651a63 & ~ 0x5eca813b) - 0xbd4a0000 + 0x52d50000 + 0x5f9a0000 - (0x5f9a0000 & (0x5eca813b & ~ 0x6c651a63) - (0x6c651a63 & ~ 0x5eca813b) - 0xbd4a0000 + 0x52d50000);  /* 0x1015d846c */
    *(uint64_t *)(frame + 0x100) = (v14_846c > 0xcd2e0000 ? 1 : 0);  /* 0x1015d8478 */
    if ((v14_846c > 0xcd2e0000 ) goto L_1015d848c;  /* 0x1015d8488 */
    goto L_1015d8448;  /* 0x1015d8488 */
    return *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d84a8 */
    /* [x19 + 0x8] = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10); (untracked base) */  /* 0x1015d84b0 */
    goto L_1015d83d8;  /* 0x1015d84b4 */
L_1015d84b8:;
    *(uint64_t *)(frame + 0x460) = (0x102017000 > (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0);  /* 0x1015d84c4 */
    if ((0x102017000 > (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ) goto L_1015d84ac;  /* 0x1015d84d4 */
    goto L_1015d83d8;  /* 0x1015d84d4 */
    /* 0x1015d84f4: umull x11, w11, w12 */
    uint64_t v11_8508 = (0x321c0380 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) | 0x102017000 & ~ (0x321c0380 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) & ~ 0x102017000;  /* 0x1015d8508 */
    *(uint64_t *)(frame + 0x470) = ((v11_8508 - 0x102034fd8) < 0xfab00000 ? 1 : 0);  /* 0x1015d8524 */
    if (((v11_8508 - 0x102034fd8) < 0xfab00000 ) goto L_1015d84b8;  /* 0x1015d8534 */
    goto L_1015d84d8;  /* 0x1015d8534 */
    *(uint64_t *)(frame + 0x2d0) = *(uint32_t *)((dispatch_table_102034fd8[(0x102017000 > (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0)]) + 0x2c);  /* 0x1015d8538 */
    uint64_t v8_8540 = dispatch_table_102034e68[*(uint32_t *)((dispatch_table_102034fd8[(0x102017000 > (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0)]) + 0x2c)];  /* 0x1015d8540 */
    goto *(v8_8540);  /* unresolved indirect jump */  /* 0x1015d8548 */
    /* ldr x0, [x190] (untracked base) */
    uint64_t t_8550 = sub_10160f61c(x0, a1, a2, a3, a4, a5);  /* 0x1015d8550 */
    /* ldr x8, [x190] (untracked base) */
    *(uint64_t *)(x0 + 0x38) = 0;  /* 0x1015d8558 */
    *(uint64_t *)(x0 + 0x28) = 0;  /* 0x1015d855c */
    *(uint64_t *)(x0 + 0x2e) = 0;  /* 0x1015d8560 */
    uint64_t v8_85c4 = ((0x7f67fffe & ~ 0x185c0000) << (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) - 0x673bfffe & 0xd130000 ^ 0xc3fe0000 > 0xbbaf0000 ? 1 : 0);  /* 0x1015d85c4 */
    *(uint64_t *)(frame + 0x5e0) = v8_85c4;  /* 0x1015d85c8 */
    goto *(dispatch_102034e78[v8_85c4]);  /* table 102034e78, 64 entries; first: 0x1015d85dc, 0x1015d85f8, 0x1015d85dc, 0x1015d827c, 0x1015d8298, 0x1015d83cc ... */  /* 0x1015d85d8 */
    /* [x19 + 0x18] = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10); (untracked base) */  /* 0x1015d85e0 */
    /* 0x1015d85f0: fmov d0, d8 */
    uint64_t t_85f4 = sub_1015d3988(x19, a1, a2, a3, a4, a5);  /* 0x1015d85f4 */
    /* 0x1015d8630: umull x8, w8, w9 */
    uint64_t v8_8644 = (0x493d107e00000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) & ~ 0x307d0000 | ~ (0x493d107e00000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) | ~ 0x307d0000;  /* 0x1015d8644 */
    /* [x19 + 0x18] = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10); (untracked base) */  /* 0x1015d865c */
    /* 0x1015d866c: fmov d0, d8 */
    uint64_t t_8670 = sub_1015d3988(x19, a1, a2, a3, a4, a5);  /* 0x1015d8670 */
    *(uint64_t *)(frame + 0x5d0) = (v8_8644 < 0xdcc90000 ? 1 : 0);  /* 0x1015d8674 */
    if ((v8_8644 < 0xdcc90000 ) goto L_1015d827c;  /* 0x1015d8684 */
    goto L_1015d85dc;  /* 0x1015d8684 */
    /* 0x1015d86e0: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x2e0) = 0x0;  /* 0x1015d86e8 */
    goto L_1015d8538;  /* dispatch[0] */  /* 0x1015d86f8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2e0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8710 */
    *(uint64_t *)(frame + 0x360) = (a1 ^ (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) csinc 0 ^ (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10));  /* 0x1015d872c */
    uint64_t v11_8730 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000) + (a1 ^ (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) csinc 0 ^ (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)));  /* 0x1015d8730 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2d0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d873c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2c0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8748 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2b0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8754 */
    *(uint64_t *)(frame + 0x330) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8764 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2a0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8768 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x290) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8774 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x280) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8778 */
    *(uint64_t *)(frame + 0x300) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8780 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x270) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8794 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x260) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8798 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x250) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87ac */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x240) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87b0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x230) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87bc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x220) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d87c0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x210) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87d0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x200) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87dc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1f0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87e8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1e0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87f4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1d0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8800 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1c0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d880c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1b0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8818 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1a0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8824 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x190) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8830 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x180) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d883c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8848 */
    *(uint64_t *)(frame + 0x2a0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8854 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x160) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8858 */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8860 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x150) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d886c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x140) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8870 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x130) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d887c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x120) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8880 */
    *(uint64_t *)(frame + 0x1a0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8884 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x110) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8890 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x100) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d889c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xf0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88a8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xe0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88b4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xd0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88c0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xc0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88cc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xb0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88d8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xa0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88e4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x90) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88f0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x80) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88fc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x70) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8908 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x60) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d890c */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8910 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x50) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d891c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x40) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8928 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x30) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d892c */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8934 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x20) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8938 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8940 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x10) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8944 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d894c */
    *(uint64_t *)(sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8950 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8958 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d895c */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8964 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8968 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8970 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8974 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d897c */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8980 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8988 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d898c */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8994 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8998 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d89a0 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d89a4 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d89ac */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d89b0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d89b8 */
    goto *(v11_8730);  /* unresolved indirect jump */  /* 0x1015d89c0 */
    *(uint64_t *)(frame + 0x320) = 0x0;  /* 0x1015d8a14 */
    *(uint64_t *)(frame + 0x310) = 0x0;  /* 0x1015d8a64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x290)) + 0x0));  /* unresolved indirect jump */  /* 0x1015d8a74 */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint32_t *)((*(uint64_t *)(t_8670)) + 0x8)) < (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0);  /* 0x1015d8a80 */
    uint64_t v11_8a88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x270)) + ((*(uint32_t *)((*(uint64_t *)(t_8670)) + 0x8)) < (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0));  /* 0x1015d8a88 */
    goto *(v11_8a88);  /* unresolved indirect jump */  /* 0x1015d8a90 */
    *(uint64_t *)(frame + 0x2e0) = ((*(uint32_t *)((*(uint64_t *)(t_8670)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0);  /* 0x1015d8a9c */
    uint64_t v10_8aa4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x260)) + ((*(uint32_t *)((*(uint64_t *)(t_8670)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0));  /* 0x1015d8aa4 */
    goto *(v10_8aa4);  /* unresolved indirect jump */  /* 0x1015d8aac */
    uint64_t v10_8ad8 = ((0x82000580 & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) != 0xcaa0000 ? 1 : 0);  /* 0x1015d8ad8 */
    *(uint64_t *)(frame + 0x350) = v10_8ad8;  /* 0x1015d8adc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2d0)) + v10_8ad8));  /* unresolved indirect jump */  /* 0x1015d8aec */
    *(uint8_t *)((*(uint64_t *)(t_8670)) + 0xe) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8af4 */
    *(uint8_t *)((*(uint64_t *)(t_8670)) + 0xe) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8b2c */
    *(uint64_t *)(frame + 0x340) = ((0xe9114d27 / 0x4532f0aa) | 0xff780000 > 0x93570000 ? 1 : 0);  /* 0x1015d8b30 */
    uint64_t v10_8b38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2c0)) + ((0xe9114d27 / 0x4532f0aa) | 0xff780000 > 0x93570000 ? 1 : 0));  /* 0x1015d8b38 */
    goto *(v10_8b38);  /* unresolved indirect jump */  /* 0x1015d8b40 */
    uint64_t v14_8b84 = (0x2fe1937f & ~ 0x3577b0a - 0x2fe1937f + 0x2cb6e875) & ~ 0x86fe0000 * (0x86fe0000 & ~ (0x2fe1937f & ~ 0x3577b0a - 0x2fe1937f + 0x2cb6e875));  /* 0x1015d8b84 */
    uint64_t v10_8b90 = (0x2fe1937f & ~ 0x3577b0a - 0x2fe1937f + 0x2cb6e875) | 0x86fe0000 madd (0x2fe1937f & ~ 0x3577b0a - 0x2fe1937f + 0x2cb6e875) & 0x86fe0000;  /* 0x1015d8b90 */
    *(uint64_t *)(frame + 0x190) = ((v10_8b90 madd 0x31d90000) - 0x90de0000 != 0x54b10000 ? 1 : 0);  /* 0x1015d8bc8 */
    uint64_t v10_8bd0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x110)) + ((v10_8b90 madd 0x31d90000) - 0x90de0000 != 0x54b10000 ? 1 : 0));  /* 0x1015d8bd0 */
    goto *(v10_8bd0);  /* unresolved indirect jump */  /* 0x1015d8bd8 */
    *(uint64_t *)(frame + 0x180) = ((0x85dbb5e7 / 0xd208174e) & 0xa460000 | 0xd5b90000 - 0xfa4f0000 + 0x160940000 < 0x8910000 ? 1 : 0);  /* 0x1015d8c28 */
    uint64_t v13_8c30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x100)) + ((0x85dbb5e7 / 0xd208174e) & 0xa460000 | 0xd5b90000 - 0xfa4f0000 + 0x160940000 < 0x8910000 ? 1 : 0));  /* 0x1015d8c30 */
    goto *(v13_8c30);  /* unresolved indirect jump */  /* 0x1015d8c38 */
    *(uint64_t *)(frame + 0x170) = *(uint8_t *)((*(uint64_t *)(t_8670)) + 0xd);  /* 0x1015d8c3c */
    uint64_t v11_8c44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xf0)) + *(uint8_t *)((*(uint64_t *)(t_8670)) + 0xd));  /* 0x1015d8c44 */
    goto *(v11_8c44);  /* unresolved indirect jump */  /* 0x1015d8c4c */
    uint64_t v15_8cac = (0xd0b711d5 / 0xa2a43a48) + 0x8c520000 | 0x7c440000 madd (0xd0b711d5 / 0xa2a43a48) + 0x8c520000 & 0x7c440000 & ~ 0xe3f00000;  /* 0x1015d8cac */
    uint64_t v16_8cb0 = (0xd0b711d5 / 0xa2a43a48) + 0x8c520000 | 0x7c440000 madd (0xd0b711d5 / 0xa2a43a48) + 0x8c520000 & 0x7c440000 | ~ 0xe3f00000;  /* 0x1015d8cb0 */
    uint64_t v16_8cbc = (0xd0b711d5 / 0xa2a43a48) + 0x8c520000 | 0x7c440000 madd (0xd0b711d5 / 0xa2a43a48) + 0x8c520000 & 0x7c440000 & 0xe3f00000;  /* 0x1015d8cbc */
    uint64_t v13_8cc0 = (0xd0b711d5 / 0xa2a43a48) + 0x8c520000 | 0x7c440000 madd (0xd0b711d5 / 0xa2a43a48) + 0x8c520000 & 0x7c440000 | 0xe3f00000;  /* 0x1015d8cc0 */
    *(uint64_t *)(frame + 0x160) = ((v13_8cc0 madd v16_8cbc) == 0x18b60000 ? 1 : 0);  /* 0x1015d8cd8 */
    uint64_t v13_8ce0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xe0)) + ((v13_8cc0 madd v16_8cbc) == 0x18b60000 ? 1 : 0));  /* 0x1015d8ce0 */
    goto *(v13_8ce0);  /* unresolved indirect jump */  /* 0x1015d8ce8 */
    uint64_t v14_8d34 = ((0x137b0000 & ~ 0x40000) | (0x40000 & ~ 0x137b0000) ^ (0x137b0000 & ~ 0xa5e00000) | (0xa5e00000 & ~ 0x137b0000) < 0x219c0000 ? 1 : 0);  /* 0x1015d8d34 */
    *(uint64_t *)(frame + 0x150) = v14_8d34;  /* 0x1015d8d3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xd0)) + v14_8d34));  /* unresolved indirect jump */  /* 0x1015d8d4c */
    *(uint64_t *)(frame + 0x140) = *(uint8_t *)((*(uint64_t *)(t_8670)) + 0xc);  /* 0x1015d8d50 */
    uint64_t v11_8d58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xc0)) + *(uint8_t *)((*(uint64_t *)(t_8670)) + 0xc));  /* 0x1015d8d58 */
    goto *(v11_8d58);  /* unresolved indirect jump */  /* 0x1015d8d60 */
    /* 0x1015d8d88: umull x12, w12, w13 */
    uint64_t v12_8da0 = (0x7af875c6 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x93fa0000 - (0x7af875c6 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10));  /* 0x1015d8da0 */
    *(uint64_t *)(frame + 0x130) = ((v12_8da0 - 0xbca80000) == 0xfb620000 ? 1 : 0);  /* 0x1015d8dc0 */
    uint64_t v12_8dc8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xb0)) + ((v12_8da0 - 0xbca80000) == 0xfb620000 ? 1 : 0));  /* 0x1015d8dc8 */
    goto *(v12_8dc8);  /* unresolved indirect jump */  /* 0x1015d8dd0 */
    *(uint64_t *)(frame + 0x2d0) = ((*(uint8_t *)((*(uint64_t *)(t_8670)) + 0xd)) == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0);  /* 0x1015d8ddc */
    uint64_t v10_8de4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x250)) + ((*(uint8_t *)((*(uint64_t *)(t_8670)) + 0xd)) == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0));  /* 0x1015d8de4 */
    goto *(v10_8de4);  /* unresolved indirect jump */  /* 0x1015d8dec */
    /* 0x1015d8e5c: umull x14, w10, w14 */
    uint64_t v10_8e68 = (0x3b8b0000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + (0x3b8b0000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) - 0x10581d5e98e80000);  /* 0x1015d8e68 */
    *(uint64_t *)(frame + 0x2c0) = (0x72030000 > v10_8e68 ? 1 : 0);  /* 0x1015d8e7c */
    uint64_t v10_8e84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x240)) + (0x72030000 > v10_8e68 ? 1 : 0));  /* 0x1015d8e84 */
    goto *(v10_8e84);  /* unresolved indirect jump */  /* 0x1015d8e8c */
    uint64_t v10_8ecc = (0x20c00000 & ~ 0xa7e7a06910110000) | (0xa7e7a06910110000 & ~ 0x20c00000) ^ (0x20c00000 & ~ 0xc7ee0000) | (0xc7ee0000 & ~ 0x20c00000);  /* 0x1015d8ecc */
    uint64_t v10_8ee0 = (v10_8ecc | ~ (0xa7e7a06910110000 | ~ 0xc7ee0000)) | 0x92750000 & ~ (v10_8ecc | ~ (0xa7e7a06910110000 | ~ 0xc7ee0000)) ^ 0x92750000;  /* 0x1015d8ee0 */
    *(uint64_t *)(frame + 0x2b0) = (v10_8ee0 < 0xb2960000 ? 1 : 0);  /* 0x1015d8ef8 */
    uint64_t v14_8f00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x230)) + (v10_8ee0 < 0xb2960000 ? 1 : 0));  /* 0x1015d8f00 */
    goto *(v14_8f00);  /* unresolved indirect jump */  /* 0x1015d8f08 */
    uint64_t v14_8f60 = (0x2f55f6c6 & ~ 0x4b03e6a9) | ~ 0x6f57f6ef + 0xca010000 | ~ 0x86270000 * (0x2f55f6c6 & ~ 0x4b03e6a9) | ~ 0x6f57f6ef + 0xca010000 & ~ 0x86270000;  /* 0x1015d8f60 */
    uint64_t v12_8f6c = (0x2f55f6c6 & ~ 0x4b03e6a9) | ~ 0x6f57f6ef + 0xca010000 | 0x86270000 madd (0x2f55f6c6 & ~ 0x4b03e6a9) | ~ 0x6f57f6ef + 0xca010000 & 0x86270000;  /* 0x1015d8f6c */
    *(uint64_t *)(frame + 0x290) = ((v12_8f6c ^ 0x649e0000) > 0xa57a0000 ? 1 : 0);  /* 0x1015d8f8c */
    uint64_t v12_8f94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x210)) + ((v12_8f6c ^ 0x649e0000) > 0xa57a0000 ? 1 : 0));  /* 0x1015d8f94 */
    goto *(v12_8f94);  /* unresolved indirect jump */  /* 0x1015d8f9c */
    uint64_t v11_8fec = (0x8085c78d / 0x2e990fd0) | 0x22550000 madd (0x8085c78d / 0x2e990fd0) & 0x22550000 + (0x8085c78d / 0x2e990fd0) | 0x22550000 madd (0x8085c78d / 0x2e990fd0) & 0x22550000 & 0x449c0000 - 0x449c0000;  /* 0x1015d8fec */
    *(uint64_t *)(frame + 0x210) = ((v11_8fec * 0x1e30000) > 0x54e0000 ? 1 : 0);  /* 0x1015d900c */
    uint64_t v11_9014 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x190)) + ((v11_8fec * 0x1e30000) > 0x54e0000 ? 1 : 0));  /* 0x1015d9014 */
    goto *(v11_9014);  /* unresolved indirect jump */  /* 0x1015d901c */
    /* 0x1015d906c: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x260) = ((0x64bebfc149540000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) > 0x938f0000 ? 1 : 0);  /* 0x1015d9084 */
    uint64_t v13_908c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1e0)) + ((0x64bebfc149540000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) > 0x938f0000 ? 1 : 0));  /* 0x1015d908c */
    goto *(v13_908c);  /* unresolved indirect jump */  /* 0x1015d9094 */
    *(uint64_t *)(frame + 0x220) = ((*(uint32_t *)(0x6a9a0000 + 0x2c)) > (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0);  /* 0x1015d90a8 */
    uint64_t v11_90b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1a0)) + ((*(uint32_t *)(0x6a9a0000 + 0x2c)) > (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0));  /* 0x1015d90b0 */
    goto *(v11_90b0);  /* unresolved indirect jump */  /* 0x1015d90b8 */
    /* 0x1015d90c0: fsub d1, d0, d1 */
    /* 0x1015d90c4: movi d2, #0000000000000000 */
    /* 0x1015d90c8: fmaxnm d1, d1, d2 */
    /* 0x1015d90cc: fmov d2, #3.00000000 */
    /* 0x1015d90d0: fcmp d1, d2 */
    *(uint64_t *)(frame + 0x240) = ((*(uint32_t *)(0x6a9a0000 + 0x2c)) < (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0);  /* 0x1015d90d8 */
    uint64_t v11_90e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1c0)) + ((*(uint32_t *)(0x6a9a0000 + 0x2c)) < (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0));  /* 0x1015d90e0 */
    goto *(v11_90e0);  /* unresolved indirect jump */  /* 0x1015d90e8 */
    *(uint64_t *)(frame + 0x230) = *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(t_8670))) + 0x34);  /* 0x1015d90f8 */
    uint64_t v12_9100 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1b0)) + *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(t_8670))) + 0x34));  /* 0x1015d9100 */
    goto *(v12_9100);  /* unresolved indirect jump */  /* 0x1015d9108 */
    uint64_t v11_9174 = (0x77fc0000 & ~ 0x91d8b219) | (0x91d8b219 & ~ 0x77fc0000) ^ 0xb3230000 + (0x77fc0000 & ~ 0x91d8b219) | (0x91d8b219 & ~ 0x77fc0000) ^ 0xb3230000 ^ 0x53db0000;  /* 0x1015d9174 */
    uint64_t v11_9188 = ((v11_9174 - (0x77fc0000 & ~ 0x91d8b219) | (0x91d8b219 & ~ 0x77fc0000) ^ 0xb3230000 & ~ 0x53db0000) < 0x59b30000 ? 1 : 0);  /* 0x1015d9188 */
    *(uint64_t *)(frame + 0xd0) = v11_9188;  /* 0x1015d918c */
    *(uint64_t *)(frame + 0xc0) = ((0xb8a4b97f & ~ 0x85630000) - (0x85630000 & ~ 0xb8a4b97f) != 0x47d00000 ? 1 : 0);  /* 0x1015d91cc */
    uint64_t v15_91d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x40)) + ((0xb8a4b97f & ~ 0x85630000) - (0x85630000 & ~ 0xb8a4b97f) != 0x47d00000 ? 1 : 0));  /* 0x1015d91d4 */
    goto *(v15_91d4);  /* unresolved indirect jump */  /* 0x1015d91dc */
    return (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10));  /* 0x1015d91ec */
L_1015d91f0:;
    /* 0x1015d91f8: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x550) = ((0xb8a4b97f & ~ 0x85630000) - (0x85630000 & ~ 0xb8a4b97f) > 0x47d00000 ? 1 : 0);  /* 0x1015d9200 */
    uint64_t v11_9208 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x160)) + ((0xb8a4b97f & ~ 0x85630000) - (0x85630000 & ~ 0xb8a4b97f) > 0x47d00000 ? 1 : 0));  /* 0x1015d9208 */
    goto *(v11_9208);  /* unresolved indirect jump */  /* 0x1015d9210 */
    /* 0x1015d9214: fsub d0, d0, d1 */
    /* 0x1015d9218: fmov d1, #1.00000000 */
    /* 0x1015d921c: fcmp d0, d1 */
    goto L_1015d9240;  /* 0x1015d9224 */
L_1015d9228:;
    *(uint64_t *)(frame + 0x5e0) = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x160);  /* 0x1015d922c */
    uint64_t v11_9234 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1f0)) + *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x160));  /* 0x1015d9234 */
    goto *(v11_9234);  /* unresolved indirect jump */  /* 0x1015d923c */
L_1015d9240:;
    *(uint64_t *)(frame + 0x530) = ((0x63620000 | ~ (0x6b5419ed | ~ 0x3ea80000)) madd (0x63620000 & ~ (0x6b5419ed | ~ 0x3ea80000)) > 0xf04f0000 ? 1 : 0);  /* 0x1015d92b8 */
    uint64_t v13_92c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x140)) + ((0x63620000 | ~ (0x6b5419ed | ~ 0x3ea80000)) madd (0x63620000 & ~ (0x6b5419ed | ~ 0x3ea80000)) > 0xf04f0000 ? 1 : 0));  /* 0x1015d92c0 */
    goto *(v13_92c0);  /* unresolved indirect jump */  /* 0x1015d92c8 */
    *(uint64_t *)(frame + 0x560) = 0xe9c90000;  /* 0x1015d92d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + 0xe9c90000));  /* unresolved indirect jump */  /* 0x1015d92e0 */
    *(uint8_t *)(0x85630000 + 0xd) = *(uint32_t *)(0x85630000 + 0x20);  /* 0x1015d92e8 */
    uint64_t v10_9308 = (0x1cb5e440 / 0x450580f1) | (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) & ~ (0x1cb5e440 / 0x450580f1) & (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170));  /* 0x1015d9308 */
    uint64_t v10_9314 = (v10_9308 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + 0xe9c90000))) | ~ (v10_9308 | ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + 0xe9c90000)));  /* 0x1015d9314 */
    *(uint8_t *)(0x85630000 + 0xd) = *(uint32_t *)(0x85630000 + 0x20);  /* 0x1015d9338 */
    *(uint64_t *)(frame + 0x460) = ((v10_9314 + v13_92c0) - (v10_9314 & v13_92c0) > 0xed270000 ? 1 : 0);  /* 0x1015d933c */
    uint64_t v14_9344 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x70)) + ((v10_9314 + v13_92c0) - (v10_9314 & v13_92c0) > 0xed270000 ? 1 : 0));  /* 0x1015d9344 */
    goto *(v14_9344);  /* unresolved indirect jump */  /* 0x1015d934c */
    /* 0x1015d936c: umull x12, w12, w13 */
    uint64_t v13_9380 = (0xef870490 / 0x16618006) >> (*(uint32_t *)(0x85630000 + 0x20)) * 0x1edf0000 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + 0xe9c90000));  /* 0x1015d9380 */
    uint64_t v14_9384 = (0xef870490 / 0x16618006) >> (*(uint32_t *)(0x85630000 + 0x20)) * 0x1edf0000 ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + 0xe9c90000));  /* 0x1015d9384 */
    uint64_t v13_939c = ((0xef870490 / 0x16618006) >> (*(uint32_t *)(0x85630000 + 0x20)) * 0x1edf0000 + v14_9384 - v13_9380 != 0xd4e30000 ? 1 : 0);  /* 0x1015d939c */
    /* 0x1015d93a4: fsub d1, d0, d1 */
    /* 0x1015d93a8: movi d2, #0000000000000000 */
    /* 0x1015d93ac: fmaxnm d1, d1, d2 */
    /* 0x1015d93b0: fmov d2, #3.00000000 */
    /* 0x1015d93b4: fcmp d1, d2 */
    uint64_t v12_93b8 = ((0xef870490 / 0x16618006) >> (*(uint32_t *)(0x85630000 + 0x20)) * 0x1edf0000 + v14_9384 - v13_9380 >= 0xd4e30000 ? 1 : 0);  /* 0x1015d93b8 */
    *(uint64_t *)(frame + 0x490) = v13_939c;  /* 0x1015d93bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xa0)) + v13_939c));  /* unresolved indirect jump */  /* 0x1015d93cc */
    uint64_t v11_93ec = (v12_93b8 ^ (a1 + (a1 ^ a2)) - (a1 & (a2 ^ (*(uint32_t *)(0x85630000 + 0x10))))) ^ (*(uint32_t *)(0x85630000 + 0x10)) & (a1 + (a1 ^ a2)) - (a1 & (a2 ^ (*(uint32_t *)(0x85630000 + 0x10))));  /* 0x1015d93ec */
    *(uint64_t *)(frame + 0x480) = v11_93ec & (*(uint32_t *)(0x85630000 + 0x10));  /* 0x1015d93f4 */
    uint64_t v11_9400 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x90)) + v11_93ec & (*(uint32_t *)(0x85630000 + 0x10)));  /* 0x1015d9400 */
    goto *(v11_9400);  /* unresolved indirect jump */  /* 0x1015d9408 */
    /* 0x1015d9458: umull x10, w10, w14 */
    uint64_t v10_945c = (0x7d9522db & ~ 0xff483424) << (*(uint32_t *)(0x85630000 + 0x10)) - 0x82dd16ff & 0x48dc0000 >> (*(uint32_t *)(0x85630000 + 0x10));  /* 0x1015d945c */
    *(uint64_t *)(frame + 0x470) = ((v10_945c ^ 0x2c2e0000) > 0x8c900000 ? 1 : 0);  /* 0x1015d947c */
    uint64_t v10_9484 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x80)) + ((v10_945c ^ 0x2c2e0000) > 0x8c900000 ? 1 : 0));  /* 0x1015d9484 */
    goto *(v10_9484);  /* unresolved indirect jump */  /* 0x1015d948c */
    uint64_t v11_94c8 = (0x96041f4a / 0x8ecc0865) + 0xae8e0000 ^ 0x9e4c0000 + (0x96041f4a / 0x8ecc0865) + 0xae8e0000 ^ 0x9e4c0000 ^ v10_9484 - (0x96041f4a / 0x8ecc0865) + 0xae8e0000 ^ 0x9e4c0000 & ~ v10_9484;  /* 0x1015d94c8 */
    *(uint64_t *)(frame + 0x570) = (v11_94c8 == 0x44e90000 ? 1 : 0);  /* 0x1015d94e0 */
    uint64_t v12_94e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x180)) + (v11_94c8 == 0x44e90000 ? 1 : 0));  /* 0x1015d94e8 */
    goto *(v12_94e8);  /* unresolved indirect jump */  /* 0x1015d94f0 */
    uint64_t v12_9524 = (*(uint8_t *)(0x85630000 + 0x18)) & ~ (0xded3f962 / 0x30da3561) * 0x99080000 | (0xded3f962 / 0x30da3561) * 0x99080000 & ~ (*(uint8_t *)(0x85630000 + 0x18));  /* 0x1015d9524 */
    uint64_t v13_953c = ((v12_9524 ^ (*(uint8_t *)(0x85630000 + 0x18)) & ~ v10_9484 | (v10_9484 & ~ (*(uint8_t *)(0x85630000 + 0x18)))) == 0x33730000 ? 1 : 0);  /* 0x1015d953c */
    *(uint64_t *)(frame + 0x5f0) = v13_953c;  /* 0x1015d9544 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x200)) + v13_953c));  /* unresolved indirect jump */  /* 0x1015d9554 */
    uint64_t v14_95a4 = (0xb3faf3af & ~ v10_9484) | ~ (0xb3faf3af | v10_9484) ^ 0xc3830000 & (*(uint8_t *)(0x85630000 + 0xc)) | (0xb3faf3af & ~ v10_9484) | ~ (0xb3faf3af | v10_9484) ^ 0x3c7c0000 & ~ (*(uint8_t *)(0x85630000 + 0xc));  /* 0x1015d95a4 */
    uint64_t v15_95a8 = (*(uint8_t *)(0x85630000 + 0xc)) & ~ (*(uint8_t *)(0x85630000 + 0x18)) | (*(uint8_t *)(0x85630000 + 0x18)) & ~ (*(uint8_t *)(0x85630000 + 0xc));  /* 0x1015d95a8 */
    uint64_t v13_95b4 = (v14_95a4 ^ v15_95a8) | ~ (0xb3faf3af & ~ v10_9484) | ~ (0xb3faf3af | v10_9484) ^ 0xc3830000 | ~ (*(uint8_t *)(0x85630000 + 0x18));  /* 0x1015d95b4 */
    *(uint64_t *)(frame + 0x5c0) = (v13_95b4 != 0xb6a40000 ? 1 : 0);  /* 0x1015d95cc */
    uint64_t v13_95d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1d0)) + (v13_95b4 != 0xb6a40000 ? 1 : 0));  /* 0x1015d95d4 */
    goto *(v13_95d4);  /* unresolved indirect jump */  /* 0x1015d95dc */
    *(uint8_t *)(0x85630000 + 0xd) = v10_9484;  /* 0x1015d95e0 */
    uint64_t v13_960c = (0xc0c526e0 & ~ 0x4086474e) << (*(uint32_t *)(0x85630000 + 0x10)) - 0x804361ae | (*(uint8_t *)(0x85630000 + 0x18)) & ~ (0xc0c526e0 & ~ 0x4086474e) << (*(uint32_t *)(0x85630000 + 0x10)) - 0x804361ae ^ (*(uint8_t *)(0x85630000 + 0x18));  /* 0x1015d960c */
    uint64_t v13_9624 = (*(uint8_t *)(0x85630000 + 0xc)) | ~ (v13_960c + 0xa7bf0000) & ~ (*(uint8_t *)(0x85630000 + 0xc)) & ~ (v13_960c + 0xa7bf0000);  /* 0x1015d9624 */
    *(uint8_t *)(0x85630000 + 0xd) = v10_9484;  /* 0x1015d9638 */
    *(uint64_t *)(frame + 0x520) = (v13_9624 >= 0x6b9e0000 ? 1 : 0);  /* 0x1015d963c */
    uint64_t v13_9644 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x130)) + (v13_9624 >= 0x6b9e0000 ? 1 : 0));  /* 0x1015d9644 */
    goto *(v13_9644);  /* unresolved indirect jump */  /* 0x1015d964c */
    *(uint64_t *)(frame + 0x364) = *(uint32_t *)(0x85630000 + 0x10) + 0x102035000;  /* 0x1015d965c */
    /* 0x1015d9690: umull x8, w8, w9 */
    uint64_t v8_9694 = (0x41e84689 | ~ 0x49e6a97a + 0x49e6a97a) + (*(uint32_t *)(0x85630000 + 0x10)) | 0xfdfe0000 >> (*(uint32_t *)(0x85630000 + 0x10));  /* 0x1015d9694 */
    *(uint64_t *)(frame + 0x360) = (v8_9694 == 0x33540000 ? 1 : 0);  /* 0x1015d96b0 */
    *(uint64_t *)(frame + 0x354) = *(uint32_t *)(0x85630000 + 0x10) + 0x102035000;  /* 0x1015d96b4 */
    *(uint64_t *)(frame + 0x344) = *(uint32_t *)(0x85630000 + 0x10) + 0x102035000;  /* 0x1015d96c8 */
    *(uint64_t *)(frame + 0x334) = *(uint32_t *)(0x85630000 + 0x10) + 0x10201a000;  /* 0x1015d96cc */
    *(uint64_t *)(frame + 0x330) = *(uint32_t *)(0x85630000 + 0x10);  /* 0x1015d96d4 */
    *(uint64_t *)(frame + 0x324) = *(uint32_t *)(0x85630000 + 0x10) + 0x10201a000;  /* 0x1015d96d8 */
    *(uint64_t *)(frame + 0x320) = *(uint32_t *)(0x85630000 + 0x10);  /* 0x1015d96dc */
    *(uint64_t *)(frame + 0x314) = *(uint32_t *)(0x85630000 + 0x10) + 0x102035000;  /* 0x1015d96e8 */
    *(uint64_t *)(frame + 0x304) = *(uint32_t *)(0x85630000 + 0x10) + 0x102035000;  /* 0x1015d96f4 */
    *(uint64_t *)(frame + 0x2f4) = *(uint32_t *)(0x85630000 + 0x10) + 0x10201a000;  /* 0x1015d9710 */
    *(uint64_t *)(frame + 0x2f0) = *(uint32_t *)(0x85630000 + 0x10);  /* 0x1015d9718 */
    *(uint64_t *)(frame + 0x2e4) = *(uint32_t *)(0x85630000 + 0x10) + 0x10201a000;  /* 0x1015d971c */
    *(uint64_t *)(frame + 0x2e0) = *(uint32_t *)(0x85630000 + 0x10);  /* 0x1015d9724 */
    *(uint64_t *)(frame + 0x350) = 0x1;  /* 0x1015d97a0 */
    goto *(*(uint64_t *)((*(uint32_t *)(0x85630000 + 0x10) + 0x102035000) + 0x1));  /* unresolved indirect jump */  /* 0x1015d97b0 */
    *(uint64_t *)(frame + 0x340) = (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10));  /* 0x1015d97b4 */
    uint64_t v8_97bc = *(uint64_t *)((*(uint32_t *)(0x85630000 + 0x10) + 0x102035000) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)));  /* 0x1015d97bc */
    goto *(v8_97bc);  /* unresolved indirect jump */  /* 0x1015d97c4 */
    /* 0x1015d97cc: fsub d0, d0, d1 */
    /* 0x1015d97d8: fcmp d0, d2 */
    /* 0x1015d97e4: fcmp d1, #0.0 */
    goto L_1015d97f8;  /* 0x1015d97ec */
L_1015d97f0:;
    *(uint64_t *)(a1) = 0x9999999a;  /* 0x1015d97f4 */
L_1015d97f8:;
    *(uint64_t *)(frame + 0x310) = 0x1;  /* 0x1015d9858 */
    *(uint64_t *)(frame + 0x300) = ((0x3ff1c47f915a986e | ~ 0x6c65999a) < 0x9472999a ? 1 : 0);  /* 0x1015d98a8 */
    uint64_t v14_98b0 = *(uint64_t *)((*(uint32_t *)(0x85630000 + 0x10) + 0x102035000) + ((0x3ff1c47f915a986e | ~ 0x6c65999a) < 0x9472999a ? 1 : 0));  /* 0x1015d98b0 */
    goto *(v14_98b0);  /* unresolved indirect jump */  /* 0x1015d98b8 */
    return 0x9999999a;  /* 0x1015d98c0 */
}

// ---- 0x1015d98c4..0x1015d9b90 (179 insns) ----
uint64_t sub_1015d98c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_9aec;
    uint64_t t_9b5c;
    uint64_t v26_9b44;
    uint64_t v9_9a0c;
L_1015d98c4:;
    *(uint64_t *)(frame + 0x74) = 0x1020352a8;  /* 0x1015d9904 */
    *(uint64_t *)(frame + 0x70) = ((0x3deeb97f | ~ 0x46d6f09d) + 0xf5d55f6a & 0xebee18ec < 0x90b27353 ? 1 : 0);  /* 0x1015d9954 */
    *(uint64_t *)(frame + 0x64) = 0x1020352b8;  /* 0x1015d9964 */
    *(uint64_t *)(frame + 0x54) = 0x1020352c8;  /* 0x1015d9970 */
    *(uint64_t *)(frame + 0x44) = 0x1020352d8;  /* 0x1015d997c */
    *(uint64_t *)(frame + 0x34) = 0x1020352e8;  /* 0x1015d9988 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015d9994 */
    *(uint64_t *)(frame + 0x20) = 0x119e;  /* 0x1015d999c */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015d99a8 */
    *(uint64_t *)(frame + 0x10) = 0x1199;  /* 0x1015d99b0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015d99b4 */
    *(uint64_t *)(frame + 0x0) = 0x119c;  /* 0x1015d99bc */
    if (((0x3deeb97f | ~ 0x46d6f09d) + 0xf5d55f6a & 0xebee18ec < 0x90b27353 ) goto L_1015d99c8;  /* 0x1015d99c4 */
    goto L_1015d99c8;  /* 0x1015d99c4 */
    /* 0x1015d99e4: umull x9, w9, w10 */
    uint64_t v9_9a0c = ((0x24622dd6 / 0x21d5567f) >> 0x3d * 0x1d52b479 & ~ (0x7a9c94b3 ^ (0x24622dd6 / 0x21d5567f) >> 0x3d * 0x1d52b479) != 0x407e60ab ? 1 : 0);  /* 0x1015d9a0c */
    *(uint64_t *)(frame + 0x60) = v9_9a0c;  /* 0x1015d9a10 */
    goto *(dispatch_1020352b8[v9_9a0c]);  /* table 1020352b8, 64 entries; first: 0x1015d99c8, 0x1015d9a24, 0x1015d9a4c, 0x1015d9b74, 0x1015d9af0, 0x1015d9ad8 ... */  /* 0x1015d9a20 */
    *(uint64_t *)(frame + 0x50) = ((a3 + (-4097)) < 0x1 ? 1 : 0);  /* 0x1015d9a38 */
    if (((a3 + (-4097)) < 0x1 ) goto L_1015d9b74;  /* 0x1015d9a48 */
    goto L_1015d9a4c;  /* 0x1015d9a48 */
    *(uint64_t *)(frame + 0x40) = ((0xf9b8dfd2 | ~ 0x89822b46) + 0x19a754b76 - 0x741f3b5e - 0xfcf0f97c < 0x632043d3 ? 1 : 0);  /* 0x1015d9ac4 */
    if (((0xf9b8dfd2 | ~ 0x89822b46) + 0x19a754b76 - 0x741f3b5e - 0xfcf0f97c < 0x632043d3 ) goto L_1015d9ad8;  /* 0x1015d9ad4 */
    goto L_1015d9af0;  /* 0x1015d9ad4 */
    uint64_t t_9aec = sub_1015d9b90(a0, a1, a2, a3, a4, a5);  /* 0x1015d9aec */
    /* 0x1015d9b10: umull x8, w8, w9 */
    uint64_t v26_9b44 = ((0xc93a2029 & ~ (0x0 & ~ 0xc93a2029)) & ~ 0xa503aced << 0x1 - (0xc93a2029 & ~ (0x0 & ~ 0xc93a2029)) ^ 0xa503aced != 0x318ad815 ? 1 : 0);  /* 0x1015d9b44 */
    uint64_t t_9b5c = sub_1015d9b90(a0, a1, a2, a3, a4, a5);  /* 0x1015d9b5c */
    *(uint64_t *)(frame + 0x30) = v26_9b44;  /* 0x1015d9b60 */
    goto *(dispatch_1020352e8[v26_9b44]);  /* table 1020352e8, 64 entries; first: 0x1015d9af0, 0x1015d9b74, 0x1015da3f8, 0x1015da438, 0x1015da438, 0x1015da4d8 ... */  /* 0x1015d9b70 */
    return t_9b5c;  /* 0x1015d9b8c */
}

// ---- 0x1015d9b90..0x1015dca4c (2991 insns) ----
uint64_t sub_1015d9b90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb00];
    uint64_t t_a60c;
    uint64_t t_a67c;
    uint64_t t_a770;
    uint64_t t_a7dc;
    uint64_t t_ae64;
    uint64_t t_b77c;
    uint64_t t_bd30;
    uint64_t t_bf4c;
    uint64_t t_c1f0;
    uint64_t t_c23c;
    uint64_t t_c598;
    uint64_t v10_b838;
    uint64_t v10_bf18;
    uint64_t v10_c75c;
    uint64_t v11_b68c;
    uint64_t v11_b8ac;
    uint64_t v11_b8d0;
    uint64_t v11_bf0c;
    uint64_t v11_c0f4;
    uint64_t v12_ab38;
    uint64_t v12_c0e8;
    uint64_t v14_c690;
    uint64_t v1_c450;
    uint64_t v1_c78c;
    uint64_t v26_ae24;
    uint64_t v8_a5c8;
    uint64_t v8_a640;
    uint64_t v8_a6d0;
    uint64_t v8_ab5c;
    uint64_t v8_ac9c;
    uint64_t v8_afb4;
    uint64_t v8_b02c;
    uint64_t v8_b070;
    uint64_t v8_b09c;
    uint64_t v8_b214;
    uint64_t v8_b248;
    uint64_t v8_b39c;
    uint64_t v8_b564;
    uint64_t v8_b5c8;
    uint64_t v8_b74c;
    uint64_t v8_b8e8;
    uint64_t v8_ba08;
    uint64_t v8_bd6c;
    uint64_t v8_bfa8;
    uint64_t v8_c138;
    uint64_t v8_c14c;
    uint64_t v8_c248;
    uint64_t v8_c38c;
    uint64_t v8_c50c;
    uint64_t v8_c56c;
    uint64_t v8_c76c;
    uint64_t v9_a4cc;
    uint64_t v9_a82c;
    uint64_t v9_a888;
    uint64_t v9_a9ec;
    uint64_t v9_aa3c;
    uint64_t v9_aab8;
    uint64_t v9_ab90;
    uint64_t v9_adac;
    uint64_t v9_afa8;
    uint64_t v9_b188;
    uint64_t v9_b208;
    uint64_t v9_b26c;
    uint64_t v9_b28c;
    uint64_t v9_b34c;
    uint64_t v9_b454;
    uint64_t v9_b46c;
    uint64_t v9_b4e8;
    uint64_t v9_b64c;
    uint64_t v9_b7c0;
    uint64_t v9_b844;
    uint64_t v9_bc08;
    uint64_t v9_c00c;
    uint64_t v9_c014;
    uint64_t v9_c600;
    uint64_t v9_c604;
    uint64_t v9_c7e8;
L_1015d9b90:;
    *(uint64_t *)(frame + 0x30) = a4;  /* 0x1015d9bb8 */
    *(uint64_t *)(frame + 0x48) = a0;  /* 0x1015d9bc4 */
    *(uint64_t *)(frame + 0xae0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015d9bd4 */
    *(uint64_t *)(frame + 0xad8) = 0x1020352f8;  /* 0x1015d9be4 */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x1015d9c38 */
    *(uint64_t *)(frame + 0xac8) = 0x102035308;  /* 0x1015d9c3c */
    *(uint64_t *)(frame + 0xab8) = 0x102035318;  /* 0x1015d9c50 */
    *(uint64_t *)(frame + 0xaa8) = 0x10201ad10;  /* 0x1015d9c54 */
    *(uint64_t *)(frame + 0xaa4) = 0x11a4;  /* 0x1015d9c5c */
    *(uint64_t *)(frame + 0xa98) = 0x102035328;  /* 0x1015d9c68 */
    *(uint64_t *)(frame + 0xa88) = 0x102035338;  /* 0x1015d9c74 */
    *(uint64_t *)(frame + 0xa78) = 0x102035348;  /* 0x1015d9c80 */
    *(uint64_t *)(frame + 0xa68) = 0x102035358;  /* 0x1015d9c8c */
    *(uint64_t *)(frame + 0xa58) = 0x102035368;  /* 0x1015d9c98 */
    *(uint64_t *)(frame + 0xa48) = 0x102035378;  /* 0x1015d9ca4 */
    *(uint64_t *)(frame + 0xa38) = 0x102035388;  /* 0x1015d9cb0 */
    *(uint64_t *)(frame + 0xa28) = 0x102035398;  /* 0x1015d9cbc */
    *(uint64_t *)(frame + 0xa18) = 0x1020353a8;  /* 0x1015d9cc8 */
    *(uint64_t *)(frame + 0xa08) = 0x1020353b8;  /* 0x1015d9cd4 */
    *(uint64_t *)(frame + 0x9f8) = 0x1020353c8;  /* 0x1015d9ce0 */
    *(uint64_t *)(frame + 0x9e8) = 0x1020353d8;  /* 0x1015d9cec */
    *(uint64_t *)(frame + 0x9d8) = 0x1020353e8;  /* 0x1015d9cf8 */
    *(uint64_t *)(frame + 0x9c8) = 0x1020353f8;  /* 0x1015d9d04 */
    *(uint64_t *)(frame + 0x9b8) = 0x102035408;  /* 0x1015d9d10 */
    *(uint64_t *)(frame + 0x9a8) = 0x102035418;  /* 0x1015d9d1c */
    *(uint64_t *)(frame + 0x998) = 0x102035428;  /* 0x1015d9d28 */
    *(uint64_t *)(frame + 0x988) = 0x10201ad10;  /* 0x1015d9d2c */
    *(uint64_t *)(frame + 0x984) = 0x11fc;  /* 0x1015d9d34 */
    *(uint64_t *)(frame + 0x978) = 0x102035438;  /* 0x1015d9d40 */
    *(uint64_t *)(frame + 0x968) = 0x102035448;  /* 0x1015d9d4c */
    *(uint64_t *)(frame + 0x958) = 0x102035458;  /* 0x1015d9d58 */
    *(uint64_t *)(frame + 0x948) = 0x102035468;  /* 0x1015d9d64 */
    *(uint64_t *)(frame + 0x938) = 0x102035478;  /* 0x1015d9d70 */
    *(uint64_t *)(frame + 0x928) = 0x102035488;  /* 0x1015d9d7c */
    *(uint64_t *)(frame + 0x918) = 0x10201ad10;  /* 0x1015d9d84 */
    *(uint64_t *)(frame + 0x914) = 0x11bd;  /* 0x1015d9d8c */
    *(uint64_t *)(frame + 0x908) = 0x102035498;  /* 0x1015d9d98 */
    *(uint64_t *)(frame + 0x8f8) = 0x1020354a8;  /* 0x1015d9da4 */
    *(uint64_t *)(frame + 0x8e8) = 0x1020354b8;  /* 0x1015d9db0 */
    *(uint64_t *)(frame + 0x8d8) = 0x1020354c8;  /* 0x1015d9dbc */
    *(uint64_t *)(frame + 0x8c8) = 0x1020354d8;  /* 0x1015d9dc8 */
    *(uint64_t *)(frame + 0x8b8) = 0x1020354e8;  /* 0x1015d9dd4 */
    *(uint64_t *)(frame + 0x8a8) = 0x1020354f8;  /* 0x1015d9de0 */
    *(uint64_t *)(frame + 0x898) = 0x10201ad10;  /* 0x1015d9de4 */
    *(uint64_t *)(frame + 0x894) = 0x11c7;  /* 0x1015d9dec */
    *(uint64_t *)(frame + 0x888) = 0x10201ad10;  /* 0x1015d9df8 */
    *(uint64_t *)(frame + 0x884) = 0x11f5;  /* 0x1015d9e00 */
    *(uint64_t *)(frame + 0x878) = 0x102035508;  /* 0x1015d9e0c */
    *(uint64_t *)(frame + 0x868) = 0x102035518;  /* 0x1015d9e18 */
    *(uint64_t *)(frame + 0x858) = 0x102035528;  /* 0x1015d9e24 */
    *(uint64_t *)(frame + 0x848) = 0x102035538;  /* 0x1015d9e30 */
    *(uint64_t *)(frame + 0x838) = 0x102035548;  /* 0x1015d9e3c */
    *(uint64_t *)(frame + 0x828) = 0x102035558;  /* 0x1015d9e48 */
    *(uint64_t *)(frame + 0x818) = 0x102035568;  /* 0x1015d9e54 */
    *(uint64_t *)(frame + 0x808) = 0x102035578;  /* 0x1015d9e60 */
    *(uint64_t *)(frame + 0x7f8) = 0x102035588;  /* 0x1015d9e6c */
    *(uint64_t *)(frame + 0x7e8) = 0x102035598;  /* 0x1015d9e78 */
    *(uint64_t *)(frame + 0x7d8) = 0x1020355a8;  /* 0x1015d9e84 */
    *(uint64_t *)(frame + 0x7c8) = 0x1020355b8;  /* 0x1015d9e90 */
    *(uint64_t *)(frame + 0x7b8) = 0x1020355c8;  /* 0x1015d9e9c */
    *(uint64_t *)(frame + 0x7a8) = 0x1020355d8;  /* 0x1015d9ea8 */
    *(uint64_t *)(frame + 0x798) = 0x1020355e8;  /* 0x1015d9eb4 */
    *(uint64_t *)(frame + 0x788) = 0x1020355f8;  /* 0x1015d9ec8 */
    *(uint64_t *)(frame + 0x778) = 0x10201ad10;  /* 0x1015d9ed4 */
    *(uint64_t *)(frame + 0x774) = 0x11ec;  /* 0x1015d9edc */
    *(uint64_t *)(frame + 0x768) = 0x102035608;  /* 0x1015d9ee8 */
    *(uint64_t *)(frame + 0x758) = 0x102035618;  /* 0x1015d9ef4 */
    *(uint64_t *)(frame + 0x748) = 0x102035628;  /* 0x1015d9f00 */
    *(uint64_t *)(frame + 0x738) = 0x102035638;  /* 0x1015d9f0c */
    *(uint64_t *)(frame + 0x728) = 0x102035648;  /* 0x1015d9f18 */
    *(uint64_t *)(frame + 0x718) = 0x102035658;  /* 0x1015d9f24 */
    *(uint64_t *)(frame + 0x708) = 0x102035668;  /* 0x1015d9f30 */
    *(uint64_t *)(frame + 0x6f8) = 0x102035678;  /* 0x1015d9f3c */
    *(uint64_t *)(frame + 0x6e8) = 0x10201ad10;  /* 0x1015d9f40 */
    *(uint64_t *)(frame + 0x6e4) = 0x11e4;  /* 0x1015d9f48 */
    *(uint64_t *)(frame + 0x6d8) = 0x102035688;  /* 0x1015d9f54 */
    *(uint64_t *)(frame + 0x6c8) = 0x102035698;  /* 0x1015d9f60 */
    *(uint64_t *)(frame + 0x6b8) = 0x1020356a8;  /* 0x1015d9f6c */
    *(uint64_t *)(frame + 0x6a8) = 0x1020356b8;  /* 0x1015d9f78 */
    *(uint64_t *)(frame + 0x698) = 0x1020356c8;  /* 0x1015d9f84 */
    *(uint64_t *)(frame + 0x688) = 0x1020356d8;  /* 0x1015d9f90 */
    *(uint64_t *)(frame + 0x678) = 0x1020356e8;  /* 0x1015d9f9c */
    *(uint64_t *)(frame + 0x668) = 0x10201ad10;  /* 0x1015d9fa0 */
    *(uint64_t *)(frame + 0x664) = 0x11ec;  /* 0x1015d9fa4 */
    *(uint64_t *)(frame + 0x658) = 0x10201ad10;  /* 0x1015d9fa8 */
    *(uint64_t *)(frame + 0x654) = 0x11ed;  /* 0x1015d9fb8 */
    *(uint64_t *)(frame + 0x648) = 0x1020356f8;  /* 0x1015d9fbc */
    *(uint64_t *)(frame + 0x638) = 0x102035708;  /* 0x1015d9fd0 */
    *(uint64_t *)(frame + 0x628) = 0x102035718;  /* 0x1015d9fd4 */
    *(uint64_t *)(frame + 0x618) = 0x10201ad10;  /* 0x1015d9fd8 */
    *(uint64_t *)(frame + 0x614) = 0x11f5;  /* 0x1015d9fdc */
    *(uint64_t *)(frame + 0x608) = 0x10201ad10;  /* 0x1015d9fe0 */
    *(uint64_t *)(frame + 0x604) = 0x11f5;  /* 0x1015d9fe4 */
    *(uint64_t *)(frame + 0x5f8) = 0x102035728;  /* 0x1015d9ff0 */
    *(uint64_t *)(frame + 0x5e8) = 0x102035738;  /* 0x1015d9ffc */
    *(uint64_t *)(frame + 0x5d8) = 0x102035748;  /* 0x1015da008 */
    *(uint64_t *)(frame + 0x5c8) = 0x102035758;  /* 0x1015da014 */
    *(uint64_t *)(frame + 0x5b8) = 0x102035768;  /* 0x1015da020 */
    *(uint64_t *)(frame + 0x5a8) = 0x10201ad10;  /* 0x1015da024 */
    *(uint64_t *)(frame + 0x5a4) = 0x1218;  /* 0x1015da02c */
    *(uint64_t *)(frame + 0x598) = 0x102035778;  /* 0x1015da038 */
    *(uint64_t *)(frame + 0x588) = 0x102035788;  /* 0x1015da044 */
    *(uint64_t *)(frame + 0x578) = 0x10201ad10;  /* 0x1015da048 */
    *(uint64_t *)(frame + 0x574) = 0x1213;  /* 0x1015da050 */
    *(uint64_t *)(frame + 0x568) = 0x10201ad10;  /* 0x1015da054 */
    *(uint64_t *)(frame + 0x564) = 0x11fc;  /* 0x1015da060 */
    *(uint64_t *)(frame + 0x558) = 0x102035798;  /* 0x1015da064 */
    *(uint64_t *)(frame + 0x548) = 0x1020357a8;  /* 0x1015da078 */
    *(uint64_t *)(frame + 0x538) = 0x1020357b8;  /* 0x1015da07c */
    *(uint64_t *)(frame + 0x528) = 0x1020357c8;  /* 0x1015da090 */
    *(uint64_t *)(frame + 0x518) = 0x1020357d8;  /* 0x1015da094 */
    *(uint64_t *)(frame + 0x508) = 0x1020357e8;  /* 0x1015da0a8 */
    *(uint64_t *)(frame + 0x4f8) = 0x1020357f8;  /* 0x1015da0ac */
    *(uint64_t *)(frame + 0x4e8) = 0x102035808;  /* 0x1015da0c0 */
    *(uint64_t *)(frame + 0x4d8) = 0x102035818;  /* 0x1015da0c4 */
    *(uint64_t *)(frame + 0x4c8) = 0x102035828;  /* 0x1015da0d8 */
    *(uint64_t *)(frame + 0x4b8) = 0x102035838;  /* 0x1015da0dc */
    *(uint64_t *)(frame + 0x4a8) = 0x102035848;  /* 0x1015da0f0 */
    *(uint64_t *)(frame + 0x498) = 0x102035858;  /* 0x1015da0f4 */
    *(uint64_t *)(frame + 0x488) = 0x102035868;  /* 0x1015da108 */
    *(uint64_t *)(frame + 0x478) = 0x102035878;  /* 0x1015da10c */
    *(uint64_t *)(frame + 0x468) = 0x102035888;  /* 0x1015da120 */
    *(uint64_t *)(frame + 0x458) = 0x102035898;  /* 0x1015da124 */
    *(uint64_t *)(frame + 0x448) = 0x1020358a8;  /* 0x1015da130 */
    *(uint64_t *)(frame + 0x438) = 0x10201ad10;  /* 0x1015da134 */
    *(uint64_t *)(frame + 0x434) = 0x1212;  /* 0x1015da13c */
    *(uint64_t *)(frame + 0x428) = 0x10201ad10;  /* 0x1015da140 */
    *(uint64_t *)(frame + 0x424) = 0x1218;  /* 0x1015da144 */
    *(uint64_t *)(frame + 0x418) = 0x10201ad10;  /* 0x1015da148 */
    *(uint64_t *)(frame + 0x414) = 0x1213;  /* 0x1015da14c */
    *(uint64_t *)(frame + 0x408) = 0x1020358b8;  /* 0x1015da158 */
    *(uint64_t *)(frame + 0x3f8) = 0x1020358c8;  /* 0x1015da164 */
    *(uint64_t *)(frame + 0x3e8) = 0x1020358d8;  /* 0x1015da170 */
    *(uint64_t *)(frame + 0x3d8) = 0x10201ad10;  /* 0x1015da174 */
    *(uint64_t *)(frame + 0x3d4) = 0x1217;  /* 0x1015da17c */
    *(uint64_t *)(frame + 0x3c8) = 0x1020358e8;  /* 0x1015da188 */
    *(uint64_t *)(frame + 0x3b8) = 0x1020358f8;  /* 0x1015da194 */
    *(uint64_t *)(frame + 0x3a8) = 0x102035908;  /* 0x1015da1a0 */
    *(uint64_t *)(frame + 0x398) = 0x102035918;  /* 0x1015da1ac */
    *(uint64_t *)(frame + 0x388) = 0x10201ad10;  /* 0x1015da1b0 */
    *(uint64_t *)(frame + 0x384) = 0x121c;  /* 0x1015da1b8 */
    *(uint64_t *)(frame + 0x378) = 0x102035928;  /* 0x1015da1c4 */
    *(uint64_t *)(frame + 0x368) = 0x102035938;  /* 0x1015da1d0 */
    *(uint64_t *)(frame + 0x358) = 0x102035948;  /* 0x1015da1dc */
    *(uint64_t *)(frame + 0x348) = 0x102035958;  /* 0x1015da1e8 */
    *(uint64_t *)(frame + 0x338) = 0x10201ad10;  /* 0x1015da1ec */
    *(uint64_t *)(frame + 0x334) = 0x1222;  /* 0x1015da1f4 */
    *(uint64_t *)(frame + 0x328) = 0x102035968;  /* 0x1015da200 */
    *(uint64_t *)(frame + 0x318) = 0x102035978;  /* 0x1015da20c */
    *(uint64_t *)(frame + 0x308) = 0x10201ad10;  /* 0x1015da210 */
    *(uint64_t *)(frame + 0x304) = 0x1225;  /* 0x1015da218 */
    *(uint64_t *)(frame + 0x2f8) = 0x102035988;  /* 0x1015da224 */
    *(uint64_t *)(frame + 0x2e8) = 0x102035998;  /* 0x1015da230 */
    *(uint64_t *)(frame + 0x2d8) = 0x10201ad10;  /* 0x1015da234 */
    *(uint64_t *)(frame + 0x2d4) = 0x11a1;  /* 0x1015da23c */
    *(uint64_t *)(frame + 0x2c8) = 0x10201ad10;  /* 0x1015da240 */
    *(uint64_t *)(frame + 0x2c4) = 0x11a6;  /* 0x1015da248 */
    *(uint64_t *)(frame + 0x2b8) = 0x10201ad10;  /* 0x1015da24c */
    *(uint64_t *)(frame + 0x2b4) = 0x11aa;  /* 0x1015da254 */
    *(uint64_t *)(frame + 0x2a8) = 0x10201ad10;  /* 0x1015da258 */
    *(uint64_t *)(frame + 0x2a4) = 0x11ae;  /* 0x1015da260 */
    *(uint64_t *)(frame + 0x298) = 0x10201ad10;  /* 0x1015da264 */
    *(uint64_t *)(frame + 0x294) = 0x11b1;  /* 0x1015da26c */
    *(uint64_t *)(frame + 0x288) = 0x10201ad10;  /* 0x1015da270 */
    *(uint64_t *)(frame + 0x284) = 0x11b4;  /* 0x1015da278 */
    *(uint64_t *)(frame + 0x278) = 0x10201ad10;  /* 0x1015da27c */
    *(uint64_t *)(frame + 0x274) = 0x11b7;  /* 0x1015da284 */
    *(uint64_t *)(frame + 0x268) = 0x10201ad10;  /* 0x1015da288 */
    *(uint64_t *)(frame + 0x264) = 0x11bb;  /* 0x1015da290 */
    *(uint64_t *)(frame + 0x258) = 0x10201ad10;  /* 0x1015da294 */
    *(uint64_t *)(frame + 0x254) = 0x11be;  /* 0x1015da29c */
    *(uint64_t *)(frame + 0x248) = 0x10201ad10;  /* 0x1015da2a0 */
    *(uint64_t *)(frame + 0x244) = 0x11c1;  /* 0x1015da2a8 */
    *(uint64_t *)(frame + 0x238) = 0x10201ad10;  /* 0x1015da2ac */
    *(uint64_t *)(frame + 0x234) = 0x11c4;  /* 0x1015da2b4 */
    *(uint64_t *)(frame + 0x228) = 0x10201ad10;  /* 0x1015da2b8 */
    *(uint64_t *)(frame + 0x224) = 0x11c8;  /* 0x1015da2c0 */
    *(uint64_t *)(frame + 0x218) = 0x10201ad10;  /* 0x1015da2c4 */
    *(uint64_t *)(frame + 0x214) = 0x11cb;  /* 0x1015da2cc */
    *(uint64_t *)(frame + 0x208) = 0x10201ad10;  /* 0x1015da2d0 */
    *(uint64_t *)(frame + 0x204) = 0x11d0;  /* 0x1015da2d8 */
    *(uint64_t *)(frame + 0x1f8) = 0x10201ad10;  /* 0x1015da2dc */
    *(uint64_t *)(frame + 0x1f4) = 0x11d3;  /* 0x1015da2e4 */
    *(uint64_t *)(frame + 0x1e8) = 0x10201ad10;  /* 0x1015da2e8 */
    *(uint64_t *)(frame + 0x1e4) = 0x11d6;  /* 0x1015da2f0 */
    *(uint64_t *)(frame + 0x1d8) = 0x10201ad10;  /* 0x1015da2f4 */
    *(uint64_t *)(frame + 0x1d4) = 0x11dc;  /* 0x1015da2fc */
    *(uint64_t *)(frame + 0x1c8) = 0x10201ad10;  /* 0x1015da300 */
    *(uint64_t *)(frame + 0x1c4) = 0x11df;  /* 0x1015da308 */
    *(uint64_t *)(frame + 0x1b8) = 0x10201ad10;  /* 0x1015da30c */
    *(uint64_t *)(frame + 0x1b4) = 0x11e2;  /* 0x1015da314 */
    *(uint64_t *)(frame + 0x1a8) = 0x10201ad10;  /* 0x1015da318 */
    *(uint64_t *)(frame + 0x1a4) = 0x11e5;  /* 0x1015da320 */
    *(uint64_t *)(frame + 0x198) = 0x10201ad10;  /* 0x1015da324 */
    *(uint64_t *)(frame + 0x194) = 0x11e9;  /* 0x1015da32c */
    *(uint64_t *)(frame + 0x188) = 0x10201ad10;  /* 0x1015da330 */
    *(uint64_t *)(frame + 0x184) = 0x11ee;  /* 0x1015da338 */
    *(uint64_t *)(frame + 0x178) = 0x10201ad10;  /* 0x1015da33c */
    *(uint64_t *)(frame + 0x174) = 0x11f3;  /* 0x1015da344 */
    *(uint64_t *)(frame + 0x168) = 0x10201ad10;  /* 0x1015da348 */
    *(uint64_t *)(frame + 0x164) = 0x11f6;  /* 0x1015da350 */
    *(uint64_t *)(frame + 0x158) = 0x10201ad10;  /* 0x1015da354 */
    *(uint64_t *)(frame + 0x154) = 0x11f9;  /* 0x1015da35c */
    *(uint64_t *)(frame + 0x148) = 0x10201ad10;  /* 0x1015da360 */
    *(uint64_t *)(frame + 0x144) = 0x11fd;  /* 0x1015da368 */
    *(uint64_t *)(frame + 0x138) = 0x10201ad10;  /* 0x1015da36c */
    *(uint64_t *)(frame + 0x134) = 0x1200;  /* 0x1015da374 */
    *(uint64_t *)(frame + 0x128) = 0x10201ad10;  /* 0x1015da378 */
    *(uint64_t *)(frame + 0x124) = 0x1204;  /* 0x1015da380 */
    *(uint64_t *)(frame + 0x118) = 0x10201ad10;  /* 0x1015da384 */
    *(uint64_t *)(frame + 0x114) = 0x1207;  /* 0x1015da38c */
    *(uint64_t *)(frame + 0x108) = 0x10201ad10;  /* 0x1015da390 */
    *(uint64_t *)(frame + 0x104) = 0x120b;  /* 0x1015da398 */
    *(uint64_t *)(frame + 0xf8) = 0x10201ad10;  /* 0x1015da39c */
    *(uint64_t *)(frame + 0xf4) = 0x120f;  /* 0x1015da3a4 */
    *(uint64_t *)(frame + 0xe8) = 0x10201ad10;  /* 0x1015da3a8 */
    *(uint64_t *)(frame + 0xe4) = 0x1215;  /* 0x1015da3b0 */
    *(uint64_t *)(frame + 0xd8) = 0x10201ad10;  /* 0x1015da3b4 */
    *(uint64_t *)(frame + 0xd4) = 0x1219;  /* 0x1015da3bc */
    *(uint64_t *)(frame + 0xc8) = 0x10201ad10;  /* 0x1015da3c0 */
    *(uint64_t *)(frame + 0xc4) = 0x121d;  /* 0x1015da3c8 */
    *(uint64_t *)(frame + 0xb8) = 0x10201ad10;  /* 0x1015da3cc */
    *(uint64_t *)(frame + 0xb4) = 0x1220;  /* 0x1015da3d4 */
    *(uint64_t *)(frame + 0xa8) = 0x10201ad10;  /* 0x1015da3d8 */
    *(uint64_t *)(frame + 0xa4) = 0x1223;  /* 0x1015da3e0 */
    *(uint64_t *)(frame + 0x98) = 0x10201ad10;  /* 0x1015da3e4 */
    *(uint64_t *)(frame + 0x94) = 0x1226;  /* 0x1015da3ec */
    goto L_1015da438;  /* dispatch[1] */  /* 0x1015da3f4 */
    /* 0x1015da460: umull x9, w9, w12 */
    *(uint64_t *)(frame + 0xac4) = ((0xf82aa11d & ~ 0x10d99966) - (0x10d99966 & ~ 0xf82aa11d) >> 0x3b - 0xa1986611 + 0x19b46cf5e != 0x67ff2408 ? 1 : 0);  /* 0x1015da4c4 */
    uint64_t v9_a4cc = dispatch_table_102035308[((0xf82aa11d & ~ 0x10d99966) - (0x10d99966 & ~ 0xf82aa11d) >> 0x3b - 0xa1986611 + 0x19b46cf5e != 0x67ff2408 ? 1 : 0)];  /* 0x1015da4cc */
    goto *(v9_a4cc);  /* unresolved indirect jump */  /* 0x1015da4d4 */
    *(uint64_t *)(frame + 0x50) = (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015da4d8 */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10;  /* 0x1015da4dc */
    *(uint64_t *)(frame + 0xab4) = (a4 == 0x0 ? 1 : 0);  /* 0x1015da4f0 */
    if ((a4 == 0x0 ) goto L_1015dc88c;  /* 0x1015da500 */
    goto L_1015da504;  /* 0x1015da500 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1015da508 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x1015da50c */
    *(uint64_t *)(frame + 0x70) = (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015da514 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = -1;  /* 0x1015da518 */
    *(uint64_t *)(frame + 0x58) = (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015da534 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x1015da538 */
    *(uint64_t *)(frame + 0x10) = a0 + (-0xfffffec8);  /* 0x1015da53c */
    *(uint64_t *)(frame + 0x18) = a3;  /* 0x1015da53c */
    *(uint64_t *)(frame + 0xa94) = ((a0 + (-0xfffffec8)) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015da548 */
    if (((a0 + (-0xfffffec8)) < 0x7ffefffffff9 ) goto L_1015da568;  /* 0x1015da564 */
    goto L_1015dc944;  /* 0x1015da564 */
    uint64_t v8_a5c8 = (0xb1ec2ce1 & (0xb7f3d9cd | ~ 0x5e1f3e46db7f4c00 + 0x5e1f3e46db7f4c00) + 0x1 | ~ 0x4bb75a24) | (0xb7f3d9cd | ~ 0x5e1f3e46db7f4c00 + 0x5e1f3e46db7f4c00) + 0x1 | ~ 0x4bb75a24 & ~ 0xb1ec2ce1;  /* 0x1015da5c8 */
    *(uint64_t *)(frame + 0xa84) = ((v8_a5c8 ^ (0xb1ec2ce1 & ~ 0x381a7e03) | (0x381a7e03 & ~ 0xb1ec2ce1)) < 0x5d718eed ? 1 : 0);  /* 0x1015da5e4 */
    if (((v8_a5c8 ^ (0xb1ec2ce1 & ~ 0x381a7e03) | (0x381a7e03 & ~ 0xb1ec2ce1)) < 0x5d718eed ) goto L_1015da618;  /* 0x1015da5fc */
    goto L_1015da600;  /* 0x1015da5fc */
    uint64_t t_a60c = sub_1015e021c(x22 + 0x138, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x8, a3, a4, a5);  /* 0x1015da60c */
    uint64_t v8_a640 = (0xa0b73f95 & ~ 0x5fb6f2e9) | (0x5fb6f2e9 & ~ 0xa0b73f95) | ~ 0x118b29fd & ~ (0xa0b73f95 & ~ 0x5fb6f2e9) | (0x5fb6f2e9 & ~ 0xa0b73f95) & ~ 0x118b29fd;  /* 0x1015da640 */
    /* 0x1015da64c: umull x8, w8, w9 */
    uint64_t t_a67c = sub_1015e021c(x22 + 0x138, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x8, a3, a4, a5);  /* 0x1015da67c */
    *(uint64_t *)(frame + 0xa74) = ((v8_a640 >> 0x3c) + 0x7db823c2 < 0x5d429fc2 ? 1 : 0);  /* 0x1015da688 */
    if (((v8_a640 >> 0x3c) + 0x7db823c2 < 0x5d429fc2 ) goto L_1015da618;  /* 0x1015da698 */
    goto L_1015da69c;  /* 0x1015da698 */
    *(uint64_t *)(frame + 0xa64) = t_a67c;  /* 0x1015da6a4 */
    goto *(dispatch_102035358[t_a67c]);  /* table 102035358, 64 entries; first: 0x1015dc944, 0x1015da6bc, 0x1015dc944, 0x1015da6f4, 0x1015da75c, 0x1015da774 ... */  /* 0x1015da6b8 */
    uint64_t v8_a6d0 = ((v8_a640 >> 0x3c) + 0x7db823c2 < 0x5d429fc2 ? 1 : 0) & 0xffffffff00000000 + ((v8_a640 >> 0x3c) + 0x7db823c2 < 0x5d429fc2 ? 1 : 0) | 0xffffffff00000000;  /* 0x1015da6d0 */
    *(uint64_t *)(frame + 0xa54) = (v8_a6d0 < 0x7fff00000000 ? 1 : 0);  /* 0x1015da6e0 */
    if ((v8_a6d0 < 0x7fff00000000 ) goto L_1015da6f4;  /* 0x1015da6f0 */
    goto L_1015dc944;  /* 0x1015da6f0 */
    *(uint64_t *)(frame + 0xa44) = 0x0;  /* 0x1015da744 */
    goto L_1015da75c;  /* dispatch[0] */  /* 0x1015da758 */
    uint64_t t_a770 = sub_1015e5204(((v8_a640 >> 0x3c) + 0x7db823c2 < 0x5d429fc2 ? 1 : 0), a1, a2, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, a5);  /* 0x1015da770 */
    uint64_t t_a7dc = sub_1015e5204(((v8_a640 >> 0x3c) + 0x7db823c2 < 0x5d429fc2 ? 1 : 0), a1, a2, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, a5);  /* 0x1015da7dc */
    *(uint64_t *)(frame + 0xa34) = 0x1;  /* 0x1015da7e0 */
    goto L_1015da7f4;  /* dispatch[1] */  /* 0x1015da7f0 */
    *(uint64_t *)(frame + 0xa24) = t_a7dc;  /* 0x1015da7fc */
    goto *(dispatch_102035398[t_a7dc]);  /* table 102035398, 64 entries; first: 0x1015dc944, 0x1015da814, 0x1015da838, 0x1015dc944, 0x1015da8b4, 0x1015da8b4 ... */  /* 0x1015da810 */
    *(uint64_t *)(frame + 0xa14) = (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ubfx 0x1f;  /* 0x1015da824 */
    uint64_t v9_a82c = dispatch_table_1020353a8[(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ubfx 0x1f];  /* 0x1015da82c */
    goto *(v9_a82c);  /* unresolved indirect jump */  /* 0x1015da834 */
    /* 0x1015da884: umull x9, w9, w10 */
    uint64_t v9_a888 = (0x8537f37f / 0xb0c15f3d) & 0x4cc41c99 | 0xa3b87e34 madd (0x8537f37f / 0xb0c15f3d) & 0x4cc41c99 & 0xa3b87e34 >> 0x1 >> 0x3c;  /* 0x1015da888 */
    *(uint64_t *)(frame + 0xa04) = (v9_a888 > 0x832a67f7 ? 1 : 0);  /* 0x1015da89c */
    if ((v9_a888 > 0x832a67f7 ) goto L_1015da8b4;  /* 0x1015da8b0 */
    goto L_1015da8b4;  /* 0x1015da8b0 */
    /* 0x1015da8dc: umull x9, w9, w10 */
    /* 0x1015da904: ccmp x8, x12, #0, ne */
    *(uint64_t *)(frame + 0x9f4) = 0x0;  /* 0x1015da90c */
    goto L_1015da920;  /* dispatch[0] */  /* 0x1015da91c */
    *(uint64_t *)(frame + 0x9e4) = (a3 > 0x0 ? 1 : 0);  /* 0x1015da924 */
    if ((a3 > 0x0 ) goto L_1015dc944;  /* 0x1015da934 */
    goto L_1015da938;  /* 0x1015da934 */
    /* 0x1015da95c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x9d4) = 0x1;  /* 0x1015da98c */
    goto L_1015da9c0;  /* dispatch[1] */  /* 0x1015da9b4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = 0;  /* 0x1015da9b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = 0;  /* 0x1015da9b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10) = 0;  /* 0x1015da9bc */
    uint64_t v9_a9ec = (0x52d7bec9 & ~ 0xffffffffe670c4e0) | (0xffffffffe670c4e0 & ~ 0x52d7bec9) ^ (0x52d7bec9 & ~ 0xe388376e) | (0xe388376e & ~ 0x52d7bec9);  /* 0x1015da9ec */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = 0;  /* 0x1015daa10 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10) = 0;  /* 0x1015daa10 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = 0;  /* 0x1015daa14 */
    *(uint64_t *)(frame + 0x9c4) = ((v9_a9ec - 0xb9915f0b) * 0xce7c62be > 0xecb7c169 ? 1 : 0);  /* 0x1015daa18 */
    if (((v9_a9ec - 0xb9915f0b) * 0xce7c62be > 0xecb7c169 ) goto L_1015da9b8;  /* 0x1015daa28 */
    goto L_1015daa2c;  /* 0x1015daa28 */
    *(uint64_t *)(frame + 0x9b4) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) == 0x0 ? 1 : 0);  /* 0x1015daa34 */
    uint64_t v9_aa3c = dispatch_table_102035408[((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) == 0x0 ? 1 : 0)];  /* 0x1015daa3c */
    goto *(v9_aa3c);  /* unresolved indirect jump */  /* 0x1015daa64 */
    /* 0x1015daa98: umull x10, w9, w10 */
    uint64_t v9_aab8 = (0xf7144575 & ~ 0x92eff947) + 0x82ee793b - 0x0 + 0x0 + 0x1ca9f6ad - (0x1ca9f6ad & (0xf7144575 & ~ 0x92eff947) + 0x82ee793b - 0x0 + 0x0);  /* 0x1015daab8 */
    *(uint64_t *)(frame + 0x974) = (v9_aab8 == 0x36fef64a ? 1 : 0);  /* 0x1015daacc */
    if ((v9_aab8 == 0x36fef64a ) goto L_1015daae8;  /* 0x1015daae4 */
    goto L_1015daae8;  /* 0x1015daae4 */
    *(uint64_t *)(frame + 0x964) = 0x0;  /* 0x1015dab1c */
    goto L_1015dab30;  /* dispatch[0] */  /* 0x1015dab2c */
    uint64_t v12_ab38 = (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) & 0xffffffffffffffe7;  /* 0x1015dab38 */
    /* 0x1015dab4c: umaddl x8, w8, w12, x11 */
    uint64_t v8_ab5c = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) | 0x18 > (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) - 0x800000000000) ? 1 : 0);  /* 0x1015dab5c */
    *(uint64_t *)(frame + 0x954) = v8_ab5c;  /* 0x1015dab60 */
    goto *(dispatch_102035458[v8_ab5c]);  /* table 102035458, 64 entries; first: 0x1015dab78, 0x1015dc328, 0x1015daba0, 0x1015dbc58, 0x1015dacc8, 0x1015dacc8 ... */  /* 0x1015dab74 */
    *(uint64_t *)(frame + 0x944) = ((*(int32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) == 0x0 ? 1 : 0);  /* 0x1015dab88 */
    uint64_t v9_ab90 = dispatch_table_102035468[((*(int32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) == 0x0 ? 1 : 0)];  /* 0x1015dab90 */
    goto *(v9_ab90);  /* unresolved indirect jump */  /* 0x1015dab9c */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x1015dabdc */
    goto *(0x8008c8a3015dacc8);  /* unresolved indirect jump */  /* 0x1015dac04 */
    *(uint64_t *)(frame + 0x9a4) = ((0xf77ba08e / 0xb5033bbb) + 0x3ccad8d2 ^ 0xc3a8f6c5 + 0x8ddc861f > 0x77303ed6 ? 1 : 0);  /* 0x1015dac50 */
    if (((0xf77ba08e / 0xb5033bbb) + 0x3ccad8d2 ^ 0xc3a8f6c5 + 0x8ddc861f > 0x77303ed6 ) goto L_1015dac6c;  /* 0x1015dac64 */
    goto L_1015dac68;  /* 0x1015dac64 */
    *(uint64_t *)(0x8008c8a3015dacc8) = 0;  /* 0x1015dac68 */
    /* 0x1015dac88: umull x8, w8, w9 */
    uint64_t v8_ac9c = (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) & 0x18 + 0xf92cf47105fb5c65;  /* 0x1015dac9c */
    *(uint64_t *)(0x8008c8a3015dacc8) = 0;  /* 0x1015dacb0 */
    *(uint64_t *)(frame + 0x994) = (v8_ac9c == 0xfe66d455 ? 1 : 0);  /* 0x1015dacb4 */
    if ((v8_ac9c == 0xfe66d455 ) goto L_1015dac6c;  /* 0x1015dacc4 */
    goto L_1015dbc64;  /* 0x1015dacc4 */
    *(uint64_t *)(frame + 0x924) = ((0x373b40dde560b30 | ~ a0) ^ 0x9533e82e > 0xf08e6aa ? 1 : 0);  /* 0x1015dad28 */
    if (((0x373b40dde560b30 | ~ a0) ^ 0x9533e82e > 0xf08e6aa ) goto L_1015dad3c;  /* 0x1015dad38 */
    goto L_1015dacc8;  /* 0x1015dad38 */
    uint64_t v9_adac = ((0x43011ff8eebd73f7 & ~ 0x88810244) + 0xf7f06b3c - (0x43011ff8eebd73f7 & ~ 0x88810244) & 0xf7f06b3c == 0x97f596e2 ? 1 : 0);  /* 0x1015dadac */
    *(uint64_t *)(frame + 0x904) = v9_adac;  /* 0x1015dadb0 */
    goto *(dispatch_102035498[v9_adac]);  /* table 102035498, 64 entries; first: 0x1015dadc4, 0x1015dae44, 0x1015dae44, 0x1015dae48, 0x1015daef4, 0x1015daef4 ... */  /* 0x1015dadc0 */
L_1015dadc4:;
    uint64_t v26_ae24 = ((dispatch_table_102035428[(v8_ac9c == 0xfe66d455 ? 1 : 0)]) - 0xf92cf47105fb5c65 - 0x0 + 0xf92cf47105fb5c65 < 0xaaa ? (dispatch_table_102035428[(v8_ac9c == 0xfe66d455 ? 1 : 0)]) - 0xf92cf47105fb5c65 - 0x0 + 0xf92cf47105fb5c65 : 0xaaa);  /* 0x1015dae24 */
    *(uint64_t *)(frame + 0x8f4) = ((0x348261a4e9f57d73 & ~ 0x348261a461b01063) > 0x6be65df3 ? 1 : 0);  /* 0x1015dae30 */
    if (((0x348261a4e9f57d73 & ~ 0x348261a461b01063) > 0x6be65df3 ) goto L_1015dae48;  /* 0x1015dae40 */
    goto L_1015dae44;  /* 0x1015dae40 */
    goto L_1015dadc4;  /* 0x1015dae44 */
L_1015dae48:;
    uint64_t t_ae64 = sub_1015e021c((*(uint64_t *)(*(uint64_t *)(frame + 0x78))) ^ 0x0 + (*(uint64_t *)(*(uint64_t *)(frame + 0x78))) & 0x0, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10, (v26_ae24 + v26_ae24) << 0x3, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, a5);  /* 0x1015dae64 */
    *(uint64_t *)(frame + 0x8e4) = 0x1;  /* 0x1015daef0 */
    *(uint64_t *)(frame + 0x8d4) = ((0xb69c1f1b & ~ 0x7644f1bb) << 0x1 - 0xc0d8eea0 * 0xa40bd3a5 == 0xae354abe ? 1 : 0);  /* 0x1015daf30 */
    if (((0xb69c1f1b & ~ 0x7644f1bb) << 0x1 - 0xc0d8eea0 * 0xa40bd3a5 == 0xae354abe ) goto L_1015daef4;  /* 0x1015daf40 */
    goto L_1015daf44;  /* 0x1015daf40 */
    *(uint64_t *)(frame + 0x8c4) = t_ae64;  /* 0x1015daf44 */
    goto *(dispatch_1020354d8[t_ae64]);  /* table 1020354d8, 64 entries; first: 0x1015dc280, 0x1015daf60, 0x1015dafec, 0x1015dafec, 0x1015dafec, 0x1015db0ac ... */  /* 0x1015daf5c */
    uint64_t v9_afa8 = (0xac9a1995 & ~ 0x3607ee32) << 0x1 - 0x9a9df7a7 & 0x5045380f | ~ 0xb6adcef9 * (0xac9a1995 & ~ 0x3607ee32) << 0x1 - 0x9a9df7a7 & 0x5045380f & ~ 0xb6adcef9;  /* 0x1015dafa8 */
    uint64_t v8_afb4 = (0xac9a1995 & ~ 0x3607ee32) << 0x1 - 0x9a9df7a7 & 0x5045380f | 0xb6adcef9 madd (0xac9a1995 & ~ 0x3607ee32) << 0x1 - 0x9a9df7a7 & 0x5045380f & 0xb6adcef9;  /* 0x1015dafb4 */
    /* 0x1015dafc0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8b4) = ((v8_afb4 >> 0x3e) < 0xb4a880e2 ? 1 : 0);  /* 0x1015dafd8 */
    if (((v8_afb4 >> 0x3e) < 0xb4a880e2 ) goto L_1015dafec;  /* 0x1015dafe8 */
    goto L_1015dafec;  /* 0x1015dafe8 */
    uint64_t v8_b02c = (0x7e46a89b & ~ 0x76a86dcf) | (0x76a86dcf & ~ 0x7e46a89b) ^ (0x7e46a89b & ~ 0x1d59a85e) | (0x1d59a85e & ~ 0x7e46a89b) | ~ (0x76a86dcf | ~ 0x1d59a85e);  /* 0x1015db02c */
    /* 0x1015db058: umull x8, w8, w9 */
    uint64_t v8_b070 = (v8_b02c | 0x8239820a) madd (v8_b02c & 0x8239820a) >> 0x3e + (v8_b02c | 0x8239820a) madd (v8_b02c & 0x8239820a) >> 0x3e ^ 0x8d4a6303;  /* 0x1015db070 */
    *(uint64_t *)(frame + 0x8a4) = ((v8_b070 - (v8_b02c | 0x8239820a) madd (v8_b02c & 0x8239820a) >> 0x3e & ~ 0x8d4a6303) > 0x436d5f10 ? 1 : 0);  /* 0x1015db094 */
    uint64_t v8_b09c = dispatch_table_1020354f8[((v8_b070 - (v8_b02c | 0x8239820a) madd (v8_b02c & 0x8239820a) >> 0x3e & ~ 0x8d4a6303) > 0x436d5f10 ? 1 : 0)];  /* 0x1015db09c */
    *(uint64_t *)(frame + 0x88) = (*(uint64_t *)(frame + 0x80)) csinc 0;  /* 0x1015db0a0 */
    goto *(v8_b09c);  /* unresolved indirect jump */  /* 0x1015db0a8 */
    *(uint64_t *)(frame + 0x874) = 0x0;  /* 0x1015db0e8 */
    goto L_1015db0fc;  /* dispatch[0] */  /* 0x1015db0f8 */
    /* 0x1015db178: ccmn x8, #1, #0, ls */
    *(uint64_t *)(frame + 0x864) = ((0x656982a6 & ~ 0xb3b9d692) << 0x1 - 0xd6d05434 ^ 0x42027400 & 0xd66bf648 + 0x3c6d29f3 > 0xd6032c0c ? 1 : 0);  /* 0x1015db180 */
    uint64_t v9_b188 = dispatch_table_102035518[((0x656982a6 & ~ 0xb3b9d692) << 0x1 - 0xd6d05434 ^ 0x42027400 & 0xd66bf648 + 0x3c6d29f3 > 0xd6032c0c ? 1 : 0)];  /* 0x1015db188 */
    goto *(v9_b188);  /* unresolved indirect jump */  /* 0x1015db190 */
    *(uint64_t *)(frame + 0x854) = 0x0;  /* 0x1015db198 */
    goto L_1015dba3c;  /* dispatch[0] */  /* 0x1015db1a8 */
    *(uint64_t *)(frame + 0x844) = 0;  /* 0x1015db1ac */
    goto *(0x8008c8a3015db1c8);  /* unresolved indirect jump */  /* 0x1015db1c4 */
L_1015db1c8:;
    uint64_t v9_b208 = (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & ~ 0xbce667d3 * (0xbce667d3 & ~ (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d);  /* 0x1015db208 */
    uint64_t v8_b214 = (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d | 0xbce667d3 madd (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3;  /* 0x1015db214 */
    *(uint64_t *)(frame + 0x834) = (v8_b214 != 0xca832ecb ? 1 : 0);  /* 0x1015db22c */
    if ((v8_b214 != 0xca832ecb ) goto L_1015db244;  /* 0x1015db23c */
    goto L_1015db240;  /* 0x1015db23c */
    goto L_1015db1c8;  /* 0x1015db240 */
L_1015db244:;
    uint64_t v8_b248 = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) == (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3 ? 1 : 0);  /* 0x1015db248 */
    *(uint64_t *)(frame + 0x824) = v8_b248;  /* 0x1015db24c */
    goto *(dispatch_102035558[v8_b248]);  /* table 102035558, 64 entries; first: 0x1015db264, 0x1015db2a4, 0x1015db284, 0x1015db2a4, 0x1015db264, 0x1015db3b4 ... */  /* 0x1015db260 */
    uint64_t v9_b26c = ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) == 0x0 ? 1 : 0);  /* 0x1015db26c */
    *(uint64_t *)(frame + 0x814) = v9_b26c;  /* 0x1015db270 */
    goto *(dispatch_102035568[v9_b26c]);  /* table 102035568, 64 entries; first: 0x1015db284, 0x1015db2a4, 0x1015db264, 0x1015db3b4, 0x1015db30c, 0x1015db51c ... */  /* 0x1015db280 */
    uint64_t v9_b28c = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) + 0x8 == (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3 ? 1 : 0);  /* 0x1015db28c */
    *(uint64_t *)(frame + 0x804) = v9_b28c;  /* 0x1015db290 */
    goto *(dispatch_102035578[v9_b28c]);  /* table 102035578, 64 entries; first: 0x1015db264, 0x1015db3b4, 0x1015db30c, 0x1015db51c, 0x1015db398, 0x1015db51c ... */  /* 0x1015db2a0 */
    *(uint64_t *)(frame + 0x7f4) = 0x0;  /* 0x1015db2f8 */
    goto L_1015db30c;  /* dispatch[0] */  /* 0x1015db308 */
L_1015db30c:;
    uint64_t v9_b34c = (0x58f549fb & ~ 0x70d233d1) | (0x70d233d1 & ~ 0x58f549fb) ^ (0x58f549fb & ~ 0xcc475712) | (0xcc475712 & ~ 0x58f549fb) | ~ (0x70d233d1 | ~ 0xcc475712);  /* 0x1015db34c */
    /* 0x1015db36c: umull x9, w9, w11 */
    *(uint64_t *)(frame + 0x7e4) = ((v9_b34c | 0x9c3cb6cc) & ~ (v9_b34c ^ 0x9c3cb6cc) >> 0x3e > 0xbf22b02f ? 1 : 0);  /* 0x1015db384 */
    if (((v9_b34c | 0x9c3cb6cc) & ~ (v9_b34c ^ 0x9c3cb6cc) >> 0x3e > 0xbf22b02f ) goto L_1015db51c;  /* 0x1015db394 */
    goto L_1015db398;  /* 0x1015db394 */
    uint64_t v8_b39c = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) + 0x8 == (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3 ? 1 : 0);  /* 0x1015db39c */
    *(uint64_t *)(frame + 0x7d4) = v8_b39c;  /* 0x1015db3a0 */
    goto *(dispatch_1020355a8[v8_b39c]);  /* table 1020355a8, 64 entries; first: 0x1015dba3c, 0x1015db3b4, 0x1015db434, 0x1015db434, 0x1015db434, 0x1015db450 ... */  /* 0x1015db3b0 */
    *(uint64_t *)(frame + 0x7c4) = ((0x4d230088 | ~ (0xcd630789 | ~ 0x5fabc88e)) & 0x3eba8248 + 0x37cbd6e9 < 0xd565faf7 ? 1 : 0);  /* 0x1015db408 */
    if (((0x4d230088 | ~ (0xcd630789 | ~ 0x5fabc88e)) & 0x3eba8248 + 0x37cbd6e9 < 0xd565faf7 ) goto L_1015db434;  /* 0x1015db430 */
    goto L_1015db434;  /* 0x1015db430 */
    *(uint64_t *)(frame + 0x7b4) = 0x1;  /* 0x1015db43c */
    goto *(0x8008c8a3015db450);  /* unresolved indirect jump */  /* 0x1015db44c */
    uint64_t v9_b454 = ((0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3 < (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10)) ? 1 : 0);  /* 0x1015db454 */
    *(uint64_t *)(frame + 0x7a4) = v9_b454;  /* 0x1015db458 */
    goto *(dispatch_1020355d8[v9_b454]);  /* table 1020355d8, 64 entries; first: 0x1015db46c, 0x1015db520, 0x1015db58c, 0x1015db590, 0x1015dba30, 0x1015db590 ... */  /* 0x1015db468 */
    uint64_t v9_b46c = (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3 - (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1015db46c */
    *(uint64_t *)(frame + 0x764) = ((v9_b46c >> 0x3) & 0x1 + (v9_b46c >> 0x3) | 0x1 >> 0x3d != 0x0 ? 1 : 0);  /* 0x1015db48c */
    if (((v9_b46c >> 0x3) & 0x1 + (v9_b46c >> 0x3) | 0x1 >> 0x3d != 0x0 ) goto L_1015dc594;  /* 0x1015db49c */
    goto L_1015db4a0;  /* 0x1015db49c */
    /* 0x1015db4d0: umull x9, w9, w12 */
    uint64_t v9_b4e8 = (0x8417ff26 & ~ 0x6d0933a4) | ~ 0xed1fffa6 >> 0x1 >> 0x3d & 0x7d0e8989 + (0x8417ff26 & ~ 0x6d0933a4) | ~ 0xed1fffa6 >> 0x1 >> 0x3d | 0x7d0e8989;  /* 0x1015db4e8 */
    *(uint64_t *)(frame + 0x754) = ((v9_b4e8 | 0x10330851) > 0xda44d84e ? 1 : 0);  /* 0x1015db508 */
    if (((v9_b4e8 | 0x10330851) > 0xda44d84e ) goto L_1015dbab8;  /* 0x1015db518 */
    goto L_1015db604;  /* 0x1015db518 */
    goto L_1015db30c;  /* 0x1015db51c */
L_1015db520:;
    uint64_t v8_b564 = (0xffffffffffde9fdf & ~ 0xffffffff67969add) & 0x77d95e0f ^ 0xd9d93d97 + (0xffffffffffde9fdf & ~ 0xffffffff67969add) & 0x77d95e0f & 0xd9d93d97;  /* 0x1015db564 */
    *(uint64_t *)(frame + 0x794) = (v8_b564 > 0x22d9cb28 ? 1 : 0);  /* 0x1015db578 */
    if ((v8_b564 > 0x22d9cb28 ) goto L_1015db590;  /* 0x1015db588 */
    goto L_1015db58c;  /* 0x1015db588 */
    uint64_t v8_b5c8 = (0xab63e5a3 & ~ 0x888d683c - 0xab63e5a3 + 0x23ee8d9f) + 0x55b670bc + (0x74918174 & ~ (0xab63e5a3 & ~ 0x888d683c - 0xab63e5a3 + 0x23ee8d9f) ^ 0x74918174 - 0x74918174);  /* 0x1015db5c8 */
    *(uint64_t *)(frame + 0x784) = ((v8_b5c8 ^ 0x6aef3093) > 0x58ac6e68 ? 1 : 0);  /* 0x1015db5f0 */
    if (((v8_b5c8 ^ 0x6aef3093) > 0x58ac6e68 ) goto L_1015db590;  /* 0x1015db600 */
    goto L_1015dba30;  /* 0x1015db600 */
L_1015db604:;
    uint64_t v9_b64c = (dispatch_table_1020355f8[((v8_b5c8 ^ 0x6aef3093) > 0x58ac6e68 ? 1 : 0)]) - (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1015db64c */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x1015db66c */
    goto L_1015dbab8;  /* dispatch[1] */  /* 0x1015db67c */
    uint64_t v11_b68c = ((v9_b64c < 0x7ffffffffffffff8 ? ((v9_b64c >> 0x2) > 0x55b670bc ? v9_b64c >> 0x2 : 0x55b670bc) : 0x1fffffffffffffff) == 0x0 ? 1 : 0);  /* 0x1015db68c */
    *(uint64_t *)(frame + 0x734) = v11_b68c;  /* 0x1015db690 */
    goto *(dispatch_102035638[v11_b68c]);  /* table 102035638, 64 entries; first: 0x1015db6a4, 0x1015db870, 0x1015db710, 0x1015db710, 0x1015db710, 0x1015db774 ... */  /* 0x1015db6a0 */
    *(uint64_t *)(frame + 0x724) = 0x1;  /* 0x1015db704 */
    /* 0x1015db730: umull x8, w8, w10 */
    uint64_t v8_b74c = (0x16b22c94 / 0x10752a0c) >> 0x1 >> 0x39 + 0xa86d6757 - 0x7ee115ba - 0xa86d6757 | 0x2eecb688 & ~ (0x16b22c94 / 0x10752a0c) >> 0x1 >> 0x39 + 0xa86d6757 - 0x7ee115ba - 0xa86d6757 ^ 0x2eecb688;  /* 0x1015db74c */
    *(uint64_t *)(frame + 0x714) = (v8_b74c < 0xefc89e99 ? 1 : 0);  /* 0x1015db760 */
    if ((v8_b74c < 0xefc89e99 ) goto L_1015db774;  /* 0x1015db770 */
    goto L_1015db710;  /* 0x1015db770 */
    uint64_t t_b77c = sub_100e9bf4c((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10, (v9_b64c < 0x7ffffffffffffff8 ? ((v9_b64c >> 0x2) > 0x55b670bc ? v9_b64c >> 0x2 : 0x55b670bc) : 0x1fffffffffffffff), (v26_ae24 + v26_ae24) << 0x3, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, a5);  /* 0x1015db77c */
    uint64_t v9_b7c0 = (0xb2159e9b & ~ 0xb56cfaa6) | (0xb56cfaa6 & ~ 0xb2159e9b) ^ (0xb2159e9b & ~ 0xccd54c55) | (0xccd54c55 & ~ 0xb2159e9b) | ~ (0xb56cfaa6 | ~ 0xccd54c55);  /* 0x1015db7c0 */
    *(uint64_t *)(frame + 0x704) = ((0x6c155636 & ~ (v9_b7c0 & ~ 0x3ff486fd) | ~ (v9_b7c0 | ~ 0x3ff486fd)) != 0xf55a3bf9 ? 1 : 0);  /* 0x1015db7f8 */
    if (((0x6c155636 & ~ (v9_b7c0 & ~ 0x3ff486fd) | ~ (v9_b7c0 | ~ 0x3ff486fd)) != 0xf55a3bf9 ) goto L_1015db80c;  /* 0x1015db808 */
    goto L_1015db80c;  /* 0x1015db808 */
    uint64_t v10_b838 = (0x1a616e59f | ~ (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3) * (0x1a616e59f & ~ (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3);  /* 0x1015db838 */
    uint64_t v9_b844 = (0x1a616e59f | (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3) madd (0x1a616e59f & (0x55deef10 & ~ 0x35f5e363 - 0xb609fb83) | 0x20f26c41 + 0x54a2f74d & 0xbce667d3);  /* 0x1015db844 */
    *(uint64_t *)(frame + 0x6f4) = (v9_b844 == 0x1b68359f ? 1 : 0);  /* 0x1015db85c */
    if ((v9_b844 == 0x1b68359f ) goto L_1015db80c;  /* 0x1015db86c */
    goto L_1015db870;  /* 0x1015db86c */
    *(uint64_t *)(frame + 0x6d4) = 0;  /* 0x1015db870 */
    goto *(0x8008c8a3015db888);  /* unresolved indirect jump */  /* 0x1015db880 */
    *(uint64_t *)(frame + 0x6c4) = 0;  /* 0x1015db894 */
    goto *(0x8008c8a3015db8a8);  /* unresolved indirect jump */  /* 0x1015db8a4 */
    uint64_t v11_b8ac = (0x1b68359f == (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0);  /* 0x1015db8ac */
    *(uint64_t *)(frame + 0x6b4) = v11_b8ac;  /* 0x1015db8b0 */
    goto *(dispatch_1020356a8[v11_b8ac]);  /* table 1020356a8, 64 entries; first: 0x1015db8c4, 0x1015db8e8, 0x1015db8c4, 0x1015db8e8, 0x1015db9b4, 0x1015db96c ... */  /* 0x1015db8c0 */
    *(uint64_t *)((t_b77c + (v9_b46c >> 0x3)) + -0x8) = *(uint64_t *)(0x1b68359f + -0x8);  /* 0x1015db8c8 */
    uint64_t v11_b8d0 = (0x1b68359f == (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0);  /* 0x1015db8d0 */
    *(uint64_t *)(frame + 0x6a4) = v11_b8d0;  /* 0x1015db8d4 */
    goto *(dispatch_1020356b8[v11_b8d0]);  /* table 1020356b8, 64 entries; first: 0x1015db8c4, 0x1015db8e8, 0x1015db9b4, 0x1015db96c, 0x1015db9b4, 0x1015dba04 ... */  /* 0x1015db8e4 */
    uint64_t v8_b8e8 = t_b77c + (v9_b64c < 0x7ffffffffffffff8 ? ((v9_b64c >> 0x2) > 0x55b670bc ? v9_b64c >> 0x2 : 0x55b670bc) : 0x1fffffffffffffff);  /* 0x1015db8e8 */
    *(uint64_t *)(frame + 0x694) = 0x1;  /* 0x1015db948 */
    goto L_1015db96c;  /* dispatch[1] */  /* 0x1015db968 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = t_b77c + (v9_b46c >> 0x3);  /* 0x1015db994 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = t_b77c + (v9_b46c >> 0x3);  /* 0x1015db994 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10) = v8_b8e8;  /* 0x1015db99c */
    *(uint64_t *)(frame + 0x684) = 0x1;  /* 0x1015db9a0 */
    goto L_1015dba04;  /* dispatch[1] */  /* 0x1015db9b0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = t_b77c + (v9_b46c >> 0x3);  /* 0x1015db9b4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = t_b77c + (v9_b46c >> 0x3);  /* 0x1015db9b4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = t_b77c + (v9_b46c >> 0x3);  /* 0x1015db9b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10) = v8_b8e8;  /* 0x1015db9b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = t_b77c + (v9_b46c >> 0x3);  /* 0x1015db9e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10) = v8_b8e8;  /* 0x1015db9ec */
    *(uint64_t *)(frame + 0x684) = 0x1;  /* 0x1015db9f0 */
    goto L_1015dba04;  /* dispatch[1] */  /* 0x1015dba00 */
    uint64_t v8_ba08 = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) == 0x0 ? 1 : 0);  /* 0x1015dba08 */
    *(uint64_t *)(frame + 0x674) = v8_ba08;  /* 0x1015dba0c */
    goto *(dispatch_1020356e8[v8_ba08]);  /* table 1020356e8, 64 entries; first: 0x1015dba24, 0x1015dba30, 0x1015dbabc, 0x1015dbabc, 0x1015dbb20, 0x1015dbabc ... */  /* 0x1015dba20 */
    __ZdlPvm(*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20), v8_b8e8 - (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)), (v26_ae24 + v26_ae24) << 0x3);  /* 0x1015dba28 */
    *(uint64_t *)(frame + 0x644) = ((0x5de5a18693047400 & ~ 0x5de5a1865abff30f) > 0xa03ae84 ? 1 : 0);  /* 0x1015dba9c */
    if (((0x5de5a18693047400 & ~ 0x5de5a1865abff30f) > 0xa03ae84 ) goto L_1015dbabc;  /* 0x1015dbab4 */
    goto L_1015dbabc;  /* 0x1015dbab4 */
    goto L_1015db604;  /* 0x1015dbab8 */
L_1015dbabc:;
    *(uint64_t *)(frame + 0x634) = 0x0;  /* 0x1015dbb0c */
    goto L_1015dbb20;  /* dispatch[0] */  /* 0x1015dbb1c */
    *(uint64_t *)(frame + 0x624) = (0x1 == (*(uint64_t *)(frame + 0x80)) csinc 0 ? 1 : 0);  /* 0x1015dbb2c */
    if ((0x1 == (*(uint64_t *)(frame + 0x80)) csinc 0 ) goto L_1015dbb40;  /* 0x1015dbb3c */
    goto L_1015db0ac;  /* 0x1015dbb3c */
    /* 0x1015dbb5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5f4) = 0x0;  /* 0x1015dbb8c */
    goto L_1015dbbac;  /* dispatch[0] */  /* 0x1015dbba8 */
    *(uint64_t *)(frame + 0x5e4) = 0x0;  /* 0x1015dbbe4 */
    goto L_1015dbbf8;  /* dispatch[0] */  /* 0x1015dbbf4 */
    uint64_t v9_bc08 = ((*(uint64_t *)(frame + 0x80) + 0x0) < (*(int32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x1015dbc08 */
    *(uint64_t *)(frame + 0x5d4) = v9_bc08;  /* 0x1015dbc0c */
    goto *(dispatch_102035748[v9_bc08]);  /* table 102035748, 64 entries; first: 0x1015dbc58, 0x1015dad3c, 0x1015dc648, 0x1015dc648, 0x1015dc69c, 0x1015dc648 ... */  /* 0x1015dbc54 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10) = 0;  /* 0x1015dbc58 */
    /* 0x1015dbca8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x554) = ((0xce0b4bad & ~ 0x484b578f - 0xce0b4bad + 0x86401c22) >> 0x2 >> 0x3a == 0xe8d3d5b0 ? 1 : 0);  /* 0x1015dbcc0 */
    if (((0xce0b4bad & ~ 0x484b578f - 0xce0b4bad + 0x86401c22) >> 0x2 >> 0x3a == 0xe8d3d5b0 ) goto L_1015dbcf8;  /* 0x1015dbcd0 */
    goto L_1015dbcd4;  /* 0x1015dbcd0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10) = -1;  /* 0x1015dbcd8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = 0;  /* 0x1015dbcdc */
    *(uint64_t *)(frame + 0x544) = 0x1;  /* 0x1015dbce4 */
    goto *(0x8008c8a3015dbd24);  /* unresolved indirect jump */  /* 0x1015dbcf4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10) = -1;  /* 0x1015dbcfc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = 0;  /* 0x1015dbd00 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10) = -1;  /* 0x1015dbd04 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = 0;  /* 0x1015dbd08 */
    *(uint64_t *)(frame + 0x544) = 0x1;  /* 0x1015dbd10 */
    goto *(0x8008c8a3015dbd24);  /* unresolved indirect jump */  /* 0x1015dbd20 */
    uint64_t t_bd30 = sub_1015e021c((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x138, *(uint64_t *)(frame + 0x40), 0x8, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, a5);  /* 0x1015dbd30 */
    uint64_t v8_bd6c = (0x30f155d0 | ~ 0x65b2ea0b + 0x65b2ea0b) + 0x1 & 0x32011796 + 0x5cbff6eb - (0x5cbff6eb & (0x30f155d0 | ~ 0x65b2ea0b + 0x65b2ea0b) + 0x1 & 0x32011796);  /* 0x1015dbd6c */
    *(uint64_t *)(frame + 0x534) = ((v8_bd6c + (0xb81138dd | ~ v8_bd6c)) + 0x1 < 0xf2d6a326 ? 1 : 0);  /* 0x1015dbd94 */
    /* 0x1015dbdcc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x524) = ((0x82442635f9f6fddc & ~ 0x8244263591f69dcc) | 0x3a212b68 >> 0x3d > 0x4ca1391 ? 1 : 0);  /* 0x1015dbde4 */
    if (((0x82442635f9f6fddc & ~ 0x8244263591f69dcc) | 0x3a212b68 >> 0x3d > 0x4ca1391 ) goto L_1015dbd98;  /* 0x1015dbdf4 */
    goto L_1015dbdf8;  /* 0x1015dbdf4 */
    *(uint64_t *)(frame + 0x514) = t_bd30;  /* 0x1015dbdfc */
    goto *(dispatch_1020357d8[t_bd30]);  /* table 1020357d8, 64 entries; first: 0x1015dc260, 0x1015dbe10, 0x1015dc260, 0x1015dbe4c, 0x1015dbebc, 0x1015dbebc ... */  /* 0x1015dbe0c */
    /* 0x1015dbe30: ccmp x0, x8, #0, lo */
    *(uint64_t *)(frame + 0x504) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x40))) + (-4294967296) == 0x7fff00000000 ? 1 : 0);  /* 0x1015dbe38 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x40))) + (-4294967296) == 0x7fff00000000 ) goto L_1015dbe4c;  /* 0x1015dbe48 */
    goto L_1015dc260;  /* 0x1015dbe48 */
    /* 0x1015dbe78: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4f4) = ((0xa079480d / 0xbc2d9249) >> 0x3d | 0x32938004 - 0x5a5ace8 - 0x32938004 + 0xaac8414a < 0xc9fecddf ? 1 : 0);  /* 0x1015dbeb8 */
    uint64_t v11_bf0c = (0x15a5b6eece9c4d48 & ~ 0x8e8e8c76) - (0x8e8e8c76 & ~ 0x15a5b6eece9c4d48) + 0xadf7fe14 | ~ 0x5694b77c * (0x15a5b6eece9c4d48 & ~ 0x8e8e8c76) - (0x8e8e8c76 & ~ 0x15a5b6eece9c4d48) + 0xadf7fe14 & ~ 0x5694b77c;  /* 0x1015dbf0c */
    uint64_t v10_bf18 = (0x15a5b6eece9c4d48 & ~ 0x8e8e8c76) - (0x8e8e8c76 & ~ 0x15a5b6eece9c4d48) + 0xadf7fe14 | 0x5694b77c madd (0x15a5b6eece9c4d48 & ~ 0x8e8e8c76) - (0x8e8e8c76 & ~ 0x15a5b6eece9c4d48) + 0xadf7fe14 & 0x5694b77c;  /* 0x1015dbf18 */
    *(uint64_t *)(frame + 0x4e4) = (v10_bf18 == 0x4627cf18 ? 1 : 0);  /* 0x1015dbf2c */
    if ((v10_bf18 == 0x4627cf18 ) goto L_1015dbebc;  /* 0x1015dbf3c */
    goto L_1015dbf40;  /* 0x1015dbf3c */
    uint64_t t_bf4c = sub_1015e5204(*(uint64_t *)(*(uint64_t *)(frame + 0x40)), *(uint64_t *)(frame + 0x20), 0x8, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x1015dbf4c */
    uint64_t v8_bfa8 = (0xe8abb38f | ~ (0xe408bff2 | ~ 0x906238b9)) madd (0xe8abb38f & ~ (0xe408bff2 | ~ 0x906238b9)) - 0x6457e9d3 + 0x1263c1e69;  /* 0x1015dbfa8 */
    *(uint64_t *)(frame + 0x4d4) = ((v8_bfa8 & 0xd495accc) > 0xea56e913 ? 1 : 0);  /* 0x1015dbfc8 */
    *(uint64_t *)(frame + 0x4c4) = 0x1;  /* 0x1015dbfd0 */
    goto *(0x8008c8a3015dbfe4);  /* unresolved indirect jump */  /* 0x1015dbfe0 */
    *(uint64_t *)(frame + 0x4b4) = t_bf4c;  /* 0x1015dbfe8 */
    goto *(dispatch_102035838[t_bf4c]);  /* table 102035838, 64 entries; first: 0x1015dc260, 0x1015dbffc, 0x1015dc260, 0x1015dc02c, 0x1015dc0ac, 0x1015dc0ac ... */  /* 0x1015dbff8 */
    uint64_t v9_c00c = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1015dc00c */
    uint64_t v9_c014 = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) == v9_c00c ? 1 : 0);  /* 0x1015dc014 */
    *(uint64_t *)(frame + 0x4a4) = v9_c014;  /* 0x1015dc018 */
    goto *(dispatch_102035848[v9_c014]);  /* table 102035848, 64 entries; first: 0x1015dc260, 0x1015dc02c, 0x1015dc0ac, 0x1015dc0ac, 0x1015dc0ac, 0x1015dc128 ... */  /* 0x1015dc028 */
    *(uint64_t *)(frame + 0x494) = ((0x3538e396a293000 | ~ 0x941ad949) > 0xd62b9c22 ? 1 : 0);  /* 0x1015dc098 */
    if (((0x3538e396a293000 | ~ 0x941ad949) > 0xd62b9c22 ) goto L_1015dc0ac;  /* 0x1015dc0a8 */
    goto L_1015dc0ac;  /* 0x1015dc0a8 */
    uint64_t v12_c0e8 = (0xb937c7b0 / 0x9a477fc8) | 0x3ffde738 madd (0xb937c7b0 / 0x9a477fc8) & 0x3ffde738 | ~ 0x3845864b * (0xb937c7b0 / 0x9a477fc8) | 0x3ffde738 madd (0xb937c7b0 / 0x9a477fc8) & 0x3ffde738 & ~ 0x3845864b;  /* 0x1015dc0e8 */
    uint64_t v11_c0f4 = (0xb937c7b0 / 0x9a477fc8) | 0x3ffde738 madd (0xb937c7b0 / 0x9a477fc8) & 0x3ffde738 | 0x3845864b madd (0xb937c7b0 / 0x9a477fc8) | 0x3ffde738 madd (0xb937c7b0 / 0x9a477fc8) & 0x3ffde738 & 0x3845864b;  /* 0x1015dc0f4 */
    *(uint64_t *)(frame + 0x484) = ((v11_c0f4 + 0xebadd74c) < 0xaf68cf09 ? 1 : 0);  /* 0x1015dc114 */
    if (((v11_c0f4 + 0xebadd74c) < 0xaf68cf09 ) goto L_1015dc128;  /* 0x1015dc124 */
    goto L_1015dc0ac;  /* 0x1015dc124 */
    *(uint64_t *)(frame + 0x474) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) == 0x0 ? 1 : 0);  /* 0x1015dc130 */
    uint64_t v8_c138 = dispatch_table_102035878[((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) == 0x0 ? 1 : 0)];  /* 0x1015dc138 */
    goto *(v8_c138);  /* unresolved indirect jump */  /* 0x1015dc140 */
    uint64_t v8_c14c = *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10);  /* 0x1015dc14c */
    *(uint64_t *)(frame + 0x464) = (v8_c14c == (*(uint64_t *)(0x3c6d29f3)) ? 1 : 0);  /* 0x1015dc15c */
    if ((v8_c14c == (*(uint64_t *)(0x3c6d29f3)) ) goto L_1015dc170;  /* 0x1015dc16c */
    goto L_1015dc260;  /* 0x1015dc16c */
    /* 0x1015dc1bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x454) = 0x0;  /* 0x1015dc1d4 */
    goto L_1015dc1f4;  /* dispatch[0] */  /* 0x1015dc1e4 */
    uint64_t t_c1f0 = sub_100e9bb2c(a4, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, 0x8, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x1015dc1f0 */
    uint64_t t_c23c = sub_100e9bb2c(a4, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, 0x8, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x1015dc23c */
    *(uint64_t *)(frame + 0x444) = ((0x74fdd67 / 0x576afa50) - 0xd098c387 + 0x15291a9d2 | 0x416c4d07 + 0x5d8b21b7 < 0x85c72cd1 ? 1 : 0);  /* 0x1015dc240 */
    uint64_t v8_c248 = dispatch_table_1020358a8[((0x74fdd67 / 0x576afa50) - 0xd098c387 + 0x15291a9d2 | 0x416c4d07 + 0x5d8b21b7 < 0x85c72cd1 ? 1 : 0)];  /* 0x1015dc248 */
    *(uint64_t *)(frame + 0x3c) = 0x1;  /* 0x1015dc254 */
    goto *(v8_c248);  /* unresolved indirect jump */  /* 0x1015dc25c */
    *(uint64_t *)(frame + 0x404) = 0x0;  /* 0x1015dc26c */
    goto L_1015dc34c;  /* dispatch[0] */  /* 0x1015dc27c */
    *(uint64_t *)(frame + 0x594) = 0x0;  /* 0x1015dc2cc */
    *(uint64_t *)(frame + 0x584) = 0x0;  /* 0x1015dc310 */
    goto L_1015dc328;  /* dispatch[0] */  /* 0x1015dc324 */
    *(uint64_t *)(frame + 0x404) = 0x0;  /* 0x1015dc334 */
    *(uint64_t *)(frame + 0x3c) = 0x0;  /* 0x1015dc340 */
    goto L_1015dc34c;  /* dispatch[0] */  /* 0x1015dc348 */
    uint64_t v8_c38c = (0xcf37fc62 & ~ 0x34a9029c - 0xcf37fc62 + 0xfb9efefe) & 0x9899261b | (0xcf37fc62 & ~ 0x34a9029c - 0xcf37fc62 + 0xfb9efefe) & ~ 0x9899261b;  /* 0x1015dc38c */
    /* 0x1015dc39c: eon w8, w8, w10 */
    *(uint64_t *)(frame + 0x3f4) = ((v8_c38c + (0x40e4b7ad & ~ v8_c38c)) < 0x44982965 ? 1 : 0);  /* 0x1015dc3b4 */
    if (((v8_c38c + (0x40e4b7ad & ~ v8_c38c)) < 0x44982965 ) goto L_1015dc4f4;  /* 0x1015dc3c4 */
    goto L_1015dc3c8;  /* 0x1015dc3c4 */
L_1015dc3c8:;
    uint64_t v1_c450 = (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10)) - 0xd098c387;  /* 0x1015dc450 */
    __ZdlPvm(0xd098c387, v1_c450, 0x8);  /* 0x1015dc458 */
    *(uint64_t *)(frame + 0x3e4) = 0x0;  /* 0x1015dc45c */
    goto L_1015dc470;  /* dispatch[0] */  /* 0x1015dc46c */
    *(uint64_t *)(frame + 0x3c4) = 0x1;  /* 0x1015dc494 */
    goto L_1015dc524;  /* dispatch[1] */  /* 0x1015dc4a8 */
    *(uint64_t *)(frame + 0x38) = 0x1;  /* 0x1015dc4b4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x1015dc4d0 */
    *(uint64_t *)(frame + 0xa94) = ((a0 + (-0xfffffec8)) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015dc4d4 */
    if (((a0 + (-0xfffffec8)) < 0x7ffefffffff9 ) goto L_1015da568;  /* 0x1015dc4f0 */
    goto L_1015dc944;  /* 0x1015dc4f0 */
    uint64_t v8_c50c = (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10)) + 0x79d22ea18b3b20eb;  /* 0x1015dc50c */
    __ZdlPvm(0xd098c387, (v8_c50c - 0xd098c387) - 0x79d22ea18b3b20eb, 0x8);  /* 0x1015dc51c */
    goto L_1015dc3c8;  /* 0x1015dc520 */
L_1015dc524:;
    uint64_t v8_c56c = (0x12eeee204 & ~ 0xa2b46374) << 0x1 - 0x18c5a8170 & 0x7db904b5 + (0x12eeee204 & ~ 0xa2b46374) << 0x1 - 0x18c5a8170 | 0x7db904b5;  /* 0x1015dc56c */
    *(uint64_t *)(frame + 0x354) = (v8_c56c < 0xb77885b3 ? 1 : 0);  /* 0x1015dc580 */
    if ((v8_c56c < 0xb77885b3 ) goto L_1015dc9e4;  /* 0x1015dc590 */
    goto L_1015dc9e4;  /* 0x1015dc590 */
    uint64_t t_c598 = sub_1015e46c4((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, (v8_c50c - 0xd098c387) - 0x79d22ea18b3b20eb, 0x8, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x1015dc598 */
    __builtin_trap();  /* brk ##1 */  /* 0x1015dc59c */
L_1015dc5a0:;
    goto L_1015dc69c;  /* 0x1015dc5a4 */
L_1015dc5a8:;
    goto L_1015dc5b0;  /* 0x1015dc5a8 */
L_1015dc5ac:;
L_1015dc5b0:;
    /* 0x1015dc5e0: eon w11, w9, w10 */
    uint64_t v9_c600 = 0x61463cd1 | ~ (0x315d2a57 | ~ (0x4d0592fd | ~ 0xc445860b) & (0xc445860b | ~ 0x4d0592fd)) & ~ (0x4d0592fd | ~ 0xc445860b);  /* 0x1015dc600 */
    uint64_t v9_c604 = v9_c600 & (0x315d2a57 | ~ (0x4d0592fd | ~ 0xc445860b) & (0xc445860b | ~ 0x4d0592fd)) & ~ (0x4d0592fd | ~ 0xc445860b) | 0x1eb9c32e;  /* 0x1015dc604 */
    *(uint64_t *)(frame + 0x5c4) = ((v9_c604 * 0x816d54ee) == 0x146d0392 ? 1 : 0);  /* 0x1015dc624 */
    *(uint64_t *)(frame + 0x5b4) = ((0xa7eb114fcca8875 & ~ 0xa2e533ad) - (0xa2e533ad & ~ 0xa7eb114fcca8875) + 0xdce69010 | 0x29eefae8 == 0x24dfb05 ? 1 : 0);  /* 0x1015dc688 */
    uint64_t v14_c690 = dispatch_table_102035768[((0xa7eb114fcca8875 & ~ 0xa2e533ad) - (0xa2e533ad & ~ 0xa7eb114fcca8875) + 0xdce69010 | 0x29eefae8 == 0x24dfb05 ? 1 : 0)];  /* 0x1015dc690 */
    goto *(v14_c690);  /* unresolved indirect jump */  /* 0x1015dc698 */
L_1015dc69c:;
    *(uint64_t *)(frame + 0x3b4) = 0x1;  /* 0x1015dc6f4 */
    goto L_1015dc708;  /* dispatch[1] */  /* 0x1015dc704 */
    *(uint64_t *)(frame + 0x3a4) = ((0x662541e / 0xe6168eb9) & 0x15a46f8e - 0xb1096d88 - 0x16afac79 + 0x14ac21295 > 0x3da6b370 ? 1 : 0);  /* 0x1015dc754 */
    uint64_t v10_c75c = dispatch_table_102035908[((0x662541e / 0xe6168eb9) & 0x15a46f8e - 0xb1096d88 - 0x16afac79 + 0x14ac21295 > 0x3da6b370 ? 1 : 0)];  /* 0x1015dc75c */
    goto *(v10_c75c);  /* unresolved indirect jump */  /* 0x1015dc764 */
    uint64_t v8_c76c = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) == 0x0 ? 1 : 0);  /* 0x1015dc76c */
    *(uint64_t *)(frame + 0x394) = v8_c76c;  /* 0x1015dc770 */
    goto *(dispatch_102035918[v8_c76c]);  /* table 102035918, 64 entries; first: 0x1015dc784, 0x1015dc794, 0x1015dc818, 0x1015dc818, 0x1015dc848, 0x1015dc818 ... */  /* 0x1015dc780 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1015dc784 */
    uint64_t v1_c78c = (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x10)) - (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1015dc78c */
    __ZdlPvm(*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20), v1_c78c, 0x8);  /* 0x1015dc790 */
    /* 0x1015dc7b8: umull x9, w9, w10 */
    /* 0x1015dc7dc: eon w9, w9, w11 */
    uint64_t v9_c7e8 = (0x4783f5a6 / 0x494d41d6) >> 0x3d & ~ 0x290147a6 & ~ 0x4d3689fe << 0x1 - (0x4783f5a6 / 0x494d41d6) >> 0x3d & ~ 0x290147a6;  /* 0x1015dc7e8 */
    *(uint64_t *)(frame + 0x374) = (v9_c7e8 > 0x596b9c77 ? 1 : 0);  /* 0x1015dc7fc */
    *(uint64_t *)(frame + 0x364) = ((0x231d93ed / 0x45050065) ^ 0x42ccbc94 + 0xa0bbfb0c == 0x3c240555 ? 1 : 0);  /* 0x1015dc834 */
    if (((0x231d93ed / 0x45050065) ^ 0x42ccbc94 + 0xa0bbfb0c == 0x3c240555 ) goto L_1015dc818;  /* 0x1015dc844 */
    goto L_1015dc848;  /* 0x1015dc844 */
    __Unwind_Resume(t_c598, v1_c78c, 0x8);  /* 0x1015dc84c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015dc888;  /* 0x1015dc864 */
L_1015dc868:;
    return 0;  /* 0x1015dc884 */
L_1015dc888:;
    ___stack_chk_fail(0, v1_c78c, 0x8);  /* 0x1015dc888 */
    *(uint64_t *)(frame + 0x2f4) = 0x0;  /* 0x1015dc8e8 */
    *(uint64_t *)(frame + 0x2e4) = ((0x59990186 & ~ 0x6936b86f) | 0xd59cd97c ^ 0x908c9008 > 0xd990d69b ? 1 : 0);  /* 0x1015dc930 */
    if (((0x59990186 & ~ 0x6936b86f) | 0xd59cd97c ^ 0x908c9008 > 0xd990d69b ) goto L_1015dc90c;  /* 0x1015dc940 */
    goto L_1015dc850;  /* 0x1015dc940 */
    /* 0x1015dc974: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x1015dc98c */
    *(uint64_t *)(frame + 0x314) = ((0x553e4246 & ~ 0x138b040d) + 0xc111ac21 | 0x74d15353 != 0x7928b745 ? 1 : 0);  /* 0x1015dc9d0 */
    if (((0x553e4246 & ~ 0x138b040d) + 0xc111ac21 | 0x74d15353 != 0x7928b745 ) goto L_1015dc88c;  /* 0x1015dc9e0 */
    goto L_1015dc9b0;  /* 0x1015dc9e0 */
    /* 0x1015dca18: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x344) = 0x1;  /* 0x1015dca38 */
    goto L_1015dc944;  /* dispatch[1] */  /* 0x1015dca48 */
}

// ---- 0x1015dca4c..0x1015dcb90 (81 insns) ----
uint64_t sub_1015dca4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_cafc;
    uint64_t t_cb64;
L_1015dca4c:;
    *(uint64_t *)(frame + 0x24) = 0x1020359a8;  /* 0x1015dca74 */
    /* 0x1015dcaa0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = ((0xb4a3cdfa / 0xce257f04) + 0xc60a4bb4 >> 0x38 == 0x87a6cfe6 ? 1 : 0);  /* 0x1015dcab8 */
    *(uint64_t *)(frame + 0x14) = 0x1020359b8;  /* 0x1015dcac8 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015dcad4 */
    *(uint64_t *)(frame + 0x0) = 0x124d;  /* 0x1015dcadc */
    if (((0xb4a3cdfa / 0xce257f04) + 0xc60a4bb4 >> 0x38 == 0x87a6cfe6 ) goto L_1015dcae8;  /* 0x1015dcae4 */
    goto L_1015dcb00;  /* 0x1015dcae4 */
    uint64_t t_cafc = sub_1015d9b90(a0, 0x78, 0x94, 0x0, a1, a5);  /* 0x1015dcafc */
    /* 0x1015dcb1c: umull x8, w8, w9 */
    /* 0x1015dcb38: umull x8, w8, w9 */
    uint64_t t_cb64 = sub_1015d9b90(a0, 0x78, 0x94, 0x0, a1, a5);  /* 0x1015dcb64 */
    *(uint64_t *)(frame + 0x10) = ((0xc433aacc / 0x5f3caca9) >> 0x3f | 0xadfce09a >> 0x3b == 0x7d109f1b ? 1 : 0);  /* 0x1015dcb68 */
    if (((0xc433aacc / 0x5f3caca9) >> 0x3f | 0xadfce09a >> 0x3b == 0x7d109f1b ) goto L_1015dcae8;  /* 0x1015dcb78 */
    goto L_1015dcb7c;  /* 0x1015dcb78 */
    return t_cb64;  /* 0x1015dcb8c */
}

// ---- 0x1015dcb90..0x1015dd2d4 (465 insns) ----
uint64_t sub_1015dcb90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_ce64;
    uint64_t t_ce70;
    uint64_t t_d0d0;
    uint64_t v10_cdcc;
    uint64_t v27_d1ec;
    uint64_t v8_cf5c;
    uint64_t v8_d058;
    uint64_t v9_cd44;
    uint64_t v9_cdd8;
    uint64_t v9_ce20;
L_1015dcb90:;
    *(uint64_t *)(frame + 0xfc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015dcbc8 */
    *(uint64_t *)(frame + 0xf4) = 0x1020359c8;  /* 0x1015dcbdc */
    *(uint64_t *)(frame + 0xf0) = ((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0);  /* 0x1015dcc18 */
    *(uint64_t *)(frame + 0xe4) = 0x1020359d8;  /* 0x1015dcc28 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x1015dcc3c */
    *(uint64_t *)(frame + 0xd0) = 0x1252;  /* 0x1015dcc44 */
    *(uint64_t *)(frame + 0xc4) = 0x1020359e8;  /* 0x1015dcc50 */
    *(uint64_t *)(frame + 0xb4) = 0x1020359f8;  /* 0x1015dcc5c */
    *(uint64_t *)(frame + 0xa4) = 0x102035a08;  /* 0x1015dcc68 */
    *(uint64_t *)(frame + 0x94) = 0x102035a18;  /* 0x1015dcc74 */
    *(uint64_t *)(frame + 0x84) = 0x102035a28;  /* 0x1015dcc80 */
    *(uint64_t *)(frame + 0x74) = 0x102035a38;  /* 0x1015dcc8c */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015dcca0 */
    *(uint64_t *)(frame + 0x60) = 0x1259;  /* 0x1015dcca8 */
    *(uint64_t *)(frame + 0x54) = 0x102035a48;  /* 0x1015dccb4 */
    *(uint64_t *)(frame + 0x44) = 0x102035a58;  /* 0x1015dccc0 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015dccc4 */
    *(uint64_t *)(frame + 0x30) = 0x1250;  /* 0x1015dcccc */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015dccd0 */
    *(uint64_t *)(frame + 0x20) = 0x1253;  /* 0x1015dccdc */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015dcce0 */
    *(uint64_t *)(frame + 0x10) = 0x1257;  /* 0x1015dccf0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015dccf4 */
    *(uint64_t *)(frame + 0x0) = 0x125a;  /* 0x1015dcd00 */
    if (((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ) goto L_1015dd0d4;  /* 0x1015dcd08 */
    goto L_1015dd19c;  /* 0x1015dcd08 */
    uint64_t v9_cd44 = (0xc0010a9d & ~ 0x9deb036b) - (0x9deb036b & ~ 0xc0010a9d) & 0xd122aaa9 | ~ (0xc0010a9d & ~ 0x9deb036b) - (0x9deb036b & ~ 0xc0010a9d) | 0xd122aaa9;  /* 0x1015dcd44 */
    *(uint64_t *)(frame + 0xc0) = (v9_cd44 == 0xe68d2210 ? 1 : 0);  /* 0x1015dcd58 */
    if ((v9_cd44 == 0xe68d2210 ) goto L_1015dcd6c;  /* 0x1015dcd68 */
    goto L_1015dcd84;  /* 0x1015dcd68 */
    *(uint64_t *)((x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) + 0x1f) = 0;  /* 0x1015dcd70 */
    /* 0x1015dcd74: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) = q0;  /* 0x1015dcd78 */
    *(uint64_t *)((x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) + 0x8) = q0;  /* 0x1015dcd78 */
    *(uint64_t *)((x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) + 0x24) = q0;  /* 0x1015dcd7c */
    *(uint64_t *)((x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) + 0x34) = q0;  /* 0x1015dcd80 */
    uint64_t v10_cdcc = (0x87ccd7df & ~ 0x7b5b2fd06d7df - 0x87ccd7df + 0x7b5b27aca0000) & ~ 0xfaca2ed9 * (0xfaca2ed9 & ~ (0x87ccd7df & ~ 0x7b5b2fd06d7df - 0x87ccd7df + 0x7b5b27aca0000));  /* 0x1015dcdcc */
    uint64_t v9_cdd8 = (0x87ccd7df & ~ 0x7b5b2fd06d7df - 0x87ccd7df + 0x7b5b27aca0000) | 0xfaca2ed9 madd (0x87ccd7df & ~ 0x7b5b2fd06d7df - 0x87ccd7df + 0x7b5b27aca0000) & 0xfaca2ed9;  /* 0x1015dcdd8 */
    /* 0x1015dcdf0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) = q0;  /* 0x1015dcdf4 */
    *(uint64_t *)((x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) + 0x8) = q0;  /* 0x1015dcdf4 */
    *(uint64_t *)((x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) + 0x1f) = 0;  /* 0x1015dcdf8 */
    *(uint64_t *)((x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) + 0x24) = q0;  /* 0x1015dcdfc */
    *(uint64_t *)((x20 + (dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)])) + 0x34) = q0;  /* 0x1015dce00 */
    *(uint64_t *)(frame + 0xb0) = (v9_cdd8 < 0x96170b44 ? 1 : 0);  /* 0x1015dce04 */
    if ((v9_cdd8 < 0x96170b44 ) goto L_1015dce18;  /* 0x1015dce14 */
    goto L_1015dcd84;  /* 0x1015dce14 */
    uint64_t v9_ce20 = ((dispatch_table_1020359c8[((0x97803261 & ~ 0xbfcfc77d) | (0xbfcfc77d & ~ 0x97803261) == 0xd84a7ddf ? 1 : 0)]) + 0x48 == 0x180 ? 1 : 0);  /* 0x1015dce20 */
    *(uint64_t *)(frame + 0xa0) = v9_ce20;  /* 0x1015dce24 */
    goto *(dispatch_102035a08[v9_ce20]);  /* table 102035a08, 64 entries; first: 0x1015dcd0c, 0x1015dce38, 0x1015dcea4, 0x1015dcfa4, 0x1015dcf04, 0x1015dcf24 ... */  /* 0x1015dce34 */
    _bzero(x20 + 0x180, 0x86c);  /* 0x1015dce40 */
    /* 0x1015dce44: movi v0.2d, #0000000000000000 */
    /* [x20 + 0xa00] = q0; (untracked base) */  /* 0x1015dce48 */
    /* [x20 + 0x9f0] = q0; (untracked base) */  /* 0x1015dce4c */
    uint64_t t_ce64 = (uint64_t)_memcpy(0x1020f60c8, x20, 0x180);  /* 0x1015dce64 */
    uint64_t t_ce70 = sub_10154915c(0x1020f6248, x20 + 0x180, 0x180, a3, a4, a5);  /* 0x1015dce70 */
    _memcpy(0x1020f6260, x20 + 0x198, 0x878);  /* 0x1015dce80 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1015dce90 */
    goto L_1015dcea4;  /* dispatch[0] */  /* 0x1015dcea0 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1015dcef0 */
    goto L_1015dcf24;  /* dispatch[1] */  /* 0x1015dcf00 */
    /* ldr x8, [x20 + 0x190] (untracked base) */
    __ZdlPvm(0x1020f60c8, (x0 & ~ 0x1020f60c8) << 0x1 - (x0 ^ 0x1020f60c8), 0x878);  /* 0x1015dcf20 */
    uint64_t v8_cf5c = (0xca9f9194 & ~ 0x497bb309) | (0x497bb309 & ~ 0xca9f9194) ^ (0xca9f9194 & ~ 0xc1630a6a) | (0xc1630a6a & ~ 0xca9f9194) + 0x146cf60e7;  /* 0x1015dcf5c */
    /* ldr x8, [x20 + 0x190] (untracked base) */
    __ZdlPvm(0x1020f60c8, x0 - 0x1020f60c8, 0x878);  /* 0x1015dcf8c */
    *(uint64_t *)(frame + 0x70) = ((v8_cf5c ^ 0x8bbbdcfe) < 0x7f5334a8 ? 1 : 0);  /* 0x1015dcf90 */
    if (((v8_cf5c ^ 0x8bbbdcfe) < 0x7f5334a8 ) goto L_1015dcfa4;  /* 0x1015dcfa0 */
    goto L_1015dcf24;  /* 0x1015dcfa0 */
    /* 0x1015dcfe8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1015dd000 */
    goto L_1015dd020;  /* dispatch[1] */  /* 0x1015dd010 */
    __ZNSt3__15mutex6unlockEv(0x102013360, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd01c */
    uint64_t v8_d058 = (0xc8062011 & ~ 0x2c77527a) | (0x2c77527a & ~ 0xc8062011) ^ (0xc8062011 & ~ 0x4147f8fa) | (0x4147f8fa & ~ 0xc8062011) | ~ (0x2c77527a | ~ 0x4147f8fa);  /* 0x1015dd058 */
    __ZNSt3__15mutex6unlockEv(0x102013360, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd080 */
    *(uint64_t *)(frame + 0x40) = ((v8_d058 | 0xa8470788) != 0x34b4c40a ? 1 : 0);  /* 0x1015dd084 */
    if (((v8_d058 | 0xa8470788) != 0x34b4c40a ) goto L_1015dd098;  /* 0x1015dd094 */
    goto L_1015dd020;  /* 0x1015dd094 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015dd0d0;  /* 0x1015dd0ac */
L_1015dd0b0:;
    return 0;  /* 0x1015dd0cc */
L_1015dd0d0:;
    uint64_t t_d0d0 = (uint64_t)___stack_chk_fail(0, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd0d0 */
    __ZNSt3__15mutex4lockEv(0x102013360, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd0e4 */
    /* 0x1015dd0f4: ldaddal x8, x8, [x9] */
    *(uint64_t *)(0xca9f9194 + 0x50) = 0;  /* 0x1015dd0f8 */
    /* 0x1015dd0fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xca9f9194) = q0;  /* 0x1015dd100 */
    *(uint64_t *)(0xca9f9194 + 0x8) = q0;  /* 0x1015dd100 */
    *(uint64_t *)(0xca9f9194 + 0x20) = q0;  /* 0x1015dd104 */
    *(uint64_t *)(0xca9f9194 + 0x28) = q0;  /* 0x1015dd104 */
    *(uint64_t *)(0xca9f9194 + 0x3f) = q0;  /* 0x1015dd108 */
    *(uint16_t *)(0xaef6cda0) = 0;  /* 0x1015dd10c */
    *(uint8_t *)(0xaef6cda0 + 0x2) = 0;  /* 0x1015dd110 */
    *(uint64_t *)(0x1020f6000 + 0xae0) = 0;  /* 0x1015dd118 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = 0;  /* 0x1015dd120 */
    *(uint64_t *)(0x1020f6000 + 0xaf0) = 0;  /* 0x1015dd128 */
    *(uint64_t *)(0x1020f6000 + 0xaf8) = 0;  /* 0x1015dd130 */
    *(uint64_t *)(0x1020f6000 + 0xb00) = 0;  /* 0x1015dd138 */
    *(uint64_t *)(0x1020f6000 + 0xb08) = 0;  /* 0x1015dd140 */
    *(uint16_t *)((frame + 0x10c) - 0xa10) = 0;  /* 0x1015dd144 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x18) = q0;  /* 0x1015dd148 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x28) = q0;  /* 0x1015dd14c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x38) = q0;  /* 0x1015dd150 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x48) = q0;  /* 0x1015dd154 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x58) = q0;  /* 0x1015dd158 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x68) = q0;  /* 0x1015dd15c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x78) = q0;  /* 0x1015dd160 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x88) = q0;  /* 0x1015dd164 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x98) = q0;  /* 0x1015dd168 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0xa8) = q0;  /* 0x1015dd16c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0xb8) = q0;  /* 0x1015dd170 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0xc8) = q0;  /* 0x1015dd174 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0xd8) = q0;  /* 0x1015dd178 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0xe8) = q0;  /* 0x1015dd17c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0xf8) = q0;  /* 0x1015dd180 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x178) = 0;  /* 0x1015dd184 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x8) = q0;  /* 0x1015dd188 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x100) = q0;  /* 0x1015dd18c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x108) = q0;  /* 0x1015dd18c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x120) = q0;  /* 0x1015dd190 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x128) = q0;  /* 0x1015dd190 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x140) = q0;  /* 0x1015dd194 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x148) = q0;  /* 0x1015dd194 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 + 0x160) = q0;  /* 0x1015dd198 */
    uint64_t v27_d1ec = ((0xdde87c8 / 0x158aebfb) & 0x338024c7 | 0x1445a51e madd (0xdde87c8 / 0x158aebfb) & 0x338024c7 & 0x1445a51e + 0xc05bcc94 > 0x3a9ca7bc ? 1 : 0);  /* 0x1015dd1ec */
    __ZNSt3__15mutex4lockEv(0x102013360, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd200 */
    /* 0x1015dd210: ldaddal x8, x8, [x9] */
    *(uint64_t *)(0xca9f9194 + 0x50) = 0;  /* 0x1015dd214 */
    /* 0x1015dd218: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xca9f9194) = q0;  /* 0x1015dd21c */
    *(uint64_t *)(0xca9f9194 + 0x8) = q0;  /* 0x1015dd21c */
    *(uint64_t *)(0xca9f9194 + 0x20) = q0;  /* 0x1015dd220 */
    *(uint64_t *)(0xca9f9194 + 0x28) = q0;  /* 0x1015dd220 */
    *(uint64_t *)(0xca9f9194 + 0x3f) = q0;  /* 0x1015dd224 */
    *(uint16_t *)(0xaef6cda0) = 0;  /* 0x1015dd228 */
    *(uint8_t *)(0xaef6cda0 + 0x2) = 0;  /* 0x1015dd22c */
    *(uint64_t *)(0x1020f6000 + 0xae0) = 0;  /* 0x1015dd234 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = 0;  /* 0x1015dd23c */
    *(uint64_t *)(0x1020f6000 + 0xaf0) = 0;  /* 0x1015dd244 */
    *(uint64_t *)(0x1020f6000 + 0xaf8) = 0;  /* 0x1015dd24c */
    *(uint64_t *)(0x1020f6000 + 0xb08) = 0;  /* 0x1015dd254 */
    *(uint16_t *)((frame + 0x10c) - 0xa10 - 0xa10) = 0;  /* 0x1015dd258 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x18) = q0;  /* 0x1015dd25c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x28) = q0;  /* 0x1015dd260 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x38) = q0;  /* 0x1015dd264 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x48) = q0;  /* 0x1015dd268 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x58) = q0;  /* 0x1015dd26c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x68) = q0;  /* 0x1015dd270 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x78) = q0;  /* 0x1015dd274 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x88) = q0;  /* 0x1015dd278 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x98) = q0;  /* 0x1015dd27c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0xa8) = q0;  /* 0x1015dd280 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0xb8) = q0;  /* 0x1015dd284 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0xc8) = q0;  /* 0x1015dd288 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0xd8) = q0;  /* 0x1015dd28c */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0xe8) = q0;  /* 0x1015dd290 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0xf8) = q0;  /* 0x1015dd294 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x178) = 0;  /* 0x1015dd298 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x8) = q0;  /* 0x1015dd2a0 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x100) = q0;  /* 0x1015dd2a4 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x108) = q0;  /* 0x1015dd2a4 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x120) = q0;  /* 0x1015dd2a8 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x128) = q0;  /* 0x1015dd2a8 */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x140) = q0;  /* 0x1015dd2ac */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x148) = q0;  /* 0x1015dd2ac */
    *(uint64_t *)((frame + 0x10c) - 0xa10 - 0xa10 + 0x160) = q0;  /* 0x1015dd2b0 */
    *(uint64_t *)(frame + 0xe0) = v27_d1ec;  /* 0x1015dd2b4 */
    *(uint64_t *)(0x1020f6000 + 0xb00) = 0;  /* 0x1015dd2c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_d058 | 0xa8470788) != 0x34b4c40a ? 1 : 0) + 0x60)) + v27_d1ec));  /* unresolved indirect jump */  /* 0x1015dd2d0 */
}

// ---- 0x1015dd2d4..0x1015dec28 (1621 insns) ----
uint64_t sub_1015dd2d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x9c0];
    uint64_t t_df18;
    uint64_t t_df20;
    uint64_t t_df8c;
    uint64_t t_e0ac;
    uint64_t t_e0b4;
    uint64_t t_e160;
    uint64_t t_e218;
    uint64_t t_e220;
    uint64_t t_e2d8;
    uint64_t t_e3fc;
    uint64_t t_e408;
    uint64_t t_e468;
    uint64_t t_e954;
    uint64_t v0_e3ec;
    uint64_t v10_da44;
    uint64_t v10_de7c;
    uint64_t v10_dec4;
    uint64_t v10_e0a0;
    uint64_t v10_e67c;
    uint64_t v10_e6a8;
    uint64_t v10_e6f8;
    uint64_t v10_e780;
    uint64_t v10_e8fc;
    uint64_t v10_e904;
    uint64_t v10_eba8;
    uint64_t v10_ebf8;
    uint64_t v11_e364;
    uint64_t v11_e6ec;
    uint64_t v12_dd64;
    uint64_t v12_ddd0;
    uint64_t v13_ddfc;
    uint64_t v13_e358;
    uint64_t v16_e3c8;
    uint64_t v22_ddf0;
    uint64_t v24_e084;
    uint64_t v26_e208;
    uint64_t v3_e94c;
    uint64_t v8_d8a4;
    uint64_t v8_dc60;
    uint64_t v8_dcf0;
    uint64_t v8_e004;
    uint64_t v8_e028;
    uint64_t v8_e2ec;
    uint64_t v8_e434;
    uint64_t v8_e4a8;
    uint64_t v8_e5e4;
    uint64_t v8_e78c;
    uint64_t v8_e8a4;
    uint64_t v8_e908;
    uint64_t v8_e9c4;
    uint64_t v8_ea44;
    uint64_t v8_ea60;
    uint64_t v8_ead4;
    uint64_t v9_d920;
    uint64_t v9_dbf8;
    uint64_t v9_e098;
    uint64_t v9_e5d8;
    uint64_t v9_e8f8;
    uint64_t v9_eb14;
    uint64_t v9_eb48;
L_1015dd2d4:;
    *(uint64_t *)(frame + 0xbfffff88) = 0x102035a68;  /* 0x1015dd30c */
    /* 0x1015dd314: ccmp x4, #0, #4, ne */
    /* 0x1015dd318: ccmp x1, #0, #4, ne */
    /* 0x1015dd31c: ccmp x2, #0, #4, ne */
    *(uint64_t *)(frame + 0xbfffff84) = (a0 != 0x0 ? 1 : 0);  /* 0x1015dd324 */
    *(uint64_t *)(frame + 0xbffffe78) = 0x102035a78;  /* 0x1015dd334 */
    *(uint64_t *)(frame + 0xbffffe68) = 0x102035a88;  /* 0x1015dd340 */
    *(uint64_t *)(frame + 0xbffffe58) = 0x102035a98;  /* 0x1015dd34c */
    *(uint64_t *)(frame + 0xbffffe48) = 0x102035aa8;  /* 0x1015dd358 */
    *(uint64_t *)(frame + 0xbffffe38) = 0x102035ab8;  /* 0x1015dd364 */
    *(uint64_t *)(frame + 0xbffffe28) = 0x102035ac8;  /* 0x1015dd370 */
    *(uint64_t *)(frame + 0xbffffe18) = 0x102035ad8;  /* 0x1015dd37c */
    *(uint64_t *)(frame + 0xbffffe08) = 0x102035ae8;  /* 0x1015dd388 */
    *(uint64_t *)(frame + 0xbffffdf8) = 0x102035af8;  /* 0x1015dd394 */
    *(uint64_t *)(frame + 0xbffffde8) = 0x102035b08;  /* 0x1015dd3a0 */
    *(uint64_t *)(frame + 0xbffffdd8) = 0x102035b18;  /* 0x1015dd3ac */
    *(uint64_t *)(frame + 0xbffffdc8) = 0x102035b28;  /* 0x1015dd3b8 */
    *(uint64_t *)(frame + 0xbffffdb8) = 0x102035b38;  /* 0x1015dd3c4 */
    *(uint64_t *)(frame + 0xbffffd94) = 0x1271;  /* 0x1015dd3cc */
    *(uint64_t *)(frame + 0xbffffd88) = 0x102035b48;  /* 0x1015dd3e0 */
    *(uint64_t *)(frame + 0xbffffd78) = 0x102035b58;  /* 0x1015dd3e4 */
    *(uint64_t *)(frame + 0xbffffd58) = 0x102035b68;  /* 0x1015dd3f8 */
    *(uint64_t *)(frame + 0xbffffd48) = 0x102035b78;  /* 0x1015dd3fc */
    *(uint64_t *)(frame + 0xbffffd38) = 0x102035b88;  /* 0x1015dd410 */
    *(uint64_t *)(frame + 0xbffffd28) = 0x102035b98;  /* 0x1015dd414 */
    *(uint64_t *)(frame + 0xbffffd08) = 0x102035ba8;  /* 0x1015dd428 */
    *(uint64_t *)(frame + 0xbffffcf8) = 0x102035bb8;  /* 0x1015dd42c */
    *(uint64_t *)(frame + 0xbffffda8) = 0x10201ad10;  /* 0x1015dd440 */
    *(uint64_t *)(frame + 0xbffffce8) = 0x102035bc8;  /* 0x1015dd444 */
    *(uint64_t *)(frame + 0xbffffcd8) = 0x102035bd8;  /* 0x1015dd450 */
    *(uint64_t *)(frame + 0xbffffcc4) = 0x1280;  /* 0x1015dd458 */
    *(uint64_t *)(frame + 0xbffffcb8) = 0x102035be8;  /* 0x1015dd464 */
    *(uint64_t *)(frame + 0xbffffda4) = 0x126c;  /* 0x1015dd46c */
    *(uint64_t *)(frame + 0xbffffd98) = 0x10201ad10;  /* 0x1015dd470 */
    *(uint64_t *)(frame + 0xbffffd68) = 0x10201ad10;  /* 0x1015dd474 */
    *(uint64_t *)(frame + 0xbffffca8) = 0x102035bf8;  /* 0x1015dd484 */
    *(uint64_t *)(frame + 0xbffffd64) = 0x1283;  /* 0x1015dd48c */
    *(uint64_t *)(frame + 0xbffffd18) = 0x10201ad10;  /* 0x1015dd490 */
    *(uint64_t *)(frame + 0xbffffd14) = 0x126c;  /* 0x1015dd494 */
    *(uint64_t *)(frame + 0xbffffcc8) = 0x10201ad10;  /* 0x1015dd498 */
    *(uint64_t *)(frame + 0xbffffc94) = 0x1283;  /* 0x1015dd49c */
    *(uint64_t *)(frame + 0xbffffc88) = 0x102035c08;  /* 0x1015dd4a8 */
    *(uint64_t *)(frame + 0xbffffc78) = 0x102035c18;  /* 0x1015dd4b4 */
    *(uint64_t *)(frame + 0xbffffc68) = 0x102035c28;  /* 0x1015dd4c0 */
    *(uint64_t *)(frame + 0xbffffc58) = 0x102035c38;  /* 0x1015dd4cc */
    *(uint64_t *)(frame + 0xbffffc48) = 0x102035c48;  /* 0x1015dd4d8 */
    *(uint64_t *)(frame + 0xbffffc38) = 0x102035c58;  /* 0x1015dd4e4 */
    *(uint64_t *)(frame + 0xbffffc28) = 0x102035c68;  /* 0x1015dd4f0 */
    *(uint64_t *)(frame + 0xbffffc18) = 0x102035c78;  /* 0x1015dd4fc */
    *(uint64_t *)(frame + 0xbffffc08) = 0x102035c88;  /* 0x1015dd508 */
    *(uint64_t *)(frame + 0xbffffbf8) = 0x102035c98;  /* 0x1015dd514 */
    *(uint64_t *)(frame + 0xbffffbe8) = 0x102035ca8;  /* 0x1015dd520 */
    *(uint64_t *)(frame + 0xbffffbd8) = 0x102035cb8;  /* 0x1015dd52c */
    *(uint64_t *)(frame + 0xbffffbc8) = 0x102035cc8;  /* 0x1015dd538 */
    *(uint64_t *)(frame + 0xbffffbb8) = 0x102035cd8;  /* 0x1015dd544 */
    *(uint64_t *)(frame + 0xbffffba8) = 0x102035ce8;  /* 0x1015dd550 */
    *(uint64_t *)(frame + 0xbffffc98) = 0x10201ad10;  /* 0x1015dd55c */
    *(uint64_t *)(frame + 0xbffffb98) = 0x102035cf8;  /* 0x1015dd560 */
    *(uint64_t *)(frame + 0xbffffb88) = 0x102035d08;  /* 0x1015dd56c */
    *(uint64_t *)(frame + 0xbffffb78) = 0x10201ad10;  /* 0x1015dd570 */
    *(uint64_t *)(frame + 0xbffffb74) = 0x129c;  /* 0x1015dd578 */
    *(uint64_t *)(frame + 0xbffffb68) = 0x10201ad10;  /* 0x1015dd57c */
    *(uint64_t *)(frame + 0xbffffb64) = 0x1299;  /* 0x1015dd584 */
    *(uint64_t *)(frame + 0xbffffb58) = 0x10201ad10;  /* 0x1015dd588 */
    *(uint64_t *)(frame + 0xbffffb54) = 0x1299;  /* 0x1015dd58c */
    *(uint64_t *)(frame + 0xbffffb48) = 0x102035d18;  /* 0x1015dd598 */
    *(uint64_t *)(frame + 0xbffffb38) = 0x102035d28;  /* 0x1015dd5a4 */
    *(uint64_t *)(frame + 0xbffffb28) = 0x10201ad10;  /* 0x1015dd5a8 */
    *(uint64_t *)(frame + 0xbffffb24) = 0x126c;  /* 0x1015dd5ac */
    *(uint64_t *)(frame + 0xbffffb18) = 0x10201ad10;  /* 0x1015dd5b0 */
    *(uint64_t *)(frame + 0xbffffb14) = 0x1261;  /* 0x1015dd5b8 */
    *(uint64_t *)(frame + 0xbffffb08) = 0x10201ad10;  /* 0x1015dd5bc */
    *(uint64_t *)(frame + 0xbffffb04) = 0x1264;  /* 0x1015dd5c4 */
    *(uint64_t *)(frame + 0xbffffaf8) = 0x10201ad10;  /* 0x1015dd5c8 */
    *(uint64_t *)(frame + 0xbffffaf4) = 0x1267;  /* 0x1015dd5d0 */
    *(uint64_t *)(frame + 0xbffffae8) = 0x10201ad10;  /* 0x1015dd5d4 */
    *(uint64_t *)(frame + 0xbffffae4) = 0x126a;  /* 0x1015dd5dc */
    *(uint64_t *)(frame + 0xbffffad8) = 0x10201ad10;  /* 0x1015dd5e0 */
    *(uint64_t *)(frame + 0xbffffad4) = 0x126d;  /* 0x1015dd5e8 */
    *(uint64_t *)(frame + 0xbffffac8) = 0x10201ad10;  /* 0x1015dd5ec */
    *(uint64_t *)(frame + 0xbffffac4) = 0x1272;  /* 0x1015dd5f4 */
    *(uint64_t *)(frame + 0xbffffab8) = 0x10201ad10;  /* 0x1015dd5f8 */
    *(uint64_t *)(frame + 0xbffffab4) = 0x1275;  /* 0x1015dd600 */
    *(uint64_t *)(frame + 0xbffffaa8) = 0x10201ad10;  /* 0x1015dd604 */
    *(uint64_t *)(frame + 0xbffffaa4) = 0x127b;  /* 0x1015dd60c */
    *(uint64_t *)(frame + 0xbffffa98) = 0x10201ad10;  /* 0x1015dd610 */
    *(uint64_t *)(frame + 0xbffffa94) = 0x127e;  /* 0x1015dd618 */
    *(uint64_t *)(frame + 0xbffffa88) = 0x10201ad10;  /* 0x1015dd61c */
    *(uint64_t *)(frame + 0xbffffa84) = 0x1281;  /* 0x1015dd624 */
    *(uint64_t *)(frame + 0xbffffa78) = 0x10201ad10;  /* 0x1015dd628 */
    *(uint64_t *)(frame + 0xbffffa74) = 0x1284;  /* 0x1015dd630 */
    *(uint64_t *)(frame + 0xbffffa68) = 0x10201ad10;  /* 0x1015dd634 */
    *(uint64_t *)(frame + 0xbffffa64) = 0x1287;  /* 0x1015dd63c */
    *(uint64_t *)(frame + 0xbffffa58) = 0x10201ad10;  /* 0x1015dd640 */
    *(uint64_t *)(frame + 0xbffffa54) = 0x128a;  /* 0x1015dd648 */
    *(uint64_t *)(frame + 0xbffffa48) = 0x10201ad10;  /* 0x1015dd64c */
    *(uint64_t *)(frame + 0xbffffa44) = 0x128e;  /* 0x1015dd654 */
    *(uint64_t *)(frame + 0xbffffa38) = 0x10201ad10;  /* 0x1015dd658 */
    *(uint64_t *)(frame + 0xbffffa34) = 0x1292;  /* 0x1015dd660 */
    *(uint64_t *)(frame + 0xbffffa28) = 0x10201ad10;  /* 0x1015dd664 */
    *(uint64_t *)(frame + 0xbffffa24) = 0x1295;  /* 0x1015dd66c */
    *(uint64_t *)(frame + 0xbffffa18) = 0x10201ad10;  /* 0x1015dd670 */
    *(uint64_t *)(frame + 0xbffffa14) = 0x129a;  /* 0x1015dd678 */
    if ((a0 != 0x0 ) goto L_1015dd684;  /* 0x1015dd680 */
    goto L_1015de83c;  /* 0x1015dd680 */
    *(uint64_t *)(frame + 0xbffff9e0) = a0;  /* 0x1015dd684 */
    *(uint64_t *)(frame + 0xbffff9e8) = a4;  /* 0x1015dd684 */
    *(uint64_t *)(frame + 0xbffff9f0) = a1;  /* 0x1015dd688 */
    *(uint64_t *)(frame + 0xbffffe74) = 0x1;  /* 0x1015dd6e8 */
    *(uint64_t *)(frame + 0xbffffa08) = a2;  /* 0x1015dd6fc */
    *(uint64_t *)(frame + 0xbffffa04) = a3;  /* 0x1015dd700 */
    goto L_1015dd744;  /* dispatch[1] */  /* 0x1015dd708 */
    __ZNSt3__15mutex4lockEv(0x102013360, a1, a2);  /* 0x1015dd718 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x70) = *(uint32_t *)(0x1020f6b10);  /* 0x1015dd724 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x40) = *(uint32_t *)(0x1020f6b10 + 0x28);  /* 0x1015dd730 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x48) = *(uint32_t *)(0x1020f6b10 + 0x28);  /* 0x1015dd730 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x60) = 0;  /* 0x1015dd738 */
    __ZNSt3__15mutex6unlockEv(0x102013360, a1, a2);  /* 0x1015dd740 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(0x1020f6b10 + 0x28) + 0x102013000, a1, a2);  /* 0x1015dd794 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x70) = *(uint32_t *)(0x1020f6b10);  /* 0x1015dd7a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x40) = *(uint32_t *)(0x1020f6b10 + 0x28);  /* 0x1015dd7b0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x48) = *(uint32_t *)(0x1020f6b10 + 0x28);  /* 0x1015dd7b0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x60) = 0;  /* 0x1015dd7b8 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6b10 + 0x28) + 0x102013000, a1, a2);  /* 0x1015dd7dc */
    /* 0x1015dd7f4: ccmp w25, w3, #0, eq */
    /* 0x1015dd7fc: ccmp x20, #0, #4, eq */
    *(uint64_t *)(frame + 0xbffffe64) = 0x1;  /* 0x1015dd804 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x3d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015dd81c */
    *(uint64_t *)(frame + 0xbffff9f8) = *(uint32_t *)(0x1020f6b10 + 0x50);  /* 0x1015dd820 */
    *(uint64_t *)(frame + 0xbffffa00) = 0;  /* 0x1015dd820 */
    *(uint64_t *)(frame + 0xbffffa00) = 0;  /* 0x1015dd824 */
    *(uint64_t *)(frame + 0xbffffe54) = (0xf21d45c1 != a2 ? 1 : 0);  /* 0x1015dd828 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x3c0)) + (0xf21d45c1 != a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015dd838 */
    /* 0x1015dd884: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbffffe44) = ((0xbe9f487a >> (*(uint32_t *)(0x1020f6b10 + 0x28))) != 0x3e840000 ? 1 : 0);  /* 0x1015dd89c */
    uint64_t v8_d8a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x3b0)) + ((0xbe9f487a >> (*(uint32_t *)(0x1020f6b10 + 0x28))) != 0x3e840000 ? 1 : 0));  /* 0x1015dd8a4 */
    goto *(v8_d8a4);  /* unresolved indirect jump */  /* 0x1015dd8ac */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(0x1020f6b10 + 0x28) + 0x102013000, a1, a2);  /* 0x1015dd8b8 */
    /* 0x1015dd8ec: umull x8, w8, w9 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(0x1020f6b10 + 0x28) + 0x102013000, a1, a2);  /* 0x1015dd90c */
    *(uint64_t *)(frame + 0xbffffe34) = ((0x75b20000 | ~ (0xce0a8f4c0bd1e278 | ~ 0x2a50000)) >> (*(uint32_t *)(0x1020f6b10 + 0x28)) < 0xd9e10000 ? 1 : 0);  /* 0x1015dd918 */
    uint64_t v9_d920 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x3a0)) + ((0x75b20000 | ~ (0xce0a8f4c0bd1e278 | ~ 0x2a50000)) >> (*(uint32_t *)(0x1020f6b10 + 0x28)) < 0xd9e10000 ? 1 : 0));  /* 0x1015dd920 */
    goto *(v9_d920);  /* unresolved indirect jump */  /* 0x1015dd928 */
    *(uint64_t *)(frame + 0xbffffe24) = *(uint8_t *)(0x1020f6000 + 0xb68);  /* 0x1015dd92c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x390)) + *(uint8_t *)(0x1020f6000 + 0xb68)));  /* unresolved indirect jump */  /* 0x1015dd948 */
    *(uint64_t *)(frame + 0xbffffe14) = *(uint32_t *)(0x1020f6b10 + 0x28);  /* 0x1015dd958 */
    *(uint64_t *)(frame + 0xbffffe04) = 0x0;  /* 0x1015dd9b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x370)) + 0x0));  /* unresolved indirect jump */  /* 0x1015dd9c4 */
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x1015dd9c8 */
    *(uint64_t *)(frame + 0xbffffdf4) = ((0x1fe33480c & ~ 0x16be1480c) | 0x3a360000 madd (0x1fe33480c & ~ 0x16be1480c) & 0x3a360000 > 0x94300000 ? 1 : 0);  /* 0x1015dda3c */
    uint64_t v10_da44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x360)) + ((0x1fe33480c & ~ 0x16be1480c) | 0x3a360000 madd (0x1fe33480c & ~ 0x16be1480c) & 0x3a360000 > 0x94300000 ? 1 : 0));  /* 0x1015dda44 */
    goto *(v10_da44);  /* unresolved indirect jump */  /* 0x1015dda4c */
    *(uint64_t *)(frame + 0xbffffd54) = 0x1;  /* 0x1015dda88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x2c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015dda9c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x30) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x70);  /* 0x1015ddaa4 */
    *(uint64_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40);  /* 0x1015ddaac */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40);  /* 0x1015ddaac */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x20) = *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x60);  /* 0x1015ddab4 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40) + 0x102013000, a1, a2);  /* 0x1015ddac0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x30) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x70);  /* 0x1015ddb24 */
    *(uint64_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40);  /* 0x1015ddb2c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40);  /* 0x1015ddb2c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x20) = *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x60);  /* 0x1015ddb34 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40) + 0x102013000, a1, a2);  /* 0x1015ddb40 */
    *(uint64_t *)(frame + 0xbffffd44) = 0x1;  /* 0x1015ddb4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x2b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015ddb5c */
    *(uint64_t *)(frame + 0xbffffd34) = *(uint8_t *)(0x1020f6000 + 0xb69);  /* 0x1015ddb60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x2a0)) + *(uint8_t *)(0x1020f6000 + 0xb69)));  /* unresolved indirect jump */  /* 0x1015ddb74 */
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x1015ddb7c */
    /* 0x1015ddb88: fcmp d0, d1 */
    *(uint64_t *)(frame + 0xbffffd24) = (0xc949800000000 < 0 ? 1 : 0);  /* 0x1015ddb90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x290)) + (0xc949800000000 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ddba0 */
    uint64_t v9_dbf8 = ((0xf30a6675 & ~ 0xa7a32398) << (*(uint32_t *)(0x1020f6000 + 0xaf8)) - 0x54a945ed | 0x71b50000 madd 0xd26a0000 > 0xbf590000 ? 1 : 0);  /* 0x1015ddbf8 */
    *(uint64_t *)(frame + 0xbffffd04) = v9_dbf8;  /* 0x1015ddbfc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x270)) + v9_dbf8));  /* unresolved indirect jump */  /* 0x1015ddc0c */
    goto L_1015de524;  /* 0x1015ddc10 */
L_1015ddc14:;
    uint64_t v8_dc60 = ((0xfb0c52a3 / 0x1881e31a) * 0xccd00000 & 0xf17c0000 + (0xfb0c52a3 / 0x1881e31a) * 0xccd00000 | 0xf17c0000 + 0x4a610000 > 0x87380000 ? 1 : 0);  /* 0x1015ddc60 */
    *(uint64_t *)(frame + 0xbffffcb4) = v8_dc60;  /* 0x1015ddc64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x220)) + v8_dc60));  /* unresolved indirect jump */  /* 0x1015ddc7c */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6000 + 0xaf8) + 0x102013000, a1, a2);  /* 0x1015ddc88 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6000 + 0xaf8) + 0x102013000, a1, a2);  /* 0x1015ddce4 */
    *(uint64_t *)(frame + 0xbffffca4) = ((0x4f5448e7 | ~ 0x9a018a96) & 0xdf55caf7 ^ 0xdb3e0000 madd 0xcd970000 < 0xb3b20000 ? 1 : 0);  /* 0x1015ddce8 */
    uint64_t v8_dcf0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x210)) + ((0x4f5448e7 | ~ 0x9a018a96) & 0xdf55caf7 ^ 0xdb3e0000 madd 0xcd970000 < 0xb3b20000 ? 1 : 0));  /* 0x1015ddcf0 */
    goto *(v8_dcf0);  /* unresolved indirect jump */  /* 0x1015ddcf8 */
    *(uint64_t *)(frame + 0xbffffbd4) = 0;  /* 0x1015ddd1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x140)) + 0));  /* unresolved indirect jump */  /* 0x1015ddd34 */
    /* 0x1015ddd54: umull x12, w12, w13 */
    uint64_t v12_dd64 = (0xffffffffc5a8596b >> (*(uint32_t *)(0x1020f6000 + 0xaf8))) & ~ 0xe7210000 - (0xe7210000 & ~ (0xffffffffc5a8596b >> (*(uint32_t *)(0x1020f6000 + 0xaf8))));  /* 0x1015ddd64 */
    *(uint64_t *)(frame + 0xbffffbc4) = (v12_dd64 == 0x67f20000 ? 1 : 0);  /* 0x1015ddd78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x130)) + (v12_dd64 == 0x67f20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ddd88 */
L_1015ddd8c:;
    /* 0x1015dddc0: umull x12, w12, w13 */
    uint64_t v12_ddd0 = (0x1e4c0000 & ~ (0x75a514d7aa000000 >> (*(uint32_t *)(0x1020f6000 + 0xaf8)))) | ~ (0x1e4c0000 | ~ (0x75a514d7aa000000 >> (*(uint32_t *)(0x1020f6000 + 0xaf8))));  /* 0x1015dddd0 */
    uint64_t v22_ddf0 = ((*(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + (*(uint32_t *)(0x1020f6000 + 0xaf8)) + 0xc)) != (*(uint32_t *)(0x1020f6000 + 0xaf8)) ? 1 : 0);  /* 0x1015dddf0 */
    uint64_t v13_ddfc = ((*(uint32_t *)(0x1020f6000 + 0xaf8)) + (*(uint32_t *)(0x1020f6000 + 0xaf8)) == (*(uint32_t *)(0x1020f6000 + 0xaf8)) ? 0 : v22_ddf0);  /* 0x1015dddfc */
    *(uint64_t *)(frame + 0xbffffbb4) = (v12_ddd0 < 0xf8e90000 ? 1 : 0);  /* 0x1015dde00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x120)) + (v12_ddd0 < 0xf8e90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015dde10 */
    goto L_1015ddd8c;  /* 0x1015dde14 */
L_1015dde18:;
    *(uint64_t *)(frame + 0xbffffba4) = v13_ddfc;  /* 0x1015dde18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x110)) + v13_ddfc));  /* unresolved indirect jump */  /* 0x1015dde2c */
    uint64_t v10_de7c = (0xcd090000 & ~ 0xee2d0e75) | (0xee2d0e75 & ~ 0xcd090000) ^ (0xcd090000 & ~ 0x8d5b121b) | (0x8d5b121b & ~ 0xcd090000) | ~ (0xee2d0e75 | ~ 0x8d5b121b);  /* 0x1015dde7c */
    /* 0x1015ddea4: umull x10, w10, w11 */
    uint64_t v10_dec4 = ((v10_de7c + 0x125e0000) - 0x9dc30000 - 0x125e0000 >> (*(uint32_t *)(0x1020f6000 + 0xaf8)) | 0x5af80000 != 0x58660000 ? 1 : 0);  /* 0x1015ddec4 */
    *(uint64_t *)(frame + 0xbffffc54) = v10_dec4;  /* 0x1015ddec8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1c0)) + v10_dec4));  /* unresolved indirect jump */  /* 0x1015dded8 */
    *(uint8_t *)(0x1020f6000 + 0xb68) = *(uint32_t *)(0x1020f6000 + 0xaf8);  /* 0x1015ddee8 */
    /* 0x1015ddef0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xd8) = *(uint32_t *)(0x1020f6000 + 0xaf8);  /* 0x1015ddef4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc8) = *(uint32_t *)(0x1020f6000 + 0xaf8);  /* 0x1015ddef8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xb8) = *(uint32_t *)(0x1020f6000 + 0xaf8);  /* 0x1015ddefc */
    *(uint64_t *)(frame + 0xbfffff6c) = *(uint16_t *)(*(uint32_t *)(0x1020f6000 + 0xaf8) + 0x1020f6000);  /* 0x1015ddf0c */
    *(uint64_t *)(frame + 0xbfffff6e) = *(uint8_t *)((*(uint32_t *)(0x1020f6000 + 0xaf8) + 0x1020f6000) + 0x2);  /* 0x1015ddf14 */
    uint64_t t_df18 = sub_1015e5ebc(0, a1, a2, a3, a4, a5);  /* 0x1015ddf18 */
    uint64_t t_df20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_df18);  /* 0x1015ddf20 */
    /* 0x1015ddf38: pacda x9, x8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x80) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1015ddf3c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x88) = 0xc0000000;  /* 0x1015ddf4c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x90) = 0x1c15e6000;  /* 0x1015ddf68 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x98) = 0x1c1934000;  /* 0x1015ddf68 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xa0) = a0;  /* 0x1015ddf74 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xa8) = a1;  /* 0x1015ddf74 */
    *(uint64_t *)(frame + 0xbfffff68) = v22_ddf0;  /* 0x1015ddf7c */
    *(uint64_t *)(frame + 0xbfffff70) = 0;  /* 0x1015ddf80 */
    uint64_t t_df8c = (uint64_t)_dispatch_async(t_df20, frame + 0x0, a2);  /* 0x1015ddf8c */
    _objc_release(t_df20);  /* 0x1015ddf94 */
    uint64_t v8_e004 = ((0xa010000 & ~ 0xe68b3c6f) | (0xe68b3c6f & ~ 0xa010000) ^ 0x48140000 | ~ (0xe68b3c6f | ~ 0x42150000) - 0x3a950000 < 0xe6530000 ? 1 : 0);  /* 0x1015de004 */
    *(uint64_t *)(frame + 0xbffffd84) = v8_e004;  /* 0x1015de008 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x2f0)) + v8_e004));  /* unresolved indirect jump */  /* 0x1015de018 */
    /* 0x1015de020: fsub d0, d8, d0 */
    /* 0x1015de024: fcmp d0, d9 */
    uint64_t v8_e028 = ((0xa010000 & ~ 0xe68b3c6f) | (0xe68b3c6f & ~ 0xa010000) ^ 0x48140000 | ~ (0xe68b3c6f | ~ 0x42150000) - 0x3a950000 > 0xe6530000 ? 1 : 0);  /* 0x1015de028 */
    *(uint64_t *)(frame + 0xbffffbe4) = v8_e028;  /* 0x1015de02c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x150)) + v8_e028));  /* unresolved indirect jump */  /* 0x1015de03c */
    /* 0x1015de048: fadd d0, d8, d0 */
    *(uint64_t *)(t_df20 + 0xaf8) = 0x11111111;  /* 0x1015de04c */
    uint64_t v24_e084 = (*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111 & (*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111 | (*(uint64_t *)(*(uint32_t *)(0x1020f6000 + 0xaf8) + 0x102013000));  /* 0x1015de084 */
    uint64_t v9_e098 = (*(uint8_t *)(0x113207111 + 0x2)) | 0x11111111 & (*(uint8_t *)(0x113207111 + 0x2)) ^ 0x11111111 & ~ (*(uint32_t *)(frame + 0xbffff9fc));  /* 0x1015de098 */
    uint64_t v10_e0a0 = (*(uint8_t *)(0x113207111 + 0x2)) | 0x11111111 & (*(uint8_t *)(0x113207111 + 0x2)) ^ 0x11111111 ^ (*(uint32_t *)(frame + 0xbffff9fc));  /* 0x1015de0a0 */
    uint64_t t_e0ac = sub_1015e5ebc(0, frame + 0x0, a2, a3, a4, a5);  /* 0x1015de0ac */
    uint64_t t_e0b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e0ac);  /* 0x1015de0b4 */
    /* 0x1015de0cc: pacda x9, x8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x80) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1015de0d0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x88) = 0xc0000000;  /* 0x1015de0dc */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x90) = 0x1c1600000;  /* 0x1015de0fc */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x98) = 0x1c1934000;  /* 0x1015de0fc */
    *(uint64_t *)(frame + 0xbfffff80) = (*(uint8_t *)(0x113207111)) & 0x11111111 | (sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de100 */
    *(uint64_t *)(frame + 0xbfffff81) = v24_e084;  /* 0x1015de104 */
    *(uint64_t *)(frame + 0xbfffff82) = (*(uint8_t *)(0x113207111 + 0x2)) | 0x11111111 & (*(uint8_t *)(0x113207111 + 0x2)) ^ 0x11111111 + v10_e0a0 - v9_e098;  /* 0x1015de10c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xa8) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x30);  /* 0x1015de118 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xb8) = a2;  /* 0x1015de120 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc0) = *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de128 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc8) = *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de128 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xe0) = *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x20);  /* 0x1015de130 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xe8) = 0x1020f6000;  /* 0x1015de130 */
    *(uint64_t *)(frame + 0xbfffff70) = a3;  /* 0x1015de138 */
    *(uint64_t *)(frame + 0xbfffff74) = sp + (*(uint32_t *)(0x1020f6b10 + 0x28));  /* 0x1015de13c */
    *(uint64_t *)(frame + 0xbfffff75) = *(uint64_t *)(*(uint32_t *)(0x1020f6000 + 0xaf8) + 0x102013000);  /* 0x1015de140 */
    *(uint64_t *)(frame + 0xbfffff76) = *(uint32_t *)(frame + 0xbffff9fc);  /* 0x1015de148 */
    *(uint64_t *)(frame + 0xbfffff77) = a1;  /* 0x1015de150 */
    *(uint64_t *)(frame + 0xbfffff78) = *(uint32_t *)(0x1020f6b10 + 0x50);  /* 0x1015de158 */
    uint64_t t_e160 = (uint64_t)_dispatch_async(t_e0b4, fp - (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)))), a2);  /* 0x1015de160 */
    _objc_release(t_e0b4);  /* 0x1015de168 */
    /* 0x1015de1a8: umull x8, w8, w9 */
    /* 0x1015de1c8: fadd d0, d8, d0 */
    *(uint64_t *)(0x1020f6000 + 0xaf8) = 0x11111111;  /* 0x1015de1cc */
    uint64_t v26_e208 = (*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111 & (*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111 | (0xa010000 & ~ 0xe68b3c6f);  /* 0x1015de208 */
    uint64_t t_e218 = sub_1015e5ebc(0, fp - (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)))), a2, a3, a4, a5);  /* 0x1015de218 */
    uint64_t t_e220 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e218);  /* 0x1015de220 */
    /* 0x1015de238: pacda x9, x8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x80) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1015de23c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x88) = 0xc0000000;  /* 0x1015de248 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x90) = 0x1c1600000;  /* 0x1015de268 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x98) = 0x1c1934000;  /* 0x1015de268 */
    *(uint64_t *)(frame + 0xbfffff80) = (*(uint8_t *)(0x113207111)) & 0x11111111 | (sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de26c */
    *(uint64_t *)(frame + 0xbfffff81) = v26_e208;  /* 0x1015de274 */
    *(uint64_t *)(frame + 0xbfffff82) = (*(uint8_t *)(0x113207111 + 0x2)) & 0x11111111 | (*(uint32_t *)(frame + 0xbffff9fc));  /* 0x1015de278 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xa8) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x30);  /* 0x1015de290 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xb8) = a2;  /* 0x1015de298 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc0) = *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de2a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc8) = *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de2a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xe0) = *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x20);  /* 0x1015de2a8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xe8) = 0x1020f6000;  /* 0x1015de2a8 */
    *(uint64_t *)(frame + 0xbfffff70) = 0x1c1600000;  /* 0x1015de2b0 */
    *(uint64_t *)(frame + 0xbfffff74) = sp + (*(uint32_t *)(0x1020f6b10 + 0x28));  /* 0x1015de2b4 */
    *(uint64_t *)(frame + 0xbfffff75) = 0;  /* 0x1015de2b8 */
    *(uint64_t *)(frame + 0xbfffff76) = *(uint32_t *)(frame + 0xbffff9fc);  /* 0x1015de2c0 */
    *(uint64_t *)(frame + 0xbfffff77) = a1;  /* 0x1015de2c8 */
    *(uint64_t *)(frame + 0xbfffff78) = *(uint32_t *)(0x1020f6b10 + 0x50);  /* 0x1015de2d0 */
    uint64_t t_e2d8 = (uint64_t)_dispatch_async(t_e220, fp - (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)))), a2);  /* 0x1015de2d8 */
    _objc_release(t_e220);  /* 0x1015de2e0 */
    *(uint64_t *)(frame + 0xbffffcd4) = ((0xbe6c01b0 >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) < 0x1fbe0000 ? 1 : 0);  /* 0x1015de2e4 */
    uint64_t v8_e2ec = *(uint64_t *)((*(uint64_t *)(frame + 0x17ffffc20)) + ((0xbe6c01b0 >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) < 0x1fbe0000 ? 1 : 0));  /* 0x1015de2ec */
    goto *(v8_e2ec);  /* unresolved indirect jump */  /* 0x1015de2f4 */
L_1015de2f8:;
    uint64_t v13_e358 = (0x29886608 / 0xd29088de) + 0x36920000 + (0xef300000 | ~ (0x29886608 / 0xd29088de)) & ~ 0x730000 * (0x730000 & ~ (0x29886608 / 0xd29088de) + 0x36920000 + (0xef300000 | ~ (0x29886608 / 0xd29088de)));  /* 0x1015de358 */
    uint64_t v11_e364 = (0x29886608 / 0xd29088de) + 0x36920000 + (0xef300000 | ~ (0x29886608 / 0xd29088de)) | 0x730000 madd (0x29886608 / 0xd29088de) + 0x36920000 + (0xef300000 | ~ (0x29886608 / 0xd29088de)) & 0x730000;  /* 0x1015de364 */
    *(uint64_t *)(frame + 0xbffffdc4) = (v11_e364 < 0x4a610000 ? 1 : 0);  /* 0x1015de37c */
    uint64_t v16_e3c8 = (0x24400000 & ~ (0x2af9f042 / 0x246f27fd) & 0xf0020000) | (0x2af9f042 / 0x246f27fd) & 0xf0020000 & ~ 0x24400000 ^ (0x24400000 & ~ 0xf90d0000) | (0xf90d0000 & ~ 0x24400000);  /* 0x1015de3c8 */
    *(uint64_t *)(frame + 0xbffffdb4) = ((v16_e3c8 | ~ (0x2af9f042 / 0x246f27fd) & 0xf0020000 | ~ 0xf90d0000) - 0xdc60000 + 0xe7300000 != 0x26e70000 ? 1 : 0);  /* 0x1015de3e4 */
    uint64_t v0_e3ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) + 0x320)) + ((v16_e3c8 | ~ (0x2af9f042 / 0x246f27fd) & 0xf0020000 | ~ 0xf90d0000) - 0xdc60000 + 0xe7300000 != 0x26e70000 ? 1 : 0));  /* 0x1015de3ec */
    goto *(v0_e3ec);  /* unresolved indirect jump */  /* 0x1015de3f4 */
    uint64_t t_e3fc = (uint64_t)__Unwind_Resume(((0xbe6c01b0 >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) < 0x1fbe0000 ? 1 : 0), 0x24400000 & ~ 0xf90d0000, 0xf90d0000 & ~ 0x24400000);  /* 0x1015de3fc */
    uint64_t t_e408 = (uint64_t)__ZNSt3__15mutex4lockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, 0x24400000 & ~ 0xf90d0000, 0xf90d0000 & ~ 0x24400000);  /* 0x1015de408 */
    _memcpy(v26_e208, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de41c */
    uint64_t v8_e434 = ((0xbe6c01b0 >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) < 0x1fbe0000 ? 1 : 0) + (0x4f5f16d5 / 0x3271dc88);  /* 0x1015de434 */
    uint64_t t_e468 = (uint64_t)__ZNSt3__15mutex4lockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de468 */
    _memcpy(v26_e208, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de480 */
    *(uint64_t *)(frame + 0xbffffc74) = ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0);  /* 0x1015de484 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x17ffffbc0)) + ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015de494 */
    *(uint64_t *)(frame + 0xbffffc64) = (v26_e208 == (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000) ? 1 : 0);  /* 0x1015de4a0 */
    uint64_t v8_e4a8 = *(uint64_t *)((*(uint64_t *)(frame + 0x17ffffbb0)) + (v26_e208 == (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000) ? 1 : 0));  /* 0x1015de4a8 */
    goto *(v8_e4a8);  /* unresolved indirect jump */  /* 0x1015de4b0 */
    _CFAbsoluteTimeGetCurrent(0, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de4b4 */
    /* 0x1015de4b8: fmov d8, d0 */
    *(uint64_t *)(frame + 0xbffffce4) = 0x1;  /* 0x1015de50c */
    *(uint64_t *)(frame + 0xbffff9f0) = v26_e208;  /* 0x1015de518 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x17ffffc30)) + 0x1));  /* unresolved indirect jump */  /* 0x1015de520 */
L_1015de524:;
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de530 */
    goto L_1015de2f8;  /* 0x1015de534 */
L_1015de538:;
    *(uint64_t *)(frame + 0xbffffc84) = 0x0;  /* 0x1015de598 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x17ffffbd0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015de5a8 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de5b4 */
    uint64_t v9_e5d8 = (0x194511955 | ~ ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0)) * (0x194511955 & ~ ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0));  /* 0x1015de5d8 */
    uint64_t v8_e5e4 = (0x194511955 | ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0)) madd (0x194511955 & ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0));  /* 0x1015de5e4 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de618 */
    *(uint64_t *)(frame + 0xbffffb34) = ((v8_e5e4 & 0x4ea0000) * 0xe8490000 > 0xdeb80000 ? 1 : 0);  /* 0x1015de61c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_e220 + 0xa0)) + ((v8_e5e4 & 0x4ea0000) * 0xe8490000 > 0xdeb80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015de62c */
    uint64_t v10_e67c = (0xbfd36d67 | ~ 0xcf79ab1) + 0xf7040000 & ~ 0xf5ad0000 << (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)))) - (0xbfd36d67 | ~ 0xcf79ab1) + 0xf7040000 ^ 0xf5ad0000;  /* 0x1015de67c */
    /* 0x1015de688: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xbffffc04) = ((v10_e67c >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) < 0x84670000 ? 1 : 0);  /* 0x1015de6a0 */
    uint64_t v10_e6a8 = *(uint64_t *)((*(uint64_t *)(frame + 0x17ffffb50)) + ((v10_e67c >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) < 0x84670000 ? 1 : 0));  /* 0x1015de6a8 */
    goto *(v10_e6a8);  /* unresolved indirect jump */  /* 0x1015de6b0 */
    uint64_t v11_e6ec = (0x1459f1e6 / 0xb961364e) | 0xcb1d0000 & ~ (0x1459f1e6 / 0xb961364e) ^ 0xcb1d0000 + 0x8ebb0000 | ~ 0xf7860000 * (0x1459f1e6 / 0xb961364e) | 0xcb1d0000 & ~ (0x1459f1e6 / 0xb961364e) ^ 0xcb1d0000 + 0x8ebb0000 & ~ 0xf7860000;  /* 0x1015de6ec */
    uint64_t v10_e6f8 = (0x1459f1e6 / 0xb961364e) | 0xcb1d0000 & ~ (0x1459f1e6 / 0xb961364e) ^ 0xcb1d0000 + 0x8ebb0000 | 0xf7860000 madd (0x1459f1e6 / 0xb961364e) | 0xcb1d0000 & ~ (0x1459f1e6 / 0xb961364e) ^ 0xcb1d0000 + 0x8ebb0000 & 0xf7860000;  /* 0x1015de6f8 */
    *(uint64_t *)(frame + 0xbffffbf4) = (v10_e6f8 > 0xbb2e0000 ? 1 : 0);  /* 0x1015de714 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x17ffffb40)) + (v10_e6f8 > 0xbb2e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015de724 */
    uint64_t v10_e780 = (0xcf6d7501 & ~ 0x4b057501) | 0xdcbd0000 madd (0xcf6d7501 & ~ 0x4b057501) & 0xdcbd0000 & ~ 0xcc160000 * (0xcc160000 & ~ (0xcf6d7501 & ~ 0x4b057501) | 0xdcbd0000 madd (0xcf6d7501 & ~ 0x4b057501) & 0xdcbd0000);  /* 0x1015de780 */
    uint64_t v8_e78c = (0xcf6d7501 & ~ 0x4b057501) | 0xdcbd0000 madd (0xcf6d7501 & ~ 0x4b057501) & 0xdcbd0000 | 0xcc160000 madd (0xcf6d7501 & ~ 0x4b057501) | 0xdcbd0000 madd (0xcf6d7501 & ~ 0x4b057501) & 0xdcbd0000 & 0xcc160000;  /* 0x1015de78c */
    *(uint64_t *)(frame + 0xbffffb94) = (v8_e78c > 0x43820000 ? 1 : 0);  /* 0x1015de7a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x17ffffae0)) + (v8_e78c > 0x43820000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015de7b4 */
    *(uint8_t *)(v26_e208) = t_e220 & (*(uint8_t *)(v26_e208));  /* 0x1015de7c0 */
    /* 0x1015de7c8: fsub d0, d8, d0 */
    /* 0x1015de7cc: fcmp d0, d9 */
    /* 0x1015de7d0: ccmp x20, x27, #0, ls */
    *(uint8_t *)(v26_e208 + 0x1) = (v8_e78c == 0x43820000 ? *(uint8_t *)(v26_e208 + 0x1) : 0);  /* 0x1015de7dc */
    __ZNSt3__15mutex6unlockEv(0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de7e8 */
    *(uint8_t *)(v26_e208) = t_e220 & (*(uint8_t *)(v26_e208));  /* 0x1015de7f4 */
    /* 0x1015de7fc: fsub d0, d8, d0 */
    /* 0x1015de800: fcmp d0, d9 */
    /* 0x1015de804: ccmp x20, x27, #0, ls */
    *(uint8_t *)(v26_e208 + 0x1) = (v8_e78c == 0x43820000 ? *(uint8_t *)(v26_e208 + 0x1) : 0);  /* 0x1015de810 */
    __ZNSt3__15mutex6unlockEv(0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de820 */
    *(uint64_t *)(frame + 0xbffffb84) = 0;  /* 0x1015de828 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x17ffffad0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015de838 */
    return (t_e220 & (*(uint8_t *)(v26_e208))) | (v8_e78c == 0x43820000 ? *(uint8_t *)(v26_e208 + 0x1) : 0);  /* 0x1015de860 */
    _CFAbsoluteTimeGetCurrent((t_e220 & (*(uint8_t *)(v26_e208))) | (v8_e78c == 0x43820000 ? *(uint8_t *)(v26_e208 + 0x1) : 0), *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de864 */
    /* 0x1015de868: fmov d8, d0 */
    /* 0x1015de878: fcmp d8, d0 */
    *(uint64_t *)(frame + 0xc00001d4) = (((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0) == 0x1020f6000 ? 1 : 0);  /* 0x1015de89c */
    uint64_t v8_e8a4 = *(uint64_t *)((*(uint64_t *)(frame + 0x17ffffb60)) + (((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0) == 0x1020f6000 ? 1 : 0));  /* 0x1015de8a4 */
    goto *(v8_e8a4);  /* unresolved indirect jump */  /* 0x1015de8ac */
    goto L_1015de9d0;  /* 0x1015de8b0 */
L_1015de8b4:;
    _memcpy(v26_e208 + (*(uint32_t *)(0x1020f6000 + 0xb08)), *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015de8c4 */
    uint64_t v9_e8f8 = ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0) & ~ (0x552dd197 | ~ 0xa7c1b74f + 0x1a9d1174f) - 0 - 0x1020f6000 + 0xa1ba0000;  /* 0x1015de8f8 */
    uint64_t v10_e8fc = (0x552dd197 | ~ 0xa7c1b74f + 0x1a9d1174f) - 0 - 0x1020f6000 + 0xa1ba0000 & ~ ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0);  /* 0x1015de8fc */
    uint64_t v10_e904 = (0x552dd197 | ~ 0xa7c1b74f + 0x1a9d1174f) - 0 - 0x1020f6000 + 0xa1ba0000 & ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0);  /* 0x1015de904 */
    uint64_t v8_e908 = (0x552dd197 | ~ 0xa7c1b74f + 0x1a9d1174f) - 0 - 0x1020f6000 + 0xa1ba0000 | ((v8_e434 & 0xe4490000) * 0x1c100000 > 0x45060000 ? 1 : 0);  /* 0x1015de908 */
    _memcpy(v26_e208 + (*(uint32_t *)(0x1020f6000 + 0xb08)), *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015de930 */
    *(uint64_t *)(frame + 0xc00001e4) = ((v8_e908 madd v10_e904) > 0x86580000 ? 1 : 0);  /* 0x1015de934 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x17ffffb70)) + ((v8_e908 madd v10_e904) > 0x86580000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015de944 */
    uint64_t v3_e94c = (*(uint32_t *)(0x1020f6000 + 0xb08)) - (*(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000) >> (*(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015de94c */
    uint64_t t_e954 = sub_10157c058(v26_e208 + (*(uint32_t *)(0x1020f6000 + 0xb08)), *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08), v3_e94c, a4, a5);  /* 0x1015de954 */
    *(uint64_t *)(frame + 0xc00001f4) = ((0xcae8f335 | ~ 0xfa070000) & 0x18300000 | ~ 0x1e300000 == 0x64440000 ? 1 : 0);  /* 0x1015de9bc */
    uint64_t v8_e9c4 = *(uint64_t *)((*(uint64_t *)(frame + 0x17ffffb80)) + ((0xcae8f335 | ~ 0xfa070000) & 0x18300000 | ~ 0x1e300000 == 0x64440000 ? 1 : 0));  /* 0x1015de9c4 */
    goto *(v8_e9c4);  /* unresolved indirect jump */  /* 0x1015de9cc */
L_1015de9d0:;
    *(uint64_t *)(frame + 0xc0000104) = ((0xb02a0000 & ~ 0x83842802) | (0x83842802 & ~ 0xb02a0000) - 0x2ff20000 - 0x56b20000 == 0x65950000 ? 1 : 0);  /* 0x1015dea38 */
    uint64_t v8_ea44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6000 + 0xb08))) + 0xb0)) + ((0xb02a0000 & ~ 0x83842802) | (0x83842802 & ~ 0xb02a0000) - 0x2ff20000 - 0x56b20000 == 0x65950000 ? 1 : 0));  /* 0x1015dea44 */
    goto *(v8_ea44);  /* unresolved indirect jump */  /* 0x1015dea4c */
    /* 0x1015dea50: fcmp d0, d1 */
    *(uint64_t *)(frame + 0xc0000394) = ((0xb02a0000 & ~ 0x83842802) | (0x83842802 & ~ 0xb02a0000) - 0x2ff20000 - 0x56b20000 < 0 ? 1 : 0);  /* 0x1015dea58 */
    uint64_t v8_ea60 = *(uint64_t *)((*(uint64_t *)(frame + 0x17ffffd20)) + ((0xb02a0000 & ~ 0x83842802) | (0x83842802 & ~ 0xb02a0000) - 0x2ff20000 - 0x56b20000 < 0 ? 1 : 0));  /* 0x1015dea60 */
    goto *(v8_ea60);  /* unresolved indirect jump */  /* 0x1015dea68 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6000 + 0xb08) + 0x102013000, *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015dea74 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6000 + 0xb08) + 0x102013000, *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015deac8 */
    *(uint64_t *)(frame + 0xc0000334) = ((0xf3afffec & ~ (0x538db168 & ~ 0xf12ecfac)) * 0x3d660000 & 0xa840000 > 0xe2710000 ? 1 : 0);  /* 0x1015deacc */
    uint64_t v8_ead4 = *(uint64_t *)((*(uint64_t *)(frame + 0x17ffffcc0)) + ((0xf3afffec & ~ (0x538db168 & ~ 0xf12ecfac)) * 0x3d660000 & 0xa840000 > 0xe2710000 ? 1 : 0));  /* 0x1015dead4 */
    goto *(v8_ead4);  /* unresolved indirect jump */  /* 0x1015deadc */
    *(uint8_t *)((sp + (*(uint32_t *)(0x1020f6000 + 0xb08))) + 0xb69) = *(uint32_t *)(0x1020f6000 + 0xb08);  /* 0x1015deae4 */
    /* 0x1015deb04: umull x9, w9, w10 */
    uint64_t v9_eb14 = (v8_ead4 & ~ (0xfd77fcfb >> (*(uint32_t *)(0x1020f6000 + 0xb08)))) | (0xfd77fcfb >> (*(uint32_t *)(0x1020f6000 + 0xb08))) & ~ v8_ead4;  /* 0x1015deb14 */
    /* 0x1015deb20: umull x9, w9, w10 */
    *(uint8_t *)((sp + (*(uint32_t *)(0x1020f6000 + 0xb08))) + 0xb69) = *(uint32_t *)(0x1020f6000 + 0xb08);  /* 0x1015deb3c */
    *(uint64_t *)(frame + 0xc00002b4) = ((v9_eb14 >> (*(uint32_t *)(0x1020f6000 + 0xb08))) == 0x3ca50000 ? 1 : 0);  /* 0x1015deb40 */
    uint64_t v9_eb48 = *(uint64_t *)((*(uint64_t *)(frame + 0x17ffffc40)) + ((v9_eb14 >> (*(uint32_t *)(0x1020f6000 + 0xb08))) == 0x3ca50000 ? 1 : 0));  /* 0x1015deb48 */
    goto *(v9_eb48);  /* unresolved indirect jump */  /* 0x1015deb50 */
    *(uint64_t *)(frame + 0xc0000204) = ((0xd7ffdffb & (v9_eb48 & 0x8a50000)) + v8_ead4 - (0xd7ffdffb & (v9_eb48 & 0x8a50000)) & v8_ead4 > 0x8f5a0000 ? 1 : 0);  /* 0x1015deba0 */
    uint64_t v10_eba8 = *(uint64_t *)((*(uint64_t *)(frame + 0x17ffffb90)) + ((0xd7ffdffb & (v9_eb48 & 0x8a50000)) + v8_ead4 - (0xd7ffdffb & (v9_eb48 & 0x8a50000)) & v8_ead4 > 0x8f5a0000 ? 1 : 0));  /* 0x1015deba8 */
    goto *(v10_eba8);  /* unresolved indirect jump */  /* 0x1015debb0 */
    /* 0x1015debe8: umull x10, w10, w11 */
    uint64_t v10_ebf8 = (0x696fbf77 | v8_ead4) madd (0x696fbf77 & v8_ead4) >> (*(uint32_t *)(0x1020f6000 + 0xb08)) | v9_eb48 & ~ (0x696fbf77 | v8_ead4) madd (0x696fbf77 & v8_ead4) >> (*(uint32_t *)(0x1020f6000 + 0xb08)) & v9_eb48;  /* 0x1015debf8 */
    *(uint64_t *)(frame + 0xc00003a4) = (v10_ebf8 == 0xd3240000 ? 1 : 0);  /* 0x1015dec14 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x17ffffd30)) + (v10_ebf8 == 0xd3240000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015dec24 */
}

// ---- 0x1015dec28..0x1015e021c (1405 insns) ----
uint64_t sub_1015dec28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4e0];
    uint64_t t_110;
    uint64_t t_188;
    uint64_t t_1ac;
    uint64_t t_204;
    uint64_t t_f094;
    uint64_t t_f118;
    uint64_t t_f288;
    uint64_t t_f5d8;
    uint64_t t_f7a4;
    uint64_t t_f7b4;
    uint64_t t_f908;
    uint64_t v0_fc6c;
    uint64_t v0_fcf0;
    uint64_t v0_fd1c;
    uint64_t v0_fd5c;
    uint64_t v11_f6cc;
    uint64_t v15_f460;
    uint64_t v15_f490;
    uint64_t v15_ffc0;
    uint64_t v17_fbb0;
    uint64_t v17_fcb4;
    uint64_t v17_fd6c;
    uint64_t v17_fdf0;
    uint64_t v1_fce4;
    uint64_t v1_fd60;
    uint64_t v1_fd68;
    uint64_t v21_f0e8;
    uint64_t v24_f2ac;
    uint64_t v8_ecb8;
    uint64_t v8_f1a8;
    uint64_t v8_f8dc;
    uint64_t v9_f660;
    uint64_t v9_f850;
    uint64_t v9_fab0;
L_1015dec28:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1015dec50 */
    *(uint64_t *)(frame + 0x4c0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015dec60 */
    *(uint64_t *)(frame + 0x4b8) = 0x102035d38;  /* 0x1015dec70 */
    uint64_t v8_ecb8 = (0xf64298ee & ~ 0x5376ac79) | (0x5376ac79 & ~ 0xf64298ee) | 0x5eb4abc6 & ~ 0xa9960003 - (0xa9960003 & ~ (0xf64298ee & ~ 0x5376ac79) | (0x5376ac79 & ~ 0xf64298ee) | 0x5eb4abc6);  /* 0x1015decb8 */
    *(uint64_t *)(frame + 0x4b4) = (v8_ecb8 < 0xe84a9b48 ? 1 : 0);  /* 0x1015deccc */
    *(uint64_t *)(frame + 0x4a8) = 0x102035d48;  /* 0x1015dece0 */
    *(uint64_t *)(frame + 0x498) = 0x102035d58;  /* 0x1015dece4 */
    *(uint64_t *)(frame + 0x488) = 0x102035d68;  /* 0x1015decf8 */
    *(uint64_t *)(frame + 0x478) = 0x102035d78;  /* 0x1015decfc */
    *(uint64_t *)(frame + 0x468) = 0x102035d88;  /* 0x1015ded10 */
    *(uint64_t *)(frame + 0x458) = 0x102035d98;  /* 0x1015ded14 */
    *(uint64_t *)(frame + 0x448) = 0x102035da8;  /* 0x1015ded28 */
    *(uint64_t *)(frame + 0x438) = 0x10201ad10;  /* 0x1015ded2c */
    *(uint64_t *)(frame + 0x434) = 0x12b9;  /* 0x1015ded34 */
    *(uint64_t *)(frame + 0x428) = 0x102035db8;  /* 0x1015ded40 */
    *(uint64_t *)(frame + 0x418) = 0x102035dc8;  /* 0x1015ded4c */
    *(uint64_t *)(frame + 0x408) = 0x102035dd8;  /* 0x1015ded58 */
    *(uint64_t *)(frame + 0x3f8) = 0x102035de8;  /* 0x1015ded64 */
    *(uint64_t *)(frame + 0x3e8) = 0x102035df8;  /* 0x1015ded70 */
    *(uint64_t *)(frame + 0x3d8) = 0x102035e08;  /* 0x1015ded7c */
    *(uint64_t *)(frame + 0x3c8) = 0x10201ad10;  /* 0x1015ded80 */
    *(uint64_t *)(frame + 0x3c4) = 0x12e6;  /* 0x1015ded88 */
    *(uint64_t *)(frame + 0x3b8) = 0x102035e18;  /* 0x1015ded94 */
    *(uint64_t *)(frame + 0x3a8) = 0x102035e28;  /* 0x1015deda0 */
    *(uint64_t *)(frame + 0x398) = 0x102035e38;  /* 0x1015dedac */
    *(uint64_t *)(frame + 0x388) = 0x102035e48;  /* 0x1015dedb8 */
    *(uint64_t *)(frame + 0x378) = 0x102035e58;  /* 0x1015dedc4 */
    *(uint64_t *)(frame + 0x368) = 0x102035e68;  /* 0x1015dedd0 */
    *(uint64_t *)(frame + 0x358) = 0x102035e78;  /* 0x1015deddc */
    *(uint64_t *)(frame + 0x348) = 0x102035e88;  /* 0x1015dede8 */
    *(uint64_t *)(frame + 0x338) = 0x102035e98;  /* 0x1015dedf4 */
    *(uint64_t *)(frame + 0x328) = 0x102035ea8;  /* 0x1015dee00 */
    *(uint64_t *)(frame + 0x318) = 0x102035eb8;  /* 0x1015dee0c */
    *(uint64_t *)(frame + 0x308) = 0x102035ec8;  /* 0x1015dee18 */
    *(uint64_t *)(frame + 0x2f8) = 0x102035ed8;  /* 0x1015dee24 */
    *(uint64_t *)(frame + 0x2e8) = 0x102035ee8;  /* 0x1015dee30 */
    *(uint64_t *)(frame + 0x2d8) = 0x10201ad10;  /* 0x1015dee34 */
    *(uint64_t *)(frame + 0x2d4) = 0x12cd;  /* 0x1015dee40 */
    *(uint64_t *)(frame + 0x2c8) = 0x102035ef8;  /* 0x1015dee4c */
    *(uint64_t *)(frame + 0x2b8) = 0x102035f08;  /* 0x1015dee58 */
    *(uint64_t *)(frame + 0x2a8) = 0x102035f18;  /* 0x1015dee64 */
    *(uint64_t *)(frame + 0x298) = 0x102035f28;  /* 0x1015dee70 */
    *(uint64_t *)(frame + 0x288) = 0x102035f38;  /* 0x1015dee7c */
    *(uint64_t *)(frame + 0x278) = 0x102035f48;  /* 0x1015dee88 */
    *(uint64_t *)(frame + 0x268) = 0x102035f58;  /* 0x1015dee94 */
    *(uint64_t *)(frame + 0x258) = 0x102035f68;  /* 0x1015deea0 */
    *(uint64_t *)(frame + 0x248) = 0x102035f78;  /* 0x1015deeac */
    *(uint64_t *)(frame + 0x238) = 0x102035f88;  /* 0x1015deeb8 */
    *(uint64_t *)(frame + 0x228) = 0x102035f98;  /* 0x1015deec4 */
    *(uint64_t *)(frame + 0x218) = 0x102035fa8;  /* 0x1015deed0 */
    *(uint64_t *)(frame + 0x208) = 0x102035fb8;  /* 0x1015deedc */
    *(uint64_t *)(frame + 0x1f8) = 0x102035fc8;  /* 0x1015deee8 */
    *(uint64_t *)(frame + 0x1e8) = 0x102035fd8;  /* 0x1015deef4 */
    *(uint64_t *)(frame + 0x1d8) = 0x102035fe8;  /* 0x1015def00 */
    *(uint64_t *)(frame + 0x1c8) = 0x10201ad10;  /* 0x1015def04 */
    *(uint64_t *)(frame + 0x1c4) = 0x12e3;  /* 0x1015def0c */
    *(uint64_t *)(frame + 0x1b8) = 0x102035ff8;  /* 0x1015def18 */
    *(uint64_t *)(frame + 0x1a8) = 0x102036008;  /* 0x1015def24 */
    *(uint64_t *)(frame + 0x198) = 0x10201ad10;  /* 0x1015def30 */
    *(uint64_t *)(frame + 0x194) = 0x12e3;  /* 0x1015def3c */
    *(uint64_t *)(frame + 0x188) = 0x102036018;  /* 0x1015def48 */
    *(uint64_t *)(frame + 0x178) = 0x102036028;  /* 0x1015def5c */
    *(uint64_t *)(frame + 0x168) = 0x10201ad10;  /* 0x1015def68 */
    *(uint64_t *)(frame + 0x164) = 0x12e3;  /* 0x1015def74 */
    *(uint64_t *)(frame + 0x158) = 0x102036038;  /* 0x1015def78 */
    *(uint64_t *)(frame + 0x148) = 0x102036048;  /* 0x1015def84 */
    *(uint64_t *)(frame + 0x138) = 0x10201ad10;  /* 0x1015def88 */
    *(uint64_t *)(frame + 0x134) = 0x12e6;  /* 0x1015def8c */
    *(uint64_t *)(frame + 0x128) = 0x10201ad10;  /* 0x1015def90 */
    *(uint64_t *)(frame + 0x124) = 0x12ae;  /* 0x1015def98 */
    *(uint64_t *)(frame + 0x118) = 0x10201ad10;  /* 0x1015def9c */
    *(uint64_t *)(frame + 0x114) = 0x12b1;  /* 0x1015defa4 */
    *(uint64_t *)(frame + 0x108) = 0x10201ad10;  /* 0x1015defa8 */
    *(uint64_t *)(frame + 0x104) = 0x12b4;  /* 0x1015defb0 */
    *(uint64_t *)(frame + 0xf8) = 0x10201ad10;  /* 0x1015defb4 */
    *(uint64_t *)(frame + 0xf4) = 0x12b7;  /* 0x1015defbc */
    *(uint64_t *)(frame + 0xe8) = 0x10201ad10;  /* 0x1015defc0 */
    *(uint64_t *)(frame + 0xe4) = 0x12ba;  /* 0x1015defc8 */
    *(uint64_t *)(frame + 0xd8) = 0x10201ad10;  /* 0x1015defcc */
    *(uint64_t *)(frame + 0xd4) = 0x12bf;  /* 0x1015defd4 */
    *(uint64_t *)(frame + 0xc8) = 0x10201ad10;  /* 0x1015defd8 */
    *(uint64_t *)(frame + 0xc4) = 0x12c2;  /* 0x1015defe0 */
    *(uint64_t *)(frame + 0xb8) = 0x10201ad10;  /* 0x1015defe4 */
    *(uint64_t *)(frame + 0xb4) = 0x12c5;  /* 0x1015defec */
    *(uint64_t *)(frame + 0xa8) = 0x10201ad10;  /* 0x1015deff0 */
    *(uint64_t *)(frame + 0xa4) = 0x12c8;  /* 0x1015deff8 */
    *(uint64_t *)(frame + 0x98) = 0x10201ad10;  /* 0x1015deffc */
    *(uint64_t *)(frame + 0x94) = 0x12cf;  /* 0x1015df004 */
    *(uint64_t *)(frame + 0x88) = 0x10201ad10;  /* 0x1015df008 */
    *(uint64_t *)(frame + 0x84) = 0x12d2;  /* 0x1015df010 */
    *(uint64_t *)(frame + 0x78) = 0x10201ad10;  /* 0x1015df014 */
    *(uint64_t *)(frame + 0x74) = 0x12d5;  /* 0x1015df01c */
    *(uint64_t *)(frame + 0x68) = 0x10201ad10;  /* 0x1015df020 */
    *(uint64_t *)(frame + 0x64) = 0x12d8;  /* 0x1015df028 */
    *(uint64_t *)(frame + 0x58) = 0x10201ad10;  /* 0x1015df02c */
    *(uint64_t *)(frame + 0x54) = 0x12db;  /* 0x1015df034 */
    *(uint64_t *)(frame + 0x48) = 0x10201ad10;  /* 0x1015df038 */
    *(uint64_t *)(frame + 0x44) = 0x12de;  /* 0x1015df040 */
    *(uint64_t *)(frame + 0x38) = 0x10201ad10;  /* 0x1015df044 */
    *(uint64_t *)(frame + 0x34) = 0x12e1;  /* 0x1015df04c */
    *(uint64_t *)(frame + 0x28) = 0x10201ad10;  /* 0x1015df050 */
    *(uint64_t *)(frame + 0x24) = 0x12e4;  /* 0x1015df058 */
    if ((v8_ecb8 < 0xe84a9b48 ) goto L_1015df098;  /* 0x1015df068 */
    goto L_1015df06c;  /* 0x1015df068 */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015df08c */
    uint64_t t_f094 = sub_1015a1498(0x10207ada0, 0x0, a2, a3, a4, a5);  /* 0x1015df094 */
    uint64_t v21_f0e8 = ((0x6115abfcbbf3be0 & ~ 0x61451798) - (0x61451798 & ~ 0x6115abfcbbf3be0) - 0x8b25eaa1 - 0xb9d598fc + 0x8b25eaa1 == 0x7cfb4ee7 ? 1 : 0);  /* 0x1015df0e8 */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015df10c */
    uint64_t t_f118 = sub_1015a1498(0x10207ada0, 0x0, a2, a3, a4, a5);  /* 0x1015df118 */
    *(uint64_t *)(frame + 0x4a4) = v21_f0e8;  /* 0x1015df128 */
    goto *(dispatch_102035d48[v21_f0e8]);  /* table 102035d48, 64 entries; first: 0x1015df144, 0x1015df098, 0x1015dfa1c, 0x1015df164, 0x1015df1e8, 0x1015df1f4 ... */  /* 0x1015df140 */
    *(uint64_t *)(frame + 0x494) = t_f118;  /* 0x1015df14c */
    goto *(dispatch_102035d58[t_f118]);  /* table 102035d58, 64 entries; first: 0x1015dfa1c, 0x1015df164, 0x1015df1e8, 0x1015df1f4, 0x1015df1f4, 0x1015df268 ... */  /* 0x1015df160 */
    uint64_t v8_f1a8 = (0x85d8bcfa & ~ 0x91cfe89c) << 0x1 - 0x14175466 + (0x85d8bcfa & ~ 0x91cfe89c) << 0x1 - 0x14175466 ^ 0xd7f2cd34 - (0x85d8bcfa & ~ 0x91cfe89c) << 0x1 - 0x14175466 & ~ 0xd7f2cd34;  /* 0x1015df1a8 */
    *(uint64_t *)(frame + 0x484) = ((v8_f1a8 * 0x865c0e13) & 0xeb527148 > 0x312a1b84 ? 1 : 0);  /* 0x1015df1d4 */
    if (((v8_f1a8 * 0x865c0e13) & 0xeb527148 > 0x312a1b84 ) goto L_1015df1f4;  /* 0x1015df1e4 */
    goto L_1015df1e8;  /* 0x1015df1e4 */
    __ZNSt3__15mutex4lockEv(0x102013360, 0x0, a2);  /* 0x1015df1f0 */
    /* 0x1015df210: umull x8, w8, w9 */
    __ZNSt3__15mutex4lockEv(0x102013360, 0x0, a2);  /* 0x1015df248 */
    *(uint64_t *)(frame + 0x474) = ((0xdec64e73 & ~ 0xdec64e73) << 0x1 - 0xdec64e73 - 0x0 - 0x9ce214b != 0x5ca75e7a ? 1 : 0);  /* 0x1015df254 */
    if (((0xdec64e73 & ~ 0xdec64e73) << 0x1 - 0xdec64e73 - 0x0 - 0x9ce214b != 0x5ca75e7a ) goto L_1015df268;  /* 0x1015df264 */
    goto L_1015df1f4;  /* 0x1015df264 */
    *(uint64_t *)(frame + 0x464) = 0;  /* 0x1015df268 */
    goto L_1015df280;  /* dispatch[0] */  /* 0x1015df27c */
    uint64_t t_f288 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x102013360, 0x0, a2);  /* 0x1015df288 */
    _bzero((frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0, 0x2cc);  /* 0x1015df294 */
    uint64_t v24_f2ac = (*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x88)) ^ (*(uint64_t *)(0x166476f4 + 0xa08)) + (*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x88)) & (*(uint64_t *)(0x166476f4 + 0xa08));  /* 0x1015df2ac */
    *(uint64_t *)((frame + 0x0) - 0x2d0 - 0x590 - 0x10) = 0;  /* 0x1015df2b0 */
    *(uint64_t *)(frame + 0x3b4) = ((v24_f2ac + (-4294967296)) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015df2cc */
    if (((v24_f2ac + (-4294967296)) < 0x7ffefffffff9 ) goto L_1015df2e0;  /* 0x1015df2dc */
    goto L_1015dffe0;  /* 0x1015df2dc */
    /* 0x1015df310: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3a4) = ((0x61d65d55 / 0xcf535002) ^ 0xf01e1690 >> 0x3e | 0x175a4f34 < 0x584224fe ? 1 : 0);  /* 0x1015df334 */
    if (((0x61d65d55 / 0xcf535002) ^ 0xf01e1690 >> 0x3e | 0x175a4f34 < 0x584224fe ) goto L_1015e01b0;  /* 0x1015df344 */
    goto L_1015e01a0;  /* 0x1015df344 */
    /* 0x1015df39c: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x454) = ((0x556a5d62 | ~ 0x4b73d5be) >> 0x3e | 0x2e30e2d * 0xbf6dc8e4 == 0xa2ad515 ? 1 : 0);  /* 0x1015df3cc */
    if (((0x556a5d62 | ~ 0x4b73d5be) >> 0x3e | 0x2e30e2d * 0xbf6dc8e4 == 0xa2ad515 ) goto L_1015df3e0;  /* 0x1015df3dc */
    goto L_1015df3e0;  /* 0x1015df3dc */
    *(uint64_t *)(frame + 0x444) = 0x1;  /* 0x1015df424 */
    goto L_1015df51c;  /* dispatch[1] */  /* 0x1015df438 */
    uint64_t v15_f460 = (0xfe2d27e3 & ~ 0x73cccf88) - (0x73cccf88 & ~ 0xfe2d27e3) + (0xfe2d27e3 & ~ 0x73cccf88) - (0x73cccf88 & ~ 0xfe2d27e3) ^ 0x9186ba3;  /* 0x1015df460 */
    *(uint64_t *)(frame + 0x424) = ((v15_f460 - (0xfe2d27e3 & ~ 0x73cccf88) - (0x73cccf88 & ~ 0xfe2d27e3) & ~ 0x9186ba3) | 0xdfef4deb > 0xe4b67e36 ? 1 : 0);  /* 0x1015df488 */
    uint64_t v15_f490 = dispatch_table_102035db8[((v15_f460 - (0xfe2d27e3 & ~ 0x73cccf88) - (0x73cccf88 & ~ 0xfe2d27e3) & ~ 0x9186ba3) | 0xdfef4deb > 0xe4b67e36 ? 1 : 0)];  /* 0x1015df490 */
    goto *(v15_f490);  /* unresolved indirect jump */  /* 0x1015df498 */
    /* 0x1015df4c4: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x414) = ((0x48800006 & ~ 0x78591f90) >> 0x3c | 0xb9f7cdb3 < 0xec6b142e ? 1 : 0);  /* 0x1015df4e8 */
    if (((0x48800006 & ~ 0x78591f90) >> 0x3c | 0xb9f7cdb3 < 0xec6b142e ) goto L_1015df4fc;  /* 0x1015df4f8 */
    goto L_1015df49c;  /* 0x1015df4f8 */
    *(uint64_t *)(frame + 0x404) = 0x0;  /* 0x1015df508 */
    goto L_1015df51c;  /* dispatch[0] */  /* 0x1015df518 */
    *(uint64_t *)(frame + 0x3f4) = ((0x19e8609f8 | ~ 0xd1077ef5) & (0xd1077ef5 | ~ 0x19e8609f8) >= 0xf858939b ? 1 : 0);  /* 0x1015df564 */
    if (((0x19e8609f8 | ~ 0xd1077ef5) & (0xd1077ef5 | ~ 0x19e8609f8) >= 0xf858939b ) goto L_1015df578;  /* 0x1015df574 */
    goto L_1015df578;  /* 0x1015df574 */
    *(uint64_t *)(frame + 0x3e4) = 0x0;  /* 0x1015df5a0 */
    goto L_1015df5b4;  /* dispatch[0] */  /* 0x1015df5b0 */
    *(uint64_t *)(frame + 0x3d4) = ((*(uint32_t *)(0x16647700 + 0x60)) == 0x1 ? 1 : 0);  /* 0x1015df5bc */
    if (((*(uint32_t *)(0x16647700 + 0x60)) == 0x1 ) goto L_1015df5d0;  /* 0x1015df5cc */
    goto L_1015df43c;  /* 0x1015df5cc */
    uint64_t t_f5d8 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x102013360, 0x2cc, a2);  /* 0x1015df5d8 */
    goto L_1015dfa1c;  /* 0x1015df5e0 */
L_1015df5e4:;
    *(uint64_t *)(frame + 0x384) = 0x0;  /* 0x1015df5ec */
    goto L_1015dffe0;  /* dispatch[0] */  /* 0x1015df5fc */
    /* 0x1015df64c: umull x9, w9, w10 */
    uint64_t v9_f660 = ((0xf0d86012 / 0x5551e737) + 0x7e24ed2e & ~ 0xb9ee5239 | ~ (0xf0d86012 / 0x5551e737) + 0x7e24ed2e | ~ 0xb9ee5239 >> 0x3e > 0x28bf968a ? 1 : 0);  /* 0x1015df660 */
    *(uint64_t *)(frame + 0x374) = v9_f660;  /* 0x1015df664 */
    goto *(dispatch_102035e58[v9_f660]);  /* table 102035e58, 64 entries; first: 0x1015df678, 0x1015df678, 0x1015df678, 0x1015df6f8, 0x1015dffe0, 0x1015df710 ... */  /* 0x1015df674 */
    uint64_t v11_f6cc = (*(uint64_t *)((frame + 0x0) - 0x2d0 - 0x590 - 0x10)) ^ 0xffffffff00000000 + (*(uint64_t *)((frame + 0x0) - 0x2d0 - 0x590 - 0x10)) & 0x7fffffff00000000;  /* 0x1015df6cc */
    /* 0x1015df6dc: ccmp x9, x11, #0, lo */
    *(uint64_t *)(frame + 0x364) = 0x1;  /* 0x1015df6e4 */
    goto L_1015df6f8;  /* dispatch[1] */  /* 0x1015df6f4 */
    *(uint64_t *)(frame + 0x354) = (v11_f6cc == 0x7fff00000000 ? 1 : 0);  /* 0x1015df6fc */
    if ((v11_f6cc == 0x7fff00000000 ) goto L_1015df710;  /* 0x1015df70c */
    goto L_1015dffe0;  /* 0x1015df70c */
    *(uint64_t *)(frame + 0x344) = 0x0;  /* 0x1015df784 */
    goto L_1015df7a8;  /* dispatch[0] */  /* 0x1015df794 */
    uint64_t t_f7a4 = sub_1015e021c(*(uint64_t *)(0x166476f4 + 0xa00), (frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0, 0x2cc, a3, a4, a5);  /* 0x1015df7a4 */
    uint64_t t_f7b4 = sub_1015e021c(*(uint64_t *)(0x166476f4 + 0xa00), (frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0, 0x2cc, a3, a4, a5);  /* 0x1015df7b4 */
    *(uint64_t *)(frame + 0x334) = 0;  /* 0x1015df7b8 */
    goto *(0x8008c857015df7cc);  /* unresolved indirect jump */  /* 0x1015df7c8 */
    *(uint64_t *)(frame + 0x324) = t_f7b4;  /* 0x1015df7d4 */
    goto *(dispatch_102035ea8[t_f7b4]);  /* table 102035ea8, 64 entries; first: 0x1015dffe0, 0x1015df7e8, 0x1015df85c, 0x1015df85c, 0x1015df85c, 0x1015df8d4 ... */  /* 0x1015df7e4 */
    *(uint64_t *)(frame + 0x314) = ((0x164d4c6b6 & ~ 0xf0de3f68) - (0xf0de3f68 & ~ 0x164d4c6b6) + 0x77642fc6 < 0xf7a41c40 ? 1 : 0);  /* 0x1015df848 */
    uint64_t v9_f850 = dispatch_table_102035eb8[((0x164d4c6b6 & ~ 0xf0de3f68) - (0xf0de3f68 & ~ 0x164d4c6b6) + 0x77642fc6 < 0xf7a41c40 ? 1 : 0)];  /* 0x1015df850 */
    goto *(v9_f850);  /* unresolved indirect jump */  /* 0x1015df858 */
    /* 0x1015df8a0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x304) = 0x1;  /* 0x1015df8c0 */
    goto L_1015df8d4;  /* dispatch[1] */  /* 0x1015df8d0 */
    uint64_t v8_f8dc = ((*(uint32_t *)((frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0 + *(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x60))) == 0x5 ? 1 : 0);  /* 0x1015df8dc */
    *(uint64_t *)(frame + 0x2f4) = v8_f8dc;  /* 0x1015df8e0 */
    goto *(dispatch_102035ed8[v8_f8dc]);  /* table 102035ed8, 64 entries; first: 0x1015dffe0, 0x1015df8f4, 0x1015dffe0, 0x1015df930, 0x1015df97c, 0x1015dffe0 ... */  /* 0x1015df8f0 */
    uint64_t t_f908 = (uint64_t)_memcmp((*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x70) + 0x166476f4) + 0x720, (frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0 + (*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x70)), 0x28);  /* 0x1015df908 */
    *(uint64_t *)(frame + 0x2e4) = (t_f908 == 0x0 ? 1 : 0);  /* 0x1015df91c */
    if ((t_f908 == 0x0 ) goto L_1015df930;  /* 0x1015df92c */
    goto L_1015dffe0;  /* 0x1015df92c */
    *(uint64_t *)(frame + 0x2b4) = ((*(uint32_t *)(0x16647700 + 0x18)) == 0x1 ? 1 : 0);  /* 0x1015df944 */
    if (((*(uint32_t *)(0x16647700 + 0x18)) == 0x1 ) goto L_1015df99c;  /* 0x1015df954 */
    goto L_1015df958;  /* 0x1015df954 */
    *(uint64_t *)(frame + 0x2c4) = 0x0;  /* 0x1015df964 */
    goto L_1015df97c;  /* dispatch[0] */  /* 0x1015df978 */
    *(uint64_t *)(frame + 0x2b4) = ((*(uint32_t *)(0x16647700 + 0x60)) == 0x1 ? 1 : 0);  /* 0x1015df988 */
    if (((*(uint32_t *)(0x16647700 + 0x60)) == 0x1 ) goto L_1015df99c;  /* 0x1015df998 */
    goto L_1015df958;  /* 0x1015df998 */
    *(uint64_t *)(frame + 0x2a4) = ((0x62c00740 | ~ (0x37b9a16e2f94740 | ~ 0x6bc6976f)) == 0x2aa6736b ? 1 : 0);  /* 0x1015dfa08 */
    if (((0x62c00740 | ~ (0x37b9a16e2f94740 | ~ 0x6bc6976f)) == 0x2aa6736b ) goto L_1015e00d0;  /* 0x1015dfa18 */
    goto L_1015e0114;  /* 0x1015dfa18 */
L_1015dfa1c:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015dfa54;  /* 0x1015dfa30 */
L_1015dfa34:;
    return 0x1;  /* 0x1015dfa50 */
L_1015dfa54:;
    ___stack_chk_fail(0x1, (frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0 + (*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x70)), 0x28);  /* 0x1015dfa54 */
    /* 0x1015dfa70: eon w9, w9, w10 */
    uint64_t v9_fab0 = (0xc0dd3642 & ~ 0x65255b4b) - 0x1ee4e570 | 0x1 | 0x1e0d45bd madd (0xc0dd3642 & ~ 0x65255b4b) - 0x1ee4e570 | 0x1 & 0x1e0d45bd;  /* 0x1015dfab0 */
    *(uint64_t *)(frame + 0x184) = (v9_fab0 < 0x2102e579 ? 1 : 0);  /* 0x1015dfac4 */
    *(uint64_t *)(frame + 0x174) = ((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b != 0x9e54993b ? 1 : 0);  /* 0x1015dfb00 */
    if (((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b != 0x9e54993b ) goto L_1015dffe0;  /* 0x1015dfb10 */
    goto L_1015dfae0;  /* 0x1015dfb10 */
    *(uint64_t *)(frame + 0x274) = ((0x7eeffffb & ~ 0xe0bb66c0) + 0xb626b819 < 0xae25cff1 ? 1 : 0);  /* 0x1015dfb54 */
    if (((0x7eeffffb & ~ 0xe0bb66c0) + 0xb626b819 < 0xae25cff1 ) goto L_1015dfb68;  /* 0x1015dfb64 */
    goto L_1015dfb68;  /* 0x1015dfb64 */
    /* 0x1015dfb84: umull x17, w17, w0 */
    uint64_t v17_fbb0 = (0xf9bf673b & ~ 0x1) | (0x1 & ~ 0xf9bf673b) ^ (0xf9bf673b & ~ 0x102018000) | (0x102018000 & ~ 0xf9bf673b) | ~ (0x1 | ~ 0x102018000);  /* 0x1015dfbb0 */
    /* 0x1015dfbbc: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0x264) = ((v17_fbb0 >> 0x3d) > 0xfcb9dc ? 1 : 0);  /* 0x1015dfbe0 */
    if (((v17_fbb0 >> 0x3d) > 0xfcb9dc ) goto L_1015dfb68;  /* 0x1015dfbf0 */
    goto L_1015dfbf4;  /* 0x1015dfbf0 */
    *(uint64_t *)(frame + 0x254) = ((*(uint32_t *)(0x14274b7210 + 0xc)) == 0x1 ? 1 : 0);  /* 0x1015dfbfc */
    if (((*(uint32_t *)(0x14274b7210 + 0xc)) == 0x1 ) goto L_1015dfc10;  /* 0x1015dfc0c */
    goto L_1015dfd28;  /* 0x1015dfc0c */
    *(uint64_t *)(frame + 0x244) = ((0xc0208d1 & ~ 0x509f81cc) << 0x1 - 0x5c9d891d | ~ 0x102035e08 + 0x832960df & 0xa5f0f1f9 < 0x249163e0 ? 1 : 0);  /* 0x1015dfc64 */
    uint64_t v0_fc6c = dispatch_table_102035f78[((0xc0208d1 & ~ 0x509f81cc) << 0x1 - 0x5c9d891d | ~ 0x102035e08 + 0x832960df & 0xa5f0f1f9 < 0x249163e0 ? 1 : 0)];  /* 0x1015dfc6c */
    goto *(v0_fc6c);  /* unresolved indirect jump */  /* 0x1015dfc74 */
L_1015dfc78:;
    uint64_t v17_fcb4 = (0xfeff7fff & ~ 0x942223a1) | 0x102036028 madd (0xfeff7fff & ~ 0x942223a1) & 0x102036028 + 0x102018000 - (0xfeff7fff & ~ 0x942223a1) | 0x102036028 madd (0xfeff7fff & ~ 0x942223a1) & 0x102036028 & 0x102018000;  /* 0x1015dfcb4 */
    uint64_t v1_fce4 = (*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x30)) | ~ 0x47a828b2 * (*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x30)) & ~ 0x47a828b2;  /* 0x1015dfce4 */
    uint64_t v0_fcf0 = (*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x30)) | 0x47a828b2 madd (*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x30)) & 0x47a828b2;  /* 0x1015dfcf0 */
    *(uint64_t *)(frame + 0x234) = ((v17_fcb4 | 0x23809e10) > 0x7cf28422 ? 1 : 0);  /* 0x1015dfcf8 */
    if (((v17_fcb4 | 0x23809e10) > 0x7cf28422 ) goto L_1015dfd98;  /* 0x1015dfd08 */
    goto L_1015dfd0c;  /* 0x1015dfd08 */
    *(uint64_t *)(frame + 0x224) = ((*(uint8_t *)((frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0 - 0x590 + v0_fcf0)) == 0x0 ? 1 : 0);  /* 0x1015dfd14 */
    uint64_t v0_fd1c = dispatch_table_102035f98[((*(uint8_t *)((frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0 - 0x590 + v0_fcf0)) == 0x0 ? 1 : 0)];  /* 0x1015dfd1c */
    goto *(v0_fd1c);  /* unresolved indirect jump */  /* 0x1015dfd24 */
    uint64_t v0_fd5c = (dispatch_table_102036028[((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b != 0x9e54993b ? 1 : 0)]) & ~ (0xfeaa46bd & ~ 0xe2a2460d) * 0xe30935fd | 0x923e1721;  /* 0x1015dfd5c */
    uint64_t v1_fd60 = (0xfeaa46bd & ~ 0xe2a2460d) * 0xe30935fd | 0x923e1721 & ~ (dispatch_table_102036028[((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b != 0x9e54993b ? 1 : 0)]);  /* 0x1015dfd60 */
    uint64_t v1_fd68 = (0xfeaa46bd & ~ 0xe2a2460d) * 0xe30935fd | 0x923e1721 & (dispatch_table_102036028[((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b != 0x9e54993b ? 1 : 0)]);  /* 0x1015dfd68 */
    uint64_t v17_fd6c = (0xfeaa46bd & ~ 0xe2a2460d) * 0xe30935fd | 0x923e1721 | (dispatch_table_102036028[((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b != 0x9e54993b ? 1 : 0)]);  /* 0x1015dfd6c */
    *(uint64_t *)(frame + 0x214) = ((v17_fd6c madd v1_fd68) != 0xcadaa90d ? 1 : 0);  /* 0x1015dfd84 */
    if (((v17_fd6c madd v1_fd68) != 0xcadaa90d ) goto L_1015dfd9c;  /* 0x1015dfd94 */
    goto L_1015dfd9c;  /* 0x1015dfd94 */
    goto L_1015dfc78;  /* 0x1015dfd98 */
L_1015dfd9c:;
    /* 0x1015dfddc: umull x17, w17, w0 */
    uint64_t v17_fdf0 = (0x1 & (dispatch_table_102035e08[((*(uint32_t *)(0x16647700 + 0x60)) == 0x1 ? 1 : 0)])) | ~ (0x1 | ~ (dispatch_table_102035e08[((*(uint32_t *)(0x16647700 + 0x60)) == 0x1 ? 1 : 0)]));  /* 0x1015dfdf0 */
    *(uint64_t *)(frame + 0x204) = (v17_fdf0 != 0x70f02c48 ? 1 : 0);  /* 0x1015dfe04 */
    if ((v17_fdf0 != 0x70f02c48 ) goto L_1015dfe18;  /* 0x1015dfe14 */
    goto L_1015dfd9c;  /* 0x1015dfe14 */
    *(uint64_t *)(frame + 0x1f4) = 0x0;  /* 0x1015dfe2c */
    goto L_1015dfb14;  /* dispatch[0] */  /* 0x1015dfe3c */
    *(uint64_t *)(frame + 0x1b4) = 0x0;  /* 0x1015dfeb4 */
    *(uint64_t *)(frame + 0x1a4) = 0x1;  /* 0x1015dfee8 */
    goto L_1015dffe0;  /* dispatch[1] */  /* 0x1015dfef8 */
    *(uint64_t *)(frame + 0x1e4) = 0x0;  /* 0x1015dff74 */
    uint64_t v15_ffc0 = (0x955e266b & ~ 0xf0c9f41) | ~ (0x955e266b | ~ 0xf0c9f41) - 0xc67f6830 + 0xebaf52df - 0xa08b1cbc - 0xebaf52df ^ 0xf98df287;  /* 0x1015dffc0 */
    *(uint64_t *)(frame + 0x1d4) = (v15_ffc0 > 0xc57da6c4 ? 1 : 0);  /* 0x1015dffcc */
    if ((v15_ffc0 > 0xc57da6c4 ) goto L_1015dffe0;  /* 0x1015dffdc */
    goto L_1015dff90;  /* 0x1015dffdc */
    *(uint64_t *)(frame + 0x154) = 0x1;  /* 0x1015e0030 */
    *(uint64_t *)(frame + 0x144) = 0x1;  /* 0x1015e0064 */
    goto L_1015dfa1c;  /* dispatch[1] */  /* 0x1015e0074 */
    *(uint64_t *)(frame + 0x284) = 0x0;  /* 0x1015e00bc */
    goto L_1015dfa58;  /* dispatch[0] */  /* 0x1015e00cc */
    _bzero((frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0 - 0x590, 0x588);  /* 0x1015e00d8 */
    uint64_t t_110 = sub_1015e021c((*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x28)) + (*(uint64_t *)(0x166476f4 + 0x9f8)), (frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0 - 0x590, 0x0, 0x102018000 & ~ 0xf9bf673b, a4, a5);  /* 0x1015e0110 */
    /* 0x1015e0150: umull x8, w8, w9 */
    _bzero((frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0 - 0x590, 0x588);  /* 0x1015e0170 */
    uint64_t t_188 = sub_1015e021c((*(uint64_t *)((t_f118 != 0x0 ? 0x10207ada0 : 0) + 0x28)) + (*(uint64_t *)(0x166476f4 + 0x9f8)), (frame + 0x0) - 0x2d0 - 0x590 - 0x10 - 0x2d0 - 0x590, 0x2, 0x102018000 & ~ 0xf9bf673b, a4, a5);  /* 0x1015e0188 */
    *(uint64_t *)(frame + 0x294) = 0x1;  /* 0x1015e018c */
    goto L_1015e0078;  /* dispatch[1] */  /* 0x1015e019c */
    uint64_t t_1ac = sub_1015e021c(v24_f2ac, (frame + 0x0) - 0x2d0 - 0x590 - 0x10, 0x8, 0x102018000 & ~ 0xf9bf673b, a4, a5);  /* 0x1015e01ac */
    uint64_t t_204 = sub_1015e021c(v24_f2ac, (frame + 0x0) - 0x2d0 - 0x590 - 0x10, 0x8, 0x102018000 & ~ 0xf9bf673b, a4, a5);  /* 0x1015e0204 */
    *(uint64_t *)(frame + 0x394) = ((0x14dd19462 & ~ 0x1) - (0x1 & ~ 0x14dd19462) & 0xe8915eba > 0xb763ee04 ? 1 : 0);  /* 0x1015e0208 */
    if (((0x14dd19462 & ~ 0x1) - (0x1 & ~ 0x14dd19462) & 0xe8915eba > 0xb763ee04 ) goto L_1015e01a0;  /* 0x1015e0218 */
    goto L_1015df5e4;  /* 0x1015e0218 */
}
