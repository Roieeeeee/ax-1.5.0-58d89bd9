// C / non-method helpers around 0x100d10000 (66 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d10088..0x100d101e0 (86 insns) ----
uint64_t sub_100d10088(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_110;
    uint64_t t_134;
    uint64_t t_14c;
    uint64_t t_150;
    uint64_t t_154;
    uint64_t t_158;
    uint64_t t_c8;
    uint64_t t_ec;
    uint64_t v9_170;
    uint64_t v9_18c;
    uint64_t v9_1c4;
L_100d10088:;
    *(uint64_t *)(frame + 0x24) = 0x101d93380;  /* 0x100d100a8 */
    *(uint64_t *)(frame + 0x14) = 0x101d93390;  /* 0x100d100b8 */
    *(uint64_t *)(frame + 0x4) = 0x101d933a0;  /* 0x100d100c4 */
    uint64_t t_c8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d100c8 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x1e8)) == 0x0 ? 1 : 0);  /* 0x100d100d8 */
    if (((*(uint64_t *)(a0 + 0x1e8)) == 0x0 ) goto L_100d100f0;  /* 0x100d100e8 */
    goto L_100d100ec;  /* 0x100d100e8 */
    uint64_t t_ec = sub_100d7dea4(*(uint64_t *)(a0 + 0x1e8), a1, a2, a3, a4, a5);  /* 0x100d100ec */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x1c8)) == 0x0 ? 1 : 0);  /* 0x100d100fc */
    if (((*(uint64_t *)(a0 + 0x1c8)) == 0x0 ) goto L_100d10114;  /* 0x100d1010c */
    goto L_100d10110;  /* 0x100d1010c */
    uint64_t t_110 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1c8), a1, a2, a3, a4, a5);  /* 0x100d10110 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0);  /* 0x100d10120 */
    if (((*(uint64_t *)(a0 + 0x198)) == 0x0 ) goto L_100d10138;  /* 0x100d10130 */
    goto L_100d10134;  /* 0x100d10130 */
    uint64_t t_134 = sub_100d7dea4(*(uint64_t *)(a0 + 0x198), a1, a2, a3, a4, a5);  /* 0x100d10134 */
    return a0;  /* 0x100d10148 */
    uint64_t t_14c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d1014c */
    uint64_t t_150 = sub_1001850e0(t_14c, a1, a2, a3, a4, a5);  /* 0x100d10150 */
    uint64_t t_154 = sub_1001850e0(t_150, a1, a2, a3, a4, a5);  /* 0x100d10154 */
    uint64_t t_158 = sub_1001850e0(t_154, a1, a2, a3, a4, a5);  /* 0x100d10158 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(dispatch_table_101d933a0[((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100d10168 */
    uint64_t v9_170 = *(uint64_t *)((*(uint64_t *)(frame + 0x34)) + ((*(uint32_t *)(dispatch_table_101d933a0[((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0));  /* 0x100d10170 */
    return t_158;  /* 0x100d10174 */
L_100d10178:;
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(dispatch_table_101d933a0[((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100d10184 */
    uint64_t v9_18c = *(uint64_t *)((*(uint64_t *)(frame + 0x74)) + ((*(uint32_t *)(dispatch_table_101d933a0[((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0));  /* 0x100d1018c */
    return t_158;  /* 0x100d10190 */
L_100d10194:;
    return t_158;  /* 0x100d101ac */
L_100d101b0:;
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(dispatch_table_101d933a0[((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100d101bc */
    uint64_t v9_1c4 = dispatch_table_101d93380[((*(uint32_t *)(dispatch_table_101d933a0[((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0)];  /* 0x100d101c4 */
    return t_158;  /* 0x100d101c8 */
L_100d101cc:;
    return t_158;  /* 0x100d101dc */
}

// ---- 0x100d101e0..0x100d108dc (447 insns) ----
uint64_t sub_100d101e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_444;
    uint64_t t_48c;
    uint64_t t_508;
    uint64_t t_520;
    uint64_t t_540;
    uint64_t t_554;
    uint64_t t_580;
    uint64_t t_5ec;
    uint64_t t_64c;
    uint64_t t_6e4;
    uint64_t t_710;
    uint64_t t_730;
    uint64_t t_754;
    uint64_t t_7d4;
    uint64_t t_82c;
    uint64_t t_890;
    uint64_t t_8a4;
    uint64_t v21_7f4;
    uint64_t v8_630;
    uint64_t v8_67c;
    uint64_t v8_6a8;
    uint64_t v8_700;
    uint64_t v8_788;
    uint64_t v8_7a8;
    uint64_t v8_848;
L_100d101e0:;
    *(uint64_t *)(frame + 0x1ec) = 0x101daae08;  /* 0x100d10224 */
    /* [x22 + 0xce] = 0x1; (untracked base) */  /* 0x100d10234 */
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x1e8) = x0;  /* 0x100d1023c */
    *(uint64_t *)(frame + 0x1c4) = 0x101daae18;  /* 0x100d1024c */
    *(uint64_t *)(frame + 0x1b4) = 0x101d9f420;  /* 0x100d10258 */
    *(uint64_t *)(frame + 0x1b0) = 0x2;  /* 0x100d10268 */
    *(uint64_t *)(frame + 0x1a4) = 0x101daae28;  /* 0x100d1026c */
    *(uint64_t *)(frame + 0x194) = 0x101daae38;  /* 0x100d10278 */
    *(uint64_t *)(frame + 0x184) = 0x101d9f420;  /* 0x100d1027c */
    *(uint64_t *)(frame + 0x180) = 0x5;  /* 0x100d10284 */
    *(uint64_t *)(frame + 0x174) = 0x101daae48;  /* 0x100d10290 */
    *(uint64_t *)(frame + 0x164) = 0x101d9f420;  /* 0x100d10294 */
    *(uint64_t *)(frame + 0x154) = 0x101daae58;  /* 0x100d102a4 */
    *(uint64_t *)(frame + 0x160) = 0x1d;  /* 0x100d102b0 */
    *(uint64_t *)(frame + 0x144) = 0x101daae68;  /* 0x100d102b4 */
    *(uint64_t *)(frame + 0x134) = 0x101daae78;  /* 0x100d102c0 */
    *(uint64_t *)(frame + 0x124) = 0x101d9f420;  /* 0x100d102c4 */
    *(uint64_t *)(frame + 0x120) = 0xb;  /* 0x100d102cc */
    *(uint64_t *)(frame + 0x114) = 0x101daae88;  /* 0x100d102d8 */
    *(uint64_t *)(frame + 0x104) = 0x101d9f420;  /* 0x100d102dc */
    *(uint64_t *)(frame + 0x100) = 0xd;  /* 0x100d102e4 */
    *(uint64_t *)(frame + 0xf4) = 0x101daae98;  /* 0x100d102f0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d9f420;  /* 0x100d102f4 */
    *(uint64_t *)(frame + 0xe0) = 0xf;  /* 0x100d102fc */
    *(uint64_t *)(frame + 0xd0) = 0x10;  /* 0x100d10304 */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d10310 */
    *(uint64_t *)(frame + 0xc4) = 0x101daaea8;  /* 0x100d10314 */
    *(uint64_t *)(frame + 0xb0) = 0x12;  /* 0x100d1031c */
    *(uint64_t *)(frame + 0xa4) = 0x101daaeb8;  /* 0x100d10328 */
    *(uint64_t *)(frame + 0x94) = 0x101daaec8;  /* 0x100d10334 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d10340 */
    *(uint64_t *)(frame + 0x84) = 0x101daaed8;  /* 0x100d10344 */
    *(uint64_t *)(frame + 0x70) = 0x16;  /* 0x100d1034c */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d10358 */
    *(uint64_t *)(frame + 0x64) = 0x101daaee8;  /* 0x100d1035c */
    *(uint64_t *)(frame + 0x50) = 0x18;  /* 0x100d10364 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d10370 */
    *(uint64_t *)(frame + 0x44) = 0x101daaef8;  /* 0x100d10374 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d10378 */
    *(uint64_t *)(frame + 0x30) = 0x1a;  /* 0x100d10380 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d10384 */
    *(uint64_t *)(frame + 0x20) = 0x1b;  /* 0x100d1038c */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d10390 */
    *(uint64_t *)(frame + 0x10) = 0x1d;  /* 0x100d10394 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d10398 */
    *(uint64_t *)(frame + 0x0) = 0x1d;  /* 0x100d1039c */
    goto *(dispatch_101daae08[x0]);  /* table 101daae08, 64 entries; first: 0x100d103a8, 0x100d108a8, 0x100d103dc, 0x100d10440, 0x100d1048c, 0x100d1041c ... */  /* 0x100d103a4 */
    *(uint64_t *)(frame + 0x1c0) = ((a0 == a1 ? 0x10191c0c2 : a1) == 0x0 ? 1 : 0);  /* 0x100d103c8 */
    if (((a0 == a1 ? 0x10191c0c2 : a1) == 0x0 ) goto L_100d10440;  /* 0x100d103d8 */
    goto L_100d103dc;  /* 0x100d103d8 */
    /* ldr s8, [x22 + 0x118] (untracked base) */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* ldr s1, [x22 + 0x150] (untracked base) */
    /* 0x100d103ec: fadd s11, s0, s1 */
    /* ldr s0, [x22 + 0x1ec] (untracked base) */
    /* 0x100d103f8: fcmp s0, #0.0 */
    /* 0x100d10400: ccmp x8, x9, #8, lt */
    *(uint64_t *)(frame + 0x1a0) = ((a0 == a1 ? 0x10191c0c2 : a1) < 0x0 ? 1 : 0);  /* 0x100d10408 */
    if (((a0 == a1 ? 0x10191c0c2 : a1) < 0x0 ) goto L_100d1041c;  /* 0x100d10418 */
    goto L_100d1048c;  /* 0x100d10418 */
    /* 0x100d1041c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x190) = ((a0 == a1 ? 0x10191c0c2 : a1) >= 0x0 ? 1 : 0);  /* 0x100d10424 */
    if (((a0 == a1 ? 0x10191c0c2 : a1) >= 0x0 ) goto L_100d10508;  /* 0x100d10434 */
    goto L_100d10438;  /* 0x100d10434 */
    /* 0x100d10438: movi d9, #0000000000000000 */
    goto L_100d10510;  /* 0x100d1043c */
L_100d10440:;
    uint64_t t_444 = (uint64_t)_strlen((a0 == a1 ? 0x10191c0c2 : a0));  /* 0x100d10444 */
    /* ldr s8, [x22 + 0x118] (untracked base) */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* ldr s1, [x22 + 0x150] (untracked base) */
    /* 0x100d1045c: fadd s11, s0, s1 */
    /* ldr s0, [x22 + 0x1ec] (untracked base) */
    /* 0x100d10468: fcmp s0, #0.0 */
    /* 0x100d10470: ccmp x8, x9, #8, lt */
    *(uint64_t *)(frame + 0x1a0) = ((a0 == a1 ? 0x10191c0c2 : a1) < 0x0 ? 1 : 0);  /* 0x100d10478 */
    if (((a0 == a1 ? 0x10191c0c2 : a1) < 0x0 ) goto L_100d1041c;  /* 0x100d10488 */
    goto L_100d1048c;  /* 0x100d10488 */
    uint64_t t_48c = sub_100df09a4(x22 + x0, a1, a2, a3, a4, a5);  /* 0x100d1048c */
    /* 0x100d10490: fmov s9, s0 */
    /* ldrb w8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0x1dc) = 0;  /* 0x100d1049c */
    *(uint64_t *)(frame + 0x150) = x0;  /* 0x100d104a0 */
    /* 0x100d104ac: movi d12, #0000000000000000 */
    goto *(dispatch_101daae58[x0]);  /* table 101daae58, 64 entries; first: 0x100d104b8, 0x100d104e4, 0x100d104e4, 0x100d10588, 0x100d105a4, 0x100d105c8 ... */  /* 0x100d104b4 */
    /* ldr s0, [x22 + 0x264] (untracked base) */
    /* 0x100d104bc: fsub s0, s0, s11 */
    /* 0x100d104c0: fdiv s0, s0, s9 */
    /* 0x100d104c4: fcvtzs w24, s0 */
    *(uint64_t *)(frame + 0x140) = (w24 > x0 ? 1 : 0);  /* 0x100d104d0 */
    if ((w24 > x0 ) goto L_100d10588;  /* 0x100d104e0 */
    goto L_100d104e4;  /* 0x100d104e0 */
    *(uint64_t *)(frame + 0xc0) = ((a0 == a1 ? 0x10191c0c2 : a0) < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d104ec */
    /* 0x100d104f8: fmov s10, s11 */
    if (((a0 == a1 ? 0x10191c0c2 : a0) < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ) goto L_100d106b4;  /* 0x100d10500 */
    goto L_100d10504;  /* 0x100d10500 */
    goto L_100d10870;  /* 0x100d10504 */
L_100d10508:;
    uint64_t t_508 = sub_100da2560(t_48c, a1, a2, a3, a4, a5);  /* 0x100d10508 */
    /* 0x100d1050c: fmov s9, s0 */
L_100d10510:;
    /* 0x100d1051c: fmov s0, s9 */
    uint64_t t_520 = sub_100d93044((a0 == a1 ? 0x10191c0c2 : a0), (a0 == a1 ? 0x10191c0c2 : a0) + t_444, x0, a3, a4, a5);  /* 0x100d10520 */
    *(uint64_t *)(frame + 0x1dc) = x0;  /* 0x100d10524 */
    *(uint64_t *)(frame + 0x1e4) = x0;  /* 0x100d10524 */
    /* 0x100d10528: fadd s0, s8, s0 */
    /* 0x100d1052c: fadd s1, s11, s1 */
    *(uint64_t *)(frame + 0x1cc) = x0;  /* 0x100d10530 */
    *(uint64_t *)(frame + 0x1d4) = x0;  /* 0x100d10530 */
    *(uint64_t *)(frame + 0x1d4) = x0;  /* 0x100d10534 */
    *(uint64_t *)(frame + 0x1dc) = x0;  /* 0x100d10534 */
    /* 0x100d1053c: movi d0, #0000000000000000 */
    uint64_t t_540 = sub_100dc9ad0(fp - x0, (a0 == a1 ? 0x10191c0c2 : a0) + t_444, x0, a3, a4, a5);  /* 0x100d10540 */
    uint64_t t_554 = sub_100dc9c3c(fp - x0, x0, x0, x0, a4, a5);  /* 0x100d10554 */
    *(uint64_t *)(frame + 0x170) = t_554;  /* 0x100d10558 */
    goto *(dispatch_101daae48[t_554]);  /* table 101daae48, 64 entries; first: 0x100d1056c, 0x100d10570, 0x100d104b8, 0x100d104e4, 0x100d104e4, 0x100d10588 ... */  /* 0x100d10568 */
    goto L_100d108a8;  /* 0x100d1056c */
L_100d10570:;
    /* 0x100d1057c: fmov s2, s9 */
    uint64_t t_580 = sub_100d92ae0((a0 == a1 ? 0x10191c0c2 : a0), (a0 == a1 ? 0x10191c0c2 : a0) + t_444, x0, x0, a4, a5);  /* 0x100d10580 */
    goto L_100d108a8;  /* 0x100d10584 */
L_100d10588:;
    *(uint64_t *)(frame + 0x130) = ((a0 == a1 ? 0x10191c0c2 : a0) < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d10590 */
    if (((a0 == a1 ? 0x10191c0c2 : a0) < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ) goto L_100d105c8;  /* 0x100d105a0 */
    goto L_100d105a4;  /* 0x100d105a0 */
    *(uint64_t *)(frame + 0x1dc) = x0;  /* 0x100d105a4 */
    /* 0x100d105a8: fmadd s10, s12, s9, s11 */
    *(uint64_t *)(frame + 0xc0) = ((a0 == a1 ? 0x10191c0c2 : a0) < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d105b4 */
    if (((a0 == a1 ? 0x10191c0c2 : a0) < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ) goto L_100d106b4;  /* 0x100d105c4 */
    goto L_100d10504;  /* 0x100d105c4 */
L_100d105d8:;
    uint64_t t_5ec = (uint64_t)_memchr((a0 == a1 ? 0x10191c0c2 : a0), x0, (a0 == a1 ? 0x10191c0c2 : a0) + t_444 - (a0 == a1 ? 0x10191c0c2 : a0));  /* 0x100d105ec */
    *(uint64_t *)(frame + 0x110) = ((a2 | x0) & (a2 ^ x0) == x0 ? 1 : 0);  /* 0x100d105f8 */
    if (((a2 | x0) & (a2 ^ x0) == x0 ) goto L_100d1063c;  /* 0x100d10608 */
    goto L_100d1060c;  /* 0x100d10608 */
    /* 0x100d10620: ccmp w25, w24, #0, lo */
    *(uint64_t *)(frame + 0xf0) = ((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d10628 */
    uint64_t v8_630 = dispatch_table_101daae98[((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0)];  /* 0x100d10630 */
    goto *(v8_630);  /* unresolved indirect jump */  /* 0x100d10638 */
    /* 0x100d1063c: fmov s0, #-1.00000000 */
    uint64_t t_64c = sub_100d93044((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0, (t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec), x0, x0, a4, a5);  /* 0x100d1064c */
    /* 0x100d10650: fcmp s12, s0 */
    /* 0x100d10654: fcsel s12, s12, s0, ge */
    /* 0x100d1066c: ccmp w25, w24, #0, lo */
    *(uint64_t *)(frame + 0xf0) = ((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d10674 */
    uint64_t v8_67c = dispatch_table_101daae98[((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0)];  /* 0x100d1067c */
    goto *(v8_67c);  /* unresolved indirect jump */  /* 0x100d10684 */
    goto L_100d105d8;  /* 0x100d10688 */
L_100d1068c:;
    /* 0x100d1068c: ucvtf s0, w25 */
    *(uint64_t *)(frame + 0x1dc) = x0;  /* 0x100d10690 */
    /* 0x100d10694: fmadd s10, s0, s9, s11 */
    *(uint64_t *)(frame + 0xc0) = ((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d106a0 */
    uint64_t v8_6a8 = dispatch_table_101daaea8[((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0)];  /* 0x100d106a8 */
    goto *(v8_6a8);  /* unresolved indirect jump */  /* 0x100d106b0 */
    /* 0x100d106c8: fmov s0, w8 */
    /* 0x100d106cc: fadd s0, s8, s0 */
    *(uint64_t *)(frame + 0x1cc) = x0;  /* 0x100d106d0 */
    *(uint64_t *)(frame + 0x1d4) = x0;  /* 0x100d106d0 */
    /* 0x100d106d4: fadd s1, s9, s10 */
    *(uint64_t *)(frame + 0x1d4) = x0;  /* 0x100d106d8 */
    *(uint64_t *)(frame + 0x1dc) = x0;  /* 0x100d106d8 */
L_100d106dc:;
    uint64_t t_6e4 = sub_100da2368(fp - x0, x0, x0, x0, a4, a5);  /* 0x100d106e4 */
    *(uint64_t *)(frame + 0xa0) = t_6e4;  /* 0x100d106e8 */
    goto *(dispatch_101daaeb8[t_6e4]);  /* table 101daaeb8, 64 entries; first: 0x100d106fc, 0x100d10798, 0x100d10798, 0x100d10794, 0x100d107b4, 0x100d107bc ... */  /* 0x100d106f8 */
    uint64_t v8_700 = (a0 == a1 ? 0x10191c0c2 : a0) + t_444 + 0x36cab5d148b80000 - (t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0;  /* 0x100d10700 */
    uint64_t t_710 = (uint64_t)_memchr((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0, x0, v8_700 - 0x36cab5d148b80000);  /* 0x100d10710 */
    /* 0x100d10720: fmov s0, #-1.00000000 */
    uint64_t t_730 = sub_100d93044((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0, (t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710), x0, x0, a4, a5);  /* 0x100d10730 */
    /* 0x100d10734: fcmp s12, s0 */
    /* 0x100d10738: fcsel s0, s12, s0, ge */
    *(uint64_t *)(frame + 0x1dc) = x0;  /* 0x100d1073c */
    /* 0x100d10740: fmov s0, s8 */
    /* 0x100d10744: fmov s1, s10 */
    uint64_t t_754 = sub_100d9219c((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0, (t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710), x0, x0, a4, a5);  /* 0x100d10754 */
    /* 0x100d10764: fadd s0, s9, s0 */
    /* 0x100d10768: fadd s1, s9, s1 */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)(frame + 0x1d8);  /* 0x100d1076c */
    *(uint64_t *)(frame + 0x1d8) = *(uint32_t *)(frame + 0x1d8);  /* 0x100d10770 */
    /* 0x100d10774: fadd s10, s9, s10 */
    *(uint64_t *)(frame + 0x90) = ((t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d10780 */
    uint64_t v8_788 = dispatch_table_101daaec8[((t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0)];  /* 0x100d10788 */
    goto *(v8_788);  /* unresolved indirect jump */  /* 0x100d10790 */
    goto L_100d106dc;  /* 0x100d10794 */
L_100d10798:;
    *(uint64_t *)(frame + 0x80) = ((t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d107a0 */
    uint64_t v8_7a8 = dispatch_table_101daaed8[((t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0)];  /* 0x100d107a8 */
    goto *(v8_7a8);  /* unresolved indirect jump */  /* 0x100d107b0 */
    /* 0x100d107b4: movi d0, #0000000000000000 */
    goto L_100d10868;  /* 0x100d107b8 */
L_100d107bc:;
L_100d107c0:;
    uint64_t t_7d4 = (uint64_t)_memchr((t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0, *(uint32_t *)(frame + 0x1d8), (a0 == a1 ? 0x10191c0c2 : a0) + t_444 - (t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0);  /* 0x100d107d4 */
    *(uint64_t *)(frame + 0x60) = (a2 == (*(uint32_t *)(frame + 0x1d8)) ? 1 : 0);  /* 0x100d107e0 */
    if ((a2 == (*(uint32_t *)(frame + 0x1d8)) ) goto L_100d10818;  /* 0x100d107f0 */
    goto L_100d107f4;  /* 0x100d107f0 */
    uint64_t v21_7f4 = (t_7d4 == (*(uint32_t *)(frame + 0x1d8)) ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_7d4) + (*(uint32_t *)(frame + 0x1d8));  /* 0x100d107f4 */
    *(uint64_t *)(frame + 0x40) = (v21_7f4 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d10804 */
    if ((v21_7f4 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ) goto L_100d10860;  /* 0x100d10814 */
    goto L_100d10864;  /* 0x100d10814 */
    /* 0x100d1081c: fmov s0, #-1.00000000 */
    uint64_t t_82c = sub_100d93044(v21_7f4, (t_7d4 == (*(uint32_t *)(frame + 0x1d8)) ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_7d4), x0, x0, a4, a5);  /* 0x100d1082c */
    /* 0x100d10830: fcmp s12, s0 */
    /* 0x100d10834: fcsel s0, s12, s0, ge */
    *(uint64_t *)(frame + 0x1dc) = x0;  /* 0x100d10838 */
    uint64_t v8_848 = ((t_7d4 == (*(uint32_t *)(frame + 0x1d8)) ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_7d4) + x0 < (a0 == a1 ? 0x10191c0c2 : a0) + t_444 ? 1 : 0);  /* 0x100d10848 */
    *(uint64_t *)(frame + 0x40) = v8_848;  /* 0x100d1084c */
    goto *(dispatch_101daaef8[v8_848]);  /* table 101daaef8, 64 entries; first: 0x100d10864, 0x100d10860, 0x100d10964, 0x100d10984, 0x100d10b04, 0x100d10b2c ... */  /* 0x100d1085c */
    goto L_100d107c0;  /* 0x100d10860 */
L_100d10864:;
    /* 0x100d10864: ucvtf s0, w23 */
L_100d10868:;
    /* 0x100d10868: fmadd s10, s0, s9, s10 */
L_100d10870:;
    /* 0x100d10870: fsub s0, s10, s11 */
    *(uint64_t *)(frame + 0x1e0) = x0;  /* 0x100d10874 */
    /* 0x100d10878: fadd s1, s8, s12 */
    /* 0x100d1087c: fadd s0, s11, s0 */
    *(uint64_t *)(frame + 0x1cc) = x0;  /* 0x100d10880 */
    *(uint64_t *)(frame + 0x1d4) = x0;  /* 0x100d10880 */
    *(uint64_t *)(frame + 0x1d4) = x0;  /* 0x100d10884 */
    *(uint64_t *)(frame + 0x1dc) = x0;  /* 0x100d10884 */
    /* 0x100d1088c: movi d0, #0000000000000000 */
    uint64_t t_890 = sub_100dc9ad0(fp - x0, (t_7d4 == (*(uint32_t *)(frame + 0x1d8)) ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_7d4), x0, x0, a4, a5);  /* 0x100d10890 */
    uint64_t t_8a4 = sub_100dc9c3c(fp - x0, x0, x0, x0, a4, a5);  /* 0x100d108a4 */
L_100d108a8:;
    return t_8a4;  /* 0x100d108d0 */
    goto L_100d101e0;  /* 0x100d108d8 */
}

// ---- 0x100d108dc..0x100d10908 (11 insns) ----
uint64_t sub_100d108dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8f8;
L_100d108dc:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d108f0 */
    uint64_t t_8f8 = sub_100d10908(a0, frame + 0x18, a2, a3, a4, a5);  /* 0x100d108f8 */
    return t_8f8;  /* 0x100d10904 */
}

// ---- 0x100d10908..0x100d10990 (34 insns) ----
uint64_t sub_100d10908(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_974;
    uint64_t t_980;
L_100d10908:;
    *(uint64_t *)(frame + 0x24) = 0x101daaf08;  /* 0x100d10920 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d10938 */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d10944 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d10950 */
    *(uint64_t *)(frame + 0x0) = 0x1f;  /* 0x100d10958 */
    goto *(dispatch_101daaf08[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101daaf08, 64 entries; first: 0x100d10964, 0x100d10984, 0x100d10b04, 0x100d10b2c, 0x100d10ca8, 0x100d10c3c ... */  /* 0x100d10960 */
    uint64_t t_974 = sub_100d7e8a4(frame + 0x14, frame + 0xc, a0, a1, a4, a5);  /* 0x100d10974 */
    uint64_t t_980 = sub_100d101e0(t_974, *(uint64_t *)(frame + 0xc), 0x1, a1, a4, a5);  /* 0x100d10980 */
    return t_980;  /* 0x100d1098c */
}

// ---- 0x100d10990..0x100d109e0 (20 insns) ----
uint64_t sub_100d10990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_9b8;
    uint64_t t_9c4;
    uint64_t t_9cc;
L_100d10990:;
    *(uint64_t *)(frame + 0x0) = frame + 0x28;  /* 0x100d109b0 */
    uint64_t t_9b8 = sub_100d8a37c(0x0, a0, a2, a3, a4, a5);  /* 0x100d109b8 */
    uint64_t t_9c4 = sub_100d10908(a1, frame + 0x28, a2, a3, a4, a5);  /* 0x100d109c4 */
    uint64_t t_9cc = sub_100d8a5ac(0x1, frame + 0x28, a2, a3, a4, a5);  /* 0x100d109cc */
    return t_9cc;  /* 0x100d109dc */
}

// ---- 0x100d109e0..0x100d10a0c (11 insns) ----
uint64_t sub_100d109e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9fc;
L_100d109e0:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d109f4 */
    uint64_t t_9fc = sub_100d10a0c(a0, frame + 0x18, a2, a3, a4, a5);  /* 0x100d109fc */
    return t_9fc;  /* 0x100d10a08 */
}

// ---- 0x100d10a0c..0x100d10a68 (23 insns) ----
uint64_t sub_100d10a0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_a38;
    uint64_t t_a44;
L_100d10a0c:;
    uint64_t t_a38 = sub_100d8a37c(0x0, (*(uint64_t *)(0x1020f86a0)) + 0xd70, a2, a3, a4, a5);  /* 0x100d10a38 */
    uint64_t t_a44 = sub_100d10908(a0, a1, a2, a3, a4, a5);  /* 0x100d10a44 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d10a64;  /* 0x100d10a5c */
L_100d10a60:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d10a60 */
L_100d10a64:;
    goto L_100d8a5ac;  /* 0x100d10a64 */
}

// ---- 0x100d10a68..0x100d10a94 (11 insns) ----
uint64_t sub_100d10a68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_a84;
L_100d10a68:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d10a7c */
    uint64_t t_a84 = sub_100d10a94(a0, frame + 0x18, a2, a3, a4, a5);  /* 0x100d10a84 */
    return t_a84;  /* 0x100d10a90 */
}

// ---- 0x100d10a94..0x100d10b60 (51 insns) ----
uint64_t sub_100d10a94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_b30;
    uint64_t t_b3c;
L_100d10a94:;
    *(uint64_t *)(frame + 0x24) = 0x101daaf18;  /* 0x100d10ab8 */
    /* 0x100d10ad0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x20) = (mi ? 1 : 0);  /* 0x100d10ae4 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1ec) + 0x101d9f000;  /* 0x100d10ae8 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1ec);  /* 0x100d10af0 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1ec) + 0x101d9f000;  /* 0x100d10af4 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1ec);  /* 0x100d10af8 */
    if ((mi ) goto L_100d10b2c;  /* 0x100d10b00 */
    goto L_100d10b04;  /* 0x100d10b00 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d10b28;  /* 0x100d10b20 */
L_100d10b24:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d10b24 */
L_100d10b28:;
    goto L_100d10908;  /* 0x100d10b28 */
L_100d10b2c:;
    /* 0x100d10b2c: movi d0, #0000000000000000 */
    uint64_t t_b30 = sub_100dd5770(a0, a1, a2, a3, a4, a5);  /* 0x100d10b30 */
    uint64_t t_b3c = sub_100d10908(a0, a1, a2, a3, a4, a5);  /* 0x100d10b3c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d10b5c;  /* 0x100d10b54 */
L_100d10b58:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d10b58 */
L_100d10b5c:;
    goto L_100dd58d8;  /* 0x100d10b5c */
}

// ---- 0x100d10b60..0x100d10ec8 (218 insns) ----
uint64_t sub_100d10b60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_d1c;
    uint64_t t_d30;
    uint64_t t_d50;
    uint64_t t_dfc;
    uint64_t t_e0c;
    uint64_t t_e38;
    uint64_t t_e64;
    uint64_t t_e98;
L_100d10b60:;
    /* 0x100d10b94: fmov s9, s1 */
    /* 0x100d10b98: fmov s8, s0 */
    *(uint64_t *)(frame + 0x98) = 0x101daaf28;  /* 0x100d10ba8 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)(0x102081334)) == 0x0 ? 1 : 0);  /* 0x100d10bc0 */
    *(uint64_t *)(frame + 0x88) = 0x101d9f420;  /* 0x100d10bd4 */
    *(uint64_t *)(frame + 0x84) = 0x24;  /* 0x100d10bdc */
    *(uint64_t *)(frame + 0x78) = 0x101daaf38;  /* 0x100d10be8 */
    *(uint64_t *)(frame + 0x68) = 0x101daaf48;  /* 0x100d10bf4 */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d10bf8 */
    *(uint64_t *)(frame + 0x54) = 0x27;  /* 0x100d10c00 */
    *(uint64_t *)(frame + 0x48) = 0x101daaf58;  /* 0x100d10c0c */
    *(uint64_t *)(frame + 0x38) = 0x101daaf68;  /* 0x100d10c18 */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d10c1c */
    *(uint64_t *)(frame + 0x24) = 0x2a;  /* 0x100d10c24 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d10c28 */
    *(uint64_t *)(frame + 0x14) = 0x2b;  /* 0x100d10c30 */
    if (((*(uint32_t *)(0x102081334)) == 0x0 ) goto L_100d10c3c;  /* 0x100d10c38 */
    goto L_100d10ca8;  /* 0x100d10c38 */
    *(uint8_t *)(0x101d94335) = 0x25;  /* 0x100d10c58 */
    *(uint8_t *)(0x101d94335 + 0x1) = 0x6e;  /* 0x100d10c6c */
    *(uint8_t *)(0x101d94335 + 0x2) = 0x34;  /* 0x100d10c88 */
    *(uint8_t *)(0x101d94335 + 0x3) = 0x73;  /* 0x100d10c94 */
    *(uint8_t *)(0x101d94335 + 0x4) = 0x0;  /* 0x100d10ca4 */
    *(uint64_t *)(0x102081334) = 0x1;  /* 0x100d10cac */
    /* [x26 + 0xce] = 0x1; (untracked base) */  /* 0x100d10cf8 */
    /* ldrb w8, [x26 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x74) = x0;  /* 0x100d10d00 */
    goto *(dispatch_101daaf38[x0]);  /* table 101daaf38, 64 entries; first: 0x100d10d14, 0x100d10ea0, 0x100d10de4, 0x100d10dcc, 0x100d10e7c, 0x100d10e60 ... */  /* 0x100d10d10 */
    uint64_t t_d1c = sub_100d7e8a4(frame + 0x0, (frame + 0x0) - 0x10, a0, a1, a4, a5);  /* 0x100d10d1c */
    /* 0x100d10d28: fmov s0, #-1.00000000 */
    uint64_t t_d30 = sub_100d93044(*(uint64_t *)(frame + 0x0), *(uint64_t *)((frame + 0x0) - 0x10), 0x0, a1, a4, a5);  /* 0x100d10d30 */
    /* 0x100d10d34: fmov s10, s0 */
    /* 0x100d10d38: fmov s11, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = s0;  /* 0x100d10d3c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = s1;  /* 0x100d10d3c */
    /* 0x100d10d40: movi d1, #0000000000000000 */
    /* 0x100d10d44: movi d2, #0000000000000000 */
    /* 0x100d10d48: fmov s0, s9 */
    /* 0x100d10d4c: fmov s3, s11 */
    uint64_t t_d50 = sub_100dc8bd4(t_d30, *(uint64_t *)((frame + 0x0) - 0x10), 0x0, a1, a4, a5);  /* 0x100d10d50 */
    /* 0x100d10d54: fmov s9, s0 */
    /* ldr s1, [x26 + 0x118] (untracked base) */
    /* ldr s0, [x26 + 0x11c] (untracked base) */
    /* ldr s2, [x26 + 0x150] (untracked base) */
    /* 0x100d10d64: fadd s0, s0, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d10d68 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d10d68 */
    /* 0x100d10d6c: fadd s0, s9, s1 */
    /* ldr s2, [x26 + 0x26c] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d10d74 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d10d74 */
    /* 0x100d10d78: fcmp s9, s10 */
    /* 0x100d10d7c: fcsel s2, s9, s10, mi */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d10d80 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d10d80 */
    /* ldr s2, [x26 + 0x130] (untracked base) */
    /* 0x100d10d88: fadd s3, s1, s10 */
    /* 0x100d10d8c: fcmp s2, s3 */
    /* 0x100d10d90: fcsel s2, s2, s3, ge */
    /* [x26 + 0x130] = x0; (untracked base) */  /* 0x100d10d94 */
    /* ldr s2, [x26 + 0x138] (untracked base) */
    /* 0x100d10d9c: fcmp s2, s3 */
    /* 0x100d10da0: fcsel s2, s2, s3, ge */
    /* [x26 + 0x138] = x0; (untracked base) */  /* 0x100d10da4 */
    /* 0x100d10da8: fcmp s8, #0.0 */
    /* 0x100d10db0: fcmp s10, s9 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(0x102081334)) >= 0 ? 0 : ((*(uint32_t *)(0x102081334)) > 0x0 ? 1 : 0));  /* 0x100d10db8 */
    goto *(dispatch_101daaf48[((*(uint32_t *)(0x102081334)) >= 0 ? 0 : ((*(uint32_t *)(0x102081334)) > 0x0 ? 1 : 0))]);  /* table 101daaf48, 64 entries; first: 0x100d10de4, 0x100d10dcc, 0x100d10e7c, 0x100d10e60, 0x100d10e7c, 0x100d10e80 ... */  /* 0x100d10dc8 */
    /* 0x100d10dcc: fsub s2, s9, s10 */
    /* 0x100d10dd0: fmul s2, s2, s8 */
    /* 0x100d10dd4: fcvtzs s2, s2 */
    /* 0x100d10dd8: scvtf s2, s2 */
    /* 0x100d10ddc: fadd s1, s1, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d10de0 */
    /* ldr x0, [x26 + 0x2c8] (untracked base) */
    uint64_t t_dfc = sub_100d9350c(x0, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x0), *(uint64_t *)((frame + 0x0) - 0x10), (frame + 0x0) - 0x10 - 0x10);  /* 0x100d10dfc */
    /* ldr s8, [x26 + 0x130] (untracked base) */
    /* 0x100d10e04: fmov s0, #-1.00000000 */
    uint64_t t_e0c = sub_100dc9ad0((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x0), *(uint64_t *)((frame + 0x0) - 0x10), (frame + 0x0) - 0x10 - 0x10);  /* 0x100d10e0c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d10e14 */
    /* 0x100d10e18: fmov d0, x8 */
    /* 0x100d10e20: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d10e24 */
    uint64_t t_e38 = sub_100dc9c3c((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint64_t *)((frame + 0x0) - 0x10), (frame + 0x0) - 0x10 - 0x10);  /* 0x100d10e38 */
    /* [x26 + 0x130] = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10); (untracked base) */  /* 0x100d10e3c */
    /* 0x100d10e44: fcmp s9, s0 */
    *(uint64_t *)(frame + 0x44) = ((*(uint32_t *)(0x102081334)) < 0 ? 1 : 0);  /* 0x100d10e4c */
    if (((*(uint32_t *)(0x102081334)) < 0 ) goto L_100d10e60;  /* 0x100d10e5c */
    goto L_100d10e7c;  /* 0x100d10e5c */
    uint64_t t_e64 = sub_100d9eab4(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint64_t *)((frame + 0x0) - 0x10), (frame + 0x0) - 0x10 - 0x10);  /* 0x100d10e64 */
    *(uint64_t *)(frame + 0x34) = t_e64;  /* 0x100d10e68 */
    goto *(dispatch_101daaf68[t_e64]);  /* table 101daaf68, 64 entries; first: 0x100d10e7c, 0x100d10e80, 0x100d10f7c, 0x100d110f0, 0x100d11014, 0x100d1101c ... */  /* 0x100d10e78 */
    goto L_100d10ea0;  /* 0x100d10e7c */
L_100d10e80:;
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x10) = (*(uint64_t *)((frame + 0x0) - 0x10)) - (*(uint64_t *)(frame + 0x0));  /* 0x100d10e8c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x8) = *(uint64_t *)(frame + 0x0);  /* 0x100d10e8c */
    uint64_t t_e98 = sub_100da1a48(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10) + 0x101d94000, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint64_t *)((frame + 0x0) - 0x10), (frame + 0x0) - 0x10 - 0x10);  /* 0x100d10e98 */
L_100d10ea0:;
    return t_e98;  /* 0x100d10ec4 */
}

// ---- 0x100d10ec8..0x100d11114 (147 insns) ----
uint64_t sub_100d10ec8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_1050;
    uint64_t t_1064;
    uint64_t t_10b4;
    uint64_t t_10ec;
    uint64_t t_f88;
    uint64_t t_fa0;
    uint64_t t_fb0;
    uint64_t t_fcc;
L_100d10ec8:;
    *(uint64_t *)(frame + 0xc8) = 0x101daaf78;  /* 0x100d10efc */
    /* [x24 + 0xce] = 0x1; (untracked base) */  /* 0x100d10f14 */
    /* ldrb w9, [x24 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0xc4) = x0;  /* 0x100d10f1c */
    *(uint64_t *)(frame + 0x70) = 0x101daaf88;  /* 0x100d10f2c */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d10f38 */
    *(uint64_t *)(frame + 0x5c) = 0x2e;  /* 0x100d10f40 */
    *(uint64_t *)(frame + 0x50) = 0x101daaf98;  /* 0x100d10f4c */
    *(uint64_t *)(frame + 0x40) = 0x101daafa8;  /* 0x100d10f58 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d10f5c */
    *(uint64_t *)(frame + 0x2c) = 0x31;  /* 0x100d10f64 */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d10f68 */
    *(uint64_t *)(frame + 0x1c) = 0x32;  /* 0x100d10f70 */
    goto *(dispatch_101daaf78[x0]);  /* table 101daaf78, 64 entries; first: 0x100d10f7c, 0x100d110f0, 0x100d11014, 0x100d1101c, 0x100d110f0, 0x100d1107c ... */  /* 0x100d10f78 */
    uint64_t t_f88 = sub_100df08ac(a0, a1, a2, a3, a4, a5);  /* 0x100d10f88 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100d10f8c */
    uint64_t t_fa0 = sub_100d7e8a4(frame + 0xb0, frame + 0xa8, a1, a2, a4, a5);  /* 0x100d10fa0 */
    /* 0x100d10fa8: fmov s0, #-1.00000000 */
    uint64_t t_fb0 = sub_100d93044(t_fa0, *(uint64_t *)(frame + 0xa8), 0x0, a2, a4, a5);  /* 0x100d10fb0 */
    /* 0x100d10fb4: fmov s9, s1 */
    *(uint64_t *)(frame + 0xa0) = s0;  /* 0x100d10fb8 */
    *(uint64_t *)(frame + 0xa8) = s1;  /* 0x100d10fb8 */
    /* 0x100d10fbc: fmov s0, #-1.00000000 */
    uint64_t t_fcc = sub_100d93044(a0, 0x0, 0x1, a2, a4, a5);  /* 0x100d10fcc */
    /* 0x100d10fd4: fmov s8, s0 */
    /* ldr s0, [x22 + 0xc90] (untracked base) */
    /* 0x100d10fe0: fmov s2, #2.00000000 */
    /* 0x100d10fe4: fmadd s2, s0, s2, s9 */
    /* 0x100d10ff0: fadd v2.2s, v3.2s, v10.2s */
    *(uint64_t *)(frame + 0x90) = x0;  /* 0x100d10ff4 */
    *(uint64_t *)(frame + 0x98) = x0;  /* 0x100d10ff4 */
    /* 0x100d10ff8: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x6c) = (gt ? 1 : 0);  /* 0x100d11000 */
    if ((gt ) goto L_100d1101c;  /* 0x100d11010 */
    goto L_100d11014;  /* 0x100d11010 */
    /* 0x100d11014: movi d2, #0000000000000000 */
    goto L_100d11024;  /* 0x100d11018 */
L_100d1101c:;
    /* ldr s2, [x22 + 0xca4] (untracked base) */
    /* 0x100d11020: fadd s2, s8, s2 */
L_100d11024:;
    /* 0x100d11024: fadd s2, s4, s2 */
    /* 0x100d11028: fcmp s9, s1 */
    /* 0x100d1102c: fcsel s1, s9, s1, ge */
    /* 0x100d11030: fmov s3, #2.00000000 */
    /* 0x100d11034: fmadd s1, s0, s3, s1 */
    /* 0x100d1103c: fadd v1.2s, v2.2s, v10.2s */
    *(uint64_t *)(frame + 0x80) = x0;  /* 0x100d11040 */
    *(uint64_t *)(frame + 0x88) = x0;  /* 0x100d11040 */
    /* 0x100d11044: fsub v1.2s, v1.2s, v10.2s */
    *(uint64_t *)(frame + 0xb8) = x0;  /* 0x100d11048 */
    uint64_t t_1050 = sub_100dc9ad0(fp - x0, 0x0, 0x1, a2, a4, a5);  /* 0x100d11050 */
    uint64_t t_1064 = sub_100dc9c3c(sp + x0, x0, x0, x0, a4, a5);  /* 0x100d11064 */
    *(uint64_t *)(frame + 0x4c) = t_1064;  /* 0x100d11068 */
    goto *(dispatch_101daaf98[t_1064]);  /* table 101daaf98, 64 entries; first: 0x100d110f0, 0x100d1107c, 0x100d110f0, 0x100d110cc, 0x100d111d8, 0x100d11304 ... */  /* 0x100d11078 */
    /* 0x100d11084: fcmp s8, #0.0 */
    /* 0x100d11090: fadd v0.2s, v0.2s, v10.2s */
    *(uint64_t *)(frame + 0xb8) = *(uint32_t *)(x22 + x0);  /* 0x100d11094 */
    *(uint64_t *)(frame + 0x78) = 0;  /* 0x100d1109c */
    uint64_t t_10b4 = sub_100d93270(fp - (*(uint32_t *)(x22 + x0)), (sp + x0) + (*(uint32_t *)(x22 + x0)), x0, s1, fp - (*(uint32_t *)(x22 + x0)), sp + (*(uint32_t *)(x22 + x0)));  /* 0x100d110b4 */
    *(uint64_t *)(frame + 0x3c) = (gt ? 1 : 0);  /* 0x100d110b8 */
    if ((gt ) goto L_100d110cc;  /* 0x100d110c8 */
    goto L_100d110f0;  /* 0x100d110c8 */
    /* ldr s0, [x22 + 0xca4] (untracked base) */
    /* 0x100d110d4: fadd s0, s1, s0 */
    /* ldr s1, [x22 + 0xc90] (untracked base) */
    /* 0x100d110dc: fadd s1, s2, s1 */
    uint64_t t_10ec = sub_100d9219c(a0, x0, x0, s1, fp - (*(uint32_t *)(x22 + x0)), sp + (*(uint32_t *)(x22 + x0)));  /* 0x100d110ec */
    return t_10ec;  /* 0x100d11110 */
}

// ---- 0x100d11114..0x100d11140 (11 insns) ----
uint64_t sub_100d11114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_1130;
L_100d11114:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d11128 */
    uint64_t t_1130 = sub_100d11140(a0, frame + 0x18, a2, a3, a4, a5);  /* 0x100d11130 */
    return t_1130;  /* 0x100d1113c */
}

// ---- 0x100d11140..0x100d1131c (119 insns) ----
uint64_t sub_100d11140(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_11e8;
    uint64_t t_11f8;
    uint64_t t_1258;
    uint64_t t_128c;
    uint64_t t_12ac;
    uint64_t t_12d8;
    uint64_t t_1300;
L_100d11140:;
    *(uint64_t *)(frame + 0x98) = 0x101daafb8;  /* 0x100d11164 */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d1117c */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x94) = x0;  /* 0x100d11188 */
    *(uint64_t *)(frame + 0x60) = 0x101daafc8;  /* 0x100d11194 */
    *(uint64_t *)(frame + 0x50) = 0x101d9f420;  /* 0x100d111a0 */
    *(uint64_t *)(frame + 0x4c) = 0x35;  /* 0x100d111a8 */
    *(uint64_t *)(frame + 0x40) = 0x101daafd8;  /* 0x100d111b4 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d111b8 */
    *(uint64_t *)(frame + 0x2c) = 0x37;  /* 0x100d111c0 */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d111c4 */
    *(uint64_t *)(frame + 0x1c) = 0x38;  /* 0x100d111cc */
    goto *(dispatch_101daafb8[x0]);  /* table 101daafb8, 64 entries; first: 0x100d111d8, 0x100d11304, 0x100d1121c, 0x100d11224, 0x100d11304, 0x100d112a4 ... */  /* 0x100d111d4 */
    uint64_t t_11e8 = sub_100d7e8a4(frame + 0x88, frame + 0x80, a0, a1, a4, a5);  /* 0x100d111e8 */
    /* 0x100d111f0: fmov s0, #-1.00000000 */
    uint64_t t_11f8 = sub_100d93044(t_11e8, *(uint64_t *)(frame + 0x80), 0x0, a1, a4, a5);  /* 0x100d111f8 */
    /* ldr s2, [x19 + 0x1150] (untracked base) */
    /* 0x100d11200: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x5c) = (gt ? 1 : 0);  /* 0x100d11208 */
    if ((gt ) goto L_100d11224;  /* 0x100d11218 */
    goto L_100d1121c;  /* 0x100d11218 */
    /* 0x100d1121c: movi d0, #0000000000000000 */
    goto L_100d11230;  /* 0x100d11220 */
L_100d11224:;
    /* ldr s3, [x19 + 0xc8c] (untracked base) */
    /* 0x100d11228: fmov s4, #2.00000000 */
    /* 0x100d1122c: fmadd s0, s3, s4, s0 */
L_100d11230:;
    /* 0x100d11230: fadd s0, s2, s0 */
    *(uint64_t *)(frame + 0x78) = x0;  /* 0x100d11234 */
    *(uint64_t *)(frame + 0x80) = x0;  /* 0x100d11234 */
    /* ldr w21, [x20 + 0x118] (untracked base) */
    /* ldr s0, [x20 + 0x11c] (untracked base) */
    /* ldr s1, [x20 + 0x150] (untracked base) */
    /* 0x100d11244: fadd s0, s0, s1 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d11248 */
    /* 0x100d1124c: movi d8, #0000000000000000 */
    /* 0x100d11254: movi d0, #0000000000000000 */
    uint64_t t_1258 = sub_100dc9ad0(fp - x0, *(uint64_t *)(frame + 0x80), 0x0, a1, a4, a5);  /* 0x100d11258 */
    *(uint64_t *)(frame + 0x68) = x0;  /* 0x100d1125c */
    *(uint64_t *)(frame + 0x6c) = x0;  /* 0x100d11264 */
    /* 0x100d1126c: fmov s1, w21 */
    /* 0x100d11274: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x70) = x0;  /* 0x100d11278 */
    uint64_t t_128c = sub_100dc9c3c(sp + x0, x0, x0, x0, a4, a5);  /* 0x100d1128c */
    *(uint64_t *)(frame + 0x3c) = t_128c;  /* 0x100d11290 */
    goto *(dispatch_101daafd8[t_128c]);  /* table 101daafd8, 64 entries; first: 0x100d11304, 0x100d112a4, 0x100d11880, 0x100d118b0, 0x100d118b0, 0x100d118a8 ... */  /* 0x100d112a0 */
    /* 0x100d112a4: fmov s0, #1.00000000 */
    uint64_t t_12ac = sub_100d89ffc(x0, x0, x0, x0, a4, a5);  /* 0x100d112ac */
    /* ldr x0, [x20 + 0x2c8] (untracked base) */
    /* ldr s0, [x19 + 0xc8c] (untracked base) */
    /* ldr s1, [x19 + 0x1150] (untracked base) */
    /* 0x100d112c0: fmov s2, #0.50000000 */
    /* 0x100d112c4: fmadd s0, s1, s2, s0 */
    /* 0x100d112c8: fmul s1, s1, s2 */
    /* 0x100d112d0: fadd s0, s2, s0 */
    /* 0x100d112d4: fadd s1, s1, s3 */
    uint64_t t_12d8 = sub_100ce3c1c(x0, t_12ac, x0, x0, a4, a5);  /* 0x100d112d8 */
    /* ldr s0, [x19 + 0x1150] (untracked base) */
    /* ldr s1, [x19 + 0xc8c] (untracked base) */
    /* 0x100d112e4: fmov s2, #2.00000000 */
    /* 0x100d112e8: fmadd s0, s1, s2, s0 */
    /* 0x100d112f0: fadd s0, s1, s0 */
    /* 0x100d112f4: fadd s1, s2, s8 */
    uint64_t t_1300 = sub_100d9219c(t_12d8, x0, x0, x0, a4, a5);  /* 0x100d11300 */
    return t_1300;  /* 0x100d11318 */
}

// ---- 0x100d1131c..0x100d127cc (1324 insns) ----
uint64_t sub_100d1131c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x810];
    uint64_t t_18c4;
    uint64_t t_1934;
    uint64_t t_195c;
    uint64_t t_19b0;
    uint64_t t_1a94;
    uint64_t t_1ab0;
    uint64_t t_1c48;
    uint64_t t_1c80;
    uint64_t t_1d00;
    uint64_t t_1d18;
    uint64_t t_1db4;
    uint64_t t_1de8;
    uint64_t t_1e00;
    uint64_t t_1ea8;
    uint64_t t_1f44;
    uint64_t t_1f50;
    uint64_t t_2058;
    uint64_t t_2178;
    uint64_t t_2188;
    uint64_t t_21b8;
    uint64_t t_2204;
    uint64_t t_2268;
    uint64_t t_2314;
    uint64_t t_23d0;
    uint64_t t_2510;
    uint64_t t_2644;
    uint64_t t_2668;
    uint64_t t_27c0;
    uint64_t t_27c4;
    uint64_t t_27c8;
    uint64_t v0_2104;
    uint64_t v10_189c;
    uint64_t v10_2538;
    uint64_t v10_2674;
    uint64_t v10_26a4;
    uint64_t v11_1740;
    uint64_t v12_166c;
    uint64_t v14_164c;
    uint64_t v17_1f34;
    uint64_t v17_1f78;
    uint64_t v1_21b0;
    uint64_t v8_138c;
    uint64_t v8_18e0;
    uint64_t v8_1908;
    uint64_t v8_19fc;
    uint64_t v8_1a68;
    uint64_t v8_1bd4;
    uint64_t v8_1bd8;
    uint64_t v8_1c30;
    uint64_t v8_1c50;
    uint64_t v8_1c54;
    uint64_t v8_1c98;
    uint64_t v8_1cd0;
    uint64_t v8_1cd4;
    uint64_t v8_1d20;
    uint64_t v8_1d24;
    uint64_t v8_1d74;
    uint64_t v8_1e60;
    uint64_t v8_1ec4;
    uint64_t v8_1f08;
    uint64_t v8_1f14;
    uint64_t v8_1f20;
    uint64_t v8_1f68;
    uint64_t v8_1f88;
    uint64_t v8_1f94;
    uint64_t v8_2030;
    uint64_t v8_20ec;
    uint64_t v8_21fc;
    uint64_t v8_2220;
    uint64_t v8_2244;
    uint64_t v8_2284;
    uint64_t v8_2298;
    uint64_t v8_22c0;
    uint64_t v8_2320;
    uint64_t v8_236c;
    uint64_t v8_24ac;
    uint64_t v8_24fc;
    uint64_t v8_253c;
    uint64_t v8_2590;
    uint64_t v8_25b4;
    uint64_t v8_25e4;
    uint64_t v8_25f4;
    uint64_t v8_2610;
    uint64_t v8_262c;
    uint64_t v8_264c;
    uint64_t v8_2654;
    uint64_t v8_2770;
    uint64_t v8_2788;
    uint64_t v8_27a8;
    uint64_t v9_1a64;
    uint64_t v9_2140;
    uint64_t v9_238c;
    uint64_t v9_242c;
    uint64_t v9_2474;
    uint64_t v9_2544;
    uint64_t v9_2634;
    uint64_t v9_2670;
    uint64_t v9_26a0;
    uint64_t v9_26d0;
    uint64_t v9_26f0;
    uint64_t v9_2708;
    uint64_t v9_2738;
L_100d1131c:;
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x100d11344 */
    *(uint64_t *)(frame + 0x38) = a2;  /* 0x100d11344 */
    *(uint64_t *)(frame + 0x608) = 0x101daafe8;  /* 0x100d1135c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d11374 */
    uint64_t v8_138c = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40)) == a1 ? 0x1e44 : 0x1e00));  /* 0x100d1138c */
    *(uint64_t *)(frame + 0x5f8) = 0x101daaff8;  /* 0x100d11398 */
    *(uint64_t *)(frame + 0x5e4) = 0x3b;  /* 0x100d113a0 */
    *(uint64_t *)(frame + 0x5d8) = 0x101dab008;  /* 0x100d113b4 */
    *(uint64_t *)(frame + 0x5c8) = 0x101dab018;  /* 0x100d113b8 */
    *(uint64_t *)(frame + 0x5b8) = 0x101dab028;  /* 0x100d113cc */
    *(uint64_t *)(frame + 0x5a8) = 0x101dab038;  /* 0x100d113d0 */
    *(uint64_t *)(frame + 0x594) = 0x40;  /* 0x100d113d8 */
    *(uint64_t *)(frame + 0x588) = 0x101dab048;  /* 0x100d113e4 */
    *(uint64_t *)(frame + 0x574) = 0x42;  /* 0x100d113ec */
    *(uint64_t *)(frame + 0x568) = 0x101dab058;  /* 0x100d113f8 */
    *(uint64_t *)(frame + 0x558) = 0x101dab068;  /* 0x100d11404 */
    *(uint64_t *)(frame + 0x548) = 0x101dab078;  /* 0x100d11410 */
    *(uint64_t *)(frame + 0x538) = 0x101dab088;  /* 0x100d1141c */
    *(uint64_t *)(frame + 0x524) = 0x48;  /* 0x100d11428 */
    *(uint64_t *)(frame + 0x518) = 0x101dab098;  /* 0x100d11434 */
    *(uint64_t *)(frame + 0x508) = 0x101dab0a8;  /* 0x100d11440 */
    *(uint64_t *)(frame + 0x4f8) = 0x101dab0b8;  /* 0x100d1144c */
    *(uint64_t *)(frame + 0x4e8) = 0x101dab0c8;  /* 0x100d11458 */
    *(uint64_t *)(frame + 0x4d8) = 0x101dab0d8;  /* 0x100d11464 */
    *(uint64_t *)(frame + 0x4c8) = 0x101dab0e8;  /* 0x100d11470 */
    *(uint64_t *)(frame + 0x4b8) = 0x101dab0f8;  /* 0x100d1147c */
    *(uint64_t *)(frame + 0x4a8) = 0x101dab108;  /* 0x100d11488 */
    *(uint64_t *)(frame + 0x494) = 0x52;  /* 0x100d11494 */
    *(uint64_t *)(frame + 0x488) = 0x101dab118;  /* 0x100d114a0 */
    *(uint64_t *)(frame + 0x478) = 0x101dab128;  /* 0x100d114ac */
    *(uint64_t *)(frame + 0x464) = 0x56;  /* 0x100d114b8 */
    *(uint64_t *)(frame + 0x458) = 0x101dab138;  /* 0x100d114c4 */
    *(uint64_t *)(frame + 0x444) = 0x57;  /* 0x100d114d0 */
    *(uint64_t *)(frame + 0x438) = 0x101dab148;  /* 0x100d114dc */
    *(uint64_t *)(frame + 0x428) = 0x101dab158;  /* 0x100d114e8 */
    *(uint64_t *)(frame + 0x418) = 0x101dab168;  /* 0x100d114f4 */
    *(uint64_t *)(frame + 0x408) = 0x101dab178;  /* 0x100d11500 */
    *(uint64_t *)(frame + 0x3f4) = 0x5d;  /* 0x100d1150c */
    *(uint64_t *)(frame + 0x3e4) = 0x5d;  /* 0x100d11518 */
    *(uint64_t *)(frame + 0x3d8) = 0x101dab188;  /* 0x100d11524 */
    *(uint64_t *)(frame + 0x3c4) = 0x60;  /* 0x100d11530 */
    *(uint64_t *)(frame + 0x3b8) = 0x101dab198;  /* 0x100d1153c */
    *(uint64_t *)(frame + 0x3a4) = 0x61;  /* 0x100d11548 */
    *(uint64_t *)(frame + 0x398) = 0x101dab1a8;  /* 0x100d11554 */
    *(uint64_t *)(frame + 0x388) = 0x101dab1b8;  /* 0x100d11560 */
    *(uint64_t *)(frame + 0x374) = 0x64;  /* 0x100d1156c */
    *(uint64_t *)(frame + 0x368) = 0x101dab1c8;  /* 0x100d11578 */
    *(uint64_t *)(frame + 0x354) = 0x66;  /* 0x100d11584 */
    *(uint64_t *)(frame + 0x344) = 0x67;  /* 0x100d11590 */
    *(uint64_t *)(frame + 0x338) = 0x101dab1d8;  /* 0x100d1159c */
    *(uint64_t *)(frame + 0x328) = 0x101dab1e8;  /* 0x100d115a8 */
    *(uint64_t *)(frame + 0x318) = 0x101dab1f8;  /* 0x100d115b4 */
    *(uint64_t *)(frame + 0x308) = 0x101dab208;  /* 0x100d115c0 */
    *(uint64_t *)(frame + 0x2f8) = 0x101dab218;  /* 0x100d115cc */
    *(uint64_t *)(frame + 0x2e4) = 0x6d;  /* 0x100d115d8 */
    *(uint64_t *)(frame + 0x2d8) = 0x101dab228;  /* 0x100d115e4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101dab238;  /* 0x100d115f0 */
    *(uint64_t *)(frame + 0x2b4) = 0x70;  /* 0x100d115fc */
    *(uint64_t *)(frame + 0x2a8) = 0x101dab248;  /* 0x100d11608 */
    *(uint64_t *)(frame + 0x298) = 0x101dab258;  /* 0x100d11614 */
    *(uint64_t *)(frame + 0x284) = 0x73;  /* 0x100d11620 */
    *(uint64_t *)(frame + 0x278) = 0x101dab268;  /* 0x100d1162c */
    *(uint64_t *)(frame + 0x268) = 0x101dab278;  /* 0x100d11638 */
    *(uint64_t *)(frame + 0x258) = 0x101dab288;  /* 0x100d11644 */
    uint64_t v14_164c = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x7 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0xfffffff8 ? 0x20 : 0x10);  /* 0x100d1164c */
    *(uint64_t *)(frame + 0x244) = 0x77;  /* 0x100d1165c */
    *(uint64_t *)(frame + 0x238) = 0x101dab298;  /* 0x100d11668 */
    uint64_t v12_166c = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x3f0 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0xfffffc0f ? v14_164c : 0);  /* 0x100d1166c */
    *(uint64_t *)(frame + 0x224) = 0x79;  /* 0x100d11674 */
    *(uint64_t *)(frame + 0x218) = 0x101dab2a8;  /* 0x100d11680 */
    /* 0x100d11690: ccmp x23, #0, #4, ne */
    *(uint64_t *)(frame + 0x604) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0xfffff7ff == 0x1 ? 1 : 0);  /* 0x100d11698 */
    *(uint64_t *)(frame + 0x204) = 0x7b;  /* 0x100d116a4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101dab2b8;  /* 0x100d116b0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101dab2c8;  /* 0x100d116bc */
    *(uint64_t *)(frame + 0x1d8) = 0x101dab2d8;  /* 0x100d116c8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101dab2e8;  /* 0x100d116d4 */
    *(uint64_t *)(frame + 0x1b4) = 0x80;  /* 0x100d116dc */
    *(uint64_t *)(frame + 0x1a8) = 0x101dab2f8;  /* 0x100d116e8 */
    *(uint64_t *)(frame + 0x198) = 0x101dab308;  /* 0x100d116f4 */
    *(uint64_t *)(frame + 0x188) = 0x101dab318;  /* 0x100d11700 */
    *(uint64_t *)(frame + 0x178) = 0x101dab328;  /* 0x100d1170c */
    *(uint64_t *)(frame + 0x168) = 0x101dab338;  /* 0x100d11718 */
    *(uint64_t *)(frame + 0x158) = 0x101dab348;  /* 0x100d11724 */
    *(uint64_t *)(frame + 0x144) = 0x87;  /* 0x100d11730 */
    *(uint64_t *)(frame + 0x138) = 0x101dab358;  /* 0x100d1173c */
    uint64_t v11_1740 = v12_166c & ~ ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x7 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0xfffffff8 ? 1 : 0);  /* 0x100d11740 */
    *(uint64_t *)(frame + 0x124) = 0x89;  /* 0x100d11748 */
    *(uint64_t *)(frame + 0x118) = 0x101dab368;  /* 0x100d11754 */
    *(uint64_t *)(frame + 0x104) = 0x8c;  /* 0x100d1175c */
    *(uint64_t *)(frame + 0xf4) = 0x8d;  /* 0x100d11764 */
    *(uint64_t *)(frame + 0xe8) = 0x101dab378;  /* 0x100d11770 */
    *(uint64_t *)(frame + 0xd8) = 0x101dab388;  /* 0x100d1177c */
    *(uint64_t *)(frame + 0xc8) = 0x101dab398;  /* 0x100d11788 */
    *(uint64_t *)(frame + 0xb8) = 0x101dab3a8;  /* 0x100d11794 */
    *(uint64_t *)(frame + 0xa8) = 0x101dab3b8;  /* 0x100d117a4 */
    *(uint64_t *)(frame + 0x98) = 0x101dab3c8;  /* 0x100d117b0 */
    *(uint64_t *)(frame + 0x84) = 0x94;  /* 0x100d117c0 */
    *(uint64_t *)(frame + 0x78) = 0x101dab3d8;  /* 0x100d117cc */
    *(uint64_t *)(frame + 0x5e8) = 0x101d9f420;  /* 0x100d117d8 */
    *(uint64_t *)(frame + 0x598) = 0x101d9f420;  /* 0x100d117e0 */
    *(uint64_t *)(frame + 0x64) = 0x96;  /* 0x100d117ec */
    *(uint64_t *)(frame + 0x58) = 0x101dab3e8;  /* 0x100d117f8 */
    *(uint64_t *)(frame + 0x578) = 0x101d9f420;  /* 0x100d11804 */
    *(uint64_t *)(frame + 0x528) = 0x101d9f420;  /* 0x100d1180c */
    *(uint64_t *)(frame + 0x498) = 0x101d9f420;  /* 0x100d11810 */
    *(uint64_t *)(frame + 0x468) = 0x101d9f420;  /* 0x100d11814 */
    *(uint64_t *)(frame + 0x448) = 0x101d9f420;  /* 0x100d11818 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d9f420;  /* 0x100d1181c */
    *(uint64_t *)(frame + 0x3e8) = 0x101d9f420;  /* 0x100d11820 */
    *(uint64_t *)(frame + 0x3c8) = 0x101d9f420;  /* 0x100d11824 */
    *(uint64_t *)(frame + 0x3a8) = 0x101d9f420;  /* 0x100d11828 */
    *(uint64_t *)(frame + 0x378) = 0x101d9f420;  /* 0x100d1182c */
    *(uint64_t *)(frame + 0x358) = 0x101d9f420;  /* 0x100d11830 */
    *(uint64_t *)(frame + 0x348) = 0x101d9f420;  /* 0x100d11834 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d9f420;  /* 0x100d11838 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d9f420;  /* 0x100d1183c */
    *(uint64_t *)(frame + 0x288) = 0x101d9f420;  /* 0x100d11840 */
    *(uint64_t *)(frame + 0x248) = 0x101d9f420;  /* 0x100d11844 */
    *(uint64_t *)(frame + 0x228) = 0x101d9f420;  /* 0x100d11848 */
    *(uint64_t *)(frame + 0x208) = 0x101d9f420;  /* 0x100d1184c */
    *(uint64_t *)(frame + 0x1b8) = 0x101d9f420;  /* 0x100d11850 */
    *(uint64_t *)(frame + 0x148) = 0x101d9f420;  /* 0x100d11854 */
    *(uint64_t *)(frame + 0x128) = 0x101d9f420;  /* 0x100d11858 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d1185c */
    *(uint64_t *)(frame + 0xf8) = 0x101d9f420;  /* 0x100d11860 */
    *(uint64_t *)(frame + 0x88) = 0x101d9f420;  /* 0x100d11864 */
    *(uint64_t *)(frame + 0x68) = 0x101d9f420;  /* 0x100d11868 */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d1186c */
    *(uint64_t *)(frame + 0x44) = 0x98;  /* 0x100d11874 */
    if (((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0xfffff7ff == 0x1 ) goto L_100d118b0;  /* 0x100d1187c */
    goto L_100d11880;  /* 0x100d1187c */
    /* ldr x10, [x23 + 0x3c0] (untracked base) */
    *(uint64_t *)(frame + 0x5f4) = (x0 == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100d11894 */
    uint64_t v10_189c = dispatch_table_101daaff8[(x0 == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x3c0)) ? 1 : 0)];  /* 0x100d1189c */
    goto *(v10_189c);  /* unresolved indirect jump */  /* 0x100d118a4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460);  /* 0x100d118a8 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460);  /* 0x100d118b0 */
    uint64_t t_18c4 = sub_100da108c(a0, a1, v8_138c | (a4 << 0x2) ^ 0xffffbfff & a4, a3, a4, a5);  /* 0x100d118c4 */
    uint64_t v8_18e0 = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) + (v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x200 != 0x1 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xd68));  /* 0x100d118e0 */
    *(uint64_t *)(frame + 0x5d4) = v8_18e0;  /* 0x100d118e4 */
    goto *(dispatch_101dab008[v8_18e0]);  /* table 101dab008, 64 entries; first: 0x100d119f4, 0x100d118f8, 0x100d119f4, 0x100d11928, 0x100d119f4, 0x100d11958 ... */  /* 0x100d118f4 */
    uint64_t v8_1908 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xd6c)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xd6c)) | 0x4;  /* 0x100d11908 */
    *(uint64_t *)(frame + 0x5c4) = (v8_1908 == 0x1 ? 1 : 0);  /* 0x100d11914 */
    if ((v8_1908 == 0x1 ) goto L_100d11928;  /* 0x100d11924 */
    goto L_100d119f4;  /* 0x100d11924 */
    uint64_t t_1934 = sub_100d9eab4(0x80, a1, v8_138c | (a4 << 0x2) ^ 0xffffbfff & a4, a3, a4, a5);  /* 0x100d11934 */
    *(uint64_t *)(frame + 0x5b4) = t_1934;  /* 0x100d1193c */
    goto *(dispatch_101dab028[t_1934]);  /* table 101dab028, 64 entries; first: 0x100d119f4, 0x100d11958, 0x100d119a4, 0x100d119f4, 0x100d11a08, 0x100d119d0 ... */  /* 0x100d11954 */
    uint64_t t_195c = sub_100d9e5ac(a1, a1, v8_138c | (a4 << 0x2) ^ 0xffffbfff & a4, a3, a4, a5);  /* 0x100d1195c */
    /* 0x100d11970: fsub s1, s0, s1 */
    /* 0x100d1197c: fcmp s0, s2 */
    /* 0x100d11984: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x5a4) = (v8_1908 < 0x1 ? 1 : 0) csinc 0;  /* 0x100d1198c */
    goto *(dispatch_101dab038[(v8_1908 < 0x1 ? 1 : 0) csinc 0]);  /* table 101dab038, 64 entries; first: 0x100d119a4, 0x100d119f4, 0x100d11a08, 0x100d119d0, 0x100d12088, 0x100d11a28 ... */  /* 0x100d119a0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xdf4) = a1;  /* 0x100d119a4 */
    uint64_t t_19b0 = sub_100da30f4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x3f333333, v8_138c | (a4 << 0x2) ^ 0xffffbfff & a4, a3, a4, a5);  /* 0x100d119b0 */
    *(uint64_t *)(frame + 0x584) = 0x1;  /* 0x100d119b8 */
    goto L_100d119d0;  /* dispatch[1] */  /* 0x100d119cc */
    *(uint64_t *)(frame + 0x564) = 0x3f333333;  /* 0x100d119e0 */
    goto *(dispatch_101dab058[0x3f333333]);  /* table 101dab058, 64 entries; first: 0x100d12088, 0x100d11a28, 0x100d11a5c, 0x100d127c4, 0x100d11b24, 0x100d11b78 ... */  /* 0x100d119f0 */
    *(uint64_t *)(frame + 0x584) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0);  /* 0x100d119f4 */
    uint64_t v8_19fc = dispatch_table_101dab048[((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0)];  /* 0x100d119fc */
    goto *(v8_19fc);  /* unresolved indirect jump */  /* 0x100d11a04 */
    *(uint64_t *)(frame + 0x564) = 0x3f333333;  /* 0x100d11a14 */
    goto *(dispatch_101dab058[0x3f333333]);  /* table 101dab058, 64 entries; first: 0x100d12088, 0x100d11a28, 0x100d11a5c, 0x100d127c4, 0x100d11b24, 0x100d11b78 ... */  /* 0x100d11a24 */
    *(uint64_t *)(frame + 0x28) = 0x3f333333;  /* 0x100d11a28 */
    *(uint64_t *)(frame + 0x1c) = 0x3f333333;  /* 0x100d11a2c */
    *(uint64_t *)(frame + 0x554) = (a1 == 0x3f333333 ? 1 : 0);  /* 0x100d11a40 */
    if ((a1 == 0x3f333333 ) goto L_100d127c4;  /* 0x100d11a58 */
    goto L_100d11a5c;  /* 0x100d11a58 */
    uint64_t v9_1a64 = (0x3f333333 << 0x3f333333) ^ (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740;  /* 0x100d11a64 */
    uint64_t v8_1a68 = (0x3f333333 << 0x3f333333) | (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740;  /* 0x100d11a68 */
    /* 0x100d11a6c: bics wzr, w8, w9 */
    *(uint64_t *)(frame + 0x534) = (a1 == 0x3f333333 ? 1 : 0);  /* 0x100d11a74 */
    if ((a1 == 0x3f333333 ) goto L_100d11ae4;  /* 0x100d11a84 */
    goto L_100d11a88;  /* 0x100d11a84 */
    uint64_t t_1a94 = sub_100decfe4(0x3f333333, 0x3f333333, ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d11a94 */
    uint64_t t_1ab0 = sub_100ded298(0x3f333333, ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d11ab0 */
    *(uint64_t *)(frame + 0x514) = 0x0;  /* 0x100d11ad0 */
    goto L_100d11a5c;  /* dispatch[0] */  /* 0x100d11ae0 */
    *(uint64_t *)(frame + 0x514) = 0x0;  /* 0x100d11af0 */
    goto L_100d11a5c;  /* dispatch[0] */  /* 0x100d11b00 */
    *(uint64_t *)(frame + 0x544) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ? 1 : 0);  /* 0x100d11b0c */
    if (((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ) goto L_100d11b78;  /* 0x100d11b20 */
    goto L_100d11b24;  /* 0x100d11b20 */
    *(uint64_t *)(frame + 0x504) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x3f333333);  /* 0x100d11b2c */
    goto *(dispatch_101dab0a8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x3f333333)]);  /* table 101dab0a8, 64 entries; first: 0x100d11b40, 0x100d11fac, 0x100d11b5c, 0x100d11fac, 0x100d11b78, 0x100d11fac ... */  /* 0x100d11b3c */
    *(uint64_t *)(frame + 0x4f4) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x3f333333);  /* 0x100d11b48 */
    goto *(dispatch_101dab0b8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x3f333333)]);  /* table 101dab0b8, 64 entries; first: 0x100d11b5c, 0x100d11fac, 0x100d11b78, 0x100d11fac, 0x100d11b94, 0x100d11e4c ... */  /* 0x100d11b58 */
    *(uint64_t *)(frame + 0x4e4) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x3f333333);  /* 0x100d11b64 */
    goto *(dispatch_101dab0c8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x3f333333)]);  /* table 101dab0c8, 64 entries; first: 0x100d11b78, 0x100d11fac, 0x100d11b94, 0x100d11e4c, 0x100d11bb4, 0x100d11e4c ... */  /* 0x100d11b74 */
    *(uint64_t *)(frame + 0x4d4) = ((t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333) == 0x3f333333 ? 1 : 0);  /* 0x100d11b80 */
    if (((t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333) == 0x3f333333 ) goto L_100d11e4c;  /* 0x100d11b90 */
    goto L_100d11b94;  /* 0x100d11b90 */
    *(uint64_t *)(frame + 0x4c4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x6c)) == a1 ? 1 : 0);  /* 0x100d11ba0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x6c)) == a1 ) goto L_100d11e4c;  /* 0x100d11bb0 */
    goto L_100d11bb4;  /* 0x100d11bb0 */
    *(uint64_t *)(frame + 0x4b4) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ? 1 : 0);  /* 0x100d11bbc */
    if (((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ) goto L_100d11bf8;  /* 0x100d11bcc */
    goto L_100d11bd0;  /* 0x100d11bcc */
    uint64_t v8_1bd4 = (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740 | 0x3f333333;  /* 0x100d11bd4 */
    uint64_t v8_1bd8 = (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740 + v8_1bd4;  /* 0x100d11bd8 */
    *(uint64_t *)(frame + 0x484) = (v8_1bd8 == 0x3f333333 ? 1 : 0);  /* 0x100d11be4 */
    if ((v8_1bd8 == 0x3f333333 ) goto L_100d11ccc;  /* 0x100d11bf4 */
    goto L_100d11c74;  /* 0x100d11bf4 */
    *(uint64_t *)(frame + 0x4a4) = ((t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333) > 0x3f333333 ? 1 : 0);  /* 0x100d11c00 */
    if (((t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333) > 0x3f333333 ) goto L_100d127c8;  /* 0x100d11c10 */
    goto L_100d11c14;  /* 0x100d11c10 */
    uint64_t v8_1c30 = (0x9883333 & ~ (t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333)) | (t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333) & ~ 0x9883333 ^ 0x9003333;  /* 0x100d11c30 */
    uint64_t t_1c48 = sub_100dedc38(v8_1c30 | (t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333) & 0x3f333333, a1, 0x3f333333, a3, a4, a5);  /* 0x100d11c48 */
    uint64_t v8_1c50 = (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740 | 0x3f333333;  /* 0x100d11c50 */
    uint64_t v8_1c54 = (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740 + v8_1c50;  /* 0x100d11c54 */
    *(uint64_t *)(frame + 0x484) = (v8_1c54 == 0x3f333333 ? 1 : 0);  /* 0x100d11c60 */
    if ((v8_1c54 == 0x3f333333 ) goto L_100d11ccc;  /* 0x100d11c70 */
    goto L_100d11c74;  /* 0x100d11c70 */
    uint64_t t_1c80 = sub_100d9d7c8(a1, 0xbd999999, 0x3f333333, a3, a4, a5);  /* 0x100d11c80 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84) = (t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333);  /* 0x100d11c84 */
    uint64_t v8_1c98 = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) + (v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333 == 0x3f333333 ? 1 : 0);  /* 0x100d11c98 */
    *(uint64_t *)(frame + 0x474) = v8_1c98;  /* 0x100d11c9c */
    goto *(dispatch_101dab128[v8_1c98]);  /* table 101dab128, 64 entries; first: 0x100d11cb0, 0x100d11cf8, 0x100d11ccc, 0x100d11d0c, 0x100d11d8c, 0x100d11d48 ... */  /* 0x100d11cac */
    *(uint64_t *)(frame + 0x454) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ? 1 : 0);  /* 0x100d11cb8 */
    if (((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ) goto L_100d11d0c;  /* 0x100d11cc8 */
    goto L_100d11ccc;  /* 0x100d11cc8 */
    uint64_t v8_1cd0 = (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740 | 0x3f333333;  /* 0x100d11cd0 */
    uint64_t v8_1cd4 = (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740 + v8_1cd0;  /* 0x100d11cd4 */
    *(uint64_t *)(frame + 0x434) = (v8_1cd4 == 0x3f333333 ? 1 : 0);  /* 0x100d11ce0 */
    if ((v8_1cd4 == 0x3f333333 ) goto L_100d11d48;  /* 0x100d11cf4 */
    goto L_100d11d8c;  /* 0x100d11cf4 */
    uint64_t t_1d00 = sub_100df6a5c(a1, 0xbd999999, 0x3f333333, a3, a4, a5);  /* 0x100d11d00 */
    goto L_100d11d14;  /* 0x100d11d08 */
L_100d11d0c:;
L_100d11d14:;
    uint64_t t_1d18 = sub_100da30f4(0xbd999999, 0x3f333333, 0x3f333333, a3, a4, a5);  /* 0x100d11d18 */
    uint64_t v8_1d20 = (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740 | 0x3f333333;  /* 0x100d11d20 */
    uint64_t v8_1d24 = (v11_1740 + (v8_138c == 0x20000 ? a4 : a4 | 0x440000)) - (v8_138c == 0x20000 ? a4 : a4 | 0x440000) & ~ v11_1740 + v8_1d20;  /* 0x100d11d24 */
    *(uint64_t *)(frame + 0x434) = (v8_1d24 == 0x3f333333 ? 1 : 0);  /* 0x100d11d30 */
    if ((v8_1d24 == 0x3f333333 ) goto L_100d11d48;  /* 0x100d11d44 */
    goto L_100d11d8c;  /* 0x100d11d44 */
    *(uint64_t *)(frame + 0x424) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ? 1 : 0);  /* 0x100d11d50 */
    if (((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ) goto L_100d11e4c;  /* 0x100d11d60 */
    goto L_100d11d64;  /* 0x100d11d60 */
    uint64_t v8_1d74 = ((*(uint16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + (t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)) == 0x3f333333 ? 1 : 0);  /* 0x100d11d74 */
    *(uint64_t *)(frame + 0x414) = v8_1d74;  /* 0x100d11d78 */
    goto *(dispatch_101dab168[v8_1d74]);  /* table 101dab168, 64 entries; first: 0x100d11e4c, 0x100d11d8c, 0x100d11db4, 0x100d11df8, 0x100d11e28, 0x100d11ddc ... */  /* 0x100d11d88 */
    *(uint64_t *)(frame + 0xc) = (v8_138c + (v8_138c | 0x8)) adds 0x1;  /* 0x100d11d8c */
    *(uint64_t *)(frame + 0x404) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333 == 0x3f333333 ? 1 : 0);  /* 0x100d11da0 */
    if (((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333 == 0x3f333333 ) goto L_100d11df8;  /* 0x100d11db0 */
    goto L_100d11db4;  /* 0x100d11db0 */
    uint64_t t_1db4 = sub_100d9e5a0(t_1d18, 0x3f333333, 0x3f333333, a3, a4, a5);  /* 0x100d11db4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84) = (t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333);  /* 0x100d11db8 */
    *(uint64_t *)(frame + 0x3d4) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333 == 0x3f333333 ? 1 : 0);  /* 0x100d11dc8 */
    if (((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333 == 0x3f333333 ) goto L_100d11ddc;  /* 0x100d11dd8 */
    goto L_100d11e28;  /* 0x100d11dd8 */
    uint64_t t_1de8 = sub_100df6a5c(a1, (t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333), 0x3f333333, a3, a4, a5);  /* 0x100d11de8 */
    goto L_100d11ea4;  /* 0x100d11df4 */
L_100d11df8:;
    uint64_t t_1e00 = sub_100d9d7c8(a1, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x3f333333, a3, a4, a5);  /* 0x100d11e00 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84) = (t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333);  /* 0x100d11e04 */
    *(uint64_t *)(frame + 0x3d4) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333 == 0x3f333333 ? 1 : 0);  /* 0x100d11e14 */
    if (((v8_138c == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333 == 0x3f333333 ) goto L_100d11ddc;  /* 0x100d11e24 */
    goto L_100d11e28;  /* 0x100d11e24 */
    *(uint64_t *)(frame + 0x3b4) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ? 1 : 0);  /* 0x100d11e30 */
    if (((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333 ) goto L_100d11e98;  /* 0x100d11e48 */
    goto L_100d11e4c;  /* 0x100d11e48 */
    *(uint64_t *)(frame + 0x394) = ((t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) != 0x3f333333 ? 1 : 0) & (v8_138c == 0x20000 ? a4 : a4 | 0x440000);  /* 0x100d11e58 */
    uint64_t v8_1e60 = dispatch_table_101dab1a8[((t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) != 0x3f333333 ? 1 : 0) & (v8_138c == 0x20000 ? a4 : a4 | 0x440000)];  /* 0x100d11e60 */
    goto *(v8_1e60);  /* unresolved indirect jump */  /* 0x100d11e6c */
    /* 0x100d11e7c: ccmp w8, w21, #0, ne */
    *(uint64_t *)(frame + 0x334) = ((v8_138c + (v8_138c | 0x8)) adds 0x1 != 0x3f333333 ? 1 : 0);  /* 0x100d11e84 */
    if (((v8_138c + (v8_138c | 0x8)) adds 0x1 != 0x3f333333 ) goto L_100d11fac;  /* 0x100d11e94 */
    goto L_100d11f80;  /* 0x100d11e94 */
L_100d11ea4:;
    uint64_t t_1ea8 = sub_100da30f4((t_1a94 != 0x1 ? 0x3f333333 : 0x3f333333), 0x3f333333, 0x3f333333, a3, a4, a5);  /* 0x100d11ea8 */
    *(uint64_t *)(frame + 0x394) = ((t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) != 0x3f333333 ? 1 : 0) & (v8_138c == 0x20000 ? a4 : a4 | 0x440000);  /* 0x100d11ebc */
    uint64_t v8_1ec4 = dispatch_table_101dab1a8[((t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) != 0x3f333333 ? 1 : 0) & (v8_138c == 0x20000 ? a4 : a4 | 0x440000)];  /* 0x100d11ec4 */
    goto *(v8_1ec4);  /* unresolved indirect jump */  /* 0x100d11ecc */
    *(uint64_t *)(frame + 0x384) = ((v8_138c + (v8_138c | 0x8)) adds 0x1 == 0x3f333333 ? 1 : 0);  /* 0x100d11ed8 */
    if (((v8_138c + (v8_138c | 0x8)) adds 0x1 == 0x3f333333 ) goto L_100d1201c;  /* 0x100d11ee8 */
    goto L_100d11eec;  /* 0x100d11ee8 */
    /* 0x100d11f00: fcmp s0, s1 */
    uint64_t v8_1f08 = ((v8_138c + (v8_138c | 0x8)) adds 0x1 >= 0x3f333333 ? 1 : 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + (t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)));  /* 0x100d11f08 */
    uint64_t v8_1f14 = (v8_138c == 0x20000 ? a4 : a4 | 0x440000) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + (t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)));  /* 0x100d11f14 */
    uint64_t v8_1f20 = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) + v8_1f14 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + (t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333))) ? 1 : 0);  /* 0x100d11f20 */
    *(uint64_t *)(frame + 0x364) = v8_1f20;  /* 0x100d11f24 */
    uint64_t v17_1f34 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + (t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333));  /* 0x100d11f34 */
    goto *(dispatch_101dab1c8[v8_1f20]);  /* table 101dab1c8, 64 entries; first: 0x100d11f4c, 0x100d11f3c, 0x100d11f80, 0x100d11fac, 0x100d11fac, 0x100d1204c ... */  /* 0x100d11f38 */
    uint64_t t_1f44 = sub_100df6a5c(a1, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x3f333333, a3, a4, a5);  /* 0x100d11f44 */
    uint64_t t_1f50 = sub_100d9e5a0(t_1f44, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x3f333333, a3, a4, a5);  /* 0x100d11f50 */
    /* 0x100d11f64: ccmp w8, w21, #0, ne */
    uint64_t v8_1f68 = ((v8_138c + (v8_138c | 0x8)) adds 0x1 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + (t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333))) ? 1 : 0);  /* 0x100d11f68 */
    *(uint64_t *)(frame + 0x334) = v8_1f68;  /* 0x100d11f6c */
    uint64_t v17_1f78 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + (t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333));  /* 0x100d11f78 */
    goto *(dispatch_101dab1d8[v8_1f68]);  /* table 101dab1d8, 64 entries; first: 0x100d11f80, 0x100d11fac, 0x100d11fac, 0x100d1204c, 0x100d12088, 0x100d11fd4 ... */  /* 0x100d11f7c */
    uint64_t v8_1f88 = (*(uint64_t *)(0x1020f86a0)) + 0x1468 + (*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + (t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)));  /* 0x100d11f88 */
    /* 0x100d11f90: fcmp s0, #0.0 */
    uint64_t v8_1f94 = ((v8_138c + (v8_138c | 0x8)) adds 0x1 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + (t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333))) ? 1 : 0);  /* 0x100d11f94 */
    *(uint64_t *)(frame + 0x324) = v8_1f94;  /* 0x100d11f98 */
    goto *(dispatch_101dab1e8[v8_1f94]);  /* table 101dab1e8, 64 entries; first: 0x100d11fac, 0x100d1204c, 0x100d12088, 0x100d11fd4, 0x100d12088, 0x100d11fd4 ... */  /* 0x100d11fa8 */
    *(uint64_t *)(frame + 0x304) = (0x3f333333 | v8_1f08) & (*(uint32_t *)(v8_1f88));  /* 0x100d11fb0 */
    goto *(dispatch_101dab208[(0x3f333333 | v8_1f08) & (*(uint32_t *)(v8_1f88))]);  /* table 101dab208, 64 entries; first: 0x100d12088, 0x100d11fd4, 0x100d12088, 0x100d11ff4, 0x100d120c0, 0x100d120a8 ... */  /* 0x100d11fd0 */
    *(uint64_t *)(frame + 0x2f4) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_1f88));  /* 0x100d11fdc */
    goto *(dispatch_101dab218[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_1f88))]);  /* table 101dab218, 64 entries; first: 0x100d12088, 0x100d11ff4, 0x100d120c0, 0x100d120a8, 0x100d120c0, 0x100d120e0 ... */  /* 0x100d11ff0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb48) = 0;  /* 0x100d11ff4 */
    *(uint64_t *)(frame + 0x2d4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb4c)) == a1 ? 1 : 0);  /* 0x100d12008 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb4c)) == a1 ) goto L_100d120a8;  /* 0x100d12018 */
    goto L_100d120c0;  /* 0x100d12018 */
    uint64_t v8_2030 = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) + (v8_138c == 0x20000 ? a4 : a4 | 0x440000) | (*(uint32_t *)(v8_1f88)) == (*(uint32_t *)(v8_1f88)) ? 1 : 0);  /* 0x100d12030 */
    *(uint64_t *)(frame + 0x364) = v8_2030;  /* 0x100d12034 */
    goto *(dispatch_101dab1c8[v8_2030]);  /* table 101dab1c8, 64 entries; first: 0x100d11f4c, 0x100d11f3c, 0x100d11f80, 0x100d11fac, 0x100d11fac, 0x100d1204c ... */  /* 0x100d12048 */
    uint64_t t_2058 = sub_100decfe4(0x3f333333, *(uint32_t *)(v8_1f88), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12058 */
    *(uint64_t *)(frame + 0x314) = (*(uint32_t *)(v8_1f88)) | t_2058 & (*(uint32_t *)(v8_1f88));  /* 0x100d12064 */
    goto *(dispatch_101dab1f8[(*(uint32_t *)(v8_1f88)) | t_2058 & (*(uint32_t *)(v8_1f88))]);  /* table 101dab1f8, 64 entries; first: 0x100d12088, 0x100d11fd4, 0x100d12088, 0x100d11fd4, 0x100d12088, 0x100d11ff4 ... */  /* 0x100d12084 */
    *(uint64_t *)(frame + 0x2d4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb4c)) == a1 ? 1 : 0);  /* 0x100d12094 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb4c)) == a1 ) goto L_100d120a8;  /* 0x100d120a4 */
    goto L_100d120c0;  /* 0x100d120a4 */
    *(uint64_t *)(frame + 0x2c4) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb48);  /* 0x100d120ac */
    goto *(dispatch_101dab238[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb48)]);  /* table 101dab238, 64 entries; first: 0x100d120c0, 0x100d120e0, 0x100d12340, 0x100d12128, 0x100d1215c, 0x100d1223c ... */  /* 0x100d120bc */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb64)) == a1 ? 1 : 0);  /* 0x100d120cc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb64)) == a1 ) goto L_100d12128;  /* 0x100d120dc */
    goto L_100d12340;  /* 0x100d120dc */
    uint64_t v8_20ec = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == (*(uint32_t *)(v8_1f88)) ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb49));  /* 0x100d120ec */
    uint64_t v0_2104 = (0x3f333333 | v8_20ec) ^ (*(uint32_t *)(v8_1f88)) | (v8_20ec ^ (*(uint32_t *)(v8_1f88))) & ~ 0x3f333333 ^ (*(uint32_t *)(v8_1f88));  /* 0x100d12104 */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb64)) == a1 ? 1 : 0);  /* 0x100d12114 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb64)) == a1 ) goto L_100d12128;  /* 0x100d12124 */
    goto L_100d12340;  /* 0x100d12124 */
    uint64_t v9_2140 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb68)) == a1 ? 0 : ((v8_138c + (v8_138c | 0x8)) adds 0x1 != (*(uint32_t *)(v8_1f88)) ? 1 : 0));  /* 0x100d12140 */
    *(uint64_t *)(frame + 0x294) = v9_2140 ^ (*(uint32_t *)(v8_1f88));  /* 0x100d12148 */
    goto *(dispatch_101dab258[v9_2140 ^ (*(uint32_t *)(v8_1f88))]);  /* table 101dab258, 64 entries; first: 0x100d1215c, 0x100d1223c, 0x100d12340, 0x100d1225c, 0x100d122b8, 0x100d12290 ... */  /* 0x100d12158 */
    *(uint64_t *)(frame + 0xc) = (v8_138c + (v8_138c | 0x8)) adds 0x1;  /* 0x100d1215c */
    *(uint64_t *)(frame + 0x1c) = v0_2104;  /* 0x100d12160 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(v8_1f88);  /* 0x100d12174 */
    uint64_t t_2178 = sub_100d7bcf4(*(uint64_t *)(*(uint32_t *)(v8_1f88) + 0x1020f8000), *(uint32_t *)(v8_1f88), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12178 */
    *(uint64_t *)(frame + 0x0) = t_2178;  /* 0x100d1217c */
    uint64_t t_2188 = sub_100d7bcf4(*(uint64_t *)(*(uint32_t *)(v8_1f88) + 0x1020f8000), *(uint32_t *)(v8_1f88), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12188 */
    uint64_t v1_21b0 = ((*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_1f88))) != (*(uint32_t *)(v8_1f88)) ? *(uint32_t *)(v8_1f88) : *(uint32_t *)(v8_1f88));  /* 0x100d121b0 */
    uint64_t t_21b8 = sub_100d7bcf4(*(uint64_t *)(*(uint32_t *)(v8_1f88) + 0x1020f8000), v1_21b0, ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d121b8 */
    /* 0x100d121d4: fcmp s0, s1 */
    /* 0x100d121d8: fcsel s0, s0, s1, ge */
    /* 0x100d121e0: fcmp s0, s1 */
    /* 0x100d121e4: fcsel s1, s0, s1, ge */
    /* 0x100d121f0: fsub s0, s1, s0 */
    uint64_t v8_21fc = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(t_21b8 + 0x4)));  /* 0x100d121fc */
    uint64_t t_2204 = sub_100de9998(t_21b8, v1_21b0, ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12204 */
    uint64_t v8_2220 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb60)) == a1 ? 0 : (t_2204 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0));  /* 0x100d12220 */
    *(uint64_t *)(frame + 0x274) = v8_2220 csinc 0;  /* 0x100d12228 */
    goto *(dispatch_101dab268[v8_2220 csinc 0]);  /* table 101dab268, 64 entries; first: 0x100d12340, 0x100d1225c, 0x100d122b8, 0x100d12290, 0x100d122b8, 0x100d1230c ... */  /* 0x100d12238 */
    uint64_t v8_2244 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb60)) == a1 ? 0 : dispatch_table_101dab268[v8_2220 csinc 0]) csinc 0;  /* 0x100d12244 */
    *(uint64_t *)(frame + 0x274) = v8_2244;  /* 0x100d12248 */
    goto *(dispatch_101dab268[v8_2244]);  /* table 101dab268, 64 entries; first: 0x100d12340, 0x100d1225c, 0x100d122b8, 0x100d12290, 0x100d122b8, 0x100d1230c ... */  /* 0x100d12258 */
    uint64_t t_2268 = sub_100d9d7c8(a1, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12268 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x98) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb90);  /* 0x100d12270 */
    *(uint64_t *)(frame + 0x264) = ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d1227c */
    uint64_t v8_2284 = dispatch_table_101dab278[((v8_138c == 0x20000 ? a4 : a4 | 0x440000) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0)];  /* 0x100d12284 */
    goto *(v8_2284);  /* unresolved indirect jump */  /* 0x100d1228c */
    uint64_t v8_2298 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb6c)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc));  /* 0x100d12298 */
    *(uint64_t *)(frame + 0x254) = (v8_2298 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d122a4 */
    if ((v8_2298 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ) goto L_100d1230c;  /* 0x100d122b4 */
    goto L_100d122b8;  /* 0x100d122b4 */
    uint64_t v8_22c0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb6c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d122c0 */
    *(uint64_t *)(frame + 0x234) = v8_22c0;  /* 0x100d122c4 */
    goto *(dispatch_101dab298[v8_22c0]);  /* table 101dab298, 64 entries; first: 0x100d122e0, 0x100d12340, 0x100d12700, 0x100d12364, 0x100d12384, 0x100d12460 ... */  /* 0x100d122dc */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x7e) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc);  /* 0x100d122e8 */
    *(uint64_t *)(frame + 0x214) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x6c)) == a1 ? 1 : 0);  /* 0x100d122f8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x6c)) == a1 ) goto L_100d12364;  /* 0x100d12308 */
    goto L_100d12700;  /* 0x100d12308 */
    uint64_t t_2314 = sub_100df6a5c(a1, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12314 */
    uint64_t v8_2320 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb6c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d12320 */
    *(uint64_t *)(frame + 0x234) = v8_2320;  /* 0x100d12324 */
    goto *(dispatch_101dab298[v8_2320]);  /* table 101dab298, 64 entries; first: 0x100d122e0, 0x100d12340, 0x100d12700, 0x100d12364, 0x100d12384, 0x100d12460 ... */  /* 0x100d1233c */
    *(uint64_t *)(frame + 0x214) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x6c)) == a1 ? 1 : 0);  /* 0x100d12350 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x6c)) == a1 ) goto L_100d12364;  /* 0x100d12360 */
    goto L_100d12700;  /* 0x100d12360 */
    uint64_t v8_236c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x98)) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d1236c */
    *(uint64_t *)(frame + 0x1f4) = v8_236c;  /* 0x100d12370 */
    goto *(dispatch_101dab2b8[v8_236c]);  /* table 101dab2b8, 64 entries; first: 0x100d12384, 0x100d12460, 0x100d126e8, 0x100d123a4, 0x100d126e8, 0x100d12480 ... */  /* 0x100d12380 */
    uint64_t v9_238c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x98)) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d1238c */
    *(uint64_t *)(frame + 0x1e4) = v9_238c;  /* 0x100d12390 */
    goto *(dispatch_101dab2c8[v9_238c]);  /* table 101dab2c8, 64 entries; first: 0x100d126e8, 0x100d123a4, 0x100d126e8, 0x100d12480, 0x100d124a0, 0x100d124c8 ... */  /* 0x100d123a0 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb64)) == a1 ? 1 : 0);  /* 0x100d123b0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb64)) == a1 ) goto L_100d126e8;  /* 0x100d123c4 */
    goto L_100d123c8;  /* 0x100d123c4 */
    uint64_t t_23d0 = sub_100d9e5a0(v0_2104, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d123d0 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc);  /* 0x100d123dc */
    goto *(dispatch_101dab3b8[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)]);  /* table 101dab3b8, 64 entries; first: 0x100d12700, 0x100d123f4, 0x100d12700, 0x100d123f4, 0x100d12720, 0x100d1241c ... */  /* 0x100d123f0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x7b) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc);  /* 0x100d123f8 */
    *(uint64_t *)(frame + 0x74) = (a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d12408 */
    if ((a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ) goto L_100d1241c;  /* 0x100d12418 */
    goto L_100d12720;  /* 0x100d12418 */
    *(uint64_t *)(frame + 0x54) = ((t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d12424 */
    uint64_t v9_242c = dispatch_table_101dab3e8[((t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0)];  /* 0x100d1242c */
    goto *(v9_242c);  /* unresolved indirect jump */  /* 0x100d12434 */
    *(uint8_t *)((t_1ab0 != 0x1 ? 0x3f333333 : 0x3f333333)) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc);  /* 0x100d12438 */
    return *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc);  /* 0x100d1245c */
    *(uint64_t *)(frame + 0x7f4) = (v9_242c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d1246c */
    uint64_t v9_2474 = *(uint64_t *)((*(uint64_t *)(v0_2104 + 0x110)) + (v9_242c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0));  /* 0x100d12474 */
    goto *(v9_2474);  /* unresolved indirect jump */  /* 0x100d1247c */
    *(uint64_t *)(frame + 0x648) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc);  /* 0x100d12480 */
    *(uint64_t *)(frame + 0x62c) = (v8_138c + (v8_138c | 0x8)) adds 0x1;  /* 0x100d12484 */
    *(uint64_t *)(frame + 0x7e4) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x78);  /* 0x100d1248c */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0x100)) + *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x78)));  /* unresolved indirect jump */  /* 0x100d1249c */
    uint64_t v8_24ac = ((*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ? 1 : 0);  /* 0x100d124ac */
    *(uint64_t *)(frame + 0x7c4) = v8_24ac;  /* 0x100d124b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0xe0)) + v8_24ac));  /* unresolved indirect jump */  /* 0x100d124c4 */
    /* 0x100d124dc: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x88) = *(uint32_t *)(*(uint64_t *)(frame + 0x650));  /* 0x100d124e0 */
    *(uint64_t *)(frame + 0x7c4) = ((*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) == (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) ? 1 : 0);  /* 0x100d124f4 */
    uint64_t v8_24fc = *(uint64_t *)((*(uint64_t *)(v0_2104 + 0xe0)) + ((*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) == (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) ? 1 : 0));  /* 0x100d124fc */
    goto *(v8_24fc);  /* unresolved indirect jump */  /* 0x100d12504 */
    uint64_t t_2510 = sub_100decf34(*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12510 */
    *(uint64_t *)(frame + 0x7b4) = t_2510;  /* 0x100d12514 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0xd0)) + t_2510));  /* unresolved indirect jump */  /* 0x100d12524 */
    uint64_t v10_2538 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) csinc 0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ubfx (*(uint32_t *)(*(uint64_t *)(frame + 0x650)));  /* 0x100d12538 */
    uint64_t v8_253c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ubfx (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) csinc 0;  /* 0x100d1253c */
    uint64_t v9_2544 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ubfx (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) + (v10_2538 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x650))));  /* 0x100d12544 */
    *(uint64_t *)(frame + 0x7a4) = (v9_2544 - v8_253c) & (*(uint32_t *)(*(uint64_t *)(frame + 0x650)));  /* 0x100d12550 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0xc0)) + (v9_2544 - v8_253c) & (*(uint32_t *)(*(uint64_t *)(frame + 0x650)))));  /* unresolved indirect jump */  /* 0x100d12564 */
    *(uint64_t *)(frame + 0x794) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xd68);  /* 0x100d1256c */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0xb0)) + *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xd68)));  /* unresolved indirect jump */  /* 0x100d1257c */
    uint64_t v8_2590 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) | (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) == (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) ? 1 : 0);  /* 0x100d12590 */
    *(uint64_t *)(frame + 0x784) = v8_2590;  /* 0x100d12594 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0xa0)) + v8_2590));  /* unresolved indirect jump */  /* 0x100d125a8 */
    uint64_t v8_25b4 = (*(uint64_t *)(0x1020f86a0)) + 0x1468 + (*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) - (*(uint32_t *)(*(uint64_t *)(frame + 0x650)));  /* 0x100d125b4 */
    *(uint64_t *)(frame + 0x774) = *(uint8_t *)(v8_25b4);  /* 0x100d125bc */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0x90)) + *(uint8_t *)(v8_25b4)));  /* unresolved indirect jump */  /* 0x100d125cc */
    *(uint64_t *)(frame + 0x754) = ((v8_138c + (v8_138c | 0x8)) adds 0x1 == (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) ? 1 : 0);  /* 0x100d125dc */
    uint64_t v8_25e4 = *(uint64_t *)((*(uint64_t *)(v0_2104 + 0x70)) + ((v8_138c + (v8_138c | 0x8)) adds 0x1 == (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) ? 1 : 0));  /* 0x100d125e4 */
    goto *(v8_25e4);  /* unresolved indirect jump */  /* 0x100d125ec */
    uint64_t v8_25f4 = (*(uint64_t *)(0x1020f86a0)) + 0x1468 + (*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) - (*(uint32_t *)(*(uint64_t *)(frame + 0x650)));  /* 0x100d125f4 */
    /* 0x100d12604: fcmp s0, s1 */
    uint64_t v8_2610 = ((*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4))) ? 1 : 0);  /* 0x100d12610 */
    *(uint64_t *)(frame + 0x734) = v8_2610;  /* 0x100d12614 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0x50)) + v8_2610));  /* unresolved indirect jump */  /* 0x100d12624 */
    uint64_t v8_262c = (*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)));  /* 0x100d1262c */
    uint64_t v9_2634 = (*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)));  /* 0x100d12634 */
    uint64_t t_2644 = sub_100dec4fc((*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) + v9_2634 - v8_262c, ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12644 */
    uint64_t v8_264c = (t_2644 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)))) | (*(uint32_t *)(*(uint64_t *)(frame + 0x650)));  /* 0x100d1264c */
    uint64_t v8_2654 = (v8_264c | ((v8_138c + (v8_138c | 0x8)) adds 0x1 >= (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) ? 1 : 0)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)));  /* 0x100d12654 */
    *(uint64_t *)(frame + 0x648) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) | v8_2654;  /* 0x100d12660 */
    uint64_t t_2668 = sub_100d9e5a0(t_2644, ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12668 */
    uint64_t v9_2670 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)));  /* 0x100d12670 */
    uint64_t v10_2674 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)));  /* 0x100d12674 */
    *(uint64_t *)(frame + 0x704) = (v10_2674 == v9_2670 ? 1 : 0);  /* 0x100d12680 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0x20)) + (v10_2674 == v9_2670 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d12698 */
    uint64_t v9_26a0 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)));  /* 0x100d126a0 */
    uint64_t v10_26a4 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)));  /* 0x100d126a4 */
    *(uint64_t *)(frame + 0x704) = (v10_26a4 == v9_26a0 ? 1 : 0);  /* 0x100d126b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0x20)) + (v10_26a4 == v9_26a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d126c8 */
    uint64_t v9_26d0 = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)));  /* 0x100d126d0 */
    *(uint64_t *)(frame + 0x6f4) = v9_26d0;  /* 0x100d126d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0x10)) + v9_26d0));  /* unresolved indirect jump */  /* 0x100d126e4 */
    *(uint64_t *)(frame + 0x6b4) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) | v8_2654;  /* 0x100d126e8 */
    uint64_t v9_26f0 = *(uint64_t *)((*(uint64_t *)(frame + 0x6b8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) | v8_2654);  /* 0x100d126f0 */
    goto *(v9_26f0);  /* unresolved indirect jump */  /* 0x100d126fc */
    uint64_t v9_2708 = ((*(uint64_t *)(frame + 0x658)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4))) ? 1 : 0);  /* 0x100d12708 */
    *(uint64_t *)(frame + 0x694) = v9_2708;  /* 0x100d1270c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x698)) + v9_2708));  /* unresolved indirect jump */  /* 0x100d1271c */
    *(uint8_t *)(*(uint64_t *)(frame + 0x658)) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc)) csinc 0;  /* 0x100d12730 */
    uint64_t v9_2738 = (((v8_138c + (v8_138c | 0x8)) adds 0x1 >= (*(uint32_t *)(*(uint64_t *)(frame + 0x650))) ? 1 : 0) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4))) ? 1 : 0);  /* 0x100d12738 */
    *(uint64_t *)(frame + 0x674) = v9_2738;  /* 0x100d1273c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x678)) + v9_2738));  /* unresolved indirect jump */  /* 0x100d1274c */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0xb48) = 0;  /* 0x100d12750 */
    *(uint64_t *)(frame + 0x6e4) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4));  /* 0x100d12754 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4))));  /* unresolved indirect jump */  /* 0x100d12768 */
    uint64_t v8_2770 = (*(uint64_t *)(0x1020f86a0)) + 0x1468 + (*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4)));  /* 0x100d12770 */
    uint64_t v8_2788 = ((v8_138c + (v8_138c | 0x8)) adds 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4))) ? 1 : 0);  /* 0x100d12788 */
    *(uint64_t *)(frame + 0x754) = v8_2788;  /* 0x100d1278c */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0x70)) + v8_2788));  /* unresolved indirect jump */  /* 0x100d1279c */
    uint64_t v8_27a8 = ((*(int8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + 0x84)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + *(uint32_t *)(v8_25f4))) ? 1 : 0);  /* 0x100d127a8 */
    *(uint64_t *)(frame + 0x734) = v8_27a8;  /* 0x100d127ac */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_2104 + 0x50)) + v8_27a8));  /* unresolved indirect jump */  /* 0x100d127bc */
    uint64_t t_27c0 = sub_1017d6224(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468 + v8_21fc), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d127c0 */
    uint64_t t_27c4 = sub_1017d68ec(t_27c0, ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d127c4 */
    uint64_t t_27c8 = sub_1017d5b50(t_27c4, ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), ((v8_138c == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333 == (v8_138c == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d127c8 */
}

// ---- 0x100d127cc..0x100d12c24 (278 insns) ----
uint64_t sub_100d127cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_29ec;
    uint64_t t_2a10;
    uint64_t t_2a98;
    uint64_t t_2ac0;
    uint64_t t_2adc;
    uint64_t t_2b18;
    uint64_t t_2b4c;
    uint64_t t_2b60;
    uint64_t t_2b7c;
    uint64_t t_2ba8;
    uint64_t t_2bf0;
    uint64_t v0_2b44;
    uint64_t v8_2b38;
L_100d127cc:;
    *(uint64_t *)(frame + 0x38) = a2;  /* 0x100d127f8 */
    *(uint64_t *)(frame + 0xe0) = 0x101dab3f8;  /* 0x100d1280c */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(0x102081338)) == 0x0 ? 1 : 0);  /* 0x100d12824 */
    *(uint64_t *)(frame + 0xd0) = 0x101d9f420;  /* 0x100d12838 */
    *(uint64_t *)(frame + 0xcc) = 0x9a;  /* 0x100d12840 */
    *(uint64_t *)(frame + 0xc0) = 0x101dab408;  /* 0x100d1284c */
    *(uint64_t *)(frame + 0xb0) = 0x101dab418;  /* 0x100d12858 */
    *(uint64_t *)(frame + 0xa0) = 0x101dab428;  /* 0x100d12864 */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d12868 */
    *(uint64_t *)(frame + 0x8c) = 0x9e;  /* 0x100d12870 */
    *(uint64_t *)(frame + 0x80) = 0x101dab438;  /* 0x100d1287c */
    *(uint64_t *)(frame + 0x70) = 0x101dab448;  /* 0x100d12888 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d1288c */
    *(uint64_t *)(frame + 0x5c) = 0xa1;  /* 0x100d12894 */
    *(uint64_t *)(frame + 0x50) = 0x101d9f420;  /* 0x100d12898 */
    *(uint64_t *)(frame + 0x4c) = 0xa2;  /* 0x100d128a4 */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d128ac */
    *(uint64_t *)(frame + 0x3c) = 0xa3;  /* 0x100d128b8 */
    if (((*(uint32_t *)(0x102081338)) == 0x0 ) goto L_100d128c4;  /* 0x100d128c0 */
    goto L_100d12958;  /* 0x100d128c0 */
    *(uint8_t *)(0x101d94340) = (0xa3 & ~ 0xf8) | 0x58;  /* 0x100d128e8 */
    *(uint8_t *)(0x101d94340 + 0x1) = 0xff & (0xf2 | ~ 0xf2);  /* 0x100d12910 */
    *(uint8_t *)(0x101d9433c) = (0x86 & ~ 0xdb) | 0x59;  /* 0x100d12934 */
    *(uint8_t *)(0x101d9433c + 0x1) = 0xff & (0xf5 | ~ 0xf5);  /* 0x100d12954 */
    *(uint64_t *)(0x102081338) = 0x1;  /* 0x100d1295c */
    /* [x21 + 0xce] = 0x1; (untracked base) */  /* 0x100d129a8 */
    /* ldrb w9, [x21 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0xbc) = x0;  /* 0x100d129b0 */
    goto *(dispatch_101dab408[x0]);  /* table 101dab408, 64 entries; first: 0x100d129c4, 0x100d12af4, 0x100d12a50, 0x100d12a78, 0x100d12a78, 0x100d12a70 ... */  /* 0x100d129c0 */
    *(uint64_t *)(frame + 0x18) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d129c8 */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d129d4 */
    uint64_t t_29ec = sub_100d9c6f0(x21, a0, 0x0, a3, a4, a5);  /* 0x100d129ec */
    *(uint64_t *)(frame + 0x34) = t_29ec;  /* 0x100d129f4 */
    /* 0x100d129f8: fmov s0, #-1.00000000 */
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x100d12a00 */
    uint64_t t_2a10 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d12a10 */
    *(uint64_t *)(frame + 0x0) = s0;  /* 0x100d12a14 */
    *(uint64_t *)(frame + 0x8) = s1;  /* 0x100d12a14 */
    /* ldr w23, [x21 + 0x118] (untracked base) */
    /* ldr s8, [x21 + 0x11c] (untracked base) */
    /* 0x100d12a20: fmov s9, w23 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)((fp - x0) + -0x100)) == x0 ? 1 : 0);  /* 0x100d12a3c */
    if (((*(uint32_t *)((fp - x0) + -0x100)) == x0 ) goto L_100d12a78;  /* 0x100d12a4c */
    goto L_100d12a50;  /* 0x100d12a4c */
    /* ldr s2, [x21 + 0x150] (untracked base) */
    /* 0x100d12a54: fcmp s3, s2 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)((fp - x0) + -0x100)) < 0 ? 1 : 0);  /* 0x100d12a5c */
    if (((*(uint32_t *)((fp - x0) + -0x100)) < 0 ) goto L_100d12a70;  /* 0x100d12a6c */
    goto L_100d12a78;  /* 0x100d12a6c */
    /* 0x100d12a70: fsub s2, s2, s3 */
    /* 0x100d12a74: fadd s8, s8, s2 */
    /* 0x100d12a84: fmov s6, #2.00000000 */
    /* 0x100d12a88: fmadd s2, s2, s6, s0 */
    /* 0x100d12a8c: fmadd s3, s3, s6, s1 */
    /* 0x100d12a90: fmov s0, s4 */
    /* 0x100d12a94: fmov s1, s5 */
    uint64_t t_2a98 = sub_100dc8bd4(t_2a10, 0x0, 0x1, a3, a4, a5);  /* 0x100d12a98 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1));  /* 0x100d12a9c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1));  /* 0x100d12a9c */
    /* 0x100d12aa0: fadd s0, s0, s9 */
    /* 0x100d12aa4: fadd s1, s8, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = x0;  /* 0x100d12aa8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x4) = *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1));  /* 0x100d12aac */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0xc) = *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1));  /* 0x100d12aac */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0xc) = *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1));  /* 0x100d12ab0 */
    uint64_t t_2ac0 = sub_100dc9ad0((frame + 0x0) - 0x10, 0x0, 0x1, a3, a4, a5);  /* 0x100d12ac0 */
    uint64_t t_2adc = sub_100dc9c3c((frame + 0x0) - 0x10 - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))))) + -0x100), *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))), *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))), a4, a5);  /* 0x100d12adc */
    *(uint64_t *)(frame + 0x7c) = t_2adc;  /* 0x100d12ae0 */
    goto *(dispatch_101dab438[t_2adc]);  /* table 101dab438, 64 entries; first: 0x100d12af4, 0x100d12afc, 0x100d12bac, 0x100d12b98, 0x100d12d00, 0x100d12db0 ... */  /* 0x100d12af0 */
    goto L_100d12bf4;  /* 0x100d12af8 */
L_100d12afc:;
    uint64_t t_2b18 = sub_100d1131c((frame + 0x0) - 0x10 - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))))) + -0x100), (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))))) + -0x100), a5);  /* 0x100d12b18 */
    uint64_t v8_2b38 = (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1)))) cinc (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))));  /* 0x100d12b38 */
    uint64_t v0_2b44 = ((*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) & (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) != (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1)))) ? *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))) : v8_2b38);  /* 0x100d12b44 */
    /* 0x100d12b48: fmov s0, #1.00000000 */
    uint64_t t_2b4c = sub_100d89ffc(v0_2b44, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))))) + -0x100), (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))))) + -0x100), a5);  /* 0x100d12b4c */
    uint64_t t_2b60 = sub_100d93cb8((frame + 0x0) - 0x10 - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))))) + -0x100), *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))))) + -0x100), a5);  /* 0x100d12b60 */
    uint64_t t_2b7c = sub_100d93a34(t_2b4c, *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8)), *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))))) + -0x100), a5);  /* 0x100d12b7c */
    *(uint64_t *)(frame + 0x6c) = *(uint8_t *)(x25 + 0x2760);  /* 0x100d12b84 */
    goto *(dispatch_101dab448[*(uint8_t *)(x25 + 0x2760)]);  /* table 101dab448, 64 entries; first: 0x100d12bac, 0x100d12b98, 0x100d12d00, 0x100d12db0, 0x100d12d2c, 0x100d12dfc ... */  /* 0x100d12b94 */
    uint64_t t_2ba8 = sub_100dfc754(*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8)) + 0x101d94000, *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8)) + 0x101d94000, *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + *(uint32_t *)((x25 + 0x2760) + *(uint32_t *)(a1))))) + -0x100), a5);  /* 0x100d12ba8 */
    /* 0x100d12bb4: fadd v1.2s, v1.2s, v0.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10))) + -0x100)) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10);  /* 0x100d12bc0 */
    /* 0x100d12bc4: fsub v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10))) + -0x100)) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10);  /* 0x100d12bd0 */
    uint64_t t_2bf0 = sub_100d93270(*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10))) + -0x100), *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10))) + -0x100), *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10))) + -0x100), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10), frame + 0x0, (x25 + 0x2760) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)));  /* 0x100d12bf0 */
L_100d12bf4:;
    return t_2b18;  /* 0x100d12c18 */
    goto L_100d127cc;  /* 0x100d12c20 */
}

// ---- 0x100d12c24..0x100d12c78 (21 insns) ----
uint64_t sub_100d12c24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_2c5c;
L_100d12c24:;
    /* ldr s8, [x19 + 0xc90] (untracked base) */
    /* [x19 + 0xc90] = 0; (untracked base) */  /* 0x100d12c4c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d12c50 */
    uint64_t t_2c5c = sub_100d127cc(a0, sp + x0, x0, a3, a4, a5);  /* 0x100d12c5c */
    /* [x19 + 0xc90] = x0; (untracked base) */  /* 0x100d12c60 */
    return t_2c5c;  /* 0x100d12c74 */
}

// ---- 0x100d12c78..0x100d12e00 (98 insns) ----
uint64_t sub_100d12c78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_2d3c;
    uint64_t t_2d50;
    uint64_t t_2d78;
    uint64_t t_2d98;
    uint64_t t_2dcc;
    uint64_t t_2de0;
    uint64_t t_2dfc;
    uint64_t v3_2d8c;
L_100d12c78:;
    *(uint64_t *)(frame + 0x64) = 0x101dab458;  /* 0x100d12c98 */
    /* [x21 + 0xce] = 0x1; (untracked base) */  /* 0x100d12cb0 */
    /* ldrb w9, [x21 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x60) = x0;  /* 0x100d12cb8 */
    *(uint64_t *)(frame + 0x34) = 0x101dab468;  /* 0x100d12cc8 */
    *(uint64_t *)(frame + 0x24) = 0x101dab478;  /* 0x100d12cd4 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d12ce0 */
    *(uint64_t *)(frame + 0x10) = 0xa8;  /* 0x100d12ce8 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d12cec */
    *(uint64_t *)(frame + 0x0) = 0xa9;  /* 0x100d12cf4 */
    goto *(dispatch_101dab458[x0]);  /* table 101dab458, 64 entries; first: 0x100d12d00, 0x100d12db0, 0x100d12d2c, 0x100d12dfc, 0x100d12db0, 0x100d12db8 ... */  /* 0x100d12cfc */
    /* 0x100d12d08: fcmp s0, #0.0 */
    /* 0x100d12d10: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x30) = (eq ? 1 : 0) csinc 0;  /* 0x100d12d18 */
    goto *(dispatch_101dab468[(eq ? 1 : 0) csinc 0]);  /* table 101dab468, 64 entries; first: 0x100d12d2c, 0x100d12dfc, 0x100d12db0, 0x100d12db8, 0x100d12ea0, 0x100d12f3c ... */  /* 0x100d12d28 */
    uint64_t t_2d3c = sub_100d9c6f0(x21, a0, *(uint32_t *)(a1), a3, a4, a5);  /* 0x100d12d3c */
    /* 0x100d12d48: movi d2, #0000000000000000 */
    /* 0x100d12d4c: movi d3, #0000000000000000 */
    uint64_t t_2d50 = sub_100dc8bd4(t_2d3c, a0, *(uint32_t *)(a1), a3, a4, a5);  /* 0x100d12d50 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)(a1);  /* 0x100d12d54 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(a1);  /* 0x100d12d54 */
    /* ldr x8, [x21 + 0x118] (untracked base) */
    *(uint64_t *)(frame + 0x44) = x0;  /* 0x100d12d5c */
    /* 0x100d12d60: fmov d2, x8 */
    /* 0x100d12d68: fadd v0.2s, v0.2s, v2.2s */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)(a1);  /* 0x100d12d6c */
    /* 0x100d12d74: fmov s0, #-1.00000000 */
    uint64_t t_2d78 = sub_100dc9ad0(fp - (*(uint32_t *)(a1)), a0, *(uint32_t *)(a1), a3, a4, a5);  /* 0x100d12d78 */
    uint64_t v3_2d8c = (a2 >> (*(uint32_t *)(a1))) & (*(uint32_t *)(a1)) - (a2 >> (*(uint32_t *)(a1))) & (*(uint32_t *)(a1)) + (*(uint32_t *)(a1));  /* 0x100d12d8c */
    uint64_t t_2d98 = sub_100dc9c3c(sp + (*(uint32_t *)(a1)), t_2d3c, *(uint32_t *)(a1), v3_2d8c, a4, a5);  /* 0x100d12d98 */
    *(uint64_t *)(frame + 0x20) = t_2d98;  /* 0x100d12d9c */
    goto *(dispatch_101dab478[t_2d98]);  /* table 101dab478, 64 entries; first: 0x100d12db0, 0x100d12db8, 0x100d12ea0, 0x100d12f3c, 0x100d12f00, 0x100d12f08 ... */  /* 0x100d12dac */
    goto L_100d12de4;  /* 0x100d12db4 */
L_100d12db8:;
    uint64_t t_2dcc = sub_100d1131c(sp + (*(uint32_t *)(a1)), t_2d3c, sp + (*(uint32_t *)(a1)), sp + (*(uint32_t *)(a1)), *(uint32_t *)(a1), a5);  /* 0x100d12dcc */
    uint64_t t_2de0 = sub_100d93cb8(sp + (*(uint32_t *)(a1)), t_2d3c, *(uint32_t *)(a1), sp + (*(uint32_t *)(a1)), *(uint32_t *)(a1), a5);  /* 0x100d12de0 */
L_100d12de4:;
    return t_2dcc;  /* 0x100d12df8 */
    uint64_t t_2dfc = sub_1017d6d58(t_2dcc, t_2d3c, *(uint32_t *)(a1), sp + (*(uint32_t *)(a1)), *(uint32_t *)(a1), a5);  /* 0x100d12dfc */
}

// ---- 0x100d12e00..0x100d13030 (140 insns) ----
uint64_t sub_100d12e00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_2eb8;
    uint64_t t_2edc;
    uint64_t t_2f10;
    uint64_t t_2f24;
    uint64_t t_2f58;
    uint64_t t_2f8c;
    uint64_t t_2f9c;
    uint64_t t_2fb0;
    uint64_t t_2fc8;
    uint64_t t_300c;
L_100d12e00:;
    *(uint64_t *)(frame + 0x88) = s0;  /* 0x100d12e20 */
    *(uint64_t *)(frame + 0x90) = s1;  /* 0x100d12e20 */
    *(uint64_t *)(frame + 0x98) = 0x101dab488;  /* 0x100d12e2c */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d12e44 */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x94) = x0;  /* 0x100d12e50 */
    *(uint64_t *)(frame + 0x68) = 0x101dab498;  /* 0x100d12e5c */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d12e68 */
    *(uint64_t *)(frame + 0x54) = 0xac;  /* 0x100d12e70 */
    *(uint64_t *)(frame + 0x48) = 0x101dab4a8;  /* 0x100d12e7c */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d12e80 */
    *(uint64_t *)(frame + 0x34) = 0xae;  /* 0x100d12e88 */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d12e8c */
    *(uint64_t *)(frame + 0x24) = 0xaf;  /* 0x100d12e94 */
    goto *(dispatch_101dab488[x0]);  /* table 101dab488, 64 entries; first: 0x100d12ea0, 0x100d12f3c, 0x100d12f00, 0x100d12f08, 0x100d12f3c, 0x100d12f44 ... */  /* 0x100d12e9c */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100d12eb4 */
    *(uint64_t *)(frame + 0x8) = q1;  /* 0x100d12eb4 */
    uint64_t t_2eb8 = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d12eb8 */
    /* ldr x8, [x20 + 0x118] (untracked base) */
    *(uint64_t *)(frame + 0x78) = x0;  /* 0x100d12ec4 */
    /* 0x100d12ec8: fmov d0, x8 */
    /* 0x100d12ed4: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(frame + 0x80) = q0;  /* 0x100d12ed8 */
    uint64_t t_2edc = sub_100df09cc(t_2eb8, a0, 0x0, a3, a4, a5);  /* 0x100d12edc */
    /* 0x100d12ee4: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x64) = (lt ? 1 : 0);  /* 0x100d12eec */
    if ((lt ) goto L_100d12f08;  /* 0x100d12efc */
    goto L_100d12f00;  /* 0x100d12efc */
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    goto L_100d12f0c;  /* 0x100d12f04 */
L_100d12f08:;
    /* 0x100d12f08: fmov s0, #-1.00000000 */
L_100d12f0c:;
    uint64_t t_2f10 = sub_100dc9ad0(fp - x0, a0, 0x0, a3, a4, a5);  /* 0x100d12f10 */
    uint64_t t_2f24 = sub_100dc9c3c(fp - x0, t_2eb8, x0, x0, a4, a5);  /* 0x100d12f24 */
    *(uint64_t *)(frame + 0x44) = t_2f24;  /* 0x100d12f28 */
    goto *(dispatch_101dab4a8[t_2f24]);  /* table 101dab4a8, 64 entries; first: 0x100d12f3c, 0x100d12f44, 0x100d13154, 0x100d13124, 0x100d132a0, 0x100d1319c ... */  /* 0x100d12f38 */
    goto L_100d13010;  /* 0x100d12f40 */
L_100d12f44:;
    uint64_t t_2f58 = sub_100d1131c(fp - x0, t_2eb8, fp - x0, fp - x0, x0, a5);  /* 0x100d12f58 */
    /* 0x100d12f88: fmov s0, #1.00000000 */
    uint64_t t_2f8c = sub_100d89ffc(((*(uint8_t *)(frame + 0x76)) & (*(uint8_t *)(frame + 0x77)) != x0 ? x0 : x0 cinc x0), t_2eb8, fp - x0, fp - x0, x0, a5);  /* 0x100d12f8c */
    /* 0x100d12f94: fmov s0, #1.00000000 */
    uint64_t t_2f9c = sub_100d89ffc(x0, t_2eb8, fp - x0, fp - x0, x0, a5);  /* 0x100d12f9c */
    uint64_t t_2fb0 = sub_100d93cb8(fp - x0, t_2eb8, x0, fp - x0, x0, a5);  /* 0x100d12fb0 */
    /* ldr s4, [x25 + 0xc94] (untracked base) */
    uint64_t t_2fc8 = sub_100d93a34(t_2f8c, x0, x0, fp - x0, x0, a5);  /* 0x100d12fc8 */
    /* ldr x0, [x20 + 0x2c8] (untracked base) */
    /* 0x100d12fdc: ld1r {v1.2s}, [x8] */
    /* 0x100d12fe0: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100d12fe4: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100d12fe8: fmul v0.2s, v0.2s, v1.2s */
    /* 0x100d12fec: fcmle v1.2s, v0.2s, #0.0 */
    /* 0x100d12ff8: fadd v0.2s, v1.2s, v0.2s */
    /* 0x100d13000: fmov s2, #1.00000000 */
    uint64_t t_300c = sub_100ce39d0(x0, t_2f9c, a1, fp - x0, x0, a5);  /* 0x100d1300c */
L_100d13010:;
    return t_2f58;  /* 0x100d1302c */
}

// ---- 0x100d13030..0x100d132bc (163 insns) ----
uint64_t sub_100d13030(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_3164;
    uint64_t t_3180;
    uint64_t t_31b0;
    uint64_t t_31e8;
    uint64_t t_31f8;
    uint64_t t_3204;
    uint64_t t_326c;
    uint64_t t_329c;
L_100d13030:;
    *(uint64_t *)(frame + 0xb8) = 0x101dab4b8;  /* 0x100d1305c */
    /* ldr s0, [x23 + 0x1150] (untracked base) */
    /* 0x100d13078: fadd s1, s0, s1 */
    /* 0x100d1307c: fadd s0, s0, s2 */
    *(uint64_t *)(frame + 0xa0) = *(uint64_t *)(a1);  /* 0x100d13084 */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(a1);  /* 0x100d13088 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(a1);  /* 0x100d13088 */
    *(uint64_t *)(frame + 0x90) = *(uint64_t *)(a1);  /* 0x100d13090 */
    /* ldr d2, [x22 + 0x218] (untracked base) */
    /* ldr d3, [x22 + 0x210] (untracked base) */
    /* 0x100d1309c: fsub v2.2s, v2.2s, v3.2s */
    /* 0x100d130a0: fmul v2.2s, v2.2s, v2.s[1] */
    /* 0x100d130a8: fmov s3, w9 */
    /* 0x100d130ac: fsub s1, s1, s3 */
    /* 0x100d130b0: fmov s3, w10 */
    /* 0x100d130b4: fsub s0, s0, s3 */
    /* 0x100d130b8: fmul s0, s1, s0 */
    /* 0x100d130bc: fdiv s0, s2, s0 */
    /* 0x100d130c0: fmov s1, #1.50000000 */
    /* 0x100d130c4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xb4) = (mi ? 1 : 0);  /* 0x100d130d4 */
    *(uint64_t *)(frame + 0x70) = x0 + 0x101d9f000;  /* 0x100d130e0 */
    *(uint64_t *)(frame + 0x6c) = x0;  /* 0x100d130e8 */
    *(uint64_t *)(frame + 0x60) = x0 + 0x101dab000;  /* 0x100d130f4 */
    *(uint64_t *)(frame + 0x50) = x0 + 0x101dab000;  /* 0x100d13100 */
    *(uint64_t *)(frame + 0x40) = x0 + 0x101d9f000;  /* 0x100d13104 */
    *(uint64_t *)(frame + 0x3c) = x0;  /* 0x100d1310c */
    *(uint64_t *)(frame + 0x30) = x0 + 0x101d9f000;  /* 0x100d13110 */
    *(uint64_t *)(frame + 0x2c) = x0;  /* 0x100d13118 */
    if ((mi ) goto L_100d13124;  /* 0x100d13120 */
    goto L_100d13154;  /* 0x100d13120 */
    /* 0x100d13128: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x100d1312c: fsub v1.2s, v1.2s, v0.2s */
    /* 0x100d13130: fmov v2.2s, #-0.25000000 */
    /* 0x100d13134: fmul v1.2s, v1.2s, v2.2s */
    /* 0x100d13138: fcvtzs v1.2s, v1.2s */
    /* 0x100d1313c: scvtf v1.2s, v1.2s */
    /* 0x100d13144: fsub v2.4s, v0.4s, v1.4s */
    /* 0x100d13148: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(frame + 0x90) = *(uint64_t *)(a1);  /* 0x100d13150 */
    uint64_t t_3164 = sub_100dc9c3c(fp - (*(uint64_t *)(a1)), a0, *(uint64_t *)(a1), *(uint64_t *)(a1), a4, a5);  /* 0x100d13164 */
    uint64_t t_3180 = sub_100d1131c(fp - (*(uint64_t *)(a1)), a0, fp - (*(uint64_t *)(a1)), fp - (*(uint64_t *)(a1)), *(uint64_t *)(a1), a5);  /* 0x100d13180 */
    *(uint64_t *)(frame + 0x5c) = t_3164;  /* 0x100d13188 */
    goto *(*(uint64_t *)((x0 + 0x101dab000) + t_3164));  /* unresolved indirect jump */  /* 0x100d13198 */
    /* 0x100d131ac: fmov s0, #1.00000000 */
    uint64_t t_31b0 = sub_100d89ffc((*(uint64_t *)(a1)) cinc (*(uint64_t *)(a1)), a0, fp - (*(uint64_t *)(a1)), fp - (*(uint64_t *)(a1)), *(uint64_t *)(a1), a5);  /* 0x100d131b0 */
    *(uint64_t *)(frame + 0x4c) = *(uint8_t *)(frame + 0x8f);  /* 0x100d131b8 */
    goto *(*(uint64_t *)((x0 + 0x101dab000) + *(uint8_t *)(frame + 0x8f)));  /* unresolved indirect jump */  /* 0x100d131c8 */
    /* ldr x0, [x22 + 0x2c8] (untracked base) */
    /* 0x100d131e0: movi d0, #0000000000000000 */
    uint64_t t_31e8 = sub_100c54004(x0, fp - (*(uint64_t *)(a1)), (fp - (*(uint64_t *)(a1))) + (*(uint64_t *)(a1)), t_31b0, *(uint64_t *)(a1), a5);  /* 0x100d131e8 */
    uint64_t t_31f8 = sub_100d93cb8(fp - (*(uint64_t *)(a1)), a0, *(uint64_t *)(a1), t_31b0, *(uint64_t *)(a1), a5);  /* 0x100d131f8 */
    /* 0x100d131fc: fmov s0, #1.00000000 */
    uint64_t t_3204 = sub_100d89ffc(*(uint64_t *)(a1), a0, *(uint64_t *)(a1), t_31b0, *(uint64_t *)(a1), a5);  /* 0x100d13204 */
    /* ldr s0, [x23 + 0x1150] (untracked base) */
    /* 0x100d13210: fmov s1, #0.50000000 */
    /* 0x100d13214: fmul s0, s0, s1 */
    /* 0x100d13220: fmov s2, #-1.00000000 */
    /* 0x100d13224: fmadd s0, s0, s1, s2 */
    /* ldr x0, [x22 + 0x2c8] (untracked base) */
    /* 0x100d13230: fadd v1.2s, v1.2s, v2.2s */
    /* 0x100d13234: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100d13238: fmul v1.2s, v1.2s, v2.2s */
    /* 0x100d1323c: movi v2.2s, #0xbf, lsl #24 */
    /* 0x100d13240: fadd v1.2s, v1.2s, v2.2s */
    /* 0x100d13244: dup v0.2s, v0.s[0] */
    /* 0x100d13248: fadd v2.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x80) = *(uint64_t *)(a1);  /* 0x100d1324c */
    /* 0x100d13250: fsub v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(a1);  /* 0x100d13254 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(a1);  /* 0x100d13254 */
    *(uint64_t *)(frame + 0x78) = *(uint64_t *)(a1);  /* 0x100d13258 */
    /* 0x100d13264: fmov s0, #1.00000000 */
    uint64_t t_326c = sub_100c53b8c(x0, fp - (*(uint64_t *)(a1)), sp + (*(uint64_t *)(a1)), t_3204, *(uint64_t *)(a1), a5);  /* 0x100d1326c */
    /* ldr x0, [x22 + 0x2c8] (untracked base) */
    *(uint64_t *)(frame + 0x80) = *(uint64_t *)(a1);  /* 0x100d13280 */
    *(uint64_t *)(frame + 0x78) = *(uint64_t *)(a1);  /* 0x100d13288 */
    /* 0x100d13294: fmov s0, #1.00000000 */
    uint64_t t_329c = sub_100c53b8c(x0, fp - (*(uint64_t *)(a1)), sp + (*(uint64_t *)(a1)), t_3204, *(uint64_t *)(a1), a5);  /* 0x100d1329c */
    return t_3180;  /* 0x100d132b8 */
}

// ---- 0x100d132bc..0x100d136ac (252 insns) ----
uint64_t sub_100d132bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_332c;
    uint64_t t_3348;
    uint64_t t_33e0;
    uint64_t t_33f0;
    uint64_t t_3440;
    uint64_t t_3450;
    uint64_t t_3474;
    uint64_t t_3478;
    uint64_t t_3498;
    uint64_t t_34b4;
    uint64_t v11_3500;
    uint64_t v12_3588;
    uint64_t v12_35b8;
    uint64_t v12_35ec;
    uint64_t v12_361c;
    uint64_t v12_3664;
L_100d132bc:;
    *(uint64_t *)(frame + 0x7c) = 0x101dab4e8;  /* 0x100d132e4 */
    *(uint64_t *)(frame + 0x64) = *(uint64_t *)(a1);  /* 0x100d13304 */
    /* 0x100d1330c: fmov d0, x9 */
    /* 0x100d13310: ld1r {v1.2s}, [x8] */
    /* 0x100d13314: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x6c) = d0;  /* 0x100d13318 */
    uint64_t t_332c = sub_100dc9c3c(frame + 0x64, a0, 0x0, 0x0, a4, a5);  /* 0x100d1332c */
    uint64_t t_3348 = sub_100d1131c(frame + 0x64, a0, frame + 0x63, frame + 0x62, 0x0, a5);  /* 0x100d13348 */
    *(uint64_t *)(frame + 0x78) = t_332c;  /* 0x100d13350 */
    *(uint64_t *)(frame + 0x54) = 0x101dab4f8;  /* 0x100d13364 */
    *(uint64_t *)(frame + 0x44) = 0x101dab508;  /* 0x100d13370 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d1337c */
    *(uint64_t *)(frame + 0x30) = 0xb9;  /* 0x100d13384 */
    *(uint64_t *)(frame + 0x24) = 0x101dab518;  /* 0x100d13390 */
    *(uint64_t *)(frame + 0x14) = 0x101dab528;  /* 0x100d1339c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d133a0 */
    *(uint64_t *)(frame + 0x0) = 0xbc;  /* 0x100d133a8 */
    goto *(dispatch_101dab4e8[t_332c]);  /* table 101dab4e8, 64 entries; first: 0x100d134b8, 0x100d133b4, 0x100d13410, 0x100d13428, 0x100d13444, 0x100d13428 ... */  /* 0x100d133b0 */
    /* 0x100d133dc: fmov s0, #1.00000000 */
    uint64_t t_33e0 = sub_100d89ffc(((*(uint8_t *)(frame + 0x62)) & (*(uint8_t *)(frame + 0x63)) != 0x1 ? 0x17 : 0x15 cinc ne), a0, frame + 0x63, frame + 0x62, 0x0, a5);  /* 0x100d133e0 */
    /* 0x100d133e8: fmov s0, #1.00000000 */
    uint64_t t_33f0 = sub_100d89ffc(0x0, a0, frame + 0x63, frame + 0x62, 0x0, a5);  /* 0x100d133f0 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)(frame + 0x63);  /* 0x100d133fc */
    goto *(dispatch_101dab4f8[*(uint8_t *)(frame + 0x63)]);  /* table 101dab4f8, 64 entries; first: 0x100d13410, 0x100d13428, 0x100d13444, 0x100d13428, 0x100d134b8, 0x100d13490 ... */  /* 0x100d1340c */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)(frame + 0x62);  /* 0x100d13414 */
    goto *(dispatch_101dab508[*(uint8_t *)(frame + 0x62)]);  /* table 101dab508, 64 entries; first: 0x100d13444, 0x100d13428, 0x100d134b8, 0x100d13490, 0x100d134b8, 0x100d134b0 ... */  /* 0x100d13424 */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    /* 0x100d13434: movi d0, #0000000000000000 */
    uint64_t t_3440 = sub_100c54004(x0, frame + 0x64, (frame + 0x64) + 0x8, t_33e0, 0x0, a5);  /* 0x100d13440 */
    uint64_t t_3450 = sub_100d93cb8(frame + 0x64, a0, 0x2, t_33e0, 0x0, a5);  /* 0x100d13450 */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    /* ldrb w8, [x19 + 0xcf] (untracked base) */
    /* 0x100d1346c: fmov s2, #1.00000000 */
    uint64_t t_3474 = sub_100ce39d0(x0, t_33f0, (*(uint64_t *)(a1)) csinc 0, t_33e0, 0x0, a5);  /* 0x100d13474 */
    uint64_t t_3478 = sub_100dc7b20(t_3474, t_33f0, (*(uint64_t *)(a1)) csinc 0, t_33e0, 0x0, a5);  /* 0x100d13478 */
    *(uint64_t *)(frame + 0x20) = t_3478;  /* 0x100d1347c */
    goto *(dispatch_101dab518[t_3478]);  /* table 101dab518, 64 entries; first: 0x100d134b8, 0x100d13490, 0x100d134b8, 0x100d134b0, 0x100d13690, 0x100d13530 ... */  /* 0x100d1348c */
    /* 0x100d13490: fmov s0, #-1.00000000 */
    uint64_t t_3498 = sub_100ded6ac(*(uint64_t *)(a1), t_33f0, (*(uint64_t *)(a1)) csinc 0, t_33e0, 0x0, a5);  /* 0x100d13498 */
    *(uint64_t *)(frame + 0x10) = t_3498;  /* 0x100d1349c */
    goto *(dispatch_101dab528[t_3498]);  /* table 101dab528, 64 entries; first: 0x100d134b8, 0x100d134b0, 0x100d13690, 0x100d13530, 0x100d13750, 0x100d13844 ... */  /* 0x100d134ac */
    uint64_t t_34b4 = sub_100da2fd8(x19, t_33f0, (*(uint64_t *)(a1)) csinc 0, t_33e0, 0x0, a5);  /* 0x100d134b4 */
    return t_3348;  /* 0x100d134d0 */
    *(uint64_t *)(frame + 0xbc) = *(uint64_t *)(a1) + 0x101dab000;  /* 0x100d134e0 */
    *(uint64_t *)(frame + 0xb8) = ((*(uint32_t *)(*(uint64_t *)(a1) + 0x102081000)) == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100d134f8 */
    uint64_t v11_3500 = *(uint64_t *)((*(uint64_t *)(a1) + 0x101dab000) + ((*(uint32_t *)(*(uint64_t *)(a1) + 0x102081000)) == (*(uint64_t *)(a1)) ? 1 : 0));  /* 0x100d13500 */
    *(uint64_t *)(frame + 0xac) = *(uint64_t *)(a1) + 0x101d9f000;  /* 0x100d1350c */
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)(a1);  /* 0x100d13514 */
    goto *(v11_3500);  /* unresolved indirect jump */  /* 0x100d1352c */
    *(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000) = (*(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000)) ^ (*(uint64_t *)(a1));  /* 0x100d13540 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x1) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x1)) ^ (*(uint64_t *)(a1));  /* 0x100d13550 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x2) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x2)) ^ (*(uint64_t *)(a1));  /* 0x100d13560 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3)) ^ (*(uint64_t *)(a1));  /* 0x100d1356c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x4) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x4)) ^ (*(uint64_t *)(a1));  /* 0x100d1357c */
    uint64_t v12_3588 = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5)) - (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5)) & (*(uint64_t *)(a1));  /* 0x100d13588 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5) = v12_3588 - (*(uint64_t *)(a1));  /* 0x100d13590 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6)) ^ (*(uint64_t *)(a1));  /* 0x100d135a0 */
    uint64_t v12_35b8 = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7)) & (*(uint64_t *)(a1)) | (*(uint64_t *)(a1)) & ~ (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7));  /* 0x100d135b8 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7) = v12_35b8;  /* 0x100d135c0 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x8) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x8)) ^ (*(uint64_t *)(a1));  /* 0x100d135cc */
    uint64_t v12_35ec = (*(uint64_t *)(a1)) & ~ (*(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000)) | (*(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000)) & (*(uint64_t *)(a1));  /* 0x100d135ec */
    *(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000) = v12_35ec;  /* 0x100d135f0 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x1) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x1)) ^ (*(uint64_t *)(a1));  /* 0x100d135fc */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x2) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x2)) ^ (*(uint64_t *)(a1));  /* 0x100d13608 */
    uint64_t v12_361c = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3)) | (*(uint64_t *)(a1)) & (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3)) | (*(uint64_t *)(a1));  /* 0x100d1361c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3) = v12_361c;  /* 0x100d13620 */
    /* 0x100d13630: bfxil w13, w12, #0, #6 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x4) = (*(uint64_t *)(a1)) & ~ (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x4)) ^ (*(uint64_t *)(a1));  /* 0x100d1363c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5)) ^ (*(uint64_t *)(a1));  /* 0x100d1364c */
    uint64_t v12_3664 = (*(uint64_t *)(a1)) & ~ (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6)) | (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6)) & (*(uint64_t *)(a1));  /* 0x100d13664 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6) = v12_3664 ^ (*(uint64_t *)(a1));  /* 0x100d1366c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7)) ^ (*(uint64_t *)(a1));  /* 0x100d1367c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x8) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x8)) ^ (*(uint64_t *)(a1));  /* 0x100d1368c */
    *(uint64_t *)(*(uint64_t *)(a1) + 0x102081000) = *(uint64_t *)(a1);  /* 0x100d13694 */
    goto L_100d9c6f0;  /* 0x100d136a8 */
}

// ---- 0x100d136ac..0x100d1384c (104 insns) ----
uint64_t sub_100d136ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_3844;
    uint64_t t_3848;
    uint64_t v8_37cc;
    uint64_t v8_380c;
    uint64_t v9_37a0;
L_100d136ac:;
    *(uint64_t *)(frame + 0x64) = 0x101dab548;  /* 0x100d136c4 */
    *(uint64_t *)(frame + 0x60) = (a1 > (*(uint32_t *)(a0 + 0x22c)) ? 1 : 0);  /* 0x100d13700 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0x22c) + 0x101dab000;  /* 0x100d13704 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0x22c) + 0x101dab000;  /* 0x100d13718 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a0 + 0x22c) + 0x101d9f000;  /* 0x100d1371c */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(a0 + 0x22c);  /* 0x100d13724 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0 + 0x22c) + 0x101dab000;  /* 0x100d13730 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0x22c) + 0x101d9f000;  /* 0x100d13734 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a0 + 0x22c);  /* 0x100d1373c */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a0 + 0x22c) + 0x101d9f000;  /* 0x100d13740 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x22c);  /* 0x100d13744 */
    if ((a1 > (*(uint32_t *)(a0 + 0x22c)) ) goto L_100d13844;  /* 0x100d1374c */
    goto L_100d13750;  /* 0x100d1374c */
    /* 0x100d1375c: fcmp s16, #0.0 */
    *(uint64_t *)(frame + 0x50) = (a1 < (*(uint32_t *)(a0 + 0x22c)) ? 1 : 0);  /* 0x100d13764 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x22c) + 0x101dab000) + (a1 < (*(uint32_t *)(a0 + 0x22c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d13774 */
    /* 0x100d1377c: fmov s18, #0.50000000 */
    /* 0x100d13780: fmadd s17, s17, s18, s18 */
    /* 0x100d13784: fcvtzs s17, s17 */
    /* 0x100d13788: scvtf s17, s17 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(a0 + 0x64)) ? 1 : 0);  /* 0x100d13798 */
    uint64_t v9_37a0 = *(uint64_t *)((*(uint32_t *)(a0 + 0x22c) + 0x101dab000) + ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(a0 + 0x64)) ? 1 : 0));  /* 0x100d137a0 */
    goto *(v9_37a0);  /* unresolved indirect jump */  /* 0x100d137a8 */
    /* 0x100d137b0: fmadd s18, s19, s18, s18 */
    /* 0x100d137b4: fcvtzs s18, s18 */
    /* 0x100d137b8: scvtf s18, s18 */
    *(uint64_t *)(frame + 0x20) = (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc98)) ? 1 : 0);  /* 0x100d137c4 */
    uint64_t v8_37cc = *(uint64_t *)((*(uint32_t *)(a0 + 0x22c) + 0x101dab000) + (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc98)) ? 1 : 0));  /* 0x100d137cc */
    goto *(v8_37cc);  /* unresolved indirect jump */  /* 0x100d137d4 */
    /* 0x100d137d8: fadd s1, s0, s5 */
    /* 0x100d137dc: fsub s2, s1, s17 */
    /* 0x100d137e0: fsub s1, s2, s16 */
    /* 0x100d137e4: fcmp s0, s1 */
    /* 0x100d137e8: fcsel s0, s0, s1, ge */
    /* 0x100d137ec: fadd s1, s3, s18 */
    /* 0x100d137f0: fsub s3, s4, s17 */
    goto L_100d13838;  /* 0x100d137f4 */
L_100d137f8:;
    /* 0x100d137f8: movi d18, #0000000000000000 */
    *(uint64_t *)(frame + 0x20) = (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc98)) ? 1 : 0);  /* 0x100d13804 */
    uint64_t v8_380c = *(uint64_t *)((*(uint32_t *)(a0 + 0x22c) + 0x101dab000) + (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc98)) ? 1 : 0));  /* 0x100d1380c */
    goto *(v8_380c);  /* unresolved indirect jump */  /* 0x100d13814 */
    /* 0x100d13818: fadd s3, s1, s7 */
    /* 0x100d1381c: fadd s0, s6, s17 */
    /* 0x100d13820: fadd s1, s1, s17 */
    /* 0x100d13824: fsub s3, s3, s17 */
    /* 0x100d13828: fsub s4, s3, s16 */
    /* 0x100d1382c: fcmp s1, s4 */
    /* 0x100d13830: fcsel s1, s1, s4, ge */
    /* 0x100d13834: fsub s2, s2, s17 */
L_100d13838:;
    return a0;  /* 0x100d13840 */
    uint64_t t_3844 = sub_1017d7a80(a0, a1, a2, a3, a4, a5);  /* 0x100d13844 */
    uint64_t t_3848 = sub_1017d7460(t_3844, a1, a2, a3, a4, a5);  /* 0x100d13848 */
}

// ---- 0x100d1384c..0x100d13b84 (206 insns) ----
uint64_t sub_100d1384c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_3a78;
    uint64_t t_3a88;
    uint64_t t_3b54;
    uint64_t t_3b80;
L_100d1384c:;
    *(uint64_t *)(frame + 0x58) = 0x101dab588;  /* 0x100d13878 */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)(0x102081340)) == 0x0 ? 1 : 0);  /* 0x100d13890 */
    *(uint64_t *)(frame + 0x44) = 0xc9;  /* 0x100d138a8 */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d138b4 */
    *(uint64_t *)(frame + 0x38) = 0x101dab598;  /* 0x100d138b8 */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d138bc */
    *(uint64_t *)(frame + 0x24) = 0xcd;  /* 0x100d138cc */
    *(uint64_t *)(frame + 0x18) = 0x101dab5a8;  /* 0x100d138d0 */
    if (((*(uint32_t *)(0x102081340)) == 0x0 ) goto L_100d138ec;  /* 0x100d138e8 */
    goto L_100d13a38;  /* 0x100d138e8 */
    *(uint8_t *)(0x101d94381) = 0x22222223;  /* 0x100d138fc */
    *(uint8_t *)(0x101d94381 + 0x1) = 0x53;  /* 0x100d1390c */
    *(uint8_t *)(0x101d94381 + 0x2) = 0x43;  /* 0x100d1391c */
    *(uint8_t *)(0x101d94381 + 0x3) = 0x52;  /* 0x100d1392c */
    *(uint8_t *)(0x101d94381 + 0x4) = 0xffffff4f;  /* 0x100d13938 */
    /* 0x100d13948: bfxil w13, w12, #0, #7 */
    *(uint8_t *)(0x101d94381 + 0x5) = (0x80 & ~ 0x2d) ^ 0xffffffe1;  /* 0x100d13950 */
    *(uint8_t *)(0x101d94381 + 0x6) = (0x64 & ~ 0x8e) | 0x8a ^ 0xa6;  /* 0x100d13974 */
    *(uint8_t *)(0x101d94381 + 0x7) = 0x59;  /* 0x100d13984 */
    *(uint8_t *)(0x101d94381 + 0x8) = 0x0;  /* 0x100d13994 */
    *(uint8_t *)(0x101d9436f) = 0xffffff23;  /* 0x100d139a8 */
    *(uint8_t *)(0x101d9436f + 0x1) = 0x7f;  /* 0x100d139c0 */
    *(uint8_t *)(0x101d9436f + 0x2) = 0x43;  /* 0x100d139d0 */
    *(uint8_t *)(0x101d9436f + 0x3) = 0x52;  /* 0x100d139dc */
    *(uint8_t *)(0x101d9436f + 0x4) = 0xffffffffffffffff;  /* 0x100d139f0 */
    *(uint8_t *)(0x101d9436f + 0x5) = 0x6f;  /* 0x100d13a08 */
    *(uint8_t *)(0x101d9436f + 0x6) = 0x4c;  /* 0x100d13a14 */
    *(uint8_t *)(0x101d9436f + 0x7) = 0x58;  /* 0x100d13a24 */
    *(uint8_t *)(0x101d9436f + 0x8) = 0x0;  /* 0x100d13a34 */
    *(uint64_t *)(0x102081340) = 0x1;  /* 0x100d13a3c */
    uint64_t t_3a78 = sub_100d9c6f0(x23, (a0 == 0x0 ? 0x101d9436f : 0x101d94381), 0x0, a3, a4, a5);  /* 0x100d13a78 */
    uint64_t t_3a88 = sub_100d136ac(x23, a0, 0x0, a3, a4, a5);  /* 0x100d13a88 */
    *(uint64_t *)(frame + 0x0) = s0;  /* 0x100d13a8c */
    *(uint64_t *)(frame + 0x8) = s1;  /* 0x100d13a8c */
    *(uint64_t *)(frame + 0x8) = s2;  /* 0x100d13a90 */
    *(uint64_t *)(frame + 0x10) = s3;  /* 0x100d13a90 */
    *(uint64_t *)(frame + 0x34) = (a0 == 0x0 ? 1 : 0);  /* 0x100d13a94 */
    if ((a0 == 0x0 ) goto L_100d13af8;  /* 0x100d13aa4 */
    goto L_100d13aa8;  /* 0x100d13aa4 */
    /* ldr w8, [x23 + 0x14] (untracked base) */
    /* ldrb w9, [x23 + 0xc8] (untracked base) */
    *(uint64_t *)(frame + 0x14) = (a0 == 0x1 ? 1 : 0);  /* 0x100d13adc */
    if ((a0 == 0x1 ) goto L_100d13af0;  /* 0x100d13aec */
    goto L_100d13b80;  /* 0x100d13aec */
    goto L_100d13b10;  /* 0x100d13af4 */
L_100d13af8:;
    /* ldrb w9, [x23 + 0xc9] (untracked base) */
L_100d13b10:;
    /* 0x100d13b1c: fsub s0, s0, s1 */
    /* 0x100d13b28: fmov s3, #2.00000000 */
    /* 0x100d13b30: fcvtzs x8, s4 */
    /* 0x100d13b34: fmadd s1, s2, s3, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x100d13b38 */
    /* 0x100d13b3c: fcvtzs x4, s0 */
    /* 0x100d13b40: fcvtzs x5, s1 */
    uint64_t t_3b54 = sub_100d13b84(frame + 0x0, t_3a78, a0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100d13b54 */
    /* 0x100d13b5c: scvtf s0, x8 */
    *(uint64_t *)((x23 + 0x0) + 0x98) = *(uint32_t *)((x23 + 0x0) + 0x98);  /* 0x100d13b60 */
    return t_3b54;  /* 0x100d13b7c */
    uint64_t t_3b80 = sub_1017d7e5c(t_3b54, t_3a78, a0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100d13b80 */
}

// ---- 0x100d13b84..0x100d142fc (478 insns) ----
uint64_t sub_100d13b84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t t_3efc;
    uint64_t t_3f14;
    uint64_t t_401c;
    uint64_t t_41cc;
    uint64_t t_41f8;
    uint64_t t_4218;
    uint64_t t_4288;
    uint64_t t_42f4;
    uint64_t t_42f8;
    uint64_t v0_41f0;
    uint64_t v2_427c;
    uint64_t v8_3f60;
    uint64_t v8_3f68;
    uint64_t v8_3f7c;
    uint64_t v8_3ff4;
    uint64_t v8_404c;
    uint64_t v8_4070;
    uint64_t v8_411c;
    uint64_t v8_4148;
    uint64_t v9_3d68;
    uint64_t v9_3f9c;
    uint64_t v9_3fc8;
    uint64_t v9_4088;
    uint64_t v9_40dc;
    uint64_t v9_40fc;
    uint64_t v9_42e0;
L_100d13b84:;
    *(uint64_t *)(frame + 0x1dc) = 0x101dab5b8;  /* 0x100d13bc8 */
    /* ldrb w10, [x25 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x1d8) = x0;  /* 0x100d13bec */
    *(uint64_t *)(frame + 0x1a4) = 0x101dab5c8;  /* 0x100d13bf0 */
    *(uint64_t *)(frame + 0x194) = 0x101dab5d8;  /* 0x100d13c04 */
    *(uint64_t *)(frame + 0x184) = 0x101dab5e8;  /* 0x100d13c08 */
    *(uint64_t *)(frame + 0x174) = 0x101dab5f8;  /* 0x100d13c1c */
    *(uint64_t *)(frame + 0x164) = 0x101dab608;  /* 0x100d13c20 */
    *(uint64_t *)(frame + 0x154) = 0x101dab618;  /* 0x100d13c34 */
    *(uint64_t *)(frame + 0x144) = 0x101dab628;  /* 0x100d13c38 */
    *(uint64_t *)(frame + 0x134) = 0x101d9f420;  /* 0x100d13c4c */
    *(uint64_t *)(frame + 0x124) = 0x101dab638;  /* 0x100d13c50 */
    *(uint64_t *)(frame + 0x110) = 0xda;  /* 0x100d13c58 */
    *(uint64_t *)(frame + 0x104) = 0x101dab648;  /* 0x100d13c64 */
    *(uint64_t *)(frame + 0xf4) = 0x101dab658;  /* 0x100d13c70 */
    *(uint64_t *)(frame + 0xe0) = 0xdd;  /* 0x100d13c78 */
    *(uint64_t *)(frame + 0x130) = 0xde;  /* 0x100d13c80 */
    *(uint64_t *)(frame + 0x114) = 0x101d9f420;  /* 0x100d13c84 */
    *(uint64_t *)(frame + 0xe4) = 0x101d9f420;  /* 0x100d13c88 */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d13c8c */
    *(uint64_t *)(frame + 0xd0) = 0xde;  /* 0x100d13c90 */
    *(uint64_t *)(frame + 0xc4) = 0x101dab668;  /* 0x100d13c9c */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d13ca0 */
    *(uint64_t *)(frame + 0xa4) = 0x101dab678;  /* 0x100d13cac */
    *(uint64_t *)(frame + 0x84) = 0x101dab688;  /* 0x100d13cb8 */
    *(uint64_t *)(frame + 0xb0) = 0xe4;  /* 0x100d13cc0 */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d13cc4 */
    *(uint64_t *)(frame + 0x90) = 0xe4;  /* 0x100d13cc8 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d13ccc */
    *(uint64_t *)(frame + 0x70) = 0xe4;  /* 0x100d13cd0 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d13cd4 */
    *(uint64_t *)(frame + 0x60) = 0xe5;  /* 0x100d13cdc */
    *(uint64_t *)(frame + 0x54) = 0x101dab698;  /* 0x100d13ce8 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d13cec */
    *(uint64_t *)(frame + 0x40) = 0xe8;  /* 0x100d13cf4 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d13cf8 */
    *(uint64_t *)(frame + 0x30) = 0xe8;  /* 0x100d13cfc */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d13d00 */
    *(uint64_t *)(frame + 0x20) = 0xe9;  /* 0x100d13d08 */
    goto *(dispatch_101dab5b8[x0]);  /* table 101dab5b8, 64 entries; first: 0x100d13d14, 0x100d14290, 0x100d13d74, 0x100d14290, 0x100d13de0, 0x100d13da0 ... */  /* 0x100d13d10 */
    /* 0x100d13d28: fsub s0, s0, s1 */
    /* 0x100d13d30: fsub s1, s1, s2 */
    /* 0x100d13d34: fcmp s0, #0.0 */
    /* 0x100d13d3c: fcmp s1, #0.0 */
    /* 0x100d13d4c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1a0) = (ls ? 1 : 0) ^ (ls ? 1 : 0) cinc (*(uint32_t *)(a0 + 0xc)) - (ls ? 0 : (ls ? 1 : 0)) & (*(uint32_t *)(a0 + 0xc));  /* 0x100d13d5c */
    uint64_t v9_3d68 = dispatch_table_101dab5c8[(ls ? 1 : 0) ^ (ls ? 1 : 0) cinc (*(uint32_t *)(a0 + 0xc)) - (ls ? 0 : (ls ? 1 : 0)) & (*(uint32_t *)(a0 + 0xc))];  /* 0x100d13d68 */
    goto *(v9_3d68);  /* unresolved indirect jump */  /* 0x100d13d70 */
    /* 0x100d13d7c: fcmp s1, s0 */
    /* 0x100d13d80: ccmp w2, #1, #0, mi */
    *(uint64_t *)(frame + 0x190) = (eq ? 1 : 0);  /* 0x100d13d88 */
    /* 0x100d13d94: fmov s8, #1.00000000 */
    if ((eq ) goto L_100d13da0;  /* 0x100d13d9c */
    goto L_100d13de0;  /* 0x100d13d9c */
    /* 0x100d13da4: fadd s2, s0, s0 */
    /* 0x100d13da8: fmov s3, #1.00000000 */
    /* 0x100d13dac: fmaxnm s2, s2, s3 */
    /* 0x100d13db0: fdiv s2, s1, s2 */
    /* 0x100d13db4: fcmp s2, #0.0 */
    /* 0x100d13dbc: fcmp s2, s3 */
    /* 0x100d13dc0: fcsel s8, s3, s2, gt */
    /* 0x100d13dc4: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x180) = (ls ? 0 : (pl ? 1 : 0));  /* 0x100d13dcc */
    goto *(dispatch_101dab5e8[(ls ? 0 : (pl ? 1 : 0))]);  /* table 101dab5e8, 64 entries; first: 0x100d14290, 0x100d13de0, 0x100d13e6c, 0x100d142f4, 0x100d13e98, 0x100d142f8 ... */  /* 0x100d13ddc */
    *(uint64_t *)(frame + 0x1c4) = *(uint32_t *)(a0);  /* 0x100d13dec */
    /* 0x100d13df8: fcmp s0, s1 */
    /* 0x100d13dfc: fcsel s0, s0, s1, mi */
    /* 0x100d13e00: fmov s1, #0.50000000 */
    /* 0x100d13e04: fmul s0, s0, s1 */
    /* 0x100d13e08: fcmp s2, s0 */
    /* 0x100d13e0c: fcsel s0, s2, s0, mi */
    /* 0x100d13e10: fcvtzs s0, s0 */
    /* 0x100d13e14: scvtf s0, s0 */
    /* 0x100d13e1c: fadd s1, s1, s0 */
    /* 0x100d13e20: fadd s2, s2, s0 */
    *(uint64_t *)(frame + 0x1c4) = *(uint32_t *)(a0);  /* 0x100d13e24 */
    *(uint64_t *)(frame + 0x1cc) = *(uint32_t *)(a0);  /* 0x100d13e24 */
    /* 0x100d13e2c: fsub s3, s3, s0 */
    /* 0x100d13e30: fsub s4, s4, s0 */
    *(uint64_t *)(frame + 0x1cc) = *(uint32_t *)(a0);  /* 0x100d13e34 */
    *(uint64_t *)(frame + 0x1d4) = *(uint32_t *)(a0);  /* 0x100d13e34 */
    /* 0x100d13e38: fsub s0, s3, s1 */
    /* 0x100d13e3c: fsub s1, s4, s2 */
    /* 0x100d13e44: fcsel s10, s0, s1, eq */
    *(uint64_t *)(frame + 0x170) = ((a2 > (*(uint32_t *)(a0)) ? a5 : a4) < (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d13e58 */
    if (((a2 > (*(uint32_t *)(a0)) ? a5 : a4) < (*(uint32_t *)(a0)) ) goto L_100d142f4;  /* 0x100d13e68 */
    goto L_100d13e6c;  /* 0x100d13e68 */
    *(uint64_t *)(frame + 0x4) = a0;  /* 0x100d13e6c */
    *(uint64_t *)(frame + 0x14) = a3;  /* 0x100d13e70 */
    *(uint64_t *)(frame + 0x10) = a6;  /* 0x100d13e74 */
    *(uint64_t *)(frame + 0x1b0) = *(uint32_t *)(a0);  /* 0x100d13e78 */
    *(uint64_t *)(frame + 0x1b8) = *(uint32_t *)(a0);  /* 0x100d13e78 */
    *(uint64_t *)(frame + 0x160) = (a2 > (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d13e84 */
    if ((a2 > (*(uint32_t *)(a0)) ) goto L_100d142f8;  /* 0x100d13e94 */
    goto L_100d13e98;  /* 0x100d13e94 */
    /* 0x100d13e9c: fmov s13, #1.00000000 */
    /* 0x100d13ea0: fcmp s8, s13 */
    /* 0x100d13eb8: fcmp s0, s1 */
    /* 0x100d13ebc: scvtf s2, x4 */
    /* 0x100d13ec0: fcsel s0, s0, s1, mi */
    /* 0x100d13ec4: ucvtf s1, x8 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2));  /* 0x100d13ec8 */
    /* 0x100d13ecc: fdiv s1, s2, s1 */
    /* 0x100d13ed0: fmul s1, s1, s10 */
    /* 0x100d13ed4: fcmp s1, s10 */
    /* 0x100d13ed8: fcsel s2, s10, s1, gt */
    /* 0x100d13edc: fcmp s1, s0 */
    /* 0x100d13ee0: fcsel s9, s0, s2, mi */
    /* 0x100d13ee4: fdiv s14, s9, s10 */
    *(uint64_t *)(frame + 0x1c2) = 0;  /* 0x100d13ee8 */
    uint64_t t_3efc = sub_100dc9c3c(a0, a1, *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)), a4, a5);  /* 0x100d13efc */
    uint64_t t_3f14 = sub_100d1131c(fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2))), a1, fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2))), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2))), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)), a5);  /* 0x100d13f14 */
    /* 0x100d13f24: scvtf s0, x8 */
    /* 0x100d13f2c: ucvtf s11, x24 */
    /* 0x100d13f30: fdiv s0, s0, s11 */
    /* 0x100d13f34: fcmp s0, s13 */
    /* 0x100d13f38: fcsel s1, s13, s0, gt */
    /* 0x100d13f3c: fcmp s0, #0.0 */
    /* 0x100d13f40: movi d0, #0000000000000000 */
    /* 0x100d13f44: fcsel s1, s0, s1, mi */
    /* 0x100d13f48: fsub s12, s10, s9 */
    /* 0x100d13f4c: fmul s1, s12, s1 */
    /* 0x100d13f50: fdiv s15, s1, s10 */
    /* 0x100d13f58: fcmp s14, s13 */
    uint64_t v8_3f60 = (*(uint8_t *)(frame + 0x1c3)) ^ (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)));  /* 0x100d13f60 */
    uint64_t v8_3f68 = (a2 < (*(uint32_t *)(a0)) ? 1 : 0) csinc 0 | v8_3f60 ^ (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)));  /* 0x100d13f68 */
    *(uint64_t *)(frame + 0x150) = v8_3f68 & (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)));  /* 0x100d13f70 */
    uint64_t v8_3f7c = dispatch_table_101dab618[v8_3f68 & (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)))];  /* 0x100d13f7c */
    goto *(v8_3f7c);  /* unresolved indirect jump */  /* 0x100d13f84 */
    goto L_100d141bc;  /* 0x100d13f8c */
L_100d13f90:;
    uint64_t v9_3f9c = *(uint32_t *)((fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)))) + a2);  /* 0x100d13f9c */
    /* 0x100d13fa8: fsub s1, s2, s1 */
    /* 0x100d13fac: fdiv s1, s1, s10 */
    /* 0x100d13fb0: fcmp s1, s13 */
    /* 0x100d13fb4: fcsel s2, s13, s1, gt */
    /* 0x100d13fb8: fcmp s1, #0.0 */
    /* 0x100d13fbc: fcsel s0, s0, s2, mi */
    /* 0x100d13fc0: fadd s1, s14, s15 */
    /* 0x100d13fc4: fcmp s0, s1 */
    uint64_t v9_3fc8 = ((a5 subs a4) > (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2))) ? 1 : 0);  /* 0x100d13fc8 */
    /* 0x100d13fcc: fcmp s0, s15 */
    /* ldrb w8, [x280] (untracked base) */
    *(uint64_t *)(frame + 0x140) = x0;  /* 0x100d13fd8 */
    goto *(dispatch_101dab628[x0]);  /* table 101dab628, 64 entries; first: 0x100d13fec, 0x100d14040, 0x100d14064, 0x100d140c4, 0x100d14134, 0x100d140ec ... */  /* 0x100d13fe8 */
    uint64_t v8_3ff4 = ((*(uint16_t *)(x28 + (*(uint32_t *)(a0 + 0xc)))) == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 1 : 0);  /* 0x100d13ff4 */
    *(uint64_t *)(frame + 0xc0) = v8_3ff4;  /* 0x100d13ff8 */
    goto *(dispatch_101dab668[v8_3ff4]);  /* table 101dab668, 64 entries; first: 0x100d1400c, 0x100d14154, 0x100d14034, 0x100d14098, 0x100d140c0, 0x100d142c4 ... */  /* 0x100d14008 */
    uint64_t t_401c = sub_100decfe4(*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2))), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)), a5);  /* 0x100d1401c */
    *(uint64_t *)(frame + 0xa0) = t_401c;  /* 0x100d14020 */
    goto *(dispatch_101dab678[t_401c]);  /* table 101dab678, 64 entries; first: 0x100d14034, 0x100d14098, 0x100d140c0, 0x100d142c4, 0x100d14234, 0x100d1424c ... */  /* 0x100d14030 */
    goto L_100d14194;  /* 0x100d1403c */
L_100d14040:;
    uint64_t v8_404c = ((*(uint8_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c))) == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 1 : 0);  /* 0x100d1404c */
    *(uint64_t *)(frame + 0x120) = v8_404c;  /* 0x100d14050 */
    goto *(dispatch_101dab638[v8_404c]);  /* table 101dab638, 64 entries; first: 0x100d14064, 0x100d140c4, 0x100d14134, 0x100d140ec, 0x100d14108, 0x100d14134 ... */  /* 0x100d14060 */
    uint64_t v8_4070 = ((*(uint8_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c))) != (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 0 : v9_3fc8 csinv 0);  /* 0x100d14070 */
    *(uint16_t *)(x28 + (*(uint32_t *)(a0 + 0xc))) = v8_4070;  /* 0x100d14074 */
    *(uint64_t *)(frame + 0x100) = ((v9_3fc8 csinv 0) == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 1 : 0);  /* 0x100d14080 */
    uint64_t v9_4088 = dispatch_table_101dab648[((v9_3fc8 csinv 0) == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 1 : 0)];  /* 0x100d14088 */
    /* 0x100d1408c: movi d1, #0000000000000000 */
    goto *(v9_4088);  /* unresolved indirect jump */  /* 0x100d14094 */
    *(uint64_t *)(frame + 0x80) = ((v9_3fc8 csinv 0) == (*(int16_t *)(x28 + (*(uint32_t *)(a0 + 0xc)))) ? 1 : 0);  /* 0x100d140ac */
    if (((v9_3fc8 csinv 0) == (*(int16_t *)(x28 + (*(uint32_t *)(a0 + 0xc)))) ) goto L_100d142c4;  /* 0x100d140bc */
    goto L_100d140c0;  /* 0x100d140bc */
    goto L_100d14194;  /* 0x100d140c0 */
L_100d140c4:;
    *(uint16_t *)(x28 + (*(uint32_t *)(a0 + 0xc))) = 0;  /* 0x100d140c8 */
    *(uint64_t *)(frame + 0x100) = ((v9_3fc8 csinv 0) == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 1 : 0);  /* 0x100d140d4 */
    uint64_t v9_40dc = dispatch_table_101dab648[((v9_3fc8 csinv 0) == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 1 : 0)];  /* 0x100d140dc */
    /* 0x100d140e0: movi d1, #0000000000000000 */
    goto *(v9_40dc);  /* unresolved indirect jump */  /* 0x100d140e8 */
    *(uint64_t *)(frame + 0xf0) = *(uint8_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c));  /* 0x100d140f4 */
    uint64_t v9_40fc = dispatch_table_101dab658[*(uint8_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c))];  /* 0x100d140fc */
    goto *(v9_40fc);  /* unresolved indirect jump */  /* 0x100d14104 */
    /* 0x100d14108: fsub s1, s0, s15 */
    /* 0x100d1410c: fmov s2, #-0.50000000 */
    /* 0x100d14110: fmadd s1, s14, s2, s1 */
    *(uint64_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2) = *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c);  /* 0x100d14114 */
    uint64_t v8_411c = ((*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 1 : 0);  /* 0x100d1411c */
    *(uint64_t *)(frame + 0xc0) = v8_411c;  /* 0x100d14120 */
    goto *(dispatch_101dab668[v8_411c]);  /* table 101dab668, 64 entries; first: 0x100d1400c, 0x100d14154, 0x100d14034, 0x100d14098, 0x100d140c0, 0x100d142c4 ... */  /* 0x100d14130 */
    *(uint64_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2) = *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c);  /* 0x100d14134 */
    *(uint64_t *)(frame + 0xc0) = (dispatch_table_101dab668[v8_411c] == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 1 : 0);  /* 0x100d14140 */
    uint64_t v8_4148 = dispatch_table_101dab668[(dispatch_table_101dab668[v8_411c] == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c)) ? 1 : 0)];  /* 0x100d14148 */
    goto *(v8_4148);  /* unresolved indirect jump */  /* 0x100d14150 */
    /* 0x100d1415c: fsub s0, s0, s1 */
    /* 0x100d14160: fmov s1, #-0.50000000 */
    /* 0x100d14164: fmadd s0, s14, s1, s0 */
    /* 0x100d14168: fmov s1, #1.00000000 */
    /* 0x100d1416c: fsub s2, s1, s14 */
    /* 0x100d14170: fdiv s0, s0, s2 */
    /* 0x100d14174: fcmp s0, s1 */
    /* 0x100d14178: fcsel s1, s1, s0, gt */
    /* 0x100d1417c: fcmp s0, #0.0 */
    /* 0x100d14180: movi d0, #0000000000000000 */
    /* 0x100d14184: fcsel s0, s0, s1, mi */
    /* 0x100d14188: fmul s0, s0, s11 */
    /* 0x100d1418c: fcvtzs x8, s0 */
    *(uint64_t *)(0x101dab688) = v8_4148;  /* 0x100d14190 */
L_100d14194:;
    /* 0x100d14194: scvtf s0, x8 */
    /* 0x100d14198: fdiv s0, s0, s11 */
    /* 0x100d1419c: fmov s1, #1.00000000 */
    /* 0x100d141a0: fcmp s0, s1 */
    /* 0x100d141a4: fcsel s1, s1, s0, gt */
    /* 0x100d141a8: fcmp s0, #0.0 */
    /* 0x100d141ac: movi d0, #0000000000000000 */
    /* 0x100d141b0: fcsel s0, s0, s1, mi */
    /* 0x100d141b4: fmul s0, s12, s0 */
    /* 0x100d141b8: fdiv s15, s0, s10 */
L_100d141bc:;
    /* 0x100d141c4: fmov s0, #1.00000000 */
    uint64_t t_41cc = sub_100d89ffc(*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2))), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)), a5);  /* 0x100d141cc */
    uint64_t v0_41f0 = ((*(uint8_t *)(frame + 0x1c3)) != (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2)) ? *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2) : (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2)) cinc (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2)));  /* 0x100d141f0 */
    /* 0x100d141f4: fmov s0, s8 */
    uint64_t t_41f8 = sub_100d89ffc(v0_41f0, *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + a2 + v9_3f9c), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2))), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)((fp - (*(uint32_t *)(a0))) + a2)), a5);  /* 0x100d141f8 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* ldr s0, [x25 + 0x60] (untracked base) */
    uint64_t t_4218 = sub_100c54004(x0, a0, a0, t_41cc, a6, a5);  /* 0x100d14218 */
    *(uint64_t *)(frame + 0x50) = (a2 == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2)) ? 1 : 0);  /* 0x100d14220 */
    if ((a2 == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2)) ) goto L_100d1424c;  /* 0x100d14230 */
    goto L_100d14234;  /* 0x100d14230 */
    /* 0x100d1423c: fsub s2, s2, s3 */
    /* 0x100d14240: fmadd s2, s2, s15, s3 */
    /* 0x100d14244: fadd s3, s9, s2 */
    goto L_100d14260;  /* 0x100d14248 */
L_100d1424c:;
    /* 0x100d14250: fsub s1, s1, s0 */
    /* 0x100d14254: fmadd s0, s1, s15, s0 */
    /* 0x100d14258: fadd s1, s9, s0 */
L_100d14260:;
    *(uint64_t *)(frame + 0x1b0) = *(uint32_t *)(frame + 0x1d0);  /* 0x100d14260 */
    *(uint64_t *)(frame + 0x1b8) = *(uint32_t *)(frame + 0x1d0);  /* 0x100d14260 */
    *(uint64_t *)(frame + 0x1b8) = *(uint32_t *)(frame + 0x1d0);  /* 0x100d14268 */
    *(uint64_t *)(frame + 0x1c0) = *(uint32_t *)(frame + 0x1d0);  /* 0x100d14268 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    uint64_t v2_427c = (fp - (*(uint32_t *)(frame + 0x1d0))) + (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)(frame + 0x1d0)));  /* 0x100d1427c */
    uint64_t t_4288 = sub_100c54004(x0, fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)(frame + 0x1d0))), v2_427c, t_41f8, *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)(frame + 0x1d0)), a5);  /* 0x100d14288 */
    return (*(uint8_t *)(frame + 0x1c3)) & (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)(frame + 0x1d0)));  /* 0x100d142c0 */
    /* 0x100d142c8: fneg s0, s1 */
    /* 0x100d142d0: fcsel s0, s1, s0, gt */
    /* 0x100d142d4: fcvtzs x9, s0 */
    uint64_t v9_42e0 = ((*(uint32_t *)(frame + 0x1d0)) + (*(uint8_t *)(frame + 0x1c3)) < (a5 subs a4) csinc 0 ? (*(uint32_t *)(frame + 0x1d0)) + (*(uint8_t *)(frame + 0x1c3)) : (a5 subs a4) csinc 0);  /* 0x100d142e0 */
    *(uint64_t *)(a3) = ((*(uint32_t *)(frame + 0x1d0)) + (*(uint8_t *)(frame + 0x1c3)) < (*(uint32_t *)(frame + 0x200)) ? 0 : v9_42e0);  /* 0x100d142ec */
    goto L_100d14194;  /* 0x100d142f0 */
L_100d142f4:;
    uint64_t t_42f4 = sub_1017d8630((*(uint8_t *)(frame + 0x1c3)) & (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)(frame + 0x1d0))), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)(frame + 0x1d0))), v2_427c, t_41f8, *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)(frame + 0x1d0)), a5);  /* 0x100d142f4 */
    uint64_t t_42f8 = sub_1017d8254(t_42f4, fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)(frame + 0x1d0))), v2_427c, t_41f8, *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + *(uint32_t *)(frame + 0x1d0)), a5);  /* 0x100d142f8 */
}

// ---- 0x100d142fc..0x100d14588 (163 insns) ----
uint64_t sub_100d142fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_4418;
    uint64_t t_442c;
    uint64_t t_44a8;
    uint64_t t_44c4;
    uint64_t t_44ec;
    uint64_t t_4510;
    uint64_t t_4540;
    uint64_t t_4564;
L_100d142fc:;
    *(uint64_t *)(frame + 0xb0) = 0x101dab6a8;  /* 0x100d1432c */
    /* [x27 + 0xce] = 0x1; (untracked base) */  /* 0x100d14344 */
    /* ldrb w9, [x27 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0xac) = x0;  /* 0x100d14350 */
    *(uint64_t *)(frame + 0x80) = 0x101dab6b8;  /* 0x100d1435c */
    *(uint64_t *)(frame + 0x70) = 0x101dab6c8;  /* 0x100d14368 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d14374 */
    *(uint64_t *)(frame + 0x5c) = 0xed;  /* 0x100d1437c */
    *(uint64_t *)(frame + 0x50) = 0x101dab6d8;  /* 0x100d14388 */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d1438c */
    *(uint64_t *)(frame + 0x3c) = 0xef;  /* 0x100d14394 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d14398 */
    *(uint64_t *)(frame + 0x2c) = 0xf0;  /* 0x100d143a0 */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d143a4 */
    *(uint64_t *)(frame + 0x1c) = 0xf1;  /* 0x100d143ac */
    goto *(dispatch_101dab6a8[x0]);  /* table 101dab6a8, 64 entries; first: 0x100d143b8, 0x100d14514, 0x100d14514, 0x100d14444, 0x100d14464, 0x100d14534 ... */  /* 0x100d143b4 */
    /* ldr s3, [x28 + 0xcdc] (untracked base) */
    /* ldr x8, [x27 + 0x118] (untracked base) */
    *(uint64_t *)(frame + 0x90) = x0;  /* 0x100d143d8 */
    /* 0x100d143e0: fmov s0, w8 */
    /* 0x100d143e4: fmov d1, x8 */
    /* 0x100d143ec: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a2);  /* 0x100d143f0 */
    /* 0x100d143f4: fadd s2, s3, s3 */
    /* 0x100d143f8: dup v2.2s, v2.s[0] */
    /* 0x100d143fc: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(frame + 0x98) = *(uint32_t *)(a2);  /* 0x100d14400 */
    /* 0x100d14408: fsub v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(a2);  /* 0x100d1440c */
    /* 0x100d14414: fmov s0, #-1.00000000 */
    uint64_t t_4418 = sub_100dc9ad0(fp - (*(uint32_t *)(a2)), a1, a2, a3, a4, a5);  /* 0x100d14418 */
    uint64_t t_442c = sub_100dc9c3c(fp - (*(uint32_t *)(a2)), *(uint32_t *)(a2), *(uint32_t *)(a2), *(uint32_t *)(a2), a4, a5);  /* 0x100d1442c */
    *(uint64_t *)(frame + 0x7c) = t_442c;  /* 0x100d14430 */
    goto *(dispatch_101dab6b8[t_442c]);  /* table 101dab6b8, 64 entries; first: 0x100d14514, 0x100d14444, 0x100d14464, 0x100d14534, 0x100d144c8, 0x100d14484 ... */  /* 0x100d14440 */
    /* ldr s0, [x28 + 0xcdc] (untracked base) */
    /* 0x100d14448: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x6c) = (gt ? 1 : 0);  /* 0x100d14450 */
    if ((gt ) goto L_100d14534;  /* 0x100d14460 */
    goto L_100d14464;  /* 0x100d14460 */
    /* 0x100d14468: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x4c) = (gt ? 1 : 0);  /* 0x100d14470 */
    if ((gt ) goto L_100d14484;  /* 0x100d14480 */
    goto L_100d144c8;  /* 0x100d14480 */
    /* 0x100d1448c: dup v0.2s, v0.s[0] */
    /* 0x100d14494: fadd v1.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0xa0) = x0;  /* 0x100d14498 */
    /* 0x100d1449c: fsub v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(frame + 0x88) = x0;  /* 0x100d144a0 */
    uint64_t t_44a8 = sub_100d8a048(a5, *(uint32_t *)(a2), *(uint32_t *)(a2), *(uint32_t *)(a2), a4, a5);  /* 0x100d144a8 */
    /* 0x100d144b8: movi d0, #0000000000000000 */
    uint64_t t_44c4 = sub_100c54004(x25, fp - x0, sp + x0, t_44a8, x0, a5);  /* 0x100d144c4 */
    /* 0x100d144d0: dup v0.2s, v0.s[0] */
    /* 0x100d144d8: fadd v1.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0xa0) = x0;  /* 0x100d144dc */
    /* 0x100d144e0: fsub v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(frame + 0x88) = x0;  /* 0x100d144e4 */
    uint64_t t_44ec = sub_100d8a048(a6, fp - x0, sp + x0, t_44a8, x0, a5);  /* 0x100d144ec */
    uint64_t t_4510 = sub_100c57484(a5, a0, a1, fp - x0, sp + x0, a3);  /* 0x100d14510 */
    return t_4510;  /* 0x100d14530 */
    /* 0x100d14538: fmov s0, #1.00000000 */
    uint64_t t_4540 = sub_100d89ffc(x0, a0, a1, fp - x0, sp + x0, a3);  /* 0x100d14540 */
    /* ldr s1, [x28 + 0xcdc] (untracked base) */
    /* 0x100d14558: movi d0, #0000000000000000 */
    uint64_t t_4564 = sub_100c53ed0(x25, fp - x0, (fp - x0) + x0, t_4540, x0, a3);  /* 0x100d14564 */
    /* 0x100d1456c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x16c) = (gt ? 1 : 0);  /* 0x100d14574 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + (gt ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d14584 */
}

// ---- 0x100d14588..0x100d145bc (13 insns) ----
uint64_t sub_100d14588(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_45ac;
L_100d14588:;
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x100d14598 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100d14598 */
    /* 0x100d1459c: fmov v0.4s, #1.00000000 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100d145a0 */
    uint64_t t_45ac = sub_100d142fc(a0, a1, a2, a3, a4, frame + 0x10);  /* 0x100d145ac */
    return t_45ac;  /* 0x100d145b8 */
}

// ---- 0x100d145bc..0x100d146bc (64 insns) ----
uint64_t sub_100d145bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_465c;
    uint64_t t_4668;
    uint64_t t_468c;
    uint64_t t_4694;
    uint64_t t_469c;
L_100d145bc:;
    *(uint64_t *)(frame + 0x24) = 0x101dab6e8;  /* 0x100d14600 */
    /* 0x100d14608: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x20) = (gt ? 1 : 0);  /* 0x100d14614 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a6 + 0xc) + 0x101d9f000;  /* 0x100d14620 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a6 + 0xc);  /* 0x100d14628 */
    if ((gt ) goto L_100d1463c;  /* 0x100d14630 */
    goto L_100d14634;  /* 0x100d14630 */
    /* 0x100d14634: movi d0, #0000000000000000 */
    goto L_100d14658;  /* 0x100d14638 */
L_100d1463c:;
    /* 0x100d1464c: fmov s1, #1.00000000 */
    /* 0x100d14650: fcmp s0, s1 */
    /* 0x100d14654: fcsel s0, s1, s0, ls */
L_100d14658:;
    uint64_t t_465c = sub_100d8bbf0(*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc), a1, a2, a3, a4, a5);  /* 0x100d1465c */
    uint64_t t_4668 = sub_100d8a37c(*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc), a6, a2, a3, a4, a5);  /* 0x100d14668 */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x100d1466c */
    *(uint64_t *)(frame + 0x14) = 0;  /* 0x100d1466c */
    uint64_t t_468c = sub_100d142fc(a0, a1, a2, a3, a4, sp + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc)));  /* 0x100d1468c */
    uint64_t t_4694 = sub_100d8a5ac(*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc), a1, a2, a3, a4, sp + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc)));  /* 0x100d14694 */
    uint64_t t_469c = sub_100d8d78c(*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc), a1, a2, a3, a4, sp + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc)));  /* 0x100d1469c */
    return t_469c;  /* 0x100d146b8 */
}

// ---- 0x100d146bc..0x100d14960 (169 insns) ----
uint64_t sub_100d146bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_47c0;
    uint64_t t_47d4;
    uint64_t t_480c;
    uint64_t t_4840;
    uint64_t t_4854;
    uint64_t t_4890;
    uint64_t t_48d4;
    uint64_t t_48f0;
    uint64_t t_4914;
    uint64_t t_4938;
    uint64_t v0_4838;
L_100d146bc:;
    *(uint64_t *)(frame + 0x98) = 0x101dab6f8;  /* 0x100d146e8 */
    /* [x28 + 0xce] = 0x1; (untracked base) */  /* 0x100d14700 */
    /* ldrb w9, [x28 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x94) = x0;  /* 0x100d1470c */
    *(uint64_t *)(frame + 0x60) = 0x101dab708;  /* 0x100d14718 */
    *(uint64_t *)(frame + 0x50) = 0x101dab718;  /* 0x100d14724 */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d14730 */
    *(uint64_t *)(frame + 0x3c) = 0xf7;  /* 0x100d14738 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d1473c */
    *(uint64_t *)(frame + 0x2c) = 0xf8;  /* 0x100d14744 */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d14748 */
    *(uint64_t *)(frame + 0x1c) = 0xf9;  /* 0x100d14750 */
    goto *(dispatch_101dab6f8[x0]);  /* table 101dab6f8, 64 entries; first: 0x100d1475c, 0x100d147ec, 0x100d147ec, 0x100d147f4, 0x100d148f4, 0x100d148b4 ... */  /* 0x100d14758 */
    /* ldr x8, [x28 + 0x118] (untracked base) */
    *(uint64_t *)(frame + 0x78) = x0;  /* 0x100d14784 */
    /* 0x100d1478c: fmov s0, w8 */
    /* 0x100d14790: fmov d1, x8 */
    /* 0x100d14798: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a3);  /* 0x100d1479c */
    /* 0x100d147a0: fadd v2.2s, v3.2s, v3.2s */
    /* 0x100d147a4: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(a3);  /* 0x100d147a8 */
    /* 0x100d147b0: fsub v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(a3);  /* 0x100d147b4 */
    /* 0x100d147bc: fmov s0, #-1.00000000 */
    uint64_t t_47c0 = sub_100dc9ad0(fp - (*(uint32_t *)(a3)), a1, a2, a3, a4, a5);  /* 0x100d147c0 */
    uint64_t t_47d4 = sub_100dc9c3c(sp + (*(uint32_t *)(a3)), a0, *(uint32_t *)(a3), *(uint32_t *)(a3), a4, a5);  /* 0x100d147d4 */
    *(uint64_t *)(frame + 0x5c) = t_47d4;  /* 0x100d147d8 */
    goto *(dispatch_101dab708[t_47d4]);  /* table 101dab708, 64 entries; first: 0x100d147ec, 0x100d147f4, 0x100d148f4, 0x100d148b4, 0x100d149cc, 0x100d14a14 ... */  /* 0x100d147e8 */
    goto L_100d1493c;  /* 0x100d147f0 */
L_100d147f4:;
    uint64_t t_480c = sub_100d1131c(sp + (*(uint32_t *)(a3)), a0, sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), *(uint32_t *)(frame + 0x108), a5);  /* 0x100d1480c */
    uint64_t v0_4838 = ((*(uint8_t *)(frame + 0x76)) & (*(uint8_t *)(frame + 0x77)) != (*(uint32_t *)(a3)) ? *(uint32_t *)(a3) : (*(uint32_t *)(a3)) cinc (*(uint32_t *)(a3)));  /* 0x100d14838 */
    /* 0x100d1483c: fmov s0, #1.00000000 */
    uint64_t t_4840 = sub_100d89ffc(v0_4838, a0, sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), *(uint32_t *)(frame + 0x108), a5);  /* 0x100d14840 */
    uint64_t t_4854 = sub_100d93cb8(sp + (*(uint32_t *)(a3)), a0, *(uint32_t *)(a3), sp + (*(uint32_t *)(a3)), *(uint32_t *)(frame + 0x108), a5);  /* 0x100d14854 */
    /* 0x100d14868: fcmp s5, s4 */
    /* 0x100d1486c: fcsel s4, s5, s4, mi */
    /* ldr s5, [x19 + 0xc94] (untracked base) */
    /* 0x100d14874: fcmp s4, s5 */
    /* 0x100d14878: fcsel s5, s5, s4, gt */
    /* 0x100d1487c: fcmp s4, #0.0 */
    /* 0x100d14880: movi d4, #0000000000000000 */
    /* 0x100d14884: fcsel s4, s4, s5, mi */
    uint64_t t_4890 = sub_100d93a34(t_4840, x0, *(uint32_t *)(a3), sp + (*(uint32_t *)(a3)), *(uint32_t *)(frame + 0x108), a5);  /* 0x100d14890 */
    /* 0x100d14898: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint8_t *)(frame + 0x76)) & (*(uint8_t *)(frame + 0x77)) > (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d148a0 */
    if (((*(uint8_t *)(frame + 0x76)) & (*(uint8_t *)(frame + 0x77)) > (*(uint32_t *)(a3)) ) goto L_100d148b4;  /* 0x100d148b0 */
    goto L_100d148f4;  /* 0x100d148b0 */
    /* 0x100d148c0: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(a3);  /* 0x100d148c4 */
    /* 0x100d148c8: fsub v0.2s, v1.2s, v2.2s */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(a3);  /* 0x100d148cc */
    uint64_t t_48d4 = sub_100d8a048(a6, x0, *(uint32_t *)(a3), sp + (*(uint32_t *)(a3)), *(uint32_t *)(frame + 0x108), a5);  /* 0x100d148d4 */
    /* 0x100d148e4: movi d0, #0000000000000000 */
    uint64_t t_48f0 = sub_100c54004(a0, fp - (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), t_48d4, *(uint32_t *)(a3), a5);  /* 0x100d148f0 */
    /* 0x100d14900: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(a3);  /* 0x100d14904 */
    /* 0x100d14908: fsub v0.2s, v1.2s, v2.2s */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(a3);  /* 0x100d1490c */
    uint64_t t_4914 = sub_100d8a048(a7, fp - (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), t_48d4, *(uint32_t *)(a3), a5);  /* 0x100d14914 */
    uint64_t t_4938 = sub_100c57484(a6, a1, a2, fp - (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), a4);  /* 0x100d14938 */
L_100d1493c:;
    return t_480c;  /* 0x100d1495c */
}

// ---- 0x100d14960..0x100d14a34 (53 insns) ----
uint64_t sub_100d14960(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_49e8;
    uint64_t t_4a0c;
L_100d14960:;
    *(uint64_t *)(frame + 0x18) = 0x101dab728;  /* 0x100d14998 */
    *(uint64_t *)(frame + 0x14) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d149ac */
    *(uint64_t *)(frame + 0x8) = 0x101d9f420;  /* 0x100d149b8 */
    *(uint64_t *)(frame + 0x4) = 0xfb;  /* 0x100d149c0 */
    goto *(dispatch_101dab728[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101dab728, 64 entries; first: 0x100d149cc, 0x100d14a14, 0x100d14d3c, 0x100d14c1c, 0x100d14db8, 0x100d14e34 ... */  /* 0x100d149c8 */
    uint64_t t_49e8 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d149e8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d149ec */
    uint64_t t_4a0c = sub_100d146bc(t_49e8, a1, a2, a3, a4, a5);  /* 0x100d14a0c */
    goto L_100d14a18;  /* 0x100d14a10 */
L_100d14a14:;
L_100d14a18:;
    return 0x0;  /* 0x100d14a30 */
}

// ---- 0x100d14a34..0x100d153ec (622 insns) ----
uint64_t sub_100d14a34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_4dd4;
    uint64_t t_4dec;
    uint64_t t_4df8;
    uint64_t t_4e7c;
    uint64_t t_4e90;
    uint64_t t_4fdc;
    uint64_t t_4ff4;
    uint64_t t_5008;
    uint64_t t_5044;
    uint64_t t_5084;
    uint64_t t_5104;
    uint64_t t_5138;
    uint64_t t_5158;
    uint64_t t_5164;
    uint64_t t_51c4;
    uint64_t t_52b0;
    uint64_t t_5318;
    uint64_t t_5398;
    uint64_t v0_512c;
    uint64_t v0_52bc;
    uint64_t v12_4e94;
    uint64_t v17_5278;
    uint64_t v17_5298;
    uint64_t v1_530c;
    uint64_t v22_533c;
    uint64_t v8_4fc0;
    uint64_t v8_5018;
    uint64_t v8_5120;
    uint64_t v8_5174;
    uint64_t v8_51d4;
    uint64_t v8_5210;
    uint64_t v8_5290;
    uint64_t v8_5324;
    uint64_t v8_53a8;
    uint64_t v9_4e9c;
    uint64_t v9_4ebc;
    uint64_t v9_4f2c;
    uint64_t v9_4f7c;
L_100d14a34:;
    *(uint64_t *)(frame + 0x250) = 0x101dab738;  /* 0x100d14a7c */
    *(uint64_t *)(frame + 0x24c) = ((*(uint32_t *)(0x102081344)) == 0x0 ? 1 : 0);  /* 0x100d14a94 */
    *(uint64_t *)(frame + 0x240) = 0x101d9f420;  /* 0x100d14aa8 */
    *(uint64_t *)(frame + 0x23c) = 0xfd;  /* 0x100d14ab0 */
    *(uint64_t *)(frame + 0x230) = 0x101dab748;  /* 0x100d14ac4 */
    *(uint64_t *)(frame + 0x220) = 0x101dab758;  /* 0x100d14ac8 */
    *(uint64_t *)(frame + 0x210) = 0x101d9f420;  /* 0x100d14acc */
    *(uint64_t *)(frame + 0x20c) = 0x100;  /* 0x100d14adc */
    *(uint64_t *)(frame + 0x200) = 0x101dab768;  /* 0x100d14ae0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101dab778;  /* 0x100d14af4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101dab788;  /* 0x100d14af8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101dab798;  /* 0x100d14b0c */
    *(uint64_t *)(frame + 0x1c0) = 0x101dab7a8;  /* 0x100d14b10 */
    *(uint64_t *)(frame + 0x1b0) = 0x101dab7b8;  /* 0x100d14b24 */
    *(uint64_t *)(frame + 0x1a0) = 0x101dab7c8;  /* 0x100d14b28 */
    *(uint64_t *)(frame + 0x190) = 0x101d9f420;  /* 0x100d14b2c */
    *(uint64_t *)(frame + 0x18c) = 0x109;  /* 0x100d14b3c */
    *(uint64_t *)(frame + 0x180) = 0x101dab7d8;  /* 0x100d14b40 */
    *(uint64_t *)(frame + 0x170) = 0x101d9f420;  /* 0x100d14b44 */
    *(uint64_t *)(frame + 0x16c) = 0x10c;  /* 0x100d14b54 */
    *(uint64_t *)(frame + 0x160) = 0x101dab7e8;  /* 0x100d14b58 */
    *(uint64_t *)(frame + 0x150) = 0x101d9f420;  /* 0x100d14b5c */
    *(uint64_t *)(frame + 0x14c) = 0x10c;  /* 0x100d14b60 */
    *(uint64_t *)(frame + 0x140) = 0x101dab7f8;  /* 0x100d14b6c */
    *(uint64_t *)(frame + 0x130) = 0x101d9f420;  /* 0x100d14b70 */
    *(uint64_t *)(frame + 0x12c) = 0x10e;  /* 0x100d14b78 */
    *(uint64_t *)(frame + 0x120) = 0x101dab808;  /* 0x100d14b84 */
    *(uint64_t *)(frame + 0x110) = 0x101dab818;  /* 0x100d14b90 */
    *(uint64_t *)(frame + 0x100) = 0x101d9f420;  /* 0x100d14b94 */
    *(uint64_t *)(frame + 0xfc) = 0x113;  /* 0x100d14b9c */
    *(uint64_t *)(frame + 0xf0) = 0x101dab828;  /* 0x100d14ba8 */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d14bac */
    *(uint64_t *)(frame + 0xdc) = 0x113;  /* 0x100d14bb0 */
    *(uint64_t *)(frame + 0xd0) = 0x101dab838;  /* 0x100d14bbc */
    *(uint64_t *)(frame + 0xc0) = 0x101dab848;  /* 0x100d14bc8 */
    *(uint64_t *)(frame + 0xb0) = 0x101d9f420;  /* 0x100d14bcc */
    *(uint64_t *)(frame + 0xac) = 0x116;  /* 0x100d14bd4 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d14bd8 */
    *(uint64_t *)(frame + 0x9c) = 0x117;  /* 0x100d14be0 */
    *(uint64_t *)(frame + 0x90) = 0x101dab858;  /* 0x100d14bec */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d14bf0 */
    *(uint64_t *)(frame + 0x7c) = 0x119;  /* 0x100d14bf8 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d14bfc */
    *(uint64_t *)(frame + 0x6c) = 0x11a;  /* 0x100d14c04 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d14c08 */
    *(uint64_t *)(frame + 0x5c) = 0x11b;  /* 0x100d14c10 */
    if (((*(uint32_t *)(0x102081344)) == 0x0 ) goto L_100d14c1c;  /* 0x100d14c18 */
    goto L_100d14d3c;  /* 0x100d14c18 */
    *(uint8_t *)(0x101d94396) = 0x5b;  /* 0x100d14c38 */
    *(uint8_t *)(0x101d94396 + 0x1) = 0x81 | (0x10 & ~ 0x91);  /* 0x100d14c54 */
    *(uint8_t *)(0x101d94396 + 0x2) = 0x5f;  /* 0x100d14c6c */
    *(uint8_t *)(0x101d94396 + 0x3) = (0x60 & ~ 0xc9) | 0x89 ^ 0xa9;  /* 0x100d14c94 */
    *(uint8_t *)(0x101d9439e) = 0x5f;  /* 0x100d14cb4 */
    *(uint8_t *)(0x101d9439e + 0x1) = 0xffffff78;  /* 0x100d14cc0 */
    *(uint8_t *)(0x101d9439e + 0x2) = 0x5d;  /* 0x100d14ccc */
    *(uint8_t *)(0x101d9439e + 0x3) = 0xaaaaaa00;  /* 0x100d14cd8 */
    *(uint8_t *)(0x101d9438e) = (0x48 | ~ 0xec) & 0xff;  /* 0x100d14d04 */
    *(uint8_t *)(0x101d9438e + 0x1) = 0x20;  /* 0x100d14d14 */
    *(uint8_t *)(0x101d9438e + 0x2) = 0x7d;  /* 0x100d14d28 */
    *(uint8_t *)(0x101d9438e + 0x3) = 0x0;  /* 0x100d14d38 */
    *(uint64_t *)(0x102081344) = 0x1;  /* 0x100d14d40 */
    /* [x27 + 0xce] = 0x1; (untracked base) */  /* 0x100d14d9c */
    /* ldrb w9, [x27 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x22c) = x0;  /* 0x100d14da4 */
    goto *(dispatch_101dab748[x0]);  /* table 101dab748, 64 entries; first: 0x100d14db8, 0x100d14e34, 0x100d14e2c, 0x100d14e3c, 0x100d14eb4, 0x100d14f98 ... */  /* 0x100d14db4 */
    *(uint64_t *)(frame + 0x30) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d14db8 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d14db8 */
    *(uint64_t *)(frame + 0x40) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d14dbc */
    *(uint64_t *)(frame + 0x48) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d14dbc */
    *(uint64_t *)(frame + 0x50) = a1;  /* 0x100d14dc0 */
    uint64_t t_4dd4 = sub_100d9c6f0(x27, a0, 0x0, a3, a4, a5);  /* 0x100d14dd4 */
    *(uint64_t *)(frame + 0x58) = t_4dd4;  /* 0x100d14dd8 */
    /* 0x100d14ddc: fmov s0, #-1.00000000 */
    uint64_t t_4dec = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d14dec */
    /* 0x100d14df0: fmov s8, s0 */
    /* 0x100d14df4: fmov s12, s1 */
    uint64_t t_4df8 = sub_100df09cc(t_4dec, 0x0, 0x1, a3, a4, a5);  /* 0x100d14df8 */
    /* 0x100d14dfc: fmov s10, s0 */
    /* ldr w8, [x27 + 0x118] (untracked base) */
    /* ldr w9, [x27 + 0x11c] (untracked base) */
    /* 0x100d14e08: fmov s11, w8 */
    /* 0x100d14e0c: fmov s9, w9 */
    /* 0x100d14e10: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x21c) = ((*(uint32_t *)(0x102081344)) > 0x0 ? 1 : 0);  /* 0x100d14e18 */
    if (((*(uint32_t *)(0x102081344)) > 0x0 ) goto L_100d14e3c;  /* 0x100d14e28 */
    goto L_100d14e2c;  /* 0x100d14e28 */
    /* 0x100d14e2c: movi d0, #0000000000000000 */
    goto L_100d14e48;  /* 0x100d14e30 */
L_100d14e34:;
    goto L_100d152bc;  /* 0x100d14e38 */
L_100d14e3c:;
    /* 0x100d14e44: fadd s0, s8, s0 */
L_100d14e48:;
    /* 0x100d14e48: fadd s1, s10, s0 */
    /* 0x100d14e54: fmov s2, #2.00000000 */
    /* 0x100d14e58: fmadd s2, s0, s2, s12 */
    /* 0x100d14e5c: fadd s1, s1, s11 */
    /* 0x100d14e60: fadd s2, s2, s9 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x100d14e64 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d14e64 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956));  /* 0x100d14e68 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956));  /* 0x100d14e68 */
    /* 0x100d14e6c: fsub s1, s1, s11 */
    /* 0x100d14e70: fsub s2, s2, s9 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956));  /* 0x100d14e74 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956));  /* 0x100d14e74 */
    uint64_t t_4e7c = sub_100dc9ad0(frame + 0x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d14e7c */
    uint64_t t_4e90 = sub_100dc9c3c((frame + 0x0) - 0x10, t_4dd4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956)), a4, a5);  /* 0x100d14e90 */
    uint64_t v12_4e94 = (*(uint64_t *)(0x1020f86a0)) + 0x2 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956)));  /* 0x100d14e94 */
    uint64_t v9_4e9c = (*(uint32_t *)(v12_4e94)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956)));  /* 0x100d14e9c */
    *(uint64_t *)(frame + 0x1fc) = t_4e90;  /* 0x100d14ea0 */
    goto *(dispatch_101dab768[t_4e90]);  /* table 101dab768, 64 entries; first: 0x100d14eb4, 0x100d14f98, 0x100d14ed8, 0x100d14f94, 0x100d14f94, 0x100d14ef4 ... */  /* 0x100d14eb0 */
    uint64_t v9_4ebc = (v9_4e9c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956))) ? 1 : 0);  /* 0x100d14ebc */
    *(uint64_t *)(frame + 0x1ec) = v9_4ebc;  /* 0x100d14ec0 */
    goto *(dispatch_101dab778[v9_4ebc]);  /* table 101dab778, 64 entries; first: 0x100d14ed8, 0x100d14f94, 0x100d14f94, 0x100d14ef4, 0x100d14f94, 0x100d14f1c ... */  /* 0x100d14ed4 */
    *(uint64_t *)(frame + 0x1dc) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x380);  /* 0x100d14ee0 */
    goto *(dispatch_101dab788[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x380)]);  /* table 101dab788, 64 entries; first: 0x100d14f94, 0x100d14ef4, 0x100d14f94, 0x100d14f1c, 0x100d14f94, 0x100d14f44 ... */  /* 0x100d14ef0 */
    /* 0x100d14f00: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1cc) = (v9_4e9c < 0 ? 1 : 0);  /* 0x100d14f08 */
    if ((v9_4e9c < 0 ) goto L_100d14f1c;  /* 0x100d14f18 */
    goto L_100d14f94;  /* 0x100d14f18 */
    /* 0x100d14f28: fcmp s0, s1 */
    uint64_t v9_4f2c = (v9_4e9c > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956))) ? 1 : 0);  /* 0x100d14f2c */
    *(uint64_t *)(frame + 0x1bc) = v9_4f2c;  /* 0x100d14f30 */
    goto *(dispatch_101dab7a8[v9_4f2c]);  /* table 101dab7a8, 64 entries; first: 0x100d14f94, 0x100d14f44, 0x100d14f94, 0x100d14f6c, 0x100d14f94, 0x100d153d4 ... */  /* 0x100d14f40 */
    /* 0x100d14f50: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1ac) = (v9_4e9c < 0 ? 1 : 0);  /* 0x100d14f58 */
    if ((v9_4e9c < 0 ) goto L_100d14f6c;  /* 0x100d14f68 */
    goto L_100d14f94;  /* 0x100d14f68 */
    /* 0x100d14f78: fcmp s0, s1 */
    uint64_t v9_4f7c = (v9_4e9c > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956))) ? 1 : 0);  /* 0x100d14f7c */
    *(uint64_t *)(frame + 0x19c) = v9_4f7c;  /* 0x100d14f80 */
    goto *(dispatch_101dab7c8[v9_4f7c]);  /* table 101dab7c8, 64 entries; first: 0x100d14f94, 0x100d153d4, 0x100d14fcc, 0x100d15070, 0x100d150a4, 0x100d1533c ... */  /* 0x100d14f90 */
    goto L_100d152bc;  /* 0x100d14f94 */
L_100d14f98:;
    *(uint64_t *)(frame + 0x18) = v12_4e94;  /* 0x100d14f98 */
    *(uint64_t *)(frame + 0x24) = t_4e90;  /* 0x100d14f9c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956));  /* 0x100d14fb4 */
    *(uint64_t *)(frame + 0x17c) = (dispatch_table_101dab7c8[v9_4f7c] == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)) ? 1 : 0);  /* 0x100d14fb8 */
    uint64_t v8_4fc0 = dispatch_table_101dab7d8[(dispatch_table_101dab7c8[v9_4f7c] == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)) ? 1 : 0)];  /* 0x100d14fc0 */
    goto *(v8_4fc0);  /* unresolved indirect jump */  /* 0x100d14fc8 */
L_100d14fcc:;
    uint64_t t_4fdc = sub_100d153ec(t_4dd4, (frame + 0x0) - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956)), a4, a5);  /* 0x100d14fdc */
    uint64_t t_4ff4 = sub_100d1131c((frame + 0x0) - 0x10, t_4dd4, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), a5);  /* 0x100d14ff4 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = t_4ff4;  /* 0x100d14ffc */
    uint64_t t_5008 = sub_100d1587c(t_4dd4, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), a5);  /* 0x100d15008 */
    uint64_t v8_5018 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -4956))) == (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d15018 */
    *(uint64_t *)(frame + 0x13c) = v8_5018;  /* 0x100d1501c */
    goto *(dispatch_101dab7f8[v8_5018]);  /* table 101dab7f8, 64 entries; first: 0x100d15030, 0x100d150c8, 0x100d15248, 0x100d150f0, 0x100d15180, 0x100d1522c ... */  /* 0x100d1502c */
    *(uint8_t *)(frame + 0x0) = *(uint8_t *)((frame + 0x0) - 0x10 - 0x10);  /* 0x100d15030 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384);  /* 0x100d1503c */
    uint64_t t_5044 = sub_100d9e690(t_4dd4, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), a5);  /* 0x100d15044 */
    /* 0x100d15048: fadd s12, s10, s11 */
    /* 0x100d1504c: fadd s13, s10, s9 */
    *(uint64_t *)(frame + 0x11c) = t_4e90;  /* 0x100d1505c */
    goto *(dispatch_101dab808[t_4e90]);  /* table 101dab808, 64 entries; first: 0x100d15248, 0x100d150f0, 0x100d15180, 0x100d1522c, 0x100d15248, 0x100d15364 ... */  /* 0x100d1506c */
    uint64_t t_5084 = sub_100d1131c((frame + 0x0) - 0x10, t_4dd4, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), a5);  /* 0x100d15084 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = t_5084;  /* 0x100d1508c */
    *(uint64_t *)(frame + 0x15c) = t_5084;  /* 0x100d15090 */
    goto *(dispatch_101dab7e8[t_5084]);  /* table 101dab7e8, 64 entries; first: 0x100d150a4, 0x100d1533c, 0x100d15030, 0x100d150c8, 0x100d15248, 0x100d150f0 ... */  /* 0x100d150a0 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint8_t *)(t_4e90)) == (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d150b4 */
    if (((*(uint8_t *)(t_4e90)) == (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10)) ) goto L_100d150c8;  /* 0x100d150c4 */
    goto L_100d15030;  /* 0x100d150c4 */
    /* 0x100d150c8: fadd s12, s10, s11 */
    /* 0x100d150cc: fadd s13, s10, s9 */
    *(uint64_t *)(frame + 0x11c) = t_4e90;  /* 0x100d150dc */
    goto *(dispatch_101dab808[t_4e90]);  /* table 101dab808, 64 entries; first: 0x100d15248, 0x100d150f0, 0x100d15180, 0x100d1522c, 0x100d15248, 0x100d15364 ... */  /* 0x100d150ec */
    uint64_t t_5104 = sub_100d93cb8((frame + 0x0) - 0x10, t_4dd4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), a5);  /* 0x100d15104 */
    uint64_t v8_5120 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)) cinc (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384));  /* 0x100d15120 */
    uint64_t v0_512c = ((*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) & (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384) : v8_5120);  /* 0x100d1512c */
    /* 0x100d15130: fmov s14, #1.00000000 */
    /* 0x100d15134: fmov s0, #1.00000000 */
    uint64_t t_5138 = sub_100d89ffc(v0_512c, t_4dd4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), a5);  /* 0x100d15138 */
    /* 0x100d15144: fmov s0, s11 */
    /* 0x100d15148: fmov s1, s9 */
    /* 0x100d1514c: fmov s2, s12 */
    /* 0x100d15150: fmov s3, s13 */
    uint64_t t_5158 = sub_100d93a34(t_5138, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), a5);  /* 0x100d15158 */
    /* 0x100d1515c: fmov s0, #1.00000000 */
    uint64_t t_5164 = sub_100d89ffc(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), a5);  /* 0x100d15164 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)(v12_4e94)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)) ? 1 : 0);  /* 0x100d1516c */
    uint64_t v8_5174 = dispatch_table_101dab818[((*(uint32_t *)(v12_4e94)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)) ? 1 : 0)];  /* 0x100d15174 */
    goto *(v8_5174);  /* unresolved indirect jump */  /* 0x100d1517c */
    /* 0x100d15188: fdiv s0, s10, s0 */
    /* 0x100d1518c: fcvtzs s0, s0 */
    /* 0x100d15190: scvtf s0, s0 */
    /* 0x100d15194: fcmp s0, s14 */
    /* 0x100d15198: fcsel s0, s14, s0, ls */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100d151a0: fadd s1, s0, s11 */
    /* 0x100d151a4: fadd s2, s0, s9 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384))) = 0x40666666;  /* 0x100d151ac */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384))) + 0x8) = 0x40666666;  /* 0x100d151ac */
    /* 0x100d151b0: fsub s1, s12, s0 */
    /* 0x100d151b4: fsub s0, s13, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x40666666;  /* 0x100d151b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x40666666;  /* 0x100d151b8 */
    uint64_t t_51c4 = sub_100c54004(x0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_5164, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)), a5);  /* 0x100d151c4 */
    /* 0x100d151d0: fadd s0, s12, s0 */
    uint64_t v8_51d4 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)));  /* 0x100d151d4 */
    /* 0x100d151dc: fadd s1, s1, s9 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4);  /* 0x100d151e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4);  /* 0x100d151e4 */
    *(uint64_t *)(frame + 0xcc) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x760);  /* 0x100d151ec */
    goto *(dispatch_101dab838[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x760)]);  /* table 101dab838, 64 entries; first: 0x100d15280, 0x100d15200, 0x100d15220, 0x100d152f0, 0x100d152b4, 0x100d152a0 ... */  /* 0x100d151fc */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(v12_4e94)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4)) ? 1 : 0);  /* 0x100d15208 */
    uint64_t v8_5210 = dispatch_table_101dab848[((*(uint32_t *)(v12_4e94)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4)) ? 1 : 0)];  /* 0x100d15210 */
    goto *(v8_5210);  /* unresolved indirect jump */  /* 0x100d1521c */
    goto L_100d15310;  /* 0x100d15228 */
L_100d1522c:;
    *(uint64_t *)(frame + 0xec) = *(uint8_t *)(a1);  /* 0x100d15234 */
    goto *(dispatch_101dab828[*(uint8_t *)(a1)]);  /* table 101dab828, 64 entries; first: 0x100d15248, 0x100d15364, 0x100d15280, 0x100d15200, 0x100d15220, 0x100d152f0 ... */  /* 0x100d15244 */
    /* 0x100d15250: fadd s0, s12, s0 */
    /* 0x100d1525c: fadd s1, s1, s9 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4)));  /* 0x100d15264 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4)));  /* 0x100d15264 */
    *(uint64_t *)(frame + 0xcc) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x760);  /* 0x100d1526c */
    uint64_t v17_5278 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4)));  /* 0x100d15278 */
    goto *(dispatch_101dab838[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x760)]);  /* table 101dab838, 64 entries; first: 0x100d15280, 0x100d15200, 0x100d15220, 0x100d152f0, 0x100d152b4, 0x100d152a0 ... */  /* 0x100d1527c */
    /* 0x100d15280: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(v12_4e94)) <= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4)) ? 0 : t_4e90);  /* 0x100d15288 */
    uint64_t v8_5290 = dispatch_table_101dab858[((*(uint32_t *)(v12_4e94)) <= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4)) ? 0 : t_4e90)];  /* 0x100d15290 */
    uint64_t v17_5298 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_51d4)));  /* 0x100d15298 */
    goto *(v8_5290);  /* unresolved indirect jump */  /* 0x100d1529c */
    uint64_t t_52b0 = sub_100d9219c(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), t_5164, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)), a5);  /* 0x100d152b0 */
L_100d152bc:;
    uint64_t v0_52bc = (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d152bc */
    return v0_52bc;  /* 0x100d152ec */
    uint64_t v1_530c = ((*(uint8_t *)(a1)) != (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) + 0x101d94000 : *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) + 0x101d94000);  /* 0x100d1530c */
L_100d15310:;
    uint64_t t_5318 = sub_100d9249c((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v1_530c, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), t_5164, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)), a5);  /* 0x100d15318 */
    /* 0x100d15320: fcmp s8, #0.0 */
    uint64_t v8_5324 = ((*(uint8_t *)(a1)) <= (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ? 0 : t_4e90);  /* 0x100d15324 */
    *(uint64_t *)(frame + 0x8c) = v8_5324;  /* 0x100d15328 */
    goto *(dispatch_101dab858[v8_5324]);  /* table 101dab858, 64 entries; first: 0x100d152b4, 0x100d152a0, 0x100d15558, 0x100d15574, 0x100d15874, 0x100d155a0 ... */  /* 0x100d15338 */
    uint64_t v22_533c = ((*(uint32_t *)(v12_4e94)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)) ? 1 : 0) ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d1533c */
    *(uint64_t *)(frame + 0x13c) = ((*(uint8_t *)(t_4e90)) == v22_533c ? 1 : 0);  /* 0x100d15350 */
    if (((*(uint8_t *)(t_4e90)) == v22_533c ) goto L_100d150c8;  /* 0x100d15360 */
    goto L_100d15030;  /* 0x100d15360 */
    /* 0x100d15364: fmov s0, #6.00000000 */
    /* 0x100d15368: fdiv s0, s10, s0 */
    /* 0x100d1536c: fcvtzs s0, s0 */
    /* 0x100d15370: scvtf s0, s0 */
    /* 0x100d15374: fmov s1, #1.00000000 */
    /* 0x100d15378: fcmp s0, s1 */
    /* 0x100d1537c: fcsel s2, s1, s0, ls */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100d15384: fadd s0, s2, s11 */
    /* 0x100d15388: fadd s1, s2, s9 */
    /* 0x100d1538c: fmov s3, #-2.00000000 */
    /* 0x100d15390: fmadd s2, s2, s3, s10 */
    uint64_t t_5398 = sub_100ce3c80(x0, t_5164, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), t_5164, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x384)), a5);  /* 0x100d15398 */
    /* 0x100d153a4: fadd s0, s12, s0 */
    uint64_t v8_53a8 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d153a8 */
    /* 0x100d153b0: fadd s1, s1, s9 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_53a8);  /* 0x100d153b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + v8_53a8);  /* 0x100d153b8 */
    *(uint64_t *)(frame + 0xcc) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x760);  /* 0x100d153c0 */
    goto *(dispatch_101dab838[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x760)]);  /* table 101dab838, 64 entries; first: 0x100d15280, 0x100d15200, 0x100d15220, 0x100d152f0, 0x100d152b4, 0x100d152a0 ... */  /* 0x100d153d0 */
    *(uint64_t *)(frame + 0x18) = v12_4e94;  /* 0x100d153d4 */
    *(uint64_t *)(frame + 0x24) = t_5398;  /* 0x100d153d8 */
    *(uint8_t *)(*(uint32_t *)(v12_4e94)) = *(uint8_t *)(t_4e90);  /* 0x100d153e4 */
    goto L_100d14fcc;  /* 0x100d153e8 */
}

// ---- 0x100d153ec..0x100d1587c (292 insns) ----
uint64_t sub_100d153ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x260];
    uint64_t t_581c;
    uint64_t t_5874;
    uint64_t t_5878;
    uint64_t v10_55b0;
    uint64_t v10_5810;
    uint64_t v12_5828;
    uint64_t v13_5690;
    uint64_t v14_5588;
    uint64_t v14_55c0;
    uint64_t v15_561c;
    uint64_t v3_563c;
    uint64_t v3_565c;
    uint64_t v3_567c;
    uint64_t v8_5744;
L_100d153ec:;
    *(uint64_t *)(frame + 0x184) = 0x101dab868;  /* 0x100d1540c */
    *(uint64_t *)(frame + 0x180) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5a);  /* 0x100d15428 */
    *(uint64_t *)(frame + 0x174) = 0x101dab878;  /* 0x100d15438 */
    *(uint64_t *)(frame + 0x164) = 0x101dab888;  /* 0x100d15444 */
    *(uint64_t *)(frame + 0x154) = 0x101dab898;  /* 0x100d15450 */
    *(uint64_t *)(frame + 0x144) = 0x101dab8a8;  /* 0x100d1545c */
    *(uint64_t *)(frame + 0x134) = 0x101dab8b8;  /* 0x100d15468 */
    *(uint64_t *)(frame + 0x124) = 0x101dab8c8;  /* 0x100d15474 */
    *(uint64_t *)(frame + 0x114) = 0x101dab8d8;  /* 0x100d15480 */
    *(uint64_t *)(frame + 0x104) = 0x101d9f420;  /* 0x100d1548c */
    *(uint64_t *)(frame + 0x100) = 0x128;  /* 0x100d15494 */
    *(uint64_t *)(frame + 0xf4) = 0x101dab8e8;  /* 0x100d154a8 */
    *(uint64_t *)(frame + 0xe4) = 0x101dab8f8;  /* 0x100d154ac */
    *(uint64_t *)(frame + 0xd4) = 0x101dab908;  /* 0x100d154c0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dab918;  /* 0x100d154c4 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d154c8 */
    *(uint64_t *)(frame + 0xb0) = 0x12e;  /* 0x100d154d8 */
    *(uint64_t *)(frame + 0xa4) = 0x101dab928;  /* 0x100d154dc */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d154e0 */
    *(uint64_t *)(frame + 0x90) = 0x12e;  /* 0x100d154e4 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d154e8 */
    *(uint64_t *)(frame + 0x80) = 0x12f;  /* 0x100d154f0 */
    *(uint64_t *)(frame + 0x74) = 0x101dab938;  /* 0x100d154fc */
    *(uint64_t *)(frame + 0x64) = 0x101dab948;  /* 0x100d15508 */
    *(uint64_t *)(frame + 0x54) = 0x101dab958;  /* 0x100d15514 */
    *(uint64_t *)(frame + 0x44) = 0x101dab968;  /* 0x100d15520 */
    *(uint64_t *)(frame + 0x34) = 0x101dab978;  /* 0x100d1552c */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d15530 */
    *(uint64_t *)(frame + 0x20) = 0x136;  /* 0x100d15538 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d1553c */
    *(uint64_t *)(frame + 0x10) = 0x136;  /* 0x100d15540 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d15544 */
    *(uint64_t *)(frame + 0x0) = 0x137;  /* 0x100d1554c */
    goto *(dispatch_101dab868[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5a)]);  /* table 101dab868, 64 entries; first: 0x100d15558, 0x100d15574, 0x100d15874, 0x100d155a0, 0x100d155cc, 0x100d155ec ... */  /* 0x100d15554 */
    *(uint64_t *)(frame + 0x70) = (a2 == 0x0 ? 1 : 0);  /* 0x100d15560 */
    if ((a2 == 0x0 ) goto L_100d157c0;  /* 0x100d15570 */
    goto L_100d15710;  /* 0x100d15570 */
    uint64_t v14_5588 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e10)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1dfc)) ? 1 : 0);  /* 0x100d15588 */
    *(uint64_t *)(frame + 0x170) = v14_5588;  /* 0x100d1558c */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0xf0)) + v14_5588));  /* unresolved indirect jump */  /* 0x100d1559c */
    uint64_t v10_55b0 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x58)) == 0xff ? *(uint8_t *)(a1) : ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x58)) == 0x1 ? 1 : 0));  /* 0x100d155b0 */
    *(uint64_t *)(frame + 0x160) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5b);  /* 0x100d155b8 */
    uint64_t v14_55c0 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0xe0)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5b));  /* 0x100d155c0 */
    goto *(v14_55c0);  /* unresolved indirect jump */  /* 0x100d155c8 */
    *(uint8_t *)(a1) = v10_55b0;  /* 0x100d155cc */
    *(uint64_t *)(frame + 0x70) = (a2 == 0x0 ? 1 : 0);  /* 0x100d155d8 */
    if ((a2 == 0x0 ) goto L_100d157c0;  /* 0x100d155e8 */
    goto L_100d15710;  /* 0x100d155e8 */
    *(uint64_t *)(frame + 0x150) = (a0 == 0x0 ? 1 : 0);  /* 0x100d155f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0xd0)) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d15604 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x54)) == 0x2000 ? 1 : 0);  /* 0x100d15614 */
    uint64_t v15_561c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0xc0)) + ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x54)) == 0x2000 ? 1 : 0));  /* 0x100d1561c */
    goto *(v15_561c);  /* unresolved indirect jump */  /* 0x100d15624 */
    *(uint64_t *)(frame + 0x130) = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5e)) == 0x0 ? 1 : 0);  /* 0x100d15634 */
    uint64_t v3_563c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0xb0)) + ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5e)) == 0x0 ? 1 : 0));  /* 0x100d1563c */
    goto *(v3_563c);  /* unresolved indirect jump */  /* 0x100d15644 */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2174)) == a0 ? 1 : 0);  /* 0x100d15654 */
    uint64_t v3_565c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0xa0)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2174)) == a0 ? 1 : 0));  /* 0x100d1565c */
    goto *(v3_565c);  /* unresolved indirect jump */  /* 0x100d15664 */
    *(uint64_t *)(frame + 0xf0) = (0x80088d5700d15774 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e18)) ? 1 : 0);  /* 0x100d15674 */
    uint64_t v3_567c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0x70)) + (0x80088d5700d15774 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e18)) ? 1 : 0));  /* 0x100d1567c */
    goto *(v3_567c);  /* unresolved indirect jump */  /* 0x100d15684 */
    uint64_t v13_5690 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5d)) == (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5e)) ? 1 : 0);  /* 0x100d15690 */
    *(uint64_t *)(frame + 0xe0) = v13_5690;  /* 0x100d15694 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0x60)) + v13_5690));  /* unresolved indirect jump */  /* 0x100d156a8 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100d156b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0x50)) + 0x0));  /* unresolved indirect jump */  /* 0x100d156c4 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x100d156d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0x40)) + 0x0));  /* unresolved indirect jump */  /* 0x100d156e4 */
    *(uint8_t *)(a1) = 0x1;  /* 0x100d156f0 */
    *(uint64_t *)(frame + 0x70) = (a2 == 0x0 ? 1 : 0);  /* 0x100d156fc */
    if ((a2 == 0x0 ) goto L_100d157c0;  /* 0x100d1570c */
    goto L_100d15710;  /* 0x100d1570c */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100d15714 */
    goto L_100d15774;  /* dispatch[1] */  /* 0x100d15724 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x34)) | 0xffffbfff == 0x1 ? 1 : 0);  /* 0x100d1573c */
    uint64_t v8_5744 = dispatch_table_101dab978[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x34)) | 0xffffbfff == 0x1 ? 1 : 0)];  /* 0x100d15744 */
    goto *(v8_5744);  /* unresolved indirect jump */  /* 0x100d1574c */
    goto L_100d157bc;  /* 0x100d15770 */
L_100d15774:;
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x80020 + 0x14d4)) == a0 ? 1 : 0);  /* 0x100d15780 */
    if (((*(uint32_t *)(0x80020 + 0x14d4)) == a0 ) goto L_100d15794;  /* 0x100d15790 */
    goto L_100d157b0;  /* 0x100d15790 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)(0x80020 + 0x14e3);  /* 0x100d1579c */
    goto *(dispatch_101dab968[*(uint8_t *)(0x80020 + 0x14e3)]);  /* table 101dab968, 64 entries; first: 0x100d157b0, 0x100d15728, 0x100d157b0, 0x100d15750, 0x100d15c90, 0x100d15cf0 ... */  /* 0x100d157ac */
L_100d157bc:;
    *(uint64_t *)(a2) = (*(uint32_t *)(a2)) | 0x80020;  /* 0x100d157bc */
    return a0;  /* 0x100d157cc */
    *(uint8_t *)((*(uint32_t *)(a2)) | 0x80020 + 0x5e) = 0x1;  /* 0x100d157d4 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x100d157e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x90)) + 0x0));  /* unresolved indirect jump */  /* 0x100d157f4 */
    *(uint64_t *)(0x101dab958 + 0x18) = *(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0x50);  /* 0x100d157f8 */
    *(uint8_t *)(0x101dab958 + 0x14) = 0x101dab968;  /* 0x100d157fc */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0x50)) == 0x1 ? 1 : 0);  /* 0x100d15808 */
    uint64_t v10_5810 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x50)) + ((*(uint64_t *)((dispatch_table_101dab938[(a2 == 0x0 ? 1 : 0)]) + 0x50)) == 0x1 ? 1 : 0));  /* 0x100d15810 */
    goto *(v10_5810);  /* unresolved indirect jump */  /* 0x100d15818 */
    uint64_t t_581c = sub_1017d9d54(a0, a1, a2, v3_567c, a4, a5);  /* 0x100d1581c */
    uint64_t v12_5828 = ((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x90)) + 0x0)) ^ 0xffffefff == (*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x90)) + 0x0)) ? 1 : 0);  /* 0x100d15828 */
    *(uint64_t *)(frame + 0x250) = v12_5828;  /* 0x100d1582c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x20)) + v12_5828));  /* unresolved indirect jump */  /* 0x100d1583c */
    *(uint8_t *)(a1) = ((*(uint32_t *)((*(uint32_t *)(a2)) | 0x80020 + 0x34)) | 0xffffffef == 0x1 ? 0 : v10_5810);  /* 0x100d15854 */
    *(uint64_t *)(frame + 0x220) = (a2 == 0x0 ? 1 : 0);  /* 0x100d15860 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + (a2 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d15870 */
    uint64_t t_5874 = sub_1017d8c80(t_581c, a1, a2, v3_567c, a4, a5);  /* 0x100d15874 */
    uint64_t t_5878 = sub_1017da7b0(t_5874, a1, a2, v3_567c, a4, a5);  /* 0x100d15878 */
}

// ---- 0x100d1587c..0x100d168ec (1052 insns) ----
uint64_t sub_100d1587c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x890];
    uint64_t t_5cc4;
    uint64_t t_5ecc;
    uint64_t t_5f04;
    uint64_t t_5f0c;
    uint64_t t_620c;
    uint64_t t_6294;
    uint64_t t_62b8;
    uint64_t t_6528;
    uint64_t t_6580;
    uint64_t t_6634;
    uint64_t t_687c;
    uint64_t v10_624c;
    uint64_t v10_62cc;
    uint64_t v10_6664;
    uint64_t v10_6690;
    uint64_t v11_61b0;
    uint64_t v11_67fc;
    uint64_t v12_61bc;
    uint64_t v1_6628;
    uint64_t v26_6308;
    uint64_t v27_62c8;
    uint64_t v8_5ca0;
    uint64_t v8_5d08;
    uint64_t v8_627c;
    uint64_t v8_6480;
    uint64_t v8_649c;
    uint64_t v8_64c0;
    uint64_t v8_6500;
    uint64_t v8_6540;
    uint64_t v9_61c4;
    uint64_t v9_61cc;
    uint64_t v9_6240;
    uint64_t v9_62c4;
    uint64_t v9_646c;
    uint64_t v9_6474;
    uint64_t v9_65dc;
    uint64_t v9_66a4;
    uint64_t v9_6754;
    uint64_t v9_67d0;
    uint64_t v9_680c;
L_100d1587c:;
    *(uint64_t *)(frame + 0x50c) = 0x101dab988;  /* 0x100d158b8 */
    *(uint64_t *)(frame + 0x24) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460);  /* 0x100d158cc */
    *(uint64_t *)(frame + 0x508) = *(uint8_t *)(a2);  /* 0x100d158e8 */
    *(uint64_t *)(frame + 0x4fc) = 0x101d9f420;  /* 0x100d158f4 */
    *(uint64_t *)(frame + 0x4f8) = 0x139;  /* 0x100d158fc */
    *(uint64_t *)(frame + 0x4ec) = 0x101dab998;  /* 0x100d15908 */
    *(uint64_t *)(frame + 0x4d8) = 0x13b;  /* 0x100d15910 */
    *(uint64_t *)(frame + 0x4cc) = 0x101dab9a8;  /* 0x100d1591c */
    *(uint64_t *)(frame + 0x4dc) = 0x101d9f420;  /* 0x100d15928 */
    *(uint64_t *)(frame + 0x4bc) = 0x101dab9b8;  /* 0x100d1592c */
    *(uint64_t *)(frame + 0x4a8) = 0x13e;  /* 0x100d15934 */
    *(uint64_t *)(frame + 0x49c) = 0x101dab9c8;  /* 0x100d15940 */
    *(uint64_t *)(frame + 0x48c) = 0x101dab9d8;  /* 0x100d1594c */
    *(uint64_t *)(frame + 0x4ac) = 0x101d9f420;  /* 0x100d15958 */
    *(uint64_t *)(frame + 0x47c) = 0x101dab9e8;  /* 0x100d1595c */
    *(uint64_t *)(frame + 0x46c) = 0x101d9f420;  /* 0x100d15960 */
    *(uint64_t *)(frame + 0x468) = 0x142;  /* 0x100d15968 */
    *(uint64_t *)(frame + 0x45c) = 0x101d9f420;  /* 0x100d1596c */
    *(uint64_t *)(frame + 0x458) = 0x143;  /* 0x100d15974 */
    *(uint64_t *)(frame + 0x448) = 0x144;  /* 0x100d1597c */
    *(uint64_t *)(frame + 0x43c) = 0x101dab9f8;  /* 0x100d15988 */
    *(uint64_t *)(frame + 0x42c) = 0x101daba08;  /* 0x100d15994 */
    *(uint64_t *)(frame + 0x41c) = 0x101daba18;  /* 0x100d159a0 */
    *(uint64_t *)(frame + 0x40c) = 0x101daba28;  /* 0x100d159ac */
    *(uint64_t *)(frame + 0x44c) = 0x101d9f420;  /* 0x100d159b8 */
    *(uint64_t *)(frame + 0x3fc) = 0x101daba38;  /* 0x100d159bc */
    *(uint64_t *)(frame + 0x3ec) = 0x101daba48;  /* 0x100d159c8 */
    *(uint64_t *)(frame + 0x3d8) = 0x14b;  /* 0x100d159d0 */
    *(uint64_t *)(frame + 0x3cc) = 0x101daba58;  /* 0x100d159dc */
    *(uint64_t *)(frame + 0x3bc) = 0x101daba68;  /* 0x100d159e8 */
    *(uint64_t *)(frame + 0x3ac) = 0x101daba78;  /* 0x100d159f4 */
    *(uint64_t *)(frame + 0x39c) = 0x101daba88;  /* 0x100d15a00 */
    *(uint64_t *)(frame + 0x38c) = 0x101daba98;  /* 0x100d15a0c */
    *(uint64_t *)(frame + 0x3dc) = 0x101d9f420;  /* 0x100d15a18 */
    *(uint64_t *)(frame + 0x37c) = 0x101dabaa8;  /* 0x100d15a1c */
    *(uint64_t *)(frame + 0x368) = 0x152;  /* 0x100d15a24 */
    *(uint64_t *)(frame + 0x35c) = 0x101dabab8;  /* 0x100d15a30 */
    *(uint64_t *)(frame + 0x34c) = 0x101dabac8;  /* 0x100d15a3c */
    *(uint64_t *)(frame + 0x36c) = 0x101d9f420;  /* 0x100d15a48 */
    *(uint64_t *)(frame + 0x33c) = 0x101dabad8;  /* 0x100d15a4c */
    *(uint64_t *)(frame + 0x328) = 0x156;  /* 0x100d15a54 */
    *(uint64_t *)(frame + 0x31c) = 0x101dabae8;  /* 0x100d15a60 */
    *(uint64_t *)(frame + 0x30c) = 0x101dabaf8;  /* 0x100d15a6c */
    *(uint64_t *)(frame + 0x32c) = 0x101d9f420;  /* 0x100d15a78 */
    *(uint64_t *)(frame + 0x2fc) = 0x101dabb08;  /* 0x100d15a7c */
    *(uint64_t *)(frame + 0x2ec) = 0x101d9f420;  /* 0x100d15a80 */
    *(uint64_t *)(frame + 0x2e8) = 0x15b;  /* 0x100d15a88 */
    *(uint64_t *)(frame + 0x2dc) = 0x101d9f420;  /* 0x100d15a8c */
    *(uint64_t *)(frame + 0x2d8) = 0x15b;  /* 0x100d15a90 */
    *(uint64_t *)(frame + 0x2cc) = 0x101d9f420;  /* 0x100d15a94 */
    *(uint64_t *)(frame + 0x2c8) = 0x15c;  /* 0x100d15a9c */
    *(uint64_t *)(frame + 0x2bc) = 0x101dabb18;  /* 0x100d15aa8 */
    *(uint64_t *)(frame + 0x2ac) = 0x101dabb28;  /* 0x100d15ab4 */
    *(uint64_t *)(frame + 0x29c) = 0x101dabb38;  /* 0x100d15ac0 */
    *(uint64_t *)(frame + 0x28c) = 0x101d9f420;  /* 0x100d15ac4 */
    *(uint64_t *)(frame + 0x288) = 0x160;  /* 0x100d15acc */
    *(uint64_t *)(frame + 0x27c) = 0x101dabb48;  /* 0x100d15ad8 */
    *(uint64_t *)(frame + 0x26c) = 0x101dabb58;  /* 0x100d15ae4 */
    *(uint64_t *)(frame + 0x25c) = 0x101dabb68;  /* 0x100d15af0 */
    *(uint64_t *)(frame + 0x24c) = 0x101dabb78;  /* 0x100d15afc */
    *(uint64_t *)(frame + 0x23c) = 0x101d9f420;  /* 0x100d15b00 */
    *(uint64_t *)(frame + 0x238) = 0x166;  /* 0x100d15b08 */
    *(uint64_t *)(frame + 0x22c) = 0x101dabb88;  /* 0x100d15b14 */
    *(uint64_t *)(frame + 0x21c) = 0x101d9f420;  /* 0x100d15b18 */
    *(uint64_t *)(frame + 0x218) = 0x167;  /* 0x100d15b20 */
    *(uint64_t *)(frame + 0x20c) = 0x101dabb98;  /* 0x100d15b2c */
    *(uint64_t *)(frame + 0x1fc) = 0x101dabba8;  /* 0x100d15b38 */
    *(uint64_t *)(frame + 0x1ec) = 0x101dabbb8;  /* 0x100d15b44 */
    *(uint64_t *)(frame + 0x1dc) = 0x101dabbc8;  /* 0x100d15b50 */
    *(uint64_t *)(frame + 0x1cc) = 0x101d9f420;  /* 0x100d15b54 */
    *(uint64_t *)(frame + 0x1c8) = 0x16c;  /* 0x100d15b5c */
    *(uint64_t *)(frame + 0x1bc) = 0x101dabbd8;  /* 0x100d15b68 */
    *(uint64_t *)(frame + 0x1ac) = 0x101dabbe8;  /* 0x100d15b74 */
    *(uint64_t *)(frame + 0x19c) = 0x101dabbf8;  /* 0x100d15b80 */
    *(uint64_t *)(frame + 0x18c) = 0x101dabc08;  /* 0x100d15b8c */
    *(uint64_t *)(frame + 0x17c) = 0x101dabc18;  /* 0x100d15b98 */
    *(uint64_t *)(frame + 0x16c) = 0x101dabc28;  /* 0x100d15ba4 */
    *(uint64_t *)(frame + 0x15c) = 0x101dabc38;  /* 0x100d15bb0 */
    *(uint64_t *)(frame + 0x14c) = 0x101d9f420;  /* 0x100d15bb4 */
    *(uint64_t *)(frame + 0x148) = 0x174;  /* 0x100d15bbc */
    *(uint64_t *)(frame + 0x13c) = 0x101dabc48;  /* 0x100d15bc8 */
    *(uint64_t *)(frame + 0x12c) = 0x101dabc58;  /* 0x100d15bd4 */
    *(uint64_t *)(frame + 0x11c) = 0x101d9f420;  /* 0x100d15bd8 */
    *(uint64_t *)(frame + 0x118) = 0x177;  /* 0x100d15be0 */
    *(uint64_t *)(frame + 0x10c) = 0x101dabc68;  /* 0x100d15bec */
    *(uint64_t *)(frame + 0xfc) = 0x101dabc78;  /* 0x100d15bf8 */
    *(uint64_t *)(frame + 0xec) = 0x101dabc88;  /* 0x100d15c04 */
    *(uint64_t *)(frame + 0xdc) = 0x101d9f420;  /* 0x100d15c08 */
    *(uint64_t *)(frame + 0xd8) = 0x17b;  /* 0x100d15c10 */
    *(uint64_t *)(frame + 0xcc) = 0x101d9f420;  /* 0x100d15c14 */
    *(uint64_t *)(frame + 0xc8) = 0x17d;  /* 0x100d15c1c */
    *(uint64_t *)(frame + 0xbc) = 0x101d9f420;  /* 0x100d15c20 */
    *(uint64_t *)(frame + 0xb8) = 0x17d;  /* 0x100d15c24 */
    *(uint64_t *)(frame + 0xac) = 0x101d9f420;  /* 0x100d15c28 */
    *(uint64_t *)(frame + 0xa8) = 0x17e;  /* 0x100d15c30 */
    *(uint64_t *)(frame + 0x9c) = 0x101dabc98;  /* 0x100d15c3c */
    *(uint64_t *)(frame + 0x8c) = 0x101d9f420;  /* 0x100d15c40 */
    *(uint64_t *)(frame + 0x88) = 0x180;  /* 0x100d15c48 */
    *(uint64_t *)(frame + 0x7c) = 0x101dabca8;  /* 0x100d15c54 */
    *(uint64_t *)(frame + 0x6c) = 0x101d9f420;  /* 0x100d15c58 */
    *(uint64_t *)(frame + 0x68) = 0x183;  /* 0x100d15c60 */
    *(uint64_t *)(frame + 0x5c) = 0x101dabcb8;  /* 0x100d15c6c */
    *(uint64_t *)(frame + 0x4c) = 0x101d9f420;  /* 0x100d15c70 */
    *(uint64_t *)(frame + 0x48) = 0x184;  /* 0x100d15c78 */
    *(uint64_t *)(frame + 0x3c) = 0x101d9f420;  /* 0x100d15c7c */
    *(uint64_t *)(frame + 0x38) = 0x185;  /* 0x100d15c84 */
    goto *(dispatch_101dab988[*(uint8_t *)(a2)]);  /* table 101dab988, 64 entries; first: 0x100d15c90, 0x100d15cf0, 0x100d15cc0, 0x100d15d28, 0x100d166b8, 0x100d15d50 ... */  /* 0x100d15c8c */
    uint64_t v8_5ca0 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1b8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1b8)) | 0x1;  /* 0x100d15ca0 */
    *(uint64_t *)(frame + 0x4e8) = (v8_5ca0 == 0x1 ? 1 : 0);  /* 0x100d15cac */
    if ((v8_5ca0 == 0x1 ) goto L_100d15d28;  /* 0x100d15cbc */
    goto L_100d15cc0;  /* 0x100d15cbc */
    uint64_t t_5cc4 = sub_100d9eab4(0x20, a1, a2, a3, a4, a5);  /* 0x100d15cc4 */
    /* ldrb w8, [x21 + 0x5a] (untracked base) */
    *(uint64_t *)(frame + 0x4c8) = (t_5cc4 & (x0 ^ 0x1)) | x0;  /* 0x100d15cdc */
    goto *(dispatch_101dab9a8[(t_5cc4 & (x0 ^ 0x1)) | x0]);  /* table 101dab9a8, 64 entries; first: 0x100d166b8, 0x100d15d50, 0x100d15dac, 0x100d15e1c, 0x100d15e48, 0x100d15dd0 ... */  /* 0x100d15cec */
    /* [x21 + 0x5a] = 0x1; (untracked base) */  /* 0x100d15cf4 */
    uint64_t v8_5d08 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1b8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1b8)) | 0x1;  /* 0x100d15d08 */
    *(uint64_t *)(frame + 0x4e8) = (v8_5d08 == 0x1 ? 1 : 0);  /* 0x100d15d14 */
    if ((v8_5d08 == 0x1 ) goto L_100d15d28;  /* 0x100d15d24 */
    goto L_100d15cc0;  /* 0x100d15d24 */
    /* ldrb w8, [x21 + 0x5a] (untracked base) */
    *(uint64_t *)(frame + 0x4c8) = (0 & (x0 ^ 0x1)) | x0;  /* 0x100d15d3c */
    goto *(dispatch_101dab9a8[(0 & (x0 ^ 0x1)) | x0]);  /* table 101dab9a8, 64 entries; first: 0x100d166b8, 0x100d15d50, 0x100d15dac, 0x100d15e1c, 0x100d15e48, 0x100d15dd0 ... */  /* 0x100d15d4c */
    /* ldr w14, [x21 + 0x34] (untracked base) */
    /* ldr w23, [x21 + 0x54] (untracked base) */
    *(uint64_t *)(frame + 0x4) = (x0 + (x0 | 0x2000)) adds 0x1;  /* 0x100d15d7c */
    *(uint64_t *)(frame + 0xc) = (v8_5d08 != 0x1 ? 1 : 0);  /* 0x100d15d7c */
    *(uint64_t *)(frame + 0x4b8) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x4c)) == a0 ? 1 : 0);  /* 0x100d15d8c */
    *(uint64_t *)(frame + 0x34) = a0;  /* 0x100d15d98 */
    *(uint64_t *)(frame + 0x2c) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8);  /* 0x100d15d9c */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100d15da0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x4c)) == a0 ) goto L_100d15e1c;  /* 0x100d15da8 */
    goto L_100d15dac;  /* 0x100d15da8 */
    /* ldrb w8, [x21 + 0x59] (untracked base) */
    *(uint64_t *)(frame + 0x498) = (x0 == 0x0 ? 1 : 0);  /* 0x100d15dbc */
    if ((x0 == 0x0 ) goto L_100d15dd0;  /* 0x100d15dcc */
    goto L_100d15e48;  /* 0x100d15dcc */
    /* ldr w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x488) = x0 >> 0x1f;  /* 0x100d15dd8 */
    goto *(dispatch_101dab9d8[x0 >> 0x1f]);  /* table 101dab9d8, 64 entries; first: 0x100d15dec, 0x100d15ec4, 0x100d15ef4, 0x100d15fd4, 0x100d16014, 0x100d15e6c ... */  /* 0x100d15de8 */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d15dec */
    /* [x21 + 0x59] = 0x1; (untracked base) */  /* 0x100d15df4 */
    *(uint64_t *)(frame + 0x438) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ? 1 : 0);  /* 0x100d15e04 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ) goto L_100d15e6c;  /* 0x100d15e18 */
    goto L_100d16014;  /* 0x100d15e18 */
    /* ldr x8, [x28 + 0x18] (untracked base) */
    /* ldrb w8, [x21 + 0x59] (untracked base) */
    *(uint64_t *)(frame + 0x498) = (x0 == 0x0 ? 1 : 0);  /* 0x100d15e34 */
    if ((x0 == 0x0 ) goto L_100d15dd0;  /* 0x100d15e44 */
    goto L_100d15e48;  /* 0x100d15e44 */
    *(uint64_t *)(frame + 0x438) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ? 1 : 0);  /* 0x100d15e54 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ) goto L_100d15e6c;  /* 0x100d15e68 */
    goto L_100d16014;  /* 0x100d15e68 */
    *(uint64_t *)(frame + 0x428) = (x0 == 0x8 ? 1 : 0);  /* 0x100d15e80 */
    if ((x0 == 0x8 ) goto L_100d15f50;  /* 0x100d15e90 */
    goto L_100d15e94;  /* 0x100d15e90 */
    *(uint64_t *)(frame + 0x3f8) = ((x0 | 0x3000) & (x0 ^ 0xffffcfff) == 0x0 ? 1 : 0);  /* 0x100d15eb0 */
    if (((x0 | 0x3000) & (x0 ^ 0xffffcfff) == 0x0 ) goto L_100d15fa8;  /* 0x100d15ec0 */
    goto L_100d16014;  /* 0x100d15ec0 */
    *(uint64_t *)(frame + 0x0) = x0 & 0x1000;  /* 0x100d15ec4 */
    uint64_t t_5ecc = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d15ecc */
    /* ldr x1, [x21 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x478) = (x0 == 0x0 ? 1 : 0);  /* 0x100d15ee0 */
    if ((x0 == 0x0 ) goto L_100d15fd4;  /* 0x100d15ef0 */
    goto L_100d15ef4;  /* 0x100d15ef0 */
    /* ldrsw x8, [x210] (untracked base) */
    uint64_t t_5f04 = (uint64_t)_memcpy(t_5ecc, x0, (x0 + x0) << 0x3);  /* 0x100d15f04 */
    /* ldr x0, [x21 + 0x8] (untracked base) */
    uint64_t t_5f0c = sub_100d7dea4(x0, x0, (x0 + x0) << 0x3, a3, a4, a5);  /* 0x100d15f0c */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d15f10 */
    /* [x21 + 0x8] = t_5ecc; (untracked base) */  /* 0x100d15f10 */
    /* [x21 + 0x59] = 0x1; (untracked base) */  /* 0x100d15f18 */
    *(uint64_t *)(frame + 0x438) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ? 1 : 0);  /* 0x100d15f2c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ) goto L_100d15e6c;  /* 0x100d15f4c */
    goto L_100d16014;  /* 0x100d15f4c */
    *(uint64_t *)(frame + 0x418) = ((*(uint8_t *)(a2)) == 0x3 ? 1 : 0);  /* 0x100d15f58 */
    if (((*(uint8_t *)(a2)) == 0x3 ) goto L_100d16014;  /* 0x100d15f6c */
    goto L_100d15f70;  /* 0x100d15f6c */
    *(uint64_t *)(frame + 0x408) = (x0 == 0x1 ? 1 : 0);  /* 0x100d15f90 */
    if ((x0 == 0x1 ) goto L_100d15fa8;  /* 0x100d15fa4 */
    goto L_100d1602c;  /* 0x100d15fa4 */
    /* [x28 + 0x18] = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8); (untracked base) */  /* 0x100d15fa8 */
    /* [x28 + 0x14] = (*(uint8_t *)(a1)) csinc 0; (untracked base) */  /* 0x100d15fb0 */
    /* ldr w9, [x21 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x3c8) = (x0 == 0x0 ? 1 : 0);  /* 0x100d15fc0 */
    if ((x0 == 0x0 ) goto L_100d161e4;  /* 0x100d15fd0 */
    goto L_100d16054;  /* 0x100d15fd0 */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d15fd4 */
    /* [x21 + 0x8] = t_5ecc; (untracked base) */  /* 0x100d15fd4 */
    /* [x21 + 0x59] = 0x1; (untracked base) */  /* 0x100d15fdc */
    *(uint64_t *)(frame + 0x438) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ? 1 : 0);  /* 0x100d15ff0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ) goto L_100d15e6c;  /* 0x100d16010 */
    goto L_100d16014;  /* 0x100d16010 */
    *(uint64_t *)(frame + 0x3e8) = (x0 == 0x1 ? 1 : 0);  /* 0x100d16014 */
    if ((x0 == 0x1 ) goto L_100d15fa8;  /* 0x100d16028 */
    goto L_100d1602c;  /* 0x100d16028 */
    /* ldr w9, [x21 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x3c8) = (x0 == 0x0 ? 1 : 0);  /* 0x100d16038 */
    if ((x0 == 0x0 ) goto L_100d161e4;  /* 0x100d16050 */
    goto L_100d16054;  /* 0x100d16050 */
    *(uint64_t *)(frame + 0x3b8) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) == x0 ? 1 : 0);  /* 0x100d1606c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) == x0 ) goto L_100d16080;  /* 0x100d1607c */
    goto L_100d161e4;  /* 0x100d1607c */
    *(uint64_t *)(frame + 0x3a8) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x354);  /* 0x100d16088 */
    goto *(dispatch_101daba78[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x354)]);  /* table 101daba78, 64 entries; first: 0x100d161e4, 0x100d1609c, 0x100d16120, 0x100d160c8, 0x100d16120, 0x100d160f4 ... */  /* 0x100d16098 */
    /* 0x100d160ac: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x398) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0 ? 1 : 0);  /* 0x100d160b4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0 ) goto L_100d160c8;  /* 0x100d160c4 */
    goto L_100d16120;  /* 0x100d160c4 */
    /* 0x100d160d8: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x388) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ? 1 : 0);  /* 0x100d160e0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ) goto L_100d160f4;  /* 0x100d160f0 */
    goto L_100d16120;  /* 0x100d160f0 */
    /* 0x100d16104: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x378) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0 ? 1 : 0);  /* 0x100d1610c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0 ) goto L_100d167bc;  /* 0x100d1611c */
    goto L_100d16120;  /* 0x100d1611c */
    /* 0x100d16128: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x358) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0 ? 1 : 0);  /* 0x100d16130 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0 ) goto L_100d16144;  /* 0x100d16140 */
    goto L_100d167f4;  /* 0x100d16140 */
    /* 0x100d16154: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x348) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ? 1 : 0);  /* 0x100d1615c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ) goto L_100d16170;  /* 0x100d1616c */
    goto L_100d167f4;  /* 0x100d1616c */
    /* 0x100d16180: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x338) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0 ? 1 : 0);  /* 0x100d16188 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0 ) goto L_100d1619c;  /* 0x100d16198 */
    goto L_100d167f4;  /* 0x100d16198 */
    /* 0x100d161a8: fcmp s0, s1 */
    uint64_t v11_61b0 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3a8)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d161b0 */
    uint64_t v12_61bc = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3a8)) & ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ? 1 : 0);  /* 0x100d161bc */
    /* 0x100d161c0: eon w10, w10, w9 */
    uint64_t v9_61c4 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3a8)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ? 1 : 0);  /* 0x100d161c4 */
    uint64_t v9_61cc = (v9_61c4 - v12_61bc) & ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ? 1 : 0) | (v11_61b0 | (*(uint8_t *)(a1)) csinc 0);  /* 0x100d161cc */
    *(uint64_t *)(frame + 0x318) = v9_61cc;  /* 0x100d161d0 */
    goto *(dispatch_101dabae8[v9_61cc]);  /* table 101dabae8, 64 entries; first: 0x100d16828, 0x100d161e4, 0x100d16860, 0x100d16848, 0x100d16860, 0x100d168b8 ... */  /* 0x100d161e0 */
    *(uint64_t *)(frame + 0x2b8) = 0x0;  /* 0x100d161ec */
    goto L_100d1623c;  /* dispatch[0] */  /* 0x100d161fc */
    uint64_t t_620c = sub_100dc7de4(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394), (x0 + x0) << 0x3, a3, a4, a5);  /* 0x100d1620c */
    *(uint64_t *)(frame + 0x2a8) = (x0 != 0x20000 ? 0 : t_620c);  /* 0x100d16228 */
    goto *(dispatch_101dabb28[(x0 != 0x20000 ? 0 : t_620c)]);  /* table 101dabb28, 64 entries; first: 0x100d1623c, 0x100d16260, 0x100d16294, 0x100d1629c, 0x100d163c4, 0x100d16300 ... */  /* 0x100d16238 */
    uint64_t v9_6240 = (*(uint8_t *)(a2)) csinc 0 ^ 0x1 | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d16240 */
    *(uint64_t *)(frame + 0x268) = v9_6240;  /* 0x100d16244 */
    uint64_t v10_624c = (*(uint8_t *)(a2)) csinc 0 ^ 0x1 | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d1624c */
    goto *(dispatch_101dabb58[v10_624c]);  /* table 101dabb58, 64 entries; first: 0x100d163c4, 0x100d16300, 0x100d16330, 0x100d16378, 0x100d1639c, 0x100d163c4 ... */  /* 0x100d1625c */
    /* 0x100d16278: ccmp w8, w26, #4, ne */
    uint64_t v8_627c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d1627c */
    *(uint64_t *)(frame + 0x298) = v8_627c;  /* 0x100d16280 */
    goto *(dispatch_101dabb38[v8_627c]);  /* table 101dabb38, 64 entries; first: 0x100d16294, 0x100d1629c, 0x100d163c4, 0x100d16300, 0x100d163c4, 0x100d16300 ... */  /* 0x100d16290 */
    uint64_t t_6294 = sub_100d9e5a0(t_620c, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394), (x0 + x0) << 0x3, a3, a4, a5);  /* 0x100d16294 */
    uint64_t t_62b8 = sub_100df6a5c(a0, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), (x0 + x0) << 0x3, a3, a4, a5);  /* 0x100d162b8 */
    uint64_t v9_62c4 = (*(uint8_t *)(a2)) csinc 0 ^ 0x1 | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1 | (*(uint8_t *)(a1)) csinc 0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d162c4 */
    uint64_t v27_62c8 = (*(uint8_t *)(a2)) csinc 0 ^ 0x1 | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1 & ((x0 & 0x1000) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d162c8 */
    uint64_t v10_62cc = (*(uint8_t *)(a2)) csinc 0 ^ 0x1 | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1 & ((x0 + (x0 | 0x2000)) adds 0x1 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d162cc */
    *(uint64_t *)(frame + 0x8) = v10_62cc;  /* 0x100d162d0 */
    *(uint64_t *)(frame + 0x278) = v9_62c4 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d162dc */
    goto *(dispatch_101dabb48[v9_62c4 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))]);  /* table 101dabb48, 64 entries; first: 0x100d163c4, 0x100d16300, 0x100d163c4, 0x100d16300, 0x100d16330, 0x100d16378 ... */  /* 0x100d162fc */
    uint64_t v26_6308 = (x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) & (x0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)));  /* 0x100d16308 */
    *(uint64_t *)(frame + 0x258) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x38)) == a0 ? 1 : 0);  /* 0x100d1631c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x38)) == a0 ) goto L_100d16378;  /* 0x100d1632c */
    goto L_100d16330;  /* 0x100d1632c */
    *(uint64_t *)(frame + 0x228) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ? 1 : 0);  /* 0x100d16340 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == a0 ) goto L_100d16428;  /* 0x100d16350 */
    goto L_100d16354;  /* 0x100d16350 */
    *(uint64_t *)(frame + 0x208) = (*(uint8_t *)(a1)) csinc 0 csinc 0;  /* 0x100d16360 */
    goto *(dispatch_101dabb98[(*(uint8_t *)(a1)) csinc 0 csinc 0]);  /* table 101dabb98, 64 entries; first: 0x100d1644c, 0x100d164b4, 0x100d16464, 0x100d164b4, 0x100d16490, 0x100d164b4 ... */  /* 0x100d16374 */
    *(uint64_t *)(frame + 0x248) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x2c)) & (*(uint8_t *)(a1)) csinc 0;  /* 0x100d16380 */
    goto *(dispatch_101dabb78[(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x2c)) & (*(uint8_t *)(a1)) csinc 0]);  /* table 101dabb78, 64 entries; first: 0x100d1639c, 0x100d163c4, 0x100d16354, 0x100d16428, 0x100d1644c, 0x100d164b4 ... */  /* 0x100d16398 */
    *(uint64_t *)(frame + 0x208) = (*(uint8_t *)(a1)) csinc 0 csinc 0;  /* 0x100d163ac */
    goto *(dispatch_101dabb98[(*(uint8_t *)(a1)) csinc 0 csinc 0]);  /* table 101dabb98, 64 entries; first: 0x100d1644c, 0x100d164b4, 0x100d16464, 0x100d164b4, 0x100d16490, 0x100d164b4 ... */  /* 0x100d163c0 */
    /* ldr x10, [x28 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x98) = (x0 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8)) ? 1 : 0);  /* 0x100d163d0 */
    if ((x0 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8)) ) goto L_100d16664;  /* 0x100d163e4 */
    goto L_100d163e8;  /* 0x100d163e4 */
    *(uint64_t *)(frame + 0x78) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x4c)) == a0 ? 1 : 0);  /* 0x100d163f4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x4c)) == a0 ) goto L_100d1668c;  /* 0x100d16404 */
    goto L_100d16408;  /* 0x100d16404 */
    /* ldr x10, [x28 + 0x20] (untracked base) */
    *(uint64_t *)(frame + 0x58) = (x0 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8)) ? 1 : 0);  /* 0x100d16414 */
    if ((x0 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8)) ) goto L_100d16698;  /* 0x100d16424 */
    goto L_100d166a0;  /* 0x100d16424 */
    *(uint64_t *)(frame + 0x208) = (*(uint8_t *)(a1)) csinc 0 csinc 0;  /* 0x100d16434 */
    goto *(dispatch_101dabb98[(*(uint8_t *)(a1)) csinc 0 csinc 0]);  /* table 101dabb98, 64 entries; first: 0x100d1644c, 0x100d164b4, 0x100d16464, 0x100d164b4, 0x100d16490, 0x100d164b4 ... */  /* 0x100d16448 */
    *(uint64_t *)(frame + 0x1f8) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x354);  /* 0x100d16450 */
    goto *(dispatch_101dabba8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x354)]);  /* table 101dabba8, 64 entries; first: 0x100d16464, 0x100d164b4, 0x100d16490, 0x100d164b4, 0x100d164b4, 0x100d16520 ... */  /* 0x100d16460 */
    uint64_t v9_646c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x8)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d1646c */
    uint64_t v9_6474 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x355)) | v9_646c & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d16474 */
    *(uint64_t *)(frame + 0x1e8) = v9_6474;  /* 0x100d16478 */
    uint64_t v8_6480 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x355)) | v9_646c & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d16480 */
    goto *(dispatch_101dabbb8[v8_6480]);  /* table 101dabbb8, 64 entries; first: 0x100d16490, 0x100d164b4, 0x100d164b4, 0x100d16520, 0x100d164dc, 0x100d1655c ... */  /* 0x100d1648c */
    uint64_t v8_649c = ((*(uint16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d1649c */
    *(uint64_t *)(frame + 0x1d8) = v8_649c;  /* 0x100d164a0 */
    goto *(dispatch_101dabbc8[v8_649c]);  /* table 101dabbc8, 64 entries; first: 0x100d164b4, 0x100d16520, 0x100d164dc, 0x100d1655c, 0x100d16578, 0x100d166d8 ... */  /* 0x100d164b0 */
    uint64_t v8_64c0 = ((x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d164c0 */
    *(uint64_t *)(frame + 0x1b8) = v8_64c0;  /* 0x100d164c4 */
    goto *(dispatch_101dabbd8[v8_64c0]);  /* table 101dabbd8, 64 entries; first: 0x100d164dc, 0x100d1655c, 0x100d16578, 0x100d166d8, 0x100d166f4, 0x100d16788 ... */  /* 0x100d164d8 */
    *(uint64_t *)(frame + 0x138) = (v26_6308 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 0 : v10_62cc);  /* 0x100d164e4 */
    goto *(dispatch_101dabc48[(v26_6308 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 0 : v10_62cc)]);  /* table 101dabc48, 64 entries; first: 0x100d164f8, 0x100d165ac, 0x100d165d0, 0x100d16744, 0x100d16770, 0x100d165f4 ... */  /* 0x100d164f4 */
    uint64_t v8_6500 = (x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? v27_62c8 & (*(uint8_t *)(a1)) csinc 0 : (*(uint8_t *)(a1)) csinc 0);  /* 0x100d16500 */
    /* [x28 + 0x18] = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8); (untracked base) */  /* 0x100d16508 */
    goto L_100d16628;  /* 0x100d1651c */
L_100d16520:;
    /* ldr w0, [x21 + 0x50] (untracked base) */
    uint64_t t_6528 = sub_100d574c8(x0, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8), a4, a5);  /* 0x100d16528 */
    uint64_t v8_6540 = ((x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d16540 */
    *(uint64_t *)(frame + 0x1b8) = v8_6540;  /* 0x100d16544 */
    goto *(dispatch_101dabbd8[v8_6540]);  /* table 101dabbd8, 64 entries; first: 0x100d164dc, 0x100d1655c, 0x100d16578, 0x100d166d8, 0x100d166f4, 0x100d16788 ... */  /* 0x100d16558 */
    *(uint64_t *)(frame + 0x1a8) = (v26_6308 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d16564 */
    if ((v26_6308 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ) goto L_100d166d8;  /* 0x100d16574 */
    goto L_100d16578;  /* 0x100d16574 */
    uint64_t t_6580 = sub_100d54e08(x21, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8), a4, a5);  /* 0x100d16580 */
    *(uint64_t *)(frame + 0x138) = (v26_6308 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 0 : v10_62cc);  /* 0x100d16594 */
    goto *(dispatch_101dabc48[(v26_6308 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 0 : v10_62cc)]);  /* table 101dabc48, 64 entries; first: 0x100d164f8, 0x100d165ac, 0x100d165d0, 0x100d16744, 0x100d16770, 0x100d165f4 ... */  /* 0x100d165a8 */
    /* ldr x3, [x28 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x128) = (x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d165b8 */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ) goto L_100d16744;  /* 0x100d165cc */
    goto L_100d165d0;  /* 0x100d165cc */
    uint64_t v9_65dc = ((x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d165dc */
    *(uint64_t *)(frame + 0x108) = v9_65dc;  /* 0x100d165e0 */
    goto *(dispatch_101dabc68[v9_65dc]);  /* table 101dabc68, 64 entries; first: 0x100d16770, 0x100d165f4, 0x100d16618, 0x100d1660c, 0x100d16618, 0x100d1660c ... */  /* 0x100d165f0 */
    *(uint64_t *)(frame + 0xf8) = v27_62c8;  /* 0x100d165f4 */
    goto *(dispatch_101dabc78[v27_62c8]);  /* table 101dabc78, 64 entries; first: 0x100d16618, 0x100d1660c, 0x100d16618, 0x100d1660c, 0x100d163e8, 0x100d16664 ... */  /* 0x100d16608 */
    /* ldrb w8, [x28 + 0x14] (untracked base) */
    /* ldrb w8, [x21 + 0x5d] (untracked base) */
    /* 0x100d16624: cneg w2, w8, eq */
L_100d16628:;
    uint64_t v1_6628 = (x0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d16628 */
    uint64_t t_6634 = sub_100d575e0(x21, v1_6628, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394), x0, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8), a5);  /* 0x100d16634 */
    /* ldr x9, [x28 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x98) = (x0 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8)) ? 1 : 0);  /* 0x100d1664c */
    if ((x0 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8)) ) goto L_100d16664;  /* 0x100d16660 */
    goto L_100d163e8;  /* 0x100d16660 */
    uint64_t v10_6664 = (v8_6500 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d16664 */
    /* [x28 + 0x14] = v10_6664; (untracked base) */  /* 0x100d16668 */
    *(uint64_t *)(frame + 0x78) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x4c)) == a0 ? 1 : 0);  /* 0x100d16678 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x4c)) == a0 ) goto L_100d1668c;  /* 0x100d16688 */
    goto L_100d16408;  /* 0x100d16688 */
    /* [x28 + 0x20] = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8); (untracked base) */  /* 0x100d1668c */
    uint64_t v10_6690 = (v8_6500 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d16690 */
    /* [x28 + 0x15] = v10_6690; (untracked base) */  /* 0x100d16694 */
    /* [x21 + 0x5c] = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394); (untracked base) */  /* 0x100d1669c */
    /* [x21 + 0x48] = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8); (untracked base) */  /* 0x100d166a0 */
    uint64_t v9_66a4 = (v8_6500 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394));  /* 0x100d166a4 */
    *(uint8_t *)((v8_5d08 != 0x1 ? 1 : 0)) = v9_66a4;  /* 0x100d166ac */
    *(uint8_t *)(*(uint64_t *)(frame + 0x14)) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394);  /* 0x100d166b4 */
    return t_6634;  /* 0x100d166d4 */
    *(uint64_t *)(frame + 0x6b8) = (a0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d166e0 */
    if ((a0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ) goto L_100d16788;  /* 0x100d166f0 */
    goto L_100d166f4;  /* 0x100d166f0 */
    *(uint64_t *)(frame + 0x6a8) = v27_62c8 csinc 0;  /* 0x100d16704 */
    goto *(dispatch_101dabc08[v27_62c8 csinc 0]);  /* table 101dabc08, 64 entries; first: 0x100d167a0, 0x100d16718, 0x100d167a0, 0x100d164dc, 0x100d16578, 0x100d164dc ... */  /* 0x100d16714 */
    *(uint64_t *)(frame + 0x678) = (v10_62cc ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) csinc 0 | v27_62c8;  /* 0x100d1672c */
    goto *(dispatch_101dabc38[(v10_62cc ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) csinc 0 | v27_62c8]);  /* table 101dabc38, 64 entries; first: 0x100d16578, 0x100d164dc, 0x100d164f8, 0x100d165ac, 0x100d165d0, 0x100d16744 ... */  /* 0x100d16740 */
    /* [x28 + 0x18] = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8); (untracked base) */  /* 0x100d16744 */
    uint64_t v9_6754 = ((x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d16754 */
    *(uint64_t *)(frame + 0x628) = v9_6754;  /* 0x100d16758 */
    goto *(dispatch_101dabc68[v9_6754]);  /* table 101dabc68, 64 entries; first: 0x100d16770, 0x100d165f4, 0x100d16618, 0x100d1660c, 0x100d16618, 0x100d1660c ... */  /* 0x100d1676c */
    /* ldrb w8, [x21 + 0x5b] (untracked base) */
    *(uint64_t *)(frame + 0x608) = x0;  /* 0x100d16774 */
    goto *(dispatch_101dabc88[x0]);  /* table 101dabc88, 64 entries; first: 0x100d16618, 0x100d1660c, 0x100d163e8, 0x100d16664, 0x100d16408, 0x100d1668c ... */  /* 0x100d16784 */
    *(uint64_t *)(frame + 0x698) = v27_62c8;  /* 0x100d16788 */
    goto *(dispatch_101dabc18[v27_62c8]);  /* table 101dabc18, 64 entries; first: 0x100d167a0, 0x100d164dc, 0x100d16578, 0x100d164dc, 0x100d16578, 0x100d164dc ... */  /* 0x100d1679c */
    *(uint64_t *)(frame + 0x688) = (v8_6500 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) & x0;  /* 0x100d167a4 */
    goto *(dispatch_101dabc28[(v8_6500 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) & x0]);  /* table 101dabc28, 64 entries; first: 0x100d16578, 0x100d164dc, 0x100d16578, 0x100d164dc, 0x100d164f8, 0x100d165ac ... */  /* 0x100d167b8 */
    /* 0x100d167cc: fcmp s1, s2 */
    uint64_t v9_67d0 = ((x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) ? 1 : 0);  /* 0x100d167d0 */
    /* 0x100d167d8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x878) = ((x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) < 0 ? 1 : 0);  /* 0x100d167e0 */
    if (((x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) < 0 ) goto L_100d16144;  /* 0x100d167f0 */
    goto L_100d167f4;  /* 0x100d167f0 */
    uint64_t v11_67fc = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)) | (v9_67d0 ^ (*(uint32_t *)(v27_62c8 + 0x3a0))) | (v8_6500 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)));  /* 0x100d167fc */
    /* 0x100d16804: eon w10, w10, w9 */
    uint64_t v9_680c = (v9_67d0 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) - (v9_67d0 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394)));  /* 0x100d1680c */
    *(uint64_t *)(frame + 0x838) = v9_680c & v11_67fc;  /* 0x100d16814 */
    goto *(dispatch_101dabae8[v9_680c & v11_67fc]);  /* table 101dabae8, 64 entries; first: 0x100d16828, 0x100d161e4, 0x100d16860, 0x100d16848, 0x100d16860, 0x100d168b8 ... */  /* 0x100d16824 */
    /* ldr w9, [x28 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x828) = (x0 < (*(uint32_t *)(v27_62c8 + 0x3a0)) ? 1 : 0);  /* 0x100d16834 */
    if ((x0 < (*(uint32_t *)(v27_62c8 + 0x3a0)) ) goto L_100d16848;  /* 0x100d16844 */
    goto L_100d16860;  /* 0x100d16844 */
    *(uint64_t *)(frame + 0x818) = *(uint8_t *)(v27_62c8 + 0x357);  /* 0x100d1684c */
    goto *(dispatch_101dabb08[*(uint8_t *)(v27_62c8 + 0x357)]);  /* table 101dabb08, 64 entries; first: 0x100d16860, 0x100d168b8, 0x100d1623c, 0x100d16200, 0x100d1623c, 0x100d16260 ... */  /* 0x100d1685c */
    uint64_t t_687c = sub_100d575e0(x21, (v8_6500 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x394))) ^ (*(uint32_t *)(v27_62c8 + 0x3a0)), *(uint32_t *)(v27_62c8 + 0x3a0), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0x1e8), *(uint64_t *)(frame + 0x54c), a5);  /* 0x100d1687c */
    /* ldr w8, [x28 + 0x10] (untracked base) */
    /* [x28 + 0x10] = (x0 & ~ x0) + (*(uint32_t *)(v27_62c8 + 0x3a0)); (untracked base) */  /* 0x100d16898 */
    *(uint64_t *)(frame + 0x7d8) = v26_6308;  /* 0x100d168a4 */
    goto *(dispatch_101dabb18[v26_6308]);  /* table 101dabb18, 64 entries; first: 0x100d1623c, 0x100d16200, 0x100d1623c, 0x100d16260, 0x100d16294, 0x100d1629c ... */  /* 0x100d168b4 */
    *(uint8_t *)(dispatch_table_101dabb18[v26_6308] + 0x357) = 0;  /* 0x100d168b8 */
    /* [x28 + 0x10] = (x0 & ~ x0) + (*(uint32_t *)(v27_62c8 + 0x3a0)); (untracked base) */  /* 0x100d168c8 */
    *(uint64_t *)(frame + 0x7d8) = v26_6308;  /* 0x100d168d4 */
    goto *(dispatch_101dabb18[v26_6308]);  /* table 101dabb18, 64 entries; first: 0x100d1623c, 0x100d16200, 0x100d1623c, 0x100d16260, 0x100d16294, 0x100d1629c ... */  /* 0x100d168e4 */
}

// ---- 0x100d168ec..0x100d16a48 (87 insns) ----
uint64_t sub_100d168ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_69b4;
    uint64_t t_69d8;
L_100d168ec:;
    *(uint64_t *)(frame + 0x64) = 0x101dabcc8;  /* 0x100d16910 */
    *(uint64_t *)(frame + 0x5f) = ((*(uint32_t *)(a1)) & a2 | ~ (*(uint32_t *)(a1)) | ~ a2 == a2 ? 1 : 0);  /* 0x100d16930 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a1)) & a2 | ~ (*(uint32_t *)(a1)) | ~ a2 == a2 ? 1 : 0) csinc 0;  /* 0x100d16948 */
    *(uint64_t *)(frame + 0x54) = 0x101dabcd8;  /* 0x100d1694c */
    *(uint64_t *)(frame + 0x44) = 0x101dabce8;  /* 0x100d16960 */
    *(uint64_t *)(frame + 0x34) = 0x101dabcf8;  /* 0x100d16964 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d16970 */
    *(uint64_t *)(frame + 0x20) = 0x18b;  /* 0x100d16978 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d1697c */
    *(uint64_t *)(frame + 0x10) = 0x18b;  /* 0x100d16980 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d16984 */
    *(uint64_t *)(frame + 0x0) = 0x18c;  /* 0x100d1698c */
    goto *(dispatch_101dabcc8[((*(uint32_t *)(a1)) & a2 | ~ (*(uint32_t *)(a1)) | ~ a2 == a2 ? 1 : 0) csinc 0]);  /* table 101dabcc8, 64 entries; first: 0x100d16998, 0x100d169d4, 0x100d16a38, 0x100d169f8, 0x100d16a38, 0x100d169f8 ... */  /* 0x100d16994 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c)) | 0x1000;  /* 0x100d169ac */
    uint64_t t_69b4 = sub_100d14a34(a0, frame + 0x5f, a2, a3, a4, a5);  /* 0x100d169b4 */
    *(uint64_t *)(frame + 0x40) = t_69b4;  /* 0x100d169c0 */
    goto *(dispatch_101dabce8[t_69b4]);  /* table 101dabce8, 64 entries; first: 0x100d16a38, 0x100d169f8, 0x100d16a10, 0x100d16a1c, 0x100d16ae8, 0x100d16b24 ... */  /* 0x100d169d0 */
    uint64_t t_69d8 = sub_100d14a34(0x0, frame + 0x5f, a2, a3, a4, a5);  /* 0x100d169d8 */
    *(uint64_t *)(frame + 0x50) = t_69d8;  /* 0x100d169e4 */
    goto *(dispatch_101dabcd8[t_69d8]);  /* table 101dabcd8, 64 entries; first: 0x100d16a38, 0x100d169f8, 0x100d16a38, 0x100d169f8, 0x100d16a10, 0x100d16a1c ... */  /* 0x100d169f4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a1)) & a2 | ~ (*(uint32_t *)(a1)) | ~ a2 == a2 ? 1 : 0);  /* 0x100d169fc */
    if (((*(uint32_t *)(a1)) & a2 | ~ (*(uint32_t *)(a1)) | ~ a2 == a2 ) goto L_100d16a1c;  /* 0x100d16a0c */
    goto L_100d16a10;  /* 0x100d16a0c */
    goto L_100d16a30;  /* 0x100d16a18 */
L_100d16a1c:;
L_100d16a30:;
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) | a2 & ~ (*(uint32_t *)(a1)) & ~ a2;  /* 0x100d16a30 */
    return 0x1;  /* 0x100d16a44 */
}

// ---- 0x100d16a48..0x100d16b98 (84 insns) ----
uint64_t sub_100d16a48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_6b04;
    uint64_t t_6b28;
L_100d16a48:;
    *(uint64_t *)(frame + 0x64) = 0x101dabd08;  /* 0x100d16a6c */
    *(uint64_t *)(frame + 0x5f) = ((*(uint32_t *)(a1)) ands a2 == a2 ? 1 : 0);  /* 0x100d16a84 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a1)) ands a2 == a2 ? 1 : 0) csinc 0;  /* 0x100d16a98 */
    *(uint64_t *)(frame + 0x54) = 0x101dabd18;  /* 0x100d16a9c */
    *(uint64_t *)(frame + 0x44) = 0x101dabd28;  /* 0x100d16ab0 */
    *(uint64_t *)(frame + 0x34) = 0x101dabd38;  /* 0x100d16ab4 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d16ac0 */
    *(uint64_t *)(frame + 0x20) = 0x192;  /* 0x100d16ac8 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d16acc */
    *(uint64_t *)(frame + 0x10) = 0x192;  /* 0x100d16ad0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d16ad4 */
    *(uint64_t *)(frame + 0x0) = 0x193;  /* 0x100d16adc */
    goto *(dispatch_101dabd08[((*(uint32_t *)(a1)) ands a2 == a2 ? 1 : 0) csinc 0]);  /* table 101dabd08, 64 entries; first: 0x100d16ae8, 0x100d16b24, 0x100d16b88, 0x100d16b48, 0x100d16b88, 0x100d16b48 ... */  /* 0x100d16ae4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c)) | 0x1000;  /* 0x100d16afc */
    uint64_t t_6b04 = sub_100d14a34(a0, frame + 0x5f, a2, a3, a4, a5);  /* 0x100d16b04 */
    *(uint64_t *)(frame + 0x40) = t_6b04;  /* 0x100d16b10 */
    goto *(dispatch_101dabd28[t_6b04]);  /* table 101dabd28, 64 entries; first: 0x100d16b88, 0x100d16b48, 0x100d16b60, 0x100d16b78, 0x100d16c4c, 0x100d16c88 ... */  /* 0x100d16b20 */
    uint64_t t_6b28 = sub_100d14a34(0x0, frame + 0x5f, a2, a3, a4, a5);  /* 0x100d16b28 */
    *(uint64_t *)(frame + 0x50) = t_6b28;  /* 0x100d16b34 */
    goto *(dispatch_101dabd18[t_6b28]);  /* table 101dabd18, 64 entries; first: 0x100d16b88, 0x100d16b48, 0x100d16b88, 0x100d16b48, 0x100d16b60, 0x100d16b78 ... */  /* 0x100d16b44 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a1)) ands a2 == a2 ? 1 : 0);  /* 0x100d16b4c */
    if (((*(uint32_t *)(a1)) ands a2 == a2 ) goto L_100d16b78;  /* 0x100d16b5c */
    goto L_100d16b60;  /* 0x100d16b5c */
    goto L_100d16b80;  /* 0x100d16b74 */
L_100d16b78:;
L_100d16b80:;
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) | a2;  /* 0x100d16b80 */
    return 0x1;  /* 0x100d16b94 */
}

// ---- 0x100d16b98..0x100d16d00 (90 insns) ----
uint64_t sub_100d16b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_6c68;
    uint64_t t_6c8c;
    uint64_t v9_6bec;
L_100d16b98:;
    *(uint64_t *)(frame + 0x64) = 0x101dabd48;  /* 0x100d16bbc */
    *(uint64_t *)(frame + 0x5f) = ((*(uint64_t *)(a1)) ands a2 == a2 ? 1 : 0);  /* 0x100d16bd8 */
    uint64_t v9_6bec = ((*(uint64_t *)(a1)) ands a2 == a2 ? 1 : 0) ^ ((*(uint64_t *)(a1)) == a2 ? 1 : 0) | ((*(uint64_t *)(a1)) ands a2 != a2 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100d16bec */
    *(uint64_t *)(frame + 0x60) = v9_6bec;  /* 0x100d16bfc */
    *(uint64_t *)(frame + 0x54) = 0x101dabd58;  /* 0x100d16c00 */
    *(uint64_t *)(frame + 0x44) = 0x101dabd68;  /* 0x100d16c14 */
    *(uint64_t *)(frame + 0x34) = 0x101dabd78;  /* 0x100d16c18 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d16c24 */
    *(uint64_t *)(frame + 0x20) = 0x199;  /* 0x100d16c2c */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d16c30 */
    *(uint64_t *)(frame + 0x10) = 0x199;  /* 0x100d16c34 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d16c38 */
    *(uint64_t *)(frame + 0x0) = 0x19a;  /* 0x100d16c40 */
    goto *(dispatch_101dabd48[v9_6bec]);  /* table 101dabd48, 64 entries; first: 0x100d16c4c, 0x100d16c88, 0x100d16cf0, 0x100d16cac, 0x100d16cf0, 0x100d16cac ... */  /* 0x100d16c48 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c)) | 0x1000;  /* 0x100d16c60 */
    uint64_t t_6c68 = sub_100d14a34(a0, frame + 0x5f, a2, a3, a4, a5);  /* 0x100d16c68 */
    *(uint64_t *)(frame + 0x40) = t_6c68;  /* 0x100d16c74 */
    goto *(dispatch_101dabd68[t_6c68]);  /* table 101dabd68, 64 entries; first: 0x100d16cf0, 0x100d16cac, 0x100d16cc4, 0x100d16cd4, 0x100d16db4, 0x100d16df0 ... */  /* 0x100d16c84 */
    uint64_t t_6c8c = sub_100d14a34(0x0, frame + 0x5f, a2, a3, a4, a5);  /* 0x100d16c8c */
    *(uint64_t *)(frame + 0x50) = t_6c8c;  /* 0x100d16c98 */
    goto *(dispatch_101dabd58[t_6c8c]);  /* table 101dabd58, 64 entries; first: 0x100d16cf0, 0x100d16cac, 0x100d16cf0, 0x100d16cac, 0x100d16cc4, 0x100d16cd4 ... */  /* 0x100d16ca8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a1)) ands a2 == a2 ? 1 : 0);  /* 0x100d16cb0 */
    if (((*(uint64_t *)(a1)) ands a2 == a2 ) goto L_100d16cd4;  /* 0x100d16cc0 */
    goto L_100d16cc4;  /* 0x100d16cc0 */
    goto L_100d16ce8;  /* 0x100d16cd0 */
L_100d16cd4:;
L_100d16ce8:;
    *(uint64_t *)(a1) = (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ a2 - (*(uint64_t *)(a1)) & ~ a2;  /* 0x100d16ce8 */
    return 0x1;  /* 0x100d16cfc */
}

// ---- 0x100d16d00..0x100d16e90 (100 insns) ----
uint64_t sub_100d16d00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_6dd0;
    uint64_t t_6df4;
    uint64_t v8_6d54;
    uint64_t v8_6e6c;
L_100d16d00:;
    *(uint64_t *)(frame + 0x64) = 0x101dabd88;  /* 0x100d16d24 */
    *(uint64_t *)(frame + 0x5f) = ((*(uint64_t *)(a1)) ands a2 == a2 ? 1 : 0);  /* 0x100d16d44 */
    uint64_t v8_6d54 = dispatch_table_101dabd88[((*(uint64_t *)(a1)) ands a2 == a2 ? 1 : 0) cinc eq - ((*(uint64_t *)(a1)) ands a2 != a2 ? 0 : (eq ? 1 : 0)) & 0x1];  /* 0x100d16d54 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a1)) ands a2 == a2 ? 1 : 0) cinc eq - ((*(uint64_t *)(a1)) ands a2 != a2 ? 0 : (eq ? 1 : 0)) & 0x1;  /* 0x100d16d64 */
    *(uint64_t *)(frame + 0x54) = 0x101dabd98;  /* 0x100d16d68 */
    *(uint64_t *)(frame + 0x44) = 0x101dabda8;  /* 0x100d16d7c */
    *(uint64_t *)(frame + 0x34) = 0x101dabdb8;  /* 0x100d16d80 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d16d8c */
    *(uint64_t *)(frame + 0x20) = 0x1a0;  /* 0x100d16d94 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d16d98 */
    *(uint64_t *)(frame + 0x10) = 0x1a0;  /* 0x100d16d9c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d16da0 */
    *(uint64_t *)(frame + 0x0) = 0x1a1;  /* 0x100d16da8 */
    goto *(v8_6d54);  /* unresolved indirect jump */  /* 0x100d16db0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c)) | 0x1000;  /* 0x100d16dc8 */
    uint64_t t_6dd0 = sub_100d14a34(a0, frame + 0x5f, a2, a3, a4, a5);  /* 0x100d16dd0 */
    *(uint64_t *)(frame + 0x40) = t_6dd0;  /* 0x100d16ddc */
    goto *(dispatch_101dabda8[t_6dd0]);  /* table 101dabda8, 64 entries; first: 0x100d16e80, 0x100d16e14, 0x100d16e2c, 0x100d16e3c, 0x100d1707c, 0x100d16fd0 ... */  /* 0x100d16dec */
    uint64_t t_6df4 = sub_100d14a34(0x0, frame + 0x5f, a2, a3, a4, a5);  /* 0x100d16df4 */
    *(uint64_t *)(frame + 0x50) = t_6df4;  /* 0x100d16e00 */
    goto *(dispatch_101dabd98[t_6df4]);  /* table 101dabd98, 64 entries; first: 0x100d16e80, 0x100d16e14, 0x100d16e80, 0x100d16e14, 0x100d16e2c, 0x100d16e3c ... */  /* 0x100d16e10 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a1)) ands a2 == a2 ? 1 : 0);  /* 0x100d16e18 */
    if (((*(uint64_t *)(a1)) ands a2 == a2 ) goto L_100d16e3c;  /* 0x100d16e28 */
    goto L_100d16e2c;  /* 0x100d16e28 */
    goto L_100d16e78;  /* 0x100d16e38 */
L_100d16e3c:;
    uint64_t v8_6e6c = (0x47cc78364f969c8d & ~ (*(uint64_t *)(a1))) | (*(uint64_t *)(a1)) & ~ 0x47cc78364f969c8d ^ (0x47cc78364f969c8d & ~ a2) | (a2 & ~ 0x47cc78364f969c8d);  /* 0x100d16e6c */
L_100d16e78:;
    *(uint64_t *)(a1) = v8_6e6c | ~ (*(uint64_t *)(a1)) | ~ a2;  /* 0x100d16e78 */
    return 0x1;  /* 0x100d16e8c */
}

// ---- 0x100d16e90..0x100d174dc (403 insns) ----
uint64_t sub_100d16e90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_7104;
    uint64_t t_7120;
    uint64_t t_712c;
    uint64_t t_7190;
    uint64_t t_71a4;
    uint64_t t_7244;
    uint64_t t_7264;
    uint64_t t_7274;
    uint64_t t_7280;
    uint64_t t_72bc;
    uint64_t t_72d8;
    uint64_t t_739c;
    uint64_t t_73b4;
    uint64_t t_73f8;
    uint64_t t_7414;
    uint64_t t_7424;
    uint64_t t_7440;
    uint64_t t_74a4;
    uint64_t t_74d4;
    uint64_t v0_72b0;
    uint64_t v1_7498;
    uint64_t v8_72f8;
    uint64_t v8_7354;
    uint64_t v8_73c0;
L_100d16e90:;
    *(uint64_t *)(frame + 0x190) = 0x101dabdc8;  /* 0x100d16ed0 */
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)(0x102081348)) == 0x0 ? 1 : 0);  /* 0x100d16ef0 */
    *(uint64_t *)(frame + 0x180) = 0x101d9f420;  /* 0x100d16efc */
    *(uint64_t *)(frame + 0x17c) = 0x1a3;  /* 0x100d16f04 */
    *(uint64_t *)(frame + 0x170) = 0x101dabdd8;  /* 0x100d16f10 */
    *(uint64_t *)(frame + 0x160) = 0x101dabde8;  /* 0x100d16f1c */
    *(uint64_t *)(frame + 0x150) = 0x101d9f420;  /* 0x100d16f20 */
    *(uint64_t *)(frame + 0x14c) = 0x1a6;  /* 0x100d16f28 */
    *(uint64_t *)(frame + 0x140) = 0x101dabdf8;  /* 0x100d16f34 */
    *(uint64_t *)(frame + 0x130) = 0x101dabe08;  /* 0x100d16f40 */
    *(uint64_t *)(frame + 0x120) = 0x101d9f420;  /* 0x100d16f44 */
    *(uint64_t *)(frame + 0x11c) = 0x1a9;  /* 0x100d16f4c */
    *(uint64_t *)(frame + 0x110) = 0x101dabe18;  /* 0x100d16f58 */
    *(uint64_t *)(frame + 0x100) = 0x101d9f420;  /* 0x100d16f5c */
    *(uint64_t *)(frame + 0xfc) = 0x1ab;  /* 0x100d16f64 */
    *(uint64_t *)(frame + 0xf0) = 0x101dabe28;  /* 0x100d16f70 */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d16f74 */
    *(uint64_t *)(frame + 0xdc) = 0x1ad;  /* 0x100d16f7c */
    *(uint64_t *)(frame + 0xd0) = 0x101dabe38;  /* 0x100d16f88 */
    *(uint64_t *)(frame + 0xc0) = 0x101d9f420;  /* 0x100d16f8c */
    *(uint64_t *)(frame + 0xbc) = 0x1af;  /* 0x100d16f94 */
    *(uint64_t *)(frame + 0xb0) = 0x101dabe48;  /* 0x100d16fa0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d16fa4 */
    *(uint64_t *)(frame + 0x9c) = 0x1b1;  /* 0x100d16fac */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d16fb0 */
    *(uint64_t *)(frame + 0x8c) = 0x1b2;  /* 0x100d16fb8 */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d16fbc */
    *(uint64_t *)(frame + 0x7c) = 0x1b3;  /* 0x100d16fc4 */
    if (((*(uint32_t *)(0x102081348)) == 0x0 ) goto L_100d16fd0;  /* 0x100d16fcc */
    goto L_100d1707c;  /* 0x100d16fcc */
    *(uint8_t *)(0x101d943ae) = 0x7c;  /* 0x100d16ff4 */
    *(uint8_t *)(0x101d943ae + 0x1) = 0x20;  /* 0x100d17004 */
    *(uint8_t *)(0x101d943ae + 0x2) = 0x29;  /* 0x100d17014 */
    *(uint8_t *)(0x101d943ae + 0x3) = 0x0;  /* 0x100d1701c */
    *(uint8_t *)(0x101d943a6) = 0x6b;  /* 0x100d17040 */
    *(uint8_t *)(0x101d943a6 + 0x1) = 0xffffff78;  /* 0x100d1704c */
    *(uint8_t *)(0x101d943a6 + 0x2) = 0x29;  /* 0x100d1705c */
    *(uint8_t *)(0x101d943a6 + 0x3) = (0xc2 | ~ 0x3d) & 0x3d;  /* 0x100d17078 */
    *(uint64_t *)(0x102081348) = 0x1;  /* 0x100d17080 */
    *(uint64_t *)(frame + 0x70) = (frame + 0x0) - 0x10 - 0x10;  /* 0x100d17098 */
    /* [x25 + 0xce] = 0x1; (untracked base) */  /* 0x100d170d0 */
    /* ldrb w8, [x25 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x16c) = x0;  /* 0x100d170d8 */
    goto *(dispatch_101dabdd8[x0]);  /* table 101dabdd8, 64 entries; first: 0x100d170ec, 0x100d171c0, 0x100d17154, 0x100d1715c, 0x100d171c0, 0x100d171f0 ... */  /* 0x100d170e8 */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d170ec */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d170f0 */
    *(uint64_t *)(frame + 0x6c) = a1;  /* 0x100d170f4 */
    uint64_t t_7104 = sub_100d9c6f0(x25, a0, 0x0, a3, a4, a5);  /* 0x100d17104 */
    /* 0x100d1710c: fmov s0, #-1.00000000 */
    uint64_t t_7120 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d17120 */
    /* 0x100d17124: fmov s8, s0 */
    /* 0x100d17128: fmov s9, s1 */
    uint64_t t_712c = sub_100df09cc(t_7120, 0x0, 0x1, a3, a4, a5);  /* 0x100d1712c */
    /* 0x100d17130: fmov s2, s0 */
    /* ldr d3, [x25 + 0x118] (untracked base) */
    /* 0x100d17138: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)(0x102081348)) > 0x0 ? 1 : 0);  /* 0x100d17140 */
    if (((*(uint32_t *)(0x102081348)) > 0x0 ) goto L_100d1715c;  /* 0x100d17150 */
    goto L_100d17154;  /* 0x100d17150 */
    /* 0x100d17154: movi d0, #0000000000000000 */
    goto L_100d17164;  /* 0x100d17158 */
L_100d1715c:;
    /* ldr s0, [x24 + 0xca4] (untracked base) */
    /* 0x100d17160: fadd s0, s8, s0 */
L_100d17164:;
    /* 0x100d17164: fadd s1, s2, s0 */
    /* ldr s0, [x24 + 0xc90] (untracked base) */
    *(uint64_t *)(frame + 0x40) = x0;  /* 0x100d1716c */
    *(uint64_t *)(frame + 0x48) = x0;  /* 0x100d1716c */
    /* 0x100d17170: fmov s2, #2.00000000 */
    /* 0x100d17174: fmadd s2, s0, s2, s9 */
    /* 0x100d1717c: fadd v1.2s, v1.2s, v3.2s */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d17180 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d17180 */
    /* 0x100d17184: fsub v1.2s, v1.2s, v3.2s */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d17188 */
    uint64_t t_7190 = sub_100dc9ad0(frame + 0x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d17190 */
    uint64_t t_71a4 = sub_100dc9c3c((frame + 0x0) - 0x10, t_7104, x0, x0, a4, a5);  /* 0x100d171a4 */
    *(uint64_t *)(frame + 0x13c) = t_71a4;  /* 0x100d171a8 */
    goto *(dispatch_101dabdf8[t_71a4]);  /* table 101dabdf8, 64 entries; first: 0x100d171c0, 0x100d171f0, 0x100d17268, 0x100d17260, 0x100d172f0, 0x100d17370 ... */  /* 0x100d171bc */
L_100d171c4:;
    return x0;  /* 0x100d171ec */
    /* 0x100d171f4: dup v0.2s, v2.s[0] */
    /* 0x100d171f8: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100d171fc */
    /* 0x100d17200: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100d17204: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100d17208: fmul v0.2s, v0.2s, v1.2s */
    /* 0x100d1720c: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100d17210: fcvtzs v0.2s, v0.2s */
    /* 0x100d17214: scvtf v0.2s, v0.2s */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = x0;  /* 0x100d1721c */
    /* 0x100d17220: fmov s0, #-1.00000000 */
    /* 0x100d17224: fadd s0, s2, s0 */
    /* 0x100d17228: fmov s1, #0.50000000 */
    /* 0x100d1722c: fmul s9, s0, s1 */
    uint64_t t_7244 = sub_100d1131c((frame + 0x0) - 0x10, t_7104, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d17244 */
    *(uint64_t *)(frame + 0x12c) = t_7244;  /* 0x100d1724c */
    goto *(dispatch_101dabe08[t_7244]);  /* table 101dabe08, 64 entries; first: 0x100d17268, 0x100d17260, 0x100d172f0, 0x100d17370, 0x100d17310, 0x100d173d8 ... */  /* 0x100d1725c */
    uint64_t t_7264 = sub_100d9e690(t_7104, t_7104, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d17264 */
    uint64_t t_7274 = sub_100d93cb8((frame + 0x0) - 0x10, t_7104, x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d17274 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d1727c: fmov s0, s9 */
    uint64_t t_7280 = sub_100c4ea24(x0, t_7104, x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d17280 */
    uint64_t v0_72b0 = ((*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) & (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) != x0 ? x0 : x0 cinc x0);  /* 0x100d172b0 */
    /* 0x100d172b4: fmov s10, #1.00000000 */
    /* 0x100d172b8: fmov s0, #1.00000000 */
    uint64_t t_72bc = sub_100d89ffc(v0_72b0, t_7104, x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d172bc */
    /* 0x100d172d0: fmov s0, s9 */
    uint64_t t_72d8 = sub_100c559a0((frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, t_72bc, t_7280, x0, a5);  /* 0x100d172d8 */
    *(uint64_t *)(frame + 0x10c) = a1;  /* 0x100d172dc */
    goto *(dispatch_101dabe18[a1]);  /* table 101dabe18, 64 entries; first: 0x100d172f0, 0x100d17370, 0x100d17310, 0x100d173d8, 0x100d17350, 0x100d17484 ... */  /* 0x100d172ec */
    /* ldr s0, [x24 + 0xc98] (untracked base) */
    /* 0x100d172f4: fcmp s0, #0.0 */
    uint64_t v8_72f8 = ((*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) & (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) > x0 ? 1 : 0);  /* 0x100d172f8 */
    *(uint64_t *)(frame + 0xec) = v8_72f8;  /* 0x100d172fc */
    goto *(dispatch_101dabe28[v8_72f8]);  /* table 101dabe28, 64 entries; first: 0x100d17310, 0x100d173d8, 0x100d17350, 0x100d17484, 0x100d1736c, 0x100d174c4 ... */  /* 0x100d1730c */
    /* ldr s0, [x24 + 0xca4] (untracked base) */
    /* 0x100d17318: fadd s0, s1, s0 */
    /* ldr s1, [x24 + 0xc90] (untracked base) */
    /* 0x100d17328: fadd s1, s1, s2 */
    *(uint64_t *)(t_7280) = *(uint32_t *)(frame + 0x50);  /* 0x100d17330 */
    *(uint64_t *)(t_7280 + 0x8) = *(uint32_t *)(frame + 0x50);  /* 0x100d17330 */
    /* ldrb w8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0xcc) = x0;  /* 0x100d1733c */
    goto *(dispatch_101dabe38[x0]);  /* table 101dabe38, 64 entries; first: 0x100d17350, 0x100d17484, 0x100d1736c, 0x100d174c4, 0x100d17540, 0x100d1753c ... */  /* 0x100d1734c */
    /* 0x100d17350: fcmp s8, #0.0 */
    uint64_t v8_7354 = ((*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) & (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) > x0 ? 1 : 0);  /* 0x100d17354 */
    *(uint64_t *)(frame + 0xac) = v8_7354;  /* 0x100d17358 */
    goto *(dispatch_101dabe48[v8_7354]);  /* table 101dabe48, 64 entries; first: 0x100d1736c, 0x100d174c4, 0x100d17540, 0x100d1753c, 0x100d1773c, 0x100d176a0 ... */  /* 0x100d17368 */
    goto L_100d171c4;  /* 0x100d1736c */
L_100d17370:;
    /* 0x100d17370: fmov s0, #6.00000000 */
    /* 0x100d17378: fdiv s0, s1, s0 */
    /* 0x100d1737c: fcvtzs s0, s0 */
    /* 0x100d17380: scvtf s0, s0 */
    /* 0x100d17384: fcmp s0, s10 */
    /* 0x100d17388: fcsel s0, s10, s0, ls */
    /* 0x100d17390: fsub s10, s9, s0 */
    /* 0x100d17394: fmov s0, #1.00000000 */
    uint64_t t_739c = sub_100d89ffc(x0, (frame + 0x0) - 0x10 - 0x10 - 0x10, t_72bc, t_7280, x0, a5);  /* 0x100d1739c */
    /* 0x100d173ac: fmov s0, s10 */
    uint64_t t_73b4 = sub_100c559a0((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, t_739c, x0, x0, a5);  /* 0x100d173b4 */
    /* ldr s0, [x24 + 0xc98] (untracked base) */
    /* 0x100d173bc: fcmp s0, #0.0 */
    uint64_t v8_73c0 = ((*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) & (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) > x0 ? 1 : 0);  /* 0x100d173c0 */
    *(uint64_t *)(frame + 0xec) = v8_73c0;  /* 0x100d173c4 */
    goto *(dispatch_101dabe28[v8_73c0]);  /* table 101dabe28, 64 entries; first: 0x100d17310, 0x100d173d8, 0x100d17350, 0x100d17484, 0x100d1736c, 0x100d174c4 ... */  /* 0x100d173d4 */
    /* 0x100d173e0: fmov v1.2s, #1.00000000 */
    /* 0x100d173e4: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d173ec */
    /* 0x100d173f0: fmov s0, #1.00000000 */
    uint64_t t_73f8 = sub_100d89ffc(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10), (frame + 0x0) - 0x10 - 0x10 - 0x10, t_739c, x0, x0, a5);  /* 0x100d173f8 */
    /* ldr s1, [x24 + 0xc98] (untracked base) */
    /* 0x100d1740c: fmov s0, s9 */
    uint64_t t_7414 = sub_100c55844((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, frame + 0x100, t_73f8, t_7280, x0, a5);  /* 0x100d17414 */
    /* 0x100d1741c: fmov s0, #1.00000000 */
    uint64_t t_7424 = sub_100d89ffc(x0, frame + 0x100, t_73f8, t_7280, x0, a5);  /* 0x100d17424 */
    /* ldr s1, [x24 + 0xc98] (untracked base) */
    /* 0x100d17438: fmov s0, s9 */
    uint64_t t_7440 = sub_100c55844((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, t_7424, t_7280, x0, a5);  /* 0x100d17440 */
    /* ldr s0, [x24 + 0xca4] (untracked base) */
    /* 0x100d1744c: fadd s0, s1, s0 */
    /* ldr s1, [x24 + 0xc90] (untracked base) */
    /* 0x100d1745c: fadd s1, s1, s2 */
    *(uint64_t *)(t_7280) = *(uint32_t *)(frame + 0x50);  /* 0x100d17464 */
    *(uint64_t *)(t_7280 + 0x8) = *(uint32_t *)(frame + 0x50);  /* 0x100d17464 */
    /* ldrb w8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0xcc) = x0;  /* 0x100d17470 */
    goto *(dispatch_101dabe38[x0]);  /* table 101dabe38, 64 entries; first: 0x100d17350, 0x100d17484, 0x100d1736c, 0x100d174c4, 0x100d17540, 0x100d1753c ... */  /* 0x100d17480 */
    uint64_t v1_7498 = (a1 != (*(uint32_t *)(frame + 0x50)) ? *(uint32_t *)(frame + 0x50) + 0x101d94000 : *(uint32_t *)(frame + 0x50) + 0x101d94000);  /* 0x100d17498 */
    uint64_t t_74a4 = sub_100d9249c(t_7280, v1_7498, *(uint32_t *)(frame + 0x50), t_7280, x0, a5);  /* 0x100d174a4 */
    /* 0x100d174a8: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xac) = (a1 > (*(uint32_t *)(frame + 0x50)) ? 1 : 0);  /* 0x100d174b0 */
    if ((a1 > (*(uint32_t *)(frame + 0x50)) ) goto L_100d174c4;  /* 0x100d174c0 */
    goto L_100d1736c;  /* 0x100d174c0 */
    uint64_t t_74d4 = sub_100d9219c(*(uint64_t *)(frame + 0x30), *(uint32_t *)(t_7280), *(uint32_t *)(t_7280), t_7280, x0, a5);  /* 0x100d174d4 */
    goto L_100d171c4;  /* 0x100d174d8 */
}

// ---- 0x100d174dc..0x100d17550 (29 insns) ----
uint64_t sub_100d174dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_7510;
L_100d174dc:;
    *(uint64_t *)(frame + 0x14) = 0x101dabe58;  /* 0x100d17500 */
    uint64_t t_7510 = sub_100d16e90(a0, ((*(uint32_t *)(a1)) == a2 ? 1 : 0), a2, a3, a4, a5);  /* 0x100d17510 */
    *(uint64_t *)(frame + 0x10) = t_7510;  /* 0x100d1751c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d17528 */
    *(uint64_t *)(frame + 0x0) = 0x1b5;  /* 0x100d17530 */
    goto *(dispatch_101dabe58[t_7510]);  /* table 101dabe58, 64 entries; first: 0x100d17540, 0x100d1753c, 0x100d1773c, 0x100d176a0, 0x100d177a0, 0x100d17aac ... */  /* 0x100d17538 */
    *(uint64_t *)(a1) = a2;  /* 0x100d1753c */
    return t_7510;  /* 0x100d1754c */
}

// ---- 0x100d17550..0x100d17af8 (362 insns) ----
uint64_t sub_100d17550(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_77ac;
    uint64_t t_77cc;
    uint64_t t_77f8;
    uint64_t t_780c;
    uint64_t t_78e4;
    uint64_t t_7900;
    uint64_t t_792c;
    uint64_t t_7948;
    uint64_t t_79cc;
    uint64_t t_79ec;
    uint64_t t_7aa8;
    uint64_t v8_7968;
L_100d17550:;
    /* 0x100d17588: fmov s8, s0 */
    *(uint64_t *)(frame + 0x150) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d17598 */
    *(uint64_t *)(frame + 0x148) = 0x101dabe68;  /* 0x100d175a8 */
    *(uint64_t *)(frame + 0x144) = ((*(uint32_t *)(0x10208134c)) == 0x0 ? 1 : 0);  /* 0x100d175c0 */
    *(uint64_t *)(frame + 0x134) = 0x1b7;  /* 0x100d175d8 */
    *(uint64_t *)(frame + 0x128) = 0x101dabe78;  /* 0x100d175dc */
    *(uint64_t *)(frame + 0x138) = 0x101d9f420;  /* 0x100d175f0 */
    *(uint64_t *)(frame + 0x118) = 0x101dabe88;  /* 0x100d175f4 */
    *(uint64_t *)(frame + 0x108) = 0x101dabe98;  /* 0x100d17600 */
    *(uint64_t *)(frame + 0xf8) = 0x101d9f420;  /* 0x100d17604 */
    *(uint64_t *)(frame + 0xf4) = 0x1bc;  /* 0x100d1760c */
    *(uint64_t *)(frame + 0xe8) = 0x101d9f420;  /* 0x100d17610 */
    *(uint64_t *)(frame + 0xe4) = 0x1bc;  /* 0x100d17614 */
    *(uint64_t *)(frame + 0xd8) = 0x101dabea8;  /* 0x100d17620 */
    *(uint64_t *)(frame + 0xc8) = 0x101dabeb8;  /* 0x100d1762c */
    *(uint64_t *)(frame + 0xb8) = 0x101d9f420;  /* 0x100d17630 */
    *(uint64_t *)(frame + 0xb4) = 0x1bf;  /* 0x100d17638 */
    *(uint64_t *)(frame + 0xa8) = 0x101dabec8;  /* 0x100d17644 */
    *(uint64_t *)(frame + 0x98) = 0x101dabed8;  /* 0x100d17650 */
    *(uint64_t *)(frame + 0x88) = 0x101d9f420;  /* 0x100d17654 */
    *(uint64_t *)(frame + 0x84) = 0x1c3;  /* 0x100d1765c */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d17660 */
    *(uint64_t *)(frame + 0x74) = 0x1c3;  /* 0x100d17664 */
    *(uint64_t *)(frame + 0x68) = 0x101d9f420;  /* 0x100d17668 */
    *(uint64_t *)(frame + 0x64) = 0x1c4;  /* 0x100d17670 */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d17674 */
    *(uint64_t *)(frame + 0x54) = 0x1c5;  /* 0x100d1767c */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d17680 */
    *(uint64_t *)(frame + 0x44) = 0x1c6;  /* 0x100d17688 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d1768c */
    *(uint64_t *)(frame + 0x34) = 0x1c7;  /* 0x100d17694 */
    if (((*(uint32_t *)(0x10208134c)) == 0x0 ) goto L_100d176a0;  /* 0x100d1769c */
    goto L_100d1773c;  /* 0x100d1769c */
    *(uint8_t *)(0x101d943b9) = 0x25;  /* 0x100d176bc */
    *(uint8_t *)(0x101d943b9 + 0x1) = (0x60 & ~ 0x4e) | 0xe;  /* 0x100d176d4 */
    *(uint8_t *)(0x101d943b9 + 0x2) = 0x30;  /* 0x100d176e4 */
    *(uint8_t *)(0x101d943b9 + 0x3) = 0x66;  /* 0x100d176f0 */
    *(uint8_t *)(0x101d943b9 + 0x4) = (0xc6 & ~ 0xe3) | 0x21;  /* 0x100d1770c */
    *(uint8_t *)(0x101d943b9 + 0x5) = 0xdc;  /* 0x100d17724 */
    *(uint8_t *)(0x101d943b9 + 0x6) = 0x39;  /* 0x100d17738 */
    *(uint64_t *)(0x10208134c) = 0x1;  /* 0x100d17740 */
    /* [x25 + 0xce] = 0x1; (untracked base) */  /* 0x100d17784 */
    /* ldrb w8, [x25 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x124) = x0;  /* 0x100d1778c */
    goto *(dispatch_101dabe78[x0]);  /* table 101dabe78, 64 entries; first: 0x100d177a0, 0x100d17aac, 0x100d17824, 0x100d17828, 0x100d17844, 0x100d178ac ... */  /* 0x100d1779c */
    *(uint64_t *)(frame + 0x28) = a1;  /* 0x100d177a0 */
    uint64_t t_77ac = sub_100df08ac(a0, a1, a2, a3, a4, a5);  /* 0x100d177ac */
    /* 0x100d177b0: fmov s2, s0 */
    /* ldr s0, [x20 + 0x1150] (untracked base) */
    /* ldr s1, [x20 + 0xc90] (untracked base) */
    /* 0x100d177bc: fmov s3, #2.00000000 */
    /* 0x100d177c0: fmadd s3, s1, s3, s0 */
    /* 0x100d177c4: fmov s0, s9 */
    /* 0x100d177c8: fmov s1, s10 */
    uint64_t t_77cc = sub_100dc8bd4(t_77ac, a1, a2, a3, a4, a5);  /* 0x100d177cc */
    /* 0x100d177d8: fadd v2.2s, v2.2s, v11.2s */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d177e0 */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10;  /* 0x100d177e4 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d177e8 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d177e8 */
    /* ldr s0, [x20 + 0xc90] (untracked base) */
    uint64_t t_77f8 = sub_100dc9ad0(frame + 0x0, a1, a2, a3, a4, a5);  /* 0x100d177f8 */
    uint64_t t_780c = sub_100dc9c3c((frame + 0x0) - 0x10, x0, x0, x0, a4, a5);  /* 0x100d1780c */
    *(uint64_t *)(frame + 0x114) = t_780c;  /* 0x100d17810 */
    goto *(dispatch_101dabe88[t_780c]);  /* table 101dabe88, 64 entries; first: 0x100d17824, 0x100d17828, 0x100d17844, 0x100d178ac, 0x100d17980, 0x100d17984 ... */  /* 0x100d17820 */
    goto L_100d17aac;  /* 0x100d17824 */
L_100d17828:;
    /* 0x100d17828: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x104) = ((*(uint32_t *)(0x10208134c)) >= 0 ? 1 : 0);  /* 0x100d17830 */
    if (((*(uint32_t *)(0x10208134c)) >= 0 ) goto L_100d178ac;  /* 0x100d17840 */
    goto L_100d17844;  /* 0x100d17840 */
    /* 0x100d17844: fneg s0, s8 */
    /* 0x100d17848: frintz s1, s0 */
    /* 0x100d1784c: fneg s1, s1 */
    /* 0x100d17850: fsub s1, s1, s8 */
    /* 0x100d17854: mvni v2.4s, #0x80, lsl #24 */
    /* 0x100d17858: bit v0.16b, v1.16b, v2.16b */
    /* 0x100d1786c: fmadd s0, s0, s2, s1 */
    /* 0x100d17878: fadd s1, s0, s1 */
    /* 0x100d1787c: fmov s2, #1.00000000 */
    /* 0x100d17880: fcmp s1, s2 */
    /* 0x100d17884: fcsel s3, s2, s1, gt */
    /* 0x100d17888: fcmp s1, #0.0 */
    /* 0x100d1788c: movi d1, #0000000000000000 */
    /* 0x100d17890: fcsel s9, s1, s3, mi */
    /* 0x100d17894: fcmp s0, s2 */
    /* 0x100d17898: fcsel s2, s2, s0, gt */
    /* 0x100d1789c: fcmp s0, #0.0 */
    /* 0x100d178a0: fcsel s10, s1, s2, mi */
    /* 0x100d178a4: fmov s15, s8 */
    goto L_100d178c4;  /* 0x100d178a8 */
L_100d178ac:;
    /* 0x100d178ac: fmov s0, #1.00000000 */
    /* 0x100d178b0: fcmp s8, s0 */
    /* 0x100d178b4: fcsel s15, s0, s8, gt */
    /* 0x100d178b8: fcmp s15, s15 */
    /* 0x100d178bc: movi d10, #0000000000000000 */
    /* 0x100d178c0: fcsel s9, s15, s10, vc */
L_100d178c4:;
    /* 0x100d178c4: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x18) = ((*(uint32_t *)(0x10208134c)) >= 0 ? 1 : 0);  /* 0x100d178d0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x10208134c)) < 0 ? 1 : 0);  /* 0x100d178d0 */
    /* 0x100d178dc: fmov s0, #1.00000000 */
    uint64_t t_78e4 = sub_100d89ffc(*(uint32_t *)((frame + 0x0) - 0x10 + 0x8), x0, x0, x0, a4, a5);  /* 0x100d178e4 */
    /* ldr s4, [x20 + 0xc94] (untracked base) */
    /* 0x100d178ec: fmov s0, s11 */
    /* 0x100d178f0: fmov s1, s12 */
    /* 0x100d178f4: fmov s2, s13 */
    /* 0x100d178f8: fmov s3, s14 */
    uint64_t t_7900 = sub_100d93a34(t_78e4, x0, x0, x0, a4, a5);  /* 0x100d17900 */
    /* 0x100d1790c: ld1r {v1.4s}, [x8] */
    /* 0x100d17910: fadd v2.4s, v0.4s, v1.4s */
    /* 0x100d17914: fsub v0.4s, v0.4s, v1.4s */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100d1791c */
    /* 0x100d17924: fmov s0, #1.00000000 */
    uint64_t t_792c = sub_100d89ffc(*(uint32_t *)((frame + 0x0) - 0x10), x0, x0, x0, a4, a5);  /* 0x100d1792c */
    /* ldr s2, [x20 + 0xc94] (untracked base) */
    /* 0x100d17940: fmov s0, s10 */
    /* 0x100d17944: fmov s1, s9 */
    uint64_t t_7948 = sub_100ce4294(frame + 0x0, (frame + 0x0) - 0x10, t_792c, x0, a4, a5);  /* 0x100d17948 */
    uint64_t v8_7968 = ((*(uint32_t *)(0x10208134c)) >= 0 ? 1 : 0) ^ (a1 != x0 ? 1 : 0) | ((*(uint32_t *)(0x10208134c)) < 0 ? 1 : 0) csinc 0 ^ x0;  /* 0x100d17968 */
    *(uint64_t *)(frame + 0xd4) = v8_7968;  /* 0x100d1796c */
    goto *(dispatch_101dabea8[v8_7968]);  /* table 101dabea8, 64 entries; first: 0x100d17980, 0x100d17984, 0x100d179a0, 0x100d179dc, 0x100d17a10, 0x100d17a14 ... */  /* 0x100d1797c */
    goto L_100d17aac;  /* 0x100d17980 */
L_100d17984:;
    *(uint64_t *)(frame + 0xc4) = (a1 != x0 ? 1 : 0);  /* 0x100d1798c */
    if ((a1 != x0 ) goto L_100d179dc;  /* 0x100d1799c */
    goto L_100d179a0;  /* 0x100d1799c */
    /* 0x100d179ac: fmov s1, w8 */
    /* 0x100d179b0: fmadd s0, s15, s1, s0 */
    /* 0x100d179b4: fcvt d0, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + -0x10) = 0x3c23d70a;  /* 0x100d179b8 */
    uint64_t t_79cc = sub_100d7e744((frame + 0x0) - 0x10 - 0x20, 0x3c23d70a, 0x13dfd170a, x0, a4, a5);  /* 0x100d179cc */
L_100d179dc:;
    /* 0x100d179dc: fmov s0, #-1.00000000 */
    uint64_t t_79ec = sub_100d93044((frame + 0x0) - 0x10 - 0x20, 0x3c23d70a, 0x3c23d70a, x0, a4, a5);  /* 0x100d179ec */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x10) = 0x3c23d70a;  /* 0x100d179f0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x10 + 0x8) = 0x3c23d70a;  /* 0x100d179f0 */
    /* 0x100d179f4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xb4) = (a1 > x0 ? 1 : 0);  /* 0x100d179fc */
    if ((a1 > x0 ) goto L_100d10440;  /* 0x100d17a0c */
    goto L_100d103a8;  /* 0x100d17a0c */
    goto L_100d17aac;  /* 0x100d17a10 */
L_100d17a14:;
    /* 0x100d17a14: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xa4) = (a1 >= 0 ? 1 : 0);  /* 0x100d17a24 */
    if ((a1 >= 0 ) goto L_100d17a14;  /* 0x100d17a34 */
    goto L_100d17a10;  /* 0x100d17a34 */
    /* 0x100d17a38: fadd s3, s1, s2 */
    /* 0x100d17a3c: fsub s3, s3, s0 */
    /* 0x100d17a40: fmov s4, #0.50000000 */
    /* 0x100d17a44: fmul s3, s3, s4 */
    goto L_100d17a5c;  /* 0x100d17a48 */
L_100d17a4c:;
    /* 0x100d17a4c: fsub s3, s2, s1 */
    /* 0x100d17a50: fmadd s3, s3, s9, s1 */
    /* ldr s4, [x20 + 0xc9c] (untracked base) */
    /* 0x100d17a58: fadd s3, s4, s3 */
L_100d17a5c:;
    /* 0x100d17a5c: fsub s0, s2, s0 */
    /* ldr s2, [x20 + 0xca4] (untracked base) */
    /* 0x100d17a64: fsub s0, s0, s2 */
    /* 0x100d17a68: fcmp s3, s0 */
    /* 0x100d17a6c: fcsel s0, s0, s3, gt */
    /* 0x100d17a70: fcmp s3, s1 */
    /* 0x100d17a74: fcsel s0, s1, s0, mi */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x10 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 + 0x4);  /* 0x100d17a7c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 + 0x4);  /* 0x100d17a7c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x10 - 0x10 - 0x10) = 0x0;  /* 0x100d17a88 */
    uint64_t t_7aa8 = sub_100d93270((frame + 0x0) - 0x10 - 0x20 - 0x10 - 0x10, *(uint64_t *)(frame + 0x30), (frame + 0x0) - 0x10 - 0x20, 0x0, (frame + 0x0) - 0x10 - 0x20 - 0x10, (frame + 0x0) - 0x10 - 0x20 - 0x10 - 0x10 - 0x10);  /* 0x100d17aa8 */
L_100d17aac:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d17af4;  /* 0x100d17ac0 */
L_100d17ac4:;
    return t_7aa8;  /* 0x100d17af0 */
L_100d17af4:;
    ___stack_chk_fail(t_7aa8, *(uint64_t *)(frame + 0x30), (frame + 0x0) - 0x10 - 0x20);  /* 0x100d17af4 */
}

// ---- 0x100d17af8..0x100d17c5c (89 insns) ----
uint64_t sub_100d17af8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_7bd4;
    uint64_t t_7be8;
    uint64_t t_7c08;
    uint64_t t_7c34;
    uint64_t t_7c44;
L_100d17af8:;
    *(uint64_t *)(frame + 0x4c) = 0x101dabee8;  /* 0x100d17b18 */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d17b30 */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x48) = x0;  /* 0x100d17b3c */
    *(uint64_t *)(frame + 0x24) = 0x101dabef8;  /* 0x100d17b48 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d17b54 */
    *(uint64_t *)(frame + 0x10) = 0x1ca;  /* 0x100d17b5c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d17b60 */
    *(uint64_t *)(frame + 0x0) = 0x1cb;  /* 0x100d17b68 */
    goto *(dispatch_101dabee8[x0]);  /* table 101dabee8, 64 entries; first: 0x100d17b74, 0x100d17c48, 0x100d17c38, 0x100d17c00, 0x100d17d2c, 0x100d17dc0 ... */  /* 0x100d17b70 */
    /* ldr x8, [x20 + 0x118] (untracked base) */
    *(uint64_t *)(frame + 0x2c) = x0;  /* 0x100d17b78 */
    /* 0x100d17b80: fmov s0, w8 */
    /* ldr s1, [x19 + 0x1150] (untracked base) */
    /* ldr s2, [x19 + 0xc90] (untracked base) */
    /* 0x100d17b8c: fmov s3, #2.00000000 */
    /* 0x100d17b90: fmadd s2, s2, s3, s1 */
    /* ldr s3, [x20 + 0x144] (untracked base) */
    /* 0x100d17b98: fcmp s3, s2 */
    /* 0x100d17b9c: fcsel s2, s3, s2, mi */
    /* 0x100d17ba0: fcmp s2, s1 */
    /* 0x100d17ba4: fcsel s8, s2, s1, ge */
    /* ldr s2, [x20 + 0x118] (untracked base) */
    /* 0x100d17bac: fadd s1, s1, s2 */
    /* ldr s2, [x20 + 0x11c] (untracked base) */
    /* 0x100d17bb4: fadd s2, s2, s8 */
    *(uint64_t *)(frame + 0x34) = x0;  /* 0x100d17bb8 */
    *(uint64_t *)(frame + 0x3c) = x0;  /* 0x100d17bb8 */
    /* 0x100d17bbc: fsub s0, s1, s0 */
    /* 0x100d17bc0: fmov s1, w9 */
    /* 0x100d17bc4: fsub s1, s2, s1 */
    *(uint64_t *)(frame + 0x40) = x0;  /* 0x100d17bc8 */
    *(uint64_t *)(frame + 0x48) = x0;  /* 0x100d17bc8 */
    /* 0x100d17bd0: fmov s0, #-1.00000000 */
    uint64_t t_7bd4 = sub_100dc9ad0(fp - x0, a1, a2, a3, a4, a5);  /* 0x100d17bd4 */
    uint64_t t_7be8 = sub_100dc9c3c(sp + x0, x0, x0, x0, a4, a5);  /* 0x100d17be8 */
    *(uint64_t *)(frame + 0x20) = t_7be8;  /* 0x100d17bec */
    goto *(dispatch_101dabef8[t_7be8]);  /* table 101dabef8, 64 entries; first: 0x100d17c38, 0x100d17c00, 0x100d17d2c, 0x100d17dc0, 0x100d17dc0, 0x100d17dc8 ... */  /* 0x100d17bfc */
    /* 0x100d17c00: fmov s0, #1.00000000 */
    uint64_t t_7c08 = sub_100d89ffc(x0, x0, x0, x0, a4, a5);  /* 0x100d17c08 */
    /* ldr x0, [x20 + 0x2c8] (untracked base) */
    /* ldr s0, [x19 + 0xc8c] (untracked base) */
    /* ldr s1, [x19 + 0x1150] (untracked base) */
    /* 0x100d17c1c: fmov s2, #0.50000000 */
    /* 0x100d17c20: fmadd s0, s1, s2, s0 */
    /* 0x100d17c24: fmul s1, s8, s2 */
    /* 0x100d17c2c: fadd s0, s2, s0 */
    /* 0x100d17c30: fadd s1, s1, s3 */
    uint64_t t_7c34 = sub_100ce3c1c(x0, t_7c08, x0, x0, a4, a5);  /* 0x100d17c34 */
    /* ldr s0, [x19 + 0xc8c] (untracked base) */
    /* 0x100d17c3c: fadd s1, s0, s0 */
    /* 0x100d17c40: movi d0, #0000000000000000 */
    uint64_t t_7c44 = sub_100def72c(t_7c34, t_7c08, x0, x0, a4, a5);  /* 0x100d17c44 */
    return t_7c44;  /* 0x100d17c58 */
}

// ---- 0x100d17c5c..0x100d18004 (234 insns) ----
uint64_t sub_100d17c5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_7d3c;
    uint64_t t_7d4c;
    uint64_t t_7d74;
    uint64_t t_7d94;
    uint64_t t_7da8;
    uint64_t t_7ddc;
    uint64_t t_7df0;
    uint64_t t_7e10;
    uint64_t t_7e38;
    uint64_t t_7ee0;
    uint64_t t_7f28;
    uint64_t t_7f94;
    uint64_t t_7fac;
    uint64_t t_7fb4;
    uint64_t t_7fc0;
    uint64_t t_7fd4;
    uint64_t t_7fdc;
L_100d17c5c:;
    *(uint64_t *)(frame + 0xec) = 0x101dabf08;  /* 0x100d17c8c */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d17ca4 */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0xe8) = x0;  /* 0x100d17cac */
    *(uint64_t *)(frame + 0x84) = 0x101dabf18;  /* 0x100d17cc4 */
    *(uint64_t *)(frame + 0x74) = 0x101dabf28;  /* 0x100d17cc8 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d17cd4 */
    *(uint64_t *)(frame + 0x60) = 0x1cf;  /* 0x100d17cdc */
    *(uint64_t *)(frame + 0x54) = 0x101dabf38;  /* 0x100d17ce8 */
    *(uint64_t *)(frame + 0x44) = 0x101dabf48;  /* 0x100d17cf4 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d17cf8 */
    *(uint64_t *)(frame + 0x30) = 0x1d3;  /* 0x100d17d00 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d17d04 */
    *(uint64_t *)(frame + 0x20) = 0x1d3;  /* 0x100d17d08 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d17d0c */
    *(uint64_t *)(frame + 0x10) = 0x1d4;  /* 0x100d17d14 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d17d18 */
    *(uint64_t *)(frame + 0x0) = 0x1d5;  /* 0x100d17d20 */
    goto *(dispatch_101dabf08[x0]);  /* table 101dabf08, 64 entries; first: 0x100d17d2c, 0x100d17dc0, 0x100d17dc0, 0x100d17dc8, 0x100d17e14, 0x100d17e0c ... */  /* 0x100d17d28 */
    uint64_t t_7d3c = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d17d3c */
    uint64_t t_7d4c = sub_100d92040(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100d17d4c */
    /* ldr s8, [x20 + 0x118] (untracked base) */
    /* ldr s0, [x20 + 0x11c] (untracked base) */
    /* ldr s1, [x20 + 0x150] (untracked base) */
    /* 0x100d17d60: fadd s9, s0, s1 */
    /* 0x100d17d64: fmov s0, #-1.00000000 */
    uint64_t t_7d74 = sub_100d93044(a0, t_7d4c, x0, a3, a4, a5);  /* 0x100d17d74 */
    *(uint64_t *)(frame + 0xe0) = x0;  /* 0x100d17d78 */
    *(uint64_t *)(frame + 0xe8) = x0;  /* 0x100d17d78 */
    /* 0x100d17d7c: fadd s0, s8, s0 */
    /* 0x100d17d80: fadd s1, s9, s1 */
    *(uint64_t *)(frame + 0xd0) = x0;  /* 0x100d17d84 */
    *(uint64_t *)(frame + 0xd8) = x0;  /* 0x100d17d84 */
    *(uint64_t *)(frame + 0xd8) = x0;  /* 0x100d17d88 */
    *(uint64_t *)(frame + 0xe0) = x0;  /* 0x100d17d88 */
    /* 0x100d17d90: movi d0, #0000000000000000 */
    uint64_t t_7d94 = sub_100dc9ad0(fp - x0, t_7d4c, x0, a3, a4, a5);  /* 0x100d17d94 */
    uint64_t t_7da8 = sub_100dc9c3c(fp - x0, t_7d3c, x0, x0, a4, a5);  /* 0x100d17da8 */
    *(uint64_t *)(frame + 0x80) = t_7da8;  /* 0x100d17dac */
    goto *(dispatch_101dabf18[t_7da8]);  /* table 101dabf18, 64 entries; first: 0x100d17dc0, 0x100d17dc8, 0x100d17e14, 0x100d17e0c, 0x100d17e5c, 0x100d17e88 ... */  /* 0x100d17dbc */
    goto L_100d17fe0;  /* 0x100d17dc4 */
L_100d17dc8:;
    uint64_t t_7ddc = sub_100d1131c(fp - x0, t_7d3c, fp - x0, fp - x0, x0, a5);  /* 0x100d17ddc */
    uint64_t t_7df0 = sub_100d93cb8(fp - x0, t_7d3c, x0, fp - x0, x0, a5);  /* 0x100d17df0 */
    *(uint64_t *)(frame + 0x70) = *(uint8_t *)(frame + 0xcf);  /* 0x100d17df8 */
    goto *(dispatch_101dabf28[*(uint8_t *)(frame + 0xcf)]);  /* table 101dabf28, 64 entries; first: 0x100d17e14, 0x100d17e0c, 0x100d17e5c, 0x100d17e88, 0x100d17e7c, 0x100d17e88 ... */  /* 0x100d17e08 */
    uint64_t t_7e10 = sub_100dedaf0(x0, t_7d3c, x0, fp - x0, x0, a5);  /* 0x100d17e10 */
    /* ldr q0, [x24 + 0x1080] (untracked base) */
    /* ldr q1, [x24 + 0x1080] (untracked base) */
    *(uint64_t *)(frame + 0xa4) = x0;  /* 0x100d17e1c */
    *(uint64_t *)(frame + 0xac) = x0;  /* 0x100d17e1c */
    uint64_t t_7e38 = sub_100d83328(sp + (*(uint32_t *)(frame + 0xbc)), sp + (*(uint32_t *)(frame + 0xbc)), fp - (*(uint32_t *)(frame + 0xbc)), fp - x0, x0, a5);  /* 0x100d17e38 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)(frame + 0xce);  /* 0x100d17e40 */
    goto *(dispatch_101dabf38[*(uint8_t *)(frame + 0xce)]);  /* table 101dabf38, 64 entries; first: 0x100d17e5c, 0x100d17e88, 0x100d17e7c, 0x100d17e88, 0x100d18234, 0x100d180c8 ... */  /* 0x100d17e58 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)(frame + 0xcf);  /* 0x100d17e60 */
    goto *(dispatch_101dabf48[*(uint8_t *)(frame + 0xcf)]);  /* table 101dabf48, 64 entries; first: 0x100d17e7c, 0x100d17e88, 0x100d18234, 0x100d180c8, 0x100d18298, 0x100d1826c ... */  /* 0x100d17e78 */
    goto L_100d17ed0;  /* 0x100d17e84 */
L_100d17e88:;
    /* 0x100d17e8c: fadd s0, s0, s1 */
    /* 0x100d17e90: fmov s1, #1.00000000 */
    /* 0x100d17e94: fcmp s0, s1 */
    /* 0x100d17e98: fcsel s1, s1, s0, gt */
    /* 0x100d17e9c: fcmp s0, #0.0 */
    /* 0x100d17ea0: movi d0, #0000000000000000 */
    /* 0x100d17ea4: fcsel s2, s0, s1, mi */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(frame + 0xa0);  /* 0x100d17ea8 */
    /* 0x100d17eb8: fadd s0, s0, s1 */
    /* 0x100d17ebc: frintz s1, s0 */
    /* 0x100d17ec0: fsub s1, s0, s1 */
    /* 0x100d17ec4: mvni v3.4s, #0x80, lsl #24 */
    /* 0x100d17ec8: bit v0.16b, v1.16b, v3.16b */
    *(uint64_t *)(frame + 0x98) = 0x3ca3d70a;  /* 0x100d17ecc */
L_100d17ed0:;
    uint64_t t_7ee0 = sub_100d833a0(fp - (*(uint32_t *)(frame + 0x90)), (fp - x0) | (*(uint32_t *)(frame + 0x90)), (fp - x0) | (*(uint32_t *)(frame + 0x90)), fp - x0, x0, a5);  /* 0x100d17ee0 */
    /* 0x100d17ef0: fadd s0, s0, s1 */
    /* 0x100d17ef4: fmov s1, #1.00000000 */
    /* 0x100d17ef8: fcmp s0, s1 */
    /* 0x100d17efc: fcsel s1, s1, s0, gt */
    /* 0x100d17f00: fcmp s0, #0.0 */
    /* 0x100d17f04: movi d8, #0000000000000000 */
    /* 0x100d17f08: fcsel s2, s8, s1, mi */
    *(uint64_t *)(frame + 0xa0) = 0xbe4ccccd;  /* 0x100d17f0c */
    uint64_t t_7f28 = sub_100d833a0(fp - (*(uint32_t *)(frame + 0x90)), (fp - (*(uint32_t *)(frame + 0x90))) | (*(uint32_t *)(frame + 0x90)), (fp - (*(uint32_t *)(frame + 0x90))) | (*(uint32_t *)(frame + 0x90)), fp - x0, x0, a5);  /* 0x100d17f28 */
    /* ldr x8, [x24 + 0x1148] (untracked base) */
    /* ldr s2, [x24 + 0x1158] (untracked base) */
    /* 0x100d17f3c: fmul s1, s1, s2 */
    /* 0x100d17f48: fmul s1, s1, s2 */
    /* 0x100d17f4c: fcvtzs s2, s1 */
    /* 0x100d17f50: scvtf s2, s2 */
    /* 0x100d17f54: fcmp s1, s2 */
    /* 0x100d17f58: fccmp s1, s8, #0, ne */
    /* 0x100d17f5c: fcvtzs w8, s1 */
    /* 0x100d17f74: scvtf s1, w8 */
    /* 0x100d17f78: fadd s0, s0, s1 */
    *(uint64_t *)(frame + 0x98) = x0;  /* 0x100d17f88 */
    *(uint64_t *)(frame + 0xa0) = x0;  /* 0x100d17f88 */
    *(uint64_t *)(frame + 0x90) = x0;  /* 0x100d17f8c */
    *(uint64_t *)(frame + 0x98) = x0;  /* 0x100d17f8c */
    uint64_t t_7f94 = sub_100d8a048(fp - x0, (fp - (*(uint32_t *)(frame + 0x90))) | (*(uint32_t *)(frame + 0x90)), (fp - (*(uint32_t *)(frame + 0x90))) | (*(uint32_t *)(frame + 0x90)), fp - x0, x0, a5);  /* 0x100d17f94 */
    /* 0x100d17fa4: fmov s0, #1.00000000 */
    uint64_t t_7fac = sub_100c53b8c(x20, sp + x0, sp + x0, t_7f94, x0, a5);  /* 0x100d17fac */
    uint64_t t_7fb4 = sub_100d8a048(fp - x0, sp + x0, sp + x0, t_7f94, x0, a5);  /* 0x100d17fb4 */
    uint64_t t_7fc0 = sub_100d8a110(x0, t_7fb4, sp + x0, t_7f94, x0, a5);  /* 0x100d17fc0 */
    uint64_t t_7fd4 = sub_100d9219c(a0, t_7d4c, x0, t_7f94, x0, a5);  /* 0x100d17fd4 */
    uint64_t t_7fdc = sub_100d8a5ac(x0, t_7d4c, x0, t_7f94, x0, a5);  /* 0x100d17fdc */
L_100d17fe0:;
    return t_7ddc;  /* 0x100d18000 */
}

// ---- 0x100d18004..0x100d18344 (208 insns) ----
uint64_t sub_100d18004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_8250;
    uint64_t t_82ac;
    uint64_t t_82b8;
    uint64_t t_82f0;
    uint64_t t_830c;
    uint64_t t_8310;
    uint64_t v0_82a4;
    uint64_t v0_82dc;
L_100d18004:;
    *(uint64_t *)(frame + 0x84) = 0x101dabf58;  /* 0x100d18034 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x102081350)) == 0x0 ? 1 : 0);  /* 0x100d18044 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d18058 */
    *(uint64_t *)(frame + 0x70) = 0x1d7;  /* 0x100d18060 */
    *(uint64_t *)(frame + 0x64) = 0x101dabf68;  /* 0x100d1806c */
    *(uint64_t *)(frame + 0x54) = 0x101dabf78;  /* 0x100d18078 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d1807c */
    *(uint64_t *)(frame + 0x40) = 0x1da;  /* 0x100d18084 */
    *(uint64_t *)(frame + 0x34) = 0x101dabf88;  /* 0x100d18090 */
    *(uint64_t *)(frame + 0x24) = 0x101dabf98;  /* 0x100d1809c */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d180a0 */
    *(uint64_t *)(frame + 0x10) = 0x1dd;  /* 0x100d180a8 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d180ac */
    *(uint64_t *)(frame + 0x0) = 0x1de;  /* 0x100d180b4 */
    if (((*(uint32_t *)(0x102081350)) == 0x0 ) goto L_100d180c8;  /* 0x100d180c4 */
    goto L_100d18234;  /* 0x100d180c4 */
    *(uint8_t *)(0x101d943cf) = 0x2a;  /* 0x100d180dc */
    *(uint8_t *)(0x101d943cf + 0x1) = 0x4d;  /* 0x100d180fc */
    *(uint8_t *)(0x101d943cf + 0x2) = 0x69;  /* 0x100d18114 */
    *(uint8_t *)(0x101d943cf + 0x3) = 0x73;  /* 0x100d1812c */
    *(uint8_t *)(0x101d943cf + 0x4) = (0xd3 & ~ 0xe9) | 0x28 ^ 0x49;  /* 0x100d18148 */
    *(uint8_t *)(0x101d943cf + 0x5) = 0x69;  /* 0x100d1815c */
    *(uint8_t *)(0x101d943cf + 0x6) = 0xb5 & (0x4b | ~ 0x25);  /* 0x100d18174 */
    *(uint8_t *)(0x101d943cf + 0x7) = (0x3d & ~ 0x9c) | 0x80 ^ 0xc6;  /* 0x100d18184 */
    *(uint8_t *)(0x101d943cf + 0x8) = 0xdf & (0xf2 | ~ 0xd2);  /* 0x100d181a4 */
    *(uint8_t *)(0x101d943cf + 0x9) = 0x54;  /* 0x100d181bc */
    *(uint8_t *)(0x101d943cf + 0xa) = 0x94;  /* 0x100d181cc */
    *(uint8_t *)(0x101d943cf + 0xb) = (0x23 & ~ 0x5b) | 0x58;  /* 0x100d181e4 */
    *(uint8_t *)(0x101d943cf + 0xc) = (0x4f | ~ 0xc4) & 0xf4;  /* 0x100d18200 */
    *(uint8_t *)(0x101d943cf + 0xd) = (0x21 & ~ 0xcd) | 0xcc ^ 0xc6;  /* 0x100d18220 */
    *(uint8_t *)(0x101d943cf + 0xe) = 0x0;  /* 0x100d18230 */
    *(uint64_t *)(0x102081350) = 0x1;  /* 0x100d18238 */
    uint64_t t_8250 = sub_100d17c5c(a0, a1, a2, a3, a4, a5);  /* 0x100d18250 */
    *(uint64_t *)(frame + 0x60) = t_8250;  /* 0x100d18258 */
    goto *(dispatch_101dabf68[t_8250]);  /* table 101dabf68, 64 entries; first: 0x100d18298, 0x100d1826c, 0x100d1828c, 0x100d18298, 0x100d18314, 0x100d182d0 ... */  /* 0x100d18268 */
    /* ldr x8, [x21 + 0xbf8] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d18278 */
    if ((x0 == 0x0 ) goto L_100d18298;  /* 0x100d18288 */
    goto L_100d1828c;  /* 0x100d18288 */
    /* indirect call through x0 */  /* 0x100d18294 */
    uint64_t v0_82a4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2750)) == 0x0 ? 0x101d943cf : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2750));  /* 0x100d182a4 */
    uint64_t t_82ac = sub_100df15ec(v0_82a4, (a1 == 0x0 ? a0 : a1), a2, a3, a4, a5);  /* 0x100d182ac */
    uint64_t t_82b8 = sub_100df511c(0x0, 0x1, a2, a3, a4, a5);  /* 0x100d182b8 */
    *(uint64_t *)(frame + 0x30) = t_82b8;  /* 0x100d182bc */
    goto *(dispatch_101dabf88[t_82b8]);  /* table 101dabf88, 64 entries; first: 0x100d18314, 0x100d182d0, 0x100d18310, 0x100d18308, 0x100d183a0, 0x100d183b0 ... */  /* 0x100d182cc */
    uint64_t v0_82dc = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2758)) == 0x0 ? 0x101d943cf : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2758));  /* 0x100d182dc */
    uint64_t t_82f0 = sub_100d5dea4(v0_82dc, 0x0, 0x0, 0x0, 0x1, a5);  /* 0x100d182f0 */
    *(uint64_t *)(frame + 0x20) = t_82f0;  /* 0x100d182f4 */
    goto *(dispatch_101dabf98[t_82f0]);  /* table 101dabf98, 64 entries; first: 0x100d18310, 0x100d18308, 0x100d183a0, 0x100d183b0, 0x100d18418, 0x100d1844c ... */  /* 0x100d18304 */
    uint64_t t_830c = sub_100da27b0((a1 == 0x0 ? a0 : a1), 0x0, 0x0, 0x0, 0x1, a5);  /* 0x100d1830c */
    uint64_t t_8310 = sub_100df420c(t_830c, 0x0, 0x0, 0x0, 0x1, a5);  /* 0x100d18310 */
    return t_8250;  /* 0x100d1832c */
    goto L_100d5dea4;  /* 0x100d18340 */
}

// ---- 0x100d18344..0x100d183bc (30 insns) ----
uint64_t sub_100d18344(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_83ac;
L_100d18344:;
    *(uint64_t *)(frame + 0x1c) = 0x101dabfa8;  /* 0x100d1835c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d18374 */
    *(uint64_t *)(frame + 0x18) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d18380 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d1838c */
    *(uint64_t *)(frame + 0x0) = 0x1e0;  /* 0x100d18394 */
    goto *(dispatch_101dabfa8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101dabfa8, 64 entries; first: 0x100d183a0, 0x100d183b0, 0x100d18418, 0x100d1844c, 0x100d184d8, 0x100d18528 ... */  /* 0x100d1839c */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x100d183a0 */
    /* 0x100d183a8: fmov s0, #-1.00000000 */
    uint64_t t_83ac = sub_100dc9ad0(frame + 0xc, a1, a2, a3, a4, a5);  /* 0x100d183ac */
    return t_83ac;  /* 0x100d183b8 */
}

// ---- 0x100d183bc..0x100d18458 (39 insns) ----
uint64_t sub_100d183bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_8434;
    uint64_t t_8448;
L_100d183bc:;
    *(uint64_t *)(frame + 0x24) = 0x101dabfb8;  /* 0x100d183d4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d183ec */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d183f8 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d18404 */
    *(uint64_t *)(frame + 0x0) = 0x1e2;  /* 0x100d1840c */
    goto *(dispatch_101dabfb8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101dabfb8, 64 entries; first: 0x100d18418, 0x100d1844c, 0x100d184d8, 0x100d18528, 0x100d18504, 0x100d18514 ... */  /* 0x100d18414 */
    *(uint64_t *)(frame + 0xc) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x118);  /* 0x100d1841c */
    /* 0x100d18420: fmov d0, x8 */
    /* 0x100d18428: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0);  /* 0x100d1842c */
    /* 0x100d18430: fmov s0, #-1.00000000 */
    uint64_t t_8434 = sub_100dc9ad0(a0, a1, a2, a3, a4, a5);  /* 0x100d18434 */
    uint64_t t_8448 = sub_100dc9c3c(sp + (*(uint32_t *)(a0)), *(uint32_t *)(a0), *(uint32_t *)(a0), *(uint32_t *)(a0), a4, a5);  /* 0x100d18448 */
    return t_8448;  /* 0x100d18454 */
}

// ---- 0x100d18458..0x100d185c0 (90 insns) ----
uint64_t sub_100d18458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_8520;
    uint64_t v11_8560;
L_100d18458:;
    *(uint64_t *)(frame + 0x4c) = 0x101dabfc8;  /* 0x100d18474 */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d1848c */
    /* ldrb w11, [x19 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x48) = x0;  /* 0x100d184a0 */
    *(uint64_t *)(frame + 0x34) = 0x101dabfd8;  /* 0x100d184a4 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d184b0 */
    *(uint64_t *)(frame + 0x20) = 0x1e6;  /* 0x100d184b8 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d184bc */
    *(uint64_t *)(frame + 0x10) = 0x1e6;  /* 0x100d184c0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d184c4 */
    *(uint64_t *)(frame + 0x0) = 0x1e7;  /* 0x100d184cc */
    goto *(dispatch_101dabfc8[x0]);  /* table 101dabfc8, 64 entries; first: 0x100d184d8, 0x100d18528, 0x100d18504, 0x100d18514, 0x100d18588, 0x100d185b8 ... */  /* 0x100d184d4 */
    /* ldr w20, [x19 + 0x1d4] (untracked base) */
    /* [x19 + 0x1d4] = 0x1; (untracked base) */  /* 0x100d184dc */
    /* [x19 + 0x158] = 0; (untracked base) */  /* 0x100d184e0 */
    /* ldr s0, [x19 + 0x144] (untracked base) */
    /* 0x100d184e8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x30) = (gt ? 1 : 0);  /* 0x100d184f0 */
    if ((gt ) goto L_100d18514;  /* 0x100d18500 */
    goto L_100d18504;  /* 0x100d18500 */
    *(uint64_t *)(frame + 0x3c) = 0;  /* 0x100d18508 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150);  /* 0x100d1850c */
    goto L_100d18518;  /* 0x100d18510 */
L_100d18514:;
    *(uint64_t *)(frame + 0x3c) = 0;  /* 0x100d18514 */
L_100d18518:;
    /* 0x100d1851c: fmov s0, #-1.00000000 */
    uint64_t t_8520 = sub_100dc9ad0(fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150)), a1, a2, a3, a4, a5);  /* 0x100d18520 */
    /* [x19 + 0x1d4] = x0; (untracked base) */  /* 0x100d18524 */
    return t_8520;  /* 0x100d18534 */
    *(uint64_t *)(frame + 0x6c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x101dab000;  /* 0x100d18544 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150);  /* 0x100d1855c */
    uint64_t v11_8560 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0xd1);  /* 0x100d18560 */
    *(uint64_t *)(frame + 0x68) = v11_8560;  /* 0x100d18568 */
    *(uint64_t *)(frame + 0x5c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x101d9f000;  /* 0x100d18574 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150);  /* 0x100d1857c */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x101dab000) + v11_8560));  /* unresolved indirect jump */  /* 0x100d18584 */
    /* 0x100d18594: fmov s3, #2.00000000 */
    /* 0x100d18598: fmadd s1, s2, s3, s1 */
    /* 0x100d1859c: fcmp s0, s1 */
    /* 0x100d185a0: fcsel s0, s0, s1, ge */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0x144) = *(uint32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0xc90);  /* 0x100d185a4 */
    /* 0x100d185ac: fcmp s0, s2 */
    /* 0x100d185b0: fcsel s0, s0, s2, ge */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0x150);  /* 0x100d185b4 */
    return t_8520;  /* 0x100d185bc */
}

// ---- 0x100d185c0..0x100d18db8 (510 insns) ----
uint64_t sub_100d185c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_8af4;
    uint64_t t_8b08;
    uint64_t t_8bac;
    uint64_t t_8bf0;
    uint64_t t_8c04;
    uint64_t t_8c28;
    uint64_t t_8c44;
    uint64_t t_8c78;
    uint64_t t_8c94;
    uint64_t t_8cb0;
    uint64_t t_8cdc;
    uint64_t t_8cf4;
    uint64_t t_8d34;
    uint64_t t_8d38;
    uint64_t v0_8da0;
L_100d185c0:;
    /* 0x100d185f0: fmov s8, s0 */
    *(uint64_t *)(frame + 0x158) = 0x101dabff8;  /* 0x100d18600 */
    *(uint64_t *)(frame + 0x154) = ((*(uint32_t *)(0x102081354)) == 0x0 ? 1 : 0);  /* 0x100d18618 */
    *(uint64_t *)(frame + 0x148) = 0x101d9f420;  /* 0x100d1862c */
    *(uint64_t *)(frame + 0x144) = 0x1eb;  /* 0x100d1863c */
    *(uint64_t *)(frame + 0x138) = 0x101dac008;  /* 0x100d18640 */
    *(uint64_t *)(frame + 0x128) = 0x101dac018;  /* 0x100d18654 */
    *(uint64_t *)(frame + 0x118) = 0x101dac028;  /* 0x100d18658 */
    *(uint64_t *)(frame + 0x108) = 0x101dac038;  /* 0x100d1866c */
    *(uint64_t *)(frame + 0xf8) = 0x101dac048;  /* 0x100d18670 */
    *(uint64_t *)(frame + 0xe8) = 0x101dac058;  /* 0x100d1867c */
    *(uint64_t *)(frame + 0xd8) = 0x101d9f420;  /* 0x100d18680 */
    *(uint64_t *)(frame + 0xd4) = 0x1f4;  /* 0x100d18688 */
    *(uint64_t *)(frame + 0xc8) = 0x101d9f420;  /* 0x100d1868c */
    *(uint64_t *)(frame + 0xb8) = 0x101dac068;  /* 0x100d1869c */
    *(uint64_t *)(frame + 0xa8) = 0x101dac078;  /* 0x100d186a8 */
    *(uint64_t *)(frame + 0xc4) = 0x200;  /* 0x100d186b4 */
    *(uint64_t *)(frame + 0x98) = 0x101dac088;  /* 0x100d186b8 */
    *(uint64_t *)(frame + 0x84) = 0x1f9;  /* 0x100d186c0 */
    *(uint64_t *)(frame + 0x88) = 0x101d9f420;  /* 0x100d186cc */
    *(uint64_t *)(frame + 0x78) = 0x101dac098;  /* 0x100d186d0 */
    *(uint64_t *)(frame + 0x68) = 0x101dac0a8;  /* 0x100d186dc */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d186e0 */
    *(uint64_t *)(frame + 0x54) = 0x1fc;  /* 0x100d186e8 */
    *(uint64_t *)(frame + 0x48) = 0x101dac0b8;  /* 0x100d186f4 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d186f8 */
    *(uint64_t *)(frame + 0x34) = 0x1fe;  /* 0x100d18700 */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d18704 */
    *(uint64_t *)(frame + 0x24) = 0x200;  /* 0x100d18708 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d1870c */
    *(uint64_t *)(frame + 0x14) = 0x200;  /* 0x100d18710 */
    if (((*(uint32_t *)(0x102081354)) == 0x0 ) goto L_100d1871c;  /* 0x100d18718 */
    goto L_100d18a04;  /* 0x100d18718 */
    *(uint8_t *)(0x101d94435) = (0xdb & ~ 0x9) | 0x0 ^ 0xf2;  /* 0x100d1874c */
    *(uint8_t *)(0x101d94435 + 0x1) = 0x7d;  /* 0x100d18760 */
    *(uint8_t *)(0x101d94435 + 0x2) = 0x0;  /* 0x100d18770 */
    *(uint8_t *)(0x101d94410) = 0x2d;  /* 0x100d18790 */
    *(uint8_t *)(0x101d94410 + 0x1) = 0x2d;  /* 0x100d187a0 */
    *(uint8_t *)(0x101d94410 + 0x2) = 0xffffff2d;  /* 0x100d187ac */
    /* 0x100d187b8: bfxil w13, w12, #0, #5 */
    *(uint8_t *)(0x101d94410 + 0x3) = 0xcd;  /* 0x100d187bc */
    *(uint8_t *)(0x101d94410 + 0x4) = 0x3d;  /* 0x100d187d4 */
    *(uint8_t *)(0x101d94410 + 0x5) = (0x13 & ~ 0x92) | 0x80 ^ 0xac;  /* 0x100d187f8 */
    *(uint8_t *)(0x101d94410 + 0x6) = 0xd2;  /* 0x100d18804 */
    *(uint8_t *)(0x101d94410 + 0x7) = (0x56 & ~ 0x7b) | 0x29;  /* 0x100d18820 */
    *(uint8_t *)(0x101d94410 + 0x8) = 0x2d;  /* 0x100d18830 */
    /* 0x100d1883c: bfxil w12, w13, #0, #6 */
    *(uint8_t *)(0x101d94410 + 0x9) = 0x12;  /* 0x100d18840 */
    *(uint8_t *)(0x101d94410 + 0xa) = 0x2d;  /* 0x100d18858 */
    *(uint8_t *)(0x101d94410 + 0xb) = 0x2d;  /* 0x100d18868 */
    *(uint8_t *)(0x101d94410 + 0xc) = 0x2d;  /* 0x100d18874 */
    *(uint8_t *)(0x101d94410 + 0xd) = 0x2d;  /* 0x100d18884 */
    *(uint8_t *)(0x101d94410 + 0xe) = 0x6d;  /* 0x100d1889c */
    *(uint8_t *)(0x101d94410 + 0xf) = 0x2d;  /* 0x100d188ac */
    *(uint8_t *)(0x101d94410 + 0x10) = 0x2d;  /* 0x100d188bc */
    *(uint8_t *)(0x101d94410 + 0x11) = 0x2d;  /* 0x100d188d0 */
    *(uint8_t *)(0x101d94410 + 0x12) = 0x2d;  /* 0x100d188e0 */
    *(uint8_t *)(0x101d94410 + 0x13) = 0x2d;  /* 0x100d188f0 */
    *(uint8_t *)(0x101d94410 + 0x14) = (0x90 & ~ 0xbd) | 0x2d;  /* 0x100d1890c */
    *(uint8_t *)(0x101d94410 + 0x15) = 0x2d;  /* 0x100d1891c */
    *(uint8_t *)(0x101d94410 + 0x16) = 0x2d;  /* 0x100d1892c */
    *(uint8_t *)(0x101d94410 + 0x17) = 0x2d;  /* 0x100d1893c */
    *(uint8_t *)(0x101d94410 + 0x18) = 0x2d;  /* 0x100d18948 */
    *(uint8_t *)(0x101d94410 + 0x19) = 0x2d;  /* 0x100d18958 */
    *(uint8_t *)(0x101d94410 + 0x1a) = 0x22;  /* 0x100d18970 */
    *(uint8_t *)(0x101d94410 + 0x1b) = 0x2d;  /* 0x100d18980 */
    *(uint8_t *)(0x101d94410 + 0x1c) = 0x90 | (0x4e & ~ 0x9c);  /* 0x100d189a0 */
    *(uint8_t *)(0x101d94410 + 0x1d) = 0x2d;  /* 0x100d189b0 */
    *(uint8_t *)(0x101d94410 + 0x1e) = 0x2d;  /* 0x100d189bc */
    *(uint8_t *)(0x101d94410 + 0x1f) = 0x2d;  /* 0x100d189d8 */
    *(uint8_t *)(0x101d94410 + 0x20) = (0x38 & ~ 0x32) | 0x2;  /* 0x100d189f0 */
    *(uint8_t *)(0x101d94410 + 0x21) = (0x25 & ~ 0x25) | 0x0;  /* 0x100d18a00 */
    *(uint64_t *)(0x102081354) = 0x1;  /* 0x100d18a08 */
    /* [x24 + 0xce] = 0x1; (untracked base) */  /* 0x100d18a3c */
    /* ldrb w9, [x24 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x134) = x0;  /* 0x100d18a44 */
    goto *(dispatch_101dac008[x0]);  /* table 101dac008, 64 entries; first: 0x100d18a58, 0x100d18d0c, 0x100d18d34, 0x100d18a80, 0x100d18a9c, 0x100d18d38 ... */  /* 0x100d18a54 */
    *(uint64_t *)(frame + 0x124) = ((a0 & 0x3) ^ (a0 & 0x3) - 0x1 > (a0 & 0x3) - 0x1 ? 1 : 0);  /* 0x100d18a6c */
    if (((a0 & 0x3) ^ (a0 & 0x3) - 0x1 > (a0 & 0x3) - 0x1 ) goto L_100d18a80;  /* 0x100d18a7c */
    goto L_100d18d34;  /* 0x100d18a7c */
    /* 0x100d18a80: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x114) = ((a0 & 0x3) ^ (a0 & 0x3) - 0x1 <= (a0 & 0x3) - 0x1 ? 1 : 0);  /* 0x100d18a88 */
    if (((a0 & 0x3) ^ (a0 & 0x3) - 0x1 <= (a0 & 0x3) - 0x1 ) goto L_100d18d38;  /* 0x100d18a98 */
    goto L_100d18a9c;  /* 0x100d18a98 */
    *(uint64_t *)(frame + 0x104) = ((a0 | 0xfffffffd) == 0x1 ? 1 : 0);  /* 0x100d18aac */
    if (((a0 | 0xfffffffd) == 0x1 ) goto L_100d18b24;  /* 0x100d18abc */
    goto L_100d18ac0;  /* 0x100d18abc */
    /* ldr s0, [x24 + 0x11c] (untracked base) */
    /* ldr s1, [x24 + 0x144] (untracked base) */
    /* 0x100d18ac8: fadd s1, s0, s1 */
    /* ldr s2, [x24 + 0x118] (untracked base) */
    /* 0x100d18ad0: fadd s3, s2, s8 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d18ad4 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d18ad4 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d18adc */
    *(uint64_t *)(frame + 0xc) = x0;  /* 0x100d18ae0 */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d18ae4 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x4) = 0;  /* 0x100d18ae8 */
    /* 0x100d18aec: fmov s0, #-1.00000000 */
    uint64_t t_8af4 = sub_100dc9ad0((frame + 0x0) - 0x10, a1, a2, a3, a4, a5);  /* 0x100d18af4 */
    uint64_t t_8b08 = sub_100dc9c3c(frame + 0x0, x0, x0, x0, a4, a5);  /* 0x100d18b08 */
    *(uint64_t *)(frame + 0xf4) = t_8b08;  /* 0x100d18b0c */
    goto *(dispatch_101dac048[t_8b08]);  /* table 101dac048, 64 entries; first: 0x100d18b20, 0x100d18c88, 0x100d18cd0, 0x100d18cd4, 0x100d18b48, 0x100d18d0c ... */  /* 0x100d18b1c */
    goto L_100d18d0c;  /* 0x100d18b20 */
L_100d18b24:;
    *(uint64_t *)(frame + 0xb4) = ((t_8b08 + (a0 | x0)) == x0 ? 1 : 0);  /* 0x100d18b34 */
    if (((t_8b08 + (a0 | x0)) == x0 ) goto L_100d18d0c;  /* 0x100d18b44 */
    goto L_100d18b48;  /* 0x100d18b44 */
    /* ldr s10, [x24 + 0x118] (untracked base) */
    /* ldr s9, [x24 + 0x248] (untracked base) */
    *(uint64_t *)(frame + 0xa4) = (t_8b08 == x0 ? 1 : 0);  /* 0x100d18b5c */
    if ((t_8b08 == x0 ) goto L_100d18bb8;  /* 0x100d18b70 */
    goto L_100d18b74;  /* 0x100d18b70 */
    *(uint64_t *)(frame + 0x94) = ((frame + 0x0) == x0 ? 1 : 0);  /* 0x100d18b84 */
    if (((frame + 0x0) == x0 ) goto L_100d18bb8;  /* 0x100d18b94 */
    goto L_100d18b98;  /* 0x100d18b94 */
    /* ldr s0, [x24 + 0x28] (untracked base) */
    /* ldr s1, [x24 + 0x15c] (untracked base) */
    /* 0x100d18ba0: fadd s10, s0, s1 */
    /* ldr s1, [x24 + 0x30] (untracked base) */
    /* 0x100d18ba8: fadd s9, s0, s1 */
    uint64_t t_8bac = sub_100d0e024(t_8b08, x0, x0, x0, a4, a5);  /* 0x100d18bac */
    /* 0x100d18bb8: fmov s0, #1.00000000 */
    /* 0x100d18bbc: fcmp s8, s0 */
    /* 0x100d18bc0: movi d0, #0000000000000000 */
    /* 0x100d18bc4: fcsel s0, s0, s8, eq */
    /* ldr s1, [x24 + 0x11c] (untracked base) */
    /* 0x100d18bcc: fadd s2, s1, s8 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d18bd0 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d18bd0 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d18bd8 */
    *(uint64_t *)(frame + 0xc) = x0;  /* 0x100d18bdc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d18be0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x4) = x0;  /* 0x100d18be4 */
    /* 0x100d18be8: fmov s0, #-1.00000000 */
    uint64_t t_8bf0 = sub_100dc9ad0((frame + 0x0) - 0x10 - 0x10 - 0x10, x0, x0, x0, a4, a5);  /* 0x100d18bf0 */
    uint64_t t_8c04 = sub_100dc9c3c(frame + 0x0, x0, x0, x0, a4, a5);  /* 0x100d18c04 */
    *(uint64_t *)(frame + 0x74) = t_8c04;  /* 0x100d18c08 */
    goto *(dispatch_101dac098[t_8c04]);  /* table 101dac098, 64 entries; first: 0x100d18c64, 0x100d18c1c, 0x100d18c64, 0x100d18ce4, 0x100d18c78, 0x100d18d0c ... */  /* 0x100d18c18 */
    /* 0x100d18c20: fmov s0, #1.00000000 */
    uint64_t t_8c28 = sub_100d89ffc(x0, x0, x0, x0, a4, a5);  /* 0x100d18c28 */
    /* 0x100d18c30: movi d0, #0000000000000000 */
    uint64_t t_8c44 = sub_100c54004((frame + 0x0) - 0x10 - 0x10 - 0x10, frame + 0x0, frame + 0x0, t_8c28, x0, a5);  /* 0x100d18c44 */
    /* ldrb w8, [x250] (untracked base) */
    *(uint64_t *)(frame + 0x64) = x0;  /* 0x100d18c50 */
    goto *(dispatch_101dac0a8[x0]);  /* table 101dac0a8, 64 entries; first: 0x100d18c64, 0x100d18ce4, 0x100d18c78, 0x100d18d0c, 0x100d18d84, 0x100d18db0 ... */  /* 0x100d18c60 */
    *(uint64_t *)(frame + 0x44) = x0;  /* 0x100d18c64 */
    goto *(dispatch_101dac0b8[x0]);  /* table 101dac0b8, 64 entries; first: 0x100d18c78, 0x100d18d0c, 0x100d18d84, 0x100d18db0, 0x100d18f88, 0x100d18f20 ... */  /* 0x100d18c74 */
    uint64_t t_8c78 = sub_100d0e0c8(t_8c44, frame + 0x0, frame + 0x0, t_8c28, x0, a5);  /* 0x100d18c78 */
    /* ldr s0, [x24 + 0x11c] (untracked base) */
    *(uint64_t *)(frame + 0x1c) = x0;  /* 0x100d18c80 */
    goto L_100d18d0c;  /* 0x100d18c84 */
L_100d18c88:;
    /* 0x100d18c8c: fmov s0, #1.00000000 */
    uint64_t t_8c94 = sub_100d89ffc(x0, frame + 0x0, frame + 0x0, t_8c28, x0, a5);  /* 0x100d18c94 */
    /* 0x100d18c9c: movi d0, #0000000000000000 */
    uint64_t t_8cb0 = sub_100c54004((frame + 0x0) - 0x10 - 0x10 - 0x10, frame + 0x0, frame + 0x0, t_8c94, x0, a5);  /* 0x100d18cb0 */
    /* ldrb w8, [x250] (untracked base) */
    *(uint64_t *)(frame + 0xe4) = x0;  /* 0x100d18cbc */
    goto *(dispatch_101dac058[x0]);  /* table 101dac058, 64 entries; first: 0x100d18cd0, 0x100d18cd4, 0x100d18b48, 0x100d18d0c, 0x100d18b74, 0x100d18bb8 ... */  /* 0x100d18ccc */
    goto L_100d18d0c;  /* 0x100d18cd0 */
L_100d18cd4:;
    uint64_t t_8cdc = sub_100dfc25c(x0 + 0x101d94000, frame + 0x0, frame + 0x0, t_8c94, x0, a5);  /* 0x100d18cdc */
    goto L_100d18d0c;  /* 0x100d18ce0 */
L_100d18ce4:;
    uint64_t t_8cf4 = sub_100d9249c(frame + 0x0, x0 + 0x101d94000, x0, t_8c94, x0, a5);  /* 0x100d18cf4 */
    *(uint64_t *)(frame + 0x44) = x0;  /* 0x100d18cf8 */
    goto *(dispatch_101dac0b8[x0]);  /* table 101dac0b8, 64 entries; first: 0x100d18c78, 0x100d18d0c, 0x100d18d84, 0x100d18db0, 0x100d18f88, 0x100d18f20 ... */  /* 0x100d18d08 */
L_100d18d0c:;
    return t_8cf4;  /* 0x100d18d30 */
    uint64_t t_8d34 = sub_1017daf28(t_8cf4, x0 + 0x101d94000, x0, t_8c94, x0, a5);  /* 0x100d18d34 */
    uint64_t t_8d38 = sub_1017db910(t_8d34, x0 + 0x101d94000, x0, t_8c94, x0, a5);  /* 0x100d18d38 */
    *(uint64_t *)((fp - x0) + 0x18) = x0 + 0x101dac000;  /* 0x100d18d50 */
    *(uint64_t *)((fp - x0) + 0x14) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x1460)) + 0xd1);  /* 0x100d18d64 */
    *(uint64_t *)((fp - x0) + 0x8) = x0 + 0x101d9f000;  /* 0x100d18d70 */
    *(uint64_t *)((fp - x0) + 0x4) = x0;  /* 0x100d18d78 */
    goto *(*(uint64_t *)((x0 + 0x101dac000) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x1460)) + 0xd1)));  /* unresolved indirect jump */  /* 0x100d18d80 */
    uint64_t v0_8da0 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x1460)) + 0x1c8)) == x0 ? x0 cinc x0 : (x0 cinc x0) | x0);  /* 0x100d18da0 */
    /* 0x100d18da4: fmov s0, #1.00000000 */
    goto L_100d185c0;  /* 0x100d18dac */
L_100d18db0:;
    return v0_8da0;  /* 0x100d18db4 */
}

// ---- 0x100d18db8..0x100d19400 (402 insns) ----
uint64_t sub_100d18db8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x560];
    uint64_t t_905c;
    uint64_t t_90d8;
    uint64_t t_90f0;
    uint64_t t_9188;
    uint64_t t_91d8;
    uint64_t t_929c;
    uint64_t t_92d8;
    uint64_t t_9314;
    uint64_t t_9378;
    uint64_t t_93d8;
    uint64_t v17_93a4;
    uint64_t v2_9368;
    uint64_t v8_93b0;
    uint64_t v8_93b8;
    uint64_t v9_9394;
L_100d18db8:;
    /* 0x100d18dec: fmov s12, s0 */
    *(uint64_t *)(frame + 0x3f7ffec0) = a0;  /* 0x100d18df4 */
    *(uint64_t *)(frame + 0x3f7fffb8) = 0x101dac0d8;  /* 0x100d18e0c */
    *(uint64_t *)(frame + 0x3f7fffb4) = ((*(uint32_t *)(0x102081358)) == 0x0 ? 1 : 0);  /* 0x100d18e1c */
    *(uint64_t *)(frame + 0x3f7fffa8) = 0x101d9f420;  /* 0x100d18e30 */
    *(uint64_t *)(frame + 0x3f7fffa4) = 0x204;  /* 0x100d18e38 */
    *(uint64_t *)(frame + 0x3f7fff98) = 0x101dac0e8;  /* 0x100d18e44 */
    *(uint64_t *)(frame + 0x3f7fff88) = 0x101dac0f8;  /* 0x100d18e50 */
    *(uint64_t *)(frame + 0x3f7fff78) = 0x101dac108;  /* 0x100d18e5c */
    *(uint64_t *)(frame + 0x3f7fff68) = 0x101d9f420;  /* 0x100d18e60 */
    *(uint64_t *)(frame + 0x3f7fff64) = 0x208;  /* 0x100d18e68 */
    *(uint64_t *)(frame + 0x3f7fff58) = 0x101dac118;  /* 0x100d18e74 */
    *(uint64_t *)(frame + 0x3f7fff48) = 0x101d9f420;  /* 0x100d18e78 */
    *(uint64_t *)(frame + 0x3f7fff44) = 0x20a;  /* 0x100d18e84 */
    *(uint64_t *)(frame + 0x3f7fff38) = 0x101dac128;  /* 0x100d18e94 */
    *(uint64_t *)(frame + 0x3f7fff28) = 0x101d9f420;  /* 0x100d18e9c */
    *(uint64_t *)(frame + 0x3f7fff24) = 0x20c;  /* 0x100d18ea8 */
    *(uint64_t *)(frame + 0x3f7fff18) = 0x101d9f420;  /* 0x100d18eb0 */
    *(uint64_t *)(frame + 0x3f7fff14) = 0x211;  /* 0x100d18ebc */
    *(uint64_t *)(frame + 0x3f7fff08) = 0x101dac138;  /* 0x100d18ecc */
    *(uint64_t *)(frame + 0x3f7ffef8) = 0x101d9f420;  /* 0x100d18ed4 */
    *(uint64_t *)(frame + 0x3f7ffef4) = 0x20f;  /* 0x100d18ee0 */
    *(uint64_t *)(frame + 0x3f7ffee8) = 0x101dac148;  /* 0x100d18ef0 */
    *(uint64_t *)(frame + 0x3f7ffed8) = 0x101d9f420;  /* 0x100d18ef8 */
    *(uint64_t *)(frame + 0x3f7ffed4) = 0x211;  /* 0x100d18f00 */
    *(uint64_t *)(frame + 0x3f7ffec8) = 0x101d9f420;  /* 0x100d18f08 */
    *(uint64_t *)(frame + 0x3f7ffec4) = 0x212;  /* 0x100d18f14 */
    if (((*(uint32_t *)(0x102081358)) == 0x0 ) goto L_100d18f20;  /* 0x100d18f1c */
    goto L_100d18f88;  /* 0x100d18f1c */
    *(uint8_t *)(0x101d9443c) = 0xd7 & (0x6a | ~ 0x47);  /* 0x100d18f4c */
    *(uint8_t *)(0x101d9443c + 0x1) = 0x2d;  /* 0x100d18f5c */
    *(uint8_t *)(0x101d9443c + 0x2) = 0x2d;  /* 0x100d18f6c */
    *(uint8_t *)(0x101d9443c + 0x3) = 0x21;  /* 0x100d18f84 */
    *(uint64_t *)(0x102081358) = 0x1;  /* 0x100d18f8c */
    *(uint64_t *)(frame + 0x3f7ffea8) = frame + 0x3f7ffe58;  /* 0x100d18f9c */
    *(uint64_t *)(frame + 0x3f7ffe88) = (frame + 0x3f7ffe58) - 0x10 - 0x10;  /* 0x100d18fcc */
    *(uint64_t *)(frame + 0x3f7ffe80) = (frame + 0x3f7ffe58) - 0x10 - 0x10 - 0x10;  /* 0x100d18fdc */
    *(uint64_t *)(frame + 0x3f7ffe98) = (frame + 0x3f7ffe58) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d18fec */
    *(uint64_t *)(frame + 0x3f7ffe90) = (frame + 0x3f7ffe58) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d18ffc */
    *(uint64_t *)(frame + 0x3f7ffea0) = (frame + 0x3f7ffe58) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d1900c */
    *(uint64_t *)(frame + 0x3f7ffe78) = (frame + 0x3f7ffe58) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d1901c */
    /* 0x100d1903c: fmov s0, #-1.00000000 */
    *(uint64_t *)(frame + 0x3f7ffeb0) = a1;  /* 0x100d19044 */
    *(uint64_t *)(frame + 0x3f7ffeb8) = a2;  /* 0x100d19050 */
    uint64_t t_905c = sub_100d93044(a1, a2, 0x0, a3, a4, a5);  /* 0x100d1905c */
    /* 0x100d19060: fmov s10, s0 */
    *(uint64_t *)(frame + 0x3f7ffe58) = s0;  /* 0x100d19064 */
    *(uint64_t *)(frame + 0x3f7ffe60) = s1;  /* 0x100d19064 */
    /* ldr w22, [x24 + 0x118] (untracked base) */
    /* ldr w8, [x24 + 0x11c] (untracked base) */
    *(uint64_t *)(frame + 0x3f7ffe58) = x0;  /* 0x100d19070 */
    *(uint64_t *)(frame + 0x3f7ffe60) = x0;  /* 0x100d19070 */
    /* 0x100d19074: fmov s14, w8 */
    /* ldr s15, [x27 + 0xd38] (untracked base) */
    /* ldr s0, [x27 + 0xd3c] (untracked base) */
    /* ldr s9, [x27 + 0xd2c] (untracked base) */
    /* 0x100d19084: fadd s2, s10, s12 */
    /* 0x100d19088: fmov s3, #2.00000000 */
    /* 0x100d1908c: fmadd s2, s15, s3, s2 */
    /* 0x100d19090: fmadd s0, s0, s3, s1 */
    /* 0x100d19094: fcmp s0, s9 */
    /* 0x100d19098: fcsel s0, s0, s9, ge */
    *(uint64_t *)(frame + 0x3f7ffe58) = x0;  /* 0x100d1909c */
    *(uint64_t *)(frame + 0x3f7ffe60) = x0;  /* 0x100d1909c */
    /* ldr w8, [x24 + 0x248] (untracked base) */
    /* 0x100d190a4: fadd s0, s0, s14 */
    *(uint64_t *)(frame + 0x3f7ffe60) = x0;  /* 0x100d190a8 */
    *(uint64_t *)(frame + 0x3f7ffe64) = x0;  /* 0x100d190ac */
    /* 0x100d190b0: fsub s0, s0, s14 */
    /* 0x100d190b4: fsub s0, s0, s1 */
    /* ldr s1, [x27 + 0xd34] (untracked base) */
    /* 0x100d190c4: fmadd s0, s0, s1, s8 */
    /* 0x100d190c8: fcvtzs s0, s0 */
    /* 0x100d190cc: scvtf s11, s0 */
    /* 0x100d190d4: fmov s0, s11 */
    uint64_t t_90d8 = sub_100dc9ad0(frame + 0x3f7ffe58, a2, 0x0, a3, a4, a5);  /* 0x100d190d8 */
    uint64_t t_90f0 = sub_100dc9c3c(frame + 0x3f7ffe58, *(uint32_t *)(frame + 0x0), 0x3f7fff58, 0x3f7fff58, a4, a5);  /* 0x100d190f0 */
    *(uint64_t *)(frame + 0x3f7fff94) = t_90f0;  /* 0x100d190f4 */
    goto *(dispatch_101dac0e8[t_90f0]);  /* table 101dac0e8, 64 entries; first: 0x100d19318, 0x100d19108, 0x100d191ac, 0x100d19204, 0x100d1923c, 0x100d19348 ... */  /* 0x100d19104 */
    /* 0x100d19108: fmov s13, w22 */
    /* 0x100d19114: fadd s0, s0, s1 */
    /* 0x100d19118: fmov s1, #0.50000000 */
    /* 0x100d1911c: fmadd s0, s0, s1, s8 */
    /* 0x100d19120: fcvtzs s0, s0 */
    /* 0x100d19124: scvtf s0, s0 */
    *(uint64_t *)((fp - x0) + -0x100) = x0;  /* 0x100d1912c */
    *(uint64_t *)((fp - x0) + -0x100) = x0;  /* 0x100d19134 */
    /* 0x100d19138: fsub s0, s2, s13 */
    /* 0x100d1913c: fmov s1, #-2.00000000 */
    /* 0x100d19140: fmadd s0, s15, s1, s0 */
    /* 0x100d19144: fcmp s0, #0.0 */
    /* 0x100d19148: movi d1, #0000000000000000 */
    /* 0x100d1914c: fcsel s0, s1, s0, ls */
    /* 0x100d19150: fadd s2, s15, s13 */
    /* 0x100d19154: fsub s0, s0, s10 */
    /* 0x100d19158: fsub s0, s0, s12 */
    /* ldr s3, [x27 + 0xd30] (untracked base) */
    /* 0x100d19160: fmul s0, s3, s0 */
    /* 0x100d19164: fcmp s0, #0.0 */
    /* 0x100d19168: fcsel s0, s1, s0, ls */
    /* 0x100d1916c: fadd s8, s2, s0 */
    /* 0x100d19170: fadd s0, s14, s11 */
    *(uint64_t *)((frame + 0x3f7ffe58) - 0x10) = x0;  /* 0x100d19174 */
    *(uint64_t *)((frame + 0x3f7ffe58) - 0x10 + 0x8) = x0;  /* 0x100d19174 */
    /* 0x100d19178: fadd s11, s10, s8 */
    /* [x24 + 0x120] = x0; (untracked base) */  /* 0x100d1917c */
    /* 0x100d19180: fmov s0, #1.00000000 */
    uint64_t t_9188 = sub_100d89ffc(x0, *(uint32_t *)(frame + 0x0), 0x3f7fff58, 0x3f7fff58, a4, a5);  /* 0x100d19188 */
    /* 0x100d19190: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x3f7fff84) = ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0);  /* 0x100d19198 */
    if (((*(uint32_t *)(0x102081358)) > 0x0 ) goto L_100d19204;  /* 0x100d191a8 */
    goto L_100d191ac;  /* 0x100d191a8 */
    /* ldrb w8, [x270] (untracked base) */
    *(uint64_t *)((fp - x0) + -0x100) = x0;  /* 0x100d191b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + x0));  /* unresolved indirect jump */  /* 0x100d191cc */
    uint64_t t_91d8 = sub_100dfc25c(x0 + 0x101d94000, *(uint32_t *)(frame + 0x0), 0x3f7fff58, 0x3f7fff58, a4, a5);  /* 0x100d191d8 */
    /* 0x100d191dc: fcmp s9, #0.0 */
    *(uint64_t *)((fp - x0) + -0x100) = ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0);  /* 0x100d191e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d191fc */
    goto L_100d19318;  /* 0x100d19200 */
L_100d19204:;
    /* ldr s1, [x27 + 0xc9c] (untracked base) */
    /* 0x100d19208: fsub s0, s8, s1 */
    /* 0x100d1920c: fadd s2, s11, s12 */
    /* 0x100d19210: fadd s8, s1, s2 */
    /* 0x100d19214: fcmp s9, #0.0 */
    /* 0x100d1921c: fcmp s0, s13 */
    *(uint64_t *)(frame + 0x3f7fff74) = ((*(uint32_t *)(0x102081358)) <= 0x0 ? 1 : 0) csinc 0 ^ x0;  /* 0x100d19228 */
    goto *(dispatch_101dac108[((*(uint32_t *)(0x102081358)) <= 0x0 ? 1 : 0) csinc 0 ^ x0]);  /* table 101dac108, 64 entries; first: 0x100d1923c, 0x100d19348, 0x100d1926c, 0x100d193ac, 0x100d192a0, 0x100d19290 ... */  /* 0x100d19238 */
    /* 0x100d1923c: fcmp s9, #0.0 */
    /* 0x100d1924c: fcmp s0, s8 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100) = ((*(uint32_t *)(0x102081358)) <= 0x0 ? 0 : ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0));  /* 0x100d19258 */
    goto *(dispatch_101dac118[((*(uint32_t *)(0x102081358)) <= 0x0 ? 0 : ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0))]);  /* table 101dac118, 64 entries; first: 0x100d1926c, 0x100d193ac, 0x100d192a0, 0x100d19290, 0x100d191dc, 0x100d191d0 ... */  /* 0x100d19268 */
    /* ldrb w8, [x270] (untracked base) */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100) = x0;  /* 0x100d19278 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100)) + x0));  /* unresolved indirect jump */  /* 0x100d1928c */
    uint64_t t_929c = sub_100dfc754(*(uint32_t *)((fp - x0) + -0x100) + 0x101d94000, *(uint32_t *)((fp - x0) + -0x100), 0x3f7fff58, 0x3f7fff58, a4, a5);  /* 0x100d1929c */
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    /* ldr s2, [x27 + 0xca0] (untracked base) */
    /* 0x100d192ac: fadd s1, s1, s2 */
    *(uint64_t *)(*(uint64_t *)((fp - x0) + -0x100)) = x0;  /* 0x100d192b8 */
    *(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + 0x8) = x0;  /* 0x100d192b8 */
    uint64_t t_92d8 = sub_100d9350c(x0, (frame + 0x3f7ffe58) - 0x10, *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100));  /* 0x100d192d8 */
    goto L_100d19318;  /* 0x100d192dc */
L_100d192e0:;
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    *(uint64_t *)(*(uint64_t *)((fp - x0) + -0x100)) = x0;  /* 0x100d192ec */
    *(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + 0x4) = *(uint32_t *)((fp - x0) + -0x100);  /* 0x100d192f8 */
    *(uint64_t *)((frame + 0x3f7ffe58) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100);  /* 0x100d19304 */
    *(uint64_t *)((frame + 0x3f7ffe58) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100);  /* 0x100d19304 */
    /* 0x100d19310: fmov s0, s9 */
    uint64_t t_9314 = sub_100c53b8c(x0, *(uint64_t *)((fp - x0) + -0x100), (frame + 0x3f7ffe58) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_9188, *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100));  /* 0x100d19314 */
L_100d19318:;
    return t_9314;  /* 0x100d19344 */
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100)) = x0;  /* 0x100d19354 */
    *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100)) + 0x4) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100);  /* 0x100d19360 */
    uint64_t v2_9368 = *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100);  /* 0x100d19368 */
    *(uint64_t *)(v2_9368) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100);  /* 0x100d1936c */
    *(uint64_t *)(v2_9368 + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100);  /* 0x100d1936c */
    /* 0x100d19374: fmov s0, s9 */
    uint64_t t_9378 = sub_100c53b8c(x0, *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100), v2_9368, t_9188, *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100));  /* 0x100d19378 */
    /* 0x100d1937c: fcmp s9, #0.0 */
    /* 0x100d1938c: fcmp s0, s8 */
    uint64_t v9_9394 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100));  /* 0x100d19394 */
    *(uint64_t *)(v9_9394 + -0x100) = ((*(uint32_t *)(0x102081358)) <= 0x0 ? 0 : ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0));  /* 0x100d19398 */
    uint64_t v17_93a4 = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100);  /* 0x100d193a4 */
    goto *(dispatch_101dac118[((*(uint32_t *)(0x102081358)) <= 0x0 ? 0 : ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0))]);  /* table 101dac118, 64 entries; first: 0x100d1926c, 0x100d193ac, 0x100d192a0, 0x100d19290, 0x100d191dc, 0x100d191d0 ... */  /* 0x100d193a8 */
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    uint64_t v8_93b0 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100));  /* 0x100d193b0 */
    uint64_t v8_93b8 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100));  /* 0x100d193b8 */
    *(uint64_t *)(*(uint64_t *)(v8_93b0 + -0x100)) = *(uint32_t *)(v8_93b8 + -0x100);  /* 0x100d193c0 */
    *(uint64_t *)((*(uint64_t *)(v8_93b0 + -0x100)) + 0x8) = *(uint32_t *)(v8_93b8 + -0x100);  /* 0x100d193c0 */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)(v8_93b8 + -0x100))) + -0x100)) = *(uint32_t *)(v8_93b8 + -0x100);  /* 0x100d193cc */
    *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(v8_93b8 + -0x100))) + -0x100)) + 0x8) = *(uint32_t *)(v8_93b8 + -0x100);  /* 0x100d193cc */
    /* 0x100d193d4: fmov s0, s9 */
    uint64_t t_93d8 = sub_100c53b8c(x0, *(uint64_t *)(v8_93b0 + -0x100), *(uint64_t *)((fp - (*(uint32_t *)(v8_93b8 + -0x100))) + -0x100), t_9188, *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100));  /* 0x100d193d8 */
    /* ldrb w8, [x270] (untracked base) */
    *(uint64_t *)((fp - (*(uint32_t *)(v8_93b8 + -0x100))) + -0x100) = x0;  /* 0x100d193e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(v8_93b8 + -0x100))) + -0x100)) + x0));  /* unresolved indirect jump */  /* 0x100d193fc */
}

// ---- 0x100d19400..0x100d194ac (43 insns) ----
uint64_t sub_100d19400(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_9468;
L_100d19400:;
    *(uint64_t *)(frame + 0x14) = 0x101dac158;  /* 0x100d1941c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d19434 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d19440 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d1944c */
    *(uint64_t *)(frame + 0x0) = 0x214;  /* 0x100d19454 */
    goto *(dispatch_101dac158[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101dac158, 64 entries; first: 0x100d19460, 0x100d1949c, 0x100d19608, 0x100d19610, 0x100d1968c, 0x100d196a4 ... */  /* 0x100d1945c */
    uint64_t t_9468 = sub_100d92040(a0, 0x0, a2, a3, a4, a5);  /* 0x100d19468 */
    /* 0x100d19470: movi d0, #0000000000000000 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d19498;  /* 0x100d19490 */
L_100d19494:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d19494 */
L_100d19498:;
    goto L_100d18db8;  /* 0x100d19498 */
L_100d1949c:;
    return 0x0;  /* 0x100d194a8 */
}

// ---- 0x100d194ac..0x100d19980 (309 insns) ----
uint64_t sub_100d194ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_9528;
    uint64_t t_9670;
    uint64_t t_971c;
    uint64_t t_9834;
    uint64_t t_98b8;
    uint64_t t_9928;
    uint64_t t_9948;
    uint64_t t_997c;
L_100d194ac:;
    /* 0x100d194e8: fmov s8, s3 */
    *(uint64_t *)(frame + 0x0) = q2;  /* 0x100d194ec */
    /* 0x100d194f0: fmov s9, s1 */
    /* 0x100d194f4: fmov s10, s0 */
    *(uint64_t *)(frame + 0x148) = 0x101dac168;  /* 0x100d1950c */
    uint64_t t_9528 = sub_100dc9c3c(a0, a1, 0x0, 0x2, a4, a5);  /* 0x100d19528 */
    *(uint64_t *)(frame + 0x144) = t_9528;  /* 0x100d1952c */
    *(uint64_t *)(frame + 0x110) = 0x101dac178;  /* 0x100d19540 */
    *(uint64_t *)(frame + 0x100) = 0x101dac188;  /* 0x100d1954c */
    *(uint64_t *)(frame + 0xf0) = 0x101dac198;  /* 0x100d19558 */
    *(uint64_t *)(frame + 0xe0) = 0x101dac1a8;  /* 0x100d19564 */
    *(uint64_t *)(frame + 0xd0) = 0x101dac1b8;  /* 0x100d19570 */
    *(uint64_t *)(frame + 0xc0) = 0x101dac1c8;  /* 0x100d1957c */
    *(uint64_t *)(frame + 0xb0) = 0x101dac1d8;  /* 0x100d19588 */
    *(uint64_t *)(frame + 0xa0) = 0x101dac1e8;  /* 0x100d19594 */
    *(uint64_t *)(frame + 0x90) = 0x101dac1f8;  /* 0x100d195a0 */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d195ac */
    *(uint64_t *)(frame + 0x7c) = 0x220;  /* 0x100d195b4 */
    *(uint64_t *)(frame + 0x70) = 0x101dac208;  /* 0x100d195c0 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d195c4 */
    *(uint64_t *)(frame + 0x5c) = 0x222;  /* 0x100d195cc */
    *(uint64_t *)(frame + 0x50) = 0x101dac218;  /* 0x100d195d8 */
    *(uint64_t *)(frame + 0x40) = 0x101dac228;  /* 0x100d195e4 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d195e8 */
    *(uint64_t *)(frame + 0x2c) = 0x225;  /* 0x100d195f0 */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d195f4 */
    *(uint64_t *)(frame + 0x1c) = 0x226;  /* 0x100d195fc */
    goto *(dispatch_101dac168[t_9528]);  /* table 101dac168, 64 entries; first: 0x100d19608, 0x100d19610, 0x100d1968c, 0x100d196a4, 0x100d196c8, 0x100d19710 ... */  /* 0x100d19604 */
    goto L_100d19950;  /* 0x100d1960c */
L_100d19610:;
    /* 0x100d1961c: dup v1.2s, w8 */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(a0);  /* 0x100d19620 */
    /* 0x100d19624: shl v0.2s, v1.2s, #0x1f */
    /* 0x100d19628: cmlt v0.2s, v0.2s, #0 */
    /* 0x100d1962c: movi d1, #0000000000000000 */
    /* 0x100d19638: movi d2, #0000000000000000 */
    /* 0x100d19640: bsl v0.8b, v1.8b, v2.8b */
    /* 0x100d1964c: fsub v2.4s, v1.4s, v0.4s */
    /* 0x100d19650: fadd v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(a0);  /* 0x100d19658 */
    uint64_t t_9670 = sub_100d1131c(fp - (*(uint32_t *)(a0)), a1, fp - (*(uint32_t *)(a0)), fp - (*(uint32_t *)(a0)), *(uint32_t *)(a0), a5);  /* 0x100d19670 */
    *(uint64_t *)(frame + 0x10c) = *(uint8_t *)(frame + 0x143);  /* 0x100d19678 */
    goto *(dispatch_101dac178[*(uint8_t *)(frame + 0x143)]);  /* table 101dac178, 64 entries; first: 0x100d1968c, 0x100d196a4, 0x100d196c8, 0x100d19710, 0x100d19748, 0x100d19710 ... */  /* 0x100d19688 */
    *(uint64_t *)(frame + 0xec) = *(uint8_t *)(frame + 0x142);  /* 0x100d19690 */
    goto *(dispatch_101dac198[*(uint8_t *)(frame + 0x142)]);  /* table 101dac198, 64 entries; first: 0x100d19748, 0x100d19710, 0x100d19748, 0x100d196ec, 0x100d19710, 0x100d19748 ... */  /* 0x100d196a0 */
    /* ldr w8, [x26 + 0x1e48] (untracked base) */
    /* [x26 + 0x1e48] = x0 | (*(uint32_t *)(a0)); (untracked base) */  /* 0x100d196ac */
    *(uint64_t *)(frame + 0xfc) = *(uint8_t *)(frame + 0x142);  /* 0x100d196b4 */
    goto *(dispatch_101dac188[*(uint8_t *)(frame + 0x142)]);  /* table 101dac188, 64 entries; first: 0x100d196c8, 0x100d19710, 0x100d19748, 0x100d19710, 0x100d19748, 0x100d196ec ... */  /* 0x100d196c4 */
    /* ldr w9, [x26 + 0x14c0] (untracked base) */
    *(uint64_t *)(frame + 0xdc) = (x0 == a1 ? 1 : 0);  /* 0x100d196d4 */
    if ((x0 == a1 ) goto L_100d196ec;  /* 0x100d196e8 */
    goto L_100d19748;  /* 0x100d196e8 */
    /* ldr s0, [x26 + 0x14c8] (untracked base) */
    /* 0x100d196f0: fcmp s0, s8 */
    *(uint64_t *)(frame + 0xcc) = (x0 < a1 ? 1 : 0);  /* 0x100d196f8 */
    if ((x0 < a1 ) goto L_100d19748;  /* 0x100d1970c */
    goto L_100d19710;  /* 0x100d1970c */
    uint64_t t_971c = sub_100dedaf0(x0 cinc x0, a1, fp - (*(uint32_t *)(a0)), fp - (*(uint32_t *)(a0)), *(uint32_t *)(a0), a5);  /* 0x100d1971c */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(a0);  /* 0x100d19728 */
    *(uint64_t *)(frame + 0xbc) = (*(uint8_t *)(frame + 0x142)) & (*(uint32_t *)(a0));  /* 0x100d19730 */
    goto *(dispatch_101dac1c8[(*(uint8_t *)(frame + 0x142)) & (*(uint32_t *)(a0))]);  /* table 101dac1c8, 64 entries; first: 0x100d197f8, 0x100d19764, 0x100d197f8, 0x100d19764, 0x100d19798, 0x100d1997c ... */  /* 0x100d19744 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(a0);  /* 0x100d1974c */
    *(uint64_t *)(frame + 0xac) = 0x101dac1c8;  /* 0x100d19750 */
    goto *(dispatch_101dac1d8[0x101dac1c8]);  /* table 101dac1d8, 64 entries; first: 0x100d197f8, 0x100d19764, 0x100d19798, 0x100d1997c, 0x100d197f8, 0x100d19854 ... */  /* 0x100d19760 */
    /* ldr d0, [x26 + 0xe0] (untracked base) */
    /* ldr d1, [x26 + 0x14f0] (untracked base) */
    /* 0x100d1976c: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100d19774: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x118) = *(uint32_t *)(a0);  /* 0x100d19778 */
    *(uint64_t *)(frame + 0x9c) = (a2 > (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d19784 */
    if ((a2 > (*(uint32_t *)(a0)) ) goto L_100d1997c;  /* 0x100d19794 */
    goto L_100d19798;  /* 0x100d19794 */
    /* 0x100d197a4: fsub s2, s1, s10 */
    /* 0x100d197ac: fsub s3, s3, s9 */
    /* 0x100d197b0: fcmp s3, #0.0 */
    /* 0x100d197b4: movi d4, #0000000000000000 */
    /* 0x100d197b8: fcsel s3, s4, s3, ls */
    /* 0x100d197bc: fneg s4, s2 */
    /* 0x100d197c0: fcmp s2, #0.0 */
    /* 0x100d197c4: movi v2.2s, #0x80, lsl #24 */
    /* 0x100d197c8: fcsel s2, s2, s4, ls */
    /* 0x100d197cc: fcmp s0, s2 */
    /* 0x100d197d0: fcsel s0, s2, s0, mi */
    /* 0x100d197d4: fcmp s0, s3 */
    /* 0x100d197d8: fcsel s0, s3, s0, gt */
    /* 0x100d197dc: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x8c) = (a2 != (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d197e4 */
    if ((a2 != (*(uint32_t *)(a0)) ) goto L_100d19854;  /* 0x100d197f4 */
    goto L_100d197f8;  /* 0x100d197f4 */
    *(uint64_t *)(frame + 0x6c) = ((a5 >> (*(uint32_t *)(a4))) == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d19804 */
    if (((a5 >> (*(uint32_t *)(a4))) == (*(uint32_t *)(a4)) ) goto L_100d198dc;  /* 0x100d19814 */
    goto L_100d19818;  /* 0x100d19814 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d19828: movi d0, #0000000000000000 */
    uint64_t t_9834 = sub_100c54004(x0, fp - (*(uint32_t *)(a4)), (fp - (*(uint32_t *)(a4))) | (*(uint32_t *)(a4)), a5, *(uint32_t *)(a4), a5);  /* 0x100d19834 */
    *(uint64_t *)(frame + 0x4c) = *(uint8_t *)(frame + 0x142);  /* 0x100d1983c */
    goto *(dispatch_101dac218[*(uint8_t *)(frame + 0x142)]);  /* table 101dac218, 64 entries; first: 0x100d198f8, 0x100d19924, 0x100d19924, 0x100d19914, 0x100d19b24, 0x100d19b74 ... */  /* 0x100d19850 */
    /* 0x100d19854: fadd s1, s1, s0 */
    /* 0x100d19858: fcmp s1, s10 */
    /* 0x100d1985c: fcsel s1, s1, s10, ge */
    *(uint64_t *)(a3) = *(uint32_t *)(a4);  /* 0x100d19860 */
    /* 0x100d19868: fsub s1, s1, s0 */
    /* 0x100d1986c: fcmp s1, s9 */
    /* 0x100d19870: fcsel s1, s1, s9, ge */
    *(uint64_t *)(a4) = *(uint32_t *)(a4);  /* 0x100d19874 */
    /* 0x100d19880: dup v1.2s, w8 */
    /* 0x100d19884: shl v1.2s, v1.2s, #0x1f */
    /* 0x100d19888: cmlt v1.2s, v1.2s, #0 */
    /* 0x100d1988c: movi d2, #0000000000000000 */
    /* 0x100d19890: movi d3, #0000000000000000 */
    /* 0x100d198a0: bsl v0.8b, v3.8b, v2.8b */
    /* 0x100d198ac: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(a0);  /* 0x100d198b0 */
    uint64_t t_98b8 = sub_100d9e690(a1, fp - (*(uint32_t *)(a4)), (fp - (*(uint32_t *)(a4))) | (*(uint32_t *)(a4)), a5, *(uint32_t *)(a4), a5);  /* 0x100d198b8 */
    *(uint64_t *)(frame + 0x6c) = ((a5 >> (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d198c8 */
    if (((a5 >> (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ) goto L_100d198dc;  /* 0x100d198d8 */
    goto L_100d19818;  /* 0x100d198d8 */
    *(uint64_t *)(frame + 0x4c) = *(uint8_t *)(frame + 0x142);  /* 0x100d198e0 */
    goto *(dispatch_101dac218[*(uint8_t *)(frame + 0x142)]);  /* table 101dac218, 64 entries; first: 0x100d198f8, 0x100d19924, 0x100d19924, 0x100d19914, 0x100d19b24, 0x100d19b74 ... */  /* 0x100d198f4 */
    *(uint64_t *)(frame + 0x3c) = *(uint8_t *)(frame + 0x143);  /* 0x100d198fc */
    goto *(dispatch_101dac228[*(uint8_t *)(frame + 0x143)]);  /* table 101dac228, 64 entries; first: 0x100d19924, 0x100d19914, 0x100d19b24, 0x100d19b74, 0x100d19b90, 0x100d19b40 ... */  /* 0x100d19910 */
    /* ldr s0, [x26 + 0x14c8] (untracked base) */
    /* 0x100d19918: fcmp s0, s8 */
    /* 0x100d19924: fmov s0, #1.00000000 */
    uint64_t t_9928 = sub_100d89ffc(((a5 >> (*(uint32_t *)(a0))) >= (*(uint32_t *)(a0)) ? x0 : *(uint32_t *)(a0)), fp - (*(uint32_t *)(a4)), (fp - (*(uint32_t *)(a4))) | (*(uint32_t *)(a4)), a5, *(uint32_t *)(a4), a5);  /* 0x100d19928 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d19940: movi d0, #0000000000000000 */
    uint64_t t_9948 = sub_100c54004(x0, fp - x0, (fp - x0) | x0, t_9928, x0, a5);  /* 0x100d19948 */
L_100d19950:;
    return (*(uint8_t *)(frame + 0x142)) & x0;  /* 0x100d19978 */
    uint64_t t_997c = sub_1017dbd4c((*(uint8_t *)(frame + 0x142)) & x0, fp - x0, (fp - x0) | x0, t_9928, x0, a5);  /* 0x100d1997c */
}

// ---- 0x100d19980..0x100d19fe8 (410 insns) ----
uint64_t sub_100d19980(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2c0];
    uint64_t v10_9e94;
    uint64_t v10_9ecc;
    uint64_t v10_9ef0;
    uint64_t v10_9ef4;
    uint64_t v10_9f20;
    uint64_t v10_9f60;
    uint64_t v11_9d84;
    uint64_t v11_9da4;
    uint64_t v11_9ea8;
    uint64_t v11_9ee4;
    uint64_t v12_9dd0;
    uint64_t v12_9e24;
    uint64_t v12_9e98;
    uint64_t v12_9ed4;
    uint64_t v13_9ddc;
    uint64_t v14_9e20;
    uint64_t v14_9e30;
    uint64_t v17_9eac;
    uint64_t v17_9ee8;
    uint64_t v8_9bd8;
    uint64_t v8_9e50;
    uint64_t v9_9f14;
    uint64_t v9_9f3c;
L_100d19980:;
    *(uint64_t *)(frame + 0x1b0) = 0x101d9f420;  /* 0x100d199ac */
    *(uint64_t *)(frame + 0x1ac) = 0x227;  /* 0x100d199b4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101dac238;  /* 0x100d199c0 */
    *(uint64_t *)(frame + 0x190) = 0x101dac248;  /* 0x100d199cc */
    *(uint64_t *)(frame + 0x180) = 0x101dac258;  /* 0x100d199d8 */
    *(uint64_t *)(frame + 0x170) = 0x101dac268;  /* 0x100d199e4 */
    *(uint64_t *)(frame + 0x160) = 0x101d9f420;  /* 0x100d199e8 */
    *(uint64_t *)(frame + 0x15c) = 0x242;  /* 0x100d199f0 */
    *(uint64_t *)(frame + 0x150) = 0x101dac278;  /* 0x100d199fc */
    *(uint64_t *)(frame + 0x140) = 0x101d9f420;  /* 0x100d19a00 */
    *(uint64_t *)(frame + 0x13c) = 0x22f;  /* 0x100d19a08 */
    *(uint64_t *)(frame + 0x130) = 0x101dac288;  /* 0x100d19a14 */
    *(uint64_t *)(frame + 0x120) = 0x101d9f420;  /* 0x100d19a18 */
    *(uint64_t *)(frame + 0x11c) = 0x230;  /* 0x100d19a20 */
    *(uint64_t *)(frame + 0x110) = 0x101dac298;  /* 0x100d19a2c */
    *(uint64_t *)(frame + 0x100) = 0x101dac2a8;  /* 0x100d19a38 */
    *(uint64_t *)(frame + 0xf0) = 0x101dac2b8;  /* 0x100d19a44 */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d19a48 */
    *(uint64_t *)(frame + 0xdc) = 0x236;  /* 0x100d19a50 */
    *(uint64_t *)(frame + 0xd0) = 0x101d9f420;  /* 0x100d19a54 */
    *(uint64_t *)(frame + 0xcc) = 0x235;  /* 0x100d19a5c */
    *(uint64_t *)(frame + 0xc0) = 0x101d9f420;  /* 0x100d19a60 */
    *(uint64_t *)(frame + 0xbc) = 0x236;  /* 0x100d19a64 */
    *(uint64_t *)(frame + 0xb0) = 0x101dac2c8;  /* 0x100d19a70 */
    *(uint64_t *)(frame + 0xa0) = 0x101dac2d8;  /* 0x100d19a7c */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d19a80 */
    *(uint64_t *)(frame + 0x8c) = 0x239;  /* 0x100d19a88 */
    *(uint64_t *)(frame + 0x80) = 0x101dac2e8;  /* 0x100d19a94 */
    *(uint64_t *)(frame + 0x70) = 0x101dac2f8;  /* 0x100d19aa0 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d19aa4 */
    *(uint64_t *)(frame + 0x5c) = 0x23e;  /* 0x100d19aac */
    *(uint64_t *)(frame + 0x50) = 0x101dac308;  /* 0x100d19ab8 */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d19abc */
    *(uint64_t *)(frame + 0x3c) = 0x240;  /* 0x100d19ac4 */
    *(uint64_t *)(frame + 0x30) = 0x101dac318;  /* 0x100d19ad0 */
    *(uint64_t *)(frame + 0x20) = 0x101dac328;  /* 0x100d19adc */
    *(uint64_t *)(frame + 0x10) = 0x101dac338;  /* 0x100d19ae8 */
    *(uint64_t *)(frame + 0x0) = 0x101dac348;  /* 0x100d19af4 */
    /* 0x100d19af8: fmov s8, s1 */
    /* 0x100d19afc: fmov s9, s0 */
    *(uint64_t *)(frame + 0x19c) = (a1 < 0x1 ? 1 : 0);  /* 0x100d19b10 */
    if ((a1 < 0x1 ) goto L_100d19b74;  /* 0x100d19b20 */
    goto L_100d19b24;  /* 0x100d19b20 */
    *(uint64_t *)(frame + 0x18c) = (a1 == 0x1 ? 1 : 0);  /* 0x100d19b2c */
    if ((a1 == 0x1 ) goto L_100d19b40;  /* 0x100d19b3c */
    goto L_100d19b90;  /* 0x100d19b3c */
    /* 0x100d19b44: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x16c) = (a1 < 0x1 ? 1 : 0);  /* 0x100d19b4c */
    if ((a1 < 0x1 ) goto L_100d19c2c;  /* 0x100d19b5c */
    goto L_100d19b60;  /* 0x100d19b5c */
    /* 0x100d19b60: fsub s0, s0, s9 */
    /* 0x100d19b64: fcmp s0, s8 */
    /* 0x100d19b68: fcsel s0, s0, s8, ge */
    *(uint64_t *)(a0 + 0x4) = *(uint32_t *)(a0 + 0x4);  /* 0x100d19b6c */
    goto L_100d19c2c;  /* 0x100d19b70 */
L_100d19b74:;
    *(uint64_t *)(frame + 0x17c) = (a1 == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d19b7c */
    if ((a1 == (*(uint32_t *)(a0 + 0x4)) ) goto L_100d19c2c;  /* 0x100d19b8c */
    goto L_100d19b90;  /* 0x100d19b8c */
    _qsort(a0, a1, *(uint32_t *)(a0 + 0x4));  /* 0x100d19bb0 */
    /* 0x100d19bc4: fcmp s9, s0 */
    uint64_t v8_9bd8 = (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0) csinc 0 & (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0) ^ (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0) ^ 0x3a83126f;  /* 0x100d19bd8 */
    *(uint64_t *)(frame + 0x14c) = v8_9bd8;  /* 0x100d19bdc */
    goto *(dispatch_101dac278[v8_9bd8]);  /* table 101dac278, 64 entries; first: 0x100d19e4c, 0x100d19bf0, 0x100d19e4c, 0x100d19dbc, 0x100d19cdc, 0x100d19d20 ... */  /* 0x100d19bec */
    /* 0x100d19c04: smaddl x11, w10, w22, x9 */
    /* ldr s2, [x110] (untracked base) */
    /* 0x100d19c10: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x10c) = (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d19c18 */
    if ((a1 > (*(uint32_t *)(a0 + 0x4)) ) goto L_100d19d20;  /* 0x100d19c28 */
    goto L_100d19cdc;  /* 0x100d19c28 */
L_100d19c2c:;
    return 0;  /* 0x100d19c44 */
    /* 0x100d19c48: fmov s2, #-1.00000000 */
    /* 0x100d19c4c: fadd s1, s1, s2 */
    /* 0x100d19c50: fcmp s3, s1 */
    /* 0x100d19c54: fcsel s1, s3, s1, mi */
    /* 0x100d19c58: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x26c) = (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d19c60 */
    if ((a1 > (*(uint32_t *)(a0 + 0x4)) ) goto L_100d19d70;  /* 0x100d19c70 */
    goto L_100d19e4c;  /* 0x100d19c70 */
    /* 0x100d19c74: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x20c) = (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d19c7c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x210)) + (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d19c8c */
    /* 0x100d19c94: fcmp s0, #0.0 */
    /* 0x100d19c98: ccmp w20, #0, #4, gt */
    *(uint64_t *)(frame + 0x1cc) = (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d19ca0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d19cb0 */
    /* 0x100d19cb4: fsub s1, s1, s2 */
    /* 0x100d19cb8: fcmp s3, s1 */
    /* 0x100d19cbc: fcsel s1, s3, s1, mi */
    /* 0x100d19cc0: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x26c) = (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d19cc8 */
    if ((a1 > (*(uint32_t *)(a0 + 0x4)) ) goto L_100d19d70;  /* 0x100d19cd8 */
    goto L_100d19e4c;  /* 0x100d19cd8 */
    *(uint64_t *)(frame + 0xfc) = (0x101dac2c8 < a1 ? 1 : 0);  /* 0x100d19ce4 */
    if ((0x101dac2c8 < a1 ) goto L_100d19cfc;  /* 0x100d19cf8 */
    goto L_100d19d40;  /* 0x100d19cf8 */
    /* 0x100d19d04: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x10c) = (0x101dac2c8 > a1 ? 1 : 0);  /* 0x100d19d0c */
    if ((0x101dac2c8 > a1 ) goto L_100d19d20;  /* 0x100d19d1c */
    goto L_100d19cdc;  /* 0x100d19d1c */
    /* 0x100d19d20: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x2ac) = (0x101dac2c8 < a1 ? 1 : 0);  /* 0x100d19d28 */
    /* 0x100d19d34: fsub s3, s1, s8 */
    if ((0x101dac2c8 < a1 ) goto L_100d19c48;  /* 0x100d19d3c */
    goto L_100d19cb4;  /* 0x100d19d3c */
    /* 0x100d19d40: fmov s2, #-1.00000000 */
    /* 0x100d19d44: fadd s2, s1, s2 */
    /* 0x100d19d48: fsub s1, s1, s8 */
    /* 0x100d19d4c: fcmp s1, s2 */
    /* 0x100d19d50: fcsel s1, s1, s2, mi */
    /* 0x100d19d54: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x26c) = (0x101dac2c8 > a1 ? 1 : 0);  /* 0x100d19d5c */
    if ((0x101dac2c8 > a1 ) goto L_100d19d70;  /* 0x100d19d6c */
    goto L_100d19e4c;  /* 0x100d19d6c */
    /* 0x100d19d70: scvtf s2, w10 */
    /* 0x100d19d74: fdiv s2, s9, s2 */
    /* 0x100d19d78: fcmp s2, s1 */
    /* 0x100d19d7c: fcsel s1, s2, s1, mi */
    uint64_t v11_9d84 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))) + x0 > (*(uint32_t *)((dispatch_table_101dac2c8[(a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)]) + 0xc)) ? 1 : 0);  /* 0x100d19d84 */
    *(uint64_t *)(frame + 0x25c) = v11_9d84;  /* 0x100d19d88 */
    goto *(dispatch_101dac2d8[v11_9d84]);  /* table 101dac2d8, 64 entries; first: 0x100d19d9c, 0x100d19df4, 0x100d19e48, 0x100d19d9c, 0x100d19c2c, 0x100d19e68 ... */  /* 0x100d19d98 */
    /* 0x100d19d9c: fcmp s9, s0 */
    /* 0x100d19da0: ccmp w10, w20, #0, gt */
    uint64_t v11_9da4 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))) + x0 < (*(uint32_t *)((dispatch_table_101dac2c8[(a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)]) + 0xc)) ? 1 : 0);  /* 0x100d19da4 */
    *(uint64_t *)(frame + 0x12c) = v11_9da4;  /* 0x100d19da8 */
    goto *(dispatch_101dac288[v11_9da4]);  /* table 101dac288, 64 entries; first: 0x100d19e4c, 0x100d19dbc, 0x100d19cdc, 0x100d19d20, 0x100d19d40, 0x100d19cfc ... */  /* 0x100d19db8 */
    /* 0x100d19dcc: smaddl x11, w10, w11, x9 */
    uint64_t v12_9dd0 = (*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))) + x0 + (*(uint32_t *)(a0 + 0x4));  /* 0x100d19dd0 */
    /* 0x100d19dd8: fcmp s1, s2 */
    uint64_t v13_9ddc = ((*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))) + x0 > (*(uint32_t *)((dispatch_table_101dac2c8[(a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)]) + 0xc)) ? 1 : 0);  /* 0x100d19ddc */
    *(uint64_t *)(frame + 0x10c) = v13_9ddc;  /* 0x100d19de0 */
    goto *(dispatch_101dac298[v13_9ddc]);  /* table 101dac298, 64 entries; first: 0x100d19cdc, 0x100d19d20, 0x100d19d40, 0x100d19cfc, 0x100d19cb4, 0x100d19c48 ... */  /* 0x100d19df0 */
L_100d19e00:;
    /* 0x100d19e08: fsub s3, s2, s8 */
    /* 0x100d19e0c: fcmp s1, s3 */
    /* 0x100d19e10: fcsel s3, s1, s3, mi */
    /* 0x100d19e14: fsub s2, s2, s3 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4);  /* 0x100d19e18 */
    /* 0x100d19e1c: fsub s9, s9, s3 */
    uint64_t v14_9e20 = (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) & (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4));  /* 0x100d19e20 */
    uint64_t v12_9e24 = (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) ^ (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4));  /* 0x100d19e24 */
    uint64_t v14_9e30 = ((v12_9e24 + v14_9e20) == (*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))) + x0 ? 1 : 0);  /* 0x100d19e30 */
    *(uint64_t *)(frame + 0x23c) = v14_9e30;  /* 0x100d19e34 */
    goto *(dispatch_101dac2e8[v14_9e30]);  /* table 101dac2e8, 64 entries; first: 0x100d19e48, 0x100d19d9c, 0x100d19c2c, 0x100d19e68, 0x100d19c2c, 0x100d19c90 ... */  /* 0x100d19e44 */
    goto L_100d19e00;  /* 0x100d19e48 */
L_100d19e4c:;
    uint64_t v8_9e50 = (a1 > (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)) ? 1 : 0);  /* 0x100d19e50 */
    *(uint64_t *)(frame + 0x22c) = v8_9e50;  /* 0x100d19e54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x230)) + v8_9e50));  /* unresolved indirect jump */  /* 0x100d19e64 */
    /* 0x100d19e78: movi d0, #0000000000000000 */
    /* 0x100d19e80: fcvtzs s2, s1 */
    /* 0x100d19e84: scvtf s2, s2 */
    /* 0x100d19e88: fsub s1, s1, s2 */
    /* 0x100d19e8c: fadd s0, s0, s1 */
    uint64_t v10_9e94 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)) + (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4))));  /* 0x100d19e94 */
    uint64_t v12_9e98 = (a1 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)) ? 1 : 0);  /* 0x100d19e98 */
    *(uint64_t *)(frame + 0x1ec) = v12_9e98;  /* 0x100d19e9c */
    uint64_t v11_9ea8 = (a1 subs (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4))) - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4))));  /* 0x100d19ea8 */
    uint64_t v17_9eac = *(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)));  /* 0x100d19eac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f0)) + v12_9e98));  /* unresolved indirect jump */  /* 0x100d19eb0 */
    /* 0x100d19eb8: fcvtzs s2, s1 */
    /* 0x100d19ebc: scvtf s2, s2 */
    /* 0x100d19ec0: fsub s1, s1, s2 */
    /* 0x100d19ec4: fadd s0, s0, s1 */
    uint64_t v10_9ecc = v10_9e94 + (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4))));  /* 0x100d19ecc */
    uint64_t v12_9ed4 = (v11_9ea8 == (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)))) ? 1 : 0);  /* 0x100d19ed4 */
    *(uint64_t *)(frame + 0x1ec) = v12_9ed4;  /* 0x100d19ed8 */
    uint64_t v11_9ee4 = v11_9ea8 - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4))));  /* 0x100d19ee4 */
    uint64_t v17_9ee8 = *(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)));  /* 0x100d19ee8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f0)) + v12_9ed4));  /* unresolved indirect jump */  /* 0x100d19eec */
    uint64_t v10_9ef0 = *(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)));  /* 0x100d19ef0 */
    uint64_t v10_9ef4 = (a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4))) madd v10_9ef0;  /* 0x100d19ef4 */
    /* 0x100d19efc: fsub s1, s1, s2 */
    /* 0x100d19f00: fmov s3, #1.00000000 */
    /* 0x100d19f04: fminnm s1, s1, s3 */
    /* 0x100d19f08: fadd s2, s2, s1 */
    *(uint64_t *)(v10_9ef4 + 0x4) = *(uint32_t *)(v10_9ef4 + 0x4);  /* 0x100d19f0c */
    /* 0x100d19f10: fsub s0, s0, s1 */
    uint64_t v9_9f14 = (a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4))) + (*(uint32_t *)(v10_9ef4 + 0x4));  /* 0x100d19f14 */
    /* 0x100d19f18: fcmp s0, #0.0 */
    /* 0x100d19f1c: ccmp x9, x8, #2, gt */
    uint64_t v10_9f20 = (v11_9ea8 < (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)))) ? 1 : 0);  /* 0x100d19f20 */
    *(uint64_t *)(frame + 0x1bc) = v10_9f20;  /* 0x100d19f24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c0)) + v10_9f20));  /* unresolved indirect jump */  /* 0x100d19f34 */
    /* 0x100d19f38: fcmp s0, #0.0 */
    uint64_t v9_9f3c = (v11_9ea8 > (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)))) ? 1 : 0);  /* 0x100d19f3c */
    *(uint64_t *)(frame + 0x1dc) = v9_9f3c;  /* 0x100d19f40 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e0)) + v9_9f3c));  /* unresolved indirect jump */  /* 0x100d19f50 */
    /* 0x100d19f58: fcmp s0, #0.0 */
    /* 0x100d19f5c: ccmp w20, #0, #4, gt */
    uint64_t v10_9f60 = (v11_9ea8 > (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) madd (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + 0x4)))) ? 1 : 0);  /* 0x100d19f60 */
    *(uint64_t *)(frame + 0x1cc) = v10_9f60;  /* 0x100d19f64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + v10_9f60));  /* unresolved indirect jump */  /* 0x100d19f74 */
    *(uint64_t *)(frame + 0x1b0) = *(uint32_t *)(v10_9ef4 + 0x4) + 0x101dac000;  /* 0x100d19f88 */
    /* 0x100d19f94: fsub s0, s0, s1 */
    /* 0x100d19f98: fcvtzs w0, s0 */
    *(uint64_t *)(frame + 0x1ac) = (0 == (*(uint32_t *)(0 + 0x4)) ? 1 : 0);  /* 0x100d19fa8 */
    *(uint64_t *)(frame + 0x1a0) = *(uint32_t *)(0 + 0x4) + 0x101d9f000;  /* 0x100d19fb4 */
    *(uint64_t *)(frame + 0x19c) = *(uint32_t *)(0 + 0x4);  /* 0x100d19fbc */
    goto *(*(uint64_t *)((*(uint32_t *)(v10_9ef4 + 0x4) + 0x101dac000) + (0 == (*(uint32_t *)(0 + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d19fc4 */
    goto L_100d19fe0;  /* 0x100d19fc8 */
L_100d19fcc:;
L_100d19fe0:;
    return (*(uint32_t *)(a1)) & ~ (*(uint32_t *)(0)) - (*(uint32_t *)(0)) & ~ (*(uint32_t *)(a1));  /* 0x100d19fe4 */
}

// ---- 0x100d19fe8..0x100d1aaec (705 insns) ----
uint64_t sub_100d19fe8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t t_a434;
    uint64_t t_a4c4;
    uint64_t t_a4dc;
    uint64_t t_a5b0;
    uint64_t t_a5e8;
    uint64_t t_a694;
    uint64_t t_a6ac;
    uint64_t t_a6e0;
    uint64_t t_a6f8;
    uint64_t t_a704;
    uint64_t t_a730;
    uint64_t t_a758;
    uint64_t t_a780;
    uint64_t t_a7cc;
    uint64_t t_a82c;
    uint64_t t_a83c;
    uint64_t t_a874;
    uint64_t t_a8cc;
    uint64_t t_a8e0;
    uint64_t t_a960;
    uint64_t t_a9c4;
    uint64_t t_a9fc;
    uint64_t t_aa4c;
    uint64_t t_aa7c;
    uint64_t t_aae4;
    uint64_t t_aae8;
    uint64_t v0_a824;
    uint64_t v4_a7c0;
    uint64_t v4_a868;
    uint64_t v8_a890;
    uint64_t v8_a978;
L_100d19fe8:;
    *(uint64_t *)(frame + 0x2b0) = 0x101dac368;  /* 0x100d1a034 */
    *(uint64_t *)(frame + 0x2ac) = ((*(uint32_t *)(0x10208135c)) == 0x0 ? 1 : 0);  /* 0x100d1a044 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d9f420;  /* 0x100d1a058 */
    *(uint64_t *)(frame + 0x29c) = 0x246;  /* 0x100d1a060 */
    *(uint64_t *)(frame + 0x290) = 0x101dac378;  /* 0x100d1a06c */
    *(uint64_t *)(frame + 0x280) = 0x101dac388;  /* 0x100d1a078 */
    *(uint64_t *)(frame + 0x270) = 0x101dac398;  /* 0x100d1a084 */
    *(uint64_t *)(frame + 0x260) = 0x101dac3a8;  /* 0x100d1a090 */
    *(uint64_t *)(frame + 0x250) = 0x101d9f420;  /* 0x100d1a094 */
    *(uint64_t *)(frame + 0x24c) = 0x24d;  /* 0x100d1a09c */
    *(uint64_t *)(frame + 0x240) = 0x101dac3b8;  /* 0x100d1a0a8 */
    *(uint64_t *)(frame + 0x230) = 0x101d9f420;  /* 0x100d1a0ac */
    *(uint64_t *)(frame + 0x22c) = 0x24f;  /* 0x100d1a0b4 */
    *(uint64_t *)(frame + 0x220) = 0x101dac3c8;  /* 0x100d1a0c0 */
    *(uint64_t *)(frame + 0x210) = 0x101dac3d8;  /* 0x100d1a0cc */
    *(uint64_t *)(frame + 0x200) = 0x101d9f420;  /* 0x100d1a0d0 */
    *(uint64_t *)(frame + 0x1fc) = 0x253;  /* 0x100d1a0d8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d9f420;  /* 0x100d1a0dc */
    *(uint64_t *)(frame + 0x1ec) = 0x253;  /* 0x100d1a0e0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101dac3e8;  /* 0x100d1a0ec */
    *(uint64_t *)(frame + 0x1d0) = 0x101d9f420;  /* 0x100d1a0f0 */
    *(uint64_t *)(frame + 0x1cc) = 0x255;  /* 0x100d1a0f8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101dac3f8;  /* 0x100d1a104 */
    *(uint64_t *)(frame + 0x1b0) = 0x101dac408;  /* 0x100d1a110 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d9f420;  /* 0x100d1a114 */
    *(uint64_t *)(frame + 0x19c) = 0x258;  /* 0x100d1a11c */
    *(uint64_t *)(frame + 0x190) = 0x101dac418;  /* 0x100d1a128 */
    *(uint64_t *)(frame + 0x180) = 0x101d9f420;  /* 0x100d1a12c */
    *(uint64_t *)(frame + 0x17c) = 0x25a;  /* 0x100d1a134 */
    *(uint64_t *)(frame + 0x170) = 0x101dac428;  /* 0x100d1a140 */
    *(uint64_t *)(frame + 0x160) = 0x101dac438;  /* 0x100d1a14c */
    *(uint64_t *)(frame + 0x150) = 0x101d9f420;  /* 0x100d1a150 */
    *(uint64_t *)(frame + 0x14c) = 0x25d;  /* 0x100d1a158 */
    *(uint64_t *)(frame + 0x140) = 0x101dac448;  /* 0x100d1a164 */
    *(uint64_t *)(frame + 0x130) = 0x101dac458;  /* 0x100d1a170 */
    *(uint64_t *)(frame + 0x120) = 0x101dac468;  /* 0x100d1a17c */
    *(uint64_t *)(frame + 0x110) = 0x101dac478;  /* 0x100d1a188 */
    *(uint64_t *)(frame + 0x100) = 0x101dac488;  /* 0x100d1a194 */
    *(uint64_t *)(frame + 0xf0) = 0x101d9f420;  /* 0x100d1a198 */
    *(uint64_t *)(frame + 0xec) = 0x264;  /* 0x100d1a1a0 */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d1a1a4 */
    *(uint64_t *)(frame + 0xdc) = 0x265;  /* 0x100d1a1ac */
    *(uint64_t *)(frame + 0xd0) = 0x101dac498;  /* 0x100d1a1b8 */
    *(uint64_t *)(frame + 0xc0) = 0x101d9f420;  /* 0x100d1a1bc */
    *(uint64_t *)(frame + 0xbc) = 0x267;  /* 0x100d1a1c4 */
    *(uint64_t *)(frame + 0xb0) = 0x101dac4a8;  /* 0x100d1a1d0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d1a1d4 */
    *(uint64_t *)(frame + 0x9c) = 0x269;  /* 0x100d1a1dc */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d1a1e0 */
    *(uint64_t *)(frame + 0x8c) = 0x26a;  /* 0x100d1a1e8 */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d1a1ec */
    *(uint64_t *)(frame + 0x7c) = 0x26b;  /* 0x100d1a1f4 */
    if (((*(uint32_t *)(0x10208135c)) == 0x0 ) goto L_100d1a200;  /* 0x100d1a1fc */
    goto L_100d1a384;  /* 0x100d1a1fc */
    *(uint8_t *)(0x101d94460) = 0x7d;  /* 0x100d1a218 */
    *(uint8_t *)(0x101d94460 + 0x1) = (0xe2 & ~ 0xe2) | 0x0;  /* 0x100d1a234 */
    *(uint8_t *)(0x101d9445c) = 0xe2;  /* 0x100d1a264 */
    *(uint8_t *)(0x101d9445c + 0x1) = 0x0;  /* 0x100d1a27c */
    *(uint8_t *)(0x101d9444d) = 0x23;  /* 0x100d1a294 */
    *(uint8_t *)(0x101d9444d + 0x1) = 0x23;  /* 0x100d1a2a4 */
    *(uint8_t *)(0x101d9444d + 0x2) = 0xac;  /* 0x100d1a2bc */
    *(uint8_t *)(0x101d9444d + 0x3) = 0x6f;  /* 0x100d1a2d4 */
    *(uint8_t *)(0x101d9444d + 0x4) = 0x6d;  /* 0x100d1a2e4 */
    *(uint8_t *)(0x101d9444d + 0x5) = 0x98 | (0x27 & ~ 0xba);  /* 0x100d1a304 */
    *(uint8_t *)(0x101d9444d + 0x6) = 0xeeeeee6f;  /* 0x100d1a310 */
    *(uint8_t *)(0x101d9444d + 0x7) = (0xc9 & ~ 0x99) | 0x10;  /* 0x100d1a32c */
    *(uint8_t *)(0x101d9444d + 0x8) = 0x6f;  /* 0x100d1a340 */
    *(uint8_t *)(0x101d9444d + 0x9) = 0x70;  /* 0x100d1a350 */
    *(uint8_t *)(0x101d9444d + 0xa) = 0x75;  /* 0x100d1a360 */
    *(uint8_t *)(0x101d9444d + 0xb) = 0x70;  /* 0x100d1a370 */
    *(uint8_t *)(0x101d9444d + 0xc) = 0x0;  /* 0x100d1a380 */
    *(uint64_t *)(0x10208135c) = 0x1;  /* 0x100d1a388 */
    /* [x27 + 0xce] = 0x1; (untracked base) */  /* 0x100d1a3ec */
    /* ldr w10, [x28 + 0x1e90] (untracked base) */
    /* [x28 + 0x1e90] = 0; (untracked base) */  /* 0x100d1a3f4 */
    /* ldrb w8, [x27 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x28c) = x0;  /* 0x100d1a3fc */
    goto *(dispatch_101dac378[x0]);  /* table 101dac378, 64 entries; first: 0x100d1a410, 0x100d1aab8, 0x100d1a45c, 0x100d1aae4, 0x100d1a490, 0x100d1aae8 ... */  /* 0x100d1a40c */
    *(uint64_t *)(frame + 0x48) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d1a410 */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10 - 0x10 - 0x10;  /* 0x100d1a414 */
    *(uint64_t *)(frame + 0x68) = a1;  /* 0x100d1a414 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d1a418 */
    *(uint64_t *)(frame + 0x18) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d1a41c */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d1a41c */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d1a420 */
    *(uint64_t *)(frame + 0x44) = x0;  /* 0x100d1a424 */
    uint64_t t_a434 = sub_100d9c6f0(x27, a0, 0x0, a3, a4, a5);  /* 0x100d1a434 */
    *(uint64_t *)(frame + 0x54) = t_a434;  /* 0x100d1a438 */
    /* 0x100d1a440: bics wzr, w8, w20 */
    *(uint64_t *)(frame + 0x27c) = ((*(uint32_t *)(0x10208135c)) == 0x0 ? 1 : 0);  /* 0x100d1a448 */
    if (((*(uint32_t *)(0x10208135c)) == 0x0 ) goto L_100d1aae4;  /* 0x100d1a458 */
    goto L_100d1a45c;  /* 0x100d1a458 */
    /* 0x100d1a474: bics wzr, w9, w10 */
    *(uint64_t *)(frame + 0x26c) = ((*(uint32_t *)(0x10208135c)) == 0x0 ? 0 : a2 ubfx 0x7);  /* 0x100d1a47c */
    goto *(dispatch_101dac398[((*(uint32_t *)(0x10208135c)) == 0x0 ? 0 : a2 ubfx 0x7)]);  /* table 101dac398, 64 entries; first: 0x100d1a490, 0x100d1aae8, 0x100d1a4bc, 0x100d1a4c4, 0x100d1a514, 0x100d1a598 ... */  /* 0x100d1a48c */
    *(uint64_t *)(frame + 0x58) = x28 + 0x2760;  /* 0x100d1a498 */
    *(uint64_t *)(frame + 0x25c) = (a2 == 0x20 ? 1 : 0);  /* 0x100d1a4a8 */
    if ((a2 == 0x20 ) goto L_100d1a4c4;  /* 0x100d1a4b8 */
    goto L_100d1a4bc;  /* 0x100d1a4b8 */
    /* 0x100d1a4bc: movi d9, #0000000000000000 */
    goto L_100d1a4cc;  /* 0x100d1a4c0 */
L_100d1a4c4:;
    uint64_t t_a4c4 = sub_100df09cc(t_a434, a0, 0x0, a3, a4, a5);  /* 0x100d1a4c4 */
    /* 0x100d1a4c8: fmov s9, s0 */
L_100d1a4cc:;
    /* 0x100d1a4cc: fmov s0, #-1.00000000 */
    uint64_t t_a4dc = sub_100d93044(*(uint64_t *)(frame + 0x70), 0x0, 0x1, a3, a4, a5);  /* 0x100d1a4dc */
    /* 0x100d1a4e0: fmov s8, s0 */
    /* 0x100d1a4e4: fmov s11, s1 */
    /* 0x100d1a4f0: ccmp w21, #0, #4, ne */
    *(uint64_t *)(frame + 0x23c) = (a1 != 0x0 ? 1 : 0);  /* 0x100d1a4f8 */
    *(uint64_t *)(frame + 0x50) = a2 ubfx 0x6;  /* 0x100d1a508 */
    if ((a1 != 0x0 ) goto L_100d1a598;  /* 0x100d1a510 */
    goto L_100d1a514;  /* 0x100d1a510 */
    /* 0x100d1a518: movi d0, #0000000000000000 */
    *(uint64_t *)(frame + 0x21c) = a2 ubfx 0x6;  /* 0x100d1a51c */
    goto *(dispatch_101dac3c8[a2 ubfx 0x6]);  /* table 101dac3c8, 64 entries; first: 0x100d1a5cc, 0x100d1a530, 0x100d1a5e8, 0x100d1a5f8, 0x100d1a660, 0x100d1a588 ... */  /* 0x100d1a52c */
    /* 0x100d1a53c: fmov s1, #2.00000000 */
    /* 0x100d1a540: fmadd s2, s0, s1, s11 */
    /* ldr s1, [x27 + 0x118] (untracked base) */
    /* 0x100d1a548: fadd s1, s9, s1 */
    /* ldr s3, [x27 + 0x11c] (untracked base) */
    /* 0x100d1a550: fadd s2, s2, s3 */
    /* ldr x8, [x27 + 0x118] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d1a558 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d1a560 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0xc) = x0;  /* 0x100d1a564 */
    /* 0x100d1a568: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x1dc) = (a1 > 0x0 ? 1 : 0);  /* 0x100d1a570 */
    /* 0x100d1a57c: fmov s10, s9 */
    if ((a1 > 0x0 ) goto L_100d1a588;  /* 0x100d1a584 */
    goto L_100d1a660;  /* 0x100d1a584 */
    /* 0x100d1a590: fadd s3, s8, s3 */
    goto L_100d1a664;  /* 0x100d1a594 */
L_100d1a598:;
    /* 0x100d1a59c: fmov s0, #-1.00000000 */
    uint64_t t_a5b0 = sub_100d93044(a1, *(uint32_t *)((a2 & 0x80) + x0), *(uint32_t *)((a2 & 0x80) + x0), a3, a4, a5);  /* 0x100d1a5b0 */
    *(uint64_t *)(frame + 0x21c) = x0;  /* 0x100d1a5b4 */
    goto *(dispatch_101dac3c8[x0]);  /* table 101dac3c8, 64 entries; first: 0x100d1a5cc, 0x100d1a530, 0x100d1a5e8, 0x100d1a5f8, 0x100d1a660, 0x100d1a588 ... */  /* 0x100d1a5c8 */
    *(uint64_t *)(frame + 0x20c) = ((a2 & 0x80) != (*(uint32_t *)((a2 & 0x80) + x0)) ? 1 : 0);  /* 0x100d1a5d4 */
    if (((a2 & 0x80) != (*(uint32_t *)((a2 & 0x80) + x0)) ) goto L_100d1a5f8;  /* 0x100d1a5e4 */
    goto L_100d1a5e8;  /* 0x100d1a5e4 */
    uint64_t t_a5e8 = sub_100df08ac(t_a5b0, *(uint32_t *)((a2 & 0x80) + x0), *(uint32_t *)((a2 & 0x80) + x0), a3, a4, a5);  /* 0x100d1a5e8 */
    /* 0x100d1a5ec: fmov s10, s0 */
    goto L_100d1a610;  /* 0x100d1a5f4 */
L_100d1a5f8:;
    /* 0x100d1a5f8: fadd s0, s9, s0 */
    /* 0x100d1a608: fmov s2, #2.00000000 */
    /* 0x100d1a60c: fmadd s10, s1, s2, s0 */
L_100d1a610:;
    /* 0x100d1a618: fmov s1, #2.00000000 */
    /* 0x100d1a61c: fmadd s2, s0, s1, s11 */
    /* ldr s1, [x27 + 0x118] (untracked base) */
    /* 0x100d1a624: fadd s1, s10, s1 */
    /* ldr s3, [x27 + 0x11c] (untracked base) */
    /* 0x100d1a62c: fadd s2, s2, s3 */
    /* ldr x8, [x27 + 0x118] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d1a634 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d1a63c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0xc) = x0;  /* 0x100d1a640 */
    /* 0x100d1a644: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x1dc) = ((a2 & 0x80) > (*(uint32_t *)((a2 & 0x80) + x0)) ? 1 : 0);  /* 0x100d1a64c */
    if (((a2 & 0x80) > (*(uint32_t *)((a2 & 0x80) + x0)) ) goto L_100d1a588;  /* 0x100d1a65c */
    goto L_100d1a660;  /* 0x100d1a65c */
    /* 0x100d1a660: movi d3, #0000000000000000 */
L_100d1a664:;
    /* 0x100d1a664: fadd s1, s3, s1 */
    /* 0x100d1a668: movi d3, #0000000000000000 */
    /* 0x100d1a66c: fadd s2, s2, s3 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = x0;  /* 0x100d1a670 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d1a674 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x10) = x0;  /* 0x100d1a674 */
    /* 0x100d1a678: fmov s3, w8 */
    /* 0x100d1a67c: fsub s1, s1, s3 */
    /* 0x100d1a684: fmov s3, w8 */
    /* 0x100d1a688: fsub s2, s2, s3 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d1a68c */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d1a68c */
    uint64_t t_a694 = sub_100dc9ad0(frame + 0x0, *(uint32_t *)((a2 & 0x80) + x0), *(uint32_t *)((a2 & 0x80) + x0), a3, a4, a5);  /* 0x100d1a694 */
    uint64_t t_a6ac = sub_100dc9c3c((frame + 0x0) - 0x10 - 0x10, t_a434, (frame + 0x0) - 0x10, x0, a4, a5);  /* 0x100d1a6ac */
    *(uint64_t *)(frame + 0x1bc) = t_a6ac;  /* 0x100d1a6b0 */
    goto *(dispatch_101dac3f8[t_a6ac]);  /* table 101dac3f8, 64 entries; first: 0x100d1a6c4, 0x100d1a6c8, 0x100d1a728, 0x100d1a73c, 0x100d1a79c, 0x100d1a7f0 ... */  /* 0x100d1a6c0 */
    goto L_100d1aab8;  /* 0x100d1a6c4 */
L_100d1a6c8:;
    uint64_t t_a6e0 = sub_100d1131c((frame + 0x0) - 0x10, t_a434, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d1a6e0 */
    uint64_t t_a6f8 = sub_100d8078c(x0 + 0x101d94000, x0, t_a434, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d1a6f8 */
    uint64_t t_a704 = sub_100da48ec(t_a6f8, x0, t_a434, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d1a704 */
    *(uint64_t *)(frame + 0x1ac) = t_a704 | (t_a6e0 ^ x0);  /* 0x100d1a710 */
    *(uint64_t *)(frame + 0x48) = t_a6f8;  /* 0x100d1a71c */
    goto *(dispatch_101dac408[t_a704 | (t_a6e0 ^ x0)]);  /* table 101dac408, 64 entries; first: 0x100d1a728, 0x100d1a73c, 0x100d1a79c, 0x100d1a7f0, 0x100d1a8d0, 0x100d1a810 ... */  /* 0x100d1a724 */
    uint64_t t_a730 = sub_100df1f40(t_a6f8, x0, t_a434, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d1a730 */
    goto L_100d1a740;  /* 0x100d1a738 */
L_100d1a73c:;
L_100d1a740:;
    /* 0x100d1a754: fmov s0, #1.00000000 */
    uint64_t t_a758 = sub_100d89ffc(x0 cinc x0, x0, t_a434, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d1a758 */
    /* 0x100d1a768: fsub s1, s1, s9 */
    /* 0x100d1a76c: fcmp s0, s1 */
    /* 0x100d1a770: fcsel s11, s0, s1, ge */
    uint64_t t_a780 = sub_100d93cb8((frame + 0x0) - 0x10, t_a434, *(uint32_t *)((frame + 0x0) - 0x10 + 0x8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, x0, a5);  /* 0x100d1a780 */
    *(uint64_t *)(frame + 0x18c) = a2 ubfx 0x6;  /* 0x100d1a788 */
    goto *(dispatch_101dac418[a2 ubfx 0x6]);  /* table 101dac418, 64 entries; first: 0x100d1a79c, 0x100d1a7f0, 0x100d1a8d0, 0x100d1a810, 0x100d1a8a8, 0x100d1a8d0 ... */  /* 0x100d1a798 */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = *(uint32_t *)((frame + 0x0) - 0x10 + 0xc);  /* 0x100d1a7a8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 + 0xc);  /* 0x100d1a7a8 */
    uint64_t v4_a7c0 = (a2 == (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc))) ? *(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc)) : *(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc)));  /* 0x100d1a7c0 */
    uint64_t t_a7cc = sub_100c54004(x0, (frame + 0x0) - 0x10, *(uint64_t *)(frame + 0x30), t_a758, v4_a7c0, a5);  /* 0x100d1a7cc */
    *(uint64_t *)(frame + 0x16c) = (a2 == (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc))) ? 1 : 0);  /* 0x100d1a7d8 */
    if ((a2 == (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc))) ) goto L_100d1a810;  /* 0x100d1a7ec */
    goto L_100d1a8d0;  /* 0x100d1a7ec */
    *(uint64_t *)(frame + 0x16c) = (a2 == (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc))) ? 1 : 0);  /* 0x100d1a7f8 */
    if ((a2 == (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc))) ) goto L_100d1a810;  /* 0x100d1a80c */
    goto L_100d1a8d0;  /* 0x100d1a80c */
    uint64_t v0_a824 = (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc))) cinc (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc)));  /* 0x100d1a824 */
    /* 0x100d1a828: fmov s0, #1.00000000 */
    uint64_t t_a82c = sub_100d89ffc(v0_a824, (frame + 0x0) - 0x10, *(uint64_t *)(frame + 0x30), t_a758, v4_a7c0, a5);  /* 0x100d1a82c */
    /* 0x100d1a834: fmov s0, #1.00000000 */
    uint64_t t_a83c = sub_100d89ffc(*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc)), (frame + 0x0) - 0x10, *(uint64_t *)(frame + 0x30), t_a758, v4_a7c0, a5);  /* 0x100d1a83c */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 + 0x4);  /* 0x100d1a850 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 + 0x4);  /* 0x100d1a850 */
    /* 0x100d1a85c: fcmp s10, s9 */
    uint64_t v4_a868 = ((t_a730 | (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10))) <= (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc))) ? *(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0x4)) : *(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0x4)));  /* 0x100d1a868 */
    uint64_t t_a874 = sub_100c54004(x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x10), t_a82c, v4_a868, a5);  /* 0x100d1a874 */
    /* 0x100d1a878: fadd s0, s9, s11 */
    /* 0x100d1a884: fsub s0, s0, s1 */
    /* 0x100d1a88c: fcmp s0, s1 */
    uint64_t v8_a890 = ((t_a730 | (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10))) > (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0xc))) ? 1 : 0);  /* 0x100d1a890 */
    *(uint64_t *)(frame + 0x15c) = v8_a890;  /* 0x100d1a894 */
    goto *(dispatch_101dac438[v8_a890]);  /* table 101dac438, 64 entries; first: 0x100d1a8a8, 0x100d1a8d0, 0x100d1a900, 0x100d1a964, 0x100d1a940, 0x100d1aa84 ... */  /* 0x100d1a8a4 */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100d1a8b4: fadd s0, s11, s1 */
    /* 0x100d1a8bc: fadd s1, s1, s2 */
    /* 0x100d1a8c0: fmov s2, #1.00000000 */
    uint64_t t_a8cc = sub_100ce39d0(x0, t_a83c, *(uint32_t *)((frame + 0x0) - 0x10 + 0x4), t_a82c, v4_a868, a5);  /* 0x100d1a8cc */
    uint64_t t_a8e0 = sub_100d93b88(t_a8cc, t_a83c, *(uint32_t *)((frame + 0x0) - 0x10 + 0x4), t_a82c, v4_a868, a5);  /* 0x100d1a8e0 */
    *(uint64_t *)(frame + 0x13c) = (a2 == (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8))) ? 1 : 0);  /* 0x100d1a8ec */
    if ((a2 == (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0x8))) ) goto L_100d1a964;  /* 0x100d1a8fc */
    goto L_100d1a900;  /* 0x100d1a8fc */
    *(uint64_t *)((a2 & 0x80) - (*(uint32_t *)((frame + 0x0) - 0x10 + 0xc))) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100d1a90c */
    *(uint64_t *)((a2 & 0x80) - (*(uint32_t *)((frame + 0x0) - 0x10))) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100d1a914 */
    *(uint64_t *)((a2 & 0x80) - (*(uint32_t *)((frame + 0x0) - 0x10))) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100d1a91c */
    *(uint64_t *)(frame + 0x12c) = (a1 == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d1a92c */
    if ((a1 == (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100d1aa84;  /* 0x100d1a93c */
    goto L_100d1a940;  /* 0x100d1a93c */
    *(uint64_t *)(frame + 0x11c) = ((*(uint8_t *)(a1)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d1a94c */
    if (((*(uint8_t *)(a1)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100d1aa84;  /* 0x100d1a95c */
    goto L_100d1a960;  /* 0x100d1a95c */
    uint64_t t_a960 = sub_1017dc118(t_a8e0, t_a83c, *(uint32_t *)((frame + 0x0) - 0x10 + 0x4), t_a82c, v4_a868, a5);  /* 0x100d1a960 */
    uint64_t v8_a978 = (a2 ubfx 0x6) cinc (*(uint32_t *)((frame + 0x0) - 0x10)) - (a1 != (*(uint32_t *)((frame + 0x0) - 0x10)) ? 0 : a2 ubfx 0x6);  /* 0x100d1a978 */
    *(uint64_t *)(frame + 0x10c) = v8_a978 & (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100d1a980 */
    goto *(dispatch_101dac478[v8_a978 & (*(uint32_t *)((frame + 0x0) - 0x10))]);  /* table 101dac478, 64 entries; first: 0x100d1a998, 0x100d1aa84, 0x100d1a9cc, 0x100d1a9b4, 0x100d1aaa4, 0x100d1aa28 ... */  /* 0x100d1a994 */
    *(uint64_t *)(frame + 0xfc) = *(uint8_t *)(a2 & 0x80);  /* 0x100d1a9a0 */
    goto *(dispatch_101dac488[*(uint8_t *)(a2 & 0x80)]);  /* table 101dac488, 64 entries; first: 0x100d1a9cc, 0x100d1a9b4, 0x100d1aaa4, 0x100d1aa28, 0x100d1aab8, 0x100d1aa64 ... */  /* 0x100d1a9b0 */
    uint64_t t_a9c4 = sub_100dfc754(*(uint32_t *)((frame + 0x0) - 0x10) + 0x101d94000, *(uint32_t *)((frame + 0x0) - 0x10) + 0x101d94000, a1, t_a82c, v4_a868, a5);  /* 0x100d1a9c4 */
    /* 0x100d1a9d4: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(t_a9c4) = *(uint32_t *)(x28 + (*(uint32_t *)((frame + 0x0) - 0x10)));  /* 0x100d1a9dc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 + 0xc);  /* 0x100d1a9e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 + 0xc);  /* 0x100d1a9e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d1a9ec */
    uint64_t t_a9fc = sub_100d93270(t_a9c4, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a1, *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d1a9fc */
    /* 0x100d1aa00: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xcc) = (a1 > (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d1aa08 */
    if ((a1 > (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100d1aa28;  /* 0x100d1aa24 */
    goto L_100d1aaa4;  /* 0x100d1aa24 */
    /* 0x100d1aa34: fadd s0, s1, s0 */
    /* 0x100d1aa40: fadd s1, s2, s1 */
    uint64_t t_aa4c = sub_100d9219c(*(uint64_t *)(frame + 0x70), *(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0x4)), *(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0x4)), *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d1aa4c */
    *(uint64_t *)(frame + 0xac) = t_a730;  /* 0x100d1aa50 */
    goto *(dispatch_101dac4a8[t_a730]);  /* table 101dac4a8, 64 entries; first: 0x100d1aab8, 0x100d1aa64, 0x100d1adec, 0x100d1ac9c, 0x100d1ae60, 0x100d1ae6c ... */  /* 0x100d1aa60 */
    *(uint64_t *)((a2 & 0x80) - (*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0x4)))) = x0;  /* 0x100d1aa6c */
    uint64_t t_aa7c = sub_100d1aaec(t_a6f8, (frame + 0x0) - 0x10, a2, *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d1aa7c */
    goto L_100d1aabc;  /* 0x100d1aa80 */
L_100d1aa84:;
    /* 0x100d1aa84: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xcc) = (a1 > (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d1aa8c */
    if ((a1 > (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100d1aa28;  /* 0x100d1aaa0 */
    goto L_100d1aaa4;  /* 0x100d1aaa0 */
    *(uint64_t *)(frame + 0xac) = t_a730;  /* 0x100d1aaa4 */
    goto *(dispatch_101dac4a8[t_a730]);  /* table 101dac4a8, 64 entries; first: 0x100d1aab8, 0x100d1aa64, 0x100d1adec, 0x100d1ac9c, 0x100d1ae60, 0x100d1ae6c ... */  /* 0x100d1aab4 */
L_100d1aab8:;
L_100d1aabc:;
    return *(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0x4));  /* 0x100d1aae0 */
    uint64_t t_aae4 = sub_1017dd1e0(*(uint32_t *)((a2 & 0x80) + *(uint32_t *)((frame + 0x0) - 0x10 + 0x4)), (frame + 0x0) - 0x10, a2, *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d1aae4 */
    uint64_t t_aae8 = sub_1017dc7ec(t_aae4, (frame + 0x0) - 0x10, a2, *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), *(uint32_t *)((frame + 0x0) - 0x10 + 0xc), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d1aae8 */
}

// ---- 0x100d1aaec..0x100d1b238 (467 insns) ----
uint64_t sub_100d1aaec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_ae48;
    uint64_t t_b094;
    uint64_t t_b0b0;
    uint64_t t_b0bc;
    uint64_t t_b0fc;
    uint64_t t_b120;
    uint64_t t_b150;
    uint64_t t_b168;
    uint64_t t_b174;
    uint64_t t_b188;
    uint64_t t_b194;
    uint64_t t_b1ac;
    uint64_t t_b230;
    uint64_t t_b234;
    uint64_t v8_aee0;
L_100d1aaec:;
    *(uint64_t *)(frame + 0x24) = a2;  /* 0x100d1ab14 */
    *(uint64_t *)(frame + 0x28) = a1;  /* 0x100d1ab18 */
    *(uint64_t *)(frame + 0x1e0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d1ab28 */
    *(uint64_t *)(frame + 0x1d8) = 0x101dac4b8;  /* 0x100d1ab38 */
    *(uint64_t *)(frame + 0x1d4) = ((*(uint32_t *)(0x102081360)) == 0x0 ? 1 : 0);  /* 0x100d1ab50 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d9f420;  /* 0x100d1ab64 */
    *(uint64_t *)(frame + 0x1c4) = 0x26d;  /* 0x100d1ab74 */
    *(uint64_t *)(frame + 0x1b8) = 0x101dac4c8;  /* 0x100d1ab78 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d9f420;  /* 0x100d1ab7c */
    *(uint64_t *)(frame + 0x1a4) = 0x288;  /* 0x100d1ab8c */
    *(uint64_t *)(frame + 0x198) = 0x101dac4d8;  /* 0x100d1ab90 */
    *(uint64_t *)(frame + 0x188) = 0x101d9f420;  /* 0x100d1ab94 */
    *(uint64_t *)(frame + 0x178) = 0x101dac4e8;  /* 0x100d1aba4 */
    *(uint64_t *)(frame + 0x168) = 0x101dac4f8;  /* 0x100d1abb0 */
    *(uint64_t *)(frame + 0x184) = 0x27f;  /* 0x100d1abbc */
    *(uint64_t *)(frame + 0x158) = 0x101dac508;  /* 0x100d1abc0 */
    *(uint64_t *)(frame + 0x144) = 0x276;  /* 0x100d1abc8 */
    *(uint64_t *)(frame + 0x148) = 0x101d9f420;  /* 0x100d1abd4 */
    *(uint64_t *)(frame + 0x138) = 0x101dac518;  /* 0x100d1abd8 */
    *(uint64_t *)(frame + 0x124) = 0x27b;  /* 0x100d1abe0 */
    *(uint64_t *)(frame + 0x128) = 0x101d9f420;  /* 0x100d1abec */
    *(uint64_t *)(frame + 0x118) = 0x101dac528;  /* 0x100d1abf0 */
    *(uint64_t *)(frame + 0x104) = 0x27a;  /* 0x100d1abf8 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d1ac04 */
    *(uint64_t *)(frame + 0xf8) = 0x101dac538;  /* 0x100d1ac08 */
    *(uint64_t *)(frame + 0xe8) = 0x101dac548;  /* 0x100d1ac14 */
    *(uint64_t *)(frame + 0xd8) = 0x101d9f420;  /* 0x100d1ac18 */
    *(uint64_t *)(frame + 0xd4) = 0x27d;  /* 0x100d1ac20 */
    *(uint64_t *)(frame + 0xc8) = 0x101d9f420;  /* 0x100d1ac24 */
    *(uint64_t *)(frame + 0xc4) = 0x27e;  /* 0x100d1ac2c */
    *(uint64_t *)(frame + 0xb8) = 0x101d9f420;  /* 0x100d1ac30 */
    *(uint64_t *)(frame + 0xb4) = 0x27f;  /* 0x100d1ac34 */
    *(uint64_t *)(frame + 0xa8) = 0x101dac558;  /* 0x100d1ac40 */
    *(uint64_t *)(frame + 0x98) = 0x101dac568;  /* 0x100d1ac4c */
    *(uint64_t *)(frame + 0x88) = 0x101d9f420;  /* 0x100d1ac50 */
    *(uint64_t *)(frame + 0x84) = 0x282;  /* 0x100d1ac58 */
    *(uint64_t *)(frame + 0x78) = 0x101dac578;  /* 0x100d1ac64 */
    *(uint64_t *)(frame + 0x68) = 0x101dac588;  /* 0x100d1ac70 */
    *(uint64_t *)(frame + 0x58) = 0x101dac598;  /* 0x100d1ac7c */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d1ac80 */
    *(uint64_t *)(frame + 0x44) = 0x287;  /* 0x100d1ac88 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d1ac8c */
    *(uint64_t *)(frame + 0x34) = 0x288;  /* 0x100d1ac90 */
    if (((*(uint32_t *)(0x102081360)) == 0x0 ) goto L_100d1ac9c;  /* 0x100d1ac98 */
    goto L_100d1adec;  /* 0x100d1ac98 */
    *(uint8_t *)(0x101d9446f) = 0x98;  /* 0x100d1acc0 */
    *(uint8_t *)(0x101d9446f + 0x1) = (0x34 & ~ 0xe5) | 0xc1 ^ 0xf2;  /* 0x100d1ace4 */
    *(uint8_t *)(0x101d9446f + 0x2) = 0x67;  /* 0x100d1acfc */
    *(uint8_t *)(0x101d9446f + 0x3) = 0x6f;  /* 0x100d1ad14 */
    *(uint8_t *)(0x101d9446f + 0x4) = 0x6d;  /* 0x100d1ad24 */
    *(uint8_t *)(0x101d9446f + 0x5) = 0x62;  /* 0x100d1ad34 */
    *(uint8_t *)(0x101d9446f + 0x6) = (0xdb & ~ 0x8b) | 0x0 ^ 0x3f;  /* 0x100d1ad54 */
    *(uint8_t *)(0x101d9446f + 0x7) = 0xffffffffffffffff;  /* 0x100d1ad68 */
    *(uint8_t *)(0x101d9446f + 0x8) = 0x34;  /* 0x100d1ad88 */
    *(uint8_t *)(0x101d9446f + 0x9) = 0xfc;  /* 0x100d1ada4 */
    *(uint8_t *)(0x101d9446f + 0xa) = 0xc1;  /* 0x100d1adc4 */
    *(uint8_t *)(0x101d9446f + 0xb) = 0xffffff64;  /* 0x100d1add0 */
    /* 0x100d1ade0: bfxil w11, w9, #0, #2 */
    *(uint8_t *)(0x101d9446f + 0xc) = 0xfc;  /* 0x100d1ade8 */
    *(uint64_t *)(0x102081360) = 0x1;  /* 0x100d1adf0 */
    *(uint64_t *)(frame + 0x18) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d1ae20 */
    uint64_t t_ae48 = sub_100da48ec(a0, 0x0, a2, a3, a4, a5);  /* 0x100d1ae48 */
    *(uint64_t *)(frame + 0x1b4) = t_ae48;  /* 0x100d1ae4c */
    goto *(dispatch_101dac4c8[t_ae48]);  /* table 101dac4c8, 64 entries; first: 0x100d1ae60, 0x100d1ae6c, 0x100d1aea8, 0x100d1aebc, 0x100d1b230, 0x100d1aef8 ... */  /* 0x100d1ae5c */
    /* [x23 + 0x1e90] = 0; (untracked base) */  /* 0x100d1ae64 */
    goto L_100d1b1f0;  /* 0x100d1ae68 */
L_100d1ae6c:;
    /* 0x100d1ae78: fsub s0, s0, s1 */
    /* ldr w9, [x23 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x194) = ((x0 + (x0 | (*(uint32_t *)(a1)))) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d1ae94 */
    if (((x0 + (x0 | (*(uint32_t *)(a1)))) == (*(uint32_t *)(a1)) ) goto L_100d1aebc;  /* 0x100d1aea4 */
    goto L_100d1aea8;  /* 0x100d1aea4 */
    /* ldr s1, [x23 + 0x1ed4] (untracked base) */
    /* 0x100d1aeac: fcmp s1, s0 */
    /* 0x100d1aeb0: fcsel s0, s1, s0, ge */
    /* [x23 + 0x1ed4] = x0; (untracked base) */  /* 0x100d1aeb4 */
    goto L_100d1b098;  /* 0x100d1aeb8 */
L_100d1aebc:;
    uint64_t v8_aee0 = (((a2 ^ x0) == a2 ? a2 | x0 : a2) & x0 ^ ((a2 ^ x0) == a2 ? a2 | x0 : a2) & x0 - x0 > ((a2 ^ x0) == a2 ? a2 | x0 : a2) & x0 - x0 ? 1 : 0);  /* 0x100d1aee0 */
    *(uint64_t *)(frame + 0x174) = v8_aee0;  /* 0x100d1aee4 */
    goto *(dispatch_101dac4e8[v8_aee0]);  /* table 101dac4e8, 64 entries; first: 0x100d1b230, 0x100d1aef8, 0x100d1af40, 0x100d1af20, 0x100d1af40, 0x100d1afb0 ... */  /* 0x100d1aef4 */
    *(uint64_t *)(frame + 0x164) = (((a2 ^ x0) == a2 ? a2 | x0 : a2) | x0 == x0 ? 1 : 0);  /* 0x100d1af08 */
    if ((((a2 ^ x0) == a2 ? a2 | x0 : a2) | x0 == x0 ) goto L_100d1af20;  /* 0x100d1af1c */
    goto L_100d1af40;  /* 0x100d1af1c */
    *(uint64_t *)(frame + 0x154) = (((a2 ^ x0) == a2 ? a2 | x0 : a2) == x0 ? 1 : 0);  /* 0x100d1af28 */
    if ((((a2 ^ x0) == a2 ? a2 | x0 : a2) == x0 ) goto L_100d1afb0;  /* 0x100d1af3c */
    goto L_100d1af40;  /* 0x100d1af3c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d1af40 */
    /* 0x100d1af44: mvni v1.2s, #0x80, lsl #16 */
    /* 0x100d1af48: fneg v1.2s, v1.2s */
    *(uint64_t *)(0x0) = x0;  /* 0x100d1af4c */
    *(uint64_t *)(frame + 0x134) = (x0 == x0 ? 1 : 0);  /* 0x100d1af58 */
    if ((x0 == x0 ) goto L_100d1afe8;  /* 0x100d1af68 */
    goto L_100d1af6c;  /* 0x100d1af68 */
    /* ldr s1, [x23 + 0x1eb0] (untracked base) */
    /* 0x100d1af70: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x114) = (x0 > x0 ? 1 : 0);  /* 0x100d1af78 */
    if ((x0 > x0 ) goto L_100d1b038;  /* 0x100d1af88 */
    goto L_100d1af8c;  /* 0x100d1af88 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d1af8c */
    /* ldr s0, [x23 + 0x1eb4] (untracked base) */
    /* 0x100d1af94: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xf4) = (x0 > x0 ? 1 : 0);  /* 0x100d1af9c */
    if ((x0 > x0 ) goto L_100d1b080;  /* 0x100d1afac */
    goto L_100d1b058;  /* 0x100d1afac */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d1afbc */
    /* 0x100d1afc0: mvni v1.2s, #0x80, lsl #16 */
    /* 0x100d1afc4: fneg v1.2s, v1.2s */
    *(uint64_t *)(0x0) = x0;  /* 0x100d1afc8 */
    *(uint64_t *)(frame + 0x134) = ((dispatch_table_101dac538[(x0 > x0 ? 1 : 0)]) == x0 ? 1 : 0);  /* 0x100d1afd4 */
    if (((dispatch_table_101dac538[(x0 > x0 ? 1 : 0)]) == x0 ) goto L_100d1afe8;  /* 0x100d1afe4 */
    goto L_100d1af6c;  /* 0x100d1afe4 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d1afe8 */
    *(uint64_t *)(frame + 0xe4) = ((x0 csinv 0) < x0 ? 1 : 0);  /* 0x100d1aff4 */
    if (((x0 csinv 0) < x0 ) goto L_100d1b074;  /* 0x100d1b004 */
    goto L_100d1b008;  /* 0x100d1b004 */
    /* 0x100d1b01c: fadd s0, s0, s1 */
    /* 0x100d1b020: ucvtf s2, w8 */
    /* 0x100d1b024: fnmsub s0, s0, s2, s1 */
    /* 0x100d1b02c: fmov s2, #2.00000000 */
    /* 0x100d1b030: fmadd s0, s1, s2, s0 */
    goto L_100d1b07c;  /* 0x100d1b034 */
L_100d1b038:;
    /* ldr s0, [x23 + 0x1eb4] (untracked base) */
    /* 0x100d1b03c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xf4) = ((x0 csinv 0) > x0 ? 1 : 0);  /* 0x100d1b044 */
    if (((x0 csinv 0) > x0 ) goto L_100d1b080;  /* 0x100d1b054 */
    goto L_100d1b058;  /* 0x100d1b054 */
    *(uint64_t *)(frame + 0xe4) = ((x0 csinv 0) < x0 ? 1 : 0);  /* 0x100d1b060 */
    if (((x0 csinv 0) < x0 ) goto L_100d1b074;  /* 0x100d1b070 */
    goto L_100d1b008;  /* 0x100d1b070 */
    /* 0x100d1b078: fmov s0, w8 */
L_100d1b07c:;
    *(uint64_t *)(0x0 + 0x4) = x0;  /* 0x100d1b07c */
    *(uint64_t *)(frame + 0x24) = ((a2 ^ x0) == a2 ? a2 | x0 : a2);  /* 0x100d1b080 */
    uint64_t t_b094 = sub_100dd6a64(frame + 0x0, 0x0, x0, x0, a4, a5);  /* 0x100d1b094 */
L_100d1b098:;
    /* ldr w8, [x23 + 0x2554] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x10) = x0;  /* 0x100d1b09c */
    uint64_t t_b0b0 = sub_100d7e744((frame + 0x0) - 0x10 - 0x10, x0, x0 + 0x101d94000, x0, a4, a5);  /* 0x100d1b0b0 */
    uint64_t t_b0bc = sub_100dcb144((frame + 0x0) - 0x10 - 0x10, x0, x0 + 0x101d94000, x0, a4, a5);  /* 0x100d1b0bc */
    *(uint64_t *)(frame + 0xb4) = (t_b0bc == x0 ? 1 : 0);  /* 0x100d1b0c8 */
    if ((t_b0bc == x0 ) goto L_100d10440;  /* 0x100d1b0d8 */
    goto L_100d103a8;  /* 0x100d1b0d8 */
    *(uint64_t *)(frame + 0xa4) = *(uint8_t *)(t_b0bc + 0xcd);  /* 0x100d1b0e4 */
    goto *(dispatch_101dac558[*(uint8_t *)(t_b0bc + 0xcd)]);  /* table 101dac558, 64 entries; first: 0x100d1b0dc, 0x100d1b16c, 0x100d1b16c, 0x100d1b0f8, 0x100d1b1ac, 0x100d1b1e4 ... */  /* 0x100d1b0f4 */
    uint64_t t_b0fc = sub_100dcb188(t_b0bc, x0, x0 + 0x101d94000, x0, a4, a5);  /* 0x100d1b0fc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d1b100 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d1b100 */
    *(uint64_t *)(t_b0bc + 0xe8) = (0x288 == x0 ? x0 : 0);  /* 0x100d1b118 */
    uint64_t t_b120 = sub_100df5fa0(t_b0bc, x0, x0 + 0x101d94000, x0, a4, a5);  /* 0x100d1b120 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d1b124 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d1b124 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d1b128 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = x0;  /* 0x100d1b128 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x80089a86;  /* 0x100d1b138 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x80089a86;  /* 0x100d1b138 */
    uint64_t t_b150 = sub_100df5814((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, t_b0bc, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b150 */
    *(uint64_t *)(a1) = 0x80089a86;  /* 0x100d1b158 */
    *(uint64_t *)(a1 + 0x8) = 0x80089a86;  /* 0x100d1b158 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d1b15c */
    uint64_t t_b168 = sub_100dd69ec(a1, 0x80089a86, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b168 */
    /* ldr s0, [x23 + 0xc8c] (untracked base) */
    uint64_t t_b174 = sub_100d8c2b4(x0, 0x80089a86, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b174 */
    uint64_t t_b188 = sub_100db63c4((frame + 0x0) - 0x10 - 0x10, x0, 0x4000000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b188 */
    uint64_t t_b194 = sub_100d8d78c(x0, x0, 0x4000000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b194 */
    *(uint64_t *)(frame + 0x84) = t_b188;  /* 0x100d1b198 */
    goto *(dispatch_101d9f420[t_b188]);  /* table 101d9f420, 64 entries; first: 0x100d103a8, 0x100d10440, 0x100d103dc, 0x100d1041c, 0x100d10508, 0x100d10438 ... */  /* 0x100d1b1a8 */
    uint64_t t_b1ac = sub_100df420c(t_b194, x0, 0x4000000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b1ac */
    /* ldrb w8, [x23 + 0x83] (untracked base) */
    *(uint64_t *)(frame + 0x74) = x0;  /* 0x100d1b1b4 */
    goto *(dispatch_101dac578[x0]);  /* table 101dac578, 64 entries; first: 0x100d1b1ac, 0x100d1b1e4, 0x100d1b1c8, 0x100d1b1e0, 0x100d1b234, 0x100d1b1e0 ... */  /* 0x100d1b1c4 */
    /* ldrb w8, [x23 + 0x84] (untracked base) */
    *(uint64_t *)(frame + 0x64) = x0;  /* 0x100d1b1cc */
    goto *(dispatch_101dac588[x0]);  /* table 101dac588, 64 entries; first: 0x100d1b1c8, 0x100d1b1e0, 0x100d1b234, 0x100d1b1e0, 0x100d1b320, 0x100d1b4a0 ... */  /* 0x100d1b1dc */
    goto L_100d1b1f0;  /* 0x100d1b1e0 */
L_100d1b1e4:;
    /* ldr w8, [x23 + 0x2554] (untracked base) */
    /* [x23 + 0x2554] = x0 + x0; (untracked base) */  /* 0x100d1b1ec */
L_100d1b1f0:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d1b22c;  /* 0x100d1b204 */
L_100d1b208:;
    return t_b188;  /* 0x100d1b228 */
L_100d1b22c:;
    ___stack_chk_fail(t_b188, x0, 0x4000000);  /* 0x100d1b22c */
    uint64_t t_b230 = sub_1017ddf6c(0, x0, 0x4000000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b230 */
    uint64_t t_b234 = sub_1017de700(t_b230, x0, 0x4000000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b234 */
}

// ---- 0x100d1b238..0x100d1b270 (14 insns) ----
uint64_t sub_100d1b238(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_b254;
L_100d1b238:;
    uint64_t t_b254 = sub_100df420c(a0, a1, a2, a3, a4, a5);  /* 0x100d1b254 */
    /* ldr w8, [x19 + 0x2554] (untracked base) */
    /* [x19 + 0x2554] = x0 - 0x1; (untracked base) */  /* 0x100d1b260 */
    return t_b254;  /* 0x100d1b26c */
}

// ---- 0x100d1b270..0x100d1b4b8 (146 insns) ----
uint64_t sub_100d1b270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_b49c;
    uint64_t t_b4b4;
    uint64_t v9_b470;
L_100d1b270:;
    *(uint64_t *)(frame + 0x84) = 0x101dac5a8;  /* 0x100d1b290 */
    *(uint64_t *)(frame + 0x80) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d1b2a8 */
    *(uint64_t *)(frame + 0x74) = 0x101dac5b8;  /* 0x100d1b2b8 */
    *(uint64_t *)(frame + 0x64) = 0x101dac5c8;  /* 0x100d1b2c4 */
    *(uint64_t *)(frame + 0x54) = 0x101dac5d8;  /* 0x100d1b2d0 */
    *(uint64_t *)(frame + 0x44) = 0x101dac5e8;  /* 0x100d1b2dc */
    *(uint64_t *)(frame + 0x34) = 0x101dac5f8;  /* 0x100d1b2e8 */
    *(uint64_t *)(frame + 0x24) = 0x101dac608;  /* 0x100d1b2f4 */
    *(uint64_t *)(frame + 0x14) = 0x101dac618;  /* 0x100d1b300 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d1b30c */
    *(uint64_t *)(frame + 0x0) = 0x292;  /* 0x100d1b314 */
    goto *(dispatch_101dac5a8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101dac5a8, 64 entries; first: 0x100d1b320, 0x100d1b4a0, 0x100d1b350, 0x100d1b4a0, 0x100d1b4b4, 0x100d1b378 ... */  /* 0x100d1b31c */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) == 0x100 ? 1 : 0);  /* 0x100d1b33c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) == 0x100 ) goto L_100d1b4a0;  /* 0x100d1b34c */
    goto L_100d1b350;  /* 0x100d1b34c */
    /* 0x100d1b35c: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) == 0x100 ? 1 : 0);  /* 0x100d1b364 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) == 0x100 ) goto L_100d1b378;  /* 0x100d1b374 */
    goto L_100d1b4b4;  /* 0x100d1b374 */
    /* 0x100d1b384: fcmp s2, s1 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) != 0x100 ? 1 : 0);  /* 0x100d1b38c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) != 0x100 ) goto L_100d1b4b4;  /* 0x100d1b39c */
    goto L_100d1b3a0;  /* 0x100d1b39c */
    /* 0x100d1b3a8: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) < 0 ? 1 : 0);  /* 0x100d1b3b0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) < 0 ) goto L_100d1b3c4;  /* 0x100d1b3c0 */
    goto L_100d1b4a0;  /* 0x100d1b3c0 */
    /* 0x100d1b3d0: fcmp s2, s3 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) > 0x100 ? 1 : 0);  /* 0x100d1b3d8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) > 0x100 ) goto L_100d1b3ec;  /* 0x100d1b3e8 */
    goto L_100d1b4a0;  /* 0x100d1b3e8 */
    /* 0x100d1b3f4: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) < 0 ? 1 : 0);  /* 0x100d1b3fc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) < 0 ) goto L_100d1b410;  /* 0x100d1b40c */
    goto L_100d1b4a0;  /* 0x100d1b40c */
    /* 0x100d1b420: fcmp s2, s3 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) > 0x100 ? 1 : 0);  /* 0x100d1b428 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 - 0x738)) > 0x100 ) goto L_100d1b43c;  /* 0x100d1b438 */
    goto L_100d1b4a0;  /* 0x100d1b438 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + 0x10) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x118);  /* 0x100d1b440 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + 0x18) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x130);  /* 0x100d1b448 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + 0x20) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x120);  /* 0x100d1b450 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + 0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x154);  /* 0x100d1b458 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + 0x2c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1d4);  /* 0x100d1b468 */
    /* 0x100d1b46c: fadd s0, s0, s2 */
    uint64_t v9_b470 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x154));  /* 0x100d1b470 */
    /* 0x100d1b478: fadd s1, s1, s2 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + v9_b470);  /* 0x100d1b47c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + v9_b470);  /* 0x100d1b480 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x130) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x118);  /* 0x100d1b488 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1d4) = 0;  /* 0x100d1b48c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x158) = 0;  /* 0x100d1b490 */
    uint64_t t_b49c = sub_100dbeb60((*(uint64_t *)(0x1020f86a0)) + 0x2580, (*(uint64_t *)(0x1020f86a0)) + 0x2580 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x268)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + v9_b470), a3, a4, a5);  /* 0x100d1b49c */
    return *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + v9_b470);  /* 0x100d1b4b0 */
    uint64_t t_b4b4 = sub_1017deab0(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + v9_b470), (*(uint64_t *)(0x1020f86a0)) + 0x2580 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x268)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2580 + v9_b470), a3, a4, a5);  /* 0x100d1b4b4 */
}

// ---- 0x100d1b4b8..0x100d1b5ec (77 insns) ----
uint64_t sub_100d1b4b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_b594;
    uint64_t t_b598;
L_100d1b4b8:;
    *(uint64_t *)(frame + 0x34) = 0x101dac628;  /* 0x100d1b4d4 */
    /* ldr x0, [x20 + 0x2c8] (untracked base) */
    /* ldr s0, [x20 + 0x130] (untracked base) */
    /* ldr s1, [x19 + 0x2588] (untracked base) */
    /* 0x100d1b4f4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x30) = (mi ? 1 : 0);  /* 0x100d1b500 */
    *(uint64_t *)(frame + 0x24) = x0 + 0x101dac000;  /* 0x100d1b50c */
    *(uint64_t *)(frame + 0x14) = x0 + 0x101dac000;  /* 0x100d1b518 */
    *(uint64_t *)(frame + 0x4) = x0 + 0x101d9f000;  /* 0x100d1b524 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d1b52c */
    if ((mi ) goto L_100d1b538;  /* 0x100d1b534 */
    goto L_100d1b598;  /* 0x100d1b534 */
    /* ldr s0, [x20 + 0x134] (untracked base) */
    /* ldr s1, [x19 + 0x258c] (untracked base) */
    /* 0x100d1b540: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x20) = (mi ? 1 : 0);  /* 0x100d1b548 */
    goto *(*(uint64_t *)((x0 + 0x101dac000) + (mi ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1b558 */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)(x0)) > x0 ? 1 : 0);  /* 0x100d1b568 */
    goto *(*(uint64_t *)((x0 + 0x101dac000) + ((*(int32_t *)(x0)) > x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1b578 */
    /* 0x100d1b584: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(int32_t *)(x0)) + -0x48) = *(uint32_t *)((*(int32_t *)(x0)) + -0x90);  /* 0x100d1b58c */
    *(uint64_t *)(x0 + 0x60) = *(uint32_t *)((*(int32_t *)(x0)) + -0x90);  /* 0x100d1b590 */
    uint64_t t_b594 = sub_100c4e3fc(x0, a1, a2, a3, a4, a5);  /* 0x100d1b594 */
    uint64_t t_b598 = sub_100dbebf0(t_b594, a1, a2, a3, a4, a5);  /* 0x100d1b598 */
    /* ldr x8, [x19 + 0x2590] (untracked base) */
    /* [x20 + 0x118] = x0; (untracked base) */  /* 0x100d1b5a0 */
    /* ldr d0, [x20 + 0x130] (untracked base) */
    /* ldr d1, [x19 + 0x2598] (untracked base) */
    /* 0x100d1b5ac: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100d1b5b0: bif v0.8b, v1.8b, v2.8b */
    /* [x20 + 0x130] = x0; (untracked base) */  /* 0x100d1b5b4 */
    /* ldr x8, [x19 + 0x25a0] (untracked base) */
    /* [x20 + 0x120] = x0; (untracked base) */  /* 0x100d1b5bc */
    /* ldr s0, [x19 + 0x25a8] (untracked base) */
    /* [x20 + 0x154] = x0; (untracked base) */  /* 0x100d1b5c4 */
    /* ldr w8, [x19 + 0x25ac] (untracked base) */
    /* [x20 + 0x1d4] = x0; (untracked base) */  /* 0x100d1b5cc */
    /* [x20 + 0x158] = 0; (untracked base) */  /* 0x100d1b5d0 */
    /* 0x100d1b5d4: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x2580] = x0; (untracked base) */  /* 0x100d1b5d8 */
    return t_b598;  /* 0x100d1b5e8 */
}

// ---- 0x100d1b5ec..0x100d1bc48 (407 insns) ----
uint64_t sub_100d1b5ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_ba18;
    uint64_t t_ba28;
    uint64_t t_ba4c;
    uint64_t t_ba58;
    uint64_t t_ba68;
    uint64_t t_ba7c;
    uint64_t t_bac8;
    uint64_t t_baec;
    uint64_t t_bb84;
    uint64_t t_bb88;
    uint64_t t_bbbc;
    uint64_t t_bbf4;
    uint64_t t_bbfc;
    uint64_t t_bc3c;
    uint64_t v0_bad0;
    uint64_t v8_baa8;
    uint64_t v8_bb98;
    uint64_t v8_bbe0;
L_100d1b5ec:;
    *(uint64_t *)(frame + 0x1d0) = 0x101dac658;  /* 0x100d1b630 */
    *(uint64_t *)(frame + 0x1cc) = ((*(uint32_t *)(0x102081364)) == 0x0 ? 1 : 0);  /* 0x100d1b648 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d9f420;  /* 0x100d1b65c */
    *(uint64_t *)(frame + 0x1bc) = 0x298;  /* 0x100d1b664 */
    *(uint64_t *)(frame + 0x1b0) = 0x101dac668;  /* 0x100d1b670 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d9f420;  /* 0x100d1b674 */
    *(uint64_t *)(frame + 0x19c) = 0x29a;  /* 0x100d1b67c */
    *(uint64_t *)(frame + 0x190) = 0x101dac678;  /* 0x100d1b688 */
    *(uint64_t *)(frame + 0x180) = 0x101dac688;  /* 0x100d1b694 */
    *(uint64_t *)(frame + 0x170) = 0x101dac698;  /* 0x100d1b6a0 */
    *(uint64_t *)(frame + 0x160) = 0x101d9f420;  /* 0x100d1b6a4 */
    *(uint64_t *)(frame + 0x15c) = 0x29e;  /* 0x100d1b6ac */
    *(uint64_t *)(frame + 0x150) = 0x101d9f420;  /* 0x100d1b6b0 */
    *(uint64_t *)(frame + 0x14c) = 0x29f;  /* 0x100d1b6b8 */
    *(uint64_t *)(frame + 0x140) = 0x101dac6a8;  /* 0x100d1b6c4 */
    *(uint64_t *)(frame + 0x130) = 0x101d9f420;  /* 0x100d1b6c8 */
    *(uint64_t *)(frame + 0x12c) = 0x2a4;  /* 0x100d1b6d0 */
    *(uint64_t *)(frame + 0x120) = 0x101d9f420;  /* 0x100d1b6d4 */
    *(uint64_t *)(frame + 0x11c) = 0x2a4;  /* 0x100d1b6d8 */
    *(uint64_t *)(frame + 0x110) = 0x101dac6b8;  /* 0x100d1b6ec */
    *(uint64_t *)(frame + 0x100) = 0x101dac6c8;  /* 0x100d1b6f0 */
    *(uint64_t *)(frame + 0xf0) = 0x101d9f420;  /* 0x100d1b6f4 */
    *(uint64_t *)(frame + 0xec) = 0x2bb;  /* 0x100d1b6fc */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d1b700 */
    *(uint64_t *)(frame + 0xdc) = 0x2bb;  /* 0x100d1b704 */
    *(uint64_t *)(frame + 0xd0) = 0x101d9f420;  /* 0x100d1b708 */
    *(uint64_t *)(frame + 0xcc) = 0x2bb;  /* 0x100d1b70c */
    *(uint64_t *)(frame + 0xc0) = 0x101dac6d8;  /* 0x100d1b718 */
    *(uint64_t *)(frame + 0xb0) = 0x101dac6e8;  /* 0x100d1b724 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d1b728 */
    *(uint64_t *)(frame + 0x9c) = 0x2b2;  /* 0x100d1b730 */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d1b734 */
    *(uint64_t *)(frame + 0x8c) = 0x2bb;  /* 0x100d1b738 */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d1b73c */
    *(uint64_t *)(frame + 0x7c) = 0x2b2;  /* 0x100d1b740 */
    *(uint64_t *)(frame + 0x70) = 0x101dac6f8;  /* 0x100d1b74c */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d1b750 */
    *(uint64_t *)(frame + 0x5c) = 0x2bb;  /* 0x100d1b754 */
    *(uint64_t *)(frame + 0x50) = 0x101dac708;  /* 0x100d1b760 */
    *(uint64_t *)(frame + 0x40) = 0x101dac718;  /* 0x100d1b76c */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d1b770 */
    *(uint64_t *)(frame + 0x2c) = 0x2bc;  /* 0x100d1b778 */
    if (((*(uint32_t *)(0x102081364)) == 0x0 ) goto L_100d1b784;  /* 0x100d1b780 */
    goto L_100d1b8c4;  /* 0x100d1b780 */
    *(uint8_t *)(0x101d9448b) = 0xd9;  /* 0x100d1b7a8 */
    /* 0x100d1b7b4: bfxil w12, w11, #0, #5 */
    *(uint8_t *)(0x101d9448b + 0x1) = 0xb5;  /* 0x100d1b7b8 */
    *(uint8_t *)(0x101d9448b + 0x2) = 0xaf;  /* 0x100d1b7d4 */
    *(uint8_t *)(0x101d9448b + 0x3) = (0x31 & ~ 0x7) | 0x6 ^ 0x5d;  /* 0x100d1b7f8 */
    *(uint8_t *)(0x101d9448b + 0x4) = 0x6e;  /* 0x100d1b808 */
    *(uint8_t *)(0x101d9448b + 0x5) = 0x6f;  /* 0x100d1b818 */
    *(uint8_t *)(0x101d9448b + 0x6) = 0x77;  /* 0x100d1b828 */
    *(uint8_t *)(0x101d9448b + 0x7) = 0x11 | (0xa4 & ~ 0x35);  /* 0x100d1b848 */
    *(uint8_t *)(0x101d9448b + 0x8) = (0xd4 | ~ 0xb) & 0x2b;  /* 0x100d1b864 */
    *(uint8_t *)(0x101d9448b + 0x9) = 0x69;  /* 0x100d1b874 */
    *(uint8_t *)(0x101d9448b + 0xa) = 0x22222274;  /* 0x100d1b880 */
    *(uint8_t *)(0x101d9448b + 0xb) = 0x65;  /* 0x100d1b890 */
    *(uint8_t *)(0x101d9448b + 0xc) = 0x6d;  /* 0x100d1b8a0 */
    *(uint8_t *)(0x101d9448b + 0xd) = 0x2a;  /* 0x100d1b8b0 */
    *(uint8_t *)(0x101d9448b + 0xe) = 0x0;  /* 0x100d1b8c0 */
    *(uint64_t *)(0x102081364) = 0x1;  /* 0x100d1b8c8 */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(0x1020f86a0);  /* 0x100d1b8f8 */
    /* 0x100d1b904: ccmp w1, w4, #0, ge */
    *(uint64_t *)(frame + 0x1ac) = ((*(uint32_t *)(a1)) < 0x0 ? 1 : 0);  /* 0x100d1b90c */
    *(uint64_t *)(frame + 0x20) = a4;  /* 0x100d1b918 */
    if (((*(uint32_t *)(a1)) < 0x0 ) goto L_100d1b944;  /* 0x100d1b920 */
    goto L_100d1b924;  /* 0x100d1b920 */
    *(uint64_t *)(frame + 0x18c) = (a5 == 0x1 ? 1 : 0);  /* 0x100d1b930 */
    if ((a5 == 0x1 ) goto L_100d1ba20;  /* 0x100d1b940 */
    goto L_100d1b97c;  /* 0x100d1b940 */
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x100d1b944 */
    /* indirect call through a2 */  /* 0x100d1b950 */
    *(uint64_t *)(frame + 0x18c) = (a5 == 0x1 ? 1 : 0);  /* 0x100d1b968 */
    if ((a5 == 0x1 ) goto L_100d1ba20;  /* 0x100d1b978 */
    goto L_100d1b97c;  /* 0x100d1b978 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e90)) == 0x10 ? 1 : 0);  /* 0x100d1b98c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e90)) == 0x10 ) goto L_100d1b9a0;  /* 0x100d1b99c */
    goto L_100d1ba20;  /* 0x100d1b99c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d1b9a0 */
    *(uint64_t *)(frame + 0x16c) = (a5 < 0x1 ? 1 : 0);  /* 0x100d1b9ac */
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x100d1b9b8 */
    if ((a5 < 0x1 ) goto L_100d1b9f4;  /* 0x100d1b9c0 */
    goto L_100d1b9c4;  /* 0x100d1b9c0 */
    /* 0x100d1b9d8: fadd s0, s0, s1 */
    /* 0x100d1b9dc: ucvtf s2, w28 */
    /* 0x100d1b9e0: fnmsub s0, s0, s2, s1 */
    /* 0x100d1b9e8: fmov s2, #2.00000000 */
    /* 0x100d1b9ec: fmadd s0, s1, s2, s0 */
    goto L_100d1b9fc;  /* 0x100d1b9f0 */
L_100d1b9f4:;
    /* 0x100d1b9f8: fmov s0, w8 */
L_100d1b9fc:;
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58);  /* 0x100d1ba00 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58);  /* 0x100d1ba04 */
    uint64_t t_ba18 = sub_100dd6a64(frame + 0x0, (frame + 0x0) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba18 */
    uint64_t t_ba28 = sub_100d19fe8(a0, a3, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba28 */
    *(uint64_t *)(frame + 0x13c) = t_ba28;  /* 0x100d1ba2c */
    goto *(dispatch_101dac6a8[t_ba28]);  /* table 101dac6a8, 64 entries; first: 0x100d1ba40, 0x100d1ba48, 0x100d1bbb0, 0x100d1ba94, 0x100d1ba78, 0x100d1bab4 ... */  /* 0x100d1ba3c */
    goto L_100d1bc00;  /* 0x100d1ba44 */
L_100d1ba48:;
    uint64_t t_ba4c = sub_100d865e8((frame + 0x0) - 0x10 - 0x40, a3, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba4c */
    /* 0x100d1ba50: fmov s0, #-1.00000000 */
    uint64_t t_ba58 = sub_100d86af4(t_ba4c, a4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba58 */
    uint64_t t_ba68 = sub_100d87660((frame + 0x0) - 0x10 - 0x40, *(uint32_t *)(a1), (*(uint32_t *)(a1)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba68 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x100d1ba6c */
    uint64_t t_ba7c = sub_100d879f0((frame + 0x0) - 0x10 - 0x40, *(uint32_t *)(a1), (*(uint32_t *)(a1)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba7c */
    *(uint64_t *)(frame + 0x10c) = t_ba7c;  /* 0x100d1ba80 */
    goto *(dispatch_101dac6b8[t_ba7c]);  /* table 101dac6b8, 64 entries; first: 0x100d1bbb0, 0x100d1ba94, 0x100d1ba78, 0x100d1bab4, 0x100d1bb04, 0x100d1bb20 ... */  /* 0x100d1ba90 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) < dispatch_table_101dac6b8[t_ba7c] ? 1 : 0);  /* 0x100d1baa0 */
    uint64_t v8_baa8 = dispatch_table_101dac6c8[((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) < dispatch_table_101dac6b8[t_ba7c] ? 1 : 0)];  /* 0x100d1baa8 */
    goto *(v8_baa8);  /* unresolved indirect jump */  /* 0x100d1bab0 */
    /* indirect call through *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58) */  /* 0x100d1babc */
    uint64_t t_bac8 = sub_100de0dc4(*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8), *(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8), (*(uint32_t *)(a1)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1bac8 */
    uint64_t v0_bad0 = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58) + 0x101d94000 : a3);  /* 0x100d1bad0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10) = 0;  /* 0x100d1bae0 */
    uint64_t t_baec = sub_100d1bc48(v0_bad0, ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (frame + 0x0) - 0x10 - 0x40 - 0x10, a4, a5);  /* 0x100d1baec */
    *(uint64_t *)(frame + 0xbc) = t_baec;  /* 0x100d1baf0 */
    goto *(dispatch_101dac6d8[t_baec]);  /* table 101dac6d8, 64 entries; first: 0x100d1bb04, 0x100d1bb20, 0x100d1bb40, 0x100d1bb68, 0x100d1bb88, 0x100d1bb84 ... */  /* 0x100d1bb00 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d1bb0c */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ) goto L_100d1bb84;  /* 0x100d1bb1c */
    goto L_100d1bb88;  /* 0x100d1bb1c */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(a1)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) ? 1 : 0);  /* 0x100d1bb2c */
    if (((*(uint32_t *)(a1)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) ) goto L_100d1bb68;  /* 0x100d1bb3c */
    goto L_100d1bb40;  /* 0x100d1bb3c */
    *(uint64_t *)(a1) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8);  /* 0x100d1bb40 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58);  /* 0x100d1bb48 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d1bb54 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ) goto L_100d1bb84;  /* 0x100d1bb64 */
    goto L_100d1bb88;  /* 0x100d1bb64 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d1bb70 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ) goto L_100d1bb84;  /* 0x100d1bb80 */
    goto L_100d1bb88;  /* 0x100d1bb80 */
    uint64_t t_bb84 = sub_100dd92ec(t_baec, ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (frame + 0x0) - 0x10 - 0x40 - 0x10, a4, a5);  /* 0x100d1bb84 */
    uint64_t t_bb88 = sub_100de2c30(t_bb84, ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (frame + 0x0) - 0x10 - 0x40 - 0x10, a4, a5);  /* 0x100d1bb88 */
    uint64_t v8_bb98 = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) < (*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0xc)) ? 1 : 0);  /* 0x100d1bb98 */
    *(uint64_t *)(frame + 0x4c) = v8_bb98;  /* 0x100d1bb9c */
    goto *(dispatch_101dac708[v8_bb98]);  /* table 101dac708, 64 entries; first: 0x100d1ba78, 0x100d1bab4, 0x100d1bbf8, 0x100d1bbec, 0x100d1bfcc, 0x100d1c120 ... */  /* 0x100d1bbac */
    uint64_t t_bbbc = sub_100df420c(t_bb88, ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (frame + 0x0) - 0x10 - 0x40 - 0x10, a4, a5);  /* 0x100d1bbbc */
    *(uint64_t *)(a3 + 0x2554) = (*(uint32_t *)(a3 + 0x2554)) - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58));  /* 0x100d1bbcc */
    *(uint64_t *)(frame + 0x3c) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58));  /* 0x100d1bbd4 */
    uint64_t v8_bbe0 = dispatch_table_101dac718[(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58))];  /* 0x100d1bbe0 */
    goto *(v8_bbe0);  /* unresolved indirect jump */  /* 0x100d1bbe8 */
    uint64_t t_bbf4 = sub_100d9e690(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40), ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (frame + 0x0) - 0x10 - 0x40 - 0x10, a4, a5);  /* 0x100d1bbf4 */
    uint64_t t_bbfc = sub_100d86ac8((frame + 0x0) - 0x10 - 0x40, ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (frame + 0x0) - 0x10 - 0x40 - 0x10, a4, a5);  /* 0x100d1bbfc */
L_100d1bc00:;
    return (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58));  /* 0x100d1bc20 */
    goto L_100d1bc34;  /* 0x100d1bc24 */
L_100d1bc28:;
    goto L_100d1bc34;  /* 0x100d1bc28 */
L_100d1bc2c:;
    goto L_100d1bc34;  /* 0x100d1bc2c */
L_100d1bc30:;
L_100d1bc34:;
    uint64_t t_bc3c = sub_100d86ac8((frame + 0x0) - 0x10 - 0x40, ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (frame + 0x0) - 0x10 - 0x40 - 0x10, a4, a5);  /* 0x100d1bc3c */
    __Unwind_Resume((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)), ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58));  /* 0x100d1bc44 */
}

// ---- 0x100d1bc48..0x100d1cb44 (959 insns) ----
uint64_t sub_100d1bc48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t t_bff0;
    uint64_t t_c008;
    uint64_t t_c054;
    uint64_t t_c1a8;
    uint64_t t_c260;
    uint64_t t_c3ac;
    uint64_t t_c408;
    uint64_t t_c430;
    uint64_t t_c51c;
    uint64_t t_c534;
    uint64_t t_c548;
    uint64_t t_c598;
    uint64_t t_c73c;
    uint64_t t_c784;
    uint64_t t_c8d0;
    uint64_t t_c908;
    uint64_t t_c91c;
    uint64_t t_c97c;
    uint64_t t_c9d8;
    uint64_t t_ca14;
    uint64_t t_cab4;
    uint64_t t_caec;
    uint64_t v0_c900;
    uint64_t v0_cb3c;
    uint64_t v10_c264;
    uint64_t v10_c828;
    uint64_t v27_c27c;
    uint64_t v2_c8c4;
    uint64_t v3_c23c;
    uint64_t v8_c234;
    uint64_t v8_c304;
    uint64_t v8_c35c;
    uint64_t v8_c388;
    uint64_t v8_c3f0;
    uint64_t v8_c488;
    uint64_t v8_c600;
    uint64_t v8_c614;
    uint64_t v8_c690;
    uint64_t v8_c944;
    uint64_t v8_c964;
    uint64_t v8_ca9c;
    uint64_t v9_c270;
    uint64_t v9_c43c;
    uint64_t v9_c85c;
L_100d1bc48:;
    *(uint64_t *)(frame + 0x4a8) = 0x101dac728;  /* 0x100d1bc80 */
    *(uint64_t *)(frame + 0x4a3) = a1;  /* 0x100d1bc84 */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d1bca0 */
    /* ldrb w10, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x4a4) = x0;  /* 0x100d1bcac */
    *(uint64_t *)(frame + 0x448) = 0x101dac738;  /* 0x100d1bcb8 */
    *(uint64_t *)(frame + 0x438) = 0x101d9f420;  /* 0x100d1bcc4 */
    *(uint64_t *)(frame + 0x434) = 0x2c0;  /* 0x100d1bccc */
    *(uint64_t *)(frame + 0x428) = 0x101d9f420;  /* 0x100d1bcd0 */
    *(uint64_t *)(frame + 0x424) = 0x2c0;  /* 0x100d1bcdc */
    *(uint64_t *)(frame + 0x418) = 0x101dac748;  /* 0x100d1bce0 */
    *(uint64_t *)(frame + 0x408) = 0x101dac758;  /* 0x100d1bcec */
    *(uint64_t *)(frame + 0x3f8) = 0x101d9f420;  /* 0x100d1bcf0 */
    *(uint64_t *)(frame + 0x3f4) = 0x2c3;  /* 0x100d1bcf8 */
    *(uint64_t *)(frame + 0x3e8) = 0x101d9f420;  /* 0x100d1bcfc */
    *(uint64_t *)(frame + 0x3e4) = 0x2c4;  /* 0x100d1bd0c */
    *(uint64_t *)(frame + 0x3d8) = 0x101dac768;  /* 0x100d1bd10 */
    *(uint64_t *)(frame + 0x3c8) = 0x101dac778;  /* 0x100d1bd24 */
    *(uint64_t *)(frame + 0x3b8) = 0x101dac788;  /* 0x100d1bd28 */
    *(uint64_t *)(frame + 0x3a8) = 0x101dac798;  /* 0x100d1bd3c */
    *(uint64_t *)(frame + 0x398) = 0x101dac7a8;  /* 0x100d1bd40 */
    *(uint64_t *)(frame + 0x388) = 0x101dac7b8;  /* 0x100d1bd54 */
    *(uint64_t *)(frame + 0x378) = 0x101dac7c8;  /* 0x100d1bd58 */
    *(uint64_t *)(frame + 0x368) = 0x101dac7d8;  /* 0x100d1bd6c */
    *(uint64_t *)(frame + 0x358) = 0x101dac7e8;  /* 0x100d1bd70 */
    *(uint64_t *)(frame + 0x348) = 0x101dac7f8;  /* 0x100d1bd7c */
    *(uint64_t *)(frame + 0x338) = 0x101d9f420;  /* 0x100d1bd80 */
    *(uint64_t *)(frame + 0x334) = 0x2cf;  /* 0x100d1bd88 */
    *(uint64_t *)(frame + 0x328) = 0x101dac808;  /* 0x100d1bd9c */
    *(uint64_t *)(frame + 0x318) = 0x101dac818;  /* 0x100d1bda0 */
    *(uint64_t *)(frame + 0x308) = 0x101d9f420;  /* 0x100d1bda4 */
    *(uint64_t *)(frame + 0x304) = 0x2d4;  /* 0x100d1bdb4 */
    *(uint64_t *)(frame + 0x2f8) = 0x101dac828;  /* 0x100d1bdb8 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d9f420;  /* 0x100d1bdbc */
    *(uint64_t *)(frame + 0x2e4) = 0x2d4;  /* 0x100d1bdc0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d9f420;  /* 0x100d1bdc4 */
    *(uint64_t *)(frame + 0x2d4) = 0x2d5;  /* 0x100d1bdcc */
    *(uint64_t *)(frame + 0x2c8) = 0x101dac838;  /* 0x100d1bdd8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101dac848;  /* 0x100d1bde4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101d9f420;  /* 0x100d1bde8 */
    *(uint64_t *)(frame + 0x2a4) = 0x2d8;  /* 0x100d1bdf0 */
    *(uint64_t *)(frame + 0x298) = 0x101dac858;  /* 0x100d1bdfc */
    *(uint64_t *)(frame + 0x288) = 0x101dac868;  /* 0x100d1be08 */
    *(uint64_t *)(frame + 0x278) = 0x101dac878;  /* 0x100d1be14 */
    *(uint64_t *)(frame + 0x268) = 0x101dac888;  /* 0x100d1be20 */
    *(uint64_t *)(frame + 0x258) = 0x101dac898;  /* 0x100d1be2c */
    *(uint64_t *)(frame + 0x248) = 0x101dac8a8;  /* 0x100d1be38 */
    *(uint64_t *)(frame + 0x238) = 0x101d9f420;  /* 0x100d1be3c */
    *(uint64_t *)(frame + 0x234) = 0x2e1;  /* 0x100d1be44 */
    *(uint64_t *)(frame + 0x228) = 0x101dac8b8;  /* 0x100d1be50 */
    *(uint64_t *)(frame + 0x218) = 0x101dac8c8;  /* 0x100d1be5c */
    *(uint64_t *)(frame + 0x208) = 0x101dac8d8;  /* 0x100d1be68 */
    *(uint64_t *)(frame + 0x1f8) = 0x101dac8e8;  /* 0x100d1be74 */
    *(uint64_t *)(frame + 0x1e8) = 0x101dac8f8;  /* 0x100d1be80 */
    *(uint64_t *)(frame + 0x1d8) = 0x101dac908;  /* 0x100d1be8c */
    *(uint64_t *)(frame + 0x1c8) = 0x101d9f420;  /* 0x100d1be90 */
    *(uint64_t *)(frame + 0x1c4) = 0x2e6;  /* 0x100d1be98 */
    *(uint64_t *)(frame + 0x1b8) = 0x101dac918;  /* 0x100d1bea4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d9f420;  /* 0x100d1bea8 */
    *(uint64_t *)(frame + 0x1a4) = 0x2e8;  /* 0x100d1beb0 */
    *(uint64_t *)(frame + 0x198) = 0x101dac928;  /* 0x100d1bebc */
    *(uint64_t *)(frame + 0x188) = 0x101d9f420;  /* 0x100d1bec0 */
    *(uint64_t *)(frame + 0x184) = 0x2ea;  /* 0x100d1bec8 */
    *(uint64_t *)(frame + 0x178) = 0x101dac938;  /* 0x100d1bed4 */
    *(uint64_t *)(frame + 0x168) = 0x101dac948;  /* 0x100d1bee0 */
    *(uint64_t *)(frame + 0x158) = 0x101dac958;  /* 0x100d1beec */
    *(uint64_t *)(frame + 0x148) = 0x101d9f420;  /* 0x100d1bef0 */
    *(uint64_t *)(frame + 0x144) = 0x2ee;  /* 0x100d1bef8 */
    *(uint64_t *)(frame + 0x138) = 0x101dac968;  /* 0x100d1bf04 */
    *(uint64_t *)(frame + 0x128) = 0x101d9f420;  /* 0x100d1bf08 */
    *(uint64_t *)(frame + 0x124) = 0x2f0;  /* 0x100d1bf10 */
    *(uint64_t *)(frame + 0x118) = 0x101dac978;  /* 0x100d1bf1c */
    *(uint64_t *)(frame + 0x108) = 0x101dac988;  /* 0x100d1bf28 */
    *(uint64_t *)(frame + 0xf8) = 0x101d9f420;  /* 0x100d1bf2c */
    *(uint64_t *)(frame + 0xf4) = 0x2f5;  /* 0x100d1bf34 */
    *(uint64_t *)(frame + 0xe8) = 0x101dac998;  /* 0x100d1bf40 */
    *(uint64_t *)(frame + 0xd8) = 0x101d9f420;  /* 0x100d1bf44 */
    *(uint64_t *)(frame + 0xd4) = 0x2f5;  /* 0x100d1bf48 */
    *(uint64_t *)(frame + 0xc8) = 0x101dac9a8;  /* 0x100d1bf54 */
    *(uint64_t *)(frame + 0xb8) = 0x101d9f420;  /* 0x100d1bf58 */
    *(uint64_t *)(frame + 0xb4) = 0x2f7;  /* 0x100d1bf60 */
    *(uint64_t *)(frame + 0xa8) = 0x101dac9b8;  /* 0x100d1bf6c */
    *(uint64_t *)(frame + 0x98) = 0x101dac9c8;  /* 0x100d1bf78 */
    *(uint64_t *)(frame + 0x88) = 0x101dac9d8;  /* 0x100d1bf84 */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d1bf88 */
    *(uint64_t *)(frame + 0x74) = 0x2fb;  /* 0x100d1bf90 */
    *(uint64_t *)(frame + 0x68) = 0x101dac9e8;  /* 0x100d1bf9c */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d1bfa0 */
    *(uint64_t *)(frame + 0x54) = 0x2fd;  /* 0x100d1bfa8 */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d1bfac */
    *(uint64_t *)(frame + 0x44) = 0x2fe;  /* 0x100d1bfb4 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d1bfb8 */
    *(uint64_t *)(frame + 0x34) = 0x2ff;  /* 0x100d1bfc0 */
    goto *(dispatch_101dac728[x0]);  /* table 101dac728, 64 entries; first: 0x100d1bfcc, 0x100d1c120, 0x100d1c0a0, 0x100d1c128, 0x100d1c160, 0x100d1c0fc ... */  /* 0x100d1bfc8 */
    uint64_t t_bff0 = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d1bff0 */
    /* 0x100d1bff8: fmov s0, #-1.00000000 */
    uint64_t t_c008 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d1c008 */
    /* 0x100d1c00c: fmov s3, s0 */
    *(uint64_t *)(frame + 0x498) = s0;  /* 0x100d1c010 */
    *(uint64_t *)(frame + 0x4a0) = s1;  /* 0x100d1c010 */
    /* 0x100d1c018: fcmeq v2.2s, v0.2s, #0.0 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a3);  /* 0x100d1c01c */
    /* 0x100d1c024: bit v0.8b, v3.8b, v2.8b */
    *(uint64_t *)(frame + 0x490) = *(uint32_t *)(a3);  /* 0x100d1c028 */
    /* ldr x8, [x20 + 0x118] (untracked base) */
    *(uint64_t *)(frame + 0x488) = x0;  /* 0x100d1c030 */
    /* ldr s0, [x20 + 0x150] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100d1c038 */
    /* 0x100d1c040: fmov s1, w8 */
    /* 0x100d1c044: fadd s8, s0, s1 */
    *(uint64_t *)(frame + 0x48c) = x0;  /* 0x100d1c048 */
    /* 0x100d1c050: movi d0, #0000000000000000 */
    uint64_t t_c054 = sub_100dc9ad0(fp - x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d1c054 */
    /* 0x100d1c07c: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x444) = (a2 == (*(uint32_t *)(a3)) ? 0 : (a2 == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d1c084 */
    *(uint64_t *)(frame + 0x8) = x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)));  /* 0x100d1c094 */
    goto *(dispatch_101dac738[(a2 == (*(uint32_t *)(a3)) ? 0 : (a2 == (*(uint32_t *)(a3)) ? 1 : 0))]);  /* table 101dac738, 64 entries; first: 0x100d1c0a0, 0x100d1c128, 0x100d1c160, 0x100d1c0fc, 0x100d1c118, 0x100d1c1e4 ... */  /* 0x100d1c09c */
    /* 0x100d1c0b0: fsub s1, s1, s0 */
    /* 0x100d1c0b8: fcmp s2, s1 */
    /* 0x100d1c0bc: fcsel s1, s2, s1, ge */
    *(uint64_t *)(frame + 0x490) = *(uint32_t *)(a3);  /* 0x100d1c0c0 */
    /* 0x100d1c0c4: fadd s1, s0, s1 */
    /* 0x100d1c0cc: fadd s2, s8, s2 */
    *(uint64_t *)(frame + 0x470) = *(uint32_t *)(frame + 0x494);  /* 0x100d1c0d0 */
    *(uint64_t *)(frame + 0x478) = *(uint32_t *)(frame + 0x494);  /* 0x100d1c0d0 */
    *(uint64_t *)(frame + 0x478) = *(uint32_t *)(frame + 0x494);  /* 0x100d1c0d4 */
    *(uint64_t *)(frame + 0x480) = *(uint32_t *)(frame + 0x494);  /* 0x100d1c0d4 */
    *(uint64_t *)(frame + 0x414) = ((a2 | (*(uint32_t *)(frame + 0x494))) == (a2 ^ (*(uint32_t *)(frame + 0x494))) ? 1 : 0);  /* 0x100d1c0e8 */
    if (((a2 | (*(uint32_t *)(frame + 0x494))) == (a2 ^ (*(uint32_t *)(frame + 0x494))) ) goto L_100d1c0fc;  /* 0x100d1c0f8 */
    goto L_100d1c160;  /* 0x100d1c0f8 */
    *(uint64_t *)(frame + 0x404) = (a2 == (*(uint32_t *)(frame + 0x494)) ? 1 : 0);  /* 0x100d1c104 */
    if ((a2 == (*(uint32_t *)(frame + 0x494)) ) goto L_100d1c1e4;  /* 0x100d1c114 */
    goto L_100d1c118;  /* 0x100d1c114 */
    /* 0x100d1c118: movi d3, #0000000000000000 */
    goto L_100d1c1ec;  /* 0x100d1c11c */
L_100d1c120:;
    goto L_100d1caf0;  /* 0x100d1c124 */
L_100d1c128:;
    /* 0x100d1c12c: fadd s1, s0, s1 */
    /* 0x100d1c130: fadd s2, s8, s2 */
    *(uint64_t *)(frame + 0x470) = *(uint32_t *)(a3);  /* 0x100d1c134 */
    *(uint64_t *)(frame + 0x478) = *(uint32_t *)(a3);  /* 0x100d1c134 */
    *(uint64_t *)(frame + 0x478) = *(uint32_t *)(a3);  /* 0x100d1c138 */
    *(uint64_t *)(frame + 0x480) = *(uint32_t *)(a3);  /* 0x100d1c138 */
    *(uint64_t *)(frame + 0x414) = ((a2 | (*(uint32_t *)(a3))) == (a2 ^ (*(uint32_t *)(a3))) ? 1 : 0);  /* 0x100d1c14c */
    if (((a2 | (*(uint32_t *)(a3))) == (a2 ^ (*(uint32_t *)(a3))) ) goto L_100d1c0fc;  /* 0x100d1c15c */
    goto L_100d1c160;  /* 0x100d1c15c */
    *(uint64_t *)(frame + 0x3d4) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d1c170 */
    if ((a2 == (*(uint32_t *)(a3)) ) goto L_100d1c254;  /* 0x100d1c180 */
    goto L_100d1c184;  /* 0x100d1c180 */
    /* ldr s9, [x20 + 0x260] (untracked base) */
    /* ldr s10, [x20 + 0x268] (untracked base) */
    /* ldr s0, [x20 + 0x250] (untracked base) */
    /* [x20 + 0x260] = x0; (untracked base) */  /* 0x100d1c190 */
    /* ldr s0, [x20 + 0x258] (untracked base) */
    /* [x20 + 0x268] = x0; (untracked base) */  /* 0x100d1c198 */
    uint64_t t_c1a8 = sub_100dc9c3c(fp - x0, t_bff0, x0, (a2 & (*(uint32_t *)(a3))) << (*(uint32_t *)(a3)), a4, a5);  /* 0x100d1c1a8 */
    /* [x20 + 0x260] = x0; (untracked base) */  /* 0x100d1c1ac */
    /* [x20 + 0x268] = x0; (untracked base) */  /* 0x100d1c1b0 */
    *(uint64_t *)(frame + 0x3c4) = t_c1a8;  /* 0x100d1c1cc */
    goto *(dispatch_101dac778[t_c1a8]);  /* table 101dac778, 64 entries; first: 0x100d1c298, 0x100d1c378, 0x100d1c298, 0x100d1c378, 0x100d1c2b0, 0x100d1c374 ... */  /* 0x100d1c1e0 */
L_100d1c1ec:;
    /* 0x100d1c1f4: fmov s5, #0.50000000 */
    /* 0x100d1c1f8: fmul s6, s3, s5 */
    /* 0x100d1c1fc: fcvtzs s6, s6 */
    /* 0x100d1c200: scvtf s6, s6 */
    /* 0x100d1c204: fmul s5, s4, s5 */
    /* 0x100d1c208: fcvtzs s5, s5 */
    /* 0x100d1c20c: scvtf s5, s5 */
    /* 0x100d1c210: fsub s0, s0, s6 */
    /* 0x100d1c214: fsub s7, s8, s5 */
    *(uint64_t *)(frame + 0x470) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0));  /* 0x100d1c218 */
    *(uint64_t *)(frame + 0x478) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0));  /* 0x100d1c218 */
    /* 0x100d1c21c: fsub s0, s3, s6 */
    /* 0x100d1c220: fadd s0, s1, s0 */
    /* 0x100d1c224: fsub s1, s4, s5 */
    /* 0x100d1c228: fadd s1, s2, s1 */
    *(uint64_t *)(frame + 0x478) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0));  /* 0x100d1c22c */
    *(uint64_t *)(frame + 0x480) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0));  /* 0x100d1c22c */
    uint64_t v8_c234 = (a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0))) ? 1 : 0);  /* 0x100d1c234 */
    uint64_t v3_c23c = (a2 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)))) << (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)));  /* 0x100d1c23c */
    *(uint64_t *)(frame + 0x3d4) = v8_c234;  /* 0x100d1c240 */
    goto *(dispatch_101dac768[v8_c234]);  /* table 101dac768, 64 entries; first: 0x100d1c184, 0x100d1c254, 0x100d1c298, 0x100d1c378, 0x100d1c298, 0x100d1c378 ... */  /* 0x100d1c250 */
    uint64_t t_c260 = sub_100dc9c3c(fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0))), t_bff0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)), v3_c23c, a4, a5);  /* 0x100d1c260 */
    uint64_t v10_c264 = (*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)));  /* 0x100d1c264 */
    uint64_t v9_c270 = (*(uint32_t *)(v10_c264)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)));  /* 0x100d1c270 */
    uint64_t v27_c27c = ((*(uint32_t *)(v10_c264)) + v9_c270 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0))) ? 1 : 0);  /* 0x100d1c27c */
    *(uint64_t *)(frame + 0x3b4) = t_c260;  /* 0x100d1c280 */
    goto *(dispatch_101dac788[t_c260]);  /* table 101dac788, 64 entries; first: 0x100d1c298, 0x100d1c378, 0x100d1c2b0, 0x100d1c374, 0x100d1c374, 0x100d1c2cc ... */  /* 0x100d1c294 */
    *(uint64_t *)(frame + 0x3a4) = v27_c27c;  /* 0x100d1c29c */
    goto *(dispatch_101dac798[v27_c27c]);  /* table 101dac798, 64 entries; first: 0x100d1c2b0, 0x100d1c374, 0x100d1c374, 0x100d1c2cc, 0x100d1c374, 0x100d1c2f4 ... */  /* 0x100d1c2ac */
    *(uint64_t *)(frame + 0x394) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d0);  /* 0x100d1c2b8 */
    goto *(dispatch_101dac7a8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d0)]);  /* table 101dac7a8, 64 entries; first: 0x100d1c374, 0x100d1c2cc, 0x100d1c374, 0x100d1c2f4, 0x100d1c374, 0x100d1c31c ... */  /* 0x100d1c2c8 */
    /* 0x100d1c2d8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x384) = ((*(uint32_t *)(v10_c264)) + v9_c270 < 0 ? 1 : 0);  /* 0x100d1c2e0 */
    if (((*(uint32_t *)(v10_c264)) + v9_c270 < 0 ) goto L_100d1c2f4;  /* 0x100d1c2f0 */
    goto L_100d1c374;  /* 0x100d1c2f0 */
    /* 0x100d1c300: fcmp s0, s1 */
    uint64_t v8_c304 = ((*(uint32_t *)(v10_c264)) + v9_c270 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0))) ? 1 : 0);  /* 0x100d1c304 */
    *(uint64_t *)(frame + 0x374) = v8_c304;  /* 0x100d1c308 */
    goto *(dispatch_101dac7c8[v8_c304]);  /* table 101dac7c8, 64 entries; first: 0x100d1c374, 0x100d1c31c, 0x100d1c374, 0x100d1c344, 0x100d1c374, 0x100d1c378 ... */  /* 0x100d1c318 */
    /* 0x100d1c328: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x364) = ((*(uint32_t *)(v10_c264)) + v9_c270 < 0 ? 1 : 0);  /* 0x100d1c330 */
    if (((*(uint32_t *)(v10_c264)) + v9_c270 < 0 ) goto L_100d1c344;  /* 0x100d1c340 */
    goto L_100d1c374;  /* 0x100d1c340 */
    /* 0x100d1c358: fcmp s0, s1 */
    uint64_t v8_c35c = ((*(uint32_t *)(v10_c264)) + v9_c270 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0))) ? 1 : 0);  /* 0x100d1c35c */
    *(uint64_t *)(frame + 0x354) = v8_c35c;  /* 0x100d1c360 */
    goto *(dispatch_101dac7e8[v8_c35c]);  /* table 101dac7e8, 64 entries; first: 0x100d1c374, 0x100d1c378, 0x100d1c3a8, 0x100d1c3cc, 0x100d1c3e8, 0x100d1c450 ... */  /* 0x100d1c370 */
    goto L_100d1caf0;  /* 0x100d1c374 */
L_100d1c378:;
    *(uint64_t *)(frame + 0x0) = v10_c264;  /* 0x100d1c378 */
    uint64_t v8_c388 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4)))) ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4));  /* 0x100d1c388 */
    *(uint64_t *)(frame + 0x344) = v8_c388 csinc 0;  /* 0x100d1c390 */
    *(uint64_t *)(frame + 0x20) = v8_c388 csinc 0;  /* 0x100d1c398 */
    goto *(dispatch_101dac7f8[v8_c388 csinc 0]);  /* table 101dac7f8, 64 entries; first: 0x100d1c3a8, 0x100d1c3cc, 0x100d1c3e8, 0x100d1c450, 0x100d1c408, 0x100d1c410 ... */  /* 0x100d1c3a4 */
    uint64_t t_c3ac = sub_100dd5004(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4), t_bff0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)), v3_c23c, a4, a5);  /* 0x100d1c3ac */
    *(uint64_t *)(frame + 0x324) = (a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4)) ? 1 : 0);  /* 0x100d1c3b8 */
    if ((a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4)) ) goto L_100d1c450;  /* 0x100d1c3c8 */
    goto L_100d1c3e8;  /* 0x100d1c3c8 */
    *(uint64_t *)(frame + 0x324) = (a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4)) ? 1 : 0);  /* 0x100d1c3d4 */
    if ((a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4)) ) goto L_100d1c450;  /* 0x100d1c3e4 */
    goto L_100d1c3e8;  /* 0x100d1c3e4 */
    uint64_t v8_c3f0 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x2e8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4)) ? 1 : 0);  /* 0x100d1c3f0 */
    *(uint64_t *)(frame + 0x314) = v8_c3f0;  /* 0x100d1c3f4 */
    goto *(dispatch_101dac818[v8_c3f0]);  /* table 101dac818, 64 entries; first: 0x100d1c408, 0x100d1c410, 0x100d1c430, 0x100d1c434, 0x100d1c4f4, 0x100d1c4c8 ... */  /* 0x100d1c404 */
    uint64_t t_c408 = sub_100cfec24(t_c3ac, t_bff0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)), v3_c23c, a4, a5);  /* 0x100d1c408 */
    goto L_100d1c434;  /* 0x100d1c40c */
L_100d1c410:;
    /* ldr x8, [x20 + 0x1c8] (untracked base) */
    *(uint64_t *)(frame + 0x2f4) = (x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4)) ? 1 : 0);  /* 0x100d1c41c */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4)) ) goto L_100d1c434;  /* 0x100d1c42c */
    goto L_100d1c430;  /* 0x100d1c42c */
    uint64_t t_c430 = sub_100d0e024(t_c408, t_bff0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)), v3_c23c, a4, a5);  /* 0x100d1c430 */
L_100d1c434:;
    uint64_t v9_c43c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4)))) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4));  /* 0x100d1c43c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4))) = v9_c43c;  /* 0x100d1c440 */
    /* ldr q0, [x20 + 0x260] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3d4))) = x0;  /* 0x100d1c44c */
    uint64_t v8_c488 = (a2 >> x0) ^ x0 & a2 + (a2 >> x0) ^ x0 & a2 ^ (a2 >> x0) & x0 - (a2 >> x0) ^ x0 & a2 & ~ (a2 >> x0) & x0 | (a2 >> x0) & x0 | (a2 >> x0) & x0;  /* 0x100d1c488 */
    *(uint64_t *)(frame + 0x46c) = (a2 == x0 ? v8_c488 : v8_c488 | x0);  /* 0x100d1c49c */
    *(uint64_t *)(frame + 0x2c4) = ((a2 + (a2 | x0)) == x0 ? 1 : 0);  /* 0x100d1c4b4 */
    if (((a2 + (a2 | x0)) == x0 ) goto L_100d1c4c8;  /* 0x100d1c4c4 */
    goto L_100d1c4f4;  /* 0x100d1c4c4 */
    *(uint64_t *)(frame + 0x2b4) = ((*(uint32_t *)(v10_c264)) | x0 == x0 ? 1 : 0);  /* 0x100d1c4e0 */
    if (((*(uint32_t *)(v10_c264)) | x0 == x0 ) goto L_100d1c574;  /* 0x100d1c4f0 */
    goto L_100d1c4f4;  /* 0x100d1c4f0 */
    *(uint64_t *)(frame + 0x46c) = (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0;  /* 0x100d1c4f8 */
    *(uint64_t *)(frame + 0x294) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc);  /* 0x100d1c4fc */
    goto *(dispatch_101dac858[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc)]);  /* table 101dac858, 64 entries; first: 0x100d1c510, 0x100d1c588, 0x100d1c664, 0x100d1c6b4, 0x100d1c5c0, 0x100d1c648 ... */  /* 0x100d1c50c */
    uint64_t t_c51c = sub_100d153ec(t_bff0, fp - x0, fp - x0, v3_c23c, (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c51c */
    uint64_t t_c534 = sub_100d1131c(fp - x0, t_bff0, fp - x0, fp - x0, (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c534 */
    *(uint64_t *)(frame + 0x469) = t_c534;  /* 0x100d1c538 */
    uint64_t t_c548 = sub_100d1587c(t_bff0, fp - x0, fp - x0, fp - x0, (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c548 */
    *(uint64_t *)(frame + 0x284) = t_c534 & x0;  /* 0x100d1c554 */
    goto *(dispatch_101dac868[t_c534 & x0]);  /* table 101dac868, 64 entries; first: 0x100d1c664, 0x100d1c6b4, 0x100d1c5c0, 0x100d1c648, 0x100d1c5e0, 0x100d1c648 ... */  /* 0x100d1c570 */
    *(uint64_t *)(frame + 0x294) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc);  /* 0x100d1c574 */
    goto *(dispatch_101dac858[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc)]);  /* table 101dac858, 64 entries; first: 0x100d1c510, 0x100d1c588, 0x100d1c664, 0x100d1c6b4, 0x100d1c5c0, 0x100d1c648 ... */  /* 0x100d1c584 */
    uint64_t t_c598 = sub_100d1131c(fp - x0, t_bff0, fp - x0, fp - x0, (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c598 */
    *(uint64_t *)(frame + 0x274) = ((a2 | x0) == x0 ? 1 : 0);  /* 0x100d1c5ac */
    if (((a2 | x0) == x0 ) goto L_100d1c648;  /* 0x100d1c5bc */
    goto L_100d1c5c0;  /* 0x100d1c5bc */
    *(uint64_t *)(frame + 0x264) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1c4)) == x0 ? 1 : 0);  /* 0x100d1c5cc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1c4)) == x0 ) goto L_100d1c648;  /* 0x100d1c5dc */
    goto L_100d1c5e0;  /* 0x100d1c5dc */
    uint64_t v8_c600 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1c8)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - x0)) ? 0 : ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1c4)) == t_bff0 ? 1 : 0));  /* 0x100d1c600 */
    *(uint64_t *)(frame + 0x254) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1c4)) != t_bff0 ? 1 : 0) csinc 0 ^ x0 | v8_c600;  /* 0x100d1c60c */
    uint64_t v8_c614 = dispatch_table_101dac898[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1c4)) != t_bff0 ? 1 : 0) csinc 0 ^ x0 | v8_c600];  /* 0x100d1c614 */
    goto *(v8_c614);  /* unresolved indirect jump */  /* 0x100d1c61c */
    *(uint64_t *)(frame + 0x244) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1cc)) | x0 == x0 ? 1 : 0);  /* 0x100d1c634 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1cc)) | x0 == x0 ) goto L_100d1c7c0;  /* 0x100d1c644 */
    goto L_100d1c648;  /* 0x100d1c644 */
    *(uint64_t *)(frame + 0x224) = t_c598;  /* 0x100d1c648 */
    goto *(dispatch_101dac8b8[t_c598]);  /* table 101dac8b8, 64 entries; first: 0x100d1c664, 0x100d1c6b4, 0x100d1c7fc, 0x100d1c6b4, 0x100d1c6cc, 0x100d1c7e4 ... */  /* 0x100d1c660 */
    uint64_t v8_c690 = ((a2 + (a2 | x0)) != x0 ? 1 : 0) | (*(uint8_t *)(frame + 0x46b)) & ((a2 + (a2 | x0)) != x0 ? 1 : 0) ^ (*(uint8_t *)(frame + 0x46b)) ^ x0;  /* 0x100d1c690 */
    *(uint64_t *)(frame + 0x214) = v8_c690 & x0;  /* 0x100d1c698 */
    goto *(dispatch_101dac8c8[v8_c690 & x0]);  /* table 101dac8c8, 64 entries; first: 0x100d1c7fc, 0x100d1c6b4, 0x100d1c6cc, 0x100d1c7e4, 0x100d1c7e4, 0x100d1c6ec ... */  /* 0x100d1c6b0 */
    *(uint64_t *)(frame + 0x204) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1);  /* 0x100d1c6b8 */
    goto *(dispatch_101dac8d8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1)]);  /* table 101dac8d8, 64 entries; first: 0x100d1c6cc, 0x100d1c7e4, 0x100d1c7e4, 0x100d1c6ec, 0x100d1c7e4, 0x100d1c710 ... */  /* 0x100d1c6c8 */
    *(uint64_t *)(frame + 0x1f4) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) == x20 ? 1 : 0);  /* 0x100d1c6d8 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) == x20 ) goto L_100d1c6ec;  /* 0x100d1c6e8 */
    goto L_100d1c7e4;  /* 0x100d1c6e8 */
    /* ldr w8, [x20 + 0x170] (untracked base) */
    *(uint64_t *)(frame + 0x1e4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x14)) == x0 ? 1 : 0);  /* 0x100d1c6fc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x14)) == x0 ) goto L_100d1c710;  /* 0x100d1c70c */
    goto L_100d1c7e4;  /* 0x100d1c70c */
    /* ldr d0, [x20 + 0x128] (untracked base) */
    /* 0x100d1c728: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(fp - x0) = *(uint32_t *)((fp - x0) + 0x20);  /* 0x100d1c72c */
    uint64_t t_c73c = sub_100df6970(t_bff0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x14), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - x0), fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c73c */
    *(uint64_t *)(frame + 0x1d4) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1c74c */
    goto *(dispatch_101dac908[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((fp - x0) + 0x20))]);  /* table 101dac908, 64 entries; first: 0x100d1c7e4, 0x100d1c760, 0x100d1c7fc, 0x100d1c77c, 0x100d1c820, 0x100d1c7ac ... */  /* 0x100d1c75c */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) = 0;  /* 0x100d1c764 */
    *(uint64_t *)(frame + 0x1b4) = x0;  /* 0x100d1c768 */
    goto *(dispatch_101dac918[x0]);  /* table 101dac918, 64 entries; first: 0x100d1c7fc, 0x100d1c77c, 0x100d1c820, 0x100d1c7ac, 0x100d1c940, 0x100d1c844 ... */  /* 0x100d1c778 */
    uint64_t t_c784 = sub_100d9e690(t_bff0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x14), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - x0), fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c784 */
    *(uint64_t *)(frame + 0x194) = (a1 == a1 ? 1 : 0);  /* 0x100d1c798 */
    if ((a1 == a1 ) goto L_100d1c7ac;  /* 0x100d1c7a8 */
    goto L_100d1c820;  /* 0x100d1c7a8 */
    *(uint64_t *)(frame + 0x174) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc);  /* 0x100d1c7ac */
    goto *(dispatch_101dac938[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc)]);  /* table 101dac938, 64 entries; first: 0x100d1c940, 0x100d1c844, 0x100d1c880, 0x100d1c8f0, 0x100d1c898, 0x100d1c8f0 ... */  /* 0x100d1c7bc */
    *(uint64_t *)(frame + 0x4a3) = *(uint32_t *)((fp - x0) + 0x20);  /* 0x100d1c7c8 */
    *(uint64_t *)(frame + 0x204) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1);  /* 0x100d1c7d0 */
    goto *(dispatch_101dac8d8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1)]);  /* table 101dac8d8, 64 entries; first: 0x100d1c6cc, 0x100d1c7e4, 0x100d1c7e4, 0x100d1c6ec, 0x100d1c7e4, 0x100d1c710 ... */  /* 0x100d1c7e0 */
    *(uint64_t *)(frame + 0x1b4) = *(uint32_t *)((fp - x0) + 0x20);  /* 0x100d1c7e8 */
    goto *(dispatch_101dac918[*(uint32_t *)((fp - x0) + 0x20)]);  /* table 101dac918, 64 entries; first: 0x100d1c7fc, 0x100d1c77c, 0x100d1c820, 0x100d1c7ac, 0x100d1c940, 0x100d1c844 ... */  /* 0x100d1c7f8 */
    *(uint64_t *)(frame + 0x194) = ((*(uint32_t *)((fp - x0) + 0x20)) == a1 ? 1 : 0);  /* 0x100d1c80c */
    if (((*(uint32_t *)((fp - x0) + 0x20)) == a1 ) goto L_100d1c7ac;  /* 0x100d1c81c */
    goto L_100d1c820;  /* 0x100d1c81c */
    uint64_t v10_c828 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - (*(uint32_t *)((fp - x0) + 0x20)))) | (*(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1c828 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 - (*(uint32_t *)((fp - x0) + 0x20))) = v10_c828;  /* 0x100d1c82c */
    *(uint64_t *)(frame + 0x174) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc);  /* 0x100d1c830 */
    goto *(dispatch_101dac938[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc)]);  /* table 101dac938, 64 entries; first: 0x100d1c940, 0x100d1c844, 0x100d1c880, 0x100d1c8f0, 0x100d1c898, 0x100d1c8f0 ... */  /* 0x100d1c840 */
    uint64_t v9_c85c = ((a2 + (a2 | (*(uint32_t *)((fp - x0) + 0x20)))) != (*(uint32_t *)((fp - x0) + 0x20)) ? 1 : 0) | (*(uint8_t *)(frame + 0x46b));  /* 0x100d1c85c */
    *(uint64_t *)(frame + 0x164) = v9_c85c & (*(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1c864 */
    goto *(dispatch_101dac948[v9_c85c & (*(uint32_t *)((fp - x0) + 0x20))]);  /* table 101dac948, 64 entries; first: 0x100d1c880, 0x100d1c8f0, 0x100d1c898, 0x100d1c8f0, 0x100d1c940, 0x100d1c8b8 ... */  /* 0x100d1c87c */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)((fp - x0) + 0x20);  /* 0x100d1c880 */
    goto *(dispatch_101dac958[*(uint32_t *)((fp - x0) + 0x20)]);  /* table 101dac958, 64 entries; first: 0x100d1c898, 0x100d1c8f0, 0x100d1c940, 0x100d1c8b8, 0x100d1c95c, 0x100d1ca2c ... */  /* 0x100d1c894 */
    *(uint64_t *)(frame + 0x134) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x4)) == t_bff0 ? 1 : 0);  /* 0x100d1c8a4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x4)) == t_bff0 ) goto L_100d1c8b8;  /* 0x100d1c8b4 */
    goto L_100d1c940;  /* 0x100d1c8b4 */
    uint64_t v2_c8c4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc)) != (*(uint32_t *)((fp - x0) + 0x20)) ? *(uint32_t *)((fp - x0) + 0x20) : *(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1c8c4 */
    uint64_t t_c8d0 = sub_100d93cb8(fp - (*(uint32_t *)((fp - x0) + 0x20)), t_bff0, v2_c8c4, fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c8d0 */
    *(uint64_t *)(frame + 0x114) = (a2 == (*(uint32_t *)((fp - x0) + 0x20)) ? 1 : 0);  /* 0x100d1c8dc */
    if ((a2 == (*(uint32_t *)((fp - x0) + 0x20)) ) goto L_100d1ca2c;  /* 0x100d1c8ec */
    goto L_100d1c95c;  /* 0x100d1c8ec */
    uint64_t v0_c900 = ((0x101dac978 & (*(uint8_t *)(frame + 0x46a))) != (*(uint32_t *)((fp - x0) + 0x20)) ? *(uint32_t *)((fp - x0) + 0x20) : *(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1c900 */
    /* 0x100d1c904: fmov s0, #1.00000000 */
    uint64_t t_c908 = sub_100d89ffc(v0_c900, t_bff0, v2_c8c4, fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c908 */
    /* 0x100d1c914: movi d4, #0000000000000000 */
    uint64_t t_c91c = sub_100d93a34(t_c908, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)), v2_c8c4, fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c91c */
    *(uint64_t *)(frame + 0x134) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x4)) == t_bff0 ? 1 : 0);  /* 0x100d1c92c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x4)) == t_bff0 ) goto L_100d1c8b8;  /* 0x100d1c93c */
    goto L_100d1c940;  /* 0x100d1c93c */
    uint64_t v8_c944 = (a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0))) ? 1 : 0);  /* 0x100d1c944 */
    *(uint64_t *)(frame + 0x114) = v8_c944;  /* 0x100d1c948 */
    goto *(dispatch_101dac978[v8_c944]);  /* table 101dac978, 64 entries; first: 0x100d1c95c, 0x100d1ca2c, 0x100d1c97c, 0x100d1c9f4, 0x100d1ca14, 0x100d1ca2c ... */  /* 0x100d1c958 */
    uint64_t v8_c964 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x2e8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0))) ? 1 : 0);  /* 0x100d1c964 */
    *(uint64_t *)(frame + 0x104) = v8_c964;  /* 0x100d1c968 */
    goto *(dispatch_101dac988[v8_c964]);  /* table 101dac988, 64 entries; first: 0x100d1c97c, 0x100d1c9f4, 0x100d1ca14, 0x100d1ca2c, 0x100d1ca40, 0x100d1c994 ... */  /* 0x100d1c978 */
    uint64_t t_c97c = sub_100cfec84(t_c91c, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + x0)), v2_c8c4, fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? v8_c488 : v8_c488 | x0) | x0, a5);  /* 0x100d1c97c */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc);  /* 0x100d1c980 */
    goto *(dispatch_101dac9a8[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc)]);  /* table 101dac9a8, 64 entries; first: 0x100d1ca40, 0x100d1c994, 0x100d1cad4, 0x100d1ca58, 0x100d1cad4, 0x100d1ca88 ... */  /* 0x100d1c990 */
    /* 0x100d1c998: fmov s0, w8 */
    /* 0x100d1c9a0: fadd s0, s1, s0 */
    /* 0x100d1c9ac: fcmp s0, s1 */
    /* 0x100d1c9b0: fcsel s0, s0, s1, mi */
    /* 0x100d1c9b4: fadd s1, s8, s2 */
    *(uint64_t *)(frame + 0x450) = *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))));  /* 0x100d1c9b8 */
    *(uint64_t *)(frame + 0x458) = *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))));  /* 0x100d1c9b8 */
    uint64_t t_c9d8 = sub_100d93270(fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), v2_c8c4, *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), (*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))));  /* 0x100d1c9d8 */
    *(uint64_t *)(frame + 0xa4) = (*(uint32_t *)((fp - x0) + 0x20)) & (*(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1c9e0 */
    goto *(dispatch_101dac9b8[(*(uint32_t *)((fp - x0) + 0x20)) & (*(uint32_t *)((fp - x0) + 0x20))]);  /* table 101dac9b8, 64 entries; first: 0x100d1cad4, 0x100d1ca58, 0x100d1cad4, 0x100d1ca88, 0x100d1cab4, 0x100d1cad4 ... */  /* 0x100d1c9f0 */
    /* ldr x8, [x20 + 0x1c8] (untracked base) */
    *(uint64_t *)(frame + 0xe4) = (x0 == (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))) ? 1 : 0);  /* 0x100d1ca00 */
    if ((x0 == (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))) ) goto L_100d1ca2c;  /* 0x100d1ca10 */
    goto L_100d1ca14;  /* 0x100d1ca10 */
    uint64_t t_ca14 = sub_100d0e0c8(t_c9d8, fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), v2_c8c4, *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), (*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))));  /* 0x100d1ca14 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc);  /* 0x100d1ca18 */
    goto *(dispatch_101dac9a8[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc)]);  /* table 101dac9a8, 64 entries; first: 0x100d1ca40, 0x100d1c994, 0x100d1cad4, 0x100d1ca58, 0x100d1cad4, 0x100d1ca88 ... */  /* 0x100d1ca28 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc);  /* 0x100d1ca2c */
    goto *(dispatch_101dac9a8[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x3dc)]);  /* table 101dac9a8, 64 entries; first: 0x100d1ca40, 0x100d1c994, 0x100d1cad4, 0x100d1ca58, 0x100d1cad4, 0x100d1ca88 ... */  /* 0x100d1ca3c */
    *(uint64_t *)(frame + 0xa4) = (*(uint32_t *)((fp - x0) + 0x20)) & (*(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1ca44 */
    goto *(dispatch_101dac9b8[(*(uint32_t *)((fp - x0) + 0x20)) & (*(uint32_t *)((fp - x0) + 0x20))]);  /* table 101dac9b8, 64 entries; first: 0x100d1cad4, 0x100d1ca58, 0x100d1cad4, 0x100d1ca88, 0x100d1cab4, 0x100d1cad4 ... */  /* 0x100d1ca54 */
    /* ldr w8, [x20 + 0x14] (untracked base) */
    /* 0x100d1ca6c: ccmn w8, #1, #4, eq */
    *(uint64_t *)(frame + 0x94) = ((a2 ^ (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))))) != a2 ? 1 : 0);  /* 0x100d1ca74 */
    if (((a2 ^ (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))))) != a2 ) goto L_100d1ca88;  /* 0x100d1ca84 */
    goto L_100d1cad4;  /* 0x100d1ca84 */
    uint64_t v8_ca9c = ((*(uint32_t *)(v10_c264)) | (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))) == (*(uint32_t *)(v10_c264)) ^ (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))) ? 1 : 0);  /* 0x100d1ca9c */
    *(uint64_t *)(frame + 0x84) = v8_ca9c;  /* 0x100d1caa0 */
    goto *(dispatch_101dac9d8[v8_ca9c]);  /* table 101dac9d8, 64 entries; first: 0x100d1cab4, 0x100d1cad4, 0x100d1caec, 0x100d1cad0, 0x100d1cbac, 0x100d1cbe8 ... */  /* 0x100d1cab0 */
    uint64_t t_cab4 = sub_100df398c(t_ca14, fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), v2_c8c4, *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), (*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))));  /* 0x100d1cab4 */
    *(uint64_t *)(frame + 0x64) = v8_c388 csinc 0;  /* 0x100d1cabc */
    goto *(dispatch_101dac9e8[v8_c388 csinc 0]);  /* table 101dac9e8, 64 entries; first: 0x100d1caec, 0x100d1cad0, 0x100d1cbac, 0x100d1cbe8, 0x100d1cbac, 0x100d1cbe8 ... */  /* 0x100d1cacc */
    goto L_100d1caf0;  /* 0x100d1cad0 */
L_100d1cad4:;
    *(uint64_t *)(frame + 0x64) = v8_c388 csinc 0;  /* 0x100d1cad8 */
    goto *(dispatch_101dac9e8[v8_c388 csinc 0]);  /* table 101dac9e8, 64 entries; first: 0x100d1caec, 0x100d1cad0, 0x100d1cbac, 0x100d1cbe8, 0x100d1cbac, 0x100d1cbe8 ... */  /* 0x100d1cae8 */
    uint64_t t_caec = sub_100dd5270(t_cab4, fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), v2_c8c4, *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), (*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))));  /* 0x100d1caec */
L_100d1caf0:;
    return *(uint32_t *)((fp - x0) + 0x20);  /* 0x100d1cb18 */
    goto L_100d1b5ec;  /* 0x100d1cb38 */
L_100d1cb3c:;
    uint64_t v0_cb3c = *(uint64_t *)((*(uint32_t *)((fp - x0) + 0x20)) + fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))));  /* 0x100d1cb3c */
    return v0_cb3c;  /* 0x100d1cb40 */
}

// ---- 0x100d1cb44..0x100d1cc34 (60 insns) ----
uint64_t sub_100d1cb44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_cbb0;
L_100d1cb44:;
    *(uint64_t *)(frame + 0x14) = 0x101dac9f8;  /* 0x100d1cb80 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)(a2)) == 0x0 ? 1 : 0);  /* 0x100d1cb8c */
    *(uint64_t *)(frame + 0x4) = 0x101daca08;  /* 0x100d1cb9c */
    if (((*(uint8_t *)(a2)) == 0x0 ) goto L_100d1cbe8;  /* 0x100d1cba8 */
    goto L_100d1cbac;  /* 0x100d1cba8 */
    uint64_t t_cbb0 = (uint64_t)_strlen(a2);  /* 0x100d1cbb0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint8_t *)(a2 + (t_cbb0 ^ 0x1) + (t_cbb0 & 0x1))) == 0x0 ? 1 : 0);  /* 0x100d1cbd4 */
    if (((*(uint8_t *)(a2 + (t_cbb0 ^ 0x1) + (t_cbb0 & 0x1))) == 0x0 ) goto L_100d1cbe8;  /* 0x100d1cbe4 */
    goto L_100d1cbac;  /* 0x100d1cbe4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d1cc30;  /* 0x100d1cc28 */
L_100d1cc2c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d1cc2c */
L_100d1cc30:;
    goto L_100d1b5ec;  /* 0x100d1cc30 */
}

// ---- 0x100d1cc34..0x100d1cce8 (45 insns) ----
uint64_t sub_100d1cc34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_cc98;
L_100d1cc34:;
    *(uint64_t *)(frame + 0x14) = 0x101daca18;  /* 0x100d1cc60 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0) csinc 0;  /* 0x100d1cc78 */
    *(uint64_t *)(frame + 0x4) = 0x101daca28;  /* 0x100d1cc88 */
    goto *(dispatch_101daca18[((*(uint8_t *)(a0)) == 0x0 ? 1 : 0) csinc 0]);  /* table 101daca18, 64 entries; first: 0x100d1cc94, 0x100d1cccc, 0x100d1cc94, 0x100d1cccc, 0x100d1cf5c, 0x100d1ce20 ... */  /* 0x100d1cc90 */
    uint64_t t_cc98 = (uint64_t)_strlen(a0);  /* 0x100d1cc98 */
    *(uint64_t *)(frame + 0x0) = ((*(uint8_t *)((t_cc98 + a0) + 0x1)) == 0x0 ? 1 : 0) csinc 0;  /* 0x100d1ccb8 */
    goto *(dispatch_101daca28[((*(uint8_t *)((t_cc98 + a0) + 0x1)) == 0x0 ? 1 : 0) csinc 0]);  /* table 101daca28, 64 entries; first: 0x100d1cc94, 0x100d1cccc, 0x100d1cf5c, 0x100d1ce20, 0x100d1cff4, 0x100d1cffc ... */  /* 0x100d1ccc8 */
    return (((*(uint8_t *)((t_cc98 + a0) + 0x1)) == 0x0 ? 1 : 0) != 0x0 ? 0 : t_cc98 + a0);  /* 0x100d1cce4 */
}

// ---- 0x100d1cce8..0x100d1d1ac (305 insns) ----
uint64_t sub_100d1cce8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_cfac;
    uint64_t t_cfd8;
    uint64_t t_d000;
    uint64_t t_d004;
    uint64_t t_d010;
    uint64_t t_d020;
    uint64_t t_d034;
    uint64_t t_d084;
    uint64_t t_d0a8;
    uint64_t t_d100;
    uint64_t t_d104;
    uint64_t t_d12c;
    uint64_t t_d154;
    uint64_t t_d15c;
    uint64_t t_d1a0;
    uint64_t v8_d064;
    uint64_t v8_d120;
L_100d1cce8:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x100d1cd24 */
    *(uint64_t *)(frame + 0x140) = 0x101daca38;  /* 0x100d1cd34 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(0x102081368)) == 0x0 ? 1 : 0);  /* 0x100d1cd4c */
    *(uint64_t *)(frame + 0x130) = 0x101d9f420;  /* 0x100d1cd60 */
    *(uint64_t *)(frame + 0x12c) = 0x305;  /* 0x100d1cd70 */
    *(uint64_t *)(frame + 0x120) = 0x101daca48;  /* 0x100d1cd74 */
    *(uint64_t *)(frame + 0x110) = 0x101d9f420;  /* 0x100d1cd78 */
    *(uint64_t *)(frame + 0x10c) = 0x30b;  /* 0x100d1cd80 */
    *(uint64_t *)(frame + 0x100) = 0x101d9f420;  /* 0x100d1cd84 */
    *(uint64_t *)(frame + 0xfc) = 0x30b;  /* 0x100d1cd88 */
    *(uint64_t *)(frame + 0xf0) = 0x101daca58;  /* 0x100d1cd94 */
    *(uint64_t *)(frame + 0xe0) = 0x101daca68;  /* 0x100d1cda0 */
    *(uint64_t *)(frame + 0xd0) = 0x101d9f420;  /* 0x100d1cda4 */
    *(uint64_t *)(frame + 0xcc) = 0x320;  /* 0x100d1cdac */
    *(uint64_t *)(frame + 0xc0) = 0x101d9f420;  /* 0x100d1cdb0 */
    *(uint64_t *)(frame + 0xbc) = 0x320;  /* 0x100d1cdb4 */
    *(uint64_t *)(frame + 0xb0) = 0x101d9f420;  /* 0x100d1cdb8 */
    *(uint64_t *)(frame + 0xac) = 0x320;  /* 0x100d1cdbc */
    *(uint64_t *)(frame + 0xa0) = 0x101daca78;  /* 0x100d1cdc8 */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d1cdcc */
    *(uint64_t *)(frame + 0x8c) = 0x317;  /* 0x100d1cdd4 */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d1cdd8 */
    *(uint64_t *)(frame + 0x7c) = 0x320;  /* 0x100d1cddc */
    *(uint64_t *)(frame + 0x70) = 0x101daca88;  /* 0x100d1cde8 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d1cdec */
    *(uint64_t *)(frame + 0x5c) = 0x320;  /* 0x100d1cdf0 */
    *(uint64_t *)(frame + 0x50) = 0x101daca98;  /* 0x100d1cdfc */
    *(uint64_t *)(frame + 0x40) = 0x101dacaa8;  /* 0x100d1ce08 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d1ce0c */
    *(uint64_t *)(frame + 0x2c) = 0x321;  /* 0x100d1ce14 */
    if (((*(uint32_t *)(0x102081368)) == 0x0 ) goto L_100d1ce20;  /* 0x100d1ce1c */
    goto L_100d1cf5c;  /* 0x100d1ce1c */
    *(uint8_t *)(0x101d944a9) = 0xffffffffffffffff;  /* 0x100d1ce40 */
    *(uint8_t *)(0x101d944a9 + 0x1) = 0xffffff55;  /* 0x100d1ce4c */
    *(uint8_t *)(0x101d944a9 + 0x2) = (0x2c & ~ 0x42) | 0x42;  /* 0x100d1ce68 */
    *(uint8_t *)(0x101d944a9 + 0x3) = 0x6b;  /* 0x100d1ce78 */
    *(uint8_t *)(0x101d944a9 + 0x4) = 0x6e;  /* 0x100d1ce88 */
    *(uint8_t *)(0x101d944a9 + 0x5) = 0xe7;  /* 0x100d1cea4 */
    *(uint8_t *)(0x101d944a9 + 0x6) = 0x77;  /* 0x100d1ceb4 */
    *(uint8_t *)(0x101d944a9 + 0x7) = 0x6f;  /* 0x100d1cecc */
    *(uint8_t *)(0x101d944a9 + 0x8) = (0x5d & ~ 0x7d) | 0x20;  /* 0x100d1cee8 */
    *(uint8_t *)(0x101d944a9 + 0x9) = 0xffffff69;  /* 0x100d1cef4 */
    *(uint8_t *)(0x101d944a9 + 0xa) = (0x46 & ~ 0x32) | 0x30;  /* 0x100d1cf10 */
    *(uint8_t *)(0x101d944a9 + 0xb) = 0x6f;  /* 0x100d1cf28 */
    *(uint8_t *)(0x101d944a9 + 0xc) = 0x6d;  /* 0x100d1cf38 */
    *(uint8_t *)(0x101d944a9 + 0xd) = 0x2a;  /* 0x100d1cf48 */
    *(uint8_t *)(0x101d944a9 + 0xe) = 0x0;  /* 0x100d1cf58 */
    *(uint64_t *)(0x102081368) = 0x1;  /* 0x100d1cf60 */
    /* 0x100d1cfa0: scvtf s0, w8 */
    /* 0x100d1cfa4: fmov s1, #0.25000000 */
    /* 0x100d1cfa8: fadd s8, s0, s1 */
    uint64_t t_cfac = sub_100df09b4(a0, a1, a2, a3, a4, a5);  /* 0x100d1cfac */
    /* ldr s1, [x26 + 0xc90] (untracked base) */
    /* 0x100d1cfb8: fadd s1, s1, s1 */
    /* 0x100d1cfbc: fmadd s0, s0, s8, s1 */
    /* 0x100d1cfc0: fcvtzs s0, s0 */
    /* 0x100d1cfc4: scvtf s0, s0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d1cfc8 */
    *(uint64_t *)(frame + 0x4) = x0;  /* 0x100d1cfcc */
    uint64_t t_cfd8 = sub_100d597cc(a0, frame + 0x0, a2, a3, a4, a5);  /* 0x100d1cfd8 */
    *(uint64_t *)(frame + 0x11c) = t_cfd8;  /* 0x100d1cfdc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + x0) + 0x70)) + t_cfd8));  /* unresolved indirect jump */  /* 0x100d1cff0 */
    goto L_100d1d160;  /* 0x100d1cff8 */
L_100d1cffc:;
    uint64_t t_d000 = sub_100d865e8((frame + 0x0) - 0x40, frame + 0x0, a2, a3, a4, a5);  /* 0x100d1d000 */
    uint64_t t_d004 = sub_100df09b4(t_d000, frame + 0x0, a2, a3, a4, a5);  /* 0x100d1d004 */
    uint64_t t_d010 = sub_100d86af4((frame + 0x0) - 0x40, a4, a2, a3, a4, a5);  /* 0x100d1d010 */
    uint64_t t_d020 = sub_100d87660((frame + 0x0) - 0x40, *(uint32_t *)(a1), (*(uint32_t *)(a1)) + x0, a3, a4, a5);  /* 0x100d1d020 */
    uint64_t t_d034 = sub_100d879f0((frame + 0x0) - 0x40, *(uint32_t *)(a1), (*(uint32_t *)(a1)) + x0, a3, a4, a5);  /* 0x100d1d034 */
    *(uint64_t *)(frame + 0xec) = t_d034;  /* 0x100d1d038 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + x0) + 0x40)) + t_d034));  /* unresolved indirect jump */  /* 0x100d1d04c */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) < (*(uint64_t *)((*(uint64_t *)((sp + x0) + 0x40)) + t_d034)) ? 1 : 0);  /* 0x100d1d05c */
    uint64_t v8_d064 = *(uint64_t *)((*(uint64_t *)((sp + x0) + 0x30)) + ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) < (*(uint64_t *)((*(uint64_t *)((sp + x0) + 0x40)) + t_d034)) ? 1 : 0));  /* 0x100d1d064 */
    goto *(v8_d064);  /* unresolved indirect jump */  /* 0x100d1d06c */
    /* indirect call through a2 */  /* 0x100d1d078 */
    uint64_t t_d084 = sub_100de0dc4(*(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), (*(uint32_t *)(a1)) + x0, a3, a4, a5);  /* 0x100d1d084 */
    *(uint64_t *)((frame + 0x0) - 0x40 - 0x10) = 0;  /* 0x100d1d09c */
    uint64_t t_d0a8 = sub_100d1bc48((a3 == x0 ? x0 + 0x101d94000 : a3), ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, (frame + 0x0) - 0x40 - 0x10, a4, a5);  /* 0x100d1d0a8 */
    *(uint64_t *)(frame + 0x9c) = t_d0a8;  /* 0x100d1d0ac */
    goto *(dispatch_101daca78[t_d0a8]);  /* table 101daca78, 64 entries; first: 0x100d1d0c0, 0x100d1d0dc, 0x100d1d104, 0x100d1d100, 0x100d1d030, 0x100d1d070 ... */  /* 0x100d1d0bc */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d1d0c8 */
    if (((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ) goto L_100d1d100;  /* 0x100d1d0d8 */
    goto L_100d1d104;  /* 0x100d1d0d8 */
    *(uint64_t *)(a1) = *(uint32_t *)((frame + 0x0) - 0x40 + 0x8);  /* 0x100d1d0dc */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d1d0ec */
    if (((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ) goto L_100d1d100;  /* 0x100d1d0fc */
    goto L_100d1d104;  /* 0x100d1d0fc */
    uint64_t t_d100 = sub_100dd92ec(t_d0a8, ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, (frame + 0x0) - 0x40 - 0x10, a4, a5);  /* 0x100d1d100 */
    uint64_t t_d104 = sub_100de2c30(t_d100, ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, (frame + 0x0) - 0x40 - 0x10, a4, a5);  /* 0x100d1d104 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) + x0 < (*(uint32_t *)((frame + 0x0) - 0x40 + 0xc)) ? 1 : 0);  /* 0x100d1d118 */
    uint64_t v8_d120 = dispatch_table_101daca98[((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) + x0 < (*(uint32_t *)((frame + 0x0) - 0x40 + 0xc)) ? 1 : 0)];  /* 0x100d1d120 */
    goto *(v8_d120);  /* unresolved indirect jump */  /* 0x100d1d128 */
    uint64_t t_d12c = sub_100d59aa8(t_d104, ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, (frame + 0x0) - 0x40 - 0x10, a4, a5);  /* 0x100d1d12c */
    *(uint64_t *)(frame + 0x3c) = x0 & x0;  /* 0x100d1d134 */
    goto *(dispatch_101dacaa8[x0 & x0]);  /* table 101dacaa8, 64 entries; first: 0x100d1d158, 0x100d1d14c, 0x100d1d9e0, 0x100d1d214, 0x100d1da04, 0x100d1da24 ... */  /* 0x100d1d148 */
    uint64_t t_d154 = sub_100d9e690(*(uint32_t *)((*(uint64_t *)(frame + 0x18)) + 0x1e40), ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, (frame + 0x0) - 0x40 - 0x10, a4, a5);  /* 0x100d1d154 */
    uint64_t t_d15c = sub_100d86ac8((frame + 0x0) - 0x40, ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, (frame + 0x0) - 0x40 - 0x10, a4, a5);  /* 0x100d1d15c */
L_100d1d160:;
    return x0 & x0;  /* 0x100d1d184 */
    goto L_100d1d198;  /* 0x100d1d188 */
L_100d1d18c:;
    goto L_100d1d198;  /* 0x100d1d18c */
L_100d1d190:;
    goto L_100d1d198;  /* 0x100d1d190 */
L_100d1d194:;
L_100d1d198:;
    uint64_t t_d1a0 = sub_100d86ac8((frame + 0x0) - 0x40, ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, (frame + 0x0) - 0x40 - 0x10, a4, a5);  /* 0x100d1d1a0 */
    __Unwind_Resume(x0 & x0, ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0);  /* 0x100d1d1a8 */
}

// ---- 0x100d1d1ac..0x100d1da28 (543 insns) ----
uint64_t sub_100d1d1ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_da24;
L_100d1d1ac:;
    *(uint64_t *)(frame + 0x24) = 0x101dacab8;  /* 0x100d1d1c8 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x10208136c)) == 0x0 ? 1 : 0);  /* 0x100d1d1e0 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d1d1f4 */
    *(uint64_t *)(frame + 0x10) = 0x323;  /* 0x100d1d1fc */
    *(uint64_t *)(frame + 0x4) = 0x101dacac8;  /* 0x100d1d208 */
    if (((*(uint32_t *)(0x10208136c)) == 0x0 ) goto L_100d1d214;  /* 0x100d1d210 */
    goto L_100d1d9e0;  /* 0x100d1d210 */
    *(uint8_t *)(0x101d9454b) = 0xbf & (0x4c | ~ 0x2e);  /* 0x100d1d240 */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d1d258 */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d1d268 */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6e;  /* 0x100d1d27c */
    *(uint8_t *)(0x101d9454b + 0x4) = 0x0;  /* 0x100d1d28c */
    *(uint8_t *)(0x101d94556) = 0x73;  /* 0x100d1d2b4 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d1d2c0 */
    *(uint8_t *)(0x101d94556 + 0x2) = 0xffffff61;  /* 0x100d1d2cc */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x72;  /* 0x100d1d2ec */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x2a;  /* 0x100d1d308 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0xffffff00;  /* 0x100d1d314 */
    *(uint8_t *)(0x101d94537) = 0xfb & (0x9e | ~ 0xfa);  /* 0x100d1d324 */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x6f;  /* 0x100d1d340 */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d1d364 */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d1d370 */
    *(uint8_t *)(0x101d94537 + 0x4) = (0x45 & ~ 0x29) | 0x28;  /* 0x100d1d388 */
    *(uint8_t *)(0x101d94537 + 0x5) = (0xd4 | ~ 0x4e) & 0x6f;  /* 0x100d1d3a0 */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d1d3b8 */
    *(uint8_t *)(0x101d9451a) = 0x66;  /* 0x100d1d3e4 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x6c;  /* 0x100d1d3fc */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d1d404 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x6d;  /* 0x100d1d418 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d1d44c */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d1d464 */
    *(uint8_t *)(0x101d94525) = 0x25;  /* 0x100d1d480 */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2e;  /* 0x100d1d49c */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d1d4bc */
    *(uint8_t *)(0x101d94525 + 0x3) = 0xffffff66;  /* 0x100d1d4d4 */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x0;  /* 0x100d1d4e4 */
    *(uint8_t *)(0x101d9450f) = 0x25;  /* 0x100d1d4f0 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xfffffffffffffffd;  /* 0x100d1d510 */
    *(uint8_t *)(0x101d9450f + 0x2) = (0x9a & ~ 0xe5) | 0x65 ^ 0x13;  /* 0x100d1d51c */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d1d534 */
    *(uint8_t *)(0x101d9450f + 0x4) = (0x84 & ~ 0x7e) | 0x7a ^ 0xfa;  /* 0x100d1d53c */
    *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d1d54c */
    *(uint8_t *)(0x101d9455f + 0x1) = (0x21 & ~ 0x52) | 0x52;  /* 0x100d1d570 */
    *(uint8_t *)(0x101d9455f + 0x2) = 0xc;  /* 0x100d1d580 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d1d59c */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d1d5b4 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d1d5c8 */
    *(uint8_t *)(0x101d944f4 + 0x3) = (0x95 & ~ 0x95) | 0x0;  /* 0x100d1d5d4 */
    *(uint8_t *)(0x101d944e4) = 0x5f;  /* 0x100d1d5e8 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x37;  /* 0x100d1d604 */
    *(uint8_t *)(0x101d944e4 + 0x2) = (0xd9 | ~ 0x14) & 0x36;  /* 0x100d1d618 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d1d624 */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d1d63c */
    *(uint8_t *)(0x101d944dc + 0x1) = (0x54 & ~ 0xa) | 0xa ^ 0x6f;  /* 0x100d1d654 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xc1 | (0x18 & ~ 0xd1);  /* 0x100d1d670 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d1d680 */
    *(uint8_t *)(0x101d944d4) = 0x7f;  /* 0x100d1d6a4 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0xdf & (0xa0 | ~ 0x91);  /* 0x100d1d6c4 */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0x36;  /* 0x100d1d6d4 */
    *(uint8_t *)(0x101d944d4 + 0x3) = (0x90 & ~ 0x90) | 0x0;  /* 0x100d1d6ec */
    *(uint8_t *)(0x101d94506) = 0x55555555;  /* 0x100d1d708 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d1d714 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x74;  /* 0x100d1d728 */
    *(uint8_t *)(0x101d94506 + 0x3) = 0xc2 | (0x3d & ~ 0xc2);  /* 0x100d1d748 */
    *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d1d768 */
    *(uint8_t *)(0x101d944c1 + 0x1) = (0x89 & ~ 0xb1) | 0x30;  /* 0x100d1d780 */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x6c;  /* 0x100d1d794 */
    *(uint8_t *)(0x101d944cd) = 0x2d;  /* 0x100d1d7b8 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x75;  /* 0x100d1d7c4 */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x0;  /* 0x100d1d7d0 */
    *(uint8_t *)(0x101d94542) = (0x43 & ~ 0x66) | 0x24;  /* 0x100d1d7fc */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d1d808 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x66;  /* 0x100d1d818 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x25;  /* 0x100d1d830 */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d1d84c */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x38;  /* 0x100d1d85c */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x2f;  /* 0x100d1d874 */
    *(uint8_t *)(0x101d9452d) = (0x34 & ~ 0x11) | 0x1;  /* 0x100d1d8a0 */
    *(uint8_t *)(0x101d9452d + 0x1) = (0xb3 & ~ 0xd5) | 0x44;  /* 0x100d1d8b4 */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x0;  /* 0x100d1d8c0 */
    *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d1d8dc */
    *(uint8_t *)(0x101d944fd + 0x1) = (0xa6 & ~ 0x7) | 0x1 ^ 0xcd;  /* 0x100d1d900 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x7e;  /* 0x100d1d918 */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d1d928 */
    /* 0x100d1d938: bfxil w12, w11, #0, #1 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0xfe & ~ 0x1;  /* 0x100d1d940 */
    *(uint8_t *)(0x101d944ec) = 0x57;  /* 0x100d1d968 */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x33;  /* 0x100d1d974 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x32;  /* 0x100d1d980 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d1d98c */
    *(uint8_t *)(0x101d944bb) = 0x92 | (0x4c & ~ 0x96);  /* 0x100d1d9b4 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x75;  /* 0x100d1d9cc */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d1d9dc */
    *(uint64_t *)(0x10208136c) = 0x1;  /* 0x100d1d9e4 */
    *(uint64_t *)(frame + 0x0) = (a0 > 0xb ? 1 : 0);  /* 0x100d1d9f0 */
    if ((a0 > 0xb ) goto L_100d1da24;  /* 0x100d1da00 */
    goto L_100d1da04;  /* 0x100d1da00 */
    return a0 + 0x1019325e0;  /* 0x100d1da20 */
    uint64_t t_da24 = sub_1017df800(a0 + 0x1019325e0, 0xb1, 0x101d944c1, 0x89 & ~ 0xb1, 0x2c, 0xa0);  /* 0x100d1da24 */
}

// ---- 0x100d1da28..0x100d1dce4 (175 insns) ----
uint64_t sub_100d1da28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_dccc;
    uint64_t t_dce0;
    uint64_t v9_db80;
L_100d1da28:;
    *(uint64_t *)(frame + 0x158) = 0x101d9f420;  /* 0x100d1da48 */
    *(uint64_t *)(frame + 0x154) = 0x326;  /* 0x100d1da50 */
    *(uint64_t *)(frame + 0x148) = 0x101dacad8;  /* 0x100d1da5c */
    *(uint64_t *)(frame + 0x138) = 0x101dacae8;  /* 0x100d1da68 */
    *(uint64_t *)(frame + 0x128) = 0x101dacaf8;  /* 0x100d1da74 */
    *(uint64_t *)(frame + 0x118) = 0x101d9f420;  /* 0x100d1da78 */
    *(uint64_t *)(frame + 0x114) = 0x33b;  /* 0x100d1da80 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d1da84 */
    *(uint64_t *)(frame + 0x104) = 0x33b;  /* 0x100d1da8c */
    *(uint64_t *)(frame + 0xf8) = 0x101d9f420;  /* 0x100d1da90 */
    *(uint64_t *)(frame + 0xf4) = 0x32c;  /* 0x100d1da98 */
    *(uint64_t *)(frame + 0xe8) = 0x101dacb08;  /* 0x100d1daa4 */
    *(uint64_t *)(frame + 0xd8) = 0x101dacb18;  /* 0x100d1dab0 */
    *(uint64_t *)(frame + 0xc8) = 0x101dacb28;  /* 0x100d1dabc */
    *(uint64_t *)(frame + 0xb8) = 0x101dacb38;  /* 0x100d1dac8 */
    *(uint64_t *)(frame + 0xa8) = 0x101dacb48;  /* 0x100d1dad4 */
    *(uint64_t *)(frame + 0x98) = 0x101dacb58;  /* 0x100d1dae0 */
    *(uint64_t *)(frame + 0x88) = 0x101dacb68;  /* 0x100d1daec */
    *(uint64_t *)(frame + 0x78) = 0x101dacb78;  /* 0x100d1daf8 */
    *(uint64_t *)(frame + 0x68) = 0x101d9f420;  /* 0x100d1dafc */
    *(uint64_t *)(frame + 0x64) = 0x33b;  /* 0x100d1db00 */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d1db04 */
    *(uint64_t *)(frame + 0x54) = 0x33b;  /* 0x100d1db08 */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d1db0c */
    *(uint64_t *)(frame + 0x44) = 0x33b;  /* 0x100d1db10 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d1db14 */
    *(uint64_t *)(frame + 0x34) = 0x33b;  /* 0x100d1db18 */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d1db1c */
    *(uint64_t *)(frame + 0x24) = 0x33b;  /* 0x100d1db20 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d1db24 */
    *(uint64_t *)(frame + 0x14) = 0x33b;  /* 0x100d1db28 */
    *(uint64_t *)(frame + 0x144) = ((a2 & 0xfffffffe) < 0x6 ? 1 : 0);  /* 0x100d1db34 */
    if (((a2 & 0xfffffffe) < 0x6 ) goto L_100d1db70;  /* 0x100d1db44 */
    goto L_100d1db48;  /* 0x100d1db44 */
    *(uint64_t *)(frame + 0x134) = ((a2 & 0xfffffffe) == 0x6 ? 1 : 0);  /* 0x100d1db50 */
    if (((a2 & 0xfffffffe) == 0x6 ) goto L_100d1db64;  /* 0x100d1db60 */
    goto L_100d1db8c;  /* 0x100d1db60 */
    goto L_100d1dcc4;  /* 0x100d1db6c */
L_100d1db70:;
    *(uint64_t *)(frame + 0x124) = ((dispatch_table_101dacae8[((a2 & 0xfffffffe) == 0x6 ? 1 : 0)]) == 0x4 ? 1 : 0);  /* 0x100d1db78 */
    uint64_t v9_db80 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x90)) + ((dispatch_table_101dacae8[((a2 & 0xfffffffe) == 0x6 ? 1 : 0)]) == 0x4 ? 1 : 0));  /* 0x100d1db80 */
    goto *(v9_db80);  /* unresolved indirect jump */  /* 0x100d1db88 */
    *(uint64_t *)(frame + 0xe4) = (a2 < 0x3 ? 1 : 0);  /* 0x100d1db94 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x50)) + (a2 < 0x3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1dba4 */
    *(uint64_t *)(frame + 0xd4) = (a2 < 0x8 ? 1 : 0);  /* 0x100d1dbb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x40)) + (a2 < 0x8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1dbc0 */
    *(uint64_t *)(frame + 0xc4) = (a2 < 0x9 ? 1 : 0);  /* 0x100d1dbcc */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x30)) + (a2 < 0x9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1dbdc */
    *(uint64_t *)(frame + 0xb4) = (a2 == 0x9 ? 1 : 0);  /* 0x100d1dbe8 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x20)) + (a2 == 0x9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1dbf8 */
    goto L_100d1dcb4;  /* 0x100d1dc04 */
L_100d1dc08:;
    goto L_100d1dcc4;  /* 0x100d1dc10 */
L_100d1dc14:;
    *(uint64_t *)(frame + 0x94) = (a2 < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d1dc1c */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a3))) + (a2 < (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1dc2c */
    *(uint64_t *)(frame + 0x84) = (a2 < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d1dc38 */
    if ((a2 < (*(uint32_t *)(a3)) ) goto L_100d1dcbc;  /* 0x100d1dc48 */
    goto L_100d1dc4c;  /* 0x100d1dc48 */
    goto L_100d1dcc4;  /* 0x100d1dc54 */
L_100d1dc58:;
    *(uint64_t *)(frame + 0xa4) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d1dc60 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(int16_t *)(a3)) + 0x10)) + (a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1dc70 */
    goto L_100d1dcc4;  /* 0x100d1dc7c */
L_100d1dc80:;
    *(uint64_t *)(frame + 0x74) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d1dc88 */
    if ((a2 == (*(uint32_t *)(a3)) ) goto L_100d1dc9c;  /* 0x100d1dc98 */
    goto L_100d1dce0;  /* 0x100d1dc98 */
    goto L_100d1dcc4;  /* 0x100d1dca4 */
L_100d1dca8:;
    /* 0x100d1dcb0: fcvt d0, s0 */
L_100d1dcb4:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a3);  /* 0x100d1dcb4 */
    goto L_100d1dcc8;  /* 0x100d1dcb8 */
L_100d1dcbc:;
L_100d1dcc4:;
    *(uint64_t *)(frame + 0x0) = *(uint8_t *)(a3);  /* 0x100d1dcc4 */
L_100d1dcc8:;
    uint64_t t_dccc = sub_100d7e744(a0, a1, a4, a3, a4, a5);  /* 0x100d1dccc */
    return t_dccc;  /* 0x100d1dcdc */
    uint64_t t_dce0 = sub_1017dff2c(t_dccc, a1, a4, a3, a4, a5);  /* 0x100d1dce0 */
}

// ---- 0x100d1dce4..0x100d1e8c4 (760 insns) ----
uint64_t sub_100d1dce4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x500];
    uint64_t t_e1a0;
    uint64_t t_e8c0;
    uint64_t v11_e43c;
    uint64_t v11_e528;
    uint64_t v11_e54c;
    uint64_t v11_e698;
    uint64_t v11_e708;
    uint64_t v11_e834;
    uint64_t v11_e854;
    uint64_t v11_e884;
    uint64_t v11_e890;
    uint64_t v8_e250;
    uint64_t v8_e270;
    uint64_t v8_e31c;
    uint64_t v8_e398;
    uint64_t v8_e464;
    uint64_t v8_e5d0;
    uint64_t v8_e618;
    uint64_t v8_e638;
    uint64_t v8_e6d0;
    uint64_t v8_e730;
    uint64_t v8_e780;
    uint64_t v8_e7d8;
    uint64_t v8_e81c;
    uint64_t v9_e194;
    uint64_t v9_e1b4;
    uint64_t v9_e1d0;
    uint64_t v9_e1ec;
    uint64_t v9_e208;
    uint64_t v9_e224;
    uint64_t v9_e3fc;
    uint64_t v9_e418;
    uint64_t v9_e4cc;
    uint64_t v9_e4e8;
    uint64_t v9_e504;
    uint64_t v9_e5b4;
L_100d1dce4:;
    *(uint64_t *)(frame + 0x4f4) = 0x101d9f420;  /* 0x100d1dd04 */
    *(uint64_t *)(frame + 0x4f0) = 0x33c;  /* 0x100d1dd0c */
    *(uint64_t *)(frame + 0x4e4) = 0x101dacb88;  /* 0x100d1dd18 */
    *(uint64_t *)(frame + 0x4d4) = 0x101dacb98;  /* 0x100d1dd24 */
    *(uint64_t *)(frame + 0x4c4) = 0x101dacba8;  /* 0x100d1dd30 */
    *(uint64_t *)(frame + 0x4b4) = 0x101d9f420;  /* 0x100d1dd34 */
    *(uint64_t *)(frame + 0x4b0) = 0x341;  /* 0x100d1dd3c */
    *(uint64_t *)(frame + 0x4a4) = 0x101dacbb8;  /* 0x100d1dd48 */
    *(uint64_t *)(frame + 0x494) = 0x101dacbc8;  /* 0x100d1dd54 */
    *(uint64_t *)(frame + 0x484) = 0x101dacbd8;  /* 0x100d1dd60 */
    *(uint64_t *)(frame + 0x474) = 0x101dacbe8;  /* 0x100d1dd6c */
    *(uint64_t *)(frame + 0x464) = 0x101dacbf8;  /* 0x100d1dd78 */
    *(uint64_t *)(frame + 0x454) = 0x101dacc08;  /* 0x100d1dd84 */
    *(uint64_t *)(frame + 0x444) = 0x101dacc18;  /* 0x100d1dd90 */
    *(uint64_t *)(frame + 0x434) = 0x101dacc28;  /* 0x100d1dd9c */
    *(uint64_t *)(frame + 0x424) = 0x101dacc38;  /* 0x100d1dda8 */
    *(uint64_t *)(frame + 0x414) = 0x101dacc48;  /* 0x100d1ddb4 */
    *(uint64_t *)(frame + 0x404) = 0x101dacc58;  /* 0x100d1ddc0 */
    *(uint64_t *)(frame + 0x3f4) = 0x101dacc68;  /* 0x100d1ddcc */
    *(uint64_t *)(frame + 0x3e4) = 0x101dacc78;  /* 0x100d1ddd8 */
    *(uint64_t *)(frame + 0x3d4) = 0x101dacc88;  /* 0x100d1dde4 */
    *(uint64_t *)(frame + 0x3c4) = 0x101dacc98;  /* 0x100d1ddf0 */
    *(uint64_t *)(frame + 0x3b4) = 0x101d9f420;  /* 0x100d1ddf4 */
    *(uint64_t *)(frame + 0x3b0) = 0x351;  /* 0x100d1ddfc */
    *(uint64_t *)(frame + 0x3a4) = 0x101d9f420;  /* 0x100d1de00 */
    *(uint64_t *)(frame + 0x3a0) = 0x38d;  /* 0x100d1de08 */
    *(uint64_t *)(frame + 0x394) = 0x101dacca8;  /* 0x100d1de14 */
    *(uint64_t *)(frame + 0x384) = 0x101daccb8;  /* 0x100d1de20 */
    *(uint64_t *)(frame + 0x374) = 0x101daccc8;  /* 0x100d1de2c */
    *(uint64_t *)(frame + 0x364) = 0x101daccd8;  /* 0x100d1de38 */
    *(uint64_t *)(frame + 0x354) = 0x101d9f420;  /* 0x100d1de3c */
    *(uint64_t *)(frame + 0x350) = 0x357;  /* 0x100d1de44 */
    *(uint64_t *)(frame + 0x344) = 0x101d9f420;  /* 0x100d1de48 */
    *(uint64_t *)(frame + 0x340) = 0x38d;  /* 0x100d1de4c */
    *(uint64_t *)(frame + 0x334) = 0x101dacce8;  /* 0x100d1de58 */
    *(uint64_t *)(frame + 0x324) = 0x101d9f420;  /* 0x100d1de5c */
    *(uint64_t *)(frame + 0x320) = 0x38d;  /* 0x100d1de68 */
    *(uint64_t *)(frame + 0x314) = 0x101daccf8;  /* 0x100d1de6c */
    *(uint64_t *)(frame + 0x304) = 0x101d9f420;  /* 0x100d1de70 */
    *(uint64_t *)(frame + 0x300) = 0x38d;  /* 0x100d1de74 */
    *(uint64_t *)(frame + 0x2f4) = 0x101dacd08;  /* 0x100d1de80 */
    *(uint64_t *)(frame + 0x2e4) = 0x101dacd18;  /* 0x100d1de8c */
    *(uint64_t *)(frame + 0x2d4) = 0x101dacd28;  /* 0x100d1de98 */
    *(uint64_t *)(frame + 0x2c4) = 0x101dacd38;  /* 0x100d1dea4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101d9f420;  /* 0x100d1dea8 */
    *(uint64_t *)(frame + 0x2b0) = 0x361;  /* 0x100d1deb0 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d9f420;  /* 0x100d1deb4 */
    *(uint64_t *)(frame + 0x2a0) = 0x38d;  /* 0x100d1deb8 */
    *(uint64_t *)(frame + 0x294) = 0x101dacd48;  /* 0x100d1dec4 */
    *(uint64_t *)(frame + 0x284) = 0x101dacd58;  /* 0x100d1ded0 */
    *(uint64_t *)(frame + 0x274) = 0x101dacd68;  /* 0x100d1dedc */
    *(uint64_t *)(frame + 0x264) = 0x101dacd78;  /* 0x100d1dee8 */
    *(uint64_t *)(frame + 0x254) = 0x101d9f420;  /* 0x100d1deec */
    *(uint64_t *)(frame + 0x250) = 0x367;  /* 0x100d1def4 */
    *(uint64_t *)(frame + 0x244) = 0x101d9f420;  /* 0x100d1def8 */
    *(uint64_t *)(frame + 0x240) = 0x38d;  /* 0x100d1defc */
    *(uint64_t *)(frame + 0x234) = 0x101dacd88;  /* 0x100d1df08 */
    *(uint64_t *)(frame + 0x224) = 0x101d9f420;  /* 0x100d1df0c */
    *(uint64_t *)(frame + 0x220) = 0x38d;  /* 0x100d1df10 */
    *(uint64_t *)(frame + 0x214) = 0x101dacd98;  /* 0x100d1df1c */
    *(uint64_t *)(frame + 0x204) = 0x101d9f420;  /* 0x100d1df20 */
    *(uint64_t *)(frame + 0x200) = 0x38d;  /* 0x100d1df24 */
    *(uint64_t *)(frame + 0x1f4) = 0x101dacda8;  /* 0x100d1df30 */
    *(uint64_t *)(frame + 0x1e4) = 0x101dacdb8;  /* 0x100d1df3c */
    *(uint64_t *)(frame + 0x1d4) = 0x101d9f420;  /* 0x100d1df40 */
    *(uint64_t *)(frame + 0x1d0) = 0x36f;  /* 0x100d1df48 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d9f420;  /* 0x100d1df4c */
    *(uint64_t *)(frame + 0x1c0) = 0x38d;  /* 0x100d1df58 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dacdc8;  /* 0x100d1df5c */
    *(uint64_t *)(frame + 0x1a4) = 0x101dacdd8;  /* 0x100d1df68 */
    *(uint64_t *)(frame + 0x194) = 0x101d9f420;  /* 0x100d1df6c */
    *(uint64_t *)(frame + 0x190) = 0x373;  /* 0x100d1df74 */
    *(uint64_t *)(frame + 0x184) = 0x101d9f420;  /* 0x100d1df78 */
    *(uint64_t *)(frame + 0x180) = 0x38d;  /* 0x100d1df7c */
    *(uint64_t *)(frame + 0x174) = 0x101dacde8;  /* 0x100d1df88 */
    *(uint64_t *)(frame + 0x164) = 0x101d9f420;  /* 0x100d1df8c */
    *(uint64_t *)(frame + 0x160) = 0x38d;  /* 0x100d1df90 */
    *(uint64_t *)(frame + 0x154) = 0x101dacdf8;  /* 0x100d1df9c */
    *(uint64_t *)(frame + 0x144) = 0x101d9f420;  /* 0x100d1dfa0 */
    *(uint64_t *)(frame + 0x134) = 0x101dace08;  /* 0x100d1dfac */
    *(uint64_t *)(frame + 0x140) = 0x38d;  /* 0x100d1dfb8 */
    *(uint64_t *)(frame + 0x124) = 0x101dace18;  /* 0x100d1dfbc */
    *(uint64_t *)(frame + 0x114) = 0x101d9f420;  /* 0x100d1dfc0 */
    *(uint64_t *)(frame + 0x110) = 0x37b;  /* 0x100d1dfc8 */
    *(uint64_t *)(frame + 0x104) = 0x101d9f420;  /* 0x100d1dfcc */
    *(uint64_t *)(frame + 0x100) = 0x38d;  /* 0x100d1dfd0 */
    *(uint64_t *)(frame + 0xf4) = 0x101dace28;  /* 0x100d1dfdc */
    *(uint64_t *)(frame + 0xe4) = 0x101dace38;  /* 0x100d1dfe8 */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d1dfec */
    *(uint64_t *)(frame + 0xd0) = 0x37f;  /* 0x100d1dff4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d9f420;  /* 0x100d1dff8 */
    *(uint64_t *)(frame + 0xc0) = 0x38d;  /* 0x100d1dffc */
    *(uint64_t *)(frame + 0xb4) = 0x101dace48;  /* 0x100d1e008 */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d1e00c */
    *(uint64_t *)(frame + 0xa0) = 0x38d;  /* 0x100d1e018 */
    *(uint64_t *)(frame + 0x94) = 0x101dace58;  /* 0x100d1e01c */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d1e020 */
    *(uint64_t *)(frame + 0x80) = 0x38d;  /* 0x100d1e024 */
    *(uint64_t *)(frame + 0x74) = 0x101dace68;  /* 0x100d1e030 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d1e034 */
    *(uint64_t *)(frame + 0x60) = 0x38d;  /* 0x100d1e038 */
    *(uint64_t *)(frame + 0x54) = 0x101dace78;  /* 0x100d1e044 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d1e048 */
    *(uint64_t *)(frame + 0x40) = 0x38d;  /* 0x100d1e04c */
    *(uint64_t *)(frame + 0x34) = 0x101dace88;  /* 0x100d1e058 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d1e05c */
    *(uint64_t *)(frame + 0x20) = 0x38d;  /* 0x100d1e060 */
    *(uint64_t *)(frame + 0x14) = 0x101dace98;  /* 0x100d1e06c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d1e070 */
    *(uint64_t *)(frame + 0x0) = 0x38d;  /* 0x100d1e074 */
    *(uint64_t *)(frame + 0x4e0) = (a1 < 0x2d ? 1 : 0);  /* 0x100d1e080 */
    if ((a1 < 0x2d ) goto L_100d1e184;  /* 0x100d1e090 */
    goto L_100d1e094;  /* 0x100d1e090 */
    *(uint64_t *)(frame + 0x4d0) = (a1 == 0x2d ? 1 : 0);  /* 0x100d1e09c */
    if ((a1 == 0x2d ) goto L_100d1e0b0;  /* 0x100d1e0ac */
    goto L_100d1e1a0;  /* 0x100d1e0ac */
    *(uint64_t *)(frame + 0x4a0) = (a0 < 0x5 ? 1 : 0);  /* 0x100d1e0b8 */
    if ((a0 < 0x5 ) goto L_100d1e1a4;  /* 0x100d1e0c8 */
    goto L_100d1e0cc;  /* 0x100d1e0c8 */
    *(uint64_t *)(frame + 0x490) = (a0 < 0x7 ? 1 : 0);  /* 0x100d1e0d4 */
    if ((a0 < 0x7 ) goto L_100d1e278;  /* 0x100d1e0e4 */
    goto L_100d1e0e8;  /* 0x100d1e0e4 */
    *(uint64_t *)(frame + 0x480) = (a0 < 0x8 ? 1 : 0);  /* 0x100d1e0f0 */
    if ((a0 < 0x8 ) goto L_100d1e3a0;  /* 0x100d1e100 */
    goto L_100d1e104;  /* 0x100d1e100 */
    *(uint64_t *)(frame + 0x470) = (a0 < 0x9 ? 1 : 0);  /* 0x100d1e10c */
    if ((a0 < 0x9 ) goto L_100d1e55c;  /* 0x100d1e11c */
    goto L_100d1e120;  /* 0x100d1e11c */
    *(uint64_t *)(frame + 0x460) = (a0 == 0x9 ? 1 : 0);  /* 0x100d1e128 */
    if ((a0 == 0x9 ) goto L_100d1e13c;  /* 0x100d1e138 */
    goto L_100d1e8c0;  /* 0x100d1e138 */
    *(uint64_t *)(frame + 0x30) = (a1 == 0x2b ? 1 : 0);  /* 0x100d1e144 */
    if ((a1 == 0x2b ) goto L_100d1e7f0;  /* 0x100d1e154 */
    goto L_100d1e158;  /* 0x100d1e154 */
    *(uint64_t *)(frame + 0x10) = (a1 == 0x2d ? 1 : 0);  /* 0x100d1e160 */
    if ((a1 == 0x2d ) goto L_100d1e174;  /* 0x100d1e170 */
    goto L_100d1e8b0;  /* 0x100d1e170 */
    /* 0x100d1e17c: fsub d0, d0, d1 */
    goto L_100d1e7fc;  /* 0x100d1e180 */
L_100d1e184:;
    *(uint64_t *)(frame + 0x4c0) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e18c */
    uint64_t v9_e194 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dace98[(a1 == 0x2d ? 1 : 0)]) + 0x440)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e194 */
    goto *(v9_e194);  /* unresolved indirect jump */  /* 0x100d1e19c */
    uint64_t t_e1a0 = sub_1017e06c0(a0, a1, a2, a3, a4, a5);  /* 0x100d1e1a0 */
    *(uint64_t *)(frame + 0x440) = (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e1ac */
    uint64_t v9_e1b4 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dace98[(a1 == 0x2d ? 1 : 0)]) + 0x3c0)) + (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e1b4 */
    goto *(v9_e1b4);  /* unresolved indirect jump */  /* 0x100d1e1bc */
    *(uint64_t *)(frame + 0x430) = (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e1c8 */
    uint64_t v9_e1d0 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dace98[(a1 == 0x2d ? 1 : 0)]) + 0x3b0)) + (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e1d0 */
    goto *(v9_e1d0);  /* unresolved indirect jump */  /* 0x100d1e1d8 */
    *(uint64_t *)(frame + 0x420) = (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e1e4 */
    uint64_t v9_e1ec = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dace98[(a1 == 0x2d ? 1 : 0)]) + 0x3a0)) + (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e1ec */
    goto *(v9_e1ec);  /* unresolved indirect jump */  /* 0x100d1e1f4 */
    *(uint64_t *)(frame + 0x1f0) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e200 */
    uint64_t v9_e208 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dace98[(a1 == 0x2d ? 1 : 0)]) + 0x170)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e208 */
    goto *(v9_e208);  /* unresolved indirect jump */  /* 0x100d1e210 */
    *(uint64_t *)(frame + 0x1b0) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e21c */
    uint64_t v9_e224 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dace98[(a1 == 0x2d ? 1 : 0)]) + 0x130)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e224 */
    goto *(v9_e224);  /* unresolved indirect jump */  /* 0x100d1e22c */
    /* 0x100d1e240: ccmp w11, w9, #4, gt */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e248 */
    uint64_t v8_e250 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dace98[(a1 == 0x2d ? 1 : 0)]) + 0x120)) + ((*(uint32_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e250 */
    goto *(v8_e250);  /* unresolved indirect jump */  /* 0x100d1e258 */
    /* 0x100d1e26c: ccmp w10, #0, #0, lt */
    uint64_t v8_e270 = ((*(uint32_t *)(a4)) + (*(uint32_t *)(a4)) < (*(uint32_t *)(a3)) ? *(uint32_t *)(a4) : (*(uint32_t *)(a3)) - (*(uint32_t *)(a4)));  /* 0x100d1e270 */
    goto L_100d1e8ac;  /* 0x100d1e274 */
L_100d1e278:;
    *(uint64_t *)(frame + 0x450) = (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e280 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e270 + 0x3d0)) + (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e290 */
    *(uint64_t *)(frame + 0x130) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e29c */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e270 + 0xb0)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e2ac */
    *(uint64_t *)(frame + 0xf0) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e2b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e270 + 0x70)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e2c8 */
    /* 0x100d1e2ec: ccmp x11, x9, #4, gt */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e2f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e270 + 0x60)) + ((*(uint64_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e304 */
    /* 0x100d1e318: ccmp x10, #0, #0, lt */
    uint64_t v8_e31c = ((*(uint64_t *)(a4)) + (*(uint32_t *)(a4)) < (*(uint64_t *)(a3)) ? *(uint32_t *)(a4) : (*(uint64_t *)(a3)) - (*(uint64_t *)(a4)));  /* 0x100d1e31c */
    goto L_100d1e844;  /* 0x100d1e320 */
L_100d1e324:;
    *(uint64_t *)(frame + 0x410) = (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e32c */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e31c + 0x390)) + (t_e1a0 < (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e33c */
    *(uint64_t *)(frame + 0x330) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e348 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e31c + 0x2b0)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e358 */
    *(uint64_t *)(frame + 0x310) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e364 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e31c + 0x290)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e374 */
    /* 0x100d1e394: ccmp w9, #0, #4, lo */
    uint64_t v8_e398 = ((*(uint8_t *)(a3)) != (*(uint8_t *)(a4)) ? 0 : (*(uint8_t *)(a3)) & ~ (*(uint8_t *)(a4)) << (*(uint32_t *)(a4)) - (*(uint8_t *)(a3)) ^ (*(uint8_t *)(a4)));  /* 0x100d1e398 */
    goto L_100d1e668;  /* 0x100d1e39c */
L_100d1e3a0:;
    *(uint64_t *)(frame + 0xb0) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e3a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e398 + 0x30)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e3b8 */
    *(uint64_t *)(frame + 0x90) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e3c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e398 + 0x10)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e3d4 */
    goto L_100d1e844;  /* 0x100d1e3e8 */
L_100d1e3ec:;
    *(uint64_t *)(frame + 0x2f0) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e3f4 */
    uint64_t v9_e3fc = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : (*(uint64_t *)(a3)) subs (*(uint64_t *)(a4))) + 0x270)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e3fc */
    goto *(v9_e3fc);  /* unresolved indirect jump */  /* 0x100d1e404 */
    *(uint64_t *)(frame + 0x290) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e410 */
    uint64_t v9_e418 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : (*(uint64_t *)(a3)) subs (*(uint64_t *)(a4))) + 0x210)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e418 */
    goto *(v9_e418);  /* unresolved indirect jump */  /* 0x100d1e420 */
    *(uint64_t *)(frame + 0x280) = ((*(int16_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e434 */
    uint64_t v11_e43c = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : (*(uint64_t *)(a3)) subs (*(uint64_t *)(a4))) + 0x200)) + ((*(int16_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e43c */
    goto *(v11_e43c);  /* unresolved indirect jump */  /* 0x100d1e444 */
    /* 0x100d1e454: ccmp w12, w9, #0, ne */
    *(uint64_t *)(frame + 0x260) = ((*(int16_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e45c */
    uint64_t v8_e464 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : (*(uint64_t *)(a3)) subs (*(uint64_t *)(a4))) + 0x1e0)) + ((*(int16_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e464 */
    goto *(v8_e464);  /* unresolved indirect jump */  /* 0x100d1e46c */
    *(uint64_t *)(frame + 0x170) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e478 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e464 + 0xf0)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e488 */
    *(uint64_t *)(frame + 0x150) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e494 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e464 + 0xd0)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e4a4 */
    goto L_100d1e8ac;  /* 0x100d1e4b8 */
L_100d1e4bc:;
    *(uint64_t *)(frame + 0x400) = (t_e1a0 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e4c4 */
    uint64_t v9_e4cc = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : (*(uint32_t *)(a3)) subs (*(uint32_t *)(a4))) + 0x380)) + (t_e1a0 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e4cc */
    goto *(v9_e4cc);  /* unresolved indirect jump */  /* 0x100d1e4d4 */
    *(uint64_t *)(frame + 0x3f0) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e4e0 */
    uint64_t v9_e4e8 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : (*(uint32_t *)(a3)) subs (*(uint32_t *)(a4))) + 0x370)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e4e8 */
    goto *(v9_e4e8);  /* unresolved indirect jump */  /* 0x100d1e4f0 */
    *(uint64_t *)(frame + 0x390) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e4fc */
    uint64_t v9_e504 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : (*(uint32_t *)(a3)) subs (*(uint32_t *)(a4))) + 0x310)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e504 */
    goto *(v9_e504);  /* unresolved indirect jump */  /* 0x100d1e50c */
    *(uint64_t *)(frame + 0x380) = ((*(int8_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e520 */
    uint64_t v11_e528 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : (*(uint32_t *)(a3)) subs (*(uint32_t *)(a4))) + 0x300)) + ((*(int8_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e528 */
    goto *(v11_e528);  /* unresolved indirect jump */  /* 0x100d1e530 */
    /* 0x100d1e53c: ccmp w11, w9, #0, ne */
    *(uint64_t *)(frame + 0x360) = ((*(int8_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e544 */
    uint64_t v11_e54c = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : (*(uint32_t *)(a3)) subs (*(uint32_t *)(a4))) + 0x2e0)) + ((*(int8_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e54c */
    goto *(v11_e54c);  /* unresolved indirect jump */  /* 0x100d1e558 */
    *(uint64_t *)(frame + 0x70) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e564 */
    if ((a1 == (*(uint32_t *)(a4)) ) goto L_100d1e788;  /* 0x100d1e574 */
    goto L_100d1e578;  /* 0x100d1e574 */
    *(uint64_t *)(frame + 0x50) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e580 */
    if ((a1 == (*(uint32_t *)(a4)) ) goto L_100d1e594;  /* 0x100d1e590 */
    goto L_100d1e8b0;  /* 0x100d1e590 */
    /* 0x100d1e59c: fsub s0, s0, s1 */
    goto L_100d1e794;  /* 0x100d1e5a0 */
L_100d1e5a4:;
    *(uint64_t *)(frame + 0x230) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e5ac */
    uint64_t v9_e5b4 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dace78[(a1 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x1b0)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e5b4 */
    goto *(v9_e5b4);  /* unresolved indirect jump */  /* 0x100d1e5bc */
    *(uint64_t *)(frame + 0x210) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e5c8 */
    uint64_t v8_e5d0 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dace78[(a1 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x190)) + (a1 == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e5d0 */
    goto *(v8_e5d0);  /* unresolved indirect jump */  /* 0x100d1e5d8 */
    /* 0x100d1e5e8: ccmp w9, #0, #4, lo */
    goto L_100d1e7b8;  /* 0x100d1e5f0 */
L_100d1e5f4:;
    /* 0x100d1e608: ccmp x11, x9, #4, lt */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e610 */
    uint64_t v8_e618 = *(uint64_t *)((*(uint64_t *)((a1 != (*(uint32_t *)(a4)) ? 0 : (*(uint16_t *)(a3)) subs (*(uint16_t *)(a4))) + 0xa0)) + ((*(uint64_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e618 */
    goto *(v8_e618);  /* unresolved indirect jump */  /* 0x100d1e620 */
    /* 0x100d1e62c: ccmp x10, #0, #4, lt */
    uint64_t v8_e638 = ((*(uint64_t *)(a4)) ^ (*(uint32_t *)(a4)) > (*(uint64_t *)(a3)) ? *(uint32_t *)(a4) : (*(uint64_t *)(a4)) + (*(uint64_t *)(a3)));  /* 0x100d1e638 */
    goto L_100d1e844;  /* 0x100d1e63c */
L_100d1e640:;
L_100d1e668:;
    *(uint8_t *)(a2) = (*(uint8_t *)(a4)) & (*(uint8_t *)(a3)) + (*(uint8_t *)(a4)) | (*(uint8_t *)(a3)) csinv 0;  /* 0x100d1e668 */
    goto L_100d1e8b0;  /* 0x100d1e66c */
L_100d1e670:;
    goto L_100d1e844;  /* 0x100d1e680 */
L_100d1e684:;
    *(uint64_t *)(frame + 0x2e0) = (*(int16_t *)(a4)) ubfx (*(uint32_t *)(a4));  /* 0x100d1e690 */
    uint64_t v11_e698 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a4)) adds (*(uint64_t *)(a3)) csinv 0 + 0x260)) + (*(int16_t *)(a4)) ubfx (*(uint32_t *)(a4)));  /* 0x100d1e698 */
    goto *(v11_e698);  /* unresolved indirect jump */  /* 0x100d1e6a0 */
    /* 0x100d1e6c0: ccmp w12, w9, #0, ne */
    *(uint64_t *)(frame + 0x2c0) = ((*(int16_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e6c8 */
    uint64_t v8_e6d0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a4)) adds (*(uint64_t *)(a3)) csinv 0 + 0x240)) + ((*(int16_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e6d0 */
    goto *(v8_e6d0);  /* unresolved indirect jump */  /* 0x100d1e6d8 */
    goto L_100d1e874;  /* 0x100d1e6dc */
L_100d1e6e0:;
    goto L_100d1e8ac;  /* 0x100d1e6f0 */
L_100d1e6f4:;
    *(uint64_t *)(frame + 0x3e0) = (*(int8_t *)(a4)) ubfx (*(uint32_t *)(a4));  /* 0x100d1e700 */
    uint64_t v11_e708 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a4)) adds (*(uint32_t *)(a3)) csinv 0 + 0x360)) + (*(int8_t *)(a4)) ubfx (*(uint32_t *)(a4)));  /* 0x100d1e708 */
    goto *(v11_e708);  /* unresolved indirect jump */  /* 0x100d1e710 */
    /* 0x100d1e720: ccmp w12, w9, #0, ne */
    *(uint64_t *)(frame + 0x3c0) = ((*(int8_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e728 */
    uint64_t v8_e730 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a4)) adds (*(uint32_t *)(a3)) csinv 0 + 0x340)) + ((*(int8_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d1e730 */
    goto *(v8_e730);  /* unresolved indirect jump */  /* 0x100d1e738 */
    /* 0x100d1e750: ccmp w11, w9, #4, lt */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d1e758 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e730 + 0x160)) + ((*(uint32_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1e768 */
    /* 0x100d1e774: ccmp w10, #0, #4, lt */
    uint64_t v8_e780 = ((*(uint32_t *)(a4)) ^ (*(uint32_t *)(a4)) > (*(uint32_t *)(a3)) ? *(uint32_t *)(a4) : (*(uint32_t *)(a3)) + (*(uint32_t *)(a4)));  /* 0x100d1e780 */
    goto L_100d1e8ac;  /* 0x100d1e784 */
L_100d1e788:;
    /* 0x100d1e790: fadd s0, s0, s1 */
L_100d1e794:;
    *(uint64_t *)(a2) = *(uint32_t *)(a4);  /* 0x100d1e794 */
    goto L_100d1e8b0;  /* 0x100d1e798 */
L_100d1e79c:;
    /* 0x100d1e7ac: ccmp w9, #0, #4, hi */
L_100d1e7b8:;
    *(uint16_t *)(a2) = (*(uint16_t *)(a3)) + (*(uint16_t *)(a4)) csinv 0;  /* 0x100d1e7b8 */
    goto L_100d1e8b0;  /* 0x100d1e7bc */
L_100d1e7c0:;
    *(uint64_t *)(frame + 0x2d0) = ((*(uint32_t *)(a4)) - (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ? 1 : 0);  /* 0x100d1e7d0 */
    uint64_t v8_e7d8 = *(uint64_t *)((*(uint64_t *)((*(uint16_t *)(a3)) + (*(uint16_t *)(a4)) csinv 0 + 0x250)) + ((*(uint32_t *)(a4)) - (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ? 1 : 0));  /* 0x100d1e7d8 */
    goto *(v8_e7d8);  /* unresolved indirect jump */  /* 0x100d1e7e4 */
    goto L_100d1e874;  /* 0x100d1e7ec */
L_100d1e7f0:;
    /* 0x100d1e7f8: fadd d0, d0, d1 */
L_100d1e7fc:;
    *(uint64_t *)(a2) = *(uint32_t *)(a4);  /* 0x100d1e7fc */
    goto L_100d1e8b0;  /* 0x100d1e800 */
L_100d1e804:;
    *(uint64_t *)(frame + 0x3d0) = ((*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) - (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ? 1 : 0);  /* 0x100d1e814 */
    uint64_t v8_e81c = *(uint64_t *)((*(uint64_t *)(v8_e7d8 + 0x350)) + ((*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) - (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ? 1 : 0));  /* 0x100d1e81c */
    goto *(v8_e81c);  /* unresolved indirect jump */  /* 0x100d1e828 */
    uint64_t v11_e834 = (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) & (*(uint16_t *)(a4)) + (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint16_t *)(a4));  /* 0x100d1e834 */
    *(uint8_t *)(a2) = v11_e834;  /* 0x100d1e838 */
    goto L_100d1e8b0;  /* 0x100d1e83c */
L_100d1e840:;
L_100d1e844:;
    *(uint64_t *)(a2) = *(uint32_t *)(a4);  /* 0x100d1e844 */
    goto L_100d1e8b0;  /* 0x100d1e848 */
L_100d1e84c:;
    uint64_t v11_e854 = ((*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint16_t *)(a4)) ? 1 : 0);  /* 0x100d1e854 */
    *(uint64_t *)(frame + 0x270) = v11_e854;  /* 0x100d1e858 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a4)) + 0x1f0)) + v11_e854));  /* unresolved indirect jump */  /* 0x100d1e86c */
L_100d1e874:;
    *(uint16_t *)(a2) = (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint16_t *)(a4)) - (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4));  /* 0x100d1e874 */
    goto L_100d1e8b0;  /* 0x100d1e878 */
L_100d1e87c:;
    uint64_t v11_e884 = ((*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint16_t *)(a4)) ? 1 : 0);  /* 0x100d1e884 */
    *(uint64_t *)(frame + 0x370) = v11_e884;  /* 0x100d1e888 */
    uint64_t v11_e890 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a4)) + 0x1f0)) + v11_e854)) + 0x2f0)) + v11_e884);  /* 0x100d1e890 */
    goto *(v11_e890);  /* unresolved indirect jump */  /* 0x100d1e89c */
    goto L_100d1e668;  /* 0x100d1e8a4 */
L_100d1e8a8:;
L_100d1e8ac:;
    *(uint64_t *)(a2) = *(uint32_t *)(a4);  /* 0x100d1e8ac */
L_100d1e8b0:;
    return t_e1a0;  /* 0x100d1e8bc */
    uint64_t t_e8c0 = sub_1017e034c(t_e1a0, a1, a2, a3, a4, a5);  /* 0x100d1e8c0 */
}

// ---- 0x100d1e8c4..0x100d1f5d0 (835 insns) ----
uint64_t sub_100d1e8c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_f3d4;
    uint64_t t_f3f8;
    uint64_t t_f580;
    uint64_t t_f5c4;
    uint64_t t_f5cc;
    uint64_t v8_f49c;
    uint64_t v8_f50c;
    uint64_t v8_f52c;
    uint64_t v8_f56c;
L_100d1e8c4:;
    *(uint64_t *)(frame + 0x10) = a4;  /* 0x100d1e8ec */
    *(uint64_t *)(frame + 0x18) = a3;  /* 0x100d1e8ec */
    *(uint64_t *)(frame + 0x200) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d1e908 */
    *(uint64_t *)(frame + 0x1f8) = 0x101dacea8;  /* 0x100d1e918 */
    *(uint64_t *)(frame + 0x1f4) = ((*(uint32_t *)(0x102081370)) == 0x0 ? 1 : 0);  /* 0x100d1e938 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d9f420;  /* 0x100d1e944 */
    *(uint64_t *)(frame + 0x1e4) = 0x38f;  /* 0x100d1e94c */
    *(uint64_t *)(frame + 0x1d8) = 0x101daceb8;  /* 0x100d1e958 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d9f420;  /* 0x100d1e95c */
    *(uint64_t *)(frame + 0x1c4) = 0x392;  /* 0x100d1e964 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d9f420;  /* 0x100d1e968 */
    *(uint64_t *)(frame + 0x1b4) = 0x393;  /* 0x100d1e970 */
    *(uint64_t *)(frame + 0x1a8) = 0x101dacec8;  /* 0x100d1e97c */
    *(uint64_t *)(frame + 0x198) = 0x101daced8;  /* 0x100d1e988 */
    *(uint64_t *)(frame + 0x188) = 0x101dacee8;  /* 0x100d1e994 */
    *(uint64_t *)(frame + 0x178) = 0x101dacef8;  /* 0x100d1e9a0 */
    *(uint64_t *)(frame + 0x168) = 0x101dacf08;  /* 0x100d1e9ac */
    *(uint64_t *)(frame + 0x158) = 0x101d9f420;  /* 0x100d1e9b0 */
    *(uint64_t *)(frame + 0x154) = 0x392;  /* 0x100d1e9b4 */
    *(uint64_t *)(frame + 0x148) = 0x101dacf18;  /* 0x100d1e9c0 */
    *(uint64_t *)(frame + 0x138) = 0x101d9f420;  /* 0x100d1e9c4 */
    *(uint64_t *)(frame + 0x134) = 0x3ad;  /* 0x100d1e9cc */
    *(uint64_t *)(frame + 0x128) = 0x101dacf28;  /* 0x100d1e9d8 */
    *(uint64_t *)(frame + 0x118) = 0x101d9f420;  /* 0x100d1e9dc */
    *(uint64_t *)(frame + 0x114) = 0x39e;  /* 0x100d1e9e4 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d1e9e8 */
    *(uint64_t *)(frame + 0x104) = 0x39e;  /* 0x100d1e9ec */
    *(uint64_t *)(frame + 0xf8) = 0x101dacf38;  /* 0x100d1e9f8 */
    *(uint64_t *)(frame + 0xe8) = 0x101dacf48;  /* 0x100d1ea04 */
    *(uint64_t *)(frame + 0xd8) = 0x101d9f420;  /* 0x100d1ea08 */
    *(uint64_t *)(frame + 0xd4) = 0x3a1;  /* 0x100d1ea10 */
    *(uint64_t *)(frame + 0xc8) = 0x101dacf58;  /* 0x100d1ea1c */
    *(uint64_t *)(frame + 0xb8) = 0x101dacf68;  /* 0x100d1ea28 */
    *(uint64_t *)(frame + 0xa8) = 0x101dacf78;  /* 0x100d1ea34 */
    *(uint64_t *)(frame + 0x98) = 0x101dacf88;  /* 0x100d1ea40 */
    *(uint64_t *)(frame + 0x88) = 0x101dacf98;  /* 0x100d1ea4c */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d1ea50 */
    *(uint64_t *)(frame + 0x74) = 0x3ab;  /* 0x100d1ea58 */
    *(uint64_t *)(frame + 0x68) = 0x101d9f420;  /* 0x100d1ea5c */
    *(uint64_t *)(frame + 0x64) = 0x3ab;  /* 0x100d1ea60 */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d1ea64 */
    *(uint64_t *)(frame + 0x54) = 0x3ab;  /* 0x100d1ea68 */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d1ea6c */
    *(uint64_t *)(frame + 0x44) = 0x3ab;  /* 0x100d1ea70 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d1ea74 */
    *(uint64_t *)(frame + 0x34) = 0x3ac;  /* 0x100d1ea7c */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d1ea80 */
    *(uint64_t *)(frame + 0x24) = 0x3ad;  /* 0x100d1ea84 */
    if (((*(uint32_t *)(0x102081370)) == 0x0 ) goto L_100d1ea90;  /* 0x100d1ea8c */
    goto L_100d1f28c;  /* 0x100d1ea8c */
    *(uint8_t *)(0x101d9454b) = (0x4c & ~ 0x2e) | 0x22;  /* 0x100d1eab8 */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d1eac8 */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d1ead8 */
    *(uint8_t *)(0x101d9454b + 0x3) = (0x9a & ~ 0x46) | 0x44 ^ 0xb0;  /* 0x100d1eafc */
    *(uint8_t *)(0x101d9454b + 0x4) = 0x0;  /* 0x100d1eb0c */
    *(uint8_t *)(0x101d94556) = 0x73;  /* 0x100d1eb34 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d1eb40 */
    *(uint8_t *)(0x101d94556 + 0x2) = 0xffffff61;  /* 0x100d1eb4c */
    *(uint8_t *)(0x101d94556 + 0x3) = (0xb & ~ 0x79) | 0x70;  /* 0x100d1eb68 */
    *(uint8_t *)(0x101d94556 + 0x4) = (0xba & ~ 0x3a) | 0x0 ^ 0xaaaaaaaa;  /* 0x100d1eb88 */
    *(uint8_t *)(0x101d94556 + 0x5) = (0x4a & ~ 0x87) | 0x85 ^ 0xcd;  /* 0x100d1ebb4 */
    *(uint8_t *)(0x101d94537) = (0x9e & ~ 0xfa) | 0x60;  /* 0x100d1ebd8 */
    *(uint8_t *)(0x101d94537 + 0x1) = 0xd8 & (0xb7 | ~ 0xd8);  /* 0x100d1ebf8 */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d1ec10 */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d1ec20 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d1ec2c */
    *(uint8_t *)(0x101d94537 + 0x5) = (0xd4 | ~ 0x4e) & 0x6f;  /* 0x100d1ec48 */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d1ec58 */
    *(uint8_t *)(0x101d9451a) = (0xb4 & ~ 0xd2) | 0x42;  /* 0x100d1ec84 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x7c;  /* 0x100d1ec9c */
    *(uint8_t *)(0x101d9451a + 0x2) = 0xf1 & (0x9e | ~ 0xf1);  /* 0x100d1ecb4 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x61;  /* 0x100d1ecc4 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d1ecdc */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d1ecec */
    *(uint8_t *)(0x101d94525) = (0x14 & ~ 0x31) | 0x21;  /* 0x100d1ed18 */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d1ed2c */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d1ed3c */
    *(uint8_t *)(0x101d94525 + 0x3) = 0xffffff66;  /* 0x100d1ed48 */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x0;  /* 0x100d1ed58 */
    *(uint8_t *)(0x101d9450f) = (0x7c & ~ 0x5c) | 0x0 ^ 0x5;  /* 0x100d1ed88 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0x91 | (0x6 & ~ 0x95);  /* 0x100d1eda4 */
    *(uint8_t *)(0x101d9450f + 0x2) = (0x89 & ~ 0xe5) | 0x64;  /* 0x100d1edbc */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d1edc8 */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x7e;  /* 0x100d1ede0 */
    *(uint8_t *)(0x101d9455f) = (0x2b & ~ 0xe) | 0x4;  /* 0x100d1ee04 */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d1ee1c */
    *(uint8_t *)(0x101d9455f + 0x2) = 0x0;  /* 0x100d1ee28 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d1ee48 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d1ee58 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d1ee68 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x0;  /* 0x100d1ee78 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d1ee94 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x33;  /* 0x100d1eea4 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x36;  /* 0x100d1eebc */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d1eecc */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d1eef0 */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d1ef00 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xffffff36;  /* 0x100d1ef0c */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d1ef1c */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d1ef3c */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d1ef4c */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0x8 | (0xd3 & ~ 0x1a);  /* 0x100d1ef6c */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x0;  /* 0x100d1ef7c */
    *(uint8_t *)(0x101d94506) = (0x23 & ~ 0x0) | 0x0 ^ 0x76;  /* 0x100d1efac */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d1efb8 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x34;  /* 0x100d1efc4 */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d1efd4 */
    *(uint8_t *)(0x101d944c1) = (0xb7 & ~ 0xa6) | 0x0 ^ 0x42;  /* 0x100d1f000 */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0x39;  /* 0x100d1f018 */
    *(uint8_t *)(0x101d944c1 + 0x2) = (0x93 | ~ 0x6c) & 0x6c;  /* 0x100d1f030 */
    *(uint8_t *)(0x101d944cd) = 0x25;  /* 0x100d1f050 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x75;  /* 0x100d1f05c */
    *(uint8_t *)(0x101d944cd + 0x2) = (0xd4 & ~ 0xd4) | 0x0;  /* 0x100d1f070 */
    *(uint8_t *)(0x101d94542) = 0x67;  /* 0x100d1f094 */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d1f0a0 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x67;  /* 0x100d1f0b4 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x25 | (0xda & ~ 0x25);  /* 0x100d1f0dc */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d1f0f0 */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x3a;  /* 0x100d1f108 */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x0;  /* 0x100d1f118 */
    *(uint8_t *)(0x101d9452d) = (0x34 & ~ 0x11) | 0x1;  /* 0x100d1f144 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x66;  /* 0x100d1f150 */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x45;  /* 0x100d1f16c */
    *(uint8_t *)(0x101d944fd) = 0xda & (0xb7 | ~ 0x92);  /* 0x100d1f18c */
    *(uint8_t *)(0x101d944fd + 0x1) = (0x6b & ~ 0x7) | 0x4;  /* 0x100d1f1a8 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x6c;  /* 0x100d1f1b4 */
    *(uint8_t *)(0x101d944fd + 0x3) = (0x97 & ~ 0xf3) | 0x60;  /* 0x100d1f1d0 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d1f1e4 */
    *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d1f1fc */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x3b;  /* 0x100d1f210 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x32;  /* 0x100d1f21c */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x2;  /* 0x100d1f230 */
    *(uint8_t *)(0x101d944bb) = 0x37;  /* 0x100d1f254 */
    *(uint8_t *)(0x101d944bb + 0x1) = (0x36 & ~ 0x11) | 0x1 ^ 0x43;  /* 0x100d1f278 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d1f288 */
    *(uint64_t *)(0x102081370) = 0x1;  /* 0x100d1f290 */
    *(uint64_t *)(frame + 0x1d4) = (a1 > 0xb ? 1 : 0);  /* 0x100d1f2b4 */
    if ((a1 > 0xb ) goto L_100d1f5c4;  /* 0x100d1f2c4 */
    goto L_100d1f2c8;  /* 0x100d1f2c4 */
    _memcpy(frame + 0x0, a2, x26);  /* 0x100d1f2e8 */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint8_t *)(a0)) < 0x9 ? 1 : 0);  /* 0x100d1f2fc */
    if (((*(uint8_t *)(a0)) < 0x9 ) goto L_100d1f38c;  /* 0x100d1f30c */
    goto L_100d1f310;  /* 0x100d1f30c */
    *(uint64_t *)(frame + 0x194) = ((*(uint8_t *)(a0)) < 0x20 ? 1 : 0);  /* 0x100d1f31c */
    if (((*(uint8_t *)(a0)) < 0x20 ) goto L_100d1f34c;  /* 0x100d1f32c */
    goto L_100d1f330;  /* 0x100d1f32c */
    *(uint64_t *)(frame + 0x184) = ((*(uint8_t *)(a0)) == 0x20 ? 1 : 0);  /* 0x100d1f338 */
    if (((*(uint8_t *)(a0)) == 0x20 ) goto L_100d1f368;  /* 0x100d1f348 */
    goto L_100d1f3a8;  /* 0x100d1f348 */
    *(uint64_t *)(frame + 0x174) = ((dispatch_table_101dacee8[((*(uint8_t *)(a0)) == 0x20 ? 1 : 0)]) == 0x9 ? 1 : 0);  /* 0x100d1f354 */
    if (((dispatch_table_101dacee8[((*(uint8_t *)(a0)) == 0x20 ? 1 : 0)]) == 0x9 ) goto L_100d1f368;  /* 0x100d1f364 */
    goto L_100d1f3a8;  /* 0x100d1f364 */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint8_t *)(a0 + 0x1)) < 0x9 ? 1 : 0);  /* 0x100d1f378 */
    if (((*(uint8_t *)(a0 + 0x1)) < 0x9 ) goto L_100d1f38c;  /* 0x100d1f388 */
    goto L_100d1f310;  /* 0x100d1f388 */
    *(uint64_t *)(frame + 0x164) = ((*(uint8_t *)(a0 + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d1f394 */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x0 ) goto L_100d1f4a8;  /* 0x100d1f3a4 */
    goto L_100d1f3a8;  /* 0x100d1f3a4 */
    *(uint64_t *)(frame + 0x124) = ((a1 & 0xe) == 0x8 ? 1 : 0);  /* 0x100d1f3b4 */
    if (((a1 & 0xe) == 0x8 ) goto L_100d1f3dc;  /* 0x100d1f3c4 */
    goto L_100d1f3c8;  /* 0x100d1f3c4 */
    uint64_t t_f3d4 = sub_100d1f5d0(a3, (frame + 0x0) - 0x20, 0x20, 0x101d944cd, 0x1, 0xdc);  /* 0x100d1f3d4 */
    goto L_100d1f3e0;  /* 0x100d1f3d8 */
L_100d1f3dc:;
L_100d1f3e0:;
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x10) = 0;  /* 0x100d1f3e0 */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x10 + -0x10) = (x26 > 0x3 ? a2 : (frame + 0x0) - 0x20 - 0x10);  /* 0x100d1f3ec */
    uint64_t t_f3f8 = (uint64_t)_sscanf(a0, (frame + 0x0) - 0x20, 0x20);  /* 0x100d1f3f8 */
    *(uint64_t *)(frame + 0x104) = (t_f3f8 < 0x1 ? 1 : 0);  /* 0x100d1f408 */
    if ((t_f3f8 < 0x1 ) goto L_100d1f4a4;  /* 0x100d1f418 */
    goto L_100d1f41c;  /* 0x100d1f418 */
    *(uint64_t *)(frame + 0xf4) = (x26 < 0x4 ? 1 : 0);  /* 0x100d1f424 */
    if ((x26 < 0x4 ) goto L_100d1f438;  /* 0x100d1f434 */
    goto L_100d1f574;  /* 0x100d1f434 */
    *(uint64_t *)(frame + 0xd4) = (a1 < 0x2 ? 1 : 0);  /* 0x100d1f440 */
    if ((a1 < 0x2 ) goto L_100d1f4e0;  /* 0x100d1f450 */
    goto L_100d1f454;  /* 0x100d1f450 */
    *(uint64_t *)(frame + 0xc4) = (a1 < 0x3 ? 1 : 0);  /* 0x100d1f45c */
    if ((a1 < 0x3 ) goto L_100d1f514;  /* 0x100d1f46c */
    goto L_100d1f470;  /* 0x100d1f46c */
    *(uint64_t *)(frame + 0xb4) = (a1 == 0x3 ? 1 : 0);  /* 0x100d1f478 */
    if ((a1 == 0x3 ) goto L_100d1f48c;  /* 0x100d1f488 */
    goto L_100d1f5cc;  /* 0x100d1f488 */
    uint64_t v8_f49c = ((*(uint32_t *)((frame + 0x0) - 0x20 - 0x10)) < 0xffff ? *(uint32_t *)((frame + 0x0) - 0x20 - 0x10) : 0xffff) & ~ ((*(uint32_t *)((frame + 0x0) - 0x20 - 0x10)) < 0xffff ? *(uint32_t *)((frame + 0x0) - 0x20 - 0x10) : 0xffff);  /* 0x100d1f49c */
    goto L_100d1f530;  /* 0x100d1f4a0 */
L_100d1f4a4:;
    goto L_100d1f4d8;  /* 0x100d1f4a4 */
L_100d1f4a8:;
    *(uint64_t *)(frame + 0x154) = ((*(uint64_t *)(frame + 0x20)) == 0x0 ? 1 : 0);  /* 0x100d1f4b4 */
    if (((*(uint64_t *)(frame + 0x20)) == 0x0 ) goto L_100d1f4d8;  /* 0x100d1f4c4 */
    goto L_100d1f4c8;  /* 0x100d1f4c4 */
    _memcpy(a2, *(uint64_t *)(frame + 0x20), x26);  /* 0x100d1f4d0 */
    goto L_100d1f574;  /* 0x100d1f4d4 */
L_100d1f4d8:;
    goto L_100d1f58c;  /* 0x100d1f4dc */
L_100d1f4e0:;
    *(uint64_t *)(frame + 0xa4) = (a1 < 0x1 ? 1 : 0);  /* 0x100d1f4e8 */
    if ((a1 < 0x1 ) goto L_100d1f48c;  /* 0x100d1f4f8 */
    goto L_100d1f5cc;  /* 0x100d1f4f8 */
    uint64_t v8_f50c = ((*(uint32_t *)((frame + 0x0) - 0x20 - 0x10)) < 0xff ? *(uint32_t *)((frame + 0x0) - 0x20 - 0x10) : 0xff) & ~ ((*(uint32_t *)((frame + 0x0) - 0x20 - 0x10)) < 0xff ? *(uint32_t *)((frame + 0x0) - 0x20 - 0x10) : 0xff);  /* 0x100d1f50c */
    goto L_100d1f570;  /* 0x100d1f510 */
L_100d1f514:;
    uint64_t v8_f52c = (((*(uint32_t *)((frame + 0x0) - 0x20 - 0x10)) < 0x7fff ? *(uint32_t *)((frame + 0x0) - 0x20 - 0x10) : 0x7fff) > 0x8 ? ((*(uint32_t *)((frame + 0x0) - 0x20 - 0x10)) < 0x7fff ? *(uint32_t *)((frame + 0x0) - 0x20 - 0x10) : 0x7fff) : -32768);  /* 0x100d1f52c */
L_100d1f530:;
    *(uint16_t *)(a2) = v8_f52c;  /* 0x100d1f530 */
    goto L_100d1f574;  /* 0x100d1f534 */
L_100d1f538:;
    *(uint64_t *)(frame + 0x94) = (a1 == 0x0 ? 1 : 0);  /* 0x100d1f540 */
    if ((a1 == 0x0 ) goto L_100d1f538;  /* 0x100d1f550 */
    goto L_100d1f4fc;  /* 0x100d1f550 */
    uint64_t v8_f56c = (((*(uint32_t *)((frame + 0x0) - 0x20 - 0x10)) < 0x7f ? *(uint32_t *)((frame + 0x0) - 0x20 - 0x10) : 0x7f) > 0x80 ? ((*(uint32_t *)((frame + 0x0) - 0x20 - 0x10)) < 0x7f ? *(uint32_t *)((frame + 0x0) - 0x20 - 0x10) : 0x7f) : -128);  /* 0x100d1f56c */
L_100d1f570:;
    *(uint8_t *)(a2) = v8_f56c;  /* 0x100d1f570 */
L_100d1f574:;
    uint64_t t_f580 = (uint64_t)_memcmp(frame + 0x0, a2, x26);  /* 0x100d1f580 */
L_100d1f58c:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d1f5c8;  /* 0x100d1f5a0 */
L_100d1f5a4:;
    return (t_f580 != 0x0 ? 1 : 0);  /* 0x100d1f5c0 */
    uint64_t t_f5c4 = sub_1017e1048((t_f580 != 0x0 ? 1 : 0), a2, x26, 0x101d944cd, 0x1, 0xdc);  /* 0x100d1f5c4 */
L_100d1f5c8:;
    ___stack_chk_fail(t_f5c4, a2, x26);  /* 0x100d1f5c8 */
    uint64_t t_f5cc = sub_1017e0c00(0, a2, x26, 0x101d944cd, 0x1, 0xdc);  /* 0x100d1f5cc */
}

// ---- 0x100d1f5d0..0x100d1f914 (209 insns) ----
uint64_t sub_100d1f5d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_f608;
    uint64_t t_f910;
L_100d1f5d0:;
    *(uint64_t *)(frame + 0x114) = 0x101dacfa8;  /* 0x100d1f604 */
    uint64_t t_f608 = sub_100d31694(a0, a1, a2, a3, a4, a5);  /* 0x100d1f608 */
    *(uint64_t *)(frame + 0x110) = ((t_f608 - a0) + 0x1 < a2 ? 1 : 0);  /* 0x100d1f624 */
    *(uint64_t *)(frame + 0x104) = 0x101dacfb8;  /* 0x100d1f630 */
    *(uint64_t *)(frame + 0xf4) = 0x101dacfc8;  /* 0x100d1f63c */
    *(uint64_t *)(frame + 0xe4) = 0x101dacfd8;  /* 0x100d1f648 */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d1f654 */
    *(uint64_t *)(frame + 0xd0) = 0x3b3;  /* 0x100d1f65c */
    *(uint64_t *)(frame + 0xc4) = 0x101dacfe8;  /* 0x100d1f668 */
    *(uint64_t *)(frame + 0xb4) = 0x101dacff8;  /* 0x100d1f674 */
    *(uint64_t *)(frame + 0xa4) = 0x101dad008;  /* 0x100d1f680 */
    *(uint64_t *)(frame + 0x94) = 0x101dad018;  /* 0x100d1f68c */
    *(uint64_t *)(frame + 0x84) = 0x101dad028;  /* 0x100d1f698 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d1f69c */
    *(uint64_t *)(frame + 0x70) = 0x3b9;  /* 0x100d1f6a4 */
    *(uint64_t *)(frame + 0x64) = 0x101dad038;  /* 0x100d1f6b0 */
    *(uint64_t *)(frame + 0x54) = 0x101dad048;  /* 0x100d1f6bc */
    *(uint64_t *)(frame + 0x44) = 0x101dad058;  /* 0x100d1f6c8 */
    *(uint64_t *)(frame + 0x34) = 0x101dad068;  /* 0x100d1f6d4 */
    *(uint64_t *)(frame + 0x24) = 0x101dad078;  /* 0x100d1f6e0 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d1f6e4 */
    *(uint64_t *)(frame + 0x10) = 0x3bf;  /* 0x100d1f6ec */
    *(uint64_t *)(frame + 0x4) = 0x101dad088;  /* 0x100d1f6f8 */
    if (((t_f608 - a0) + 0x1 < a2 ) goto L_100d1f704;  /* 0x100d1f700 */
    goto L_100d1f910;  /* 0x100d1f700 */
    *(uint64_t *)(frame + 0x100) = (t_f608 > a0 ? 1 : 0);  /* 0x100d1f710 */
    if ((t_f608 > a0 ) goto L_100d1f728;  /* 0x100d1f724 */
    goto L_100d1f8f0;  /* 0x100d1f724 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100d1f734 */
    goto L_100d1f74c;  /* dispatch[0] */  /* 0x100d1f748 */
    *(uint64_t *)(frame + 0xe0) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) - 0x30 < 0xa ? 1 : 0);  /* 0x100d1f75c */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) - 0x30 < 0xa ) goto L_100d1f8d0;  /* 0x100d1f76c */
    goto L_100d1f770;  /* 0x100d1f76c */
    *(uint64_t *)(frame + 0xc0) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) < 0x2b ? 1 : 0);  /* 0x100d1f778 */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) < 0x2b ) goto L_100d1f7c8;  /* 0x100d1f788 */
    goto L_100d1f78c;  /* 0x100d1f788 */
    *(uint64_t *)(frame + 0xb0) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) < 0x2e ? 1 : 0);  /* 0x100d1f794 */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) < 0x2e ) goto L_100d1f7e8;  /* 0x100d1f7a4 */
    goto L_100d1f7a8;  /* 0x100d1f7a4 */
    *(uint64_t *)(frame + 0xa0) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x2e ? 1 : 0);  /* 0x100d1f7b4 */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x2e ) goto L_100d1f8d0;  /* 0x100d1f7c4 */
    goto L_100d1f808;  /* 0x100d1f7c4 */
    *(uint64_t *)(frame + 0x80) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x23 ? 1 : 0);  /* 0x100d1f7d4 */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x23 ) goto L_100d1f8d0;  /* 0x100d1f7e4 */
    goto L_100d1f808;  /* 0x100d1f7e4 */
    *(uint64_t *)(frame + 0x90) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x2b ? 1 : 0);  /* 0x100d1f7f4 */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x2b ) goto L_100d1f8d0;  /* 0x100d1f804 */
    goto L_100d1f808;  /* 0x100d1f804 */
    *(uint64_t *)(frame + 0x60) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) < 0x27 ? 1 : 0);  /* 0x100d1f828 */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) < 0x27 ) goto L_100d1f874;  /* 0x100d1f838 */
    goto L_100d1f83c;  /* 0x100d1f838 */
    *(uint64_t *)(frame + 0x50) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) < 0x5f ? 1 : 0);  /* 0x100d1f844 */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) < 0x5f ) goto L_100d1f8b4;  /* 0x100d1f854 */
    goto L_100d1f858;  /* 0x100d1f854 */
    *(uint64_t *)(frame + 0x40) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x5f ? 1 : 0);  /* 0x100d1f860 */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x5f ) goto L_100d1f8d0;  /* 0x100d1f870 */
    goto L_100d1f890;  /* 0x100d1f870 */
    *(uint64_t *)(frame + 0x20) = ((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x24 ? 1 : 0);  /* 0x100d1f87c */
    if (((dispatch_table_101dacfb8[(t_f608 > a0 ? 1 : 0)]) == 0x24 ) goto L_100d1f8d0;  /* 0x100d1f88c */
    goto L_100d1f890;  /* 0x100d1f88c */
    *(uint64_t *)(frame + 0x0) = (a0 == t_f608 ? 1 : 0);  /* 0x100d1f89c */
    if ((a0 == t_f608 ) goto L_100d1f8f0;  /* 0x100d1f8b0 */
    goto L_100d1f728;  /* 0x100d1f8b0 */
    *(uint64_t *)(frame + 0x30) = ((dispatch_table_101dad088[(a0 == t_f608 ? 1 : 0)]) == 0x27 ? 1 : 0);  /* 0x100d1f8bc */
    if (((dispatch_table_101dad088[(a0 == t_f608 ? 1 : 0)]) == 0x27 ) goto L_100d1f8d0;  /* 0x100d1f8cc */
    goto L_100d1f890;  /* 0x100d1f8cc */
    *(uint64_t *)(frame + 0x0) = (a0 == t_f608 ? 1 : 0);  /* 0x100d1f8d8 */
    if ((a0 == t_f608 ) goto L_100d1f8f0;  /* 0x100d1f8ec */
    goto L_100d1f728;  /* 0x100d1f8ec */
    *(uint8_t *)(a1) = 0;  /* 0x100d1f8f0 */
    return a1;  /* 0x100d1f90c */
    uint64_t t_f910 = sub_1017e1768(a1, a1, a2, a3, a4, a5);  /* 0x100d1f910 */
}

// ---- 0x100d1f914..0x100d1fc08 (189 insns) ----
uint64_t sub_100d1f914(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_fc04;
    uint64_t v8_fafc;
    uint64_t v9_fac4;
    uint64_t v9_fae0;
L_100d1f914:;
    *(uint64_t *)(frame + 0x154) = 0x101d9f420;  /* 0x100d1f934 */
    *(uint64_t *)(frame + 0x150) = 0x3c1;  /* 0x100d1f93c */
    *(uint64_t *)(frame + 0x144) = 0x101dad098;  /* 0x100d1f948 */
    *(uint64_t *)(frame + 0x134) = 0x101dad0a8;  /* 0x100d1f954 */
    *(uint64_t *)(frame + 0x124) = 0x101dad0b8;  /* 0x100d1f960 */
    *(uint64_t *)(frame + 0x114) = 0x101dad0c8;  /* 0x100d1f96c */
    *(uint64_t *)(frame + 0x104) = 0x101dad0d8;  /* 0x100d1f978 */
    *(uint64_t *)(frame + 0xf4) = 0x101dad0e8;  /* 0x100d1f984 */
    *(uint64_t *)(frame + 0xe4) = 0x101dad0f8;  /* 0x100d1f990 */
    *(uint64_t *)(frame + 0xd4) = 0x101dad108;  /* 0x100d1f99c */
    *(uint64_t *)(frame + 0xc4) = 0x101dad118;  /* 0x100d1f9a8 */
    *(uint64_t *)(frame + 0xb4) = 0x101dad128;  /* 0x100d1f9b4 */
    *(uint64_t *)(frame + 0xa4) = 0x101dad138;  /* 0x100d1f9c0 */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d1f9c4 */
    *(uint64_t *)(frame + 0x90) = 0x3d7;  /* 0x100d1f9cc */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d1f9d0 */
    *(uint64_t *)(frame + 0x80) = 0x3d7;  /* 0x100d1f9d4 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d1f9d8 */
    *(uint64_t *)(frame + 0x70) = 0x3d7;  /* 0x100d1f9dc */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d1f9e0 */
    *(uint64_t *)(frame + 0x60) = 0x3d7;  /* 0x100d1f9e4 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d1f9e8 */
    *(uint64_t *)(frame + 0x50) = 0x3d7;  /* 0x100d1f9ec */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d1f9f0 */
    *(uint64_t *)(frame + 0x40) = 0x3d7;  /* 0x100d1f9f4 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d1f9f8 */
    *(uint64_t *)(frame + 0x30) = 0x3d7;  /* 0x100d1f9fc */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d1fa00 */
    *(uint64_t *)(frame + 0x20) = 0x3d7;  /* 0x100d1fa04 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d1fa08 */
    *(uint64_t *)(frame + 0x10) = 0x3d7;  /* 0x100d1fa0c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d1fa10 */
    *(uint64_t *)(frame + 0x0) = 0x3d7;  /* 0x100d1fa14 */
    *(uint64_t *)(frame + 0x140) = (a0 < 0x5 ? 1 : 0);  /* 0x100d1fa20 */
    if ((a0 < 0x5 ) goto L_100d1fab4;  /* 0x100d1fa30 */
    goto L_100d1fa34;  /* 0x100d1fa30 */
    *(uint64_t *)(frame + 0x130) = (a0 < 0x7 ? 1 : 0);  /* 0x100d1fa3c */
    if ((a0 < 0x7 ) goto L_100d1fb14;  /* 0x100d1fa4c */
    goto L_100d1fa50;  /* 0x100d1fa4c */
    *(uint64_t *)(frame + 0x120) = (a0 < 0x8 ? 1 : 0);  /* 0x100d1fa58 */
    if ((a0 < 0x8 ) goto L_100d1fb68;  /* 0x100d1fa68 */
    goto L_100d1fa6c;  /* 0x100d1fa68 */
    *(uint64_t *)(frame + 0x110) = (a0 < 0x9 ? 1 : 0);  /* 0x100d1fa74 */
    if ((a0 < 0x9 ) goto L_100d1fbc0;  /* 0x100d1fa84 */
    goto L_100d1fa88;  /* 0x100d1fa84 */
    *(uint64_t *)(frame + 0x100) = (a0 == 0x9 ? 1 : 0);  /* 0x100d1fa90 */
    if ((a0 == 0x9 ) goto L_100d1faa4;  /* 0x100d1faa0 */
    goto L_100d1fc04;  /* 0x100d1faa0 */
    /* 0x100d1faac: fcmp d0, d1 */
    goto L_100d1fbcc;  /* 0x100d1fab0 */
L_100d1fab4:;
    *(uint64_t *)(frame + 0xe0) = (a0 < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d1fabc */
    uint64_t v9_fac4 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad0d8[(a0 == 0x9 ? 1 : 0)]) + 0x60)) + (a0 < (*(uint32_t *)(a2)) ? 1 : 0));  /* 0x100d1fac4 */
    goto *(v9_fac4);  /* unresolved indirect jump */  /* 0x100d1facc */
    *(uint64_t *)(frame + 0xd0) = (a0 < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d1fad8 */
    uint64_t v9_fae0 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad0d8[(a0 == 0x9 ? 1 : 0)]) + 0x50)) + (a0 < (*(uint32_t *)(a2)) ? 1 : 0));  /* 0x100d1fae0 */
    goto *(v9_fae0);  /* unresolved indirect jump */  /* 0x100d1fae8 */
    *(uint64_t *)(frame + 0xc0) = (a0 < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d1faf4 */
    uint64_t v8_fafc = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad0d8[(a0 == 0x9 ? 1 : 0)]) + 0x40)) + (a0 < (*(uint32_t *)(a2)) ? 1 : 0));  /* 0x100d1fafc */
    goto *(v8_fafc);  /* unresolved indirect jump */  /* 0x100d1fb04 */
    goto L_100d1fbb4;  /* 0x100d1fb10 */
L_100d1fb14:;
    *(uint64_t *)(frame + 0xf0) = (a0 < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d1fb1c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1)) + 0x70)) + (a0 < (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1fb2c */
    goto L_100d1fbb8;  /* 0x100d1fb3c */
L_100d1fb40:;
    *(uint64_t *)(frame + 0xb0) = (a0 < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d1fb48 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a1)) + 0x30)) + (a0 < (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1fb58 */
    goto L_100d1fbe0;  /* 0x100d1fb64 */
L_100d1fb68:;
    goto L_100d1fbe4;  /* 0x100d1fb74 */
L_100d1fb78:;
    goto L_100d1fbb4;  /* 0x100d1fb80 */
L_100d1fb84:;
    goto L_100d1fbe0;  /* 0x100d1fb8c */
L_100d1fb90:;
    *(uint64_t *)(frame + 0xa0) = (a0 == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d1fb98 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1)) + 0x20)) + (a0 == (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d1fba8 */
L_100d1fbb4:;
L_100d1fbb8:;
    goto L_100d1fbd0;  /* 0x100d1fbbc */
L_100d1fbc0:;
    /* 0x100d1fbc8: fcmp s0, s1 */
L_100d1fbcc:;
L_100d1fbd0:;
    goto L_100d1fbec;  /* 0x100d1fbd4 */
L_100d1fbd8:;
L_100d1fbe0:;
L_100d1fbe4:;
L_100d1fbec:;
    return ((*(uint16_t *)(a1)) > (*(uint16_t *)(a2)) ? 1 : 0) csinv 0;  /* 0x100d1fc00 */
    uint64_t t_fc04 = sub_1017e1fdc(((*(uint16_t *)(a1)) > (*(uint16_t *)(a2)) ? 1 : 0) csinv 0, a1, a2, a3, a4, a5);  /* 0x100d1fc04 */
}

// ---- 0x100d1fc08..0x100d205bc (621 insns) ----
uint64_t sub_100d1fc08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3e0];
    uint64_t t_5b8;
    uint64_t v10_19c;
    uint64_t v10_1b8;
    uint64_t v10_1fc;
    uint64_t v10_268;
    uint64_t v10_358;
    uint64_t v10_39c;
    uint64_t v10_42c;
    uint64_t v10_54c;
    uint64_t v10_90;
    uint64_t v11_1dc;
    uint64_t v11_37c;
    uint64_t v8_224;
    uint64_t v8_2b0;
    uint64_t v8_3c4;
    uint64_t v8_474;
    uint64_t v8_594;
    uint64_t v8_d8;
    uint64_t v9_18;
    uint64_t v9_244;
    uint64_t v9_288;
    uint64_t v9_34;
    uint64_t v9_3ec;
    uint64_t v9_408;
    uint64_t v9_44c;
    uint64_t v9_50;
    uint64_t v9_528;
    uint64_t v9_56c;
    uint64_t v9_6c;
    uint64_t v9_b0;
L_100d1fc08:;
    *(uint64_t *)(frame + 0x3d4) = 0x101d9f420;  /* 0x100d1fc28 */
    *(uint64_t *)(frame + 0x3d0) = 0x3d8;  /* 0x100d1fc30 */
    *(uint64_t *)(frame + 0x3c4) = 0x101dad148;  /* 0x100d1fc3c */
    *(uint64_t *)(frame + 0x3b4) = 0x101dad158;  /* 0x100d1fc48 */
    *(uint64_t *)(frame + 0x3a4) = 0x101dad168;  /* 0x100d1fc54 */
    *(uint64_t *)(frame + 0x394) = 0x101dad178;  /* 0x100d1fc60 */
    *(uint64_t *)(frame + 0x384) = 0x101dad188;  /* 0x100d1fc6c */
    *(uint64_t *)(frame + 0x374) = 0x101dad198;  /* 0x100d1fc78 */
    *(uint64_t *)(frame + 0x364) = 0x101dad1a8;  /* 0x100d1fc84 */
    *(uint64_t *)(frame + 0x354) = 0x101dad1b8;  /* 0x100d1fc90 */
    *(uint64_t *)(frame + 0x344) = 0x101dad1c8;  /* 0x100d1fc9c */
    *(uint64_t *)(frame + 0x334) = 0x101dad1d8;  /* 0x100d1fca8 */
    *(uint64_t *)(frame + 0x324) = 0x101dad1e8;  /* 0x100d1fcb4 */
    *(uint64_t *)(frame + 0x314) = 0x101dad1f8;  /* 0x100d1fcc0 */
    *(uint64_t *)(frame + 0x304) = 0x101dad208;  /* 0x100d1fccc */
    *(uint64_t *)(frame + 0x2f4) = 0x101dad218;  /* 0x100d1fcd8 */
    *(uint64_t *)(frame + 0x2e4) = 0x101dad228;  /* 0x100d1fce4 */
    *(uint64_t *)(frame + 0x2d4) = 0x101d9f420;  /* 0x100d1fce8 */
    *(uint64_t *)(frame + 0x2d0) = 0x416;  /* 0x100d1fcf0 */
    *(uint64_t *)(frame + 0x2c4) = 0x101dad238;  /* 0x100d1fcfc */
    *(uint64_t *)(frame + 0x2b4) = 0x101dad248;  /* 0x100d1fd08 */
    *(uint64_t *)(frame + 0x2a4) = 0x101dad258;  /* 0x100d1fd14 */
    *(uint64_t *)(frame + 0x294) = 0x101dad268;  /* 0x100d1fd20 */
    *(uint64_t *)(frame + 0x284) = 0x101d9f420;  /* 0x100d1fd24 */
    *(uint64_t *)(frame + 0x274) = 0x101dad278;  /* 0x100d1fd30 */
    *(uint64_t *)(frame + 0x264) = 0x101dad288;  /* 0x100d1fd3c */
    *(uint64_t *)(frame + 0x254) = 0x101dad298;  /* 0x100d1fd48 */
    *(uint64_t *)(frame + 0x280) = 0x416;  /* 0x100d1fd54 */
    *(uint64_t *)(frame + 0x244) = 0x101dad2a8;  /* 0x100d1fd58 */
    *(uint64_t *)(frame + 0x234) = 0x101d9f420;  /* 0x100d1fd5c */
    *(uint64_t *)(frame + 0x230) = 0x416;  /* 0x100d1fd60 */
    *(uint64_t *)(frame + 0x224) = 0x101dad2b8;  /* 0x100d1fd6c */
    *(uint64_t *)(frame + 0x214) = 0x101dad2c8;  /* 0x100d1fd78 */
    *(uint64_t *)(frame + 0x204) = 0x101dad2d8;  /* 0x100d1fd84 */
    *(uint64_t *)(frame + 0x1f4) = 0x101dad2e8;  /* 0x100d1fd90 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d9f420;  /* 0x100d1fd94 */
    *(uint64_t *)(frame + 0x1e0) = 0x416;  /* 0x100d1fd98 */
    *(uint64_t *)(frame + 0x1d4) = 0x101dad2f8;  /* 0x100d1fda4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101dad308;  /* 0x100d1fdb0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dad318;  /* 0x100d1fdbc */
    *(uint64_t *)(frame + 0x1a4) = 0x101dad328;  /* 0x100d1fdc8 */
    *(uint64_t *)(frame + 0x194) = 0x101d9f420;  /* 0x100d1fdcc */
    *(uint64_t *)(frame + 0x184) = 0x101dad338;  /* 0x100d1fdd8 */
    *(uint64_t *)(frame + 0x174) = 0x101dad348;  /* 0x100d1fde4 */
    *(uint64_t *)(frame + 0x164) = 0x101dad358;  /* 0x100d1fdf0 */
    *(uint64_t *)(frame + 0x190) = 0x416;  /* 0x100d1fdfc */
    *(uint64_t *)(frame + 0x154) = 0x101dad368;  /* 0x100d1fe00 */
    *(uint64_t *)(frame + 0x144) = 0x101d9f420;  /* 0x100d1fe04 */
    *(uint64_t *)(frame + 0x140) = 0x416;  /* 0x100d1fe08 */
    *(uint64_t *)(frame + 0x134) = 0x101dad378;  /* 0x100d1fe14 */
    *(uint64_t *)(frame + 0x124) = 0x101dad388;  /* 0x100d1fe20 */
    *(uint64_t *)(frame + 0x114) = 0x101dad398;  /* 0x100d1fe2c */
    *(uint64_t *)(frame + 0x104) = 0x101dad3a8;  /* 0x100d1fe38 */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d1fe3c */
    *(uint64_t *)(frame + 0xf0) = 0x416;  /* 0x100d1fe40 */
    *(uint64_t *)(frame + 0xe4) = 0x101dad3b8;  /* 0x100d1fe4c */
    *(uint64_t *)(frame + 0xd4) = 0x101dad3c8;  /* 0x100d1fe58 */
    *(uint64_t *)(frame + 0xc4) = 0x101dad3d8;  /* 0x100d1fe64 */
    *(uint64_t *)(frame + 0xb4) = 0x101dad3e8;  /* 0x100d1fe70 */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d1fe74 */
    *(uint64_t *)(frame + 0x94) = 0x101dad3f8;  /* 0x100d1fe80 */
    *(uint64_t *)(frame + 0x84) = 0x101dad408;  /* 0x100d1fe8c */
    *(uint64_t *)(frame + 0x74) = 0x101dad418;  /* 0x100d1fe98 */
    *(uint64_t *)(frame + 0xa0) = 0x416;  /* 0x100d1fea4 */
    *(uint64_t *)(frame + 0x64) = 0x101dad428;  /* 0x100d1fea8 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d1feac */
    *(uint64_t *)(frame + 0x50) = 0x416;  /* 0x100d1feb0 */
    *(uint64_t *)(frame + 0x44) = 0x101dad438;  /* 0x100d1febc */
    *(uint64_t *)(frame + 0x34) = 0x101dad448;  /* 0x100d1fec8 */
    *(uint64_t *)(frame + 0x24) = 0x101dad458;  /* 0x100d1fed4 */
    *(uint64_t *)(frame + 0x14) = 0x101dad468;  /* 0x100d1fee0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d1fee4 */
    *(uint64_t *)(frame + 0x0) = 0x416;  /* 0x100d1fee8 */
    *(uint64_t *)(frame + 0x3c0) = (a0 < 0x5 ? 1 : 0);  /* 0x100d1fef4 */
    if ((a0 < 0x5 ) goto L_100d20008;  /* 0x100d1ff04 */
    goto L_100d1ff08;  /* 0x100d1ff04 */
    *(uint64_t *)(frame + 0x3b0) = (a0 < 0x7 ? 1 : 0);  /* 0x100d1ff10 */
    if ((a0 < 0x7 ) goto L_100d200e8;  /* 0x100d1ff20 */
    goto L_100d1ff24;  /* 0x100d1ff20 */
    *(uint64_t *)(frame + 0x3a0) = (a0 < 0x8 ? 1 : 0);  /* 0x100d1ff2c */
    if ((a0 < 0x8 ) goto L_100d20234;  /* 0x100d1ff3c */
    goto L_100d1ff40;  /* 0x100d1ff3c */
    *(uint64_t *)(frame + 0x390) = (a0 < 0x9 ? 1 : 0);  /* 0x100d1ff48 */
    if ((a0 < 0x9 ) goto L_100d20488;  /* 0x100d1ff58 */
    goto L_100d1ff5c;  /* 0x100d1ff58 */
    *(uint64_t *)(frame + 0x380) = (a0 == 0x9 ? 1 : 0);  /* 0x100d1ff64 */
    if ((a0 == 0x9 ) goto L_100d1ff78;  /* 0x100d1ff74 */
    goto L_100d205b8;  /* 0x100d1ff74 */
    *(uint64_t *)(frame + 0x40) = (a2 == 0x0 ? 1 : 0);  /* 0x100d1ff80 */
    if ((a2 == 0x0 ) goto L_100d1ffb8;  /* 0x100d1ff90 */
    goto L_100d1ff94;  /* 0x100d1ff90 */
    /* 0x100d1ff9c: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x30) = (a2 < 0 ? 1 : 0);  /* 0x100d1ffa4 */
    if ((a2 < 0 ) goto L_100d20000;  /* 0x100d1ffb4 */
    goto L_100d1ffb8;  /* 0x100d1ffb4 */
    *(uint64_t *)(frame + 0x20) = (a3 == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d1ffc4 */
    if ((a3 == (*(uint32_t *)(a2)) ) goto L_100d205a8;  /* 0x100d1ffd4 */
    goto L_100d1ffd8;  /* 0x100d1ffd4 */
    /* 0x100d1ffe4: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x10) = (a3 > (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d1ffec */
    if ((a3 > (*(uint32_t *)(a2)) ) goto L_100d20000;  /* 0x100d1fffc */
    goto L_100d205a8;  /* 0x100d1fffc */
    *(uint64_t *)(a1) = *(uint32_t *)(a3);  /* 0x100d20000 */
    goto L_100d205a4;  /* 0x100d20004 */
L_100d20008:;
    *(uint64_t *)(frame + 0x360) = ((*(uint32_t *)(a2)) < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20010 */
    uint64_t v9_18 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad468[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x2e0)) + ((*(uint32_t *)(a2)) < (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d20018 */
    goto *(v9_18);  /* unresolved indirect jump */  /* 0x100d20020 */
    *(uint64_t *)(frame + 0x350) = ((*(uint32_t *)(a2)) < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d2002c */
    uint64_t v9_34 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad468[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x2d0)) + ((*(uint32_t *)(a2)) < (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d20034 */
    goto *(v9_34);  /* unresolved indirect jump */  /* 0x100d2003c */
    *(uint64_t *)(frame + 0x340) = ((*(uint32_t *)(a2)) < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20048 */
    uint64_t v9_50 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad468[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x2c0)) + ((*(uint32_t *)(a2)) < (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d20050 */
    goto *(v9_50);  /* unresolved indirect jump */  /* 0x100d20058 */
    *(uint64_t *)(frame + 0x1d0) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20064 */
    uint64_t v9_6c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad468[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x150)) + (a2 == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d2006c */
    goto *(v9_6c);  /* unresolved indirect jump */  /* 0x100d20074 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(a1)) < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d20088 */
    uint64_t v10_90 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad468[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x140)) + ((*(uint32_t *)(a1)) < (*(uint32_t *)(a2)) ? 1 : 0));  /* 0x100d20090 */
    goto *(v10_90);  /* unresolved indirect jump */  /* 0x100d20098 */
    *(uint64_t *)(frame + 0x1b0) = (a3 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d200a8 */
    uint64_t v9_b0 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad468[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x130)) + (a3 == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d200b0 */
    goto *(v9_b0);  /* unresolved indirect jump */  /* 0x100d200b8 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d200d0 */
    uint64_t v8_d8 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad468[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x120)) + ((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d200d8 */
    goto *(v8_d8);  /* unresolved indirect jump */  /* 0x100d200e0 */
    goto L_100d203d4;  /* 0x100d200e4 */
L_100d200e8:;
    *(uint64_t *)(frame + 0x370) = ((*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d200f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x2f0)) + ((*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20100 */
    *(uint64_t *)(frame + 0x130) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d2010c */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0xb0)) + (a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2011c */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(a1)) < (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x100d20130 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0xa0)) + ((*(uint64_t *)(a1)) < (*(uint64_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20140 */
    *(uint64_t *)(frame + 0x110) = (a3 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20150 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x90)) + (a3 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20160 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0);  /* 0x100d20178 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + ((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20188 */
    goto L_100d202bc;  /* 0x100d2018c */
L_100d20190:;
    *(uint64_t *)(frame + 0x330) = ((*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20198 */
    uint64_t v10_19c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + ((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0))) + 0x2b0);  /* 0x100d2019c */
    goto *(*(uint64_t *)(v10_19c + ((*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d201a8 */
    *(uint64_t *)(frame + 0x2c0) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d201b4 */
    uint64_t v10_1b8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + ((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0))) + 0x240);  /* 0x100d201b8 */
    goto *(*(uint64_t *)(v10_1b8 + (a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d201c4 */
    *(uint64_t *)(frame + 0x2b0) = ((*(uint8_t *)(a1)) < (*(uint8_t *)(a2)) ? 1 : 0);  /* 0x100d201d8 */
    uint64_t v11_1dc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + ((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0))) + 0x230);  /* 0x100d201dc */
    goto *(*(uint64_t *)(v11_1dc + ((*(uint8_t *)(a1)) < (*(uint8_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d201e8 */
    *(uint64_t *)(frame + 0x2a0) = (a3 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d201f8 */
    uint64_t v10_1fc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + ((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0))) + 0x220);  /* 0x100d201fc */
    goto *(*(uint64_t *)(v10_1fc + (a3 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20208 */
    *(uint64_t *)(frame + 0x290) = ((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0);  /* 0x100d20220 */
    uint64_t v8_224 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + ((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0))) + 0x210);  /* 0x100d20224 */
    goto *(*(uint64_t *)(v8_224 + ((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20230 */
    *(uint64_t *)(frame + 0xe0) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d2023c */
    uint64_t v9_244 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_224 + ((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0))) + 0x60)) + (a2 == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d20244 */
    goto *(v9_244);  /* unresolved indirect jump */  /* 0x100d2024c */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a1)) < (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x100d20260 */
    uint64_t v10_268 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_224 + ((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0))) + 0x50)) + ((*(uint64_t *)(a1)) < (*(uint64_t *)(a2)) ? 1 : 0));  /* 0x100d20268 */
    goto *(v10_268);  /* unresolved indirect jump */  /* 0x100d20270 */
    *(uint64_t *)(frame + 0xc0) = (a3 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20280 */
    uint64_t v9_288 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_224 + ((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0))) + 0x40)) + (a3 == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d20288 */
    goto *(v9_288);  /* unresolved indirect jump */  /* 0x100d20290 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0);  /* 0x100d202a8 */
    uint64_t v8_2b0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_224 + ((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0))) + 0x30)) + ((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0));  /* 0x100d202b0 */
    goto *(v8_2b0);  /* unresolved indirect jump */  /* 0x100d202b8 */
L_100d202bc:;
    *(uint64_t *)(a1) = *(uint64_t *)(a3);  /* 0x100d202bc */
    goto L_100d205a4;  /* 0x100d202c0 */
L_100d202c4:;
    *(uint64_t *)(frame + 0x270) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d202cc */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1f0)) + (a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d202dc */
    *(uint64_t *)(frame + 0x260) = ((*(int16_t *)(a1)) < (*(int16_t *)(a2)) ? 1 : 0);  /* 0x100d202f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1e0)) + ((*(int16_t *)(a1)) < (*(int16_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20300 */
    *(uint64_t *)(frame + 0x250) = (a3 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20310 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1d0)) + (a3 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20320 */
    *(uint64_t *)(frame + 0x240) = ((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0);  /* 0x100d20338 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + ((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20348 */
    *(uint64_t *)(frame + 0x180) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20354 */
    uint64_t v10_358 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + ((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0))) + 0x100);  /* 0x100d20358 */
    goto *(*(uint64_t *)(v10_358 + (a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20364 */
    *(uint64_t *)(frame + 0x170) = ((*(uint32_t *)(a1)) < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d20378 */
    uint64_t v11_37c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + ((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0))) + 0xf0);  /* 0x100d2037c */
    goto *(*(uint64_t *)(v11_37c + ((*(uint32_t *)(a1)) < (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d20388 */
    *(uint64_t *)(frame + 0x160) = (a3 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20398 */
    uint64_t v10_39c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + ((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0))) + 0xe0);  /* 0x100d2039c */
    goto *(*(uint64_t *)(v10_39c + (a3 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d203a8 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d203c0 */
    uint64_t v8_3c4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + ((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0))) + 0xd0);  /* 0x100d203c4 */
    goto *(*(uint64_t *)(v8_3c4 + ((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d203d0 */
L_100d203d4:;
    *(uint64_t *)(a1) = *(uint32_t *)(a3);  /* 0x100d203d4 */
    goto L_100d205a4;  /* 0x100d203d8 */
L_100d203dc:;
    *(uint64_t *)(frame + 0x320) = ((*(uint32_t *)(a3)) == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d203e4 */
    uint64_t v9_3ec = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_3c4 + ((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0))) + 0x2a0)) + ((*(uint32_t *)(a3)) == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d203ec */
    goto *(v9_3ec);  /* unresolved indirect jump */  /* 0x100d203f4 */
    *(uint64_t *)(frame + 0x310) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20400 */
    uint64_t v9_408 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_3c4 + ((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0))) + 0x290)) + (a2 == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d20408 */
    goto *(v9_408);  /* unresolved indirect jump */  /* 0x100d20410 */
    *(uint64_t *)(frame + 0x300) = ((*(int8_t *)(a1)) < (*(int8_t *)(a2)) ? 1 : 0);  /* 0x100d20424 */
    uint64_t v10_42c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_3c4 + ((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0))) + 0x280)) + ((*(int8_t *)(a1)) < (*(int8_t *)(a2)) ? 1 : 0));  /* 0x100d2042c */
    goto *(v10_42c);  /* unresolved indirect jump */  /* 0x100d20434 */
    *(uint64_t *)(frame + 0x2f0) = (a3 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20444 */
    uint64_t v9_44c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_3c4 + ((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0))) + 0x270)) + (a3 == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d2044c */
    goto *(v9_44c);  /* unresolved indirect jump */  /* 0x100d20454 */
    *(uint64_t *)(frame + 0x2e0) = ((*(int8_t *)(a1)) > (*(int8_t *)(a3)) ? 1 : 0);  /* 0x100d2046c */
    uint64_t v8_474 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_3c4 + ((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0))) + 0x260)) + ((*(int8_t *)(a1)) > (*(int8_t *)(a3)) ? 1 : 0));  /* 0x100d20474 */
    goto *(v8_474);  /* unresolved indirect jump */  /* 0x100d2047c */
    *(uint8_t *)(a1) = *(int8_t *)(a3);  /* 0x100d20480 */
    goto L_100d205a4;  /* 0x100d20484 */
L_100d20488:;
    *(uint64_t *)(frame + 0x90) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20490 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_474 + 0x10)) + (a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d204a0 */
    /* 0x100d204ac: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x80) = (a2 < 0 ? 1 : 0);  /* 0x100d204b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_474)) + (a2 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d204c4 */
    *(uint64_t *)(frame + 0x70) = (a3 == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d204d4 */
    if ((a3 == (*(uint32_t *)(a2)) ) goto L_100d205a8;  /* 0x100d204e4 */
    goto L_100d204e8;  /* 0x100d204e4 */
    /* 0x100d204f4: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x60) = (a3 > (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100d204fc */
    if ((a3 > (*(uint32_t *)(a2)) ) goto L_100d20510;  /* 0x100d2050c */
    goto L_100d205a8;  /* 0x100d2050c */
    *(uint64_t *)(a1) = *(uint32_t *)(a3);  /* 0x100d20510 */
    goto L_100d205a4;  /* 0x100d20514 */
L_100d20518:;
    *(uint64_t *)(frame + 0x220) = (a2 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20520 */
    uint64_t v9_528 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad428[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x1a0)) + (a2 == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d20528 */
    goto *(v9_528);  /* unresolved indirect jump */  /* 0x100d20530 */
    *(uint64_t *)(frame + 0x210) = ((*(uint16_t *)(a1)) < (*(uint16_t *)(a2)) ? 1 : 0);  /* 0x100d20544 */
    uint64_t v10_54c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad428[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x190)) + ((*(uint16_t *)(a1)) < (*(uint16_t *)(a2)) ? 1 : 0));  /* 0x100d2054c */
    goto *(v10_54c);  /* unresolved indirect jump */  /* 0x100d20554 */
    *(uint64_t *)(frame + 0x200) = (a3 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20564 */
    uint64_t v9_56c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad428[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x180)) + (a3 == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d2056c */
    goto *(v9_56c);  /* unresolved indirect jump */  /* 0x100d20574 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint16_t *)(a1)) > (*(uint16_t *)(a3)) ? 1 : 0);  /* 0x100d2058c */
    uint64_t v8_594 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dad428[(a3 > (*(uint32_t *)(a2)) ? 1 : 0)]) + 0x170)) + ((*(uint16_t *)(a1)) > (*(uint16_t *)(a3)) ? 1 : 0));  /* 0x100d20594 */
    goto *(v8_594);  /* unresolved indirect jump */  /* 0x100d2059c */
    *(uint16_t *)(a1) = *(uint16_t *)(a3);  /* 0x100d205a0 */
L_100d205a4:;
    return *(uint32_t *)(a3);  /* 0x100d205b4 */
    uint64_t t_5b8 = sub_1017e236c(*(uint32_t *)(a3), a1, a2, a3, a4, a5);  /* 0x100d205b8 */
}
