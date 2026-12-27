// C / non-method helpers around 0x100c50000 (60 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100c50584..0x100c50c98 (453 insns) ----
uint64_t sub_100c50584(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_778;
    uint64_t t_890;
    uint64_t t_a04;
    uint64_t t_a0c;
    uint64_t v11_918;
    uint64_t v11_b40;
    uint64_t v12_800;
    uint64_t v12_960;
    uint64_t v12_9a0;
    uint64_t v12_b90;
    uint64_t v13_b18;
    uint64_t v14_b10;
    uint64_t v15_be0;
    uint64_t v15_c3c;
    uint64_t v15_c70;
    uint64_t v17_be4;
    uint64_t v17_c48;
    uint64_t v17_c88;
    uint64_t v1_884;
    uint64_t v8_b4c;
    uint64_t v9_b50;
    uint64_t v9_c68;
L_100c50584:;
    *(uint64_t *)(frame + 0x194) = 0x101d76310;  /* 0x100c505b8 */
    *(uint64_t *)(frame + 0x190) = (a2 < 0x2 ? 1 : 0) ^ ((a3 >> 0x18) == 0x0 ? 1 : 0) | (a2 > 0x2 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100c505e8 */
    *(uint64_t *)(frame + 0x184) = 0x101d76320;  /* 0x100c505f4 */
    *(uint64_t *)(frame + 0x170) = 0x1bb;  /* 0x100c50604 */
    *(uint64_t *)(frame + 0x164) = 0x101d76330;  /* 0x100c50608 */
    *(uint64_t *)(frame + 0x174) = 0x101d6cae0;  /* 0x100c5061c */
    *(uint64_t *)(frame + 0x154) = 0x101d76340;  /* 0x100c50620 */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c50624 */
    *(uint64_t *)(frame + 0x140) = 0x1b8;  /* 0x100c5062c */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100c50630 */
    *(uint64_t *)(frame + 0x130) = 0x1b9;  /* 0x100c50638 */
    *(uint64_t *)(frame + 0x124) = 0x101d76350;  /* 0x100c50644 */
    *(uint64_t *)(frame + 0x110) = 0x1be;  /* 0x100c5064c */
    *(uint64_t *)(frame + 0x104) = 0x101d76360;  /* 0x100c50658 */
    *(uint64_t *)(frame + 0x114) = 0x101d6cae0;  /* 0x100c50664 */
    *(uint64_t *)(frame + 0xf4) = 0x101d76370;  /* 0x100c50668 */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100c5066c */
    *(uint64_t *)(frame + 0xe0) = 0x1c2;  /* 0x100c50678 */
    *(uint64_t *)(frame + 0xd4) = 0x101d76380;  /* 0x100c50684 */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100c50688 */
    *(uint64_t *)(frame + 0xc0) = 0x1c0;  /* 0x100c50690 */
    *(uint64_t *)(frame + 0xb4) = 0x101d76390;  /* 0x100c5069c */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100c506a0 */
    *(uint64_t *)(frame + 0xa0) = 0x1cc;  /* 0x100c506a8 */
    *(uint64_t *)(frame + 0x94) = 0x101d763a0;  /* 0x100c506b4 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c506b8 */
    *(uint64_t *)(frame + 0x80) = 0x1c4;  /* 0x100c506c0 */
    *(uint64_t *)(frame + 0x74) = 0x101d763b0;  /* 0x100c506cc */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c506d0 */
    *(uint64_t *)(frame + 0x60) = 0x1c8;  /* 0x100c506d8 */
    *(uint64_t *)(frame + 0x54) = 0x101d763c0;  /* 0x100c506e4 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c506e8 */
    *(uint64_t *)(frame + 0x40) = 0x1cb;  /* 0x100c506f0 */
    *(uint64_t *)(frame + 0x34) = 0x101d763d0;  /* 0x100c506fc */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c50700 */
    *(uint64_t *)(frame + 0x20) = 0x1ca;  /* 0x100c50708 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c5070c */
    *(uint64_t *)(frame + 0x10) = 0x1cc;  /* 0x100c50710 */
    *(uint64_t *)(frame + 0x4) = 0x101d763e0;  /* 0x100c5071c */
    goto *(dispatch_101d76310[(a2 < 0x2 ? 1 : 0) ^ ((a3 >> 0x18) == 0x0 ? 1 : 0) | (a2 > 0x2 ? 1 : 0) csinc 0 ^ 0x1]);  /* table 101d76310, 64 entries; first: 0x100c50728, 0x100c50b64, 0x100c50760, 0x100c50858, 0x100c50834, 0x100c509e4 ... */  /* 0x100c50724 */
    *(uint64_t *)(frame + 0x180) = ((*(uint32_t *)(a0 + 0x30)) == 0x4 ? 1 : 0);  /* 0x100c5074c */
    if (((*(uint32_t *)(a0 + 0x30)) == 0x4 ) goto L_100c50858;  /* 0x100c5075c */
    goto L_100c50760;  /* 0x100c5075c */
    uint64_t t_778 = sub_100c4f18c(a0, (a2 + a2) - (*(uint32_t *)(a0 + 0xd0)), a2 << (*(uint32_t *)(a0 + 0xd0)), a3, a4, a5);  /* 0x100c50778 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50794 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c50798 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c5079c */
    *(uint64_t *)(frame + 0x100) = ((a2 subs 0x3) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c507b0 */
    if (((a2 subs 0x3) == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c5080c;  /* 0x100c507cc */
    goto L_100c507d0;  /* 0x100c507cc */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0))) = *(uint32_t *)(a0 + 0x34);  /* 0x100c507d0 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + 0x2) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c507d4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + 0x4) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c507d8 */
    *(uint64_t *)(frame + 0x100) = ((a2 subs 0x3) - (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c507ec */
    uint64_t v12_800 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c50800 */
    if (((a2 subs 0x3) - (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c5080c;  /* 0x100c50808 */
    goto L_100c507d0;  /* 0x100c50808 */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c5080c */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)((a2 subs 0x3) + 0x4c)) < a2 ? 1 : 0);  /* 0x100c50820 */
    if (((*(uint32_t *)((a2 subs 0x3) + 0x4c)) < a2 ) goto L_100c509e4;  /* 0x100c50830 */
    goto L_100c50834;  /* 0x100c50830 */
    *(uint64_t *)(frame + 0x120) = (a2 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c50844 */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c50a40;  /* 0x100c50854 */
    goto L_100c50b4c;  /* 0x100c50854 */
    uint64_t v1_884 = (a2 | (*(uint32_t *)(a0 + 0xd0))) madd (a2 & (*(uint32_t *)(a0 + 0xd0))) - 0x38510000 - (*(uint32_t *)(a0 + 0xd0)) + 0x38510000;  /* 0x100c50884 */
    uint64_t t_890 = sub_100c4f18c(a0, v1_884, a2, a3, a4, a5);  /* 0x100c50890 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = a2;  /* 0x100c508a8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c508b8 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c508c0 */
    *(uint64_t *)(frame + 0x30) = (a2 == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c508cc */
    if ((a2 == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c50928;  /* 0x100c508e0 */
    goto L_100c508e4;  /* 0x100c508e0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0))) = a2 subs (*(uint32_t *)(a0 + 0xd0));  /* 0x100c508e8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c508f8 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c50900 */
    *(uint64_t *)(frame + 0x30) = ((a2 subs (*(uint32_t *)(a0 + 0xd0))) - (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c50910 */
    uint64_t v11_918 = dispatch_table_101d763d0[((a2 subs (*(uint32_t *)(a0 + 0xd0))) - (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0)];  /* 0x100c50918 */
    goto *(v11_918);  /* unresolved indirect jump */  /* 0x100c50924 */
    *(uint64_t *)(frame + 0x50) = (a2 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c50934 */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c50948;  /* 0x100c50944 */
    goto L_100c509dc;  /* 0x100c50944 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50950 */
    uint64_t v12_960 = (*(uint32_t *)(a0 + 0x34)) ^ (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0x34)) & (*(uint32_t *)(a0 + 0xd0)) - (*(uint32_t *)(a0 + 0xd0));  /* 0x100c50960 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = v12_960;  /* 0x100c50964 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = (*(uint32_t *)(a0 + 0x34)) ^ (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0x34)) & (*(uint32_t *)(a0 + 0xd0));  /* 0x100c50968 */
    *(uint64_t *)(frame + 0x0) = ((a2 subs 0x3) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c5097c */
    if (((a2 subs 0x3) == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c509d8;  /* 0x100c50990 */
    goto L_100c50994;  /* 0x100c50990 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0))) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50994 */
    uint64_t v12_9a0 = (*(uint32_t *)(a0 + 0x34)) ^ (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0x34)) & (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c509a0 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + 0x2) = v12_9a0 - (*(uint32_t *)(a0 + 0xd0));  /* 0x100c509a8 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + 0x4) = v12_9a0;  /* 0x100c509ac */
    *(uint64_t *)(frame + 0x0) = ((a2 subs 0x3) - (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c509c0 */
    if (((a2 subs 0x3) - (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c509d8;  /* 0x100c509d4 */
    goto L_100c50994;  /* 0x100c509d4 */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c509d8 */
    goto L_100c50b60;  /* 0x100c509e0 */
L_100c509e4:;
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)((a2 subs 0x3) + 0x50)) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c509f0 */
    if (((*(uint64_t *)((a2 subs 0x3) + 0x50)) == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c50a08;  /* 0x100c50a00 */
    goto L_100c50a04;  /* 0x100c50a00 */
    uint64_t t_a04 = sub_100d7dea4(*(uint64_t *)((a2 subs 0x3) + 0x50), v1_884, a2, a3, a4, a5);  /* 0x100c50a04 */
    uint64_t t_a0c = sub_100d7dc8c(a2 ubfiz (*(uint32_t *)(a0 + 0xd0)), v1_884, a2, a3, a4, a5);  /* 0x100c50a0c */
    *(uint64_t *)((a2 subs 0x3) + 0x50) = t_a0c;  /* 0x100c50a10 */
    *(uint64_t *)((a2 subs 0x3) + 0x4c) = a2;  /* 0x100c50a14 */
    *(uint64_t *)(frame + 0x120) = (a2 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c50a2c */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c50a40;  /* 0x100c50a3c */
    goto L_100c50b4c;  /* 0x100c50a3c */
    /* 0x100c50a58: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100c50a5c: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100c50a64: fmadd s1, s0, s0, s1 */
    /* 0x100c50a68: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0xd0) = (a2 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c50a70 */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c50a84;  /* 0x100c50a80 */
    goto L_100c50b00;  /* 0x100c50a80 */
    /* 0x100c50a84: fsqrt s1, s1 */
    /* 0x100c50a88: fmov s2, #1.00000000 */
    /* 0x100c50a8c: fdiv s1, s2, s1 */
    /* 0x100c50a90: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100c50a98: st1 {v0.s}[1], [x13] */
    /* 0x100c50a9c: fneg s0, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x50)) + (a2 - (*(uint32_t *)(a0 + 0xd0))) + 0x4) = *(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)));  /* 0x100c50aa0 */
    *(uint64_t *)(frame + 0xb0) = ((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c50ab0 */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c50b30;  /* 0x100c50ac0 */
    goto L_100c50ac4;  /* 0x100c50ac0 */
    /* 0x100c50ad0: fsub v0.2s, v1.2s, v0.2s */
    /* 0x100c50ad4: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100c50adc: fmadd s1, s0, s0, s1 */
    /* 0x100c50ae0: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0xd0) = ((a2 - (*(uint32_t *)(a0 + 0xd0))) > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c50ae8 */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c50a84;  /* 0x100c50afc */
    goto L_100c50b00;  /* 0x100c50afc */
    /* 0x100c50b04: st1 {v0.s}[1], [x13] */
    /* 0x100c50b08: fneg s0, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x50)) + (*(uint32_t *)(a0 + 0xd0)) + 0x4) = *(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50b0c */
    uint64_t v14_b10 = (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))) + (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50b10 */
    uint64_t v13_b18 = ((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))) ? 1 : 0);  /* 0x100c50b18 */
    *(uint64_t *)(frame + 0xb0) = v13_b18;  /* 0x100c50b1c */
    goto *(dispatch_101d76390[v13_b18]);  /* table 101d76390, 64 entries; first: 0x100c50ac4, 0x100c50b30, 0x100c50bec, 0x100c50bf0, 0x100c50c90, 0x100c50b4c ... */  /* 0x100c50b2c */
    *(uint64_t *)(frame + 0xf0) = (a2 > (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))))) ? 1 : 0);  /* 0x100c50b38 */
    uint64_t v11_b40 = dispatch_table_101d76370[(a2 > (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))))) ? 1 : 0)];  /* 0x100c50b40 */
    goto *(v11_b40);  /* unresolved indirect jump */  /* 0x100c50b48 */
    uint64_t v8_b4c = (a2 << (*(uint32_t *)(a0 + 0xd0))) ^ (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50b4c */
    uint64_t v9_b50 = (a2 << (*(uint32_t *)(a0 + 0xd0))) | (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50b50 */
L_100c50b60:;
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + (v9_b50 & v8_b4c);  /* 0x100c50b60 */
    return t_a0c;  /* 0x100c50b84 */
    uint64_t v12_b90 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50b90 */
    /* 0x100c50b94: fmov s0, #0.50000000 */
    /* 0x100c50b98: fmul s0, s8, s0 */
    /* 0x100c50b9c: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100c50ba8: fmov s3, #1.00000000 */
L_100c50bb0:;
    /* 0x100c50bbc: fadd v4.2s, v4.2s, v5.2s */
    /* 0x100c50bc0: fmul v4.2s, v4.2s, v1.2s */
    /* 0x100c50bc4: fmul v5.2s, v4.2s, v4.2s */
    /* 0x100c50bcc: fmadd s5, s4, s4, s5 */
    /* 0x100c50bd0: fcmp s5, s2 */
    *(uint64_t *)(frame + 0x230) = (a2 > (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))))) ? 1 : 0);  /* 0x100c50bd8 */
    uint64_t v15_be0 = dispatch_table_101d763a0[(a2 > (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))))) ? 1 : 0)];  /* 0x100c50be0 */
    uint64_t v17_be4 = *(uint32_t *)((*(uint32_t *)(a0 + 0x34)) + (v9_b50 & v8_b4c) + *(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50be4 */
    goto *(v15_be0);  /* unresolved indirect jump */  /* 0x100c50be8 */
    goto L_100c50c04;  /* 0x100c50bec */
L_100c50bf0:;
    /* 0x100c50bf0: fdiv s5, s3, s5 */
    /* 0x100c50bf4: fmov s6, w13 */
    /* 0x100c50bf8: fcmp s5, s6 */
    /* 0x100c50bfc: fcsel s5, s6, s5, gt */
    /* 0x100c50c00: fmul v4.2s, v4.2s, v5.s[0] */
L_100c50c04:;
    /* 0x100c50c04: fmul v4.2s, v4.2s, v0.s[0] */
    /* 0x100c50c10: fsub v5.2s, v5.2s, v4.2s */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint32_t *)(a1 + *(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50c14 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c50c20 */
    /* 0x100c50c28: fadd v4.2s, v4.2s, v5.2s */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint32_t *)(a1 + *(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50c2c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = x25;  /* 0x100c50c30 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = a3 & (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50c38 */
    uint64_t v15_c3c = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a1 + *(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))))));  /* 0x100c50c3c */
    *(uint16_t *)(0x101d763a0 + 0x2) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0x34));  /* 0x100c50c44 */
    uint64_t v17_c48 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50c48 */
    *(uint16_t *)(0x101d763a0) = v17_c48;  /* 0x100c50c4c */
    *(uint16_t *)(0x101d763a0 + 0x4) = v12_b90 + (*(uint32_t *)(a0 + 0x34));  /* 0x100c50c54 */
    *(uint16_t *)(0x101d763a0 + 0x6) = v12_b90 + (*(uint32_t *)(a0 + 0x34));  /* 0x100c50c58 */
    *(uint16_t *)(0x101d763a0 + 0x8) = v12_b90 + (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50c60 */
    *(uint16_t *)(0x101d763a0 + 0xa) = v17_c48;  /* 0x100c50c64 */
    uint64_t v9_c68 = *(uint32_t *)(a1 + *(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))))) + 0x101d763a0;  /* 0x100c50c68 */
    *(uint64_t *)(a0 + 0x40) = v15_c3c;  /* 0x100c50c6c */
    *(uint64_t *)(a0 + 0x48) = v9_c68;  /* 0x100c50c6c */
    uint64_t v15_c70 = (*(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))))) + (*(uint32_t *)(a1 + *(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))))));  /* 0x100c50c70 */
    *(uint64_t *)(frame + 0x210) = (v15_c70 == a2 ? 1 : 0);  /* 0x100c50c7c */
    uint64_t v17_c88 = *(uint32_t *)(a1 + *(uint32_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c50c88 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + (v15_c70 == a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c50c8c */
    goto L_100c50bb0;  /* 0x100c50c94 */
}

// ---- 0x100c50c98..0x100c5139c (449 insns) ----
uint64_t sub_100c50c98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t t_1128;
    uint64_t t_1160;
    uint64_t t_1168;
    uint64_t t_11a8;
    uint64_t t_11dc;
    uint64_t t_11e4;
    uint64_t t_ea0;
    uint64_t v10_1270;
    uint64_t v10_12ec;
    uint64_t v11_10a0;
    uint64_t v11_12e4;
    uint64_t v11_1314;
    uint64_t v12_1098;
    uint64_t v12_10c8;
    uint64_t v12_f14;
    uint64_t v24_f74;
    uint64_t v28_1120;
    uint64_t v8_f54;
    uint64_t v9_12c0;
    uint64_t v9_1368;
    uint64_t v9_f08;
    uint64_t v9_fdc;
L_100c50c98:;
    *(uint64_t *)(frame + 0x1f8) = 0x101d763f0;  /* 0x100c50cd0 */
    /* 0x100c50cd4: fmov s1, #0.50000000 */
    /* 0x100c50cd8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1f4) = (mi ? 1 : 0);  /* 0x100c50ce0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d76400;  /* 0x100c50cf0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d6cae0;  /* 0x100c50cfc */
    *(uint64_t *)(frame + 0x1d4) = 0x1d4;  /* 0x100c50d04 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d76410;  /* 0x100c50d10 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d6cae0;  /* 0x100c50d14 */
    *(uint64_t *)(frame + 0x1b4) = 0x1d1;  /* 0x100c50d1c */
    *(uint64_t *)(frame + 0x1a8) = 0x101d76420;  /* 0x100c50d28 */
    *(uint64_t *)(frame + 0x198) = 0x101d6cae0;  /* 0x100c50d2c */
    *(uint64_t *)(frame + 0x194) = 0x1d3;  /* 0x100c50d34 */
    *(uint64_t *)(frame + 0x188) = 0x101d6cae0;  /* 0x100c50d38 */
    *(uint64_t *)(frame + 0x184) = 0x1d4;  /* 0x100c50d3c */
    *(uint64_t *)(frame + 0x178) = 0x101d6cae0;  /* 0x100c50d40 */
    *(uint64_t *)(frame + 0x174) = 0x1ea;  /* 0x100c50d50 */
    *(uint64_t *)(frame + 0x168) = 0x101d76430;  /* 0x100c50d54 */
    *(uint64_t *)(frame + 0x158) = 0x101d6cae0;  /* 0x100c50d58 */
    *(uint64_t *)(frame + 0x154) = 0x1d7;  /* 0x100c50d68 */
    *(uint64_t *)(frame + 0x148) = 0x101d76440;  /* 0x100c50d6c */
    *(uint64_t *)(frame + 0x138) = 0x101d76450;  /* 0x100c50d78 */
    *(uint64_t *)(frame + 0x128) = 0x101d6cae0;  /* 0x100c50d7c */
    *(uint64_t *)(frame + 0x124) = 0x1da;  /* 0x100c50d84 */
    *(uint64_t *)(frame + 0x118) = 0x101d76460;  /* 0x100c50d90 */
    *(uint64_t *)(frame + 0x108) = 0x101d6cae0;  /* 0x100c50d94 */
    *(uint64_t *)(frame + 0x104) = 0x1e1;  /* 0x100c50d9c */
    *(uint64_t *)(frame + 0xf8) = 0x101d76470;  /* 0x100c50da8 */
    *(uint64_t *)(frame + 0xe8) = 0x101d6cae0;  /* 0x100c50dac */
    *(uint64_t *)(frame + 0xe4) = 0x1de;  /* 0x100c50db4 */
    *(uint64_t *)(frame + 0xd8) = 0x101d76480;  /* 0x100c50dc0 */
    *(uint64_t *)(frame + 0xc8) = 0x101d6cae0;  /* 0x100c50dc4 */
    *(uint64_t *)(frame + 0xc4) = 0x1e0;  /* 0x100c50dcc */
    *(uint64_t *)(frame + 0xb8) = 0x101d6cae0;  /* 0x100c50dd0 */
    *(uint64_t *)(frame + 0xb4) = 0x1e1;  /* 0x100c50dd4 */
    *(uint64_t *)(frame + 0xa8) = 0x101d76490;  /* 0x100c50de0 */
    *(uint64_t *)(frame + 0x98) = 0x101d6cae0;  /* 0x100c50de4 */
    *(uint64_t *)(frame + 0x94) = 0x1e3;  /* 0x100c50dec */
    *(uint64_t *)(frame + 0x88) = 0x101d764a0;  /* 0x100c50df8 */
    *(uint64_t *)(frame + 0x78) = 0x101d6cae0;  /* 0x100c50dfc */
    *(uint64_t *)(frame + 0x74) = 0x1e6;  /* 0x100c50e04 */
    *(uint64_t *)(frame + 0x68) = 0x101d6cae0;  /* 0x100c50e08 */
    *(uint64_t *)(frame + 0x64) = 0x1e7;  /* 0x100c50e10 */
    *(uint64_t *)(frame + 0x58) = 0x101d764b0;  /* 0x100c50e1c */
    *(uint64_t *)(frame + 0x48) = 0x101d764c0;  /* 0x100c50e28 */
    *(uint64_t *)(frame + 0x38) = 0x101d764d0;  /* 0x100c50e34 */
    *(uint64_t *)(frame + 0x28) = 0x101d6cae0;  /* 0x100c50e38 */
    *(uint64_t *)(frame + 0x24) = 0x1ea;  /* 0x100c50e3c */
    if ((mi ) goto L_100c50e74;  /* 0x100c50e44 */
    goto L_100c50e48;  /* 0x100c50e44 */
    *(uint64_t *)(frame + 0x164) = (a4 < 0x1 ? 1 : 0);  /* 0x100c50e58 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x100c50e64 */
    if ((a4 < 0x1 ) goto L_100c50e9c;  /* 0x100c50e6c */
    goto L_100c50e70;  /* 0x100c50e6c */
    goto L_100c50eb0;  /* 0x100c50e70 */
L_100c50e74:;
    *(uint64_t *)(frame + 0x1e4) = ((*(uint32_t *)(a0 + 0x50)) == 0x101d76430 ? 1 : 0);  /* 0x100c50e80 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d76430 ) goto L_100c510e0;  /* 0x100c50e90 */
    goto L_100c50e94;  /* 0x100c50e90 */
    goto L_100c511f4;  /* 0x100c50e98 */
L_100c50e9c:;
    uint64_t t_ea0 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c50ea0 */
L_100c50eb0:;
    /* 0x100c50ecc: cneg w10, w9, mi */
    *(uint64_t *)(frame + 0x144) = (((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 > q0 ? 1 : 0);  /* 0x100c50edc */
    if ((((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 > q0 ) goto L_100c50ef4;  /* 0x100c50ef0 */
    goto L_100c50fc4;  /* 0x100c50ef0 */
    uint64_t v9_f08 = (0x101d76400 / ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0) | ~ ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 * (0x101d76400 / ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0) & ~ ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0;  /* 0x100c50f08 */
    uint64_t v12_f14 = (0x101d76400 / ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0) | ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 madd (0x101d76400 / ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0) & ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0;  /* 0x100c50f14 */
    *(uint64_t *)(frame + 0x134) = (((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 == q0 ? 1 : 0);  /* 0x100c50f30 */
    if ((((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 == q0 ) goto L_100c50fc4;  /* 0x100c50f44 */
    goto L_100c50f48;  /* 0x100c50f44 */
    uint64_t v8_f54 = ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - (0x101d76400 & ~ v12_f14) << q0 subs (0x101d76400 ^ v12_f14) + ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - (0x101d76400 & ~ v12_f14) << q0 subs (0x101d76400 ^ v12_f14) & q0;  /* 0x100c50f54 */
    uint64_t v24_f74 = (*(uint32_t *)(a0 + 0x50)) ^ (0x101d76400 / ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0) + q0 + (*(uint32_t *)(a0 + 0x50)) & (0x101d76400 / ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0) + q0;  /* 0x100c50f74 */
    *(uint64_t *)(frame + 0x114) = (v8_f54 < v24_f74 ? 1 : 0);  /* 0x100c50f80 */
    if ((v8_f54 < v24_f74 ) goto L_100c50f94;  /* 0x100c50f90 */
    goto L_100c50ff4;  /* 0x100c50f90 */
    *(uint64_t *)(frame + 0xf4) = (v8_f54 == q0 ? 1 : 0);  /* 0x100c50f9c */
    *(uint64_t *)(frame + 0x0) = ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54;  /* 0x100c50fa8 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x100c50fa8 */
    if ((v8_f54 == q0 ) goto L_100c51118;  /* 0x100c50fb0 */
    goto L_100c50fb4;  /* 0x100c50fb0 */
    goto L_100c5111c;  /* 0x100c50fc0 */
L_100c50fc4:;
    uint64_t v9_fdc = ((v8_f54 + (v8_f54 cinc q0)) < (*(uint32_t *)(a0 + 0x50)) ^ (v8_f54 cinc q0) + (*(uint32_t *)(a0 + 0x50)) & (v8_f54 cinc q0) ? 1 : 0);  /* 0x100c50fdc */
    *(uint64_t *)(frame + 0x114) = v9_fdc;  /* 0x100c50fe0 */
    goto *(dispatch_101d76460[v9_fdc]);  /* table 101d76460, 64 entries; first: 0x100c50ff4, 0x100c50f94, 0x100c50fb4, 0x100c51118, 0x100c51154, 0x100c5120c ... */  /* 0x100c50ff0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ (v8_f54 cinc q0) + (*(uint32_t *)(a0 + 0x50)) & (v8_f54 cinc q0);  /* 0x100c50ff8 */
    *(uint64_t *)(frame + 0xa4) = (a2 > q0 ? 1 : 0);  /* 0x100c51008 */
    if ((a2 > q0 ) goto L_100c51238;  /* 0x100c51018 */
    goto L_100c5101c;  /* 0x100c51018 */
    *(uint64_t *)(frame + 0x84) = (a3 < a2 ? 1 : 0);  /* 0x100c5102c */
    if ((a3 < a2 ) goto L_100c51044;  /* 0x100c51040 */
    goto L_100c51298;  /* 0x100c51040 */
    /* 0x100c5104c: dup v3.2s, v0.s[0] */
    /* 0x100c51064: fmla v2.2s, v3.2s, v1.2s */
    *(uint64_t *)(frame + 0x44) = ((a2 - ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54) < a3 ? 1 : 0);  /* 0x100c51084 */
    if (((a2 - ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54) < a3 ) goto L_100c5132c;  /* 0x100c51094 */
    goto L_100c51098;  /* 0x100c51094 */
    uint64_t v12_1098 = (a2 < q0 ? a2 + q0 : a2) - 0x5cc10000 - ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54 + 0x5cc10000 + (*(uint32_t *)(a1));  /* 0x100c51098 */
    uint64_t v11_10a0 = ((a2 < q0 ? a2 + q0 : a2) - 0x5cc10000 - ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54 + 0x5cc10000 < (*(uint32_t *)(a1)) ? v12_1098 : (a2 < q0 ? a2 + q0 : a2) - 0x5cc10000 - ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54 + 0x5cc10000);  /* 0x100c510a0 */
    /* 0x100c510ac: fmla v2.2s, v3.2s, v1.2s */
    uint64_t v12_10c8 = ((a2 - ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54) - ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 < a3 ? 1 : 0);  /* 0x100c510c8 */
    *(uint64_t *)(frame + 0x44) = v12_10c8;  /* 0x100c510cc */
    goto *(dispatch_101d764c0[v12_10c8]);  /* table 101d764c0, 64 entries; first: 0x100c51098, 0x100c5132c, 0x100c5137c, 0x100c51340, 0x100c5150c, 0x100c5155c ... */  /* 0x100c510dc */
    *(uint64_t *)(frame + 0x1c4) = ((*(uint64_t *)(a0 + 0x38)) + q0 == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c510f4 */
    if (((*(uint64_t *)(a0 + 0x38)) + q0 == (*(uint32_t *)(a1)) ) goto L_100c51198;  /* 0x100c51104 */
    goto L_100c51108;  /* 0x100c51104 */
    goto L_100c5119c;  /* 0x100c51114 */
L_100c51118:;
L_100c5111c:;
    uint64_t v28_1120 = ((*(uint32_t *)(a1)) > (*(uint32_t *)(a0 + 0x50)) ^ (v8_f54 cinc q0) + (*(uint32_t *)(a0 + 0x50)) & (v8_f54 cinc q0) ? *(uint32_t *)(a1) : (*(uint32_t *)(a0 + 0x50)) ^ (v8_f54 cinc q0) + (*(uint32_t *)(a0 + 0x50)) & (v8_f54 cinc q0));  /* 0x100c51120 */
    uint64_t t_1128 = sub_100d7dc8c(v28_1120 sbfiz (*(uint32_t *)(a1)), a1, a2, a3, q0 / t_ea0, a5);  /* 0x100c51128 */
    *(uint64_t *)(frame + 0xd4) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c5113c */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ) goto L_100c5120c;  /* 0x100c51150 */
    goto L_100c51154;  /* 0x100c51150 */
    uint64_t t_1160 = (uint64_t)_memcpy(t_1128, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100c51160 */
    uint64_t t_1168 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), a3, q0 / t_ea0, a5);  /* 0x100c51168 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ (v8_f54 cinc q0) + (*(uint32_t *)(a0 + 0x50)) & (v8_f54 cinc q0);  /* 0x100c51170 */
    *(uint64_t *)(a0 + 0x58) = v28_1120;  /* 0x100c51170 */
    *(uint64_t *)(frame + 0xa4) = (a2 > (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c5117c */
    if ((a2 > (*(uint32_t *)(a1)) ) goto L_100c51238;  /* 0x100c51194 */
    goto L_100c5101c;  /* 0x100c51194 */
L_100c5119c:;
    uint64_t t_11a8 = sub_100d7dc8c((q0 > 0x101d76490 ? q0 : 0x101d76490) sbfiz q0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), a3, q0 / t_ea0, a5);  /* 0x100c511a8 */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint64_t *)(a0 + 0x58)) == q0 ? 1 : 0);  /* 0x100c511bc */
    if (((*(uint64_t *)(a0 + 0x58)) == q0 ) goto L_100c511e8;  /* 0x100c511cc */
    goto L_100c511d0;  /* 0x100c511cc */
    uint64_t t_11dc = (uint64_t)_memcpy(t_11a8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0);  /* 0x100c511dc */
    uint64_t t_11e4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0, a3, q0 / t_ea0, a5);  /* 0x100c511e4 */
    *(uint64_t *)(a0 + 0x54) = (q0 > 0x101d76490 ? q0 : 0x101d76490);  /* 0x100c511ec */
L_100c511f4:;
    *(uint64_t *)(t_11a8 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c511f8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + q0;  /* 0x100c51204 */
    goto L_100c5137c;  /* 0x100c51208 */
L_100c5120c:;
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ (v8_f54 cinc q0) + (*(uint32_t *)(a0 + 0x50)) & (v8_f54 cinc q0);  /* 0x100c51210 */
    *(uint64_t *)(a0 + 0x58) = v28_1120;  /* 0x100c51210 */
    *(uint64_t *)(frame + 0xa4) = ((q0 > 0x101d76490 ? q0 : 0x101d76490) > q0 ? 1 : 0);  /* 0x100c5121c */
    if (((q0 > 0x101d76490 ? q0 : 0x101d76490) > q0 ) goto L_100c51238;  /* 0x100c51234 */
    goto L_100c5101c;  /* 0x100c51234 */
    /* 0x100c51240: smull x8, w22, w8 */
    uint64_t v10_1270 = ((0x2aaa0000 >> q0) + (0x2aaa0000 >> q0) msub q0 < q0 ? (0x2aaa0000 >> q0) + (0x2aaa0000 >> q0) msub q0 - 0x59820000 + q0 + 0x59820000 : (0x2aaa0000 >> q0) + (0x2aaa0000 >> q0) msub q0);  /* 0x100c51270 */
    *(uint64_t *)(frame + 0x84) = (t_11a8 < (q0 > 0x101d76490 ? q0 : 0x101d76490) ? 1 : 0);  /* 0x100c51284 */
    if ((t_11a8 < (q0 > 0x101d76490 ? q0 : 0x101d76490) ) goto L_100c51044;  /* 0x100c51294 */
    goto L_100c51298;  /* 0x100c51294 */
    /* 0x100c51298: dup v3.2s, v0.s[0] */
    /* 0x100c512b0: fmla v2.2s, v3.2s, v1.2s */
    uint64_t v9_12c0 = ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54 ^ (q0 > 0x101d76490 ? q0 : 0x101d76490) + ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54 & (q0 > 0x101d76490 ? q0 : 0x101d76490);  /* 0x100c512c0 */
    *(uint64_t *)(frame + 0x54) = (v9_12c0 > t_11a8 ? 1 : 0);  /* 0x100c512d0 */
    if ((v9_12c0 > t_11a8 ) goto L_100c5132c;  /* 0x100c512e0 */
    goto L_100c512e4;  /* 0x100c512e0 */
    uint64_t v11_12e4 = ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54 + (v10_1270 > q0 ? v10_1270 - q0 : v10_1270) - (*(uint32_t *)(a1));  /* 0x100c512e4 */
    uint64_t v10_12ec = (((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54 + (v10_1270 > q0 ? v10_1270 - q0 : v10_1270) > (*(uint32_t *)(a1)) ? v11_12e4 : ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 - v8_f54 + (v10_1270 > q0 ? v10_1270 - q0 : v10_1270));  /* 0x100c512ec */
    /* 0x100c512f8: fmla v2.2s, v3.2s, v1.2s */
    uint64_t v11_1314 = (((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 ^ v9_12c0 + ((q0 / t_ea0) < q0 ? q0 / t_ea0 : q0) csinc 0 & v9_12c0 > t_11a8 ? 1 : 0);  /* 0x100c51314 */
    *(uint64_t *)(frame + 0x54) = v11_1314;  /* 0x100c51318 */
    goto *(dispatch_101d764b0[v11_1314]);  /* table 101d764b0, 64 entries; first: 0x100c512e4, 0x100c5132c, 0x100c51098, 0x100c5132c, 0x100c5137c, 0x100c51340 ... */  /* 0x100c51328 */
    *(uint64_t *)(frame + 0x34) = q0;  /* 0x100c5132c */
    goto *(dispatch_101d764d0[q0]);  /* table 101d764d0, 64 entries; first: 0x100c5137c, 0x100c51340, 0x100c5150c, 0x100c5155c, 0x100c5157c, 0x100c515ec ... */  /* 0x100c5133c */
    /* 0x100c51348: smull x9, w20, w9 */
    uint64_t v9_1368 = ((0x2aaa0000 >> (*(uint32_t *)(a1))) + (0x2aaa0000 >> (*(uint32_t *)(a1))) msub (*(uint32_t *)(a1)) < (*(uint32_t *)(a1)) ? (0x2aaa0000 >> (*(uint32_t *)(a1))) + (0x2aaa0000 >> (*(uint32_t *)(a1))) msub (*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) : (0x2aaa0000 >> (*(uint32_t *)(a1))) + (0x2aaa0000 >> (*(uint32_t *)(a1))) msub (*(uint32_t *)(a1)));  /* 0x100c51368 */
    /* 0x100c51374: fmla v1.2s, v2.2s, v0.s[0] */
    *(uint64_t *)(t_1128 + (*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1);  /* 0x100c51378 */
L_100c5137c:;
    return t_11e4;  /* 0x100c51398 */
}

// ---- 0x100c5139c..0x100c51844 (298 insns) ----
uint64_t sub_100c5139c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_158c;
    uint64_t t_15c0;
    uint64_t t_15c8;
    uint64_t t_1710;
    uint64_t t_1744;
    uint64_t t_174c;
    uint64_t t_17b4;
    uint64_t t_17e8;
    uint64_t t_17f0;
    uint64_t v24_1708;
    uint64_t v8_1538;
    uint64_t v9_16f8;
L_100c5139c:;
    /* 0x100c513c8: fmov s8, s1 */
    *(uint64_t *)(frame + 0x178) = 0x101d764e0;  /* 0x100c513e0 */
    /* 0x100c513e8: fmov s1, #0.50000000 */
    /* 0x100c513ec: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x174) = (mi ? 1 : 0);  /* 0x100c513f4 */
    *(uint64_t *)(frame + 0x168) = 0x101d764f0;  /* 0x100c51404 */
    *(uint64_t *)(frame + 0x158) = 0x101d6cae0;  /* 0x100c51410 */
    *(uint64_t *)(frame + 0x154) = 0x1f2;  /* 0x100c51418 */
    *(uint64_t *)(frame + 0x148) = 0x101d76500;  /* 0x100c51424 */
    *(uint64_t *)(frame + 0x138) = 0x101d6cae0;  /* 0x100c51428 */
    *(uint64_t *)(frame + 0x134) = 0x1ef;  /* 0x100c51430 */
    *(uint64_t *)(frame + 0x128) = 0x101d76510;  /* 0x100c5143c */
    *(uint64_t *)(frame + 0x118) = 0x101d6cae0;  /* 0x100c51440 */
    *(uint64_t *)(frame + 0x114) = 0x1f1;  /* 0x100c51448 */
    *(uint64_t *)(frame + 0x108) = 0x101d6cae0;  /* 0x100c5144c */
    *(uint64_t *)(frame + 0x104) = 0x1f2;  /* 0x100c51450 */
    *(uint64_t *)(frame + 0xf8) = 0x101d6cae0;  /* 0x100c51454 */
    *(uint64_t *)(frame + 0xf4) = 0x201;  /* 0x100c5145c */
    *(uint64_t *)(frame + 0xe8) = 0x101d76520;  /* 0x100c51468 */
    *(uint64_t *)(frame + 0xd8) = 0x101d76530;  /* 0x100c51474 */
    *(uint64_t *)(frame + 0xc8) = 0x101d6cae0;  /* 0x100c51478 */
    *(uint64_t *)(frame + 0xc4) = 0x1f6;  /* 0x100c51480 */
    *(uint64_t *)(frame + 0xb8) = 0x101d6cae0;  /* 0x100c51484 */
    *(uint64_t *)(frame + 0xb4) = 0x1f7;  /* 0x100c5148c */
    *(uint64_t *)(frame + 0xa8) = 0x101d76540;  /* 0x100c51498 */
    *(uint64_t *)(frame + 0x98) = 0x101d6cae0;  /* 0x100c5149c */
    *(uint64_t *)(frame + 0x94) = 0x1f9;  /* 0x100c514a4 */
    *(uint64_t *)(frame + 0x88) = 0x101d76550;  /* 0x100c514b0 */
    *(uint64_t *)(frame + 0x78) = 0x101d6cae0;  /* 0x100c514b4 */
    *(uint64_t *)(frame + 0x74) = 0x200;  /* 0x100c514bc */
    *(uint64_t *)(frame + 0x68) = 0x101d76560;  /* 0x100c514c8 */
    *(uint64_t *)(frame + 0x58) = 0x101d6cae0;  /* 0x100c514cc */
    *(uint64_t *)(frame + 0x54) = 0x1fd;  /* 0x100c514d4 */
    *(uint64_t *)(frame + 0x48) = 0x101d76570;  /* 0x100c514e0 */
    *(uint64_t *)(frame + 0x38) = 0x101d6cae0;  /* 0x100c514e4 */
    *(uint64_t *)(frame + 0x34) = 0x1ff;  /* 0x100c514ec */
    *(uint64_t *)(frame + 0x28) = 0x101d6cae0;  /* 0x100c514f0 */
    *(uint64_t *)(frame + 0x24) = 0x200;  /* 0x100c514f4 */
    *(uint64_t *)(frame + 0x18) = 0x101d76580;  /* 0x100c51500 */
    if ((mi ) goto L_100c5155c;  /* 0x100c51508 */
    goto L_100c5150c;  /* 0x100c51508 */
    /* 0x100c51510: fmov s9, s2 */
    *(uint64_t *)(frame + 0xe4) = ((*(uint32_t *)(a0 + 0x54)) < (a2 + 0x1) ^ (*(uint32_t *)(a0 + 0x50)) + (a2 + 0x1) & (*(uint32_t *)(a0 + 0x50)) ? 1 : 0);  /* 0x100c51530 */
    uint64_t v8_1538 = dispatch_table_101d76520[((*(uint32_t *)(a0 + 0x54)) < (a2 + 0x1) ^ (*(uint32_t *)(a0 + 0x50)) + (a2 + 0x1) & (*(uint32_t *)(a0 + 0x50)) ? 1 : 0)];  /* 0x100c51538 */
    goto *(v8_1538);  /* unresolved indirect jump */  /* 0x100c51544 */
    *(uint64_t *)(frame + 0xa4) = a2 >> 0x1f;  /* 0x100c51548 */
    goto *(dispatch_101d76540[a2 >> 0x1f]);  /* table 101d76540, 64 entries; first: 0x100c5163c, 0x100c5181c, 0x100c5168c, 0x100c516d0, 0x100c516f0, 0x100c51700 ... */  /* 0x100c51558 */
    *(uint64_t *)(frame + 0x164) = ((dispatch_table_101d76540[a2 >> 0x1f]) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100c51568 */
    if (((dispatch_table_101d76540[a2 >> 0x1f]) == (*(uint32_t *)(a0 + 0x54)) ) goto L_100c515ec;  /* 0x100c51578 */
    goto L_100c5157c;  /* 0x100c51578 */
    goto L_100c51800;  /* 0x100c51580 */
L_100c51584:;
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100c51584 */
    uint64_t t_158c = sub_100d7dc8c((a2 + 0x1) ^ (*(uint32_t *)(a0 + 0x50)) + (a2 + 0x1) & (*(uint32_t *)(a0 + 0x50)) sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c5158c */
    *(uint64_t *)(frame + 0xd4) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c515a0 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c5161c;  /* 0x100c515b0 */
    goto L_100c515b4;  /* 0x100c515b0 */
    uint64_t t_15c0 = (uint64_t)_memcpy(t_158c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c515c0 */
    uint64_t t_15c8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c515c8 */
    *(uint64_t *)(a0 + 0x54) = (a2 + 0x1) ^ (*(uint32_t *)(a0 + 0x50)) + (a2 + 0x1) & (*(uint32_t *)(a0 + 0x50));  /* 0x100c515d0 */
    *(uint64_t *)(frame + 0xa4) = a2 >> 0x1f;  /* 0x100c515d4 */
    goto *(dispatch_101d76540[a2 >> 0x1f]);  /* table 101d76540, 64 entries; first: 0x100c5163c, 0x100c5181c, 0x100c5168c, 0x100c516d0, 0x100c516f0, 0x100c51700 ... */  /* 0x100c515e8 */
    *(uint64_t *)(frame + 0x144) = ((dispatch_table_101d76540[a2 >> 0x1f]) == q0 ? 1 : 0);  /* 0x100c515f8 */
    if (((dispatch_table_101d76540[a2 >> 0x1f]) == q0 ) goto L_100c517a4;  /* 0x100c51608 */
    goto L_100c5160c;  /* 0x100c51608 */
    goto L_100c517a8;  /* 0x100c51618 */
L_100c5161c:;
    *(uint64_t *)(a0 + 0x54) = (a2 + 0x1) ^ (*(uint32_t *)(a0 + 0x50)) + (a2 + 0x1) & (*(uint32_t *)(a0 + 0x50));  /* 0x100c51620 */
    *(uint64_t *)(frame + 0xa4) = a2 >> 0x1f;  /* 0x100c51624 */
    goto *(dispatch_101d76540[a2 >> 0x1f]);  /* table 101d76540, 64 entries; first: 0x100c5163c, 0x100c5181c, 0x100c5168c, 0x100c516d0, 0x100c516f0, 0x100c51700 ... */  /* 0x100c51638 */
    /* 0x100c51640: ucvtf s10, w21 */
    /* 0x100c51644: fsub s9, s9, s8 */
    /* 0x100c5164c: dup v11.2s, v0.s[0] */
L_100c51650:;
    /* 0x100c51650: ucvtf s0, w23 */
    /* 0x100c51654: fdiv s0, s0, s10 */
    /* 0x100c51658: fmadd s0, s0, s9, s8 */
    ___sincosf_stret(t_15c8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5165c */
    /* 0x100c51668: fmla v12.2s, v11.2s, v1.2s */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100c51678 */
    if (((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)) ) goto L_100c516d0;  /* 0x100c51688 */
    goto L_100c5168c;  /* 0x100c51688 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) & q0 + (*(uint32_t *)(a0 + 0x50)) | q0;  /* 0x100c516a4 */
    *(uint64_t *)(frame + 0x14) = (q0 == a2 ? 1 : 0);  /* 0x100c516bc */
    if ((q0 == a2 ) goto L_100c5181c;  /* 0x100c516cc */
    goto L_100c5179c;  /* 0x100c516cc */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(a0 + 0x50)) & q0 + (*(uint32_t *)(a0 + 0x50)) | q0 == q0 ? 1 : 0);  /* 0x100c516dc */
    if (((*(uint32_t *)(a0 + 0x50)) & q0 + (*(uint32_t *)(a0 + 0x50)) | q0 == q0 ) goto L_100c51700;  /* 0x100c516ec */
    goto L_100c516f0;  /* 0x100c516ec */
    uint64_t v9_16f8 = (*(uint32_t *)(a0 + 0x50)) & q0 + (*(uint32_t *)(a0 + 0x50)) | q0 + (*(uint32_t *)(a0 + 0x50)) & q0 + (*(uint32_t *)(a0 + 0x50)) | q0 cinc q0;  /* 0x100c516f8 */
    goto L_100c51704;  /* 0x100c516fc */
L_100c51700:;
L_100c51704:;
    uint64_t v24_1708 = (q0 > (*(uint32_t *)(a0 + 0x50)) & q0 + (*(uint32_t *)(a0 + 0x50)) | q0 + q0 ? q0 : (*(uint32_t *)(a0 + 0x50)) & q0 + (*(uint32_t *)(a0 + 0x50)) | q0 + q0);  /* 0x100c51708 */
    uint64_t t_1710 = sub_100d7dc8c(v24_1708 sbfiz q0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c51710 */
    *(uint64_t *)(frame + 0x44) = ((*(uint64_t *)(a0 + 0x58)) == q0 ? 1 : 0);  /* 0x100c51724 */
    if (((*(uint64_t *)(a0 + 0x58)) == q0 ) goto L_100c51750;  /* 0x100c51734 */
    goto L_100c51738;  /* 0x100c51734 */
    uint64_t t_1744 = (uint64_t)_memcpy(t_1710, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0);  /* 0x100c51744 */
    uint64_t t_174c = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0, a3, a4, a5);  /* 0x100c5174c */
    *(uint64_t *)(a0 + 0x54) = v24_1708;  /* 0x100c51754 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) & q0 + (*(uint32_t *)(a0 + 0x50)) | q0;  /* 0x100c51770 */
    *(uint64_t *)(frame + 0x14) = (q0 == a2 ? 1 : 0);  /* 0x100c51788 */
    if ((q0 == a2 ) goto L_100c5181c;  /* 0x100c51798 */
    goto L_100c5179c;  /* 0x100c51798 */
    goto L_100c51650;  /* 0x100c517a0 */
L_100c517a4:;
L_100c517a8:;
    uint64_t t_17b4 = sub_100d7dc8c((q0 > (dispatch_table_101d76580[(q0 == a2 ? 1 : 0)]) ? q0 : dispatch_table_101d76580[(q0 == a2 ? 1 : 0)]) sbfiz q0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0, a3, a4, a5);  /* 0x100c517b4 */
    *(uint64_t *)(frame + 0x124) = ((*(uint64_t *)(a0 + 0x58)) == q0 ? 1 : 0);  /* 0x100c517c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((q0 ^ q0) + (q0 & q0) + 0x90)) + ((*(uint64_t *)(a0 + 0x58)) == q0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c517d8 */
    uint64_t t_17e8 = (uint64_t)_memcpy(t_17b4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0);  /* 0x100c517e8 */
    uint64_t t_17f0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0, a3, a4, a5);  /* 0x100c517f0 */
    *(uint64_t *)(a0 + 0x54) = (q0 > (dispatch_table_101d76580[(q0 == a2 ? 1 : 0)]) ? q0 : dispatch_table_101d76580[(q0 == a2 ? 1 : 0)]);  /* 0x100c517f8 */
L_100c51800:;
    *(uint64_t *)(t_17b4 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c51804 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) & q0 + (*(uint32_t *)(a0 + 0x50)) | q0;  /* 0x100c51818 */
    return t_17f0;  /* 0x100c51840 */
}

// ---- 0x100c51844..0x100c51a18 (117 insns) ----
uint64_t sub_100c51844(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_19a4;
    uint64_t t_19d8;
    uint64_t t_19e0;
    uint64_t v9_198c;
L_100c51844:;
    *(uint64_t *)(frame + 0x94) = 0x101d76590;  /* 0x100c51870 */
    /* 0x100c51874: fmov s1, #0.50000000 */
    /* 0x100c51878: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x90) = (mi ? 1 : 0);  /* 0x100c51880 */
    *(uint64_t *)(frame + 0x84) = 0x101d765a0;  /* 0x100c51890 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c5189c */
    *(uint64_t *)(frame + 0x70) = 0x209;  /* 0x100c518ac */
    *(uint64_t *)(frame + 0x64) = 0x101d765b0;  /* 0x100c518b0 */
    *(uint64_t *)(frame + 0x50) = 0x206;  /* 0x100c518b8 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c518c4 */
    *(uint64_t *)(frame + 0x44) = 0x101d765c0;  /* 0x100c518c8 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c518cc */
    *(uint64_t *)(frame + 0x30) = 0x208;  /* 0x100c518d4 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c518d8 */
    *(uint64_t *)(frame + 0x20) = 0x209;  /* 0x100c518dc */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c518e0 */
    *(uint64_t *)(frame + 0x10) = 0x20b;  /* 0x100c518e8 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c518ec */
    *(uint64_t *)(frame + 0x0) = 0x20b;  /* 0x100c518f0 */
    if ((mi ) goto L_100c51934;  /* 0x100c518f8 */
    goto L_100c518fc;  /* 0x100c518f8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c51930;  /* 0x100c51928 */
L_100c5192c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c5192c */
L_100c51930:;
    goto L_100c50c98;  /* 0x100c51930 */
L_100c51934:;
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x50)) == 0x101d6cae0 ? 1 : 0);  /* 0x100c51940 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d6cae0 ) goto L_100c5195c;  /* 0x100c51950 */
    goto L_100c51954;  /* 0x100c51950 */
    goto L_100c519f0;  /* 0x100c51958 */
L_100c5195c:;
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x50)) == 0x0 ? 1 : 0);  /* 0x100c51968 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x0 ) goto L_100c51994;  /* 0x100c51978 */
    goto L_100c5197c;  /* 0x100c51978 */
    uint64_t v9_198c = (*(uint32_t *)(a0 + 0x50)) & (*(uint32_t *)(a0 + 0x50)) cinc lt + (*(uint32_t *)(a0 + 0x50)) | (*(uint32_t *)(a0 + 0x50)) cinc lt;  /* 0x100c5198c */
    goto L_100c51998;  /* 0x100c51990 */
L_100c51994:;
L_100c51998:;
    uint64_t t_19a4 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1) sbfiz 0x3, a1, a2 << 0x2, a3 << 0x2, 0x0, a5);  /* 0x100c519a4 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c519b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c519c8 */
    uint64_t t_19d8 = (uint64_t)_memcpy(t_19a4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c519d8 */
    uint64_t t_19e0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3 << 0x2, 0x0, a5);  /* 0x100c519e0 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1);  /* 0x100c519e8 */
L_100c519f0:;
    *(uint64_t *)(t_19a4 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c519f4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c51a00 */
    return t_19e0;  /* 0x100c51a14 */
}

// ---- 0x100c51a18..0x100c52304 (571 insns) ----
uint64_t sub_100c51a18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x690];
    uint64_t t_1d88;
    uint64_t t_1e14;
    uint64_t t_1e48;
    uint64_t t_1e50;
    uint64_t t_1fd0;
    uint64_t t_1ff4;
    uint64_t t_2028;
    uint64_t t_2030;
    uint64_t t_21d0;
    uint64_t t_2204;
    uint64_t t_220c;
    uint64_t t_2268;
    uint64_t t_229c;
    uint64_t t_22a4;
    uint64_t v0_2264;
    uint64_t v10_2198;
    uint64_t v10_21b4;
    uint64_t v22_1e0c;
    uint64_t v26_21c8;
    uint64_t v8_1ec0;
    uint64_t v9_1f34;
    uint64_t v9_1f64;
    uint64_t v9_1f80;
    uint64_t v9_20a8;
    uint64_t v9_2164;
    uint64_t v9_2184;
    uint64_t v9_2190;
L_100c51a18:;
    /* 0x100c51a48: fmov s4, s0 */
    *(uint64_t *)(frame + 0x288) = 0x101d765d0;  /* 0x100c51a60 */
    /* 0x100c51a64: fmov s0, #0.50000000 */
    /* 0x100c51a68: fcmp s4, s0 */
    *(uint64_t *)(frame + 0x284) = (mi ? 1 : 0);  /* 0x100c51a70 */
    *(uint64_t *)(frame + 0x278) = 0x101d765e0;  /* 0x100c51a88 */
    *(uint64_t *)(frame + 0x268) = 0x101d6cae0;  /* 0x100c51a8c */
    *(uint64_t *)(frame + 0x264) = 0x213;  /* 0x100c51a94 */
    *(uint64_t *)(frame + 0x258) = 0x101d765f0;  /* 0x100c51aa0 */
    *(uint64_t *)(frame + 0x248) = 0x101d6cae0;  /* 0x100c51aa4 */
    *(uint64_t *)(frame + 0x244) = 0x210;  /* 0x100c51aac */
    *(uint64_t *)(frame + 0x238) = 0x101d76600;  /* 0x100c51ab8 */
    *(uint64_t *)(frame + 0x228) = 0x101d6cae0;  /* 0x100c51abc */
    *(uint64_t *)(frame + 0x224) = 0x212;  /* 0x100c51ac4 */
    *(uint64_t *)(frame + 0x218) = 0x101d6cae0;  /* 0x100c51ac8 */
    *(uint64_t *)(frame + 0x214) = 0x213;  /* 0x100c51acc */
    *(uint64_t *)(frame + 0x208) = 0x101d6cae0;  /* 0x100c51ad0 */
    *(uint64_t *)(frame + 0x204) = 0x233;  /* 0x100c51ad8 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d76610;  /* 0x100c51ae4 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d6cae0;  /* 0x100c51ae8 */
    *(uint64_t *)(frame + 0x1e4) = 0x233;  /* 0x100c51aec */
    *(uint64_t *)(frame + 0x1d8) = 0x101d76620;  /* 0x100c51b00 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d76630;  /* 0x100c51b04 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d6cae0;  /* 0x100c51b08 */
    *(uint64_t *)(frame + 0x1b4) = 0x21a;  /* 0x100c51b10 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d6cae0;  /* 0x100c51b14 */
    *(uint64_t *)(frame + 0x1a4) = 0x21a;  /* 0x100c51b18 */
    *(uint64_t *)(frame + 0x198) = 0x101d76640;  /* 0x100c51b24 */
    *(uint64_t *)(frame + 0x188) = 0x101d76650;  /* 0x100c51b30 */
    *(uint64_t *)(frame + 0x178) = 0x101d6cae0;  /* 0x100c51b34 */
    *(uint64_t *)(frame + 0x174) = 0x21d;  /* 0x100c51b3c */
    *(uint64_t *)(frame + 0x168) = 0x101d6cae0;  /* 0x100c51b40 */
    *(uint64_t *)(frame + 0x164) = 0x21e;  /* 0x100c51b48 */
    *(uint64_t *)(frame + 0x158) = 0x101d76660;  /* 0x100c51b54 */
    *(uint64_t *)(frame + 0x148) = 0x101d76670;  /* 0x100c51b60 */
    *(uint64_t *)(frame + 0x138) = 0x101d6cae0;  /* 0x100c51b64 */
    *(uint64_t *)(frame + 0x134) = 0x226;  /* 0x100c51b6c */
    *(uint64_t *)(frame + 0x128) = 0x101d76680;  /* 0x100c51b78 */
    *(uint64_t *)(frame + 0x118) = 0x101d6cae0;  /* 0x100c51b7c */
    *(uint64_t *)(frame + 0x114) = 0x223;  /* 0x100c51b84 */
    *(uint64_t *)(frame + 0x108) = 0x101d76690;  /* 0x100c51b90 */
    *(uint64_t *)(frame + 0xf8) = 0x101d6cae0;  /* 0x100c51b94 */
    *(uint64_t *)(frame + 0xf4) = 0x225;  /* 0x100c51b9c */
    *(uint64_t *)(frame + 0xe8) = 0x101d6cae0;  /* 0x100c51ba0 */
    *(uint64_t *)(frame + 0xe4) = 0x226;  /* 0x100c51ba4 */
    *(uint64_t *)(frame + 0xd8) = 0x101d6cae0;  /* 0x100c51ba8 */
    *(uint64_t *)(frame + 0xd4) = 0x227;  /* 0x100c51bb0 */
    *(uint64_t *)(frame + 0xc8) = 0x101d766a0;  /* 0x100c51bbc */
    *(uint64_t *)(frame + 0xb8) = 0x101d6cae0;  /* 0x100c51bc0 */
    *(uint64_t *)(frame + 0xb4) = 0x229;  /* 0x100c51bc8 */
    *(uint64_t *)(frame + 0xa8) = 0x101d766b0;  /* 0x100c51bd4 */
    *(uint64_t *)(frame + 0x98) = 0x101d766c0;  /* 0x100c51be0 */
    *(uint64_t *)(frame + 0x88) = 0x101d6cae0;  /* 0x100c51be4 */
    *(uint64_t *)(frame + 0x84) = 0x231;  /* 0x100c51bec */
    *(uint64_t *)(frame + 0x78) = 0x101d766d0;  /* 0x100c51bf8 */
    *(uint64_t *)(frame + 0x68) = 0x101d6cae0;  /* 0x100c51bfc */
    *(uint64_t *)(frame + 0x64) = 0x22e;  /* 0x100c51c04 */
    *(uint64_t *)(frame + 0x58) = 0x101d766e0;  /* 0x100c51c10 */
    *(uint64_t *)(frame + 0x48) = 0x101d6cae0;  /* 0x100c51c14 */
    *(uint64_t *)(frame + 0x44) = 0x230;  /* 0x100c51c1c */
    *(uint64_t *)(frame + 0x38) = 0x101d6cae0;  /* 0x100c51c20 */
    *(uint64_t *)(frame + 0x34) = 0x231;  /* 0x100c51c24 */
    *(uint64_t *)(frame + 0x28) = 0x101d6cae0;  /* 0x100c51c28 */
    *(uint64_t *)(frame + 0x24) = 0x233;  /* 0x100c51c2c */
    *(uint64_t *)(frame + 0x18) = 0x101d6cae0;  /* 0x100c51c30 */
    *(uint64_t *)(frame + 0x14) = 0x233;  /* 0x100c51c34 */
    if ((mi ) goto L_100c51d14;  /* 0x100c51c3c */
    goto L_100c51c40;  /* 0x100c51c3c */
    /* 0x100c51c40: fmov s8, s2 */
    /* 0x100c51c44: fmov s9, s1 */
    *(uint64_t *)(frame + 0x1f4) = (a2 > 0x0 ? 1 : 0);  /* 0x100c51c50 */
    if ((a2 > 0x0 ) goto L_100c51d3c;  /* 0x100c51c60 */
    goto L_100c51c64;  /* 0x100c51c60 */
    /* 0x100c51c6c: fcmp s0, s4 */
    *(uint64_t *)(frame + 0x1d4) = (a2 < 0x0 ? 1 : 0);  /* 0x100c51c74 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0);  /* 0x100c51c80 */
    if ((a2 < 0x0 ) goto L_100c51d7c;  /* 0x100c51c88 */
    goto L_100c51c8c;  /* 0x100c51c88 */
    /* 0x100c51c8c: fcmp s8, s9 */
    /* 0x100c51c98: fmov s0, w9 */
    /* 0x100c51c9c: fmul s1, s9, s0 */
    /* 0x100c51ca8: fdiv s1, s1, s2 */
    /* 0x100c51cac: fmul s0, s8, s0 */
    *(uint64_t *)(frame + 0x1c4) = (a2 < 0 ? 1 : 0);  /* 0x100c51cb0 */
    /* 0x100c51cbc: fdiv s0, s0, s2 */
    if ((a2 < 0 ) goto L_100c51ea0;  /* 0x100c51cc4 */
    goto L_100c51cc8;  /* 0x100c51cc4 */
    /* 0x100c51cc8: fcvtps w21, s1 */
    /* 0x100c51ccc: fcmp s0, #0.0 */
    /* 0x100c51cd4: fcvtzs w9, s0 */
    /* 0x100c51cd8: fcvtzs s1, s0 */
    /* 0x100c51cdc: scvtf s1, s1 */
    /* 0x100c51ce0: fcmp s0, s1 */
    /* 0x100c51cf4: scvtf s0, w8 */
    /* 0x100c51cf8: fcvtzs w22, s0 */
    goto L_100c51ed8;  /* 0x100c51d10 */
L_100c51d14:;
    *(uint64_t *)(frame + 0x274) = ((*(uint32_t *)(a0 + 0x50)) == (w22 + 0x93e00fdb) - w21 ? 1 : 0);  /* 0x100c51d20 */
    if (((*(uint32_t *)(a0 + 0x50)) == (w22 + 0x93e00fdb) - w21 ) goto L_100c51d4c;  /* 0x100c51d30 */
    goto L_100c51d34;  /* 0x100c51d30 */
    goto L_100c51e60;  /* 0x100c51d38 */
L_100c51d3c:;
    /* 0x100c51d44: fmov s0, s4 */
    goto L_100c51dc0;  /* 0x100c51d48 */
L_100c51d4c:;
    *(uint64_t *)(frame + 0x254) = ((*(uint32_t *)(a0 + 0x50)) == 0x40c90fdb ? 1 : 0);  /* 0x100c51d58 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x40c90fdb ) goto L_100c51e04;  /* 0x100c51d68 */
    goto L_100c51d6c;  /* 0x100c51d68 */
    goto L_100c51e08;  /* 0x100c51d78 */
L_100c51d7c:;
    /* 0x100c51d7c: fabd s10, s8, s9 */
    /* 0x100c51d84: fmov s0, s4 */
    uint64_t t_1d88 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c51d88 */
    /* 0x100c51d8c: scvtf s0, w0 */
    /* 0x100c51d90: fmul s0, s10, s0 */
    /* 0x100c51d9c: fdiv s0, s0, s1 */
    /* 0x100c51da0: fcvtps w8, s0 */
    /* 0x100c51da4: fdiv s0, s1, s10 */
    /* 0x100c51da8: fcvtzs w9, s0 */
L_100c51dc0:;
    /* 0x100c51dc0: fmov s1, s9 */
    /* 0x100c51dc4: fmov s2, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c51e00;  /* 0x100c51df8 */
L_100c51dfc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c51dfc */
L_100c51e00:;
    goto L_100c5139c;  /* 0x100c51e00 */
L_100c51e04:;
L_100c51e08:;
    uint64_t v22_1e0c = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)) > (*(uint32_t *)(a0 + 0x50)) + 0x40c90fdb ? *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0) : (*(uint32_t *)(a0 + 0x50)) + 0x40c90fdb);  /* 0x100c51e0c */
    uint64_t t_1e14 = sub_100d7dc8c(v22_1e0c sbfiz (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)), a1, (0x1018ec000 > (*(uint32_t *)(a0 + 0x50)) + 0x40c90fdb ? 0x1018ec000 : (*(uint32_t *)(a0 + 0x50)) + 0x40c90fdb), a3, a4, a5);  /* 0x100c51e14 */
    *(uint64_t *)(frame + 0x234) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)) ? 1 : 0);  /* 0x100c51e28 */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)) ) goto L_100c51e54;  /* 0x100c51e38 */
    goto L_100c51e3c;  /* 0x100c51e38 */
    uint64_t t_1e48 = (uint64_t)_memcpy(t_1e14, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)));  /* 0x100c51e48 */
    uint64_t t_1e50 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)), a3, a4, a5);  /* 0x100c51e50 */
    *(uint64_t *)(a0 + 0x54) = v22_1e0c;  /* 0x100c51e58 */
L_100c51e60:;
    *(uint64_t *)(t_1e14 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c51e64 */
L_100c51e68:;
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0));  /* 0x100c51e70 */
    return t_1e50;  /* 0x100c51e9c */
    /* 0x100c51ea0: fcvtzs s2, s1 */
    /* 0x100c51ea4: scvtf s2, s2 */
    /* 0x100c51ea8: fcmp s1, s2 */
    /* 0x100c51eac: movi d2, #0000000000000000 */
    /* 0x100c51eb0: fccmp s1, s2, #0, ne */
    /* 0x100c51eb4: fcvtzs w8, s1 */
    uint64_t v8_1ec0 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)) + ((*(uint64_t *)(a0 + 0x58)) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)) ? 1 : 0);  /* 0x100c51ec0 */
    /* 0x100c51ec8: scvtf s1, w8 */
    /* 0x100c51ecc: fcvtzs w21, s1 */
    /* 0x100c51ed0: fcvtps w22, s0 */
L_100c51ed8:;
    /* 0x100c51edc: scvtf s0, w21 */
    /* 0x100c51ee8: fmul s0, s0, s1 */
    /* 0x100c51eec: fadd s0, s0, s0 */
    /* 0x100c51ef4: fmov s2, w9 */
    /* 0x100c51ef8: scvtf s3, w22 */
    /* 0x100c51efc: fdiv s0, s0, s2 */
    /* 0x100c51f00: fmul s1, s3, s1 */
    /* 0x100c51f04: fadd s1, s1, s1 */
    /* 0x100c51f08: fdiv s1, s1, s2 */
    /* 0x100c51f0c: fabd s12, s0, s9 */
    /* 0x100c51f10: fabd s10, s8, s1 */
    uint64_t v9_1f34 = (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb + 0x654b0fdb ^ (*(uint32_t *)(a0 + 0x50)) + (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb + 0x654b0fdb & (*(uint32_t *)(a0 + 0x50));  /* 0x100c51f34 */
    /* 0x100c51f4c: fcmp s10, s11 */
    /* 0x100c51f54: fcmp s12, s11 */
    uint64_t v9_1f64 = ((t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb < (v9_1f34 - 0x51fb0fdb) cinc 0x3727c5ac cinc 0x3727c5ac + 0x51fb0fdb ? 1 : 0);  /* 0x100c51f64 */
    *(uint64_t *)(frame + 0x6b4) = v9_1f64;  /* 0x100c51f68 */
    goto *(dispatch_101d76640[v9_1f64]);  /* table 101d76640, 64 entries; first: 0x100c51f7c, 0x100c51ff0, 0x100c5201c, 0x100c52058, 0x100c51f9c, 0x100c5207c ... */  /* 0x100c51f78 */
    /* 0x100c51f7c: fcmp s12, s11 */
    uint64_t v9_1f80 = ((t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb >= (v9_1f34 - 0x51fb0fdb) cinc 0x3727c5ac cinc 0x3727c5ac + 0x51fb0fdb ? 1 : 0);  /* 0x100c51f80 */
    *(uint64_t *)(frame + 0x674) = v9_1f80;  /* 0x100c51f84 */
    goto *(dispatch_101d76660[v9_1f80]);  /* table 101d76660, 64 entries; first: 0x100c51f9c, 0x100c5207c, 0x100c520b4, 0x100c52150, 0x100c52170, 0x100c521c0 ... */  /* 0x100c51f98 */
    *(uint64_t *)(frame + 0x5e4) = ((t_1e14 - v22_1e0c) < 0x3727c5ac ? 1 : 0);  /* 0x100c51fa4 */
    if (((t_1e14 - v22_1e0c) < 0x3727c5ac ) goto L_100c520f4;  /* 0x100c51fb4 */
    goto L_100c51fb8;  /* 0x100c51fb4 */
    uint64_t t_1fd0 = sub_100c50c98(a0, a1, t_1e14, v22_1e0c, *(uint32_t *)(frame + 0x520), a5);  /* 0x100c51fd0 */
    /* 0x100c51fd4: fcmp s10, s11 */
    *(uint64_t *)(frame + 0x5c4) = ((t_1e14 - v22_1e0c) >= 0x3727c5ac ? 1 : 0);  /* 0x100c51fdc */
    if (((t_1e14 - v22_1e0c) >= 0x3727c5ac ) goto L_100c52110;  /* 0x100c51fec */
    goto L_100c51e74;  /* 0x100c51fec */
    uint64_t t_1ff4 = sub_100d7dc8c((t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb sbfiz (*(uint32_t *)(frame + 0x520)), a1, t_1e14, v22_1e0c, *(uint32_t *)(frame + 0x520), a5);  /* 0x100c51ff4 */
    *(uint64_t *)(frame + 0x6a4) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c52008 */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(frame + 0x520)) ) goto L_100c52058;  /* 0x100c52018 */
    goto L_100c5201c;  /* 0x100c52018 */
    uint64_t t_2028 = (uint64_t)_memcpy(t_1ff4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)));  /* 0x100c52028 */
    uint64_t t_2030 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)), v22_1e0c, *(uint32_t *)(frame + 0x520), a5);  /* 0x100c52030 */
    *(uint64_t *)(a0 + 0x54) = (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb;  /* 0x100c52038 */
    /* 0x100c5203c: fcmp s12, s11 */
    *(uint64_t *)(frame + 0x674) = ((*(uint64_t *)(a0 + 0x58)) >= (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c52044 */
    if (((*(uint64_t *)(a0 + 0x58)) >= (*(uint32_t *)(frame + 0x520)) ) goto L_100c5207c;  /* 0x100c52054 */
    goto L_100c51f9c;  /* 0x100c52054 */
    *(uint64_t *)(a0 + 0x54) = (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb;  /* 0x100c5205c */
    /* 0x100c52060: fcmp s12, s11 */
    *(uint64_t *)(frame + 0x674) = ((*(uint64_t *)(a0 + 0x58)) >= (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c52068 */
    if (((*(uint64_t *)(a0 + 0x58)) >= (*(uint32_t *)(frame + 0x520)) ) goto L_100c5207c;  /* 0x100c52078 */
    goto L_100c51f9c;  /* 0x100c52078 */
    /* 0x100c5207c: fmov s0, s9 */
    ___sincosf_stret(t_2030, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)));  /* 0x100c52080 */
    /* 0x100c52090: fmla v9.2s, v1.2s, v0.s[0] */
    *(uint64_t *)(frame + 0x664) = ((*(uint32_t *)(a0 + 0x50)) == (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb ? 1 : 0);  /* 0x100c520a0 */
    uint64_t v9_20a8 = dispatch_table_101d76670[((*(uint32_t *)(a0 + 0x50)) == (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb ? 1 : 0)];  /* 0x100c520a8 */
    goto *(v9_20a8);  /* unresolved indirect jump */  /* 0x100c520b0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x1bc40000 + (*(uint32_t *)(frame + 0x520)) + 0x1bc40000;  /* 0x100c520d4 */
    *(uint64_t *)(frame + 0x5e4) = ((t_1e14 - v22_1e0c) < (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c520e0 */
    if (((t_1e14 - v22_1e0c) < (*(uint32_t *)(frame + 0x520)) ) goto L_100c520f4;  /* 0x100c520f0 */
    goto L_100c51fb8;  /* 0x100c520f0 */
    /* 0x100c520f4: fcmp s10, s11 */
    *(uint64_t *)(frame + 0x5c4) = ((t_1e14 - v22_1e0c) >= (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c520fc */
    if (((t_1e14 - v22_1e0c) >= (*(uint32_t *)(frame + 0x520)) ) goto L_100c52110;  /* 0x100c5210c */
    goto L_100c51e74;  /* 0x100c5210c */
    /* 0x100c52110: fmov s0, s8 */
    ___sincosf_stret(0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)));  /* 0x100c52114 */
    /* 0x100c52124: fmla v8.2s, v1.2s, v0.s[0] */
    *(uint64_t *)(frame + 0x5b4) = ((*(uint32_t *)(a0 + 0x50)) == 0x101d766b0 ? 1 : 0);  /* 0x100c52134 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d766b0 ) goto L_100c52190;  /* 0x100c52144 */
    goto L_100c52148;  /* 0x100c52144 */
    goto L_100c522b4;  /* 0x100c5214c */
L_100c52150:;
    *(uint64_t *)(frame + 0x644) = ((t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb == (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c5215c */
    uint64_t v9_2164 = dispatch_table_101d76680[((t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb == (*(uint32_t *)(frame + 0x520)) ? 1 : 0)];  /* 0x100c52164 */
    goto *(v9_2164);  /* unresolved indirect jump */  /* 0x100c5216c */
    uint64_t v9_2184 = (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb - 0x4f60000 + (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb cinc (*(uint32_t *)(frame + 0x520));  /* 0x100c52184 */
    goto L_100c521c4;  /* 0x100c5218c */
L_100c52190:;
    uint64_t v9_2190 = (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb + (*(uint32_t *)(frame + 0x520)) + (*(uint32_t *)(frame + 0x520));  /* 0x100c52190 */
    uint64_t v10_2198 = ((t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb + (*(uint32_t *)(frame + 0x520)) == (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c52198 */
    *(uint64_t *)(frame + 0x594) = v10_2198;  /* 0x100c5219c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x598)) + v10_2198));  /* unresolved indirect jump */  /* 0x100c521ac */
    uint64_t v10_21b4 = (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb + (*(uint32_t *)(frame + 0x520)) cinc (*(uint32_t *)(frame + 0x520));  /* 0x100c521b4 */
    goto L_100c5225c;  /* 0x100c521bc */
L_100c521c0:;
L_100c521c4:;
    uint64_t v26_21c8 = ((*(uint32_t *)(frame + 0x520)) > (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb + (*(uint32_t *)(frame + 0x520)) + v10_21b4 ? *(uint32_t *)(frame + 0x520) : (t_1e14 - v22_1e0c) & ~ (t_1e14 - v22_1e0c) - 0x654b0fdb + 0x40490fdb + (*(uint32_t *)(frame + 0x520)) + v10_21b4);  /* 0x100c521c8 */
    uint64_t t_21d0 = sub_100d7dc8c(v26_21c8 sbfiz (*(uint32_t *)(frame + 0x520)), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)), v22_1e0c, *(uint32_t *)(frame + 0x520), a5);  /* 0x100c521d0 */
    *(uint64_t *)(frame + 0x624) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c521e4 */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(frame + 0x520)) ) goto L_100c522bc;  /* 0x100c521f4 */
    goto L_100c521f8;  /* 0x100c521f4 */
    uint64_t t_2204 = (uint64_t)_memcpy(t_21d0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)));  /* 0x100c52204 */
    uint64_t t_220c = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)), v22_1e0c, *(uint32_t *)(frame + 0x520), a5);  /* 0x100c5220c */
    *(uint64_t *)(a0 + 0x54) = v26_21c8;  /* 0x100c52214 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x1bc40000 + (*(uint32_t *)(frame + 0x520)) + 0x1bc40000;  /* 0x100c52238 */
    *(uint64_t *)(frame + 0x5e4) = ((t_1e14 - v22_1e0c) < (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c52244 */
    if (((t_1e14 - v22_1e0c) < (*(uint32_t *)(frame + 0x520)) ) goto L_100c520f4;  /* 0x100c52254 */
    goto L_100c51fb8;  /* 0x100c52254 */
L_100c5225c:;
    uint64_t v0_2264 = ((*(uint32_t *)(frame + 0x520)) > 0x101d766a0 ? *(uint32_t *)(frame + 0x520) : 0x101d766a0) sbfiz (*(uint32_t *)(frame + 0x520));  /* 0x100c52264 */
    uint64_t t_2268 = sub_100d7dc8c(v0_2264, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)), v22_1e0c, *(uint32_t *)(frame + 0x520), a5);  /* 0x100c52268 */
    *(uint64_t *)(frame + 0x574) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c5227c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x578)) + ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(frame + 0x520)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5228c */
    uint64_t t_229c = (uint64_t)_memcpy(t_2268, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)));  /* 0x100c5229c */
    uint64_t t_22a4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(frame + 0x520)), v22_1e0c, *(uint32_t *)(frame + 0x520), a5);  /* 0x100c522a4 */
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(frame + 0x520)) > 0x101d766a0 ? *(uint32_t *)(frame + 0x520) : 0x101d766a0);  /* 0x100c522ac */
L_100c522b4:;
    goto L_100c51e68;  /* 0x100c522b8 */
L_100c522bc:;
    *(uint64_t *)(a0 + 0x54) = v26_21c8;  /* 0x100c522c0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x1bc40000 + (*(uint32_t *)(frame + 0x520)) + 0x1bc40000;  /* 0x100c522e4 */
    *(uint64_t *)(frame + 0x5e4) = ((t_1e14 - v22_1e0c) < (*(uint32_t *)(frame + 0x520)) ? 1 : 0);  /* 0x100c522f0 */
    if (((t_1e14 - v22_1e0c) < (*(uint32_t *)(frame + 0x520)) ) goto L_100c520f4;  /* 0x100c52300 */
    goto L_100c51fb8;  /* 0x100c52300 */
}

// ---- 0x100c52304..0x100c52724 (264 insns) ----
uint64_t sub_100c52304(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_2464;
    uint64_t t_2498;
    uint64_t t_24cc;
    uint64_t t_24d4;
    uint64_t t_25e8;
    uint64_t t_261c;
    uint64_t t_2624;
    uint64_t v25_25e0;
    uint64_t v9_25d0;
L_100c52304:;
    /* 0x100c52334: fmov s9, s2 */
    /* 0x100c52338: fmov s8, s1 */
    /* 0x100c5233c: fmov s10, s0 */
    *(uint64_t *)(frame + 0x108) = 0x101d766f0;  /* 0x100c52354 */
    *(uint64_t *)(frame + 0x104) = (a3 < 0x1 ? 1 : 0);  /* 0x100c52360 */
    *(uint64_t *)(frame + 0xf4) = 0x235;  /* 0x100c52368 */
    *(uint64_t *)(frame + 0xf8) = 0x101d6cae0;  /* 0x100c5237c */
    *(uint64_t *)(frame + 0xe8) = 0x101d76700;  /* 0x100c52380 */
    *(uint64_t *)(frame + 0xd8) = 0x101d76710;  /* 0x100c5238c */
    *(uint64_t *)(frame + 0xc8) = 0x101d6cae0;  /* 0x100c52390 */
    *(uint64_t *)(frame + 0xc4) = 0x238;  /* 0x100c52398 */
    *(uint64_t *)(frame + 0xb8) = 0x101d6cae0;  /* 0x100c5239c */
    *(uint64_t *)(frame + 0xb4) = 0x239;  /* 0x100c523a8 */
    *(uint64_t *)(frame + 0xa8) = 0x101d76720;  /* 0x100c523b4 */
    *(uint64_t *)(frame + 0x98) = 0x101d6cae0;  /* 0x100c523b8 */
    *(uint64_t *)(frame + 0x94) = 0x23c;  /* 0x100c523c0 */
    *(uint64_t *)(frame + 0x88) = 0x101d76730;  /* 0x100c523cc */
    *(uint64_t *)(frame + 0x78) = 0x101d6cae0;  /* 0x100c523d0 */
    *(uint64_t *)(frame + 0x74) = 0x243;  /* 0x100c523d8 */
    *(uint64_t *)(frame + 0x68) = 0x101d76740;  /* 0x100c523e4 */
    *(uint64_t *)(frame + 0x58) = 0x101d6cae0;  /* 0x100c523e8 */
    *(uint64_t *)(frame + 0x54) = 0x240;  /* 0x100c523f0 */
    *(uint64_t *)(frame + 0x48) = 0x101d76750;  /* 0x100c523fc */
    *(uint64_t *)(frame + 0x38) = 0x101d6cae0;  /* 0x100c52400 */
    *(uint64_t *)(frame + 0x34) = 0x242;  /* 0x100c52408 */
    *(uint64_t *)(frame + 0x28) = 0x101d6cae0;  /* 0x100c5240c */
    *(uint64_t *)(frame + 0x24) = 0x243;  /* 0x100c52410 */
    *(uint64_t *)(frame + 0x18) = 0x101d76760;  /* 0x100c5241c */
    if ((a3 < 0x1 ) goto L_100c52454;  /* 0x100c52424 */
    goto L_100c52428;  /* 0x100c52424 */
    *(uint64_t *)(frame + 0xe4) = (0x101d76760 < (a3 + (*(uint32_t *)(a0 + 0x50))) + 0x1 ? 1 : 0);  /* 0x100c52440 */
    if ((0x101d76760 < (a3 + (*(uint32_t *)(a0 + 0x50))) + 0x1 ) goto L_100c52494;  /* 0x100c52450 */
    goto L_100c524e0;  /* 0x100c52450 */
    /* 0x100c52458: fcmp s0, s1 */
    /* 0x100c5245c: fcsel s0, s0, s1, ge */
    uint64_t t_2464 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c52464 */
    *(uint64_t *)(frame + 0xe4) = (0x101d76700 < (t_2464 + (*(uint32_t *)(a0 + 0x50))) + (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c52480 */
    if ((0x101d76700 < (t_2464 + (*(uint32_t *)(a0 + 0x50))) + (*(uint32_t *)(a2)) ) goto L_100c52494;  /* 0x100c52490 */
    goto L_100c524e0;  /* 0x100c52490 */
    uint64_t t_2498 = sub_100d7dc8c((t_2464 + (*(uint32_t *)(a0 + 0x50))) + (*(uint32_t *)(a2)) sbfiz (*(uint32_t *)(a2)), a1, a2, a3, a4, a5);  /* 0x100c52498 */
    *(uint64_t *)(frame + 0xd4) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c524ac */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)) ) goto L_100c524d8;  /* 0x100c524bc */
    goto L_100c524c0;  /* 0x100c524bc */
    uint64_t t_24cc = (uint64_t)_memcpy(t_2498, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c524cc */
    uint64_t t_24d4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c524d4 */
    *(uint64_t *)(a0 + 0x54) = (t_2464 + (*(uint32_t *)(a0 + 0x50))) + (*(uint32_t *)(a2));  /* 0x100c524dc */
    *(uint64_t *)(frame + 0xa4) = t_2464 >> (*(uint32_t *)(a2));  /* 0x100c524e4 */
    goto *(dispatch_101d76720[t_2464 >> (*(uint32_t *)(a2))]);  /* table 101d76720, 64 entries; first: 0x100c524f8, 0x100c526a4, 0x100c52574, 0x100c525a8, 0x100c525c8, 0x100c525d8 ... */  /* 0x100c524f4 */
    /* 0x100c524f8: fmov s0, s10 */
    ___sincosf_stret(t_24d4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c524fc */
    /* 0x100c52504: ucvtf s10, w22 */
    /* 0x100c52508: fsub s9, s9, s8 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a2);  /* 0x100c52514 */
    /* 0x100c52518: rev64 v11.2s, v0.2s */
L_100c5251c:;
    /* 0x100c5251c: ucvtf s0, w24 */
    /* 0x100c52520: fdiv s0, s0, s10 */
    /* 0x100c52524: fmadd s0, s0, s9, s8 */
    ___sincosf_stret(0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c52528 */
    /* 0x100c52530: fmul s4, s0, s3 */
    /* 0x100c52534: fnmul s0, s0, s3 */
    /* 0x100c5253c: fmul s1, s1, s2 */
    /* 0x100c52544: fmul v0.2s, v2.2s, v0.2s */
    /* 0x100c52548: fmla v0.2s, v11.2s, v1.s[0] */
    /* 0x100c52550: fadd v12.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100c52560 */
    if (((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)) ) goto L_100c525a8;  /* 0x100c52570 */
    goto L_100c52574;  /* 0x100c52570 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c52584 */
    *(uint64_t *)(frame + 0x14) = ((*(uint32_t *)(a2)) == t_2464 ? 1 : 0);  /* 0x100c52594 */
    if (((*(uint32_t *)(a2)) == t_2464 ) goto L_100c526a4;  /* 0x100c525a4 */
    goto L_100c526a0;  /* 0x100c525a4 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c525b4 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ) goto L_100c525d8;  /* 0x100c525c4 */
    goto L_100c525c8;  /* 0x100c525c4 */
    uint64_t v9_25d0 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) cinc (*(uint32_t *)(a1));  /* 0x100c525d0 */
    goto L_100c525dc;  /* 0x100c525d4 */
L_100c525d8:;
L_100c525dc:;
    uint64_t v25_25e0 = ((*(uint32_t *)(a1)) > (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) ? *(uint32_t *)(a1) : (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a1)));  /* 0x100c525e0 */
    uint64_t t_25e8 = sub_100d7dc8c(v25_25e0 sbfiz (*(uint32_t *)(a1)), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c525e8 */
    *(uint64_t *)(frame + 0x44) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c525fc */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ) goto L_100c52664;  /* 0x100c5260c */
    goto L_100c52610;  /* 0x100c5260c */
    uint64_t t_261c = (uint64_t)_memcpy(t_25e8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100c5261c */
    uint64_t t_2624 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), a3, a4, a5);  /* 0x100c52624 */
    *(uint64_t *)(a0 + 0x54) = v25_25e0;  /* 0x100c5262c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c52640 */
    *(uint64_t *)(frame + 0x14) = ((*(uint32_t *)(a2)) + (*(uint32_t *)(a1)) == t_2464 ? 1 : 0);  /* 0x100c52650 */
    if (((*(uint32_t *)(a2)) + (*(uint32_t *)(a1)) == t_2464 ) goto L_100c526a4;  /* 0x100c52660 */
    goto L_100c526a0;  /* 0x100c52660 */
    *(uint64_t *)(a0 + 0x54) = v25_25e0;  /* 0x100c52668 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c5267c */
    *(uint64_t *)(frame + 0x14) = ((*(uint32_t *)(a2)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) == t_2464 ? 1 : 0);  /* 0x100c5268c */
    if (((*(uint32_t *)(a2)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) == t_2464 ) goto L_100c526a4;  /* 0x100c5269c */
    goto L_100c526a0;  /* 0x100c5269c */
    goto L_100c5251c;  /* 0x100c526a0 */
L_100c526a4:;
    return t_2624;  /* 0x100c526c8 */
    /* 0x100c526cc: fmov s1, #1.00000000 */
    /* 0x100c526d0: fsub s1, s1, s0 */
    /* 0x100c526d4: fmul s2, s1, s1 */
    /* 0x100c526d8: fmul s2, s1, s2 */
    /* 0x100c526dc: fmov s3, #3.00000000 */
    /* 0x100c526e0: fmul s3, s1, s3 */
    /* 0x100c526e4: fmul s1, s1, s3 */
    /* 0x100c526e8: fmul s1, s1, s0 */
    /* 0x100c526ec: fmul s3, s3, s0 */
    /* 0x100c526f0: fmul s3, s3, s0 */
    /* 0x100c526f4: fmul s4, s0, s0 */
    /* 0x100c526f8: fmul s4, s4, s0 */
    /* 0x100c52704: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100c52708: fmla v0.2s, v5.2s, v2.s[0] */
    /* 0x100c52710: fmla v0.2s, v1.2s, v3.s[0] */
    /* 0x100c52718: fmla v0.2s, v1.2s, v4.s[0] */
    return t_2624;  /* 0x100c52720 */
}

// ---- 0x100c52724..0x100c52a4c (202 insns) ----
uint64_t sub_100c52724(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_28a4;
    uint64_t t_2948;
    uint64_t t_297c;
    uint64_t t_2984;
    uint64_t t_2a18;
    uint64_t t_2a44;
    uint64_t t_2a48;
L_100c52724:;
    *(uint64_t *)(frame + 0xe8) = 0x101d76770;  /* 0x100c5275c */
    *(uint64_t *)(frame + 0xe4) = ((*(int32_t *)(a0 + 0x50)) < 0x1 ? 1 : 0);  /* 0x100c52770 */
    *(uint64_t *)(frame + 0xd0) = 0x101d76780;  /* 0x100c52788 */
    *(uint64_t *)(frame + 0xc0) = 0x101d76790;  /* 0x100c5278c */
    *(uint64_t *)(frame + 0xb0) = 0x101d6cae0;  /* 0x100c52798 */
    *(uint64_t *)(frame + 0xac) = 0x253;  /* 0x100c527a0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d767a0;  /* 0x100c527ac */
    *(uint64_t *)(frame + 0x90) = 0x101d6cae0;  /* 0x100c527b0 */
    *(uint64_t *)(frame + 0x8c) = 0x24b;  /* 0x100c527b8 */
    *(uint64_t *)(frame + 0x80) = 0x101d767b0;  /* 0x100c527c4 */
    *(uint64_t *)(frame + 0x70) = 0x101d6cae0;  /* 0x100c527c8 */
    *(uint64_t *)(frame + 0x6c) = 0x252;  /* 0x100c527d0 */
    *(uint64_t *)(frame + 0x60) = 0x101d767c0;  /* 0x100c527dc */
    *(uint64_t *)(frame + 0x50) = 0x101d6cae0;  /* 0x100c527e0 */
    *(uint64_t *)(frame + 0x4c) = 0x24f;  /* 0x100c527e8 */
    *(uint64_t *)(frame + 0x40) = 0x101d767d0;  /* 0x100c527f4 */
    *(uint64_t *)(frame + 0x30) = 0x101d6cae0;  /* 0x100c527f8 */
    *(uint64_t *)(frame + 0x2c) = 0x251;  /* 0x100c52800 */
    *(uint64_t *)(frame + 0x20) = 0x101d6cae0;  /* 0x100c52804 */
    *(uint64_t *)(frame + 0x1c) = 0x252;  /* 0x100c52808 */
    *(uint64_t *)(frame + 0x10) = 0x101d767e0;  /* 0x100c52814 */
    if (((*(int32_t *)(a0 + 0x50)) < 0x1 ) goto L_100c52a44;  /* 0x100c5281c */
    goto L_100c52820;  /* 0x100c5281c */
    *(uint64_t *)(frame + 0xd8) = *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8);  /* 0x100c52840 */
    *(uint64_t *)(frame + 0xcc) = (a4 == 0x0 ? 1 : 0);  /* 0x100c5284c */
    if ((a4 == 0x0 ) goto L_100c529d0;  /* 0x100c5285c */
    goto L_100c52860;  /* 0x100c5285c */
    *(uint64_t *)(frame + 0x9c) = (a4 < 0x1 ? 1 : 0);  /* 0x100c52868 */
    if ((a4 < 0x1 ) goto L_100c52a1c;  /* 0x100c52878 */
    goto L_100c5287c;  /* 0x100c52878 */
    /* 0x100c5287c: scvtf s0, w23 */
    /* 0x100c52880: fmov s1, #1.00000000 */
    /* 0x100c52884: fdiv s10, s1, s0 */
L_100c5288c:;
    /* 0x100c5288c: ucvtf s0, w26 */
    /* 0x100c52890: fmul s0, s10, s0 */
    uint64_t t_28a4 = sub_100c526cc(frame + 0xd8, a1, a2, a3, a4, a5);  /* 0x100c528a4 */
    /* 0x100c528a8: fmov s9, s0 */
    /* 0x100c528ac: fmov s8, s1 */
    *(uint64_t *)(frame + 0x7c) = ((*(int32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100c528bc */
    if (((*(int32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)) ) goto L_100c52908;  /* 0x100c528cc */
    goto L_100c528d0;  /* 0x100c528cc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50))) = s9;  /* 0x100c528d8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + 0x8) = s8;  /* 0x100c528d8 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100c528e4 */
    *(uint64_t *)(frame + 0xc) = (0x1 == a4 ? 1 : 0);  /* 0x100c528f4 */
    if ((0x1 == a4 ) goto L_100c52a1c;  /* 0x100c52904 */
    goto L_100c529c8;  /* 0x100c52904 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(a0)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100c52914 */
    if (((*(uint32_t *)(a0)) + 0x1 == 0x0 ) goto L_100c52938;  /* 0x100c52924 */
    goto L_100c52928;  /* 0x100c52924 */
    goto L_100c5293c;  /* 0x100c52934 */
L_100c52938:;
L_100c5293c:;
    uint64_t t_2948 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0)) + 0x1 + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1 + 0x1) sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c52948 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c5295c */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c52988;  /* 0x100c5296c */
    goto L_100c52970;  /* 0x100c5296c */
    uint64_t t_297c = (uint64_t)_memcpy(t_2948, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5297c */
    uint64_t t_2984 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c52984 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0)) + 0x1 + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1 + 0x1);  /* 0x100c5298c */
    *(uint64_t *)(t_2948 + (*(uint32_t *)(a0 + 0x50))) = s9;  /* 0x100c52998 */
    *(uint64_t *)((t_2948 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = s8;  /* 0x100c52998 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100c529a4 */
    *(uint64_t *)(frame + 0xc) = (0x1 == a4 ? 1 : 0);  /* 0x100c529b4 */
    if ((0x1 == a4 ) goto L_100c52a1c;  /* 0x100c529c4 */
    goto L_100c529c8;  /* 0x100c529c4 */
    goto L_100c5288c;  /* 0x100c529cc */
L_100c529d0:;
    /* 0x100c529d8: fcmp s16, #0.0 */
    *(uint64_t *)(frame + 0xbc) = (0x1 <= a4 ? 1 : 0);  /* 0x100c529e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2 + 0x30)) + (0x1 <= a4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c529f0 */
    /* 0x100c529f4: fmov s0, w9 */
    /* 0x100c529fc: fmov s1, w8 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a3);  /* 0x100c52a0c */
    uint64_t t_2a18 = sub_100c52a4c(a0, *(uint32_t *)(a3), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c52a18 */
    return t_2a18;  /* 0x100c52a40 */
    uint64_t t_2a44 = sub_101724784(t_2a18, *(uint32_t *)(a3), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c52a44 */
    uint64_t t_2a48 = sub_10172417c(t_2a44, *(uint32_t *)(a3), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c52a48 */
}

// ---- 0x100c52a4c..0x100c52d5c (196 insns) ----
uint64_t sub_100c52a4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_2c54;
    uint64_t t_2cd4;
    uint64_t t_2d08;
    uint64_t t_2d10;
    uint64_t v10_2ca8;
    uint64_t v21_2ccc;
    uint64_t v8_2bc4;
    uint64_t v8_2cf0;
    uint64_t v9_2c80;
L_100c52a4c:;
    /* 0x100c52a7c: fmov s14, s7 */
    /* 0x100c52a80: fmov s9, s6 */
    /* 0x100c52a84: fmov s11, s5 */
    /* 0x100c52a88: fmov s12, s4 */
    /* 0x100c52a8c: fmov s13, s3 */
    /* 0x100c52a90: fmov s10, s2 */
    *(uint64_t *)((sp + (*(uint32_t *)(frame + 0x150))) + 0x30) = *(uint32_t *)(frame + 0x150) + 0x101d6c000;  /* 0x100c52aa8 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(frame + 0x150);  /* 0x100c52ab0 */
    *(uint64_t *)((sp + (*(uint32_t *)(frame + 0x150))) + 0x20) = *(uint32_t *)(frame + 0x150) + 0x101d76000;  /* 0x100c52abc */
    *(uint64_t *)((sp + (*(uint32_t *)(frame + 0x150))) + 0x10) = *(uint32_t *)(frame + 0x150) + 0x101d76000;  /* 0x100c52ac8 */
    *(uint64_t *)(sp + (*(uint32_t *)(frame + 0x150))) = *(uint32_t *)(frame + 0x150) + 0x101d6c000;  /* 0x100c52acc */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(frame + 0x150);  /* 0x100c52ad4 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(frame + 0x150) + 0x101d76000;  /* 0x100c52ae0 */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)(frame + 0x150) + 0x101d6c000;  /* 0x100c52ae4 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(frame + 0x150);  /* 0x100c52aec */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(frame + 0x150) + 0x101d76000;  /* 0x100c52af8 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)(frame + 0x150) + 0x101d6c000;  /* 0x100c52afc */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(frame + 0x150);  /* 0x100c52b04 */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(frame + 0x150) + 0x101d6c000;  /* 0x100c52b10 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(frame + 0x150);  /* 0x100c52b18 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(frame + 0x150) + 0x101d6c000;  /* 0x100c52b1c */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(frame + 0x150);  /* 0x100c52b24 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(frame + 0x150) + 0x101d76000;  /* 0x100c52b30 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(frame + 0x150) + 0x101d6c000;  /* 0x100c52b34 */
    /* 0x100c52b38: fmov s8, #0.50000000 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(frame + 0x150);  /* 0x100c52b3c */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(frame + 0x150);  /* 0x100c52b40 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(frame + 0x150);  /* 0x100c52b40 */
L_100c52b44:;
    /* 0x100c52b44: fsub s2, s9, s0 */
    /* 0x100c52b48: fsub s3, s14, s1 */
    /* 0x100c52b4c: fsub s19, s10, s9 */
    /* 0x100c52b50: fsub s6, s13, s14 */
    /* 0x100c52b54: fnmul s18, s6, s2 */
    /* 0x100c52b58: fmadd s6, s19, s3, s18 */
    /* 0x100c52b5c: fsub s7, s12, s9 */
    /* 0x100c52b60: fsub s16, s11, s14 */
    /* 0x100c52b64: fnmul s16, s16, s2 */
    /* 0x100c52b68: fmadd s17, s7, s3, s16 */
    /* 0x100c52b6c: fnmadd s18, s19, s3, s18 */
    /* 0x100c52b70: fcmp s6, #0.0 */
    /* 0x100c52b74: fcsel s18, s6, s18, ge */
    /* 0x100c52b78: fnmadd s6, s7, s3, s16 */
    /* 0x100c52b7c: fcmp s17, #0.0 */
    /* 0x100c52b80: fcsel s6, s17, s6, ge */
    /* 0x100c52b84: fadd s6, s18, s6 */
    /* 0x100c52b88: fmul s6, s6, s6 */
    /* 0x100c52b8c: fmul s3, s3, s3 */
    /* 0x100c52b90: fmadd s2, s2, s2, s3 */
    /* 0x100c52b94: fmul s2, s2, s22 */
    /* 0x100c52b98: fcmp s6, s2 */
    *(uint64_t *)(frame + 0xb4) = (a1 < 0 ? 1 : 0);  /* 0x100c52ba0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x150))) + 0x20)) + (a1 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c52bb0 */
    *(uint64_t *)(frame + 0x24) = (a1 == (a1 > (*(uint32_t *)(frame + 0x150)) ? a1 : *(uint32_t *)(frame + 0x150)) ? 1 : 0);  /* 0x100c52bbc */
    uint64_t v8_2bc4 = *(uint64_t *)((*(uint32_t *)(frame + 0x150) + 0x101d76000) + (a1 == (a1 > (*(uint32_t *)(frame + 0x150)) ? a1 : *(uint32_t *)(frame + 0x150)) ? 1 : 0));  /* 0x100c52bc4 */
    goto *(v8_2bc4);  /* unresolved indirect jump */  /* 0x100c52bcc */
    /* 0x100c52bd0: fadd s2, s0, s10 */
    /* 0x100c52bd4: fmul s2, s2, s8 */
    /* 0x100c52bd8: fadd s3, s1, s13 */
    /* 0x100c52bdc: fmul s3, s3, s8 */
    /* 0x100c52be0: fadd s6, s10, s12 */
    /* 0x100c52be4: fmul s6, s6, s8 */
    /* 0x100c52be8: fadd s7, s13, s11 */
    /* 0x100c52bec: fmul s7, s7, s8 */
    /* 0x100c52bf0: fadd s4, s12, s9 */
    /* 0x100c52bf4: fmul s12, s4, s8 */
    /* 0x100c52bf8: fadd s4, s11, s14 */
    /* 0x100c52bfc: fmul s11, s4, s8 */
    /* 0x100c52c00: fadd s4, s2, s6 */
    /* 0x100c52c04: fmul s4, s4, s8 */
    /* 0x100c52c08: fadd s5, s3, s7 */
    /* 0x100c52c0c: fmul s5, s5, s8 */
    /* 0x100c52c10: fadd s6, s6, s12 */
    /* 0x100c52c14: fmul s10, s6, s8 */
    /* 0x100c52c18: fadd s6, s7, s11 */
    /* 0x100c52c1c: fmul s13, s6, s8 */
    /* 0x100c52c20: fadd s6, s4, s10 */
    /* 0x100c52c24: fmul s14, s6, s8 */
    /* 0x100c52c28: fadd s6, s5, s13 */
    /* 0x100c52c2c: fmul s15, s6, s8 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(frame + 0x150);  /* 0x100c52c3c */
    /* 0x100c52c44: fmov s6, s14 */
    /* 0x100c52c4c: fmov s7, s15 */
    /* 0x100c52c50: fmov s9, s22 */
    uint64_t t_2c54 = sub_100c52a4c(a0, (a1 & (*(uint32_t *)(frame + 0x150))) + (a1 | (*(uint32_t *)(frame + 0x150))), a2, a3, a4, a5);  /* 0x100c52c54 */
    /* 0x100c52c58: fmov s22, s9 */
    /* 0x100c52c5c: fmov s0, s14 */
    /* 0x100c52c64: fmov s1, s15 */
    goto L_100c52b44;  /* 0x100c52c68 */
L_100c52c6c:;
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(a0)) == (a1 | (*(uint32_t *)(frame + 0x150))) ? 1 : 0);  /* 0x100c52c78 */
    uint64_t v9_2c80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x150))) + 0x10)) + ((*(uint32_t *)(a0)) == (a1 | (*(uint32_t *)(frame + 0x150))) ? 1 : 0));  /* 0x100c52c80 */
    goto *(v9_2c80);  /* unresolved indirect jump */  /* 0x100c52c88 */
    goto L_100c52d20;  /* 0x100c52c90 */
L_100c52c94:;
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(frame + 0x150)) ? 1 : 0);  /* 0x100c52ca0 */
    uint64_t v10_2ca8 = *(uint64_t *)((*(uint32_t *)(frame + 0x150) + 0x101d76000) + ((*(uint32_t *)(a0)) == (*(uint32_t *)(frame + 0x150)) ? 1 : 0));  /* 0x100c52ca8 */
    goto *(v10_2ca8);  /* unresolved indirect jump */  /* 0x100c52cb0 */
    goto L_100c52cc8;  /* 0x100c52cc0 */
L_100c52cc4:;
L_100c52cc8:;
    uint64_t v21_2ccc = ((*(uint32_t *)(frame + 0x150)) > (*(uint32_t *)(a0)) + (*(uint32_t *)(frame + 0x150)) ? *(uint32_t *)(frame + 0x150) : (*(uint32_t *)(a0)) + (*(uint32_t *)(frame + 0x150)));  /* 0x100c52ccc */
    uint64_t t_2cd4 = sub_100d7dc8c(v21_2ccc sbfiz (*(uint32_t *)(frame + 0x150)), (a1 & (*(uint32_t *)(frame + 0x150))) + (a1 | (*(uint32_t *)(frame + 0x150))), a2, a3, a4, a5);  /* 0x100c52cd4 */
    *(uint64_t *)(frame + 0x64) = ((*(uint64_t *)(a0 + 0x8)) == (*(uint32_t *)(frame + 0x150)) ? 1 : 0);  /* 0x100c52ce8 */
    uint64_t v8_2cf0 = *(uint64_t *)((*(uint32_t *)(frame + 0x150) + 0x101d76000) + ((*(uint64_t *)(a0 + 0x8)) == (*(uint32_t *)(frame + 0x150)) ? 1 : 0));  /* 0x100c52cf0 */
    goto *(v8_2cf0);  /* unresolved indirect jump */  /* 0x100c52cf8 */
    uint64_t t_2d08 = (uint64_t)_memcpy(t_2cd4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << (*(uint32_t *)(frame + 0x150)));  /* 0x100c52d08 */
    uint64_t t_2d10 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << (*(uint32_t *)(frame + 0x150)), a3, a4, a5);  /* 0x100c52d10 */
    *(uint64_t *)(a0 + 0x4) = v21_2ccc;  /* 0x100c52d18 */
L_100c52d20:;
    *(uint64_t *)(t_2cd4 + (*(uint32_t *)(a0))) = *(uint32_t *)(frame + 0x150);  /* 0x100c52d24 */
    *(uint64_t *)((t_2cd4 + (*(uint32_t *)(a0))) + 0x8) = *(uint32_t *)(frame + 0x150);  /* 0x100c52d24 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + (*(uint32_t *)(frame + 0x150));  /* 0x100c52d30 */
    return t_2d10;  /* 0x100c52d58 */
}

// ---- 0x100c52d5c..0x100c530cc (220 insns) ----
uint64_t sub_100c52d5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_2f9c;
    uint64_t t_2fd0;
    uint64_t t_2fd8;
    uint64_t t_30c4;
    uint64_t t_30c8;
    uint64_t v10_2f68;
    uint64_t v11_2f7c;
    uint64_t v8_2f80;
    uint64_t v9_2f54;
    uint64_t v9_3040;
L_100c52d5c:;
    *(uint64_t *)(frame + 0xe8) = 0x101d76840;  /* 0x100c52d94 */
    *(uint64_t *)(frame + 0xe4) = ((*(int32_t *)(a0 + 0x50)) < 0x1 ? 1 : 0);  /* 0x100c52da8 */
    *(uint64_t *)(frame + 0xd8) = 0x101d76850;  /* 0x100c52dc0 */
    *(uint64_t *)(frame + 0xc8) = 0x101d76860;  /* 0x100c52dc4 */
    *(uint64_t *)(frame + 0xb8) = 0x101d6cae0;  /* 0x100c52dd0 */
    *(uint64_t *)(frame + 0xb4) = 0x26f;  /* 0x100c52dd8 */
    *(uint64_t *)(frame + 0xa8) = 0x101d76870;  /* 0x100c52de4 */
    *(uint64_t *)(frame + 0x98) = 0x101d6cae0;  /* 0x100c52de8 */
    *(uint64_t *)(frame + 0x94) = 0x267;  /* 0x100c52df0 */
    *(uint64_t *)(frame + 0x88) = 0x101d76880;  /* 0x100c52dfc */
    *(uint64_t *)(frame + 0x78) = 0x101d6cae0;  /* 0x100c52e00 */
    *(uint64_t *)(frame + 0x74) = 0x26e;  /* 0x100c52e08 */
    *(uint64_t *)(frame + 0x68) = 0x101d76890;  /* 0x100c52e14 */
    *(uint64_t *)(frame + 0x58) = 0x101d6cae0;  /* 0x100c52e18 */
    *(uint64_t *)(frame + 0x54) = 0x26b;  /* 0x100c52e20 */
    *(uint64_t *)(frame + 0x48) = 0x101d768a0;  /* 0x100c52e2c */
    *(uint64_t *)(frame + 0x38) = 0x101d6cae0;  /* 0x100c52e30 */
    *(uint64_t *)(frame + 0x34) = 0x26d;  /* 0x100c52e38 */
    *(uint64_t *)(frame + 0x28) = 0x101d6cae0;  /* 0x100c52e3c */
    *(uint64_t *)(frame + 0x24) = 0x26e;  /* 0x100c52e40 */
    *(uint64_t *)(frame + 0x18) = 0x101d768b0;  /* 0x100c52e4c */
    if (((*(int32_t *)(a0 + 0x50)) < 0x1 ) goto L_100c530c4;  /* 0x100c52e54 */
    goto L_100c52e58;  /* 0x100c52e54 */
    *(uint64_t *)(frame + 0xd4) = (a3 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) ? 1 : 0);  /* 0x100c52e7c */
    if ((a3 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) ) goto L_100c5302c;  /* 0x100c52e8c */
    goto L_100c52e90;  /* 0x100c52e8c */
    *(uint64_t *)(frame + 0xa4) = (a3 < (*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) ? 1 : 0);  /* 0x100c52e98 */
    if ((a3 < (*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) ) goto L_100c5309c;  /* 0x100c52ea8 */
    goto L_100c52eac;  /* 0x100c52ea8 */
    /* 0x100c52eac: scvtf s1, w22 */
    /* 0x100c52eb0: fmov s8, #1.00000000 */
    /* 0x100c52eb4: fdiv s9, s8, s1 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8);  /* 0x100c52ebc */
L_100c52ec0:;
    /* 0x100c52ec0: ucvtf s1, w25 */
    /* 0x100c52ec4: fmul s3, s9, s1 */
    /* 0x100c52ec8: fsub s1, s8, s3 */
    /* 0x100c52ecc: fmul s2, s1, s1 */
    /* 0x100c52ed0: fadd s1, s1, s1 */
    /* 0x100c52ed4: fmul s1, s3, s1 */
    /* 0x100c52ed8: fmul s4, s3, s3 */
    /* 0x100c52ee0: fmul v10.2s, v3.2s, v1.s[0] */
    /* 0x100c52ee4: fmla v10.2s, v0.2s, v2.s[0] */
    /* 0x100c52eec: fmla v10.2s, v1.2s, v4.s[0] */
    *(uint64_t *)(frame + 0x84) = ((*(int32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100c52efc */
    if (((*(int32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)) ) goto L_100c52f4c;  /* 0x100c52f0c */
    goto L_100c52f10;  /* 0x100c52f0c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2));  /* 0x100c52f28 */
    *(uint64_t *)(frame + 0x14) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) == a3 ? 1 : 0);  /* 0x100c52f38 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) == a3 ) goto L_100c5309c;  /* 0x100c52f48 */
    goto L_100c53024;  /* 0x100c52f48 */
    uint64_t v9_2f54 = (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) | (*(uint32_t *)(a2));  /* 0x100c52f54 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c52f60 */
    uint64_t v10_2f68 = dispatch_table_101d76890[((*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) == (*(uint32_t *)(a2)) ? 1 : 0)];  /* 0x100c52f68 */
    goto *(v10_2f68);  /* unresolved indirect jump */  /* 0x100c52f70 */
    uint64_t v11_2f7c = (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) & (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) cinc (*(uint32_t *)(a2));  /* 0x100c52f7c */
    uint64_t v8_2f80 = (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) | (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) cinc (*(uint32_t *)(a2));  /* 0x100c52f80 */
    goto L_100c52f90;  /* 0x100c52f88 */
L_100c52f8c:;
L_100c52f90:;
    uint64_t t_2f9c = sub_100d7dc8c(((*(uint32_t *)(a2)) > v9_2f54 ? *(uint32_t *)(a2) : v9_2f54) sbfiz (*(uint32_t *)(a2)), a1, a2, a3, a4, a5);  /* 0x100c52f9c */
    *(uint64_t *)(frame + 0x44) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c52fb0 */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)) ) goto L_100c52fdc;  /* 0x100c52fc0 */
    goto L_100c52fc4;  /* 0x100c52fc0 */
    uint64_t t_2fd0 = (uint64_t)_memcpy(t_2f9c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c52fd0 */
    uint64_t t_2fd8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c52fd8 */
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a2)) > v9_2f54 ? *(uint32_t *)(a2) : v9_2f54);  /* 0x100c52fe0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2));  /* 0x100c52ffc */
    *(uint64_t *)(frame + 0x14) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) == a3 ? 1 : 0);  /* 0x100c5300c */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) == a3 ) goto L_100c5309c;  /* 0x100c53020 */
    goto L_100c53024;  /* 0x100c53020 */
    goto L_100c52ec0;  /* 0x100c53028 */
L_100c5302c:;
    /* 0x100c53034: fcmp s6, #0.0 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) <= a3 ? 1 : 0);  /* 0x100c5303c */
    uint64_t v9_3040 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) + (*(uint32_t *)(a2)) + 0x30);  /* 0x100c53040 */
    goto *(*(uint64_t *)(v9_3040 + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) <= a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5304c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c53098;  /* 0x100c53090 */
L_100c53094:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c53094 */
L_100c53098:;
    goto L_100c530cc;  /* 0x100c53098 */
L_100c5309c:;
    return a0;  /* 0x100c530c0 */
    uint64_t t_30c4 = sub_101725104(a0, *(uint32_t *)(a2), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c530c4 */
    uint64_t t_30c8 = sub_1017249dc(t_30c4, *(uint32_t *)(a2), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c530c8 */
}

// ---- 0x100c530cc..0x100c533d4 (194 insns) ----
uint64_t sub_100c530cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_3270;
    uint64_t t_334c;
    uint64_t t_3380;
    uint64_t t_3388;
L_100c530cc:;
    /* 0x100c530f8: fmov s8, s5 */
    /* 0x100c530fc: fmov s9, s4 */
    /* 0x100c53100: fmov s11, s3 */
    /* 0x100c53104: fmov s12, s2 */
    *(uint64_t *)(frame + 0xb4) = 0x101d768c0;  /* 0x100c53118 */
    /* 0x100c5311c: fsub s2, s4, s0 */
    /* 0x100c53120: fsub s3, s5, s1 */
    /* 0x100c53124: fsub s4, s12, s4 */
    /* 0x100c53128: fsub s5, s11, s5 */
    /* 0x100c5312c: fnmul s5, s5, s2 */
    /* 0x100c53130: fmadd s4, s4, s3, s5 */
    /* 0x100c53134: fmul s4, s4, s4 */
    /* 0x100c53138: fmov s5, #4.00000000 */
    /* 0x100c5313c: fmul s4, s4, s5 */
    /* 0x100c53140: fmul s3, s3, s3 */
    /* 0x100c53144: fmadd s2, s2, s2, s3 */
    /* 0x100c53148: fmul s2, s2, s6 */
    /* 0x100c5314c: fcmp s4, s2 */
    *(uint64_t *)(frame + 0xb0) = (mi ? 1 : 0);  /* 0x100c53154 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100c53164 */
    *(uint64_t *)(frame + 0xa0) = 0x279;  /* 0x100c5316c */
    *(uint64_t *)(frame + 0x94) = 0x101d768d0;  /* 0x100c53178 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c5317c */
    *(uint64_t *)(frame + 0x80) = 0x278;  /* 0x100c53184 */
    *(uint64_t *)(frame + 0x74) = 0x101d768e0;  /* 0x100c53190 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c53194 */
    *(uint64_t *)(frame + 0x60) = 0x275;  /* 0x100c5319c */
    *(uint64_t *)(frame + 0x54) = 0x101d768f0;  /* 0x100c531a8 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c531ac */
    *(uint64_t *)(frame + 0x40) = 0x277;  /* 0x100c531b4 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c531b8 */
    *(uint64_t *)(frame + 0x30) = 0x278;  /* 0x100c531bc */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c531c0 */
    *(uint64_t *)(frame + 0x20) = 0x27b;  /* 0x100c531c8 */
    *(uint64_t *)(frame + 0x14) = 0x101d76900;  /* 0x100c531d4 */
    *(uint64_t *)(frame + 0x4) = 0x101d76910;  /* 0x100c531e0 */
    if ((mi ) goto L_100c532e4;  /* 0x100c531e8 */
    goto L_100c531ec;  /* 0x100c531e8 */
    /* 0x100c531f0: fmov s10, s6 */
    *(uint64_t *)(frame + 0x10) = (a1 == (a1 > 0xa ? a1 : 0xa) ? 1 : 0);  /* 0x100c53208 */
    if ((a1 == (a1 > 0xa ? a1 : 0xa) ) goto L_100c533ac;  /* 0x100c53218 */
    goto L_100c5321c;  /* 0x100c53218 */
    /* 0x100c5321c: fadd s2, s0, s12 */
    /* 0x100c53220: fmov s4, #0.50000000 */
    /* 0x100c53224: fmul s2, s2, s4 */
    /* 0x100c53228: fadd s3, s1, s11 */
    /* 0x100c5322c: fmul s3, s3, s4 */
    /* 0x100c53230: fadd s5, s12, s9 */
    /* 0x100c53234: fmul s12, s5, s4 */
    /* 0x100c53238: fadd s5, s11, s8 */
    /* 0x100c5323c: fmul s11, s5, s4 */
    /* 0x100c53240: fadd s5, s2, s12 */
    /* 0x100c53244: fmul s13, s5, s4 */
    /* 0x100c53248: fadd s5, s3, s11 */
    /* 0x100c5324c: fmul s14, s5, s4 */
    /* 0x100c53260: fmov s4, s13 */
    /* 0x100c53264: fmov s5, s14 */
    /* 0x100c5326c: fmov s6, s10 */
    uint64_t t_3270 = sub_100c530cc(a0, (a1 & 0x1) + (a1 | 0x1), a2, a3, a4, a5);  /* 0x100c53270 */
    /* 0x100c53274: fsub s0, s9, s13 */
    /* 0x100c53278: fsub s1, s8, s14 */
    /* 0x100c5327c: fsub s2, s12, s9 */
    /* 0x100c53280: fsub s3, s11, s8 */
    /* 0x100c53284: fnmul s3, s3, s0 */
    /* 0x100c53288: fmadd s2, s2, s1, s3 */
    /* 0x100c5328c: fmul s2, s2, s2 */
    /* 0x100c53290: fmov s3, #4.00000000 */
    /* 0x100c53294: fmul s2, s2, s3 */
    /* 0x100c53298: fmul s1, s1, s1 */
    /* 0x100c5329c: fmadd s0, s0, s0, s1 */
    /* 0x100c532a0: fmul s0, s0, s10 */
    /* 0x100c532a4: fcmp s2, s0 */
    *(uint64_t *)(frame + 0x0) = (a1 < 0 ? 1 : 0);  /* 0x100c532ac */
    if ((a1 < 0 ) goto L_100c532e4;  /* 0x100c532bc */
    goto L_100c532c0;  /* 0x100c532bc */
    *(uint64_t *)(frame + 0x10) = ((a1 & 0x1) + (a1 | 0x1) == (a1 > 0xa ? a1 : 0xa) ? 1 : 0);  /* 0x100c532c8 */
    /* 0x100c532d4: fmov s0, s13 */
    /* 0x100c532d8: fmov s1, s14 */
    if (((a1 & 0x1) + (a1 | 0x1) == (a1 > 0xa ? a1 : 0xa) ) goto L_100c533ac;  /* 0x100c532e0 */
    goto L_100c5321c;  /* 0x100c532e0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0)) == 0x101d76900 ? 1 : 0);  /* 0x100c532f0 */
    if (((*(uint32_t *)(a0)) == 0x101d76900 ) goto L_100c5330c;  /* 0x100c53300 */
    goto L_100c53304;  /* 0x100c53300 */
    goto L_100c53398;  /* 0x100c53308 */
L_100c5330c:;
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100c53318 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100c5333c;  /* 0x100c53328 */
    goto L_100c5332c;  /* 0x100c53328 */
    goto L_100c53340;  /* 0x100c53338 */
L_100c5333c:;
L_100c53340:;
    uint64_t t_334c = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0)) + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1) sbfiz 0x3, (a1 & 0x1) + (a1 | 0x1), a2, a3, a4, a5);  /* 0x100c5334c */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c53360 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c5338c;  /* 0x100c53370 */
    goto L_100c53374;  /* 0x100c53370 */
    uint64_t t_3380 = (uint64_t)_memcpy(t_334c, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3);  /* 0x100c53380 */
    uint64_t t_3388 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100c53388 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(uint32_t *)(a0)) + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1);  /* 0x100c53390 */
L_100c53398:;
    *(uint64_t *)(t_334c + (*(uint32_t *)(a0))) = s9;  /* 0x100c5339c */
    *(uint64_t *)((t_334c + (*(uint32_t *)(a0))) + 0x8) = s8;  /* 0x100c5339c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100c533a8 */
    return t_3388;  /* 0x100c533d0 */
}

// ---- 0x100c533d4..0x100c53b8c (494 insns) ----
uint64_t sub_100c533d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_37a8;
    uint64_t t_37d4;
    uint64_t t_37fc;
    uint64_t t_3828;
    uint64_t t_3870;
    uint64_t t_38a4;
    uint64_t t_38ac;
    uint64_t t_3968;
    uint64_t t_399c;
    uint64_t t_39a4;
    uint64_t t_3a68;
    uint64_t t_3a9c;
    uint64_t t_3aa4;
    uint64_t t_3ac8;
    uint64_t t_3afc;
    uint64_t t_3b04;
    uint64_t t_3b88;
    uint64_t v10_3838;
    uint64_t v10_3854;
    uint64_t v10_39d4;
    uint64_t v10_3a14;
    uint64_t v10_3b34;
    uint64_t v11_360c;
    uint64_t v11_3724;
    uint64_t v11_3a48;
    uint64_t v23_3a60;
    uint64_t v24_3960;
    uint64_t v8_3728;
    uint64_t v8_3950;
    uint64_t v8_3a4c;
    uint64_t v9_3628;
    uint64_t v9_3830;
L_100c533d4:;
    *(uint64_t *)(frame + 0x238) = 0x101d76920;  /* 0x100c53414 */
    /* 0x100c53418: fmov s1, #0.50000000 */
    /* 0x100c5341c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x234) = (lt ? 1 : 0);  /* 0x100c53424 */
    *(uint64_t *)(frame + 0x220) = 0x101d76930;  /* 0x100c53434 */
    *(uint64_t *)(frame + 0x210) = 0x101d6cae0;  /* 0x100c53440 */
    *(uint64_t *)(frame + 0x20c) = 0x27f;  /* 0x100c53448 */
    *(uint64_t *)(frame + 0x200) = 0x101d76940;  /* 0x100c5345c */
    *(uint64_t *)(frame + 0x1f0) = 0x101d76950;  /* 0x100c53460 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d6cae0;  /* 0x100c53464 */
    *(uint64_t *)(frame + 0x1dc) = 0x287;  /* 0x100c53474 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d76960;  /* 0x100c53478 */
    *(uint64_t *)(frame + 0x1bc) = 0x284;  /* 0x100c53480 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d6cae0;  /* 0x100c5348c */
    *(uint64_t *)(frame + 0x1b0) = 0x101d76970;  /* 0x100c53490 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d6cae0;  /* 0x100c53494 */
    *(uint64_t *)(frame + 0x19c) = 0x286;  /* 0x100c5349c */
    *(uint64_t *)(frame + 0x190) = 0x101d6cae0;  /* 0x100c534a0 */
    *(uint64_t *)(frame + 0x18c) = 0x287;  /* 0x100c534a4 */
    *(uint64_t *)(frame + 0x180) = 0x101d76980;  /* 0x100c534b0 */
    *(uint64_t *)(frame + 0x170) = 0x101d6cae0;  /* 0x100c534b4 */
    *(uint64_t *)(frame + 0x16c) = 0x28e;  /* 0x100c534bc */
    *(uint64_t *)(frame + 0x160) = 0x101d76990;  /* 0x100c534c8 */
    *(uint64_t *)(frame + 0x150) = 0x101d6cae0;  /* 0x100c534cc */
    *(uint64_t *)(frame + 0x14c) = 0x28b;  /* 0x100c534d4 */
    *(uint64_t *)(frame + 0x140) = 0x101d769a0;  /* 0x100c534e0 */
    *(uint64_t *)(frame + 0x130) = 0x101d6cae0;  /* 0x100c534e4 */
    *(uint64_t *)(frame + 0x12c) = 0x28d;  /* 0x100c534ec */
    *(uint64_t *)(frame + 0x120) = 0x101d6cae0;  /* 0x100c534f0 */
    *(uint64_t *)(frame + 0x11c) = 0x28e;  /* 0x100c534f4 */
    *(uint64_t *)(frame + 0x110) = 0x101d769b0;  /* 0x100c53500 */
    *(uint64_t *)(frame + 0x100) = 0x101d6cae0;  /* 0x100c53504 */
    *(uint64_t *)(frame + 0xfc) = 0x295;  /* 0x100c5350c */
    *(uint64_t *)(frame + 0xf0) = 0x101d769c0;  /* 0x100c53518 */
    *(uint64_t *)(frame + 0xe0) = 0x101d6cae0;  /* 0x100c5351c */
    *(uint64_t *)(frame + 0xdc) = 0x292;  /* 0x100c53524 */
    *(uint64_t *)(frame + 0xd0) = 0x101d769d0;  /* 0x100c53530 */
    *(uint64_t *)(frame + 0xc0) = 0x101d6cae0;  /* 0x100c53534 */
    *(uint64_t *)(frame + 0xbc) = 0x294;  /* 0x100c5353c */
    *(uint64_t *)(frame + 0xb0) = 0x101d6cae0;  /* 0x100c53540 */
    *(uint64_t *)(frame + 0xac) = 0x295;  /* 0x100c5354c */
    *(uint64_t *)(frame + 0xa0) = 0x101d769e0;  /* 0x100c53550 */
    *(uint64_t *)(frame + 0x90) = 0x101d6cae0;  /* 0x100c53554 */
    *(uint64_t *)(frame + 0x8c) = 0x29c;  /* 0x100c53564 */
    *(uint64_t *)(frame + 0x80) = 0x101d769f0;  /* 0x100c53568 */
    *(uint64_t *)(frame + 0x6c) = 0x299;  /* 0x100c53570 */
    *(uint64_t *)(frame + 0x70) = 0x101d6cae0;  /* 0x100c5357c */
    *(uint64_t *)(frame + 0x60) = 0x101d76a00;  /* 0x100c53580 */
    *(uint64_t *)(frame + 0x50) = 0x101d6cae0;  /* 0x100c53584 */
    *(uint64_t *)(frame + 0x4c) = 0x29b;  /* 0x100c5358c */
    *(uint64_t *)(frame + 0x40) = 0x101d6cae0;  /* 0x100c53590 */
    *(uint64_t *)(frame + 0x3c) = 0x29c;  /* 0x100c53594 */
    *(uint64_t *)(frame + 0x30) = 0x101d6cae0;  /* 0x100c53598 */
    *(uint64_t *)(frame + 0x2c) = 0x29e;  /* 0x100c535a0 */
    *(uint64_t *)(frame + 0x20) = 0x101d6cae0;  /* 0x100c535a4 */
    *(uint64_t *)(frame + 0x1c) = 0x29e;  /* 0x100c535a8 */
    if ((lt ) goto L_100c53734;  /* 0x100c535b0 */
    goto L_100c535b4;  /* 0x100c535b0 */
    *(uint64_t *)(frame + 0x21c) = ((a3 ^ 0xfffffff0) == a3 ? 1 : 0);  /* 0x100c535c0 */
    if (((a3 ^ 0xfffffff0) == a3 ) goto L_100c535d4;  /* 0x100c535d0 */
    goto L_100c53b88;  /* 0x100c535d0 */
    uint64_t v11_360c = (((a3 + (a3 | 0x1f0)) == 0x1 ? a3 | 0xf0 : a3) & 0xa0 == 0xa0 ? 0 : ((-81) | ~ ((a3 + (a3 | 0x1f0)) == 0x1 ? a3 | 0xf0 : a3) == 0x51 ? 1 : 0));  /* 0x100c5360c */
    /* 0x100c5361c: fabd s1, s1, s3 */
    uint64_t v9_3628 = ((-81) | ~ ((a3 + (a3 | 0x1f0)) == 0x1 ? a3 | 0xf0 : a3) == 0x51 ? 1 : 0) ^ (((a3 + (a3 | 0x1f0)) == 0x1 ? a3 | 0xf0 : a3) & 0xa0 == 0xa0 ? 1 : 0);  /* 0x100c53628 */
    /* 0x100c53634: bics wzr, w10, w3 */
    /* 0x100c5363c: ccmp w8, w10, #4, ne */
    /* 0x100c53640: fmov s3, #1.00000000 */
    /* 0x100c53644: fmov s5, #0.50000000 */
    /* 0x100c53648: fcsel s6, s5, s3, eq */
    /* 0x100c5364c: fmov s7, #-1.00000000 */
    /* 0x100c53650: fmadd s1, s1, s6, s7 */
    /* 0x100c53654: fcmp s1, s0 */
    /* 0x100c53658: fabd s2, s2, s4 */
    /* 0x100c5365c: fcsel s0, s0, s1, gt */
    /* 0x100c53668: fcsel s1, s5, s3, ne */
    /* 0x100c5366c: fmadd s1, s2, s1, s7 */
    /* 0x100c53670: fcmp s0, s1 */
    /* 0x100c53674: fcsel s0, s0, s1, mi */
    /* 0x100c53678: fcmp s0, s5 */
    /* 0x100c53684: ccmp w8, w9, #4, pl */
    *(uint64_t *)(frame + 0x1fc) = ((v9_3628 cinc (*(uint32_t *)(a1))) - v11_360c == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c5368c */
    if (((v9_3628 cinc (*(uint32_t *)(a1))) - v11_360c == (*(uint32_t *)(a1)) ) goto L_100c536a0;  /* 0x100c5369c */
    goto L_100c5375c;  /* 0x100c5369c */
    *(uint64_t *)(frame + 0x1ec) = ((*(uint32_t *)(a0 + 0x50)) == 0x101d76940 ? 1 : 0);  /* 0x100c536ac */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d76940 ) goto L_100c53830;  /* 0x100c536bc */
    goto L_100c536c0;  /* 0x100c536bc */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c536c8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c536d4 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100c536e8 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint64_t *)(a1)) ) goto L_100c536fc;  /* 0x100c536f8 */
    goto L_100c539ec;  /* 0x100c536f8 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c53708 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ) goto L_100c53860;  /* 0x100c53718 */
    goto L_100c5371c;  /* 0x100c53718 */
    uint64_t v11_3724 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) & (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) cinc (*(uint32_t *)(a1));  /* 0x100c53724 */
    uint64_t v8_3728 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) ^ (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) cinc (*(uint32_t *)(a1));  /* 0x100c53728 */
    goto L_100c53864;  /* 0x100c53730 */
L_100c53734:;
    /* 0x100c53734: fcmp s0, s1 */
    /* 0x100c53740: ccmp w8, w9, #4, pl */
    *(uint64_t *)(frame + 0x1fc) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c53748 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ) goto L_100c536a0;  /* 0x100c53758 */
    goto L_100c5375c;  /* 0x100c53758 */
    /* 0x100c53760: movi d2, #0000000000000000 */
    /* 0x100c53764: fcsel s1, s2, s0, eq */
    /* 0x100c5376c: fcsel s8, s2, s0, eq */
    /* 0x100c53774: fcsel s3, s2, s0, eq */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1);  /* 0x100c53778 */
    /* 0x100c53780: fcsel s9, s2, s0, eq */
    /* 0x100c53788: dup v2.2s, v1.s[0] */
    /* 0x100c5378c: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(frame + 0x228) = *(uint32_t *)(a1);  /* 0x100c53790 */
    /* 0x100c5379c: fmov s0, s1 */
    uint64_t t_37a8 = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100c537a8 */
    /* 0x100c537b0: fsub s0, s0, s8 */
    /* 0x100c537b8: fadd s1, s8, s1 */
    *(uint64_t *)(frame + 0x228) = *(uint32_t *)(a1 + 0x4);  /* 0x100c537bc */
    *(uint64_t *)(frame + 0x230) = *(uint32_t *)(a1 + 0x4);  /* 0x100c537bc */
    /* 0x100c537c8: fmov s0, s8 */
    uint64_t t_37d4 = sub_100c51844(a0, fp - (*(uint32_t *)(a1 + 0x4)), *(uint32_t *)(a1 + 0x4), *(uint32_t *)(a1 + 0x4), a4, a5);  /* 0x100c537d4 */
    /* 0x100c537e0: dup v1.2s, v0.s[0] */
    /* 0x100c537e4: fsub v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(frame + 0x228) = *(uint32_t *)(a1);  /* 0x100c537e8 */
    uint64_t t_37fc = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100c537fc */
    /* 0x100c53804: fadd s0, s9, s0 */
    /* 0x100c5380c: fsub s1, s1, s9 */
    *(uint64_t *)(frame + 0x228) = *(uint32_t *)(a2 + 0x4);  /* 0x100c53810 */
    *(uint64_t *)(frame + 0x230) = *(uint32_t *)(a2 + 0x4);  /* 0x100c53810 */
    /* 0x100c5381c: fmov s0, s9 */
    uint64_t t_3828 = sub_100c51844(a0, fp - (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53828 */
    goto L_100c53b64;  /* 0x100c5382c */
L_100c53830:;
    uint64_t v9_3830 = (dispatch_table_101d76940[((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0)]) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53830 */
    uint64_t v10_3838 = ((dispatch_table_101d76940[((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0)]) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c53838 */
    *(uint64_t *)(frame + 0x1cc) = v10_3838;  /* 0x100c5383c */
    goto *(dispatch_101d76960[v10_3838]);  /* table 101d76960, 64 entries; first: 0x100c53850, 0x100c53958, 0x100c53990, 0x100c539a8, 0x100c539ec, 0x100c536fc ... */  /* 0x100c5384c */
    uint64_t v10_3854 = (dispatch_table_101d76940[((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0)]) cinc (*(uint32_t *)(a2 + 0x4));  /* 0x100c53854 */
    goto L_100c5395c;  /* 0x100c5385c */
L_100c53860:;
L_100c53864:;
    uint64_t t_3870 = sub_100d7dc8c(((*(uint32_t *)(a2 + 0x4)) > v9_3830 ? *(uint32_t *)(a2 + 0x4) : v9_3830) sbfiz (*(uint32_t *)(a2 + 0x4)), fp - (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53870 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c53884 */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)) ) goto L_100c538b0;  /* 0x100c53894 */
    goto L_100c53898;  /* 0x100c53894 */
    uint64_t t_38a4 = (uint64_t)_memcpy(t_3870, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)));  /* 0x100c538a4 */
    uint64_t t_38ac = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c538ac */
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a2 + 0x4)) > v9_3830 ? *(uint32_t *)(a2 + 0x4) : v9_3830);  /* 0x100c538b4 */
    *(uint64_t *)(t_3870 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a2);  /* 0x100c538c0 */
    *(uint64_t *)((t_3870 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1 + 0x4);  /* 0x100c538c0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c538cc */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == v10_3854 ? 1 : 0);  /* 0x100c538d8 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == v10_3854 ) goto L_100c53a20;  /* 0x100c538e8 */
    goto L_100c538ec;  /* 0x100c538e8 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4))) = *(uint64_t *)(a2);  /* 0x100c538f4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53900 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x100c53914 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint64_t *)(a2)) ) goto L_100c53928;  /* 0x100c53924 */
    goto L_100c53b4c;  /* 0x100c53924 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c53934 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint32_t *)(a2 + 0x4)) ) goto L_100c53a58;  /* 0x100c53944 */
    goto L_100c53948;  /* 0x100c53944 */
    uint64_t v8_3950 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) cinc (*(uint32_t *)(a2 + 0x4));  /* 0x100c53950 */
    goto L_100c53a5c;  /* 0x100c53954 */
L_100c53958:;
L_100c5395c:;
    uint64_t v24_3960 = ((*(uint32_t *)(a2 + 0x4)) > (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) ? *(uint32_t *)(a2 + 0x4) : (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)));  /* 0x100c53960 */
    uint64_t t_3968 = sub_100d7dc8c(v24_3960 sbfiz (*(uint32_t *)(a2 + 0x4)), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53968 */
    *(uint64_t *)(frame + 0x1ac) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c5397c */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)) ) goto L_100c539a8;  /* 0x100c5398c */
    goto L_100c53990;  /* 0x100c5398c */
    uint64_t t_399c = (uint64_t)_memcpy(t_3968, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)));  /* 0x100c5399c */
    uint64_t t_39a4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c539a4 */
    *(uint64_t *)(a0 + 0x54) = v24_3960;  /* 0x100c539ac */
    *(uint64_t *)(t_3968 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(*(uint32_t *)(a1));  /* 0x100c539b8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c539c4 */
    uint64_t v10_39d4 = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) cinc (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c539d4 */
    *(uint64_t *)(frame + 0x17c) = v10_39d4;  /* 0x100c539d8 */
    goto *(dispatch_101d76980[v10_39d4]);  /* table 101d76980, 64 entries; first: 0x100c539ec, 0x100c536fc, 0x100c5371c, 0x100c53860, 0x100c53898, 0x100c538b0 ... */  /* 0x100c539e8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4))) = *(uint32_t *)(a2);  /* 0x100c539f4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) + 0x8) = *(uint32_t *)((*(uint32_t *)(a1)) + 0x4);  /* 0x100c539f4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53a00 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == dispatch_table_101d76980[v10_39d4] ? 1 : 0);  /* 0x100c53a0c */
    uint64_t v10_3a14 = dispatch_table_101d769b0[((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == dispatch_table_101d76980[v10_39d4] ? 1 : 0)];  /* 0x100c53a14 */
    goto *(v10_3a14);  /* unresolved indirect jump */  /* 0x100c53a1c */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c53a2c */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint32_t *)(a2 + 0x4)) ) goto L_100c53ab8;  /* 0x100c53a3c */
    goto L_100c53a40;  /* 0x100c53a3c */
    uint64_t v11_3a48 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) & (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) cinc (*(uint32_t *)(a2 + 0x4));  /* 0x100c53a48 */
    uint64_t v8_3a4c = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) | (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) cinc (*(uint32_t *)(a2 + 0x4));  /* 0x100c53a4c */
    goto L_100c53abc;  /* 0x100c53a54 */
L_100c53a58:;
L_100c53a5c:;
    uint64_t v23_3a60 = ((*(uint32_t *)(a2 + 0x4)) > (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) ? *(uint32_t *)(a2 + 0x4) : (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)));  /* 0x100c53a60 */
    uint64_t t_3a68 = sub_100d7dc8c(v23_3a60 sbfiz (*(uint32_t *)(a2 + 0x4)), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53a68 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c53a7c */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)) ) goto L_100c53aa8;  /* 0x100c53a8c */
    goto L_100c53a90;  /* 0x100c53a8c */
    uint64_t t_3a9c = (uint64_t)_memcpy(t_3a68, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)));  /* 0x100c53a9c */
    uint64_t t_3aa4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53aa4 */
    *(uint64_t *)(a0 + 0x54) = v23_3a60;  /* 0x100c53aac */
    goto L_100c53b50;  /* 0x100c53ab4 */
L_100c53ab8:;
L_100c53abc:;
    uint64_t t_3ac8 = sub_100d7dc8c(((*(uint32_t *)(a2 + 0x4)) > 0x101d76a00 ? *(uint32_t *)(a2 + 0x4) : 0x101d76a00) sbfiz (*(uint32_t *)(a2 + 0x4)), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53ac8 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c53adc */
    goto *(*(uint64_t *)((*(uint64_t *)(v23_3a60 + 0x30)) + ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c53aec */
    uint64_t t_3afc = (uint64_t)_memcpy(t_3ac8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)));  /* 0x100c53afc */
    uint64_t t_3b04 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53b04 */
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a2 + 0x4)) > 0x101d76a00 ? *(uint32_t *)(a2 + 0x4) : 0x101d76a00);  /* 0x100c53b0c */
    *(uint64_t *)(t_3ac8 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(t_3a68);  /* 0x100c53b18 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53b24 */
    uint64_t v10_3b34 = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) cinc (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c53b34 */
    *(uint64_t *)(frame + 0x9c) = v10_3b34;  /* 0x100c53b38 */
    goto *(*(uint64_t *)((*(uint64_t *)(v23_3a60)) + v10_3b34));  /* unresolved indirect jump */  /* 0x100c53b48 */
L_100c53b50:;
    *(uint64_t *)(t_3a68 + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4))) = *(uint32_t *)(*(uint32_t *)(a1));  /* 0x100c53b54 */
    *(uint64_t *)((t_3a68 + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4))) + 0x8) = *(uint32_t *)(t_3a68 + 0x4);  /* 0x100c53b54 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53b60 */
L_100c53b64:;
    return t_3b04;  /* 0x100c53b84 */
    uint64_t t_3b88 = sub_10172536c(t_3b04, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53b88 */
}

// ---- 0x100c53b8c..0x100c53ed0 (209 insns) ----
uint64_t sub_100c53b8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_3d9c;
    uint64_t t_3dd0;
    uint64_t t_3dd8;
    uint64_t t_3dfc;
    uint64_t t_3e30;
    uint64_t t_3e38;
    uint64_t t_3ea8;
    uint64_t v10_3e74;
    uint64_t v11_3d2c;
    uint64_t v22_3d94;
    uint64_t v8_3d30;
L_100c53b8c:;
    *(uint64_t *)(frame + 0xf4) = 0x101d76a10;  /* 0x100c53bbc */
    *(uint64_t *)(frame + 0xf0) = ((a3 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c53bcc */
    *(uint64_t *)(frame + 0xe4) = 0x101d76a20;  /* 0x100c53bd8 */
    *(uint64_t *)(frame + 0xd4) = 0x101d6cae0;  /* 0x100c53be4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d76a30;  /* 0x100c53bf0 */
    *(uint64_t *)(frame + 0xb0) = 0x2a3;  /* 0x100c53bf8 */
    *(uint64_t *)(frame + 0xa4) = 0x101d76a40;  /* 0x100c53c04 */
    *(uint64_t *)(frame + 0xd0) = 0x2a6;  /* 0x100c53c0c */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c53c10 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c53c18 */
    *(uint64_t *)(frame + 0x90) = 0x2a5;  /* 0x100c53c20 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c53c24 */
    *(uint64_t *)(frame + 0x80) = 0x2a6;  /* 0x100c53c28 */
    *(uint64_t *)(frame + 0x74) = 0x101d76a50;  /* 0x100c53c34 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c53c38 */
    *(uint64_t *)(frame + 0x60) = 0x2ad;  /* 0x100c53c40 */
    *(uint64_t *)(frame + 0x54) = 0x101d76a60;  /* 0x100c53c4c */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c53c50 */
    *(uint64_t *)(frame + 0x40) = 0x2aa;  /* 0x100c53c58 */
    *(uint64_t *)(frame + 0x34) = 0x101d76a70;  /* 0x100c53c64 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c53c68 */
    *(uint64_t *)(frame + 0x20) = 0x2ac;  /* 0x100c53c70 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c53c74 */
    *(uint64_t *)(frame + 0x10) = 0x2ad;  /* 0x100c53c78 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c53c7c */
    *(uint64_t *)(frame + 0x0) = 0x2ae;  /* 0x100c53c84 */
    if (((a3 >> 0x18) == 0x0 ) goto L_100c53eb0;  /* 0x100c53c8c */
    goto L_100c53c90;  /* 0x100c53c8c */
    /* 0x100c53c98: fmov s8, s0 */
    /* 0x100c53ca4: movi v0.2s, #0x3f, lsl #24 */
    /* 0x100c53ca8: fadd v9.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) == 0x2ae ? 1 : 0);  /* 0x100c53cb8 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x2ae ) goto L_100c53d3c;  /* 0x100c53cc8 */
    goto L_100c53ccc;  /* 0x100c53cc8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c53cdc */
    /* 0x100c53ce4: fadd v9.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == 0x101d76a20 ? 1 : 0);  /* 0x100c53cf0 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == 0x101d76a20 ) goto L_100c53d04;  /* 0x100c53d00 */
    goto L_100c53e80;  /* 0x100c53d00 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c53d10 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a2)) ) goto L_100c53d8c;  /* 0x100c53d20 */
    goto L_100c53d24;  /* 0x100c53d20 */
    uint64_t v11_3d2c = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) & (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) cinc (*(uint32_t *)(a2));  /* 0x100c53d2c */
    uint64_t v8_3d30 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) | (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) cinc (*(uint32_t *)(a2));  /* 0x100c53d30 */
    goto L_100c53d90;  /* 0x100c53d38 */
L_100c53d3c:;
    *(uint64_t *)(frame + 0xc0) = ((v11_3d2c + v8_3d30) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c53d58 */
    if (((v11_3d2c + v8_3d30) == (*(uint32_t *)(a2)) ) goto L_100c53dec;  /* 0x100c53d68 */
    goto L_100c53d6c;  /* 0x100c53d68 */
    goto L_100c53df0;  /* 0x100c53d88 */
L_100c53d8c:;
L_100c53d90:;
    uint64_t v22_3d94 = ((*(uint32_t *)(a2)) > (v11_3d2c + v8_3d30) - 0xe8a90000 + (*(uint32_t *)(a2)) + 0xe8a90000 ? *(uint32_t *)(a2) : (v11_3d2c + v8_3d30) - 0xe8a90000 + (*(uint32_t *)(a2)) + 0xe8a90000);  /* 0x100c53d94 */
    uint64_t t_3d9c = sub_100d7dc8c(v22_3d94 sbfiz (*(uint32_t *)(a2)), a1, a2, a3, a4, a5);  /* 0x100c53d9c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c53db0 */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)) ) goto L_100c53ddc;  /* 0x100c53dc0 */
    goto L_100c53dc4;  /* 0x100c53dc0 */
    uint64_t t_3dd0 = (uint64_t)_memcpy(t_3d9c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c53dd0 */
    uint64_t t_3dd8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c53dd8 */
    *(uint64_t *)(a0 + 0x54) = v22_3d94;  /* 0x100c53de0 */
    goto L_100c53e84;  /* 0x100c53de8 */
L_100c53dec:;
L_100c53df0:;
    uint64_t t_3dfc = sub_100d7dc8c(((*(uint32_t *)(a2)) > 0x101d76a70 ? *(uint32_t *)(a2) : 0x101d76a70) sbfiz (*(uint32_t *)(a2)), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c53dfc */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c53e10 */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)) ) goto L_100c53e3c;  /* 0x100c53e20 */
    goto L_100c53e24;  /* 0x100c53e20 */
    uint64_t t_3e30 = (uint64_t)_memcpy(t_3dfc, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c53e30 */
    uint64_t t_3e38 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c53e38 */
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a2)) > 0x101d76a70 ? *(uint32_t *)(a2) : 0x101d76a70);  /* 0x100c53e40 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2));  /* 0x100c53e54 */
    /* 0x100c53e5c: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100c53e60: fadd v9.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2)) == (v11_3d2c + v8_3d30) cinc (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c53e6c */
    uint64_t v10_3e74 = dispatch_table_101d76a50[((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2)) == (v11_3d2c + v8_3d30) cinc (*(uint32_t *)(a2)) ? 1 : 0)];  /* 0x100c53e74 */
    goto *(v10_3e74);  /* unresolved indirect jump */  /* 0x100c53e7c */
L_100c53e84:;
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(t_3d9c));  /* 0x100c53e90 */
    /* 0x100c53ea4: fmov s0, s8 */
    uint64_t t_3ea8 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(t_3d9c)), a3, *(uint32_t *)(t_3d9c), a5);  /* 0x100c53ea8 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c53eac */
    return t_3ea8;  /* 0x100c53ecc */
}

// ---- 0x100c53ed0..0x100c54004 (77 insns) ----
uint64_t sub_100c53ed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_3fcc;
    uint64_t t_3fe8;
L_100c53ed0:;
    *(uint64_t *)(frame + 0x54) = 0x101d76a80;  /* 0x100c53ef0 */
    *(uint64_t *)(frame + 0x50) = ((a3 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c53f0c */
    *(uint64_t *)(frame + 0x34) = 0x101d76a90;  /* 0x100c53f10 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c53f1c */
    *(uint64_t *)(frame + 0x20) = 0x2b2;  /* 0x100c53f24 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c53f28 */
    *(uint64_t *)(frame + 0x10) = 0x2b2;  /* 0x100c53f2c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c53f30 */
    *(uint64_t *)(frame + 0x0) = 0x2b3;  /* 0x100c53f38 */
    if (((a3 >> 0x18) == 0x0 ) goto L_100c53ff0;  /* 0x100c53f40 */
    goto L_100c53f44;  /* 0x100c53f40 */
    /* 0x100c53f48: fmov s8, s1 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x30)) | 0x1 == (*(uint32_t *)(a0 + 0x30)) ^ 0xfffffffe ? 1 : 0);  /* 0x100c53f64 */
    if (((*(uint32_t *)(a0 + 0x30)) | 0x1 == (*(uint32_t *)(a0 + 0x30)) ^ 0xfffffffe ) goto L_100c53f94;  /* 0x100c53f74 */
    goto L_100c53f78;  /* 0x100c53f74 */
    /* 0x100c53f7c: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100c53f80: fadd v1.2s, v1.2s, v2.2s */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a1);  /* 0x100c53f84 */
    /* 0x100c53f8c: movi v2.2s, #0xbf, lsl #24 */
    goto L_100c53fb4;  /* 0x100c53f90 */
L_100c53f94:;
    /* 0x100c53f98: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100c53f9c: fadd v1.2s, v1.2s, v2.2s */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a1);  /* 0x100c53fa0 */
    /* 0x100c53fb0: dup v2.2s, w8 */
L_100c53fb4:;
    /* 0x100c53fb4: fadd v1.2s, v1.2s, v2.2s */
    *(uint64_t *)(frame + 0x3c) = *(uint32_t *)(a2);  /* 0x100c53fb8 */
    uint64_t t_3fcc = sub_100c533d4(a0, fp - (*(uint32_t *)(a2)), sp + (*(uint32_t *)(a2)), a4, a4, a5);  /* 0x100c53fcc */
    /* 0x100c53fe4: fmov s0, s8 */
    uint64_t t_3fe8 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a3, *(uint32_t *)(a2), a5);  /* 0x100c53fe8 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c53fec */
    return t_3fe8;  /* 0x100c54000 */
}

// ---- 0x100c54004..0x100c5412c (74 insns) ----
uint64_t sub_100c54004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_40b8;
    uint64_t t_40cc;
    uint64_t t_40f4;
L_100c54004:;
    *(uint64_t *)(frame + 0x34) = 0x101d76aa0;  /* 0x100c54024 */
    *(uint64_t *)(frame + 0x30) = ((a3 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c54034 */
    *(uint64_t *)(frame + 0x24) = 0x101d76ab0;  /* 0x100c5404c */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c54050 */
    *(uint64_t *)(frame + 0x10) = 0x2b7;  /* 0x100c54058 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5405c */
    *(uint64_t *)(frame + 0x0) = 0x2b7;  /* 0x100c54060 */
    if (((a3 >> 0x18) == 0x0 ) goto L_100c540d4;  /* 0x100c54068 */
    goto L_100c5406c;  /* 0x100c54068 */
    /* 0x100c5407c: fmov s1, #0.50000000 */
    /* 0x100c54080: fcmp s0, s1 */
    /* 0x100c5408c: ccmp w8, w9, #4, pl */
    *(uint64_t *)(frame + 0x20) = ((a3 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c54094 */
    if (((a3 >> 0x18) == 0x0 ) goto L_100c540e8;  /* 0x100c540a4 */
    goto L_100c540a8;  /* 0x100c540a4 */
    uint64_t t_40b8 = sub_100c533d4(a0, a1, a2, a4, a4, a5);  /* 0x100c540b8 */
    uint64_t t_40cc = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100c540cc */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c540d0 */
    return t_40cc;  /* 0x100c540e4 */
    uint64_t t_40f4 = sub_100c4f18c(a0, 0x6, 0x4, a3, a4, a5);  /* 0x100c540f4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c54128;  /* 0x100c54120 */
L_100c54124:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c54124 */
L_100c54128:;
    goto L_100c4f558;  /* 0x100c54128 */
}

// ---- 0x100c5412c..0x100c542c4 (102 insns) ----
uint64_t sub_100c5412c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_41c0;
L_100c5412c:;
    *(uint64_t *)(frame + 0x14) = 0x101d76ac0;  /* 0x100c54154 */
    *(uint64_t *)(frame + 0x10) = ((a4 | a3) | (a5 | a6) >> 0x18 == 0x0 ? 1 : 0);  /* 0x100c54174 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c54180 */
    *(uint64_t *)(frame + 0x0) = 0x2b9;  /* 0x100c54188 */
    if (((a4 | a3) | (a5 | a6) >> 0x18 == 0x0 ) goto L_100c542a8;  /* 0x100c54190 */
    goto L_100c54194;  /* 0x100c54190 */
    uint64_t t_41c0 = sub_100c4f18c(a0, 0x6, 0x4, a3, a4, a5);  /* 0x100c541c0 */
    *(uint16_t *)((a5 | a6) + 0x2) = (*(uint16_t *)(a0 + 0x34)) + 0x1;  /* 0x100c541d0 */
    *(uint16_t *)((a5 | a6) + 0x4) = (*(uint16_t *)(a0 + 0x34)) + 0x2;  /* 0x100c541d8 */
    *(uint16_t *)((a5 | a6) + 0x8) = (*(uint16_t *)(a0 + 0x34)) + 0x2;  /* 0x100c541dc */
    *(uint16_t *)(a5 | a6) = *(uint16_t *)(a0 + 0x34);  /* 0x100c541e0 */
    *(uint16_t *)((a5 | a6) + 0x6) = *(uint16_t *)(a0 + 0x34);  /* 0x100c541e4 */
    *(uint16_t *)((a5 | a6) + 0xa) = (*(uint16_t *)(a0 + 0x34)) + 0x3;  /* 0x100c541ec */
    *(uint64_t *)(a0 + 0x48) = (a5 | a6) + 0xc;  /* 0x100c541f4 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint64_t *)(a1);  /* 0x100c541fc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint32_t *)(a2);  /* 0x100c54214 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + -0x4) = a3;  /* 0x100c54218 */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x40);  /* 0x100c5421c */
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + 0x1;  /* 0x100c54228 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x4) = *(uint32_t *)(a1 + 0x4);  /* 0x100c5422c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a4;  /* 0x100c54238 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + 0x14;  /* 0x100c54240 */
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + 0x1;  /* 0x100c5424c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint64_t *)(a2);  /* 0x100c54254 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint32_t *)(a1);  /* 0x100c5426c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + -0x4) = a5;  /* 0x100c54270 */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x40);  /* 0x100c54274 */
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + 0x1;  /* 0x100c54280 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x4) = *(uint32_t *)(a2 + 0x4);  /* 0x100c54284 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a6;  /* 0x100c54290 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + 0x14;  /* 0x100c54298 */
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + 0x1;  /* 0x100c542a4 */
    return t_41c0;  /* 0x100c542c0 */
}

// ---- 0x100c542c4..0x100c548dc (390 insns) ----
uint64_t sub_100c542c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_456c;
    uint64_t t_45a0;
    uint64_t t_45a8;
    uint64_t t_45f8;
    uint64_t t_462c;
    uint64_t t_4634;
    uint64_t t_4778;
    uint64_t t_47ac;
    uint64_t t_47b4;
    uint64_t t_483c;
    uint64_t t_4870;
    uint64_t t_4878;
    uint64_t t_48b0;
    uint64_t v10_45dc;
    uint64_t v10_46e8;
    uint64_t v10_47e4;
    uint64_t v8_4554;
    uint64_t v8_4824;
    uint64_t v9_449c;
    uint64_t v9_4524;
L_100c542c4:;
    *(uint64_t *)(frame + 0x1d4) = 0x101d76ad0;  /* 0x100c542f8 */
    *(uint64_t *)(frame + 0x1d0) = ((a5 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c54308 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d76ae0;  /* 0x100c54314 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d6cae0;  /* 0x100c54320 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d76af0;  /* 0x100c5432c */
    *(uint64_t *)(frame + 0x190) = 0x2be;  /* 0x100c54334 */
    *(uint64_t *)(frame + 0x184) = 0x101d76b00;  /* 0x100c54340 */
    *(uint64_t *)(frame + 0x1b0) = 0x2c1;  /* 0x100c54348 */
    *(uint64_t *)(frame + 0x194) = 0x101d6cae0;  /* 0x100c5434c */
    *(uint64_t *)(frame + 0x174) = 0x101d6cae0;  /* 0x100c54350 */
    *(uint64_t *)(frame + 0x170) = 0x2c0;  /* 0x100c5435c */
    *(uint64_t *)(frame + 0x164) = 0x101d6cae0;  /* 0x100c54360 */
    *(uint64_t *)(frame + 0x160) = 0x2c1;  /* 0x100c54364 */
    *(uint64_t *)(frame + 0x154) = 0x101d76b10;  /* 0x100c54370 */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c54374 */
    *(uint64_t *)(frame + 0x140) = 0x2c8;  /* 0x100c5437c */
    *(uint64_t *)(frame + 0x134) = 0x101d76b20;  /* 0x100c54388 */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100c5438c */
    *(uint64_t *)(frame + 0x120) = 0x2c5;  /* 0x100c54394 */
    *(uint64_t *)(frame + 0x114) = 0x101d76b30;  /* 0x100c543a0 */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100c543a4 */
    *(uint64_t *)(frame + 0x100) = 0x2c7;  /* 0x100c543ac */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c543b0 */
    *(uint64_t *)(frame + 0xf0) = 0x2c8;  /* 0x100c543bc */
    *(uint64_t *)(frame + 0xe4) = 0x101d76b40;  /* 0x100c543c0 */
    *(uint64_t *)(frame + 0xd4) = 0x101d6cae0;  /* 0x100c543c4 */
    *(uint64_t *)(frame + 0xd0) = 0x2cf;  /* 0x100c543d4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d76b50;  /* 0x100c543d8 */
    *(uint64_t *)(frame + 0xb0) = 0x2cc;  /* 0x100c543e0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c543ec */
    *(uint64_t *)(frame + 0xa4) = 0x101d76b60;  /* 0x100c543f0 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c543f4 */
    *(uint64_t *)(frame + 0x90) = 0x2ce;  /* 0x100c543fc */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c54400 */
    *(uint64_t *)(frame + 0x80) = 0x2cf;  /* 0x100c54404 */
    *(uint64_t *)(frame + 0x74) = 0x101d76b70;  /* 0x100c54410 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c54414 */
    *(uint64_t *)(frame + 0x60) = 0x2d6;  /* 0x100c5441c */
    *(uint64_t *)(frame + 0x54) = 0x101d76b80;  /* 0x100c54428 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c5442c */
    *(uint64_t *)(frame + 0x40) = 0x2d3;  /* 0x100c54434 */
    *(uint64_t *)(frame + 0x34) = 0x101d76b90;  /* 0x100c54440 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c54444 */
    *(uint64_t *)(frame + 0x20) = 0x2d5;  /* 0x100c5444c */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c54450 */
    *(uint64_t *)(frame + 0x10) = 0x2d6;  /* 0x100c54454 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c54458 */
    *(uint64_t *)(frame + 0x0) = 0x2d7;  /* 0x100c54460 */
    if (((a5 >> 0x18) == 0x0 ) goto L_100c548b8;  /* 0x100c54468 */
    goto L_100c5446c;  /* 0x100c54468 */
    /* 0x100c5447c: fmov s8, s0 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(a0 + 0x50)) == (dispatch_table_101d76ad0[((a5 >> 0x18) == 0x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100c54494 */
    uint64_t v9_449c = dispatch_table_101d76ae0[((*(uint32_t *)(a0 + 0x50)) == (dispatch_table_101d76ad0[((a5 >> 0x18) == 0x0 ? 1 : 0)]) ? 1 : 0)];  /* 0x100c5449c */
    goto *(v9_449c);  /* unresolved indirect jump */  /* 0x100c544a4 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c544b0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a;  /* 0x100c544cc */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100c544d8 */
    if (((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a == (*(uint64_t *)(a1)) ) goto L_100c544ec;  /* 0x100c544e8 */
    goto L_100c54684;  /* 0x100c544e8 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a == 0x0 ? 1 : 0);  /* 0x100c54508 */
    if (((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a == 0x0 ) goto L_100c5455c;  /* 0x100c54518 */
    goto L_100c5451c;  /* 0x100c54518 */
    uint64_t v9_4524 = (*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a + (*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a cinc lt;  /* 0x100c54524 */
    goto L_100c54560;  /* 0x100c54528 */
L_100c5452c:;
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)(a0 + 0x50)) - 0x86702336 + 0x2 + 0x86702336 == 0x0 ? 1 : 0);  /* 0x100c54538 */
    if (((*(uint32_t *)(a0 + 0x50)) - 0x86702336 + 0x2 + 0x86702336 == 0x0 ) goto L_100c545e8;  /* 0x100c54548 */
    goto L_100c5454c;  /* 0x100c54548 */
    uint64_t v8_4554 = (*(uint32_t *)(a0 + 0x50)) - 0x86702336 + 0x2 + 0x86702336 + (*(uint32_t *)(a0 + 0x50)) - 0x86702336 + 0x2 + 0x86702336 cinc lt;  /* 0x100c54554 */
    goto L_100c545ec;  /* 0x100c54558 */
L_100c5455c:;
L_100c54560:;
    uint64_t t_456c = sub_100d7dc8c((0x8 > v8_4554 ? 0x8 : v8_4554) sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c5456c */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c54580 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c546fc;  /* 0x100c54590 */
    goto L_100c54594;  /* 0x100c54590 */
    uint64_t t_45a0 = (uint64_t)_memcpy(t_456c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c545a0 */
    uint64_t t_45a8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c545a8 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > v8_4554 ? 0x8 : v8_4554);  /* 0x100c545b0 */
    *(uint64_t *)(t_456c + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a2);  /* 0x100c545bc */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c545c8 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) - 0x86702336 + 0x2 + 0x86702336 cinc lt ? 1 : 0);  /* 0x100c545d4 */
    uint64_t v10_45dc = dispatch_table_101d76b40[((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) - 0x86702336 + 0x2 + 0x86702336 cinc lt ? 1 : 0)];  /* 0x100c545dc */
    goto *(v10_45dc);  /* unresolved indirect jump */  /* 0x100c545e4 */
L_100c545ec:;
    uint64_t t_45f8 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c545f8 */
    *(uint64_t *)(frame + 0x180) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c5460c */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c54638;  /* 0x100c5461c */
    goto L_100c54620;  /* 0x100c5461c */
    uint64_t t_462c = (uint64_t)_memcpy(t_45f8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5462c */
    uint64_t t_4634 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54634 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1);  /* 0x100c5463c */
    *(uint64_t *)(t_45f8 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(t_456c);  /* 0x100c54648 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a;  /* 0x100c54664 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a == v10_45dc ? 1 : 0);  /* 0x100c54670 */
    if (((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a == v10_45dc ) goto L_100c544ec;  /* 0x100c54680 */
    goto L_100c54684;  /* 0x100c54680 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + (*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a + 0x1 + 0xc8d9423a) = *(uint64_t *)(a2);  /* 0x100c5468c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54698 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x100c546a4 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint64_t *)(a2)) ) goto L_100c54738;  /* 0x100c546b4 */
    goto L_100c546b8;  /* 0x100c546b4 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + (*(uint32_t *)(a0 + 0x50)) + 0x1) = *(uint64_t *)(a3);  /* 0x100c546c0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1;  /* 0x100c546d4 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == (*(uint64_t *)(a3)) ? 1 : 0);  /* 0x100c546e0 */
    uint64_t v10_46e8 = dispatch_table_101d76b70[((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == (*(uint64_t *)(a3)) ? 1 : 0)];  /* 0x100c546e8 */
    goto *(v10_46e8);  /* unresolved indirect jump */  /* 0x100c546f0 */
    goto L_100c54888;  /* 0x100c546f8 */
L_100c546fc:;
    *(uint64_t *)(a0 + 0x54) = t_45f8;  /* 0x100c54700 */
    *(uint64_t *)(t_456c + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a2);  /* 0x100c5470c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54718 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == v10_46e8 ? 1 : 0);  /* 0x100c54724 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == v10_46e8 ) goto L_100c54738;  /* 0x100c54734 */
    goto L_100c546b8;  /* 0x100c54734 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100c54744 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ) goto L_100c54768;  /* 0x100c54754 */
    goto L_100c54758;  /* 0x100c54754 */
    goto L_100c5476c;  /* 0x100c54764 */
L_100c54768:;
L_100c5476c:;
    uint64_t t_4778 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54778 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c5478c */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c547b8;  /* 0x100c5479c */
    goto L_100c547a0;  /* 0x100c5479c */
    uint64_t t_47ac = (uint64_t)_memcpy(t_4778, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c547ac */
    uint64_t t_47b4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c547b4 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c547bc */
    *(uint64_t *)(t_4778 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a3);  /* 0x100c547c8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1;  /* 0x100c547dc */
    uint64_t v10_47e4 = ((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ? 1 : 0);  /* 0x100c547e4 */
    *(uint64_t *)(frame + 0x70) = v10_47e4;  /* 0x100c547e8 */
    goto *(dispatch_101d76b70[v10_47e4]);  /* table 101d76b70, 64 entries; first: 0x100c546f4, 0x100c547fc, 0x100c5481c, 0x100c5482c, 0x100c54864, 0x100c5487c ... */  /* 0x100c547f8 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == 0x0 ? 1 : 0);  /* 0x100c54808 */
    if (((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == 0x0 ) goto L_100c5482c;  /* 0x100c54818 */
    goto L_100c5481c;  /* 0x100c54818 */
    uint64_t v8_4824 = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 cinc lt;  /* 0x100c54824 */
    goto L_100c54830;  /* 0x100c54828 */
L_100c5482c:;
L_100c54830:;
    uint64_t t_483c = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c5483c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c54850 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c5487c;  /* 0x100c54860 */
    goto L_100c54864;  /* 0x100c54860 */
    uint64_t t_4870 = (uint64_t)_memcpy(t_483c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54870 */
    uint64_t t_4878 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54878 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c54880 */
L_100c54888:;
    *(uint64_t *)(t_483c + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a4);  /* 0x100c5488c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54898 */
    /* 0x100c548ac: fmov s0, s8 */
    uint64_t t_48b0 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + 0x1, a5, 0x1, a5);  /* 0x100c548b0 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c548b4 */
    return t_48b0;  /* 0x100c548d8 */
}

// ---- 0x100c548dc..0x100c54f40 (409 insns) ----
uint64_t sub_100c548dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_4b9c;
    uint64_t t_4bd0;
    uint64_t t_4bd8;
    uint64_t t_4c94;
    uint64_t t_4cc8;
    uint64_t t_4cd0;
    uint64_t t_4d94;
    uint64_t t_4dc8;
    uint64_t t_4dd0;
    uint64_t t_4eac;
    uint64_t t_4ee0;
    uint64_t t_4ee8;
    uint64_t t_4f18;
    uint64_t v10_4c3c;
    uint64_t v10_4d34;
    uint64_t v10_4e34;
    uint64_t v23_4ea4;
    uint64_t v24_4d8c;
    uint64_t v9_4aac;
L_100c548dc:;
    *(uint64_t *)(frame + 0x1d4) = 0x101d76ba0;  /* 0x100c5490c */
    *(uint64_t *)(frame + 0x1d0) = ((a5 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c5491c */
    *(uint64_t *)(frame + 0x1c4) = 0x101d76bb0;  /* 0x100c54928 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d6cae0;  /* 0x100c54934 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d76bc0;  /* 0x100c54940 */
    *(uint64_t *)(frame + 0x190) = 0x2dc;  /* 0x100c54948 */
    *(uint64_t *)(frame + 0x184) = 0x101d76bd0;  /* 0x100c54954 */
    *(uint64_t *)(frame + 0x1b0) = 0x2df;  /* 0x100c5495c */
    *(uint64_t *)(frame + 0x194) = 0x101d6cae0;  /* 0x100c54960 */
    *(uint64_t *)(frame + 0x174) = 0x101d6cae0;  /* 0x100c54964 */
    *(uint64_t *)(frame + 0x170) = 0x2de;  /* 0x100c54970 */
    *(uint64_t *)(frame + 0x164) = 0x101d6cae0;  /* 0x100c54974 */
    *(uint64_t *)(frame + 0x160) = 0x2df;  /* 0x100c54978 */
    *(uint64_t *)(frame + 0x154) = 0x101d76be0;  /* 0x100c54984 */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c54988 */
    *(uint64_t *)(frame + 0x140) = 0x2e6;  /* 0x100c54990 */
    *(uint64_t *)(frame + 0x134) = 0x101d76bf0;  /* 0x100c5499c */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100c549a0 */
    *(uint64_t *)(frame + 0x120) = 0x2e3;  /* 0x100c549a8 */
    *(uint64_t *)(frame + 0x114) = 0x101d76c00;  /* 0x100c549b4 */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100c549b8 */
    *(uint64_t *)(frame + 0x100) = 0x2e5;  /* 0x100c549c0 */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c549c4 */
    *(uint64_t *)(frame + 0xf0) = 0x2e6;  /* 0x100c549d0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d76c10;  /* 0x100c549d4 */
    *(uint64_t *)(frame + 0xd4) = 0x101d6cae0;  /* 0x100c549d8 */
    *(uint64_t *)(frame + 0xd0) = 0x2ed;  /* 0x100c549e8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d76c20;  /* 0x100c549ec */
    *(uint64_t *)(frame + 0xb0) = 0x2ea;  /* 0x100c549f4 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c54a00 */
    *(uint64_t *)(frame + 0xa4) = 0x101d76c30;  /* 0x100c54a04 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c54a08 */
    *(uint64_t *)(frame + 0x90) = 0x2ec;  /* 0x100c54a10 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c54a14 */
    *(uint64_t *)(frame + 0x80) = 0x2ed;  /* 0x100c54a18 */
    *(uint64_t *)(frame + 0x74) = 0x101d76c40;  /* 0x100c54a24 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c54a28 */
    *(uint64_t *)(frame + 0x60) = 0x2f4;  /* 0x100c54a30 */
    *(uint64_t *)(frame + 0x54) = 0x101d76c50;  /* 0x100c54a3c */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c54a40 */
    *(uint64_t *)(frame + 0x40) = 0x2f1;  /* 0x100c54a48 */
    *(uint64_t *)(frame + 0x34) = 0x101d76c60;  /* 0x100c54a54 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c54a58 */
    *(uint64_t *)(frame + 0x20) = 0x2f3;  /* 0x100c54a60 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c54a64 */
    *(uint64_t *)(frame + 0x10) = 0x2f4;  /* 0x100c54a68 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c54a6c */
    *(uint64_t *)(frame + 0x0) = 0x2f5;  /* 0x100c54a74 */
    if (((a5 >> 0x18) == 0x0 ) goto L_100c54f20;  /* 0x100c54a7c */
    goto L_100c54a80;  /* 0x100c54a7c */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(a0 + 0x50)) == (dispatch_table_101d76ba0[((a5 >> 0x18) == 0x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100c54aa4 */
    uint64_t v9_4aac = dispatch_table_101d76bb0[((*(uint32_t *)(a0 + 0x50)) == (dispatch_table_101d76ba0[((a5 >> 0x18) == 0x0 ? 1 : 0)]) ? 1 : 0)];  /* 0x100c54aac */
    goto *(v9_4aac);  /* unresolved indirect jump */  /* 0x100c54ab4 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c54ac0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54acc */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100c54ad8 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint64_t *)(a1)) ) goto L_100c54c54;  /* 0x100c54ae8 */
    goto L_100c54aec;  /* 0x100c54ae8 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + (*(uint32_t *)(a0 + 0x50)) + 0x1) = *(uint64_t *)(a2);  /* 0x100c54af4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54b00 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x100c54b0c */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint64_t *)(a2)) ) goto L_100c54d4c;  /* 0x100c54b1c */
    goto L_100c54b20;  /* 0x100c54b1c */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + (*(uint32_t *)(a0 + 0x50)) + 0x1) = *(uint64_t *)(a3);  /* 0x100c54b28 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54b34 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint64_t *)(a3)) ? 1 : 0);  /* 0x100c54b40 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint64_t *)(a3)) ) goto L_100c54e4c;  /* 0x100c54b50 */
    goto L_100c54b54;  /* 0x100c54b50 */
    goto L_100c54ef8;  /* 0x100c54b58 */
L_100c54b5c:;
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100c54b68 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ) goto L_100c54b8c;  /* 0x100c54b78 */
    goto L_100c54b7c;  /* 0x100c54b78 */
    goto L_100c54b90;  /* 0x100c54b88 */
L_100c54b8c:;
L_100c54b90:;
    uint64_t t_4b9c = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x1 + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1 + 0x1) sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c54b9c */
    *(uint64_t *)(frame + 0x180) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c54bb0 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c54c18;  /* 0x100c54bc0 */
    goto L_100c54bc4;  /* 0x100c54bc0 */
    uint64_t t_4bd0 = (uint64_t)_memcpy(t_4b9c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54bd0 */
    uint64_t t_4bd8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54bd8 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x1 + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1 + 0x1);  /* 0x100c54be0 */
    *(uint64_t *)(t_4b9c + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c54bec */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54bf8 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ? 1 : 0);  /* 0x100c54c04 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ) goto L_100c54c54;  /* 0x100c54c14 */
    goto L_100c54aec;  /* 0x100c54c14 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x1 + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1 + 0x1);  /* 0x100c54c1c */
    *(uint64_t *)(t_4b9c + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c54c28 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54c34 */
    uint64_t v10_4c3c = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (dispatch_table_101d76be0[((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ? 1 : 0)]) ? 1 : 0);  /* 0x100c54c3c */
    *(uint64_t *)(frame + 0x150) = v10_4c3c;  /* 0x100c54c40 */
    goto *(dispatch_101d76be0[v10_4c3c]);  /* table 101d76be0, 64 entries; first: 0x100c54aec, 0x100c54c54, 0x100c54c74, 0x100c54c84, 0x100c54cbc, 0x100c54d10 ... */  /* 0x100c54c50 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100c54c60 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ) goto L_100c54c84;  /* 0x100c54c70 */
    goto L_100c54c74;  /* 0x100c54c70 */
    goto L_100c54c88;  /* 0x100c54c80 */
L_100c54c84:;
L_100c54c88:;
    uint64_t t_4c94 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54c94 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c54ca8 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c54d10;  /* 0x100c54cb8 */
    goto L_100c54cbc;  /* 0x100c54cb8 */
    uint64_t t_4cc8 = (uint64_t)_memcpy(t_4c94, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54cc8 */
    uint64_t t_4cd0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54cd0 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c54cd8 */
    *(uint64_t *)(t_4c94 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a2);  /* 0x100c54ce4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54cf0 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ? 1 : 0);  /* 0x100c54cfc */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ) goto L_100c54d4c;  /* 0x100c54d0c */
    goto L_100c54b20;  /* 0x100c54d0c */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c54d14 */
    *(uint64_t *)(t_4c94 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a2);  /* 0x100c54d20 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54d2c */
    uint64_t v10_4d34 = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (dispatch_table_101d76c10[((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ? 1 : 0)]) ? 1 : 0);  /* 0x100c54d34 */
    *(uint64_t *)(frame + 0xe0) = v10_4d34;  /* 0x100c54d38 */
    goto *(dispatch_101d76c10[v10_4d34]);  /* table 101d76c10, 64 entries; first: 0x100c54b20, 0x100c54d4c, 0x100c54d74, 0x100c54d84, 0x100c54dbc, 0x100c54e10 ... */  /* 0x100c54d48 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100c54d60 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ) goto L_100c54d84;  /* 0x100c54d70 */
    goto L_100c54d74;  /* 0x100c54d70 */
    goto L_100c54d88;  /* 0x100c54d80 */
L_100c54d84:;
L_100c54d88:;
    uint64_t v24_4d8c = (0x8 > (*(uint32_t *)(a0 + 0x50)) & 0x2 + (*(uint32_t *)(a0 + 0x50)) | 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) & 0x2 + (*(uint32_t *)(a0 + 0x50)) | 0x2);  /* 0x100c54d8c */
    uint64_t t_4d94 = sub_100d7dc8c(v24_4d8c sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54d94 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c54da8 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c54e10;  /* 0x100c54db8 */
    goto L_100c54dbc;  /* 0x100c54db8 */
    uint64_t t_4dc8 = (uint64_t)_memcpy(t_4d94, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54dc8 */
    uint64_t t_4dd0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54dd0 */
    *(uint64_t *)(a0 + 0x54) = v24_4d8c;  /* 0x100c54dd8 */
    *(uint64_t *)(t_4d94 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a3);  /* 0x100c54de4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54df0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ? 1 : 0);  /* 0x100c54dfc */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ) goto L_100c54e4c;  /* 0x100c54e0c */
    goto L_100c54b54;  /* 0x100c54e0c */
    *(uint64_t *)(a0 + 0x54) = v24_4d8c;  /* 0x100c54e14 */
    *(uint64_t *)(t_4d94 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a3);  /* 0x100c54e20 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54e2c */
    uint64_t v10_4e34 = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (dispatch_table_101d76c40[((*(uint32_t *)(a0 + 0x50)) + 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt ? 1 : 0)]) ? 1 : 0);  /* 0x100c54e34 */
    *(uint64_t *)(frame + 0x70) = v10_4e34;  /* 0x100c54e38 */
    goto *(dispatch_101d76c40[v10_4e34]);  /* table 101d76c40, 64 entries; first: 0x100c54b54, 0x100c54e4c, 0x100c54e7c, 0x100c54e9c, 0x100c54ed4, 0x100c54eec ... */  /* 0x100c54e48 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100c54e68 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ) goto L_100c54e9c;  /* 0x100c54e78 */
    goto L_100c54e7c;  /* 0x100c54e78 */
    goto L_100c54ea0;  /* 0x100c54e98 */
L_100c54e9c:;
L_100c54ea0:;
    uint64_t v23_4ea4 = (0x8 > (*(uint32_t *)(a0 + 0x50)) - 0xfebd4e8 + 0x2 + 0xfebd4e8 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) - 0xfebd4e8 + 0x2 + 0xfebd4e8);  /* 0x100c54ea4 */
    uint64_t t_4eac = sub_100d7dc8c(v23_4ea4 sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54eac */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c54ec0 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c54eec;  /* 0x100c54ed0 */
    goto L_100c54ed4;  /* 0x100c54ed0 */
    uint64_t t_4ee0 = (uint64_t)_memcpy(t_4eac, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54ee0 */
    uint64_t t_4ee8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54ee8 */
    *(uint64_t *)(a0 + 0x54) = v23_4ea4;  /* 0x100c54ef0 */
L_100c54ef8:;
    *(uint64_t *)(t_4eac + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a4);  /* 0x100c54efc */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54f08 */
    uint64_t t_4f18 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + 0x1, a5, a4, a5);  /* 0x100c54f18 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c54f1c */
    return t_4f18;  /* 0x100c54f3c */
}

// ---- 0x100c54f40..0x100c553d8 (294 insns) ----
uint64_t sub_100c54f40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_518c;
    uint64_t t_51c0;
    uint64_t t_51c8;
    uint64_t t_5228;
    uint64_t t_525c;
    uint64_t t_5264;
    uint64_t t_5338;
    uint64_t t_536c;
    uint64_t t_5374;
    uint64_t t_53ac;
    uint64_t v10_51f8;
    uint64_t v10_52a8;
    uint64_t v10_52e4;
    uint64_t v11_5318;
    uint64_t v24_5184;
    uint64_t v8_531c;
    uint64_t v9_513c;
L_100c54f40:;
    *(uint64_t *)(frame + 0x164) = 0x101d76c70;  /* 0x100c54f74 */
    *(uint64_t *)(frame + 0x160) = ((a4 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c54f8c */
    *(uint64_t *)(frame + 0x154) = 0x101d76c80;  /* 0x100c54f90 */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c54fa4 */
    *(uint64_t *)(frame + 0x134) = 0x101d76c90;  /* 0x100c54fa8 */
    *(uint64_t *)(frame + 0x120) = 0x2fa;  /* 0x100c54fb0 */
    *(uint64_t *)(frame + 0x114) = 0x101d76ca0;  /* 0x100c54fbc */
    *(uint64_t *)(frame + 0x140) = 0x2fd;  /* 0x100c54fc4 */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100c54fc8 */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100c54fd0 */
    *(uint64_t *)(frame + 0x100) = 0x2fc;  /* 0x100c54fd8 */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c54fdc */
    *(uint64_t *)(frame + 0xf0) = 0x2fd;  /* 0x100c54fe8 */
    *(uint64_t *)(frame + 0xe4) = 0x101d76cb0;  /* 0x100c54fec */
    *(uint64_t *)(frame + 0xd4) = 0x101d6cae0;  /* 0x100c54ff0 */
    *(uint64_t *)(frame + 0xd0) = 0x304;  /* 0x100c55000 */
    *(uint64_t *)(frame + 0xc4) = 0x101d76cc0;  /* 0x100c55004 */
    *(uint64_t *)(frame + 0xb0) = 0x301;  /* 0x100c5500c */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c55018 */
    *(uint64_t *)(frame + 0xa4) = 0x101d76cd0;  /* 0x100c5501c */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c55020 */
    *(uint64_t *)(frame + 0x90) = 0x303;  /* 0x100c55028 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c5502c */
    *(uint64_t *)(frame + 0x80) = 0x304;  /* 0x100c55030 */
    *(uint64_t *)(frame + 0x74) = 0x101d76ce0;  /* 0x100c5503c */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c55040 */
    *(uint64_t *)(frame + 0x60) = 0x30b;  /* 0x100c55048 */
    *(uint64_t *)(frame + 0x54) = 0x101d76cf0;  /* 0x100c55054 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c55058 */
    *(uint64_t *)(frame + 0x40) = 0x308;  /* 0x100c55060 */
    *(uint64_t *)(frame + 0x34) = 0x101d76d00;  /* 0x100c5506c */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c55070 */
    *(uint64_t *)(frame + 0x20) = 0x30a;  /* 0x100c55078 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c5507c */
    *(uint64_t *)(frame + 0x10) = 0x30b;  /* 0x100c55080 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c55084 */
    *(uint64_t *)(frame + 0x0) = 0x30c;  /* 0x100c5508c */
    if (((a4 >> 0x18) == 0x0 ) goto L_100c553b4;  /* 0x100c55094 */
    goto L_100c55098;  /* 0x100c55094 */
    /* 0x100c550a4: fmov s8, s0 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x50)) == 0x30c ? 1 : 0);  /* 0x100c550bc */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x30c ) goto L_100c55144;  /* 0x100c550cc */
    goto L_100c550d0;  /* 0x100c550cc */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c550d8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef;  /* 0x100c550f4 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100c55100 */
    if (((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef == (*(uint64_t *)(a1)) ) goto L_100c55114;  /* 0x100c55110 */
    goto L_100c552b4;  /* 0x100c55110 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef == 0x0 ? 1 : 0);  /* 0x100c55120 */
    if (((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef == 0x0 ) goto L_100c5517c;  /* 0x100c55130 */
    goto L_100c55134;  /* 0x100c55130 */
    uint64_t v9_513c = (*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef + (*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef cinc lt;  /* 0x100c5513c */
    goto L_100c55180;  /* 0x100c55140 */
L_100c55144:;
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(a0 + 0x50)) + 0x2 == 0x0 ? 1 : 0);  /* 0x100c55158 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x2 == 0x0 ) goto L_100c55218;  /* 0x100c55168 */
    goto L_100c5516c;  /* 0x100c55168 */
    goto L_100c5521c;  /* 0x100c55178 */
L_100c5517c:;
L_100c55180:;
    uint64_t v24_5184 = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 + (*(uint32_t *)(a0 + 0x50)) + 0x2 cinc lt ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2 + (*(uint32_t *)(a0 + 0x50)) + 0x2 cinc lt);  /* 0x100c55184 */
    uint64_t t_518c = sub_100d7dc8c(v24_5184 sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c5518c */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c551a0 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c551cc;  /* 0x100c551b0 */
    goto L_100c551b4;  /* 0x100c551b0 */
    uint64_t t_51c0 = (uint64_t)_memcpy(t_518c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c551c0 */
    uint64_t t_51c8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c551c8 */
    *(uint64_t *)(a0 + 0x54) = v24_5184;  /* 0x100c551d0 */
    *(uint64_t *)(t_518c + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a2);  /* 0x100c551dc */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1;  /* 0x100c551f0 */
    uint64_t v10_51f8 = ((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x2 cinc lt ? 1 : 0);  /* 0x100c551f8 */
    *(uint64_t *)(frame + 0x70) = v10_51f8;  /* 0x100c551fc */
    goto *(dispatch_101d76ce0[v10_51f8]);  /* table 101d76ce0, 64 entries; first: 0x100c55210, 0x100c552f0, 0x100c55310, 0x100c55328, 0x100c55360, 0x100c55378 ... */  /* 0x100c5520c */
    goto L_100c55384;  /* 0x100c55214 */
L_100c55218:;
L_100c5521c:;
    uint64_t t_5228 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) ? 0x8 : *(uint32_t *)(a0 + 0x50)) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55228 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c5523c */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c55268;  /* 0x100c5524c */
    goto L_100c55250;  /* 0x100c5524c */
    uint64_t t_525c = (uint64_t)_memcpy(t_5228, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5525c */
    uint64_t t_5264 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55264 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) ? 0x8 : *(uint32_t *)(a0 + 0x50));  /* 0x100c5526c */
    *(uint64_t *)(t_5228 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(t_518c);  /* 0x100c55278 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef;  /* 0x100c55294 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef == dispatch_table_101d76ce0[v10_51f8] ? 1 : 0);  /* 0x100c552a0 */
    uint64_t v10_52a8 = dispatch_table_101d76cb0[((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef == dispatch_table_101d76ce0[v10_51f8] ? 1 : 0)];  /* 0x100c552a8 */
    goto *(v10_52a8);  /* unresolved indirect jump */  /* 0x100c552b0 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + (*(uint32_t *)(a0 + 0x50)) - 0x19c522ef + 0x1 + 0x19c522ef) = *(uint64_t *)(a2);  /* 0x100c552bc */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1;  /* 0x100c552d0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x100c552dc */
    uint64_t v10_52e4 = dispatch_table_101d76ce0[((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == (*(uint64_t *)(a2)) ? 1 : 0)];  /* 0x100c552e4 */
    goto *(v10_52e4);  /* unresolved indirect jump */  /* 0x100c552ec */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == 0x0 ? 1 : 0);  /* 0x100c552fc */
    if (((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == 0x0 ) goto L_100c55328;  /* 0x100c5530c */
    goto L_100c55310;  /* 0x100c5530c */
    uint64_t v11_5318 = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 & (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 cinc lt;  /* 0x100c55318 */
    uint64_t v8_531c = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 ^ (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 cinc lt;  /* 0x100c5531c */
    goto L_100c5532c;  /* 0x100c55324 */
L_100c55328:;
L_100c5532c:;
    uint64_t t_5338 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55338 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c5534c */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c55378;  /* 0x100c5535c */
    goto L_100c55360;  /* 0x100c5535c */
    uint64_t t_536c = (uint64_t)_memcpy(t_5338, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5536c */
    uint64_t t_5374 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55374 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c5537c */
L_100c55384:;
    *(uint64_t *)(t_5338 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a3);  /* 0x100c55388 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c55394 */
    /* 0x100c553a8: fmov s0, s8 */
    uint64_t t_53ac = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + 0x1, a4, 0x1, a5);  /* 0x100c553ac */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c553b0 */
    return t_53ac;  /* 0x100c553d4 */
}

// ---- 0x100c553d8..0x100c55844 (283 insns) ----
uint64_t sub_100c553d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_560c;
    uint64_t t_5640;
    uint64_t t_5648;
    uint64_t t_56a8;
    uint64_t t_56dc;
    uint64_t t_56e4;
    uint64_t t_57a8;
    uint64_t t_57dc;
    uint64_t t_57e4;
    uint64_t t_581c;
    uint64_t v10_5590;
    uint64_t v10_5678;
    uint64_t v10_5720;
    uint64_t v10_575c;
    uint64_t v24_5604;
    uint64_t v8_5790;
    uint64_t v9_55c4;
L_100c553d8:;
    *(uint64_t *)(frame + 0x164) = 0x101d76d10;  /* 0x100c55408 */
    *(uint64_t *)(frame + 0x160) = ((a4 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c55420 */
    *(uint64_t *)(frame + 0x154) = 0x101d76d20;  /* 0x100c55424 */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c55438 */
    *(uint64_t *)(frame + 0x134) = 0x101d76d30;  /* 0x100c5543c */
    *(uint64_t *)(frame + 0x120) = 0x311;  /* 0x100c55444 */
    *(uint64_t *)(frame + 0x114) = 0x101d76d40;  /* 0x100c55450 */
    *(uint64_t *)(frame + 0x140) = 0x314;  /* 0x100c55458 */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100c5545c */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100c55464 */
    *(uint64_t *)(frame + 0x100) = 0x313;  /* 0x100c5546c */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c55470 */
    *(uint64_t *)(frame + 0xf0) = 0x314;  /* 0x100c5547c */
    *(uint64_t *)(frame + 0xe4) = 0x101d76d50;  /* 0x100c55480 */
    *(uint64_t *)(frame + 0xd4) = 0x101d6cae0;  /* 0x100c55484 */
    *(uint64_t *)(frame + 0xd0) = 0x31b;  /* 0x100c55494 */
    *(uint64_t *)(frame + 0xc4) = 0x101d76d60;  /* 0x100c55498 */
    *(uint64_t *)(frame + 0xb0) = 0x318;  /* 0x100c554a0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c554ac */
    *(uint64_t *)(frame + 0xa4) = 0x101d76d70;  /* 0x100c554b0 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c554b4 */
    *(uint64_t *)(frame + 0x90) = 0x31a;  /* 0x100c554bc */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c554c0 */
    *(uint64_t *)(frame + 0x80) = 0x31b;  /* 0x100c554c4 */
    *(uint64_t *)(frame + 0x74) = 0x101d76d80;  /* 0x100c554d0 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c554d4 */
    *(uint64_t *)(frame + 0x60) = 0x322;  /* 0x100c554dc */
    *(uint64_t *)(frame + 0x54) = 0x101d76d90;  /* 0x100c554e8 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c554ec */
    *(uint64_t *)(frame + 0x40) = 0x31f;  /* 0x100c554f4 */
    *(uint64_t *)(frame + 0x34) = 0x101d76da0;  /* 0x100c55500 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c55504 */
    *(uint64_t *)(frame + 0x20) = 0x321;  /* 0x100c5550c */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c55510 */
    *(uint64_t *)(frame + 0x10) = 0x322;  /* 0x100c55514 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c55518 */
    *(uint64_t *)(frame + 0x0) = 0x323;  /* 0x100c55520 */
    if (((a4 >> 0x18) == 0x0 ) goto L_100c55824;  /* 0x100c55528 */
    goto L_100c5552c;  /* 0x100c55528 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x50)) == 0x323 ? 1 : 0);  /* 0x100c5554c */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x323 ) goto L_100c555cc;  /* 0x100c5555c */
    goto L_100c55560;  /* 0x100c5555c */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c55568 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1;  /* 0x100c5557c */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1 == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100c55588 */
    uint64_t v10_5590 = dispatch_table_101d76d50[((*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1 == (*(uint64_t *)(a1)) ? 1 : 0)];  /* 0x100c55590 */
    goto *(v10_5590);  /* unresolved indirect jump */  /* 0x100c55598 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1 == 0x0 ? 1 : 0);  /* 0x100c555a8 */
    if (((*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1 == 0x0 ) goto L_100c555fc;  /* 0x100c555b8 */
    goto L_100c555bc;  /* 0x100c555b8 */
    uint64_t v9_55c4 = (*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1 cinc lt;  /* 0x100c555c4 */
    goto L_100c55600;  /* 0x100c555c8 */
L_100c555cc:;
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(a0 + 0x50)) + 0x2 == 0x0 ? 1 : 0);  /* 0x100c555d8 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x2 == 0x0 ) goto L_100c55698;  /* 0x100c555e8 */
    goto L_100c555ec;  /* 0x100c555e8 */
    goto L_100c5569c;  /* 0x100c555f8 */
L_100c555fc:;
L_100c55600:;
    uint64_t v24_5604 = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 + (*(uint32_t *)(a0 + 0x50)) + 0x2 cinc lt ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2 + (*(uint32_t *)(a0 + 0x50)) + 0x2 cinc lt);  /* 0x100c55604 */
    uint64_t t_560c = sub_100d7dc8c(v24_5604 sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c5560c */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c55620 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c5564c;  /* 0x100c55630 */
    goto L_100c55634;  /* 0x100c55630 */
    uint64_t t_5640 = (uint64_t)_memcpy(t_560c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c55640 */
    uint64_t t_5648 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55648 */
    *(uint64_t *)(a0 + 0x54) = v24_5604;  /* 0x100c55650 */
    *(uint64_t *)(t_560c + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a2);  /* 0x100c5565c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1;  /* 0x100c55670 */
    uint64_t v10_5678 = ((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == (*(uint32_t *)(a0 + 0x50)) + 0x2 cinc lt ? 1 : 0);  /* 0x100c55678 */
    *(uint64_t *)(frame + 0x70) = v10_5678;  /* 0x100c5567c */
    goto *(dispatch_101d76d80[v10_5678]);  /* table 101d76d80, 64 entries; first: 0x100c55690, 0x100c55768, 0x100c55788, 0x100c55798, 0x100c557d0, 0x100c557e8 ... */  /* 0x100c5568c */
    goto L_100c557f4;  /* 0x100c55694 */
L_100c55698:;
L_100c5569c:;
    uint64_t t_56a8 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) ? 0x8 : *(uint32_t *)(a0 + 0x50)) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c556a8 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c556bc */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c556e8;  /* 0x100c556cc */
    goto L_100c556d0;  /* 0x100c556cc */
    uint64_t t_56dc = (uint64_t)_memcpy(t_56a8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c556dc */
    uint64_t t_56e4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c556e4 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) ? 0x8 : *(uint32_t *)(a0 + 0x50));  /* 0x100c556ec */
    *(uint64_t *)(t_56a8 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(t_560c);  /* 0x100c556f8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1;  /* 0x100c5570c */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1 == dispatch_table_101d76d80[v10_5678] ? 1 : 0);  /* 0x100c55718 */
    uint64_t v10_5720 = dispatch_table_101d76d50[((*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1 == dispatch_table_101d76d80[v10_5678] ? 1 : 0)];  /* 0x100c55720 */
    goto *(v10_5720);  /* unresolved indirect jump */  /* 0x100c55728 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + (*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1) = *(uint64_t *)(a2);  /* 0x100c55734 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1;  /* 0x100c55748 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x100c55754 */
    uint64_t v10_575c = dispatch_table_101d76d80[((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == (*(uint64_t *)(a2)) ? 1 : 0)];  /* 0x100c5575c */
    goto *(v10_575c);  /* unresolved indirect jump */  /* 0x100c55764 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == 0x0 ? 1 : 0);  /* 0x100c55774 */
    if (((*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 == 0x0 ) goto L_100c55798;  /* 0x100c55784 */
    goto L_100c55788;  /* 0x100c55784 */
    uint64_t v8_5790 = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1 cinc lt;  /* 0x100c55790 */
    goto L_100c5579c;  /* 0x100c55794 */
L_100c55798:;
L_100c5579c:;
    uint64_t t_57a8 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c557a8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c557bc */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c557e8;  /* 0x100c557cc */
    goto L_100c557d0;  /* 0x100c557cc */
    uint64_t t_57dc = (uint64_t)_memcpy(t_57a8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c557dc */
    uint64_t t_57e4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c557e4 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c557ec */
L_100c557f4:;
    *(uint64_t *)(t_57a8 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a3);  /* 0x100c557f8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1;  /* 0x100c5580c */
    uint64_t t_581c = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) ^ 0x1 + (*(uint32_t *)(a0 + 0x50)) & 0x1, a4, a4, a5);  /* 0x100c5581c */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55820 */
    return t_581c;  /* 0x100c55840 */
}

// ---- 0x100c55844..0x100c559a0 (87 insns) ----
uint64_t sub_100c55844(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_593c;
    uint64_t t_5960;
    uint64_t t_5984;
L_100c55844:;
    /* 0x100c5585c: fmov s8, s1 */
    *(uint64_t *)(frame + 0x44) = 0x101d76db0;  /* 0x100c55868 */
    /* 0x100c55870: fmov s1, #0.50000000 */
    /* 0x100c55874: fcmp s0, s1 */
    /* 0x100c55878: ccmp w9, #0, #4, pl */
    *(uint64_t *)(frame + 0x40) = (eq ? 1 : 0);  /* 0x100c5588c */
    *(uint64_t *)(frame + 0x34) = 0x101d76dc0;  /* 0x100c55890 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c5589c */
    *(uint64_t *)(frame + 0x20) = 0x327;  /* 0x100c558a4 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c558a8 */
    *(uint64_t *)(frame + 0x10) = 0x327;  /* 0x100c558ac */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c558b0 */
    *(uint64_t *)(frame + 0x0) = 0x328;  /* 0x100c558b8 */
    if ((eq ) goto L_100c5598c;  /* 0x100c558c0 */
    goto L_100c558c4;  /* 0x100c558c0 */
    *(uint64_t *)(frame + 0x30) = (a3 < 0x1 ? 1 : 0);  /* 0x100c558d4 */
    if ((a3 < 0x1 ) goto L_100c55948;  /* 0x100c558e4 */
    goto L_100c558e8;  /* 0x100c558e4 */
    /* 0x100c55900: ucvtf s1, w8 */
    /* 0x100c55918: ucvtf s2, w2 */
    /* 0x100c55924: fmul s2, s2, s3 */
    /* 0x100c55928: fdiv s2, s2, s1 */
    /* 0x100c5592c: fmov s1, #-0.50000000 */
    /* 0x100c55930: fadd s0, s0, s1 */
    /* 0x100c55934: movi d1, #0000000000000000 */
    uint64_t t_593c = sub_100c51a18(a0, a1, ((a3 < 0x200 ? a3 : 0x200) > 0x3 ? (a3 < 0x200 ? a3 : 0x200) : 0x3) + 0x13400f4de, a3, a4, a5);  /* 0x100c5593c */
    goto L_100c55970;  /* 0x100c55944 */
L_100c55948:;
    /* 0x100c55948: fmov s1, #-0.50000000 */
    /* 0x100c5594c: fadd s0, s0, s1 */
    uint64_t t_5960 = sub_100c50c98(a0, a1, 0x40c90fdb, 0x40c90fdb, 0x40c90fdb, a5);  /* 0x100c55960 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x40c90fdb;  /* 0x100c5596c */
L_100c55970:;
    /* 0x100c55980: fmov s0, s8 */
    uint64_t t_5984 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) - 0x40c90fdb, a2, 0x40c90fdb, a5);  /* 0x100c55984 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55988 */
    return t_5984;  /* 0x100c5599c */
}

// ---- 0x100c559a0..0x100c55ac8 (74 insns) ----
uint64_t sub_100c559a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_5a78;
    uint64_t t_5a94;
    uint64_t t_5ab0;
L_100c559a0:;
    *(uint64_t *)(frame + 0x44) = 0x101d76dd0;  /* 0x100c559c0 */
    /* 0x100c559c4: fmov s1, #0.50000000 */
    /* 0x100c559c8: fcmp s0, s1 */
    /* 0x100c559cc: ccmp w8, #0, #4, pl */
    *(uint64_t *)(frame + 0x40) = (eq ? 1 : 0);  /* 0x100c559e0 */
    *(uint64_t *)(frame + 0x34) = 0x101d76de0;  /* 0x100c559e4 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c559f0 */
    *(uint64_t *)(frame + 0x20) = 0x32c;  /* 0x100c559f8 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c559fc */
    *(uint64_t *)(frame + 0x10) = 0x32c;  /* 0x100c55a00 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c55a04 */
    *(uint64_t *)(frame + 0x0) = 0x32d;  /* 0x100c55a0c */
    if ((eq ) goto L_100c55ab8;  /* 0x100c55a14 */
    goto L_100c55a18;  /* 0x100c55a14 */
    *(uint64_t *)(frame + 0x30) = (a3 < 0x1 ? 1 : 0);  /* 0x100c55a28 */
    if ((a3 < 0x1 ) goto L_100c55a84;  /* 0x100c55a38 */
    goto L_100c55a3c;  /* 0x100c55a38 */
    /* 0x100c55a54: ucvtf s1, w8 */
    /* 0x100c55a5c: ucvtf s2, w2 */
    /* 0x100c55a68: fmul s2, s2, s3 */
    /* 0x100c55a6c: fdiv s2, s2, s1 */
    /* 0x100c55a70: movi d1, #0000000000000000 */
    uint64_t t_5a78 = sub_100c51a18(a0, a1, ((a3 < 0x200 ? a3 : 0x200) > 0x3 ? (a3 < 0x200 ? a3 : 0x200) : 0x3) - 0x1, a3, a4, a5);  /* 0x100c55a78 */
    goto L_100c55aa4;  /* 0x100c55a80 */
L_100c55a84:;
    uint64_t t_5a94 = sub_100c50c98(a0, a1, 0x40c90fdb, 0x40c90fdb, 0x40c90fdb, a5);  /* 0x100c55a94 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x40c90fdb;  /* 0x100c55aa0 */
L_100c55aa4:;
    uint64_t t_5ab0 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) - 0x40c90fdb, a2, 0x40c90fdb, a5);  /* 0x100c55ab0 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55ab4 */
    return t_5ab0;  /* 0x100c55ac4 */
}

// ---- 0x100c55ac8..0x100c55bb0 (58 insns) ----
uint64_t sub_100c55ac8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_5b78;
    uint64_t t_5b94;
    uint64_t v8_5b18;
L_100c55ac8:;
    *(uint64_t *)(frame + 0x14) = 0x101d76df0;  /* 0x100c55ae8 */
    uint64_t v8_5b18 = dispatch_table_101d76df0[((a2 >> 0x18) == 0x0 ? 1 : 0) ^ (a3 < 0x3 ? 1 : 0) | ((a2 >> 0x18) != 0x0 ? 1 : 0) csinc 0 ^ 0x1];  /* 0x100c55b18 */
    *(uint64_t *)(frame + 0x10) = ((a2 >> 0x18) == 0x0 ? 1 : 0) ^ (a3 < 0x3 ? 1 : 0) | ((a2 >> 0x18) != 0x0 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100c55b1c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c55b28 */
    *(uint64_t *)(frame + 0x0) = 0x32f;  /* 0x100c55b30 */
    goto *(v8_5b18);  /* unresolved indirect jump */  /* 0x100c55b38 */
    /* 0x100c55b40: fmov s8, s1 */
    /* 0x100c55b48: ucvtf s1, w3 */
    /* 0x100c55b4c: fmov s2, #-1.00000000 */
    /* 0x100c55b50: fadd s2, s1, s2 */
    /* 0x100c55b5c: fmul s2, s2, s3 */
    /* 0x100c55b60: fdiv s2, s2, s1 */
    /* 0x100c55b64: fmov s1, #-0.50000000 */
    /* 0x100c55b68: fadd s0, s0, s1 */
    /* 0x100c55b74: movi d1, #0000000000000000 */
    uint64_t t_5b78 = sub_100c51a18(a0, a1, a3 + a3, a3, a4, a5);  /* 0x100c55b78 */
    /* 0x100c55b90: fmov s0, s8 */
    uint64_t t_5b94 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a2, 0x40c90fdb, a5);  /* 0x100c55b94 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55b98 */
    return t_5b94;  /* 0x100c55bac */
}

// ---- 0x100c55bb0..0x100c55c5c (43 insns) ----
uint64_t sub_100c55bb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_5c30;
    uint64_t t_5c44;
L_100c55bb0:;
    *(uint64_t *)(frame + 0x14) = 0x101d76e00;  /* 0x100c55bd0 */
    /* 0x100c55bd4: ccmp w3, #2, #4, ne */
    *(uint64_t *)(frame + 0x10) = (a2 > 0xff000000 ? 1 : 0) ^ 0x1;  /* 0x100c55be4 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c55bf0 */
    *(uint64_t *)(frame + 0x0) = 0x331;  /* 0x100c55bf8 */
    goto *(dispatch_101d76e00[(a2 > 0xff000000 ? 1 : 0) ^ 0x1]);  /* table 101d76e00, 64 entries; first: 0x100c55c04, 0x100c55c4c, 0x100c55ccc, 0x100c55d74, 0x100c55d00, 0x100c55d04 ... */  /* 0x100c55c00 */
    /* 0x100c55c0c: ucvtf s1, w3 */
    /* 0x100c55c10: fmov s2, #-1.00000000 */
    /* 0x100c55c14: fadd s2, s1, s2 */
    /* 0x100c55c20: fmul s2, s2, s3 */
    /* 0x100c55c24: fdiv s2, s2, s1 */
    /* 0x100c55c2c: movi d1, #0000000000000000 */
    uint64_t t_5c30 = sub_100c51a18(a0, a1, a3 - 0x40c90fdb, a3, a4, a5);  /* 0x100c55c30 */
    uint64_t t_5c44 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a2, a4, a5);  /* 0x100c55c44 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55c48 */
    return t_5c44;  /* 0x100c55c58 */
}

// ---- 0x100c55c5c..0x100c55d8c (76 insns) ----
uint64_t sub_100c55c5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_5d14;
    uint64_t t_5d50;
    uint64_t t_5d6c;
L_100c55c5c:;
    *(uint64_t *)(frame + 0x34) = 0x101d76e10;  /* 0x100c55c80 */
    *(uint64_t *)(frame + 0x30) = ((a3 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c55c94 */
    *(uint64_t *)(frame + 0x24) = 0x101d76e20;  /* 0x100c55ca0 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c55cac */
    *(uint64_t *)(frame + 0x10) = 0x334;  /* 0x100c55cb4 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c55cb8 */
    *(uint64_t *)(frame + 0x0) = 0x335;  /* 0x100c55cc0 */
    if (((a3 >> 0x18) == 0x0 ) goto L_100c55d74;  /* 0x100c55cc8 */
    goto L_100c55ccc;  /* 0x100c55cc8 */
    /* 0x100c55cd4: fmov s8, s1 */
    /* 0x100c55cd8: fmov s9, s0 */
    *(uint64_t *)(frame + 0x20) = (a4 < 0x1 ? 1 : 0);  /* 0x100c55cec */
    if ((a4 < 0x1 ) goto L_100c55d04;  /* 0x100c55cfc */
    goto L_100c55d00;  /* 0x100c55cfc */
    goto L_100c55d1c;  /* 0x100c55d00 */
L_100c55d04:;
    /* 0x100c55d08: fcmp s0, s1 */
    /* 0x100c55d0c: fcsel s0, s0, s1, ge */
    uint64_t t_5d14 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c55d14 */
L_100c55d1c:;
    /* 0x100c55d1c: scvtf s0, w4 */
    /* 0x100c55d20: fmov s1, #-1.00000000 */
    /* 0x100c55d24: fadd s1, s0, s1 */
    /* 0x100c55d30: fmul s1, s1, s2 */
    /* 0x100c55d34: fdiv s2, s1, s0 */
    /* 0x100c55d3c: movi d1, #0000000000000000 */
    /* 0x100c55d4c: fmov s0, s9 */
    uint64_t t_5d50 = sub_100c52304(a0, a1, a2, t_5d14 - 0x40c90fdb, t_5d14, a5);  /* 0x100c55d50 */
    /* 0x100c55d68: fmov s0, s8 */
    uint64_t t_5d6c = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a3, 0x40c90fdb, a5);  /* 0x100c55d6c */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55d70 */
    return t_5d6c;  /* 0x100c55d88 */
}

// ---- 0x100c55d8c..0x100c55eb0 (73 insns) ----
uint64_t sub_100c55d8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_5e40;
    uint64_t t_5e7c;
    uint64_t t_5e90;
L_100c55d8c:;
    *(uint64_t *)(frame + 0x34) = 0x101d76e30;  /* 0x100c55db0 */
    *(uint64_t *)(frame + 0x30) = ((a3 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c55dc4 */
    *(uint64_t *)(frame + 0x24) = 0x101d76e40;  /* 0x100c55dd0 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c55ddc */
    *(uint64_t *)(frame + 0x10) = 0x338;  /* 0x100c55de4 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c55de8 */
    *(uint64_t *)(frame + 0x0) = 0x339;  /* 0x100c55df0 */
    if (((a3 >> 0x18) == 0x0 ) goto L_100c55e98;  /* 0x100c55df8 */
    goto L_100c55dfc;  /* 0x100c55df8 */
    /* 0x100c55e04: fmov s8, s0 */
    *(uint64_t *)(frame + 0x20) = (a4 < 0x1 ? 1 : 0);  /* 0x100c55e18 */
    if ((a4 < 0x1 ) goto L_100c55e30;  /* 0x100c55e28 */
    goto L_100c55e2c;  /* 0x100c55e28 */
    goto L_100c55e48;  /* 0x100c55e2c */
L_100c55e30:;
    /* 0x100c55e34: fcmp s0, s1 */
    /* 0x100c55e38: fcsel s0, s0, s1, ge */
    uint64_t t_5e40 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c55e40 */
L_100c55e48:;
    /* 0x100c55e48: scvtf s0, w4 */
    /* 0x100c55e4c: fmov s1, #-1.00000000 */
    /* 0x100c55e50: fadd s1, s0, s1 */
    /* 0x100c55e5c: fmul s1, s1, s2 */
    /* 0x100c55e60: fdiv s2, s1, s0 */
    /* 0x100c55e68: movi d1, #0000000000000000 */
    /* 0x100c55e78: fmov s0, s8 */
    uint64_t t_5e7c = sub_100c52304(a0, a1, a2, t_5e40 - 0x40c90fdb, t_5e40, a5);  /* 0x100c55e7c */
    uint64_t t_5e90 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a3, t_5e40, a5);  /* 0x100c55e90 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55e94 */
    return t_5e90;  /* 0x100c55eac */
}

// ---- 0x100c55eb0..0x100c560b0 (128 insns) ----
uint64_t sub_100c55eb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_5ff4;
    uint64_t t_6028;
    uint64_t t_6030;
    uint64_t t_6068;
    uint64_t t_6084;
    uint64_t v8_5fdc;
L_100c55eb0:;
    *(uint64_t *)(frame + 0x84) = 0x101d76e50;  /* 0x100c55ee0 */
    *(uint64_t *)(frame + 0x80) = ((a5 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c55ef0 */
    *(uint64_t *)(frame + 0x74) = 0x101d76e60;  /* 0x100c55efc */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c55f08 */
    *(uint64_t *)(frame + 0x54) = 0x101d76e70;  /* 0x100c55f14 */
    *(uint64_t *)(frame + 0x40) = 0x33e;  /* 0x100c55f1c */
    *(uint64_t *)(frame + 0x34) = 0x101d76e80;  /* 0x100c55f28 */
    *(uint64_t *)(frame + 0x60) = 0x341;  /* 0x100c55f30 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c55f34 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c55f38 */
    *(uint64_t *)(frame + 0x20) = 0x340;  /* 0x100c55f44 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c55f48 */
    *(uint64_t *)(frame + 0x10) = 0x341;  /* 0x100c55f4c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c55f50 */
    *(uint64_t *)(frame + 0x0) = 0x342;  /* 0x100c55f58 */
    if (((a5 >> 0x18) == 0x0 ) goto L_100c5608c;  /* 0x100c55f60 */
    goto L_100c55f64;  /* 0x100c55f60 */
    /* 0x100c55f78: fmov s8, s0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) == 0x342 ? 1 : 0);  /* 0x100c55f90 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x342 ) goto L_100c55fac;  /* 0x100c55fa0 */
    goto L_100c55fa4;  /* 0x100c55fa0 */
    goto L_100c56040;  /* 0x100c55fa8 */
L_100c55fac:;
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x50)) == 0x0 ? 1 : 0);  /* 0x100c55fb8 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x0 ) goto L_100c55fe4;  /* 0x100c55fc8 */
    goto L_100c55fcc;  /* 0x100c55fc8 */
    uint64_t v8_5fdc = (*(uint32_t *)(a0 + 0x50)) & (*(uint32_t *)(a0 + 0x50)) cinc lt + (*(uint32_t *)(a0 + 0x50)) | (*(uint32_t *)(a0 + 0x50)) cinc lt;  /* 0x100c55fdc */
    goto L_100c55fe8;  /* 0x100c55fe0 */
L_100c55fe4:;
L_100c55fe8:;
    uint64_t t_5ff4 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1) sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c55ff4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c56008 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c56034;  /* 0x100c56018 */
    goto L_100c5601c;  /* 0x100c56018 */
    uint64_t t_6028 = (uint64_t)_memcpy(t_5ff4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c56028 */
    uint64_t t_6030 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c56030 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1);  /* 0x100c56038 */
L_100c56040:;
    *(uint64_t *)(t_5ff4 + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c56044 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c56050 */
    uint64_t t_6068 = sub_100c52724(a0, a2, a3, a4, a6, a5);  /* 0x100c56068 */
    /* 0x100c56080: fmov s0, s8 */
    uint64_t t_6084 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a5, 0x0, a5);  /* 0x100c56084 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c56088 */
    return t_6084;  /* 0x100c560ac */
}

// ---- 0x100c560b0..0x100c562a0 (124 insns) ----
uint64_t sub_100c560b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_61ec;
    uint64_t t_6220;
    uint64_t t_6228;
    uint64_t t_625c;
    uint64_t t_6278;
    uint64_t v26_61e4;
L_100c560b0:;
    *(uint64_t *)(frame + 0x84) = 0x101d76e90;  /* 0x100c560dc */
    *(uint64_t *)(frame + 0x80) = ((a4 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c560ec */
    *(uint64_t *)(frame + 0x74) = 0x101d76ea0;  /* 0x100c560f8 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c56104 */
    *(uint64_t *)(frame + 0x54) = 0x101d76eb0;  /* 0x100c56110 */
    *(uint64_t *)(frame + 0x40) = 0x347;  /* 0x100c56118 */
    *(uint64_t *)(frame + 0x34) = 0x101d76ec0;  /* 0x100c56124 */
    *(uint64_t *)(frame + 0x60) = 0x34a;  /* 0x100c5612c */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c56130 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c56134 */
    *(uint64_t *)(frame + 0x20) = 0x349;  /* 0x100c56140 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c56144 */
    *(uint64_t *)(frame + 0x10) = 0x34a;  /* 0x100c56148 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5614c */
    *(uint64_t *)(frame + 0x0) = 0x34b;  /* 0x100c56154 */
    if (((a4 >> 0x18) == 0x0 ) goto L_100c56280;  /* 0x100c5615c */
    goto L_100c56160;  /* 0x100c5615c */
    /* 0x100c56170: fmov s8, s0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) == 0x34b ? 1 : 0);  /* 0x100c56188 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x34b ) goto L_100c561a4;  /* 0x100c56198 */
    goto L_100c5619c;  /* 0x100c56198 */
    goto L_100c56238;  /* 0x100c561a0 */
L_100c561a4:;
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x50)) == 0x0 ? 1 : 0);  /* 0x100c561b8 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x0 ) goto L_100c561dc;  /* 0x100c561c8 */
    goto L_100c561cc;  /* 0x100c561c8 */
    goto L_100c561e0;  /* 0x100c561d8 */
L_100c561dc:;
L_100c561e0:;
    uint64_t v26_61e4 = (0x8 > (*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) & 0x1 + (*(uint32_t *)(a0 + 0x50)) | 0x1);  /* 0x100c561e4 */
    uint64_t t_61ec = sub_100d7dc8c(v26_61e4 sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c561ec */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c56200 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c5622c;  /* 0x100c56210 */
    goto L_100c56214;  /* 0x100c56210 */
    uint64_t t_6220 = (uint64_t)_memcpy(t_61ec, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c56220 */
    uint64_t t_6228 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c56228 */
    *(uint64_t *)(a0 + 0x54) = v26_61e4;  /* 0x100c56230 */
L_100c56238:;
    *(uint64_t *)(t_61ec + *(uint32_t *)(a0 + 0x50)) = *(uint64_t *)(a1);  /* 0x100c5623c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c56248 */
    uint64_t t_625c = sub_100c52d5c(a0, a2, a3, a5, a4, a5);  /* 0x100c5625c */
    /* 0x100c56274: fmov s0, s8 */
    uint64_t t_6278 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a4, 0x0, a5);  /* 0x100c56278 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c5627c */
    return t_6278;  /* 0x100c5629c */
}

// ---- 0x100c562a0..0x100c56488 (122 insns) ----
uint64_t sub_100c562a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_6430;
L_100c562a0:;
    *(uint64_t *)(frame + 0x94) = 0x101d76ed0;  /* 0x100c562d8 */
    *(uint64_t *)(frame + 0x90) = ((a3 >> 0x18) == 0x0 ? 1 : 0) cinc eq - ((a3 >> 0x18) != 0x0 ? 0 : (a4 == a5 ? 1 : 0)) & 0x1;  /* 0x100c562e8 */
    *(uint64_t *)(frame + 0x74) = 0x101d76ee0;  /* 0x100c562f4 */
    *(uint64_t *)(frame + 0x64) = 0x101d76ef0;  /* 0x100c56300 */
    *(uint64_t *)(frame + 0x50) = 0x34f;  /* 0x100c56308 */
    *(uint64_t *)(frame + 0x44) = 0x101d76f00;  /* 0x100c56314 */
    *(uint64_t *)(frame + 0x30) = 0x351;  /* 0x100c5631c */
    *(uint64_t *)(frame + 0x24) = 0x101d76f10;  /* 0x100c56328 */
    *(uint64_t *)(frame + 0x10) = 0x353;  /* 0x100c56330 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c5633c */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c56340 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c56344 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c56348 */
    *(uint64_t *)(frame + 0x0) = 0x354;  /* 0x100c56350 */
    goto *(dispatch_101d76ed0[((a3 >> 0x18) == 0x0 ? 1 : 0) cinc eq - ((a3 >> 0x18) != 0x0 ? 0 : (a4 == a5 ? 1 : 0)) & 0x1]);  /* table 101d76ed0, 64 entries; first: 0x100c56364, 0x100c56434, 0x100c56388, 0x100c56434, 0x100c563a8, 0x100c56440 ... */  /* 0x100c56360 */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)(a4)) == 0x0 ? 1 : 0);  /* 0x100c56374 */
    if (((*(uint8_t *)(a4)) == 0x0 ) goto L_100c56434;  /* 0x100c56384 */
    goto L_100c56388;  /* 0x100c56384 */
    *(uint64_t *)(frame + 0x60) = (a1 == 0x0 ? 1 : 0);  /* 0x100c56394 */
    if ((a1 == 0x0 ) goto L_100c56440;  /* 0x100c563a4 */
    goto L_100c563a8;  /* 0x100c563a4 */
    /* 0x100c563a8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40) = (a1 == 0x0 ? 1 : 0);  /* 0x100c563b0 */
    if ((a1 == 0x0 ) goto L_100c563c4;  /* 0x100c563c0 */
    goto L_100c56464;  /* 0x100c563c0 */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(a0 + 0x60);  /* 0x100c563d0 */
    *(uint64_t *)(frame + 0x20) = (a6 != (*(uint32_t *)(a0 + 0x60)) ? 1 : 0);  /* 0x100c563dc */
    if ((a6 != (*(uint32_t *)(a0 + 0x60)) ) goto L_100c563f0;  /* 0x100c563ec */
    goto L_100c56418;  /* 0x100c563ec */
    /* 0x100c563f8: fcmge v4.4s, v2.4s, v3.4s */
    /* 0x100c563fc: xtn v4.4h, v4.4s */
    /* 0x100c56400: fcmgt v5.4s, v3.4s, v2.4s */
    /* 0x100c56404: xtn v5.4h, v5.4s */
    /* 0x100c5640c: sshll v4.4s, v4.4h, #0 */
    /* 0x100c56410: bif v2.16b, v3.16b, v4.16b */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(a6);  /* 0x100c56414 */
    uint64_t t_6430 = sub_100c56488(a1, a0, a2, a3, fp - (*(uint32_t *)(a6)), a4);  /* 0x100c56430 */
    return t_6430;  /* 0x100c5643c */
    /* 0x100c56448: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xf0) = (a6 == (*(uint32_t *)(a6)) ? 1 : 0);  /* 0x100c56450 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + (a6 == (*(uint32_t *)(a6)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56460 */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(a0 + 0x60);  /* 0x100c56468 */
    *(uint64_t *)(frame + 0xd0) = (a5 != (*(uint32_t *)(a0 + 0x60)) ? 1 : 0);  /* 0x100c56474 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + (a5 != (*(uint32_t *)(a0 + 0x60)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56484 */
}

// ---- 0x100c56488..0x100c57484 (1023 insns) ----
uint64_t sub_100c56488(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t t_68a4;
    uint64_t t_6958;
    uint64_t t_69a4;
    uint64_t t_6b30;
    uint64_t t_700c;
    uint64_t t_7014;
    uint64_t t_7084;
    uint64_t t_7124;
    uint64_t t_71a0;
    uint64_t t_7270;
    uint64_t t_7450;
    uint64_t t_7454;
    uint64_t t_7458;
    uint64_t v10_6904;
    uint64_t v10_6f40;
    uint64_t v10_7330;
    uint64_t v10_73f0;
    uint64_t v23_734c;
    uint64_t v26_6f60;
    uint64_t v8_6a0c;
    uint64_t v8_6abc;
    uint64_t v8_6f18;
    uint64_t v8_703c;
    uint64_t v8_7188;
    uint64_t v8_728c;
    uint64_t v8_72dc;
    uint64_t v8_7308;
    uint64_t v8_736c;
    uint64_t v8_73a0;
    uint64_t v8_73f4;
    uint64_t v9_68e0;
    uint64_t v9_693c;
    uint64_t v9_6a60;
    uint64_t v9_6a7c;
    uint64_t v9_6a98;
    uint64_t v9_6b5c;
    uint64_t v9_6b88;
    uint64_t v9_6bac;
    uint64_t v9_6bdc;
    uint64_t v9_6bf8;
    uint64_t v9_6c18;
    uint64_t v9_6c50;
    uint64_t v9_6c74;
    uint64_t v9_6ca4;
    uint64_t v9_6fa0;
    uint64_t v9_6ff0;
    uint64_t v9_73d8;
L_100c56488:;
    *(uint64_t *)(frame + 0x60) = a7;  /* 0x100c564bc */
    *(uint64_t *)(frame + 0xc) = a3;  /* 0x100c564c0 */
    /* 0x100c564c4: fmov s8, s1 */
    /* 0x100c564c8: fmov s9, s0 */
    *(uint64_t *)(frame + 0x4a8) = 0x101d76f20;  /* 0x100c564d8 */
    *(uint64_t *)(frame + 0x58) = a2;  /* 0x100c564dc */
    /* 0x100c564e8: fcvtzs s0, s0 */
    /* 0x100c564ec: scvtf s12, s0 */
    /* 0x100c564f0: fcmp s1, s12 */
    *(uint64_t *)(frame + 0x4a4) = (mi ? 1 : 0);  /* 0x100c564f8 */
    *(uint64_t *)(frame + 0x498) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56508 */
    *(uint64_t *)(frame + 0x494) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56510 */
    *(uint64_t *)(frame + 0x488) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c5651c */
    *(uint64_t *)(frame + 0x478) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56520 */
    *(uint64_t *)(frame + 0x474) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56528 */
    *(uint64_t *)(frame + 0x468) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c56534 */
    *(uint64_t *)(frame + 0x458) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56538 */
    *(uint64_t *)(frame + 0x454) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56540 */
    *(uint64_t *)(frame + 0x448) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c5654c */
    *(uint64_t *)(frame + 0x438) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c56558 */
    *(uint64_t *)(frame + 0x428) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c5655c */
    *(uint64_t *)(frame + 0x424) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56564 */
    *(uint64_t *)(frame + 0x418) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56568 */
    *(uint64_t *)(frame + 0x414) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56570 */
    *(uint64_t *)(frame + 0x408) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c5657c */
    *(uint64_t *)(frame + 0x3f8) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c56588 */
    *(uint64_t *)(frame + 0x3e8) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c56594 */
    *(uint64_t *)(frame + 0x3d8) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c565a0 */
    *(uint64_t *)(frame + 0x3c8) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c565a4 */
    *(uint64_t *)(frame + 0x3c4) = *(uint32_t *)(a4 + 0xc);  /* 0x100c565ac */
    *(uint64_t *)(frame + 0x3b8) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c565b0 */
    *(uint64_t *)(frame + 0x3b4) = *(uint32_t *)(a4 + 0xc);  /* 0x100c565b4 */
    *(uint64_t *)(frame + 0x3a8) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c565c0 */
    *(uint64_t *)(frame + 0x398) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c565cc */
    *(uint64_t *)(frame + 0x388) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c565d8 */
    *(uint64_t *)(frame + 0x378) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c565e4 */
    *(uint64_t *)(frame + 0x368) = *(uint32_t *)(a4 + 0xc) + 0x101d76000;  /* 0x100c565f0 */
    *(uint64_t *)(frame + 0x358) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c565f4 */
    *(uint64_t *)(frame + 0x354) = *(uint32_t *)(a4 + 0xc);  /* 0x100c565fc */
    *(uint64_t *)(frame + 0x348) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56600 */
    *(uint64_t *)(frame + 0x344) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56608 */
    *(uint64_t *)(frame + 0x338) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56614 */
    *(uint64_t *)(frame + 0x328) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56620 */
    *(uint64_t *)(frame + 0x318) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c5662c */
    *(uint64_t *)(frame + 0x308) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56630 */
    *(uint64_t *)(frame + 0x304) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56638 */
    *(uint64_t *)(frame + 0x2f8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56644 */
    *(uint64_t *)(frame + 0x2e8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56650 */
    *(uint64_t *)(frame + 0x2d8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c5665c */
    *(uint64_t *)(frame + 0x2c8) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56660 */
    *(uint64_t *)(frame + 0x2c4) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56668 */
    *(uint64_t *)(frame + 0x2b8) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c5666c */
    *(uint64_t *)(frame + 0x2b4) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56674 */
    *(uint64_t *)(frame + 0x2a8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56680 */
    *(uint64_t *)(frame + 0x298) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c5668c */
    *(uint64_t *)(frame + 0x288) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56698 */
    *(uint64_t *)(frame + 0x278) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c566a4 */
    *(uint64_t *)(frame + 0x268) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c566b0 */
    *(uint64_t *)(frame + 0x258) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c566bc */
    *(uint64_t *)(frame + 0x248) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c566c0 */
    *(uint64_t *)(frame + 0x244) = *(uint32_t *)(a4 + 0xc);  /* 0x100c566c8 */
    *(uint64_t *)(frame + 0x234) = *(uint32_t *)(a4 + 0xc);  /* 0x100c566cc */
    *(uint64_t *)(frame + 0x238) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c566d8 */
    *(uint64_t *)(frame + 0x228) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c566dc */
    *(uint64_t *)(frame + 0x214) = *(uint32_t *)(a4 + 0xc);  /* 0x100c566e4 */
    *(uint64_t *)(frame + 0x208) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c566f0 */
    *(uint64_t *)(frame + 0x1f8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c566fc */
    *(uint64_t *)(frame + 0x1e8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56708 */
    *(uint64_t *)(frame + 0x1d8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56714 */
    *(uint64_t *)(frame + 0x1c8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56720 */
    *(uint64_t *)(frame + 0x1b8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c5672c */
    *(uint64_t *)(frame + 0x1a8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56738 */
    *(uint64_t *)(frame + 0x198) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56744 */
    *(uint64_t *)(frame + 0x218) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56750 */
    *(uint64_t *)(frame + 0x188) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56754 */
    *(uint64_t *)(frame + 0x174) = *(uint32_t *)(a4 + 0xc);  /* 0x100c5675c */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56768 */
    *(uint64_t *)(frame + 0x168) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c5676c */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56774 */
    *(uint64_t *)(frame + 0x158) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56780 */
    *(uint64_t *)(frame + 0x148) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56784 */
    *(uint64_t *)(frame + 0x134) = *(uint32_t *)(a4 + 0xc);  /* 0x100c5678c */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56798 */
    *(uint64_t *)(frame + 0x128) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c5679c */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(a4 + 0xc);  /* 0x100c567a4 */
    *(uint64_t *)(frame + 0x118) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c567b0 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c567b4 */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c567b8 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(a4 + 0xc);  /* 0x100c567c0 */
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c567c4 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(a4 + 0xc);  /* 0x100c567cc */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c567d0 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a4 + 0xc);  /* 0x100c567d4 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c567d8 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(a4 + 0xc);  /* 0x100c567dc */
    *(uint64_t *)(frame + 0xb8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c567e8 */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c567f4 */
    *(uint64_t *)(frame + 0x98) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56800 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c5680c */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)(a4 + 0xc) + 0x101d6c000;  /* 0x100c56810 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56818 */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(a4 + 0xc) + 0x101d77000;  /* 0x100c56824 */
    if ((mi ) goto L_100c57420;  /* 0x100c5682c */
    goto L_100c56830;  /* 0x100c5682c */
    *(uint64_t *)(frame + 0x4) = (a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc)));  /* 0x100c5685c */
    *(uint64_t *)(frame + 0x0) = a3 | (*(uint32_t *)(a4 + 0xc));  /* 0x100c56868 */
    /* 0x100c56874: fcvtzs s0, s0 */
    /* 0x100c56878: scvtf s13, s0 */
    *(uint64_t *)(frame + 0x484) = (a6 == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c56884 */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x100c56890 */
    *(uint64_t *)(frame + 0x28) = a5;  /* 0x100c56894 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (a6 == (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5689c */
    uint64_t t_68a4 = (uint64_t)_strlen(a5);  /* 0x100c568a4 */
    goto L_100c57078;  /* 0x100c568ac */
L_100c568b0:;
    /* 0x100c568b0: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x324) = (a6 > (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c568c0 */
    /* 0x100c568c4: fmov s14, s15 */
    /* 0x100c568c8: fmov s11, s12 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (a6 > (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c568d8 */
    uint64_t v9_68e0 = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (a6 == (*(uint32_t *)(a2)) ? 1 : 0))) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c568e0 */
    *(uint64_t *)(frame + 0x314) = v9_68e0;  /* 0x100c568e4 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + v9_68e0));  /* unresolved indirect jump */  /* 0x100c568f4 */
    uint64_t v10_6904 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (a1 < (*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (a6 == (*(uint32_t *)(a2)) ? 1 : 0))) ? 1 : 0));  /* 0x100c56904 */
    *(uint64_t *)(frame + 0x2f4) = (a1 < (*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (a6 == (*(uint32_t *)(a2)) ? 1 : 0))) ? 1 : 0);  /* 0x100c56908 */
    /* 0x100c5690c: fmov s14, s10 */
    /* 0x100c56910: fmov s11, s13 */
    goto *(v10_6904);  /* unresolved indirect jump */  /* 0x100c56920 */
    *(uint64_t *)(frame + 0x4a0) = *(int8_t *)(a1);  /* 0x100c56928 */
    *(uint64_t *)(frame + 0x254) = (*(int8_t *)(a1)) ubfx (*(uint32_t *)(a2)) ^ (*(uint32_t *)(a2));  /* 0x100c56934 */
    uint64_t v9_693c = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (*(int8_t *)(a1)) ubfx (*(uint32_t *)(a2)) ^ (*(uint32_t *)(a2)));  /* 0x100c5693c */
    goto *(v9_693c);  /* unresolved indirect jump */  /* 0x100c56944 */
    /* 0x100c56954: fmov s10, s1 */
    uint64_t t_6958 = sub_100d7a918(fp - (*(uint32_t *)(a2)), a1, a6, a3, a4, a5);  /* 0x100c56958 */
    /* 0x100c5695c: fmov s1, s10 */
    *(uint64_t *)(frame + 0x224) = ((*(int8_t *)(a1)) < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c56970 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(int8_t *)(a1)) < (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56980 */
    /* 0x100c56984: fsub s0, s1, s10 */
    /* 0x100c56988: fmov s11, s1 */
    /* 0x100c5698c: fadd s1, s0, s8 */
    /* 0x100c56994: fmov s0, s9 */
    uint64_t t_69a4 = sub_100ce26ac(a0, a1, a6, a7, a4, a5);  /* 0x100c569a4 */
    /* 0x100c569a8: fmov s1, s11 */
    *(uint64_t *)(frame + 0x2f4) = (a1 < t_69a4 ? 1 : 0);  /* 0x100c569b8 */
    /* 0x100c569c4: fmov s14, s10 */
    /* 0x100c569c8: fmov s11, s13 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (a1 < t_69a4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c569d4 */
    /* 0x100c569d8: fadd s13, s13, s9 */
    /* 0x100c569e0: fcmp s13, s0 */
    *(uint64_t *)(frame + 0x2e4) = (a1 > t_69a4 ? 1 : 0);  /* 0x100c569e8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (a1 > t_69a4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c569f8 */
    *(uint64_t *)(frame + 0x2d4) = ((a7 ^ (*(uint32_t *)(a4 + 0xc))) & a7 == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56a04 */
    uint64_t v8_6a0c = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a7 ^ (*(uint32_t *)(a4 + 0xc))) & a7 == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0));  /* 0x100c56a0c */
    goto *(v8_6a0c);  /* unresolved indirect jump */  /* 0x100c56a14 */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint8_t *)(a1)) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56a28 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint8_t *)(a1)) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56a38 */
    *(uint64_t *)(frame + 0x284) = ((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56a44 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56a54 */
    uint64_t v9_6a60 = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56a60 */
    *(uint64_t *)(frame + 0x224) = v9_6a60;  /* 0x100c56a64 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + v9_6a60));  /* unresolved indirect jump */  /* 0x100c56a74 */
    uint64_t v9_6a7c = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56a7c */
    *(uint64_t *)(frame + 0x204) = v9_6a7c;  /* 0x100c56a80 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + v9_6a7c));  /* unresolved indirect jump */  /* 0x100c56a90 */
    uint64_t v9_6a98 = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56a98 */
    *(uint64_t *)(frame + 0x1e4) = v9_6a98;  /* 0x100c56a9c */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + v9_6a98));  /* unresolved indirect jump */  /* 0x100c56aac */
    /* 0x100c56ab0: fadd s12, s11, s9 */
    /* 0x100c56ab8: fcmp s12, s0 */
    uint64_t v8_6abc = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))) > (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56abc */
    *(uint64_t *)(frame + 0x1d4) = v8_6abc;  /* 0x100c56ac0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + v8_6abc));  /* unresolved indirect jump */  /* 0x100c56ad0 */
    /* 0x100c56ae4: fmov s15, s1 */
    *(uint64_t *)(frame + 0x334) = ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0);  /* 0x100c56aec */
    /* 0x100c56af0: fmov s10, s1 */
    /* 0x100c56af4: fmov s13, s12 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56b04 */
    *(uint64_t *)(frame + 0x1f4) = (t_69a4 == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56b10 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (t_69a4 == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56b20 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56b24 */
    uint64_t t_6b30 = sub_100ca1a60(*(uint64_t *)(frame + 0x40), t_69a4 & (*(uint32_t *)(a4 + 0xc)), a6, a7, a4, a5);  /* 0x100c56b30 */
    /* 0x100c56b3c: fmul s0, s5, s0 */
    *(uint64_t *)(frame + 0x1c4) = ((*(uint32_t *)(t_6b30)) | (*(uint32_t *)(frame + 0x34)) == (*(uint32_t *)(frame + 0x34)) ? 1 : 0);  /* 0x100c56b54 */
    uint64_t v9_6b5c = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint32_t *)(t_6b30)) | (*(uint32_t *)(frame + 0x34)) == (*(uint32_t *)(frame + 0x34)) ? 1 : 0));  /* 0x100c56b5c */
    goto *(v9_6b5c);  /* unresolved indirect jump */  /* 0x100c56b64 */
    /* 0x100c56b6c: fmadd s1, s1, s5, s14 */
    /* 0x100c56b78: fcmp s1, s17 */
    *(uint64_t *)(frame + 0x1b4) = ((*(uint32_t *)(t_6b30)) | (*(uint32_t *)(frame + 0x34)) > (*(uint32_t *)(frame + 0x34)) ? 1 : 0);  /* 0x100c56b80 */
    uint64_t v9_6b88 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint32_t *)(t_6b30)) | (*(uint32_t *)(frame + 0x34)) > (*(uint32_t *)(frame + 0x34)) ? 1 : 0));  /* 0x100c56b88 */
    goto *(v9_6b88);  /* unresolved indirect jump */  /* 0x100c56b90 */
    /* 0x100c56b94: fmadd s4, s4, s5, s14 */
    /* 0x100c56b9c: fcmp s4, s18 */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint32_t *)(t_6b30)) | (*(uint32_t *)(frame + 0x34)) < (*(uint32_t *)(frame + 0x34)) ? 1 : 0);  /* 0x100c56ba4 */
    uint64_t v9_6bac = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint32_t *)(t_6b30)) | (*(uint32_t *)(frame + 0x34)) < (*(uint32_t *)(frame + 0x34)) ? 1 : 0));  /* 0x100c56bac */
    goto *(v9_6bac);  /* unresolved indirect jump */  /* 0x100c56bb4 */
    /* 0x100c56bb8: fmadd s16, s2, s5, s11 */
    /* 0x100c56bbc: fmadd s7, s3, s5, s11 */
    *(uint64_t *)(frame + 0x194) = ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100c56bd4 */
    uint64_t v9_6bdc = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100c56bdc */
    goto *(v9_6bdc);  /* unresolved indirect jump */  /* 0x100c56be4 */
    /* 0x100c56be8: fcmp s1, s18 */
    *(uint64_t *)(frame + 0x184) = ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) < 0 ? 1 : 0);  /* 0x100c56bf0 */
    uint64_t v9_6bf8 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) < 0 ? 1 : 0));  /* 0x100c56bf8 */
    goto *(v9_6bf8);  /* unresolved indirect jump */  /* 0x100c56c00 */
    /* 0x100c56c08: fcmp s16, s19 */
    *(uint64_t *)(frame + 0x164) = ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) < 0 ? 1 : 0);  /* 0x100c56c10 */
    uint64_t v9_6c18 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) < 0 ? 1 : 0));  /* 0x100c56c18 */
    goto *(v9_6c18);  /* unresolved indirect jump */  /* 0x100c56c20 */
    /* 0x100c56c24: fsub s18, s7, s19 */
    /* 0x100c56c28: fsub s16, s7, s16 */
    /* 0x100c56c2c: fdiv s16, s18, s16 */
    /* 0x100c56c30: fmov s18, #1.00000000 */
    /* 0x100c56c34: fsub s16, s18, s16 */
    /* 0x100c56c38: fsub s18, s3, s6 */
    /* 0x100c56c3c: fmadd s6, s16, s18, s6 */
    /* 0x100c56c40: fcmp s4, s17 */
    *(uint64_t *)(frame + 0x144) = ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) > (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100c56c48 */
    uint64_t v9_6c50 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) > (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100c56c50 */
    /* 0x100c56c54: fmov s16, s19 */
    goto *(v9_6c50);  /* unresolved indirect jump */  /* 0x100c56c5c */
    /* 0x100c56c64: fcmp s7, s18 */
    *(uint64_t *)(frame + 0x124) = ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) > (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100c56c6c */
    uint64_t v9_6c74 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) > (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100c56c74 */
    goto *(v9_6c74);  /* unresolved indirect jump */  /* 0x100c56c7c */
    /* 0x100c56c80: fsub s17, s18, s16 */
    /* 0x100c56c84: fsub s7, s7, s16 */
    /* 0x100c56c88: fdiv s7, s17, s7 */
    /* 0x100c56c8c: fsub s3, s3, s6 */
    /* 0x100c56c90: fmadd s3, s7, s3, s6 */
    /* 0x100c56c94: fcmp s16, s18 */
    *(uint64_t *)(frame + 0x104) = ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100c56c9c */
    uint64_t v9_6ca4 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) < (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100c56ca4 */
    /* 0x100c56ca8: fmov s7, s18 */
    goto *(v9_6ca4);  /* unresolved indirect jump */  /* 0x100c56cb0 */
    /* 0x100c56cc4: fmov s12, s11 */
    /* 0x100c56ccc: fadd s15, s14, s0 */
    *(uint64_t *)(frame + 0x334) = ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0);  /* 0x100c56cd0 */
    /* 0x100c56cd4: fmov s10, s15 */
    /* 0x100c56cd8: fmov s13, s11 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56cec */
    /* 0x100c56d00: fmov s12, s11 */
    /* 0x100c56d08: fadd s15, s14, s0 */
    *(uint64_t *)(frame + 0x334) = ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0);  /* 0x100c56d0c */
    /* 0x100c56d10: fmov s10, s15 */
    /* 0x100c56d14: fmov s13, s11 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56d28 */
    /* 0x100c56d3c: fmov s15, s14 */
    /* 0x100c56d40: fmov s12, s11 */
    *(uint64_t *)(frame + 0x334) = ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0);  /* 0x100c56d48 */
    /* 0x100c56d4c: fmov s10, s14 */
    /* 0x100c56d50: fmov s13, s11 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56d60 */
    /* 0x100c56d64: fsub s19, s4, s18 */
    /* 0x100c56d68: fsub s1, s4, s1 */
    /* 0x100c56d6c: fdiv s1, s19, s1 */
    /* 0x100c56d70: fmov s19, #1.00000000 */
    /* 0x100c56d74: fsub s1, s19, s1 */
    /* 0x100c56d78: fsub s19, s5, s2 */
    /* 0x100c56d7c: fmadd s2, s1, s19, s2 */
    /* 0x100c56d84: fcmp s16, s19 */
    *(uint64_t *)(frame + 0x164) = ((a1 + (*(uint32_t *)(a4 + 0xc))) < 0 ? 1 : 0);  /* 0x100c56d8c */
    /* 0x100c56d98: fmov s1, s18 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56da0 */
    /* 0x100c56da4: fcmp s4, s17 */
    *(uint64_t *)(frame + 0x144) = ((a1 + (*(uint32_t *)(a4 + 0xc))) > a6 ? 1 : 0);  /* 0x100c56dac */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) > a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56dbc */
    /* 0x100c56dc0: fsub s18, s17, s1 */
    /* 0x100c56dc4: fsub s4, s4, s1 */
    /* 0x100c56dc8: fdiv s4, s18, s4 */
    /* 0x100c56dcc: fsub s5, s5, s2 */
    /* 0x100c56dd0: fmadd s5, s4, s5, s2 */
    /* 0x100c56dd8: fcmp s7, s18 */
    *(uint64_t *)(frame + 0x124) = ((a1 + (*(uint32_t *)(a4 + 0xc))) > a6 ? 1 : 0);  /* 0x100c56de0 */
    /* 0x100c56dec: fmov s4, s17 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) > a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56df4 */
    /* 0x100c56df8: fcmp s16, s7 */
    *(uint64_t *)(frame + 0x104) = ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0);  /* 0x100c56e00 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56e10 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x20)) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e28 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x8) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e28 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x10) = (t_69a4 == (*(uint32_t *)(a4 + 0xc)) ? a3 : a3 | (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56e2c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x8) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e30 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x10) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e30 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x14) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e34 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x1c) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e34 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x24) = (t_69a4 == (*(uint32_t *)(a4 + 0xc)) ? a3 : a3 | (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56e38 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x1c) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e3c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x24) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e3c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x28) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e40 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x30) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e40 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x38) = (t_69a4 == (*(uint32_t *)(a4 + 0xc)) ? a3 : a3 | (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56e44 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x30) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e48 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x38) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e48 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x3c) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e4c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x44) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e4c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x4c) = (t_69a4 == (*(uint32_t *)(a4 + 0xc)) ? a3 : a3 | (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56e50 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x44) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e54 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x4c) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e54 */
    *(uint16_t *)(*(uint64_t *)(frame + 0x18)) = *(uint32_t *)(frame + 0x14);  /* 0x100c56e64 */
    *(uint16_t *)((*(uint64_t *)(frame + 0x18)) + 0x2) = (*(uint32_t *)(frame + 0x14)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56e70 */
    *(uint64_t *)(frame + 0x20) = (*(uint64_t *)(frame + 0x20)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56e78 */
    *(uint16_t *)((*(uint64_t *)(frame + 0x18)) + 0x6) = *(uint32_t *)(frame + 0x14);  /* 0x100c56e84 */
    *(uint64_t *)(frame + 0x14) = (*(uint32_t *)(frame + 0x14)) - 0x4cb80000 + (*(uint32_t *)(a4 + 0xc)) + 0x4cb80000;  /* 0x100c56e94 */
    *(uint16_t *)((*(uint64_t *)(frame + 0x18)) + 0x4) = (*(uint32_t *)(frame + 0x14)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56e98 */
    *(uint16_t *)((*(uint64_t *)(frame + 0x18)) + 0x8) = (*(uint32_t *)(frame + 0x14)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56e9c */
    *(uint16_t *)((*(uint64_t *)(frame + 0x18)) + 0xa) = (*(uint32_t *)(frame + 0x14)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56ea0 */
    *(uint64_t *)(frame + 0x18) = (*(uint64_t *)(frame + 0x18)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56ea8 */
    /* 0x100c56eac: fadd s15, s14, s0 */
    /* 0x100c56eb8: fmov s12, s11 */
    *(uint64_t *)(frame + 0x334) = ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0);  /* 0x100c56ec0 */
    /* 0x100c56ec4: fmov s10, s15 */
    /* 0x100c56ec8: fmov s13, s11 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56ee4 */
    *(uint64_t *)(frame + 0x294) = (t_69a4 == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56ef0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (t_69a4 == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56f00 */
    *(uint64_t *)(frame + 0x274) = ((a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)) == a6 ? 1 : 0);  /* 0x100c56f10 */
    uint64_t v8_6f18 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)) == a6 ? 1 : 0));  /* 0x100c56f18 */
    goto *(v8_6f18);  /* unresolved indirect jump */  /* 0x100c56f24 */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint8_t *)((a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56f38 */
    uint64_t v10_6f40 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint8_t *)((a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0));  /* 0x100c56f40 */
    goto *(v10_6f40);  /* unresolved indirect jump */  /* 0x100c56f4c */
    uint64_t v26_6f60 = (v10_6f40 != (*(uint32_t *)(a4 + 0xc)) ? (a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)) : (a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56f60 */
    *(uint64_t *)(frame + 0x264) = (v26_6f60 < a6 ? 1 : 0);  /* 0x100c56f6c */
    /* 0x100c56f78: fmov s10, s1 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (v26_6f60 < a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56f80 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint64_t *)(frame + 0x50)) == (*(uint32_t *)(v26_6f60)) ? 1 : 0);  /* 0x100c56f98 */
    uint64_t v9_6fa0 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint64_t *)(frame + 0x50)) == (*(uint32_t *)(v26_6f60)) ? 1 : 0));  /* 0x100c56fa0 */
    goto *(v9_6fa0);  /* unresolved indirect jump */  /* 0x100c56fa8 */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(v26_6f60)) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56fb4 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint32_t *)(v26_6f60)) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c56fc4 */
    /* 0x100c56fd8: umaddl x9, w8, w10, x9 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)((*(uint64_t *)(v26_6f60 + 0x8)) + 0x28)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56fe8 */
    uint64_t v9_6ff0 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint32_t *)((*(uint64_t *)(v26_6f60 + 0x8)) + 0x28)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0));  /* 0x100c56ff0 */
    goto *(v9_6ff0);  /* unresolved indirect jump */  /* 0x100c56ffc */
    *(uint64_t *)(v26_6f60) = (*(uint32_t *)(v26_6f60)) + (*(uint32_t *)(v26_6f60));  /* 0x100c57000 */
    uint64_t t_700c = sub_100c4f4bc(v26_6f60, t_69a4 & (*(uint32_t *)(a4 + 0xc)), *(uint32_t *)(frame + 0x48), a7, a4, a5);  /* 0x100c5700c */
    uint64_t t_7014 = sub_100c4de1c(v26_6f60, t_69a4 & (*(uint32_t *)(a4 + 0xc)), *(uint32_t *)(frame + 0x48), a7, a4, a5);  /* 0x100c57014 */
    /* 0x100c57020: fcvtzs s0, s0 */
    /* 0x100c57024: scvtf s12, s0 */
    /* 0x100c5702c: fcmp s0, s12 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)((*(uint64_t *)(v26_6f60 + 0x8)) + 0x28)) < 0 ? 1 : 0);  /* 0x100c57034 */
    uint64_t v8_703c = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint32_t *)((*(uint64_t *)(v26_6f60 + 0x8)) + 0x28)) < 0 ? 1 : 0));  /* 0x100c5703c */
    goto *(v8_703c);  /* unresolved indirect jump */  /* 0x100c57044 */
    /* 0x100c57050: fcvtzs s0, s0 */
    /* 0x100c57054: scvtf s13, s0 */
    *(uint64_t *)(frame + 0x484) = (a6 == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c57060 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (a6 == (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57070 */
L_100c57078:;
    /* 0x100c57078: fmov s1, #-1.00000000 */
    /* 0x100c57080: fmov s0, s9 */
    uint64_t t_7084 = sub_100ca1744(a0, t_69a4 & (*(uint32_t *)(a4 + 0xc)), *(uint32_t *)(frame + 0x48), a7, a4, a5);  /* 0x100c57084 */
    *(uint64_t *)(frame + 0x40) = t_7084;  /* 0x100c57088 */
    /* 0x100c57090: fdiv s14, s9, s0 */
    /* 0x100c57094: fadd s0, s12, s9 */
    /* 0x100c5709c: fcmp s0, s10 */
    /* 0x100c570a0: ccmp x20, x27, #0, mi */
    *(uint64_t *)(frame + 0x464) = (a6 > (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c570a8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (a6 > (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c570bc */
    /* 0x100c570c4: fcmp s8, #0.0 */
    /* 0x100c570cc: ccmp x8, x9, #8, le */
    *(uint64_t *)(frame + 0x394) = (a6 < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c570d4 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (a6 < (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c570e8 */
    /* 0x100c570f0: fcmp s12, s10 */
    /* 0x100c570f4: ccmp x23, x20, #2, mi */
    *(uint64_t *)(frame + 0x384) = (a6 < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c570fc */
    /* 0x100c5710c: fmov s11, s12 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (a6 < (*(uint32_t *)(a2)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57114 */
    uint64_t t_7124 = (uint64_t)_memchr(t_69a4, *(uint32_t *)(a4 + 0xc), a6 - t_69a4);  /* 0x100c57124 */
    /* 0x100c57130: fadd s11, s11, s9 */
    /* 0x100c57134: fcmp s11, s10 */
    /* 0x100c57138: ccmp x28, x20, #2, mi */
    *(uint64_t *)(frame + 0x374) = (t_7124 < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c57140 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (t_7124 < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57150 */
    *(uint64_t *)(frame + 0x364) = (t_69a4 == (a6 csinc t_7124) ? 1 : 0);  /* 0x100c5715c */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (t_69a4 == (a6 csinc t_7124) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5716c */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a4 + 0xc);  /* 0x100c57170 */
    uint64_t v8_7188 = (a6 csinc t_7124) & ~ t_69a4 << (*(uint32_t *)(a4 + 0xc)) - (a6 csinc t_7124) ^ t_69a4 + (a6 csinc t_7124) & ~ t_69a4 << (*(uint32_t *)(a4 + 0xc)) - (a6 csinc t_7124) ^ t_69a4;  /* 0x100c57188 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(v26_6f60 + 0x10);  /* 0x100c57194 */
    *(uint64_t *)(frame + 0x48) = (a6 csinc t_7124) & ~ t_69a4 << (*(uint32_t *)(a4 + 0xc)) - (a6 csinc t_7124) ^ t_69a4 << (*(uint32_t *)(a4 + 0xc));  /* 0x100c5719c */
    *(uint64_t *)(frame + 0x50) = v8_7188 << (*(uint32_t *)(a4 + 0xc));  /* 0x100c5719c */
    uint64_t t_71a0 = sub_100c4f18c(v26_6f60, v8_7188 << (*(uint32_t *)(a4 + 0xc)), (a6 csinc t_7124) & ~ t_69a4 << (*(uint32_t *)(a4 + 0xc)) - (a6 csinc t_7124) ^ t_69a4 << (*(uint32_t *)(a4 + 0xc)), a7, a4, a5);  /* 0x100c571a0 */
    *(uint64_t *)(frame + 0x18) = (a6 csinc t_7124) & ~ t_69a4 << (*(uint32_t *)(a4 + 0xc));  /* 0x100c571b0 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(v26_6f60 + 0x40);  /* 0x100c571b0 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(v26_6f60 + 0x34);  /* 0x100c571b8 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(v26_6f60);  /* 0x100c571d0 */
    *(uint64_t *)(frame + 0x334) = (t_69a4 < (a6 csinc t_7124) ? 1 : 0);  /* 0x100c571d4 */
    /* 0x100c571d8: fmov s1, s13 */
    /* 0x100c571dc: fmov s15, s13 */
    /* 0x100c571e0: fmov s10, s13 */
    /* 0x100c571e4: fmov s13, s12 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (t_69a4 < (a6 csinc t_7124) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c571f0 */
    /* 0x100c571f4: fmov s12, s0 */
L_100c571fc:;
    /* 0x100c571fc: fcmp s8, #0.0 */
    _memchr(t_69a4, *(uint32_t *)(a4 + 0xc), (*(uint32_t *)(a4 + 0xc)) - t_69a4);  /* 0x100c57210 */
    *(uint64_t *)(frame + 0x444) = (t_69a4 > (a6 csinc t_7124) ? 1 : 0);  /* 0x100c57214 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (t_69a4 > (a6 csinc t_7124) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57224 */
    /* 0x100c57230: fadd s0, s12, s9 */
    /* 0x100c57234: fcmp s0, s10 */
    /* 0x100c57238: ccmp x23, x20, #2, mi */
    *(uint64_t *)(frame + 0x3a4) = (0 < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c57240 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (0 < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57250 */
    /* 0x100c57260: fmov s0, s9 */
    /* 0x100c57268: fmov s1, s8 */
    uint64_t t_7270 = sub_100ce26ac(a0, (*(uint32_t *)(a4 + 0xc)) csinc 0, (0 == (*(uint32_t *)(a4 + 0xc)) ? *(uint32_t *)(a4 + 0xc) : 0), a7, a4, a5);  /* 0x100c57270 */
    /* 0x100c57278: ccmp x0, x20, #2, eq */
    *(uint64_t *)(frame + 0x434) = ((a7 ^ (*(uint32_t *)(a4 + 0xc))) & a7 >= (*(uint32_t *)(a4 + 0xc)) ? 1 : 0) ^ (*(uint32_t *)(a4 + 0xc));  /* 0x100c57284 */
    uint64_t v8_728c = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((a7 ^ (*(uint32_t *)(a4 + 0xc))) & a7 >= (*(uint32_t *)(a4 + 0xc)) ? 1 : 0) ^ (*(uint32_t *)(a4 + 0xc)));  /* 0x100c5728c */
    goto *(v8_728c);  /* unresolved indirect jump */  /* 0x100c57294 */
    *(uint64_t *)(frame + 0x404) = ((*(uint8_t *)(t_7270)) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c572a8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((*(uint8_t *)(t_7270)) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c572b8 */
    *(uint64_t *)(frame + 0x3e4) = ((*(uint8_t *)(t_7270)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c572c4 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((*(uint8_t *)(t_7270)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c572d4 */
    uint64_t v8_72dc = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((*(uint8_t *)(t_7270)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c572dc */
    *(uint64_t *)(frame + 0x3f4) = v8_72dc;  /* 0x100c572e0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + v8_72dc));  /* unresolved indirect jump */  /* 0x100c572f0 */
    *(uint64_t *)(frame + 0x3d4) = ((t_7270 + (*(uint32_t *)(a4 + 0xc))) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c57300 */
    uint64_t v8_7308 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((t_7270 + (*(uint32_t *)(a4 + 0xc))) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0));  /* 0x100c57308 */
    goto *(v8_7308);  /* unresolved indirect jump */  /* 0x100c57314 */
    *(uint64_t *)(frame + 0x404) = ((*(uint8_t *)(t_7270 + (*(uint32_t *)(a4 + 0xc)))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c57328 */
    uint64_t v10_7330 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((*(uint8_t *)(t_7270 + (*(uint32_t *)(a4 + 0xc)))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0));  /* 0x100c57330 */
    goto *(v10_7330);  /* unresolved indirect jump */  /* 0x100c5733c */
    uint64_t v23_734c = ((t_7270 + (*(uint32_t *)(a4 + 0xc))) != (*(uint32_t *)(a4 + 0xc)) ? t_7270 + (*(uint32_t *)(a4 + 0xc)) : t_7270 + (*(uint32_t *)(a4 + 0xc)));  /* 0x100c5734c */
    /* 0x100c57354: fadd s0, s12, s9 */
    /* 0x100c57358: fcmp s0, s10 */
    /* 0x100c5735c: ccmp x23, x20, #2, mi */
    *(uint64_t *)(frame + 0x3a4) = ((t_7270 + (*(uint32_t *)(a4 + 0xc))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c57364 */
    uint64_t v8_736c = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((t_7270 + (*(uint32_t *)(a4 + 0xc))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0));  /* 0x100c5736c */
    goto *(v8_736c);  /* unresolved indirect jump */  /* 0x100c57374 */
    /* 0x100c57378: fmov s12, s0 */
    goto L_100c571fc;  /* 0x100c5737c */
L_100c57380:;
    uint64_t v8_73a0 = (*(uint64_t *)(frame + 0x18)) + (*(uint32_t *)(a4 + 0xc)) + 0xd1117b4fbb7b0000 - (*(uint64_t *)(t_69a4 + 0x28)) - 0xd1117b4fbb7b0000;  /* 0x100c573a0 */
    *(uint64_t *)(t_69a4 + 0x20) = (v8_73a0 >> (*(uint32_t *)(a4 + 0x4))) * 0xcccc0000;  /* 0x100c573b4 */
    *(uint64_t *)(t_69a4 + 0x10) = (a6 csinc t_7124) & ~ t_69a4 << (*(uint32_t *)(a4 + 0xc)) - (*(uint64_t *)(t_69a4 + 0x18)) >> (*(uint32_t *)(a4 + 0x4));  /* 0x100c573c4 */
    *(uint64_t *)(frame + 0x84) = ((*(uint64_t *)(frame + 0x50)) < (*(uint32_t *)(a4 + 0x4)) ? 1 : 0);  /* 0x100c573d0 */
    uint64_t v9_73d8 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((*(uint64_t *)(frame + 0x50)) < (*(uint32_t *)(a4 + 0x4)) ? 1 : 0));  /* 0x100c573d8 */
    goto *(v9_73d8);  /* unresolved indirect jump */  /* 0x100c573e0 */
    uint64_t v10_73f0 = (*(uint32_t *)(v26_6f60 + 0x10)) + (*(uint32_t *)(frame + 0x4c)) & ~ (a6 csinc t_7124) & ~ t_69a4 << (*(uint32_t *)(a4 + 0xc)) - (*(uint64_t *)(t_69a4 + 0x18)) >> (*(uint32_t *)(a4 + 0x4));  /* 0x100c573f0 */
    uint64_t v8_73f4 = (a6 csinc t_7124) & ~ t_69a4 << (*(uint32_t *)(a4 + 0xc)) - (*(uint64_t *)(t_69a4 + 0x18)) >> (*(uint32_t *)(a4 + 0x4)) & ~ (*(uint32_t *)(v26_6f60 + 0x10)) + (*(uint32_t *)(frame + 0x4c));  /* 0x100c573f4 */
    /* 0x100c57400: umaddl x9, w14, w11, x9 */
    *(uint64_t *)((*(uint64_t *)(t_69a4 + 0x8)) + -0x20) = (v8_73f4 - v10_73f0) + (*(uint32_t *)((*(uint64_t *)(t_69a4 + 0x8)) + -0x20));  /* 0x100c57410 */
    *(uint64_t *)(t_69a4 + 0x40) = (*(uint64_t *)(frame + 0x18)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c57414 */
    *(uint64_t *)(t_69a4 + 0x48) = (a6 csinc t_7124) & ~ t_69a4 << (*(uint32_t *)(a4 + 0xc));  /* 0x100c57414 */
    *(uint64_t *)(t_69a4 + 0x34) = *(uint32_t *)(v26_6f60 + 0x34);  /* 0x100c5741c */
    return t_7270 + (*(uint32_t *)(a4 + 0xc));  /* 0x100c5744c */
    uint64_t t_7450 = sub_101725ca8(t_7270 + (*(uint32_t *)(a4 + 0xc)), (*(uint32_t *)(a4 + 0xc)) csinc 0, (0 == (*(uint32_t *)(a4 + 0xc)) ? *(uint32_t *)(a4 + 0xc) : 0), a7, a4, a5);  /* 0x100c57450 */
    uint64_t t_7454 = sub_101726464(t_7450, (*(uint32_t *)(a4 + 0xc)) csinc 0, (0 == (*(uint32_t *)(a4 + 0xc)) ? *(uint32_t *)(a4 + 0xc) : 0), a7, a4, a5);  /* 0x100c57454 */
    uint64_t t_7458 = sub_101726848(t_7454, (*(uint32_t *)(a4 + 0xc)) csinc 0, (0 == (*(uint32_t *)(a4 + 0xc)) ? *(uint32_t *)(a4 + 0xc) : 0), a7, a4, a5);  /* 0x100c57458 */
    /* 0x100c57478: movi d1, #0000000000000000 */
    goto L_100c562a0;  /* 0x100c57480 */
}

// ---- 0x100c57484..0x100c575f4 (92 insns) ----
uint64_t sub_100c57484(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_7538;
    uint64_t t_7598;
    uint64_t t_75a8;
    uint64_t t_75c4;
L_100c57484:;
    *(uint64_t *)(frame + 0x34) = 0x101d771f0;  /* 0x100c574a8 */
    *(uint64_t *)(frame + 0x30) = ((a7 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c574b8 */
    *(uint64_t *)(frame + 0x24) = 0x101d77200;  /* 0x100c574d0 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c574d4 */
    *(uint64_t *)(frame + 0x10) = 0x3a0;  /* 0x100c574dc */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c574e0 */
    *(uint64_t *)(frame + 0x0) = 0x3a0;  /* 0x100c574e4 */
    if (((a7 >> 0x18) == 0x0 ) goto L_100c5757c;  /* 0x100c574ec */
    goto L_100c574f0;  /* 0x100c574ec */
    /* 0x100c57510: ccmp x9, x1, #0, eq */
    *(uint64_t *)(frame + 0x20) = (a2 != (dispatch_table_101d771f0[((a7 >> 0x18) == 0x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100c57518 */
    if ((a2 != (dispatch_table_101d771f0[((a7 >> 0x18) == 0x0 ? 1 : 0)]) ) goto L_100c57594;  /* 0x100c57528 */
    goto L_100c5752c;  /* 0x100c57528 */
    uint64_t t_7538 = sub_100c4f18c(a0, 0x6, 0x4, a3, a4, a5);  /* 0x100c57538 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c57578;  /* 0x100c57570 */
L_100c57574:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c57574 */
L_100c57578:;
    goto L_100c4f608;  /* 0x100c57578 */
L_100c5757c:;
    return a0;  /* 0x100c57590 */
    uint64_t t_7598 = sub_100c4edd8(a0, a3, a4, a5, a6, a7);  /* 0x100c57598 */
    uint64_t t_75a8 = sub_100c4f18c(a0, 0x6, 0x4, a5, a6, a7);  /* 0x100c575a8 */
    uint64_t t_75c4 = sub_100c4f608(a0, a3, a4, a5, a6, a7);  /* 0x100c575c4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c575f0;  /* 0x100c575e8 */
L_100c575ec:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c575ec */
L_100c575f0:;
    goto L_100c4f014;  /* 0x100c575f0 */
}

// ---- 0x100c575f4..0x100c577b0 (111 insns) ----
uint64_t sub_100c575f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_76bc;
    uint64_t t_773c;
    uint64_t t_774c;
    uint64_t t_7778;
    uint64_t v8_76a4;
L_100c575f4:;
    *(uint64_t *)(frame + 0x34) = 0x101d77210;  /* 0x100c5762c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(frame + 0xb4)) >> 0x18 == 0x0 ? 1 : 0);  /* 0x100c5763c */
    *(uint64_t *)(frame + 0x24) = 0x101d77220;  /* 0x100c57654 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c57658 */
    *(uint64_t *)(frame + 0x10) = 0x3a4;  /* 0x100c57660 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c57664 */
    *(uint64_t *)(frame + 0x0) = 0x3a4;  /* 0x100c57668 */
    if (((*(uint32_t *)(frame + 0xb4)) >> 0x18 == 0x0 ) goto L_100c57718;  /* 0x100c57670 */
    goto L_100c57674;  /* 0x100c57670 */
    /* 0x100c57694: ccmp x9, x1, #0, eq */
    *(uint64_t *)(frame + 0x20) = (a2 != (dispatch_table_101d77210[((*(uint32_t *)(frame + 0xb4)) >> 0x18 == 0x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100c5769c */
    uint64_t v8_76a4 = dispatch_table_101d77220[(a2 != (dispatch_table_101d77210[((*(uint32_t *)(frame + 0xb4)) >> 0x18 == 0x0 ? 1 : 0)]) ? 1 : 0)];  /* 0x100c576a4 */
    goto *(v8_76a4);  /* unresolved indirect jump */  /* 0x100c576ac */
    uint64_t t_76bc = sub_100c4f18c(a0, 0x6, 0x4, a3, a4, a5);  /* 0x100c576bc */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(frame + 0xb4);  /* 0x100c576c0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c57714;  /* 0x100c5770c */
L_100c57710:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c57710 */
L_100c57714:;
    goto L_100c4f6c0;  /* 0x100c57714 */
L_100c57718:;
    return a0;  /* 0x100c57734 */
    uint64_t t_773c = sub_100c4edd8(a0, a3, a4, a5, a6, a7);  /* 0x100c5773c */
    uint64_t t_774c = sub_100c4f18c(a0, 0x6, 0x4, a5, a6, a7);  /* 0x100c5774c */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)(frame + 0xb4);  /* 0x100c57750 */
    uint64_t t_7778 = sub_100c4f6c0(a0, a3, a4, a5, a6, a7);  /* 0x100c57778 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c577ac;  /* 0x100c577a4 */
L_100c577a8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c577a8 */
L_100c577ac:;
    goto L_100c4f014;  /* 0x100c577ac */
}

// ---- 0x100c577b0..0x100c57bd0 (264 insns) ----
uint64_t sub_100c577b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x350];
    uint64_t t_7908;
    uint64_t t_791c;
    uint64_t t_79e0;
    uint64_t t_79fc;
    uint64_t t_7a10;
    uint64_t t_7a38;
    uint64_t t_7a70;
    uint64_t v10_7b44;
    uint64_t v10_7bbc;
    uint64_t v8_78e4;
    uint64_t v9_78a8;
L_100c577b0:;
    *(uint64_t *)(frame + 0x64) = 0x101d77230;  /* 0x100c577e0 */
    *(uint64_t *)(frame + 0x60) = ((a7 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100c577f0 */
    *(uint64_t *)(frame + 0x54) = 0x101d77240;  /* 0x100c577fc */
    *(uint64_t *)(frame + 0x44) = 0x101d77250;  /* 0x100c57808 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c57814 */
    *(uint64_t *)(frame + 0x24) = 0x101d77260;  /* 0x100c57820 */
    *(uint64_t *)(frame + 0x30) = 0x3ac;  /* 0x100c57828 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c5782c */
    *(uint64_t *)(frame + 0x10) = 0x3ac;  /* 0x100c57830 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c57838 */
    *(uint64_t *)(frame + 0x0) = 0x3ac;  /* 0x100c5783c */
    if (((a7 >> 0x18) == 0x0 ) goto L_100c57974;  /* 0x100c57844 */
    goto L_100c57848;  /* 0x100c57844 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(frame + 0xcc)) == 0xf ? 1 : 0);  /* 0x100c57850 */
    if (((*(uint32_t *)(frame + 0xcc)) == 0xf ) goto L_100c57864;  /* 0x100c57860 */
    goto L_100c57a70;  /* 0x100c57860 */
    /* 0x100c57878: fmov s8, s0 */
    /* 0x100c5788c: fmov s0, #0.50000000 */
    /* 0x100c57890: fcmp s8, s0 */
    /* 0x100c578a4: fccmp s8, s0, #8, ne */
    uint64_t v9_78a8 = (((*(uint32_t *)(frame + 0xcc)) == 0x1f0 ? (*(uint32_t *)(frame + 0xcc)) | 0xf0 : *(uint32_t *)(frame + 0xcc)) & 0x1f0 >= 0 ? 1 : 0);  /* 0x100c578a8 */
    *(uint64_t *)(frame + 0x40) = (v9_78a8 | ((*(uint32_t *)(frame + 0xcc)) < 0 ? 1 : 0) csinc 0 ^ 0x1) ^ 0x1;  /* 0x100c578b8 */
    goto *(dispatch_101d77250[(v9_78a8 | ((*(uint32_t *)(frame + 0xcc)) < 0 ? 1 : 0) csinc 0 ^ 0x1) ^ 0x1]);  /* table 101d77250, 64 entries; first: 0x100c578cc, 0x100c57994, 0x100c578f0, 0x100c579dc, 0x100c57af8, 0x100c57b50 ... */  /* 0x100c578c8 */
    /* 0x100c578d4: ccmp x9, x1, #0, eq */
    *(uint64_t *)(frame + 0x20) = (a2 != (dispatch_table_101d77250[(v9_78a8 | ((*(uint32_t *)(frame + 0xcc)) < 0 ? 1 : 0) csinc 0 ^ 0x1) ^ 0x1]) ? 1 : 0);  /* 0x100c578dc */
    uint64_t v8_78e4 = dispatch_table_101d77260[(a2 != (dispatch_table_101d77250[(v9_78a8 | ((*(uint32_t *)(frame + 0xcc)) < 0 ? 1 : 0) csinc 0 ^ 0x1) ^ 0x1]) ? 1 : 0)];  /* 0x100c578e4 */
    goto *(v8_78e4);  /* unresolved indirect jump */  /* 0x100c578ec */
    /* 0x100c57900: fmov s0, s8 */
    uint64_t t_7908 = sub_100c533d4(a0, a3, a4, ((*(uint32_t *)(frame + 0xcc)) == 0x1f0 ? (*(uint32_t *)(frame + 0xcc)) | 0xf0 : *(uint32_t *)(frame + 0xcc)), a4, a5);  /* 0x100c57908 */
    uint64_t t_791c = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a7, a4, a5);  /* 0x100c5791c */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c57920 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c57970;  /* 0x100c57968 */
L_100c5796c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c5796c */
L_100c57970:;
    goto L_100c57a74;  /* 0x100c57970 */
L_100c57974:;
    return a0;  /* 0x100c57990 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c579d8;  /* 0x100c579d0 */
L_100c579d4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c579d4 */
L_100c579d8:;
    goto L_100c57484;  /* 0x100c579d8 */
L_100c579dc:;
    uint64_t t_79e0 = sub_100c4edd8(a0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a3, a4, a5);  /* 0x100c579e0 */
    /* 0x100c579f4: fmov s0, s8 */
    uint64_t t_79fc = sub_100c533d4(a0, a3, a4, ((*(uint32_t *)(frame + 0xcc)) == 0x1f0 ? (*(uint32_t *)(frame + 0xcc)) | 0xf0 : *(uint32_t *)(frame + 0xcc)), a4, a5);  /* 0x100c579fc */
    uint64_t t_7a10 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a7, a4, a5);  /* 0x100c57a10 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c57a14 */
    uint64_t t_7a38 = sub_100c57a74(a0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a3, a4, a5);  /* 0x100c57a38 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c57a6c;  /* 0x100c57a64 */
L_100c57a68:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c57a68 */
L_100c57a6c:;
    goto L_100c4f014;  /* 0x100c57a6c */
L_100c57a70:;
    uint64_t t_7a70 = sub_101726bf8(a0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a3, a4, a5);  /* 0x100c57a70 */
L_100c57a74:;
    *(uint64_t *)(frame + 0x334) = 0x101d77270;  /* 0x100c57a80 */
    /* 0x100c57a8c: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100c57a98: fsub v1.2s, v2.2s, v3.2s */
    /* 0x100c57a9c: fcmeq v4.2s, v0.2s, #0.0 */
    /* 0x100c57aa0: fdiv v0.2s, v1.2s, v0.2s */
    /* 0x100c57ab0: smaddl x8, w1, w11, x9 */
    /* 0x100c57ab4: smaddl x9, w2, w11, x9 */
    *(uint64_t *)(frame + 0x330) = 0x1;  /* 0x100c57ab8 */
    *(uint64_t *)(frame + 0x324) = *(uint32_t *)(a5) + 0x101d77000;  /* 0x100c57ac8 */
    *(uint64_t *)(frame + 0x314) = *(uint32_t *)(a5) + 0x101d77000;  /* 0x100c57ad4 */
    *(uint64_t *)(frame + 0x304) = *(uint32_t *)(a5) + 0x101d77000;  /* 0x100c57ae0 */
    *(uint64_t *)(frame + 0x2f4) = *(uint32_t *)(a5) + 0x101d77000;  /* 0x100c57aec */
    goto L_100c57b50;  /* dispatch[1] */  /* 0x100c57af4 */
    *(uint64_t *)(frame + 0x320) = ((*(uint32_t *)(a0 + 0x20)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100c57b00 */
    goto *(*(uint64_t *)((*(uint32_t *)(a5) + 0x101d77000) + ((*(uint32_t *)(a0 + 0x20)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57b10 */
    /* 0x100c57b1c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100c57b20: fmul v1.2s, v0.2s, v1.2s */
    /* 0x100c57b28: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(v8_78e4 + 0x8) = *(uint32_t *)(a5);  /* 0x100c57b2c */
    *(uint64_t *)(frame + 0x2f0) = ((v8_78e4 + (*(uint32_t *)(a5))) < (*(uint64_t *)(t_7a70 + 0x28)) ? 1 : 0);  /* 0x100c57b3c */
    uint64_t v10_7b44 = *(uint64_t *)((*(uint32_t *)(a5) + 0x101d77000) + ((v8_78e4 + (*(uint32_t *)(a5))) < (*(uint64_t *)(t_7a70 + 0x28)) ? 1 : 0));  /* 0x100c57b44 */
    goto *(v10_7b44);  /* unresolved indirect jump */  /* 0x100c57b4c */
    /* 0x100c57b50: fcmgt v1.2s, v2.2s, v3.2s */
    /* 0x100c57b54: bsl v1.8b, v3.8b, v2.8b */
    /* 0x100c57b58: fcmge v4.2s, v3.2s, v2.2s */
    /* 0x100c57b5c: bit v2.8b, v3.8b, v4.8b */
    *(uint64_t *)(frame + 0x310) = ((*(uint32_t *)(a0 + 0x20)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100c57b68 */
    goto *(*(uint64_t *)((*(uint32_t *)(a5) + 0x101d77000) + ((*(uint32_t *)(a0 + 0x20)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57b78 */
    /* 0x100c57b84: fsub v3.2s, v3.2s, v4.2s */
    /* 0x100c57b88: fmul v3.2s, v0.2s, v3.2s */
    /* 0x100c57b90: fadd v3.2s, v4.2s, v3.2s */
    /* 0x100c57b94: fcmgt v4.2s, v1.2s, v3.2s */
    /* 0x100c57b98: fcmgt v5.2s, v3.2s, v2.2s */
    /* 0x100c57b9c: bit v3.8b, v2.8b, v5.8b */
    /* 0x100c57ba0: bit v3.8b, v1.8b, v4.8b */
    *(uint64_t *)((v8_78e4 + (*(uint32_t *)(a5))) + 0x8) = *(uint32_t *)(a5);  /* 0x100c57ba4 */
    *(uint64_t *)(frame + 0x300) = ((v8_78e4 + (*(uint32_t *)(a5))) + (*(uint32_t *)(a5)) < (*(uint64_t *)(t_7a70 + 0x28)) ? 1 : 0);  /* 0x100c57bb4 */
    uint64_t v10_7bbc = *(uint64_t *)((*(uint32_t *)(a5) + 0x101d77000) + ((v8_78e4 + (*(uint32_t *)(a5))) + (*(uint32_t *)(a5)) < (*(uint64_t *)(t_7a70 + 0x28)) ? 1 : 0));  /* 0x100c57bbc */
    goto *(v10_7bbc);  /* unresolved indirect jump */  /* 0x100c57bc4 */
    return t_7a70;  /* 0x100c57bcc */
}

// ---- 0x100c57bd0..0x100c57e68 (166 insns) ----
uint64_t sub_100c57bd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_7c48;
    uint64_t t_7c50;
    uint64_t t_7c78;
    uint64_t v12_7e38;
    uint64_t v12_7e4c;
    uint64_t v8_7e48;
L_100c57bd0:;
    *(uint64_t *)(frame + 0x20) = 0x101d772c0;  /* 0x100c57c04 */
    *(uint64_t *)(frame + 0x1c) = (a2 < 0x3 ? 1 : 0) cinc eq - (a2 >= 0x3 ? 0 : (a3 == 0x0 ? 1 : 0)) & 0x1;  /* 0x100c57c14 */
    goto *(dispatch_101d772c0[(a2 < 0x3 ? 1 : 0) cinc eq - (a2 >= 0x3 ? 0 : (a3 == 0x0 ? 1 : 0)) & 0x1]);  /* table 101d772c0, 64 entries; first: 0x100c57c28, 0x100c57c78, 0x100c57cd0, 0x100c57cd8, 0x100c57d28, 0x100c57d2c ... */  /* 0x100c57c24 */
    *(uint64_t *)(a0) = a2 - 0x2;  /* 0x100c57c30 */
    *(uint64_t *)(a0 + 0x8) = a3;  /* 0x100c57c3c */
    *(uint64_t *)(a0 + 0x10) = a3 + a2;  /* 0x100c57c3c */
    *(uint64_t *)(a0 + 0x20) = (a3 + a2) + a2;  /* 0x100c57c44 */
    uint64_t t_7c48 = sub_100c57c7c(a0, a1, a2, a3, a4, a5);  /* 0x100c57c48 */
    uint64_t t_7c50 = sub_100c57d48(a0, a1, a2, a3, a4, a5);  /* 0x100c57c50 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c57c74;  /* 0x100c57c6c */
L_100c57c70:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c57c70 */
L_100c57c74:;
    goto L_100c57e68;  /* 0x100c57c74 */
L_100c57c78:;
    uint64_t t_7c78 = sub_10172755c(a0, a1, a2, a3, a4, a5);  /* 0x100c57c78 */
    *(uint64_t *)(frame + 0x40) = 0x101d772d0;  /* 0x100c57c88 */
    *(uint64_t *)(frame + 0x3c) = (a2 > 0x0 ? 1 : 0);  /* 0x100c57c98 */
    *(uint64_t *)(frame + 0x30) = 0x101d6cae0;  /* 0x100c57ca4 */
    *(uint64_t *)(frame + 0x2c) = 0x3b6;  /* 0x100c57cac */
    *(uint64_t *)(frame + 0x20) = 0x101d6cae0;  /* 0x100c57cb0 */
    *(uint64_t *)(frame + 0x1c) = 0x3b7;  /* 0x100c57cb8 */
    *(uint64_t *)(frame + 0x10) = 0x101d772e0;  /* 0x100c57cc4 */
    if ((a2 > 0x0 ) goto L_100c57cd8;  /* 0x100c57ccc */
    goto L_100c57cd0;  /* 0x100c57ccc */
    goto L_100c57d2c;  /* 0x100c57cd4 */
L_100c57cd8:;
L_100c57ce4:;
    *(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x0) = 0;  /* 0x100c57ce8 */
    *(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x0 + 0x8) = 0x0;  /* 0x100c57ce8 */
    *(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x0 + 0x8) = *(uint64_t *)(a1 + 0x0);  /* 0x100c57cf0 */
    *(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x0 + 0x10) = (*(uint64_t *)(t_7c78 + 0x8)) + 0x0 + 0x20;  /* 0x100c57d04 */
    *(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x0 + 0x18) = (*(uint64_t *)(t_7c78 + 0x8)) + 0x0 - 0x20;  /* 0x100c57d04 */
    *(uint64_t *)(frame + 0xc) = (0x1 == a2 ? 1 : 0);  /* 0x100c57d14 */
    if ((0x1 == a2 ) goto L_100c57d2c;  /* 0x100c57d24 */
    goto L_100c57d28;  /* 0x100c57d24 */
    goto L_100c57ce4;  /* 0x100c57d28 */
L_100c57d2c:;
    *(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x18) = (*(uint64_t *)(t_7c78 + 0x8)) + a2 - 0x20;  /* 0x100c57d38 */
    *(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + a2 + -0x10) = *(uint64_t *)(t_7c78 + 0x8);  /* 0x100c57d3c */
    return t_7c78;  /* 0x100c57d44 */
L_100c57d48:;
    *(uint64_t *)(frame + 0x40) = 0x101d772f0;  /* 0x100c57d54 */
    *(uint64_t *)(frame + 0x3c) = (*(uint32_t *)(t_7c78)) >> 0x1f;  /* 0x100c57d64 */
    *(uint64_t *)(frame + 0x30) = 0x101d6cae0;  /* 0x100c57d74 */
    *(uint64_t *)(frame + 0x2c) = 0x3ba;  /* 0x100c57d7c */
    *(uint64_t *)(frame + 0x20) = 0x101d77300;  /* 0x100c57d88 */
    *(uint64_t *)(frame + 0x10) = 0x101d6cae0;  /* 0x100c57d8c */
    *(uint64_t *)(frame + 0xc) = 0x3bc;  /* 0x100c57d94 */
    *(uint64_t *)(frame + 0x0) = 0x101d77310;  /* 0x100c57da0 */
    goto *(dispatch_101d772f0[(*(uint32_t *)(t_7c78)) >> 0x1f]);  /* table 101d772f0, 64 entries; first: 0x100c57dac, 0x100c57db4, 0x100c57e10, 0x100c57e44, 0x100c57dac, 0x100c57e64 ... */  /* 0x100c57da8 */
    return t_7c78;  /* 0x100c57db0 */
L_100c57db4:;
L_100c57dc0:;
    /* 0x100c57dd8: fsub s2, s0, s2 */
    /* 0x100c57de0: fsub s0, s5, s0 */
    /* 0x100c57de4: fsub s4, s4, s1 */
    /* 0x100c57de8: fsub s1, s1, s3 */
    /* 0x100c57dec: fnmul s0, s0, s1 */
    /* 0x100c57df0: fmadd s0, s2, s4, s0 */
    /* 0x100c57df4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x6c) = (0x1 > a2 ? 1 : 0);  /* 0x100c57dfc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + (0x1 > a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57e0c */
    *(uint64_t *)(*(uint64_t *)(t_7c78 + 0x20) + *(uint32_t *)(t_7c78 + 0x28)) = *(uint64_t *)(t_7c78 + 0x8);  /* 0x100c57e14 */
    *(uint64_t *)(*(uint64_t *)(t_7c78 + 0x8)) = 0x2;  /* 0x100c57e18 */
    *(uint64_t *)(t_7c78 + 0x28) = (*(uint32_t *)(t_7c78 + 0x28)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x10)) + 0x8));  /* 0x100c57e20 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(t_7c78)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x10)) + 0x8)) ? 1 : 0);  /* 0x100c57e30 */
    uint64_t v12_7e38 = *(uint64_t *)((*(uint64_t *)(frame + 0x50)) + ((*(uint32_t *)(t_7c78)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x10)) + 0x8)) ? 1 : 0));  /* 0x100c57e38 */
    goto *(v12_7e38);  /* unresolved indirect jump */  /* 0x100c57e40 */
    uint64_t v8_7e48 = (*(uint32_t *)(t_7c78)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x10)) + 0x8)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x10)) + 0x8));  /* 0x100c57e48 */
    uint64_t v12_7e4c = ((*(uint32_t *)(t_7c78)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x10)) + 0x8)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t_7c78 + 0x8)) + 0x10)) + 0x8)) ? 1 : 0);  /* 0x100c57e4c */
    *(uint64_t *)(frame + 0x4c) = v12_7e4c;  /* 0x100c57e50 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + v12_7e4c));  /* unresolved indirect jump */  /* 0x100c57e60 */
    goto L_100c57dc0;  /* 0x100c57e64 */
}

// ---- 0x100c57e68..0x100c57ff4 (99 insns) ----
uint64_t sub_100c57e68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_7f34;
L_100c57e68:;
    *(uint64_t *)(frame + 0x54) = 0x101d77320;  /* 0x100c57e88 */
    *(uint64_t *)(frame + 0x50) = (*(uint32_t *)(a0)) >> 0x1f;  /* 0x100c57e9c */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c57ea8 */
    *(uint64_t *)(frame + 0x40) = 0x3bf;  /* 0x100c57eb0 */
    *(uint64_t *)(frame + 0x34) = 0x101d77330;  /* 0x100c57ebc */
    *(uint64_t *)(frame + 0x24) = 0x101d77340;  /* 0x100c57ec8 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c57ecc */
    *(uint64_t *)(frame + 0x10) = 0x3c2;  /* 0x100c57ed4 */
    *(uint64_t *)(frame + 0x4) = 0x101d77350;  /* 0x100c57ee0 */
    goto *(dispatch_101d77320[(*(uint32_t *)(a0)) >> 0x1f]);  /* table 101d77320, 64 entries; first: 0x100c57f94, 0x100c57eec, 0x100c57fd0, 0x100c57f14, 0x100c57fd0, 0x100c57f4c ... */  /* 0x100c57ee8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0 ? 1 : 0);  /* 0x100c57f00 */
    if (((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0 ) goto L_100c57f14;  /* 0x100c57f10 */
    goto L_100c57fd0;  /* 0x100c57f10 */
    uint64_t t_7f34 = sub_100c57ff4(a0, *(uint32_t *)((dispatch_table_101d77330[((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0 ? 1 : 0)]) + 0x4), *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x4), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + 0x4), (dispatch_table_101d77330[((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0 ? 1 : 0)]) + 0x8, (*(uint64_t *)(a0 + 0x8)) + 0x8);  /* 0x100c57f34 */
    *(uint64_t *)(frame + 0x20) = t_7f34;  /* 0x100c57f38 */
    goto *(dispatch_101d77340[t_7f34]);  /* table 101d77340, 64 entries; first: 0x100c57fd0, 0x100c57f4c, 0x100c57f94, 0x100c57fa8, 0x100c58084, 0x100c5812c ... */  /* 0x100c57f48 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = 0x1;  /* 0x100c57f50 */
    *(uint64_t *)(a0 + 0x18) = (*(int32_t *)(a0 + 0x18)) ^ 0x1 + (*(int32_t *)(a0 + 0x18)) & 0x1;  /* 0x100c57f68 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100c57f80 */
    if (((*(uint32_t *)(a0)) > 0x0 ) goto L_100c57fa8;  /* 0x100c57f90 */
    goto L_100c57f94;  /* 0x100c57f90 */
    return t_7f34;  /* 0x100c57fa4 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0 ? 1 : 0);  /* 0x100c57fb8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + ((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57fcc */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0)) - 0x1 > 0x0 ? 1 : 0);  /* 0x100c57fe0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x94)) + ((*(uint32_t *)(a0)) - 0x1 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c57ff0 */
}

// ---- 0x100c57ff4..0x100c58148 (85 insns) ----
uint64_t sub_100c57ff4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_80e8;
    uint64_t v10_80a8;
L_100c57ff4:;
    *(uint64_t *)(frame + 0x34) = 0x101d77360;  /* 0x100c58034 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x28)) < 0x1 ? 1 : 0);  /* 0x100c5804c */
    *(uint64_t *)(frame + 0x24) = 0x101d77370;  /* 0x100c58058 */
    *(uint64_t *)(frame + 0x14) = 0x101d77380;  /* 0x100c58068 */
    *(uint64_t *)(frame + 0x4) = 0x101d77390;  /* 0x100c58074 */
    if (((*(int32_t *)(a0 + 0x28)) < 0x1 ) goto L_100c5812c;  /* 0x100c58080 */
    goto L_100c58084;  /* 0x100c58080 */
    /* ldr x8, [x250] (untracked base) */
    uint64_t v10_80a8 = ((*(uint32_t *)(x0 + 0x4)) != a1 ? 1 : 0) ^ ((*(uint32_t *)(x0 + 0x4)) != a2 ? 1 : 0) | ((*(uint32_t *)(x0 + 0x4)) != a1 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100c580a8 */
    *(uint64_t *)(frame + 0x20) = (v10_80a8 cinc eq) - ((*(uint32_t *)(x0 + 0x4)) != a3 ? 0 : v10_80a8) & 0x1;  /* 0x100c580c0 */
    goto *(dispatch_101d77370[(v10_80a8 cinc eq) - ((*(uint32_t *)(x0 + 0x4)) != a3 ? 0 : v10_80a8) & 0x1]);  /* table 101d77370, 64 entries; first: 0x100c580d8, 0x100c58108, 0x100c58108, 0x100c5812c, 0x100c5812c, 0x100c58084 ... */  /* 0x100c580d4 */
    uint64_t t_80e8 = sub_100d7d77c(a4, a5, a6, x0 + 0x8, a4, a5);  /* 0x100c580e8 */
    *(uint64_t *)(frame + 0x10) = t_80e8;  /* 0x100c580f4 */
    goto *(dispatch_101d77380[t_80e8]);  /* table 101d77380, 64 entries; first: 0x100c58108, 0x100c5812c, 0x100c5812c, 0x100c58084, 0x100c5831c, 0x100c58208 ... */  /* 0x100c58104 */
    *(uint64_t *)(frame + 0x0) = ((x25 + 0x8) < (x25 + (*(int32_t *)(a0 + 0x28))) ? 1 : 0);  /* 0x100c58114 */
    if (((x25 + 0x8) < (x25 + (*(int32_t *)(a0 + 0x28))) ) goto L_100c58084;  /* 0x100c58128 */
    goto L_100c5812c;  /* 0x100c58128 */
    return 0x1;  /* 0x100c58144 */
}

// ---- 0x100c58148..0x100c58440 (190 insns) ----
uint64_t sub_100c58148(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_82c4;
    uint64_t t_82cc;
    uint64_t t_8374;
    uint64_t t_8380;
    uint64_t t_83b4;
    uint64_t v11_83e0;
    uint64_t v12_8424;
    uint64_t v13_825c;
L_100c58148:;
    *(uint64_t *)(frame + 0x94) = 0x101d773a0;  /* 0x100c58174 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c58188 */
    *(uint64_t *)(frame + 0x84) = 0x101d773b0;  /* 0x100c58194 */
    *(uint64_t *)(frame + 0x74) = 0x101d773c0;  /* 0x100c581a0 */
    *(uint64_t *)(frame + 0x64) = 0x101d773d0;  /* 0x100c581ac */
    *(uint64_t *)(frame + 0x54) = 0x101d773e0;  /* 0x100c581b8 */
    *(uint64_t *)(frame + 0x44) = 0x101d773f0;  /* 0x100c581c4 */
    *(uint64_t *)(frame + 0x34) = 0x101d77400;  /* 0x100c581d0 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c581dc */
    *(uint64_t *)(frame + 0x20) = 0x3cf;  /* 0x100c581e4 */
    *(uint64_t *)(frame + 0x14) = 0x101d77410;  /* 0x100c581f0 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c581f4 */
    *(uint64_t *)(frame + 0x0) = 0x3d1;  /* 0x100c581fc */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x0 ) goto L_100c58208;  /* 0x100c58204 */
    goto L_100c5831c;  /* 0x100c58204 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58214 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x18) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58214 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c58220 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) == (*(uint64_t *)(a0 + 0x8)) ) goto L_100c58270;  /* 0x100c58234 */
    goto L_100c58238;  /* 0x100c58234 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x18) = *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10);  /* 0x100c5823c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + 0x10) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58240 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10) = *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10);  /* 0x100c58244 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + 0x18) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58248 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + 0x10)) == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c58254 */
    uint64_t v13_825c = dispatch_table_101d773c0[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + 0x10)) == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0)];  /* 0x100c5825c */
    goto *(v13_825c);  /* unresolved indirect jump */  /* 0x100c5826c */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10);  /* 0x100c58270 */
    *(uint64_t *)(frame + 0x60) = (*(uint32_t *)(a0)) >> 0x1f;  /* 0x100c58280 */
    goto *(dispatch_101d773d0[(*(uint32_t *)(a0)) >> 0x1f]);  /* table 101d773d0, 64 entries; first: 0x100c582bc, 0x100c58294, 0x100c5831c, 0x100c582f0, 0x100c58294, 0x100c582bc ... */  /* 0x100c58290 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100c582a8 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100c582bc;  /* 0x100c582b8 */
    goto L_100c58294;  /* 0x100c582b8 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c582bc */
    uint64_t t_82c4 = sub_100c57d48(a0, a1, a2, a3, a4, a5);  /* 0x100c582c4 */
    uint64_t t_82cc = sub_100c57e68(a0, a1, a2, a3, a4, a5);  /* 0x100c582cc */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c582dc */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x0 ) goto L_100c582f0;  /* 0x100c582ec */
    goto L_100c5831c;  /* 0x100c582ec */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0)) < 0x1 ? 1 : 0);  /* 0x100c582fc */
    if (((*(uint32_t *)(a0)) < 0x1 ) goto L_100c583b4;  /* 0x100c5830c */
    goto L_100c58310;  /* 0x100c5830c */
    *(uint64_t *)(0x101d77400) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58314 */
    *(uint64_t *)(a0 + 0x18) = 0x0;  /* 0x100c58320 */
    /* ldp x8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(a1) = *(uint32_t *)(a1 + 0x4);  /* 0x100c58334 */
    /* ldr w9, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(a1 + 0x4) = x0;  /* 0x100c5833c */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(x0 + 0x4);  /* 0x100c58344 */
    *(uint64_t *)(x0 + 0x18) = a1;  /* 0x100c58348 */
    *(uint64_t *)(a1 + 0x10) = x0;  /* 0x100c5834c */
    *(uint64_t *)(frame + 0x10) = (x21 == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c58358 */
    if ((x21 == (*(uint64_t *)(a0 + 0x8)) ) goto L_100c5836c;  /* 0x100c58368 */
    goto L_100c58370;  /* 0x100c58368 */
    *(uint64_t *)(a0 + 0x8) = x0;  /* 0x100c5836c */
    uint64_t t_8374 = sub_100c58440(a0, a1, a2, a3, a4, a5);  /* 0x100c58374 */
    /* ldr x1, [x21 + 0x10] (untracked base) */
    uint64_t t_8380 = sub_100c58440(a0, x0, a2, a3, a4, a5);  /* 0x100c58380 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0) + 0x465c0bda;  /* 0x100c5839c */
    return t_8380;  /* 0x100c583b0 */
    uint64_t t_83b4 = sub_101727af0(t_8380, x0, a2, a3, a4, a5);  /* 0x100c583b4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d77420;  /* 0x100c583c4 */
    *(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10) = *(uint64_t *)(t_83b4 + 0x8);  /* 0x100c583d0 */
    *(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x18) = *(uint64_t *)(t_83b4 + 0x8);  /* 0x100c583d0 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10)) == (*(uint64_t *)(t_83b4 + 0x8)) ? 1 : 0);  /* 0x100c583dc */
    uint64_t v11_83e0 = dispatch_table_101d77420[((*(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10)) == (*(uint64_t *)(t_83b4 + 0x8)) ? 1 : 0)];  /* 0x100c583e0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d77430;  /* 0x100c583ec */
    goto *(v11_83e0);  /* unresolved indirect jump */  /* 0x100c583f8 */
    *(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x18) = *(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10);  /* 0x100c58404 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10)) + 0x10) = *(uint64_t *)(t_83b4 + 0x8);  /* 0x100c58408 */
    *(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10) = *(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10);  /* 0x100c5840c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10)) + 0x18) = *(uint64_t *)(t_83b4 + 0x8);  /* 0x100c58410 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10)) + 0x10)) == (*(uint64_t *)(t_83b4 + 0x8)) ? 1 : 0);  /* 0x100c5841c */
    uint64_t v12_8424 = dispatch_table_101d77430[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10)) + 0x10)) == (*(uint64_t *)(t_83b4 + 0x8)) ? 1 : 0)];  /* 0x100c58424 */
    goto *(v12_8424);  /* unresolved indirect jump */  /* 0x100c58430 */
    *(uint64_t *)(t_83b4 + 0x8) = *(uint64_t *)((*(uint64_t *)(t_83b4 + 0x8)) + 0x10);  /* 0x100c58434 */
    return t_83b4;  /* 0x100c5843c */
}

// ---- 0x100c58440..0x100c58800 (240 insns) ----
uint64_t sub_100c58440(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_85ac;
    uint64_t v14_8654;
    uint64_t v14_866c;
    uint64_t v14_869c;
    uint64_t v14_86e4;
    uint64_t v14_86fc;
    uint64_t v14_872c;
    uint64_t v8_8760;
    uint64_t v8_87f4;
    uint64_t v9_876c;
L_100c58440:;
    *(uint64_t *)(frame + 0x124) = 0x101d77440;  /* 0x100c58480 */
    /* 0x100c58488: fsub s1, s0, s1 */
    /* 0x100c58490: fsub s3, s3, s4 */
    /* 0x100c58494: fsub s0, s2, s0 */
    /* 0x100c5849c: fsub s2, s4, s2 */
    /* 0x100c584a0: fnmul s0, s0, s2 */
    /* 0x100c584a4: fmadd s8, s1, s3, s0 */
    /* 0x100c584a8: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x120) = (le ? 1 : 0);  /* 0x100c584bc */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(a4 + 0x4) + 0x101d6c000;  /* 0x100c584c0 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(a4 + 0x4);  /* 0x100c584c8 */
    *(uint64_t *)(frame + 0x104) = *(uint32_t *)(a4 + 0x4) + 0x101d77000;  /* 0x100c584d4 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(a4 + 0x4) + 0x101d6c000;  /* 0x100c584d8 */
    *(uint64_t *)(frame + 0xf0) = *(uint32_t *)(a4 + 0x4);  /* 0x100c584e0 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(a4 + 0x4) + 0x101d77000;  /* 0x100c584ec */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a4 + 0x4) + 0x101d77000;  /* 0x100c584f8 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(a4 + 0x4) + 0x101d77000;  /* 0x100c58504 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(a4 + 0x4) + 0x101d6c000;  /* 0x100c58508 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(a4 + 0x4);  /* 0x100c58510 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a4 + 0x4) + 0x101d77000;  /* 0x100c5851c */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a4 + 0x4) + 0x101d77000;  /* 0x100c58528 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a4 + 0x4) + 0x101d6c000;  /* 0x100c5852c */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(a4 + 0x4);  /* 0x100c58534 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a4 + 0x4) + 0x101d6c000;  /* 0x100c58538 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(a4 + 0x4);  /* 0x100c58540 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a4 + 0x4) + 0x101d77000;  /* 0x100c5854c */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a4 + 0x4) + 0x101d77000;  /* 0x100c58558 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a4 + 0x4) + 0x101d6c000;  /* 0x100c5855c */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a4 + 0x4);  /* 0x100c58560 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a4 + 0x4) + 0x101d6c000;  /* 0x100c58564 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(a4 + 0x4);  /* 0x100c5856c */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a4 + 0x4) + 0x101d77000;  /* 0x100c58578 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a4 + 0x4) + 0x101d6c000;  /* 0x100c5857c */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a4 + 0x4);  /* 0x100c58584 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a4 + 0x4) + 0x101d6c000;  /* 0x100c58588 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a4 + 0x4);  /* 0x100c58590 */
    if ((le ) goto L_100c585d4;  /* 0x100c58598 */
    goto L_100c5859c;  /* 0x100c58598 */
    uint64_t t_85ac = sub_100c57ff4(a0, *(uint32_t *)(a4 + -0x4), *(uint32_t *)(a1 + 0x4), *(uint32_t *)((*(uint64_t *)(a1 + 0x8)) + -0x4), a4, a1);  /* 0x100c585ac */
    *(uint64_t *)(frame + 0x100) = (t_85ac == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c585bc */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (t_85ac == (*(uint32_t *)(a1)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c585d0 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(a4 + 0x4)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100c585e8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((*(uint32_t *)(a4 + 0x4)) == (*(uint32_t *)(a1)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c585f8 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a1)) < (*(uint32_t *)(a4 + 0x4)) ? 1 : 0);  /* 0x100c58604 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((*(uint32_t *)(a1)) < (*(uint32_t *)(a4 + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c58614 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(a1)) == (*(uint32_t *)(a4 + 0x4)) ? 1 : 0);  /* 0x100c58620 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((*(uint32_t *)(a1)) == (*(uint32_t *)(a4 + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c58630 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x28)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0);  /* 0x100c5864c */
    uint64_t v14_8654 = *(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((*(uint32_t *)(a0 + 0x28)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0));  /* 0x100c58654 */
    goto *(v14_8654);  /* unresolved indirect jump */  /* 0x100c58660 */
    uint64_t v14_866c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + -0x8)) + (*(uint32_t *)(a0 + 0x28)) - (*(uint32_t *)(a4 + 0x4)))) + 0x4);  /* 0x100c5866c */
    *(uint64_t *)(frame + 0x90) = (v14_866c == (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100c58678 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (v14_866c == (*(uint32_t *)(a1 + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c58688 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x28)) - (*(uint32_t *)(a4 + 0x4)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0);  /* 0x100c58694 */
    uint64_t v14_869c = *(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((*(uint32_t *)(a0 + 0x28)) - (*(uint32_t *)(a4 + 0x4)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0));  /* 0x100c5869c */
    goto *(v14_869c);  /* unresolved indirect jump */  /* 0x100c586a4 */
    *(uint64_t *)(frame + 0xc0) = (a0 == (*(uint32_t *)(a4 + 0x4)) ? 1 : 0);  /* 0x100c586b0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (a0 == (*(uint32_t *)(a4 + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c586c0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0);  /* 0x100c586dc */
    uint64_t v14_86e4 = *(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0));  /* 0x100c586e4 */
    goto *(v14_86e4);  /* unresolved indirect jump */  /* 0x100c586f0 */
    uint64_t v14_86fc = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + -0x8)) + (*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4)))) + 0x4);  /* 0x100c586fc */
    *(uint64_t *)(frame + 0x50) = (v14_86fc == (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100c58708 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (v14_86fc == (*(uint32_t *)(a1 + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c58718 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0);  /* 0x100c58724 */
    uint64_t v14_872c = *(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0));  /* 0x100c5872c */
    goto *(v14_872c);  /* unresolved indirect jump */  /* 0x100c58734 */
    /* 0x100c58738: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x20) = (*(uint32_t *)(a4 + 0x4)) csinc 0;  /* 0x100c58740 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (*(uint32_t *)(a4 + 0x4)) csinc 0));  /* unresolved indirect jump */  /* 0x100c58750 */
    /* 0x100c58754: fcmp s8, #0.0 */
    uint64_t v8_8760 = ((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4)) <= (*(uint32_t *)(a4 + 0x4)) ? *(uint32_t *)(a4 + 0x4) : *(uint32_t *)(a4 + 0x4));  /* 0x100c58760 */
    uint64_t v9_876c = ((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4)) <= (*(uint32_t *)(a4 + 0x4)) ? *(uint32_t *)(a4 + 0x4) : *(uint32_t *)(a4 + 0x4));  /* 0x100c5876c */
    *(uint64_t *)(a0 + v8_8760) = (*(int32_t *)(a0 + v8_8760)) + (*(uint32_t *)(a4 + 0x4));  /* 0x100c5877c */
    *(uint64_t *)(a1) = *(uint32_t *)(a4 + 0x4);  /* 0x100c58784 */
    return *(uint32_t *)(a4 + 0x4);  /* 0x100c5879c */
    *(uint64_t *)(*(uint64_t *)(a0 + -0x8) + (*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4))) = *(uint64_t *)((*(uint64_t *)(a0 + -0x8)) + (*(int32_t *)(a0 + v8_8760)) + -0x8);  /* 0x100c587a8 */
    *(uint64_t *)(*(uint64_t *)(a0 + v9_876c)) = (*(int32_t *)(a0 + v8_8760)) - (*(uint32_t *)(a4 + 0x4));  /* 0x100c587b0 */
    /* 0x100c587b4: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x190) = v8_8760 csinc 0;  /* 0x100c587bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + v8_8760 csinc 0));  /* unresolved indirect jump */  /* 0x100c587cc */
    *(uint64_t *)(*(uint64_t *)(a0 + -0x8) + (*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4))) = *(uint64_t *)((*(uint64_t *)(a0 + -0x8)) + (*(int32_t *)(a0 + v8_8760)) - (*(uint32_t *)(a4 + 0x4)) + -0x8);  /* 0x100c587d8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x194)) = (*(int32_t *)(a0 + v8_8760)) - (*(uint32_t *)(a4 + 0x4)) - (*(uint32_t *)(a4 + 0x4));  /* 0x100c587e0 */
    /* 0x100c587e4: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x190) = (*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + v8_8760 csinc 0)) csinc 0;  /* 0x100c587ec */
    uint64_t v8_87f4 = *(uint64_t *)((*(uint64_t *)(frame + 0x194)) + (*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + v8_8760 csinc 0)) csinc 0);  /* 0x100c587f4 */
    goto *(v8_87f4);  /* unresolved indirect jump */  /* 0x100c587fc */
}

// ---- 0x100c58800..0x100c590c0 (560 insns) ----
uint64_t sub_100c58800(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x380];
    uint64_t t_8a74;
    uint64_t t_8ae4;
    uint64_t t_8aec;
    uint64_t t_8b28;
    uint64_t t_8c10;
    uint64_t t_8c18;
    uint64_t t_8c3c;
    uint64_t t_8c74;
    uint64_t t_8d20;
    uint64_t t_8d6c;
    uint64_t t_8d74;
    uint64_t t_8ed0;
    uint64_t v0_8ff8;
    uint64_t v11_8bb0;
    uint64_t v12_8e80;
    uint64_t v13_8e84;
    uint64_t v16_9050;
    uint64_t v28_8ac0;
    uint64_t v8_8ec0;
    uint64_t v9_9074;
    uint64_t v9_9080;
    uint64_t v9_909c;
L_100c58800:;
    *(uint64_t *)(frame + 0x27c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100c58834 */
    *(uint64_t *)(frame + 0x264) = 0x101d774e0;  /* 0x100c58844 */
    /* 0x100c58850: ccmp w9, #0, #4, ge */
    *(uint64_t *)(frame + 0x260) = (a2 == 0x3 ? 1 : 0);  /* 0x100c58858 */
    *(uint64_t *)(frame + 0x224) = 0x101d774f0;  /* 0x100c58870 */
    *(uint64_t *)(frame + 0x214) = 0x101d77500;  /* 0x100c58874 */
    *(uint64_t *)(frame + 0x204) = 0x101d77510;  /* 0x100c58888 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d6cae0;  /* 0x100c5888c */
    *(uint64_t *)(frame + 0x1f0) = 0x3eb;  /* 0x100c58894 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d6cae0;  /* 0x100c58898 */
    *(uint64_t *)(frame + 0x1e0) = 0x3ec;  /* 0x100c588a0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d77520;  /* 0x100c588ac */
    *(uint64_t *)(frame + 0x1c4) = 0x101d6cae0;  /* 0x100c588b0 */
    *(uint64_t *)(frame + 0x1c0) = 0x3ee;  /* 0x100c588b8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d77530;  /* 0x100c588c4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d77540;  /* 0x100c588d0 */
    *(uint64_t *)(frame + 0x194) = 0x101d77550;  /* 0x100c588dc */
    *(uint64_t *)(frame + 0x184) = 0x101d6cae0;  /* 0x100c588e0 */
    *(uint64_t *)(frame + 0x180) = 0x3f2;  /* 0x100c588e8 */
    *(uint64_t *)(frame + 0x174) = 0x101d6cae0;  /* 0x100c588ec */
    *(uint64_t *)(frame + 0x170) = 0x3f3;  /* 0x100c588f4 */
    *(uint64_t *)(frame + 0x164) = 0x101d77560;  /* 0x100c58900 */
    *(uint64_t *)(frame + 0x154) = 0x101d6cae0;  /* 0x100c58904 */
    *(uint64_t *)(frame + 0x150) = 0x3f7;  /* 0x100c5890c */
    *(uint64_t *)(frame + 0x144) = 0x101d77570;  /* 0x100c58918 */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100c5891c */
    *(uint64_t *)(frame + 0x130) = 0x3fb;  /* 0x100c58924 */
    *(uint64_t *)(frame + 0x124) = 0x101d77580;  /* 0x100c58930 */
    *(uint64_t *)(frame + 0x114) = 0x101d6cae0;  /* 0x100c58934 */
    *(uint64_t *)(frame + 0x110) = 0x3f9;  /* 0x100c5893c */
    *(uint64_t *)(frame + 0x104) = 0x101d77590;  /* 0x100c58948 */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c5894c */
    *(uint64_t *)(frame + 0xf0) = 0x409;  /* 0x100c58954 */
    *(uint64_t *)(frame + 0xe4) = 0x101d775a0;  /* 0x100c58960 */
    *(uint64_t *)(frame + 0xd4) = 0x101d6cae0;  /* 0x100c58964 */
    *(uint64_t *)(frame + 0xd0) = 0x3fd;  /* 0x100c5896c */
    *(uint64_t *)(frame + 0xc4) = 0x101d775b0;  /* 0x100c58978 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c5897c */
    *(uint64_t *)(frame + 0xb0) = 0x406;  /* 0x100c58984 */
    *(uint64_t *)(frame + 0xa4) = 0x101d775c0;  /* 0x100c58990 */
    *(uint64_t *)(frame + 0x94) = 0x101d775d0;  /* 0x100c5899c */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c589a0 */
    *(uint64_t *)(frame + 0x80) = 0x402;  /* 0x100c589a8 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c589ac */
    *(uint64_t *)(frame + 0x70) = 0x403;  /* 0x100c589b4 */
    *(uint64_t *)(frame + 0x64) = 0x101d775e0;  /* 0x100c589c0 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c589c4 */
    *(uint64_t *)(frame + 0x50) = 0x408;  /* 0x100c589cc */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c589d0 */
    *(uint64_t *)(frame + 0x40) = 0x407;  /* 0x100c589d8 */
    *(uint64_t *)(frame + 0x34) = 0x101d775f0;  /* 0x100c589e4 */
    *(uint64_t *)(frame + 0x24) = 0x101d77600;  /* 0x100c589f0 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c589f4 */
    *(uint64_t *)(frame + 0x10) = 0x409;  /* 0x100c589f8 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c589fc */
    *(uint64_t *)(frame + 0x0) = 0x40a;  /* 0x100c58a04 */
    if ((a2 == 0x3 ) goto L_100c58f44;  /* 0x100c58a0c */
    goto L_100c58a10;  /* 0x100c58a0c */
    *(uint64_t *)(frame + 0x24c) = 0;  /* 0x100c58a28 */
    *(uint64_t *)(frame + 0x254) = 0;  /* 0x100c58a2c */
    *(uint64_t *)(frame + 0x234) = 0;  /* 0x100c58a30 */
    *(uint64_t *)(frame + 0x23c) = 0;  /* 0x100c58a30 */
    *(uint64_t *)(frame + 0x22c) = 0;  /* 0x100c58a34 */
    *(uint64_t *)(frame + 0x244) = 0;  /* 0x100c58a38 */
    *(uint64_t *)(frame + 0x220) = ((*(uint32_t *)(a0 + 0x30)) == 0x4 ? 1 : 0);  /* 0x100c58a48 */
    if (((*(uint32_t *)(a0 + 0x30)) == 0x4 ) goto L_100c58b00;  /* 0x100c58a58 */
    goto L_100c58a5c;  /* 0x100c58a58 */
    uint64_t t_8a74 = sub_100c4f18c(a0, (a2 + a2) - (*(uint32_t *)(a0 + 0xd0)), a2 << (*(uint32_t *)(a0 + 0xd0)), a3, a4, a5);  /* 0x100c58a74 */
    /* ldr w9, [x27 + 0x4c] (untracked base) */
    *(uint64_t *)(frame + 0x210) = (x0 > (a2 | (*(uint32_t *)(a0 + 0xd0))) madd (a2 & (*(uint32_t *)(a0 + 0xd0))) ? 1 : 0);  /* 0x100c58aa8 */
    if ((x0 > (a2 | (*(uint32_t *)(a0 + 0xd0))) madd (a2 & (*(uint32_t *)(a0 + 0xd0))) ) goto L_100c58c2c;  /* 0x100c58ab8 */
    goto L_100c58abc;  /* 0x100c58ab8 */
    uint64_t v28_8ac0 = (a2 | (*(uint32_t *)(a0 + 0xd0))) madd (a2 & (*(uint32_t *)(a0 + 0xd0))) >> (*(uint32_t *)(a0 + 0xd0)) | (*(uint32_t *)(a0 + 0xd0));  /* 0x100c58ac0 */
    /* ldr x0, [x27 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x200) = (x0 == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58ad0 */
    if ((x0 == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58ae8;  /* 0x100c58ae0 */
    goto L_100c58ae4;  /* 0x100c58ae0 */
    uint64_t t_8ae4 = sub_100d7dea4(x0, (a2 + a2) - (*(uint32_t *)(a0 + 0xd0)), a2 << (*(uint32_t *)(a0 + 0xd0)), a3, a4, a5);  /* 0x100c58ae4 */
    uint64_t t_8aec = sub_100d7dc8c(v28_8ac0 sbfiz (*(uint32_t *)(a0 + 0xd0)), (a2 + a2) - (*(uint32_t *)(a0 + 0xd0)), a2 << (*(uint32_t *)(a0 + 0xd0)), a3, a4, a5);  /* 0x100c58aec */
    /* [x27 + 0x50] = t_8aec; (untracked base) */  /* 0x100c58af0 */
    /* [x27 + 0x4c] = v28_8ac0; (untracked base) */  /* 0x100c58af4 */
    goto L_100c58c2c;  /* 0x100c58afc */
L_100c58b00:;
    uint64_t t_8b28 = sub_100c4f18c(a0, (a2 | (*(uint32_t *)(a0 + 0xd0))) madd (a2 & (*(uint32_t *)(a0 + 0xd0))) - (*(uint32_t *)(a0 + 0xd0)), a2, a3, a4, a5);  /* 0x100c58b28 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint64_t *)(a1 + xzr);  /* 0x100c58b40 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c58b50 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c58b58 */
    *(uint64_t *)(frame + 0x30) = ((a2 - (*(uint32_t *)(a0 + 0xd0))) == 0 ? 1 : 0);  /* 0x100c58b68 */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) == 0 ) goto L_100c58bbc;  /* 0x100c58b78 */
    goto L_100c58b7c;  /* 0x100c58b78 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0))) = *(uint64_t *)(a1 + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)));  /* 0x100c58b80 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c58b90 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c58b98 */
    *(uint64_t *)(frame + 0x30) = ((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58ba8 */
    uint64_t v11_8bb0 = dispatch_table_101d775f0[((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0)];  /* 0x100c58bb0 */
    goto *(v11_8bb0);  /* unresolved indirect jump */  /* 0x100c58bb8 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a3 + 0x4c)) > (a2 + a2) << (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58bd4 */
    if (((*(uint32_t *)(a3 + 0x4c)) > (a2 + a2) << (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58d10;  /* 0x100c58be4 */
    goto L_100c58be8;  /* 0x100c58be4 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a3 + 0x50)) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58bfc */
    if (((*(uint64_t *)(a3 + 0x50)) == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58c14;  /* 0x100c58c0c */
    goto L_100c58c10;  /* 0x100c58c0c */
    uint64_t t_8c10 = sub_100d7dea4(*(uint64_t *)(a3 + 0x50), (a2 | (*(uint32_t *)(a0 + 0xd0))) madd (a2 & (*(uint32_t *)(a0 + 0xd0))) - (*(uint32_t *)(a0 + 0xd0)), a2, a3, a4, a5);  /* 0x100c58c10 */
    uint64_t t_8c18 = sub_100d7dc8c((a2 + a2) sbfiz (*(uint32_t *)(a0 + 0xd0)) | (*(uint32_t *)(a0 + 0xd0)) sbfiz (*(uint32_t *)(a0 + 0xd0)), (a2 | (*(uint32_t *)(a0 + 0xd0))) madd (a2 & (*(uint32_t *)(a0 + 0xd0))) - (*(uint32_t *)(a0 + 0xd0)), a2, a3, a4, a5);  /* 0x100c58c18 */
    *(uint64_t *)(a3 + 0x50) = t_8c18;  /* 0x100c58c1c */
    *(uint64_t *)(a3 + 0x4c) = (a2 + a2) sbfiz (*(uint32_t *)(a0 + 0xd0)) | (*(uint32_t *)(a0 + 0xd0));  /* 0x100c58c20 */
    goto L_100c58d10;  /* 0x100c58c28 */
L_100c58c2c:;
    /* ldr x3, [x27 + 0x50] (untracked base) */
    uint64_t t_8c3c = sub_100c57bd0(fp - (*(uint32_t *)(a0 + 0xd0)), a1, a2, x0, a4, a5);  /* 0x100c58c3c */
    *(uint64_t *)(frame + 0x1d0) = (0 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58c4c */
    if ((0 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58c60;  /* 0x100c58c5c */
    goto L_100c58cc8;  /* 0x100c58c5c */
    uint64_t t_8c74 = sub_100c58148(fp - (*(uint32_t *)(a0 + 0xd0)), fp - (*(uint32_t *)(a0 + 0xd0)), a2, x0, a4, a5);  /* 0x100c58c74 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(frame + 0x270));  /* 0x100c58c84 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = (*(uint32_t *)(a0 + 0x34)) + 0x101d77520;  /* 0x100c58c8c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = (*(uint32_t *)(a0 + 0x34)) - 0x965a0000 + (*(uint32_t *)(frame + 0x278)) + 0x965a0000;  /* 0x100c58c9c */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c58ca4 */
    *(uint64_t *)(frame + 0x1b0) = (0 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58cb4 */
    if ((0 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58c6c;  /* 0x100c58cc4 */
    goto L_100c58cc8;  /* 0x100c58cc4 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)(0x965a0000 + 0x4c)) < a2 ? 1 : 0);  /* 0x100c58cd8 */
    if (((*(uint32_t *)(0x965a0000 + 0x4c)) < a2 ) goto L_100c58d4c;  /* 0x100c58ce8 */
    goto L_100c58cec;  /* 0x100c58ce8 */
    *(uint64_t *)(frame + 0x160) = (a2 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58cfc */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58da8;  /* 0x100c58d0c */
    goto L_100c58eb8;  /* 0x100c58d0c */
L_100c58d10:;
    uint64_t t_8d20 = sub_100c57bd0(fp - (*(uint32_t *)(a0 + 0xd0)), a1, a2, *(uint64_t *)(a3 + 0x50), a4, a5);  /* 0x100c58d20 */
    *(uint64_t *)(frame + 0x60) = (0 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58d30 */
    if ((0 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58ec8;  /* 0x100c58d40 */
    goto L_100c58d44;  /* 0x100c58d40 */
    goto L_100c58f2c;  /* 0x100c58d48 */
L_100c58d4c:;
    *(uint64_t *)(frame + 0x190) = ((*(uint64_t *)(0x965a0000 + 0x50)) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58d58 */
    if (((*(uint64_t *)(0x965a0000 + 0x50)) == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58d70;  /* 0x100c58d68 */
    goto L_100c58d6c;  /* 0x100c58d68 */
    uint64_t t_8d6c = sub_100d7dea4(*(uint64_t *)(0x965a0000 + 0x50), a1, a2, *(uint64_t *)(a3 + 0x50), a4, a5);  /* 0x100c58d6c */
    uint64_t t_8d74 = sub_100d7dc8c(a2 ubfiz (*(uint32_t *)(a0 + 0xd0)), a1, a2, *(uint64_t *)(a3 + 0x50), a4, a5);  /* 0x100c58d74 */
    *(uint64_t *)(0x965a0000 + 0x50) = t_8d74;  /* 0x100c58d78 */
    *(uint64_t *)(0x965a0000 + 0x4c) = a2;  /* 0x100c58d7c */
    *(uint64_t *)(frame + 0x160) = (a2 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58d94 */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58da8;  /* 0x100c58da4 */
    goto L_100c58eb8;  /* 0x100c58da4 */
    /* 0x100c58dc0: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100c58dc4: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100c58dcc: fmadd s1, s0, s0, s1 */
    /* 0x100c58dd0: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x120) = (a2 > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58dd8 */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58dec;  /* 0x100c58de8 */
    goto L_100c58e68;  /* 0x100c58de8 */
    /* 0x100c58dec: fsqrt s1, s1 */
    /* 0x100c58df0: fmov s2, #1.00000000 */
    /* 0x100c58df4: fdiv s1, s2, s1 */
    /* 0x100c58df8: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100c58e00: st1 {v0.s}[1], [x13] */
    /* 0x100c58e04: fneg s0, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x50)) + (a2 - (*(uint32_t *)(a0 + 0xd0))) + 0x4) = *(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)));  /* 0x100c58e08 */
    *(uint64_t *)(frame + 0x100) = ((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58e1c */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58e9c;  /* 0x100c58e2c */
    goto L_100c58e30;  /* 0x100c58e2c */
    /* 0x100c58e3c: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100c58e40: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100c58e48: fmadd s1, s0, s0, s1 */
    /* 0x100c58e4c: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x120) = ((a2 - (*(uint32_t *)(a0 + 0xd0))) > (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c58e54 */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) > (*(uint32_t *)(a0 + 0xd0)) ) goto L_100c58dec;  /* 0x100c58e64 */
    goto L_100c58e68;  /* 0x100c58e64 */
    /* 0x100c58e6c: st1 {v0.s}[1], [x13] */
    /* 0x100c58e70: fneg s0, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x50)) + (*(uint32_t *)(a0 + 0xd0)) + 0x4) = *(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0));  /* 0x100c58e74 */
    uint64_t v12_8e80 = (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))) + (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0)));  /* 0x100c58e80 */
    uint64_t v13_8e84 = ((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a1 + a2 - (*(uint32_t *)(a0 + 0xd0)))) ? 1 : 0);  /* 0x100c58e84 */
    *(uint64_t *)(frame + 0x100) = v13_8e84;  /* 0x100c58e88 */
    goto *(dispatch_101d77590[v13_8e84]);  /* table 101d77590, 64 entries; first: 0x100c58e30, 0x100c58e9c, 0x100c59004, 0x100c59008, 0x100c590b4, 0x100c58eb8 ... */  /* 0x100c58e98 */
    *(uint64_t *)(frame + 0x140) = (a2 > (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))) ? 1 : 0);  /* 0x100c58ea4 */
    if ((a2 > (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))) ) goto L_100c58f80;  /* 0x100c58eb4 */
    goto L_100c58eb8;  /* 0x100c58eb4 */
    uint64_t v8_8ec0 = (*(uint32_t *)(a0 + 0x34)) + (a2 + a2) sbfiz (*(uint32_t *)(a0 + 0xd0)) | (*(uint32_t *)(a0 + 0xd0)) & (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0)));  /* 0x100c58ec0 */
    goto L_100c58f40;  /* 0x100c58ec4 */
L_100c58ec8:;
    uint64_t t_8ed0 = sub_100c58148(fp - (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))), fp - (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))), a2, *(uint64_t *)(a3 + 0x50), a4, a5);  /* 0x100c58ed0 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = (*(uint32_t *)(frame + 0x270)) + (*(uint32_t *)(a0 + 0x34));  /* 0x100c58ee4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = (a2 ^ (*(uint32_t *)(a0 + 0x34))) + (a2 & (*(uint32_t *)(a0 + 0x34)));  /* 0x100c58ef4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(frame + 0x278));  /* 0x100c58f00 */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0)));  /* 0x100c58f08 */
    *(uint64_t *)(frame + 0x20) = (0 > (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))) ? 1 : 0);  /* 0x100c58f18 */
    if ((0 > (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))) ) goto L_100c58ec8;  /* 0x100c58f28 */
    goto L_100c58f2c;  /* 0x100c58f28 */
L_100c58f2c:;
L_100c58f40:;
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) - 0x590f0000 + a2 + 0x590f0000;  /* 0x100c58f40 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100c590bc;  /* 0x100c58f58 */
L_100c58f5c:;
    return t_8ed0;  /* 0x100c58f7c */
    /* 0x100c58fac: fmov s0, #0.50000000 */
    /* 0x100c58fb0: fmul s0, s8, s0 */
    /* 0x100c58fb4: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100c58fc0: fmov s3, #1.00000000 */
L_100c58fc8:;
    /* 0x100c58fd4: fadd v4.2s, v4.2s, v5.2s */
    /* 0x100c58fd8: fmul v4.2s, v4.2s, v1.2s */
    /* 0x100c58fdc: fmul v5.2s, v4.2s, v4.2s */
    /* 0x100c58fe4: fmadd s5, s4, s4, s5 */
    /* 0x100c58fe8: fcmp s5, s2 */
    *(uint64_t *)(frame + 0x370) = ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) > (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) ? 1 : 0);  /* 0x100c58ff0 */
    uint64_t v0_8ff8 = dispatch_table_101d775a0[((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) > (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) ? 1 : 0)];  /* 0x100c58ff8 */
    goto *(v0_8ff8);  /* unresolved indirect jump */  /* 0x100c59000 */
    goto L_100c5901c;  /* 0x100c59004 */
L_100c59008:;
    /* 0x100c59008: fdiv s5, s3, s5 */
    /* 0x100c5900c: fmov s6, w14 */
    /* 0x100c59010: fcmp s5, s6 */
    /* 0x100c59014: fcsel s5, s6, s5, gt */
    /* 0x100c59018: fmul v4.2s, v4.2s, v5.s[0] */
L_100c5901c:;
    /* 0x100c5901c: fmul v4.2s, v4.2s, v0.s[0] */
    /* 0x100c59028: fsub v5.2s, v5.2s, v4.2s */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint32_t *)(a1 + *(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0)));  /* 0x100c5902c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c59038 */
    /* 0x100c59040: fadd v4.2s, v4.2s, v5.2s */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint32_t *)(a1 + *(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0)));  /* 0x100c59044 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = x25;  /* 0x100c59048 */
    uint64_t v16_9050 = (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))) << (*(uint32_t *)(a1 + *(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0)))) - 0x95430000;  /* 0x100c59050 */
    *(uint16_t *)(v0_8ff8 + 0x2) = (*(uint32_t *)(a0 + 0x34)) + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x100c59064 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = (a3 | (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0)))) & (a3 ^ (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))));  /* 0x100c59068 */
    *(uint16_t *)(v0_8ff8) = v16_9050 + (*(uint32_t *)(a0 + 0x34)) + 0x95430000;  /* 0x100c59070 */
    uint64_t v9_9074 = (*(uint32_t *)(a0 + 0x34)) - 0xec930000 + (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))) + 0xec930000 + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x100c59074 */
    *(uint16_t *)(v0_8ff8 + 0x4) = v9_9074;  /* 0x100c59078 */
    *(uint16_t *)(v0_8ff8 + 0x6) = v9_9074;  /* 0x100c5907c */
    uint64_t v9_9080 = (*(uint32_t *)(a0 + 0x34)) - 0xec930000 + (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))) + 0xec930000 + (*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0)));  /* 0x100c59080 */
    *(uint16_t *)(v0_8ff8 + 0x8) = v9_9080;  /* 0x100c59084 */
    *(uint16_t *)(v0_8ff8 + 0xa) = v16_9050 + (*(uint32_t *)(a0 + 0x34)) + 0x95430000;  /* 0x100c59088 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a1 + *(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))));  /* 0x100c59090 */
    *(uint64_t *)(a0 + 0x48) = v0_8ff8 + (*(uint32_t *)(a1 + *(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))));  /* 0x100c59090 */
    uint64_t v9_909c = ((*(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0))) + (*(uint32_t *)(a1 + *(uint32_t *)(a1 + *(uint32_t *)(a0 + 0xd0)))) == 0x101d77600 ? 1 : 0);  /* 0x100c5909c */
    *(uint64_t *)(frame + 0x350) = v9_909c;  /* 0x100c590a0 */
    goto *(dispatch_101d775b0[v9_909c]);  /* table 101d775b0, 64 entries; first: 0x100c590b4, 0x100c58eb8, 0x100c58be8, 0x100c58d10, 0x100c58c10, 0x100c58c14 ... */  /* 0x100c590b0 */
    goto L_100c58fc8;  /* 0x100c590b8 */
L_100c590bc:;
    ___stack_chk_fail(v0_8ff8, (*(uint32_t *)(a0 + 0x34)) + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))), a2);  /* 0x100c590bc */
}

// ---- 0x100c590c0..0x100c59624 (345 insns) ----
uint64_t sub_100c590c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_939c;
    uint64_t t_93f0;
    uint64_t t_93f8;
    uint64_t t_9424;
    uint64_t t_9458;
    uint64_t t_9460;
    uint64_t t_94ac;
    uint64_t t_9514;
    uint64_t t_951c;
    uint64_t t_9550;
    uint64_t t_9558;
    uint64_t t_95ac;
    uint64_t t_95b0;
    uint64_t t_9620;
    uint64_t v8_9440;
L_100c590c0:;
    *(uint64_t *)(frame + 0x184) = 0x101d77610;  /* 0x100c590ec */
    /* 0x100c590f8: ccmp w10, #1, #0, eq */
    *(uint64_t *)(frame + 0x180) = ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100c5910c */
    *(uint64_t *)(frame + 0x174) = 0x101d77620;  /* 0x100c59110 */
    *(uint64_t *)(frame + 0x164) = 0x101d77630;  /* 0x100c59124 */
    *(uint64_t *)(frame + 0x154) = 0x101d77640;  /* 0x100c59128 */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c59134 */
    *(uint64_t *)(frame + 0x140) = 0x410;  /* 0x100c5913c */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100c59140 */
    *(uint64_t *)(frame + 0x130) = 0x411;  /* 0x100c59148 */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100c5914c */
    *(uint64_t *)(frame + 0x120) = 0x412;  /* 0x100c59154 */
    *(uint64_t *)(frame + 0x114) = 0x101d77650;  /* 0x100c59160 */
    *(uint64_t *)(frame + 0x104) = 0x101d77660;  /* 0x100c5916c */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c59170 */
    *(uint64_t *)(frame + 0xf0) = 0x417;  /* 0x100c59178 */
    *(uint64_t *)(frame + 0xe4) = 0x101d77670;  /* 0x100c59184 */
    *(uint64_t *)(frame + 0xd4) = 0x101d77680;  /* 0x100c59190 */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100c59194 */
    *(uint64_t *)(frame + 0xc0) = 0x428;  /* 0x100c5919c */
    *(uint64_t *)(frame + 0xb4) = 0x101d77690;  /* 0x100c591a8 */
    *(uint64_t *)(frame + 0xa4) = 0x101d776a0;  /* 0x100c591b4 */
    *(uint64_t *)(frame + 0x94) = 0x101d776b0;  /* 0x100c591c0 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c591c4 */
    *(uint64_t *)(frame + 0x80) = 0x420;  /* 0x100c591cc */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c591d0 */
    *(uint64_t *)(frame + 0x70) = 0x421;  /* 0x100c591d8 */
    *(uint64_t *)(frame + 0x64) = 0x101d776c0;  /* 0x100c591e4 */
    *(uint64_t *)(frame + 0x54) = 0x101d776d0;  /* 0x100c591f0 */
    *(uint64_t *)(frame + 0x44) = 0x101d776e0;  /* 0x100c591fc */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c59200 */
    *(uint64_t *)(frame + 0x30) = 0x426;  /* 0x100c59208 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c5920c */
    *(uint64_t *)(frame + 0x20) = 0x427;  /* 0x100c59214 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c59218 */
    *(uint64_t *)(frame + 0x10) = 0x428;  /* 0x100c5921c */
    *(uint64_t *)(frame + 0x4) = 0x101d776f0;  /* 0x100c59228 */
    if (((*(uint32_t *)(a0)) > 0x0 ) goto L_100c595b0;  /* 0x100c59230 */
    goto L_100c59234;  /* 0x100c59230 */
    *(uint64_t *)(frame + 0x170) = ((*(uint32_t *)(a0 + 0x8)) < a2 ? 1 : 0);  /* 0x100c59248 */
    if (((*(uint32_t *)(a0 + 0x8)) < a2 ) goto L_100c594d4;  /* 0x100c59258 */
    goto L_100c5925c;  /* 0x100c59258 */
    *(uint64_t *)(a0 + 0x4) = a2;  /* 0x100c5925c */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(a0 + 0x8)) < 0x1 ? 1 : 0);  /* 0x100c59268 */
    if (((*(uint32_t *)(a0 + 0x8)) < 0x1 ) goto L_100c59514;  /* 0x100c59278 */
    goto L_100c5927c;  /* 0x100c59278 */
    /* 0x100c59280: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x10)) = q0;  /* 0x100c59284 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8) = q0;  /* 0x100c59284 */
    *(uint64_t *)(frame + 0x100) = (a2 > 0x1 ? 1 : 0);  /* 0x100c59290 */
    if ((a2 > 0x1 ) goto L_100c592a4;  /* 0x100c592a0 */
    goto L_100c5937c;  /* 0x100c592a0 */
    *(uint64_t *)(frame + 0xe0) = (0x1 < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c592bc */
    if ((0x1 < (*(uint32_t *)(a0 + 0x8)) ) goto L_100c592d0;  /* 0x100c592cc */
    goto L_100c595d4;  /* 0x100c592cc */
    *(uint64_t *)(frame + 0xb0) = (0x1 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c592d8 */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)) ) goto L_100c592ec;  /* 0x100c592e8 */
    goto L_100c595ac;  /* 0x100c592e8 */
    *(uint64_t *)(frame + 0xa0) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x4)) >> 0x1f;  /* 0x100c592fc */
    goto *(dispatch_101d776a0[(*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x4)) >> 0x1f]);  /* table 101d776a0, 64 entries; first: 0x100c59310, 0x100c59398, 0x100c593c4, 0x100c59488, 0x100c594ac, 0x100c59334 ... */  /* 0x100c5930c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = 0;  /* 0x100c59310 */
    *(uint64_t *)(frame + 0x60) = (0x1 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c59320 */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)) ) goto L_100c59334;  /* 0x100c59330 */
    goto L_100c594ac;  /* 0x100c59330 */
    *(uint64_t *)(frame + 0x50) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x14)) >> 0x1f;  /* 0x100c59344 */
    goto *(dispatch_101d776d0[(*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x14)) >> 0x1f]);  /* table 101d776d0, 64 entries; first: 0x100c59358, 0x100c59420, 0x100c5944c, 0x100c594b0, 0x100c595b4, 0x100c5937c ... */  /* 0x100c59354 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10) = 0;  /* 0x100c59358 */
    *(uint64_t *)(frame + 0x0) = (0x2 == a2 ? 1 : 0);  /* 0x100c59368 */
    if ((0x2 == a2 ) goto L_100c5937c;  /* 0x100c59378 */
    goto L_100c595b4;  /* 0x100c59378 */
    return a0;  /* 0x100c59394 */
    uint64_t t_939c = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100c5939c */
    *(uint64_t *)(frame + 0x270) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c593b0 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) == 0x0 ) goto L_100c59488;  /* 0x100c593c0 */
    goto L_100c593c4;  /* 0x100c593c0 */
    /* 0x100c593dc: smull x9, w9, w10 */
    /* 0x100c593e8: smaddl x2, w8, w10, x9 */
    uint64_t t_93f0 = (uint64_t)_memcpy(t_939c, *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8), a2);  /* 0x100c593f0 */
    uint64_t t_93f8 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8), *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8), a2, a3, a4, a5);  /* 0x100c593f8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = 0;  /* 0x100c593fc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8) = t_939c;  /* 0x100c593fc */
    *(uint64_t *)(frame + 0x240) = (0x2 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c5940c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + (0x2 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5941c */
    uint64_t t_9424 = sub_100d7dc8c(0x0, *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8), a2, a3, a4, a5);  /* 0x100c59424 */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c59438 */
    uint64_t v8_9440 = *(uint64_t *)((*(uint64_t *)(frame + 0x224)) + ((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18)) == 0x0 ? 1 : 0));  /* 0x100c59440 */
    goto *(v8_9440);  /* unresolved indirect jump */  /* 0x100c59448 */
    uint64_t t_9458 = (uint64_t)_memcpy(t_9424, *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)) << 0x1);  /* 0x100c59458 */
    uint64_t t_9460 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18), *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c59460 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10) = 0;  /* 0x100c59464 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18) = t_9424;  /* 0x100c59464 */
    *(uint64_t *)(frame + 0x1e0) = (0x3 == a2 ? 1 : 0);  /* 0x100c59474 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + (0x3 == a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c59484 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = 0;  /* 0x100c59488 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8) = t_9424;  /* 0x100c59488 */
    *(uint64_t *)(frame + 0x240) = (0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c59498 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + (0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c594a8 */
    uint64_t t_94ac = sub_1017286fc(t_9460, *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c594ac */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10) = 0;  /* 0x100c594b0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18) = t_9424;  /* 0x100c594b0 */
    *(uint64_t *)(frame + 0x1e0) = (0x4 == a2 ? 1 : 0);  /* 0x100c594c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + (0x4 == a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c594d0 */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)(a0 + 0xc)) < t_9424 ? 1 : 0);  /* 0x100c594e0 */
    if (((*(uint32_t *)(a0 + 0xc)) < t_9424 ) goto L_100c59518;  /* 0x100c594f0 */
    goto L_100c594f4;  /* 0x100c594f0 */
    *(uint64_t *)(a0 + 0x4) = t_9424;  /* 0x100c594f4 */
    *(uint64_t *)(a0 + 0xc) = t_9424;  /* 0x100c594f4 */
    *(uint64_t *)(frame + 0x110) = (t_9424 < 0x1 ? 1 : 0);  /* 0x100c59500 */
    if ((t_9424 < 0x1 ) goto L_100c59514;  /* 0x100c59510 */
    goto L_100c5927c;  /* 0x100c59510 */
    uint64_t t_9514 = sub_101728ab4(t_94ac, *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c59514 */
    uint64_t t_951c = sub_100d7dc8c(t_9424 sbfiz 0x5, *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c5951c */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100c59530 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100c59584;  /* 0x100c59540 */
    goto L_100c59544;  /* 0x100c59540 */
    uint64_t t_9550 = (uint64_t)_memcpy(t_951c, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5);  /* 0x100c59550 */
    uint64_t t_9558 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5, a3, a4, a5);  /* 0x100c59558 */
    *(uint64_t *)(a0 + 0x8) = t_9424;  /* 0x100c59560 */
    *(uint64_t *)(a0 + 0x10) = t_9424;  /* 0x100c59560 */
    *(uint64_t *)(a0 + 0x4) = t_9424;  /* 0x100c59564 */
    *(uint64_t *)(frame + 0x110) = (t_9424 < 0x1 ? 1 : 0);  /* 0x100c59570 */
    if ((t_9424 < 0x1 ) goto L_100c59514;  /* 0x100c59580 */
    goto L_100c5927c;  /* 0x100c59580 */
    *(uint64_t *)(a0 + 0x8) = t_9424;  /* 0x100c59588 */
    *(uint64_t *)(a0 + 0x10) = t_9424;  /* 0x100c59588 */
    *(uint64_t *)(a0 + 0x4) = t_9424;  /* 0x100c5958c */
    *(uint64_t *)(frame + 0x110) = (t_9424 < 0x1 ? 1 : 0);  /* 0x100c59598 */
    if ((t_9424 < 0x1 ) goto L_100c59514;  /* 0x100c595a8 */
    goto L_100c5927c;  /* 0x100c595a8 */
    uint64_t t_95ac = sub_10172834c(t_9558, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5, a3, a4, a5);  /* 0x100c595ac */
    uint64_t t_95b0 = sub_101728e70(t_95ac, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5, a3, a4, a5);  /* 0x100c595b0 */
    *(uint64_t *)(frame + 0x2c0) = (0x4 < t_951c ? 1 : 0);  /* 0x100c595c0 */
    if ((0x4 < t_951c ) goto L_100c592d0;  /* 0x100c595d0 */
    goto L_100c595d4;  /* 0x100c595d0 */
    *(uint64_t *)(frame + 0x2b0) = (0x4 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c595dc */
    if ((0x4 < (*(int32_t *)(a0 + 0x8)) ) goto L_100c595f0;  /* 0x100c595ec */
    goto L_100c59620;  /* 0x100c595ec */
    /* 0x100c595f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x4) = q0;  /* 0x100c595fc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x4 + 0x8) = q0;  /* 0x100c595fc */
    *(uint64_t *)(frame + 0x1e0) = (0x5 == a2 ? 1 : 0);  /* 0x100c5960c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + (0x5 == a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5961c */
    uint64_t t_9620 = sub_101727f94(t_95b0, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5, a3, a4, a5);  /* 0x100c59620 */
}

// ---- 0x100c59624..0x100c5981c (126 insns) ----
uint64_t sub_100c59624(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_97b4;
    uint64_t t_9818;
    uint64_t v8_9794;
L_100c59624:;
    *(uint64_t *)(frame + 0x84) = 0x101d77700;  /* 0x100c59640 */
    /* 0x100c5964c: ccmp w9, w2, #4, ge */
    *(uint64_t *)(frame + 0x80) = (a2 <= 0x0 ? 1 : 0);  /* 0x100c59654 */
    *(uint64_t *)(frame + 0x74) = 0x101d77710;  /* 0x100c59664 */
    *(uint64_t *)(frame + 0x64) = 0x101d77720;  /* 0x100c59670 */
    *(uint64_t *)(frame + 0x54) = 0x101d77730;  /* 0x100c5967c */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c59688 */
    *(uint64_t *)(frame + 0x40) = 0x432;  /* 0x100c59690 */
    *(uint64_t *)(frame + 0x34) = 0x101d77740;  /* 0x100c5969c */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c596a0 */
    *(uint64_t *)(frame + 0x20) = 0x432;  /* 0x100c596a4 */
    *(uint64_t *)(frame + 0x14) = 0x101d77750;  /* 0x100c596b0 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c596b4 */
    *(uint64_t *)(frame + 0x0) = 0x432;  /* 0x100c596b8 */
    if ((a2 <= 0x0 ) goto L_100c59818;  /* 0x100c596c0 */
    goto L_100c596c4;  /* 0x100c596c0 */
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)(a0)) == a2 ? 1 : 0);  /* 0x100c596d0 */
    if (((*(int32_t *)(a0)) == a2 ) goto L_100c59808;  /* 0x100c596e0 */
    goto L_100c596e4;  /* 0x100c596e0 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x10) + (*(int32_t *)(a0)) << 0x5) = *(uint32_t *)(a1);  /* 0x100c596f4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + (*(int32_t *)(a0)) + 0x10) = *(uint32_t *)(a1 + 0x10);  /* 0x100c59708 */
    *(uint64_t *)(a0) = a2;  /* 0x100c5970c */
    *(uint64_t *)(a1) = *(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 ubfiz (*(uint32_t *)(a1 + 0x10)));  /* 0x100c59720 */
    *(uint64_t *)(a1 + 0x10) = *(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10);  /* 0x100c59730 */
    *(uint64_t *)(a1 + 0x48) = (*(uint64_t *)(a1 + 0x18)) + (*(int32_t *)(a1 + 0x10));  /* 0x100c59740 */
    *(uint64_t *)(frame + 0x60) = ((*(int32_t *)(a1)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)) ? 1 : 0);  /* 0x100c59750 */
    if (((*(int32_t *)(a1)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)) ) goto L_100c597d4;  /* 0x100c59760 */
    goto L_100c59764;  /* 0x100c59760 */
    /* 0x100c5976c: smaddl x8, w8, w10, x9 */
    *(uint64_t *)(frame + 0x50) = ((*(int32_t *)(a1)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)) ? 1 : 0);  /* 0x100c59778 */
    if (((*(int32_t *)(a1)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)) ) goto L_100c597d4;  /* 0x100c59788 */
    goto L_100c5978c;  /* 0x100c59788 */
    uint64_t v8_9794 = ((*(uint32_t *)((*(int32_t *)(a1)) subs (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)) + 0x28)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)) ? 1 : 0);  /* 0x100c59794 */
    *(uint64_t *)(frame + 0x30) = v8_9794;  /* 0x100c59798 */
    goto *(dispatch_101d77740[v8_9794]);  /* table 101d77740, 64 entries; first: 0x100c597ac, 0x100c597f8, 0x100c597d4, 0x100c59808, 0x100c598dc, 0x100c59890 ... */  /* 0x100c597a8 */
    uint64_t t_97b4 = (uint64_t)_memcmp((*(int32_t *)(a1)) subs (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)), a1 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)), *(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10));  /* 0x100c597b4 */
    *(uint64_t *)(frame + 0x10) = (t_97b4 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)) ? 1 : 0);  /* 0x100c597c0 */
    if ((t_97b4 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)) ) goto L_100c59808;  /* 0x100c597d0 */
    goto L_100c597d4;  /* 0x100c597d0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c597f4;  /* 0x100c597ec */
L_100c597f0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c597f0 */
L_100c597f4:;
    goto L_100c4de1c;  /* 0x100c597f4 */
L_100c597f8:;
    *(uint64_t *)(a1 + 0x20) = *(uint32_t *)(a1 + 0x80);  /* 0x100c59800 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1 + 0x60);  /* 0x100c59804 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(a1 + 0x60);  /* 0x100c59804 */
    return a1;  /* 0x100c59814 */
    uint64_t t_9818 = sub_101729af8(a1, a1 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10)), *(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + a2 + 0x10), a3, a4, a5);  /* 0x100c59818 */
}

// ---- 0x100c5981c..0x100c598fc (56 insns) ----
uint64_t sub_100c5981c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_9894;
    uint64_t t_98c8;
    uint64_t t_98d0;
L_100c5981c:;
    *(uint64_t *)(frame + 0x34) = 0x101d77760;  /* 0x100c5983c */
    *(uint8_t *)(a0) = 0;  /* 0x100c59840 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c59844 */
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100c59848 */
    *(uint64_t *)(frame + 0x30) = (*(uint32_t *)(a0 + 0x14)) >> 0x1f;  /* 0x100c59858 */
    *(uint64_t *)(frame + 0x24) = 0x101d77770;  /* 0x100c59864 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c59870 */
    *(uint64_t *)(frame + 0x10) = 0x435;  /* 0x100c59878 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5987c */
    *(uint64_t *)(frame + 0x0) = 0x436;  /* 0x100c59884 */
    goto *(dispatch_101d77760[(*(uint32_t *)(a0 + 0x14)) >> 0x1f]);  /* table 101d77760, 64 entries; first: 0x100c598dc, 0x100c59890, 0x100c598bc, 0x100c598d4, 0x100c59a9c, 0x100c59afc ... */  /* 0x100c5988c */
    uint64_t t_9894 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100c59894 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c598a8 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100c598d4;  /* 0x100c598b8 */
    goto L_100c598bc;  /* 0x100c598b8 */
    uint64_t t_98c8 = (uint64_t)_memcpy(t_9894, *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x3);  /* 0x100c598c8 */
    uint64_t t_98d0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x3, a3, a4, a5);  /* 0x100c598d0 */
    *(uint64_t *)(a0 + 0x14) = 0;  /* 0x100c598d8 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c598dc */
    /* 0x100c598e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x100c598e4 */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100c598e4 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c598e8 */
    return t_98d0;  /* 0x100c598f8 */
}

// ---- 0x100c598fc..0x100c59e14 (326 insns) ----
uint64_t sub_100c598fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t t_9c54;
    uint64_t t_9c58;
    uint64_t t_9c5c;
    uint64_t t_9c60;
    uint64_t t_9ca4;
    uint64_t t_9cd8;
    uint64_t t_9ce0;
    uint64_t v11_9bd0;
    uint64_t v11_9de8;
    uint64_t v11_9e08;
    uint64_t v12_9d08;
    uint64_t v12_9d28;
L_100c598fc:;
    *(uint64_t *)(frame + 0x1b4) = 0x101d6cae0;  /* 0x100c59930 */
    *(uint64_t *)(frame + 0x1b0) = 0x437;  /* 0x100c59938 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d77780;  /* 0x100c59948 */
    *(uint64_t *)(frame + 0x194) = 0x101d77790;  /* 0x100c59954 */
    *(uint64_t *)(frame + 0x184) = 0x101d777a0;  /* 0x100c59960 */
    *(uint64_t *)(frame + 0x174) = 0x101d777b0;  /* 0x100c5996c */
    *(uint64_t *)(frame + 0x164) = 0x101d777c0;  /* 0x100c59978 */
    *(uint64_t *)(frame + 0x154) = 0x101d777d0;  /* 0x100c59984 */
    *(uint64_t *)(frame + 0x144) = 0x101d777e0;  /* 0x100c59990 */
    *(uint64_t *)(frame + 0x134) = 0x101d777f0;  /* 0x100c5999c */
    *(uint64_t *)(frame + 0x124) = 0x101d77800;  /* 0x100c599a8 */
    *(uint64_t *)(frame + 0x114) = 0x101d77810;  /* 0x100c599b4 */
    *(uint64_t *)(frame + 0x104) = 0x101d77820;  /* 0x100c599c0 */
    *(uint64_t *)(frame + 0xf4) = 0x101d77830;  /* 0x100c599cc */
    *(uint64_t *)(frame + 0xe4) = 0x101d77840;  /* 0x100c599d8 */
    *(uint64_t *)(frame + 0xd4) = 0x101d6cae0;  /* 0x100c599dc */
    *(uint64_t *)(frame + 0xd0) = 0x449;  /* 0x100c599e4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d77850;  /* 0x100c599f0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d77860;  /* 0x100c599fc */
    *(uint64_t *)(frame + 0xa4) = 0x101d77870;  /* 0x100c59a08 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c59a0c */
    *(uint64_t *)(frame + 0x90) = 0x44d;  /* 0x100c59a14 */
    *(uint64_t *)(frame + 0x84) = 0x101d77880;  /* 0x100c59a20 */
    *(uint64_t *)(frame + 0x74) = 0x101d77890;  /* 0x100c59a2c */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c59a30 */
    *(uint64_t *)(frame + 0x60) = 0x455;  /* 0x100c59a38 */
    *(uint64_t *)(frame + 0x54) = 0x101d778a0;  /* 0x100c59a44 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c59a48 */
    *(uint64_t *)(frame + 0x40) = 0x452;  /* 0x100c59a50 */
    *(uint64_t *)(frame + 0x34) = 0x101d778b0;  /* 0x100c59a5c */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c59a60 */
    *(uint64_t *)(frame + 0x20) = 0x454;  /* 0x100c59a68 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c59a6c */
    *(uint64_t *)(frame + 0x10) = 0x455;  /* 0x100c59a70 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c59a74 */
    *(uint64_t *)(frame + 0x0) = 0x456;  /* 0x100c59a7c */
    *(uint64_t *)(frame + 0x1a0) = ((*(int32_t *)(a2)) < 0x1 ? 1 : 0);  /* 0x100c59a88 */
    if (((*(int32_t *)(a2)) < 0x1 ) goto L_100c59afc;  /* 0x100c59a98 */
    goto L_100c59a9c;  /* 0x100c59a98 */
    *(uint64_t *)(frame + 0x190) = ((*(int32_t *)(a2)) == 0x1 ? 1 : 0);  /* 0x100c59aa4 */
    if (((*(int32_t *)(a2)) == 0x1 ) goto L_100c59ab8;  /* 0x100c59ab4 */
    goto L_100c59b18;  /* 0x100c59ab4 */
    *(uint64_t *)(frame + 0x170) = ((*(uint32_t *)((*(uint64_t *)(a2 + 0x8)) + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c59ac8 */
    if (((*(uint32_t *)((*(uint64_t *)(a2 + 0x8)) + 0x28)) == 0x0 ) goto L_100c59adc;  /* 0x100c59ad8 */
    goto L_100c59b18;  /* 0x100c59ad8 */
    *(uint64_t *)(frame + 0x160) = ((*(uint64_t *)((*(uint64_t *)(a2 + 0x8)) + 0x30)) == 0x0 ? 1 : 0);  /* 0x100c59ae8 */
    if (((*(uint64_t *)((*(uint64_t *)(a2 + 0x8)) + 0x30)) == 0x0 ) goto L_100c59dbc;  /* 0x100c59af8 */
    goto L_100c59b18;  /* 0x100c59af8 */
    *(uint64_t *)(frame + 0x180) = ((*(int32_t *)(a2)) == 0x0 ? 1 : 0);  /* 0x100c59b04 */
    if (((*(int32_t *)(a2)) == 0x0 ) goto L_100c59dbc;  /* 0x100c59b14 */
    goto L_100c59b18;  /* 0x100c59b14 */
    *(uint64_t *)(frame + 0x150) = ((*(int32_t *)(a2 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100c59b24 */
    if (((*(int32_t *)(a2 + 0x20)) == 0x0 ) goto L_100c59b64;  /* 0x100c59b34 */
    goto L_100c59b38;  /* 0x100c59b34 */
    /* 0x100c59b44: smaddl x12, w10, w13, x12 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a2 + 0x40)) == (*(uint64_t *)(a2 + 0x28)) ? 1 : 0);  /* 0x100c59b50 */
    if (((*(uint64_t *)(a2 + 0x40)) == (*(uint64_t *)(a2 + 0x28)) ) goto L_100c59b64;  /* 0x100c59b60 */
    goto L_100c59c58;  /* 0x100c59b60 */
    *(uint64_t *)(frame + 0x130) = ((*(int32_t *)(a2 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100c59b70 */
    if (((*(int32_t *)(a2 + 0x10)) == 0x0 ) goto L_100c59bac;  /* 0x100c59b80 */
    goto L_100c59b84;  /* 0x100c59b80 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(a2 + 0x48)) == (*(uint64_t *)(a2 + 0x18)) + (*(int32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100c59b98 */
    if (((*(uint64_t *)(a2 + 0x48)) == (*(uint64_t *)(a2 + 0x18)) + (*(int32_t *)(a2 + 0x10)) ) goto L_100c59bac;  /* 0x100c59ba8 */
    goto L_100c59c5c;  /* 0x100c59ba8 */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(a2 + 0x30)) == 0x8 ? 1 : 0);  /* 0x100c59bb8 */
    if (((*(uint32_t *)(a2 + 0x30)) == 0x8 ) goto L_100c59bcc;  /* 0x100c59bc8 */
    goto L_100c59bec;  /* 0x100c59bc8 */
    uint64_t v11_9bd0 = ((dispatch_table_101d77800[((*(uint64_t *)(a2 + 0x48)) == (*(uint64_t *)(a2 + 0x18)) + (*(int32_t *)(a2 + 0x10)) ? 1 : 0)]) == (*(int32_t *)(a2 + 0x20)) ? 1 : 0);  /* 0x100c59bd0 */
    *(uint64_t *)(frame + 0x100) = v11_9bd0;  /* 0x100c59bd4 */
    goto *(dispatch_101d77820[v11_9bd0]);  /* table 101d77820, 64 entries; first: 0x100c59c60, 0x100c59bec, 0x100c59c08, 0x100c59c54, 0x100c59d60, 0x100c59c28 ... */  /* 0x100c59be8 */
    *(uint64_t *)(frame + 0xf0) = ((*(int32_t *)(a2 + 0x20)) != 0xffff0000 ? 1 : 0);  /* 0x100c59bf4 */
    if (((*(int32_t *)(a2 + 0x20)) != 0xffff0000 ) goto L_100c59c54;  /* 0x100c59c04 */
    goto L_100c59c08;  /* 0x100c59c04 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a2 + 0xc0)) > 0x0 ? 1 : 0);  /* 0x100c59c14 */
    if (((*(uint32_t *)(a2 + 0xc0)) > 0x0 ) goto L_100c59c28;  /* 0x100c59c24 */
    goto L_100c59d60;  /* 0x100c59c24 */
    /* 0x100c59c30: smaddl x9, w9, w11, x10 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)((*(uint64_t *)(a2 + 0x8)) + 0x30)) == 0x0 ? 1 : 0);  /* 0x100c59c40 */
    if (((*(uint64_t *)((*(uint64_t *)(a2 + 0x8)) + 0x30)) == 0x0 ) goto L_100c59dd4;  /* 0x100c59c50 */
    goto L_100c59cf4;  /* 0x100c59c50 */
    uint64_t t_9c54 = sub_10172c260(a0, a1, a2, a3, a4, a5);  /* 0x100c59c54 */
    uint64_t t_9c58 = sub_10172a044(t_9c54, a1, a2, a3, a4, a5);  /* 0x100c59c58 */
    uint64_t t_9c5c = sub_10172ace0(t_9c58, a1, a2, a3, a4, a5);  /* 0x100c59c5c */
    uint64_t t_9c60 = sub_10172b9dc(t_9c5c, a1, a2, a3, a4, a5);  /* 0x100c59c60 */
    *(uint64_t *)(frame + 0x50) = ((frame + 0x84) == 0x0 ? 1 : 0);  /* 0x100c59c70 */
    if (((frame + 0x84) == 0x0 ) goto L_100c59c94;  /* 0x100c59c80 */
    goto L_100c59c84;  /* 0x100c59c80 */
    goto L_100c59c98;  /* 0x100c59c90 */
L_100c59c94:;
L_100c59c98:;
    uint64_t t_9ca4 = sub_100d7dc8c((0x8 > (frame + 0x84) + 0x1 ? 0x8 : (frame + 0x84) + 0x1) sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c59ca4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c59cb8 */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0 ) goto L_100c59ce4;  /* 0x100c59cc8 */
    goto L_100c59ccc;  /* 0x100c59cc8 */
    uint64_t t_9cd8 = (uint64_t)_memcpy(t_9ca4, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x3);  /* 0x100c59cd8 */
    uint64_t t_9ce0 = sub_100d7dea4(*(uint64_t *)(a1 + 0x8), *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x3, a3, a4, a5);  /* 0x100c59ce0 */
    *(uint64_t *)(a1 + 0x4) = (0x8 > (frame + 0x84) + 0x1 ? 0x8 : (frame + 0x84) + 0x1);  /* 0x100c59ce8 */
    goto L_100c59d84;  /* 0x100c59cf0 */
L_100c59cf4:;
    *(uint64_t *)(frame + 0xb0) = ((*(int32_t *)((frame + 0x84) cinc lt + 0x44)) == 0x1 ? 1 : 0);  /* 0x100c59d00 */
    uint64_t v12_9d08 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1)) + 0x30)) + ((*(int32_t *)((frame + 0x84) cinc lt + 0x44)) == 0x1 ? 1 : 0));  /* 0x100c59d08 */
    goto *(v12_9d08);  /* unresolved indirect jump */  /* 0x100c59d10 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((frame + 0x84) cinc lt + 0x40)) > 0x0 ? 1 : 0);  /* 0x100c59d20 */
    uint64_t v12_9d28 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1)) + 0x20)) + ((*(uint32_t *)((frame + 0x84) cinc lt + 0x40)) > 0x0 ? 1 : 0));  /* 0x100c59d28 */
    goto *(v12_9d28);  /* unresolved indirect jump */  /* 0x100c59d30 */
    *(uint64_t *)((frame + 0x84) cinc lt + 0x38) = (*(uint64_t *)(a2 + 0xc8)) + (*(int32_t *)((frame + 0x84) cinc lt + 0x44));  /* 0x100c59d3c */
    *(uint64_t *)(frame + 0x80) = ((frame + 0x84) cinc lt + 0x48 == 0x101d778b0 ? 1 : 0);  /* 0x100c59d4c */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1))) + ((frame + 0x84) cinc lt + 0x48 == 0x101d778b0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c59d5c */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a1)) == 0x101d778b0 ? 1 : 0);  /* 0x100c59d6c */
    if (((*(uint32_t *)(a1)) == 0x101d778b0 ) goto L_100c59c64;  /* 0x100c59d7c */
    goto L_100c59d80;  /* 0x100c59d7c */
L_100c59d84:;
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100c59d90 */
    *(uint64_t *)(a0 + 0xc) = (*(uint32_t *)(a0 + 0xc)) + (*(uint32_t *)(a2 + 0x20));  /* 0x100c59da0 */
    /* 0x100c59dac: movi v1.2s, #1 */
    /* 0x100c59db0: ld1 {v1.s}[1], [x8] */
    *(uint64_t *)(a0 + 0x4) = *(uint32_t *)(a0 + 0x4);  /* 0x100c59db8 */
    return t_9ce0;  /* 0x100c59dd0 */
    *(uint64_t *)(frame + 0x240) = ((*(uint32_t *)(a0 + 0x4) + 0x101d77890) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100c59de0 */
    uint64_t v11_9de8 = *(uint64_t *)((*(uint64_t *)(a2 + 0x10)) + ((*(uint32_t *)(a0 + 0x4) + 0x101d77890) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100c59de8 */
    goto *(v11_9de8);  /* unresolved indirect jump */  /* 0x100c59df0 */
    *(uint64_t *)(frame + 0x280) = ((*(uint64_t *)((*(uint32_t *)(a0 + 0x4) + 0x101d77890) + 0x30)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100c59e00 */
    uint64_t v11_9e08 = *(uint64_t *)((*(uint64_t *)((a2 + 0x10) + 0x40)) + ((*(uint64_t *)((*(uint32_t *)(a0 + 0x4) + 0x101d77890) + 0x30)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0));  /* 0x100c59e08 */
    goto *(v11_9e08);  /* unresolved indirect jump */  /* 0x100c59e10 */
}

// ---- 0x100c59e14..0x100c59f70 (87 insns) ----
uint64_t sub_100c59e14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_9f6c;
L_100c59e14:;
    *(uint64_t *)(frame + 0x54) = 0x101d778c0;  /* 0x100c59e38 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + -0xc)) ? 1 : 0);  /* 0x100c59e4c */
    *(uint64_t *)(frame + 0x44) = 0x101d778d0;  /* 0x100c59e58 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c59e64 */
    *(uint64_t *)(frame + 0x30) = 0x45a;  /* 0x100c59e6c */
    *(uint64_t *)(frame + 0x24) = 0x101d778e0;  /* 0x100c59e78 */
    *(uint64_t *)(frame + 0x14) = 0x101d778f0;  /* 0x100c59e84 */
    *(uint64_t *)(frame + 0x4) = 0x101d77900;  /* 0x100c59e90 */
    if (((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + -0xc)) ) goto L_100c59e9c;  /* 0x100c59e98 */
    goto L_100c59f6c;  /* 0x100c59e98 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a1)) > 0x0 ? 1 : 0);  /* 0x100c59ea8 */
    if (((*(uint32_t *)(a1)) > 0x0 ) goto L_100c59ebc;  /* 0x100c59eb8 */
    goto L_100c59f50;  /* 0x100c59eb8 */
    /* 0x100c59ec4: umaddl x10, w8, w10, x9 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x48 + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c59ed4 */
    if (((*(uint32_t *)(0x48 + -0x20)) == 0x0 ) goto L_100c59ee8;  /* 0x100c59ee4 */
    goto L_100c59f50;  /* 0x100c59ee4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(0x48 + -0x18)) == 0x0 ? 1 : 0);  /* 0x100c59ef4 */
    if (((*(uint64_t *)(0x48 + -0x18)) == 0x0 ) goto L_100c59f08;  /* 0x100c59f04 */
    goto L_100c59f50;  /* 0x100c59f04 */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) subs 0x1;  /* 0x100c59f0c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(0x48 + -0x18)) > 0x0 ? 1 : 0);  /* 0x100c59f14 */
    if (((*(uint64_t *)(0x48 + -0x18)) > 0x0 ) goto L_100c59f28;  /* 0x100c59f24 */
    goto L_100c59f50;  /* 0x100c59f24 */
    /* 0x100c59f2c: umaddl x10, w8, w10, x9 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x48 + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c59f3c */
    if (((*(uint32_t *)(0x48 + -0x20)) == 0x0 ) goto L_100c59ee8;  /* 0x100c59f4c */
    goto L_100c59f50;  /* 0x100c59f4c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c59f68;  /* 0x100c59f60 */
L_100c59f64:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c59f64 */
L_100c59f68:;
    goto L_100c598fc;  /* 0x100c59f68 */
L_100c59f6c:;
    uint64_t t_9f6c = sub_10172cf10(a0, a0, a1, a3, a4, a5);  /* 0x100c59f6c */
}

// ---- 0x100c59f70..0x100c5ab44 (757 insns) ----
uint64_t sub_100c59f70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_a578;
    uint64_t t_a5d0;
    uint64_t t_a5d8;
    uint64_t t_a6a0;
    uint64_t t_a794;
    uint64_t t_a7c8;
    uint64_t t_a7d0;
    uint64_t t_a81c;
    uint64_t t_a82c;
    uint64_t v10_a860;
    uint64_t v10_a8f8;
    uint64_t v11_aa5c;
    uint64_t v11_aa84;
    uint64_t v12_a8b4;
    uint64_t v12_a8d8;
    uint64_t v12_a9c4;
    uint64_t v13_aa48;
    uint64_t v8_a80c;
    uint64_t v8_a958;
    uint64_t v8_aad4;
L_100c59f70:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x100c59f98 */
    *(uint64_t *)(frame + 0x180) = 0x101d77910;  /* 0x100c59fb0 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)(0x102080a2c)) == 0x0 ? 1 : 0);  /* 0x100c59fc0 */
    *(uint64_t *)(frame + 0x170) = 0x101d6cae0;  /* 0x100c59fd4 */
    *(uint64_t *)(frame + 0x16c) = 0x45f;  /* 0x100c59fdc */
    *(uint64_t *)(frame + 0x160) = 0x101d77920;  /* 0x100c59fe8 */
    *(uint64_t *)(frame + 0x150) = 0x101d6cae0;  /* 0x100c59fec */
    *(uint64_t *)(frame + 0x14c) = 0x465;  /* 0x100c59ff4 */
    *(uint64_t *)(frame + 0x140) = 0x101d77930;  /* 0x100c5a000 */
    *(uint64_t *)(frame + 0x130) = 0x101d77940;  /* 0x100c5a00c */
    *(uint64_t *)(frame + 0x120) = 0x101d6cae0;  /* 0x100c5a010 */
    *(uint64_t *)(frame + 0x11c) = 0x47c;  /* 0x100c5a018 */
    *(uint64_t *)(frame + 0x110) = 0x101d77950;  /* 0x100c5a024 */
    *(uint64_t *)(frame + 0x100) = 0x101d77960;  /* 0x100c5a030 */
    *(uint64_t *)(frame + 0xf0) = 0x101d6cae0;  /* 0x100c5a034 */
    *(uint64_t *)(frame + 0xec) = 0x46a;  /* 0x100c5a03c */
    *(uint64_t *)(frame + 0xe0) = 0x101d77970;  /* 0x100c5a048 */
    *(uint64_t *)(frame + 0xd0) = 0x101d6cae0;  /* 0x100c5a04c */
    *(uint64_t *)(frame + 0xcc) = 0x46e;  /* 0x100c5a054 */
    *(uint64_t *)(frame + 0xc0) = 0x101d77980;  /* 0x100c5a060 */
    *(uint64_t *)(frame + 0xb0) = 0x101d6cae0;  /* 0x100c5a064 */
    *(uint64_t *)(frame + 0xac) = 0x475;  /* 0x100c5a06c */
    *(uint64_t *)(frame + 0xa0) = 0x101d77990;  /* 0x100c5a078 */
    *(uint64_t *)(frame + 0x90) = 0x101d779a0;  /* 0x100c5a084 */
    *(uint64_t *)(frame + 0x80) = 0x101d6cae0;  /* 0x100c5a088 */
    *(uint64_t *)(frame + 0x7c) = 0x47a;  /* 0x100c5a090 */
    *(uint64_t *)(frame + 0x70) = 0x101d779b0;  /* 0x100c5a09c */
    *(uint64_t *)(frame + 0x60) = 0x101d779c0;  /* 0x100c5a0a8 */
    *(uint64_t *)(frame + 0x50) = 0x101d6cae0;  /* 0x100c5a0ac */
    *(uint64_t *)(frame + 0x4c) = 0x47c;  /* 0x100c5a0b0 */
    *(uint64_t *)(frame + 0x40) = 0x101d6cae0;  /* 0x100c5a0b4 */
    *(uint64_t *)(frame + 0x3c) = 0x47b;  /* 0x100c5a0bc */
    *(uint64_t *)(frame + 0x30) = 0x101d779d0;  /* 0x100c5a0c8 */
    if (((*(uint32_t *)(0x102080a2c)) == 0x0 ) goto L_100c5a0d4;  /* 0x100c5a0d0 */
    goto L_100c5a40c;  /* 0x100c5a0d0 */
    *(uint8_t *)(0x101d55ccf) = (0xc8 | ~ 0x58) & 0x7f;  /* 0x100c5a0fc */
    *(uint8_t *)(0x101d55ccf + 0x1) = 0x7;  /* 0x100c5a11c */
    *(uint8_t *)(0x101d55ccf + 0x2) = 0x65;  /* 0x100c5a128 */
    *(uint8_t *)(0x101d55ccf + 0x3) = 0xbd & (0xce | ~ 0xbc);  /* 0x100c5a148 */
    *(uint8_t *)(0x101d55ccf + 0x4) = 0x61;  /* 0x100c5a158 */
    *(uint8_t *)(0x101d55ccf + 0x5) = (0xd5 & ~ 0xa1) | 0x20;  /* 0x100c5a174 */
    *(uint8_t *)(0x101d55ccf + 0x6) = 0xffffff6f;  /* 0x100c5a180 */
    *(uint8_t *)(0x101d55ccf + 0x7) = 0x72;  /* 0x100c5a18c */
    *(uint8_t *)(0x101d55ccf + 0x8) = 0x7f;  /* 0x100c5a1a4 */
    *(uint8_t *)(0x101d55ccf + 0x9) = 0x5d;  /* 0x100c5a1b4 */
    *(uint8_t *)(0x101d55ccf + 0xa) = 0x6b;  /* 0x100c5a1cc */
    *(uint8_t *)(0x101d55d00) = 0x92 | (0xc & ~ 0x9a);  /* 0x100c5a1f8 */
    *(uint8_t *)(0x101d55d00 + 0x1) = (0x32 & ~ 0xc7) | 0xc5 ^ 0xd5;  /* 0x100c5a218 */
    *(uint8_t *)(0x101d55d00 + 0x2) = 0x3e;  /* 0x100c5a228 */
    *(uint8_t *)(0x101d55d00 + 0x3) = (0x19 & ~ 0x24) | 0x24;  /* 0x100c5a244 */
    *(uint8_t *)(0x101d55d00 + 0x4) = 0x20;  /* 0x100c5a254 */
    *(uint8_t *)(0x101d55d00 + 0x5) = 0x30;  /* 0x100c5a260 */
    *(uint8_t *)(0x101d55d00 + 0x6) = 0x20;  /* 0x100c5a270 */
    *(uint8_t *)(0x101d55d00 + 0x7) = 0x26;  /* 0x100c5a280 */
    *(uint8_t *)(0x101d55d00 + 0x8) = 0x26;  /* 0x100c5a290 */
    *(uint8_t *)(0x101d55d00 + 0x9) = 0x20;  /* 0x100c5a2a0 */
    *(uint8_t *)(0x101d55d00 + 0xa) = 0x69;  /* 0x100c5a2b0 */
    *(uint8_t *)(0x101d55d00 + 0xb) = 0x20;  /* 0x100c5a2c0 */
    *(uint8_t *)(0x101d55d00 + 0xc) = 0x3c;  /* 0x100c5a2d4 */
    *(uint8_t *)(0x101d55d00 + 0xd) = (0xc5 & ~ 0xe5) | 0x20;  /* 0x100c5a2f0 */
    *(uint8_t *)(0x101d55d00 + 0xe) = 0x53;  /* 0x100c5a304 */
    *(uint8_t *)(0x101d55d00 + 0xf) = (0x52 & ~ 0x3b) | 0x29;  /* 0x100c5a320 */
    *(uint8_t *)(0x101d55d00 + 0x10) = 0x7a;  /* 0x100c5a330 */
    *(uint8_t *)(0x101d55d00 + 0x11) = 0x65;  /* 0x100c5a348 */
    *(uint8_t *)(0x101d55d00 + 0x12) = 0xffffff00;  /* 0x100c5a34c */
    *(uint8_t *)(0x101d55cbc) = 0x7f;  /* 0x100c5a374 */
    *(uint8_t *)(0x101d55cbc + 0x1) = (0xc & ~ 0x61) | 0x61;  /* 0x100c5a388 */
    *(uint8_t *)(0x101d55cbc + 0x2) = 0x67;  /* 0x100c5a3a0 */
    *(uint8_t *)(0x101d55cbc + 0x3) = 0xffffffffffffffff;  /* 0x100c5a3ac */
    *(uint8_t *)(0x101d55cbc + 0x4) = 0x69;  /* 0x100c5a3cc */
    *(uint8_t *)(0x101d55cbc + 0x5) = (0xb & ~ 0x25) | 0x24;  /* 0x100c5a3f8 */
    *(uint8_t *)(0x101d55cbc + 0x6) = (0xde & ~ 0xb6) | 0x20;  /* 0x100c5a3fc */
    *(uint8_t *)(0x101d55cbc + 0x7) = 0x5b;  /* 0x100c5a408 */
    *(uint64_t *)(0x102080a2c) = 0x1;  /* 0x100c5a410 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100c5a420 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100c5a420 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c5a428 */
    *(uint64_t *)(frame + 0x15c) = ((*(int32_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100c5a43c */
    if (((*(int32_t *)(a0 + 0x10)) == 0x0 ) goto L_100c5a6a4;  /* 0x100c5a44c */
    goto L_100c5a450;  /* 0x100c5a44c */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x100c5a458 */
    /* ldr w28, [x27 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x12c) = (x0 == 0x0 ? 1 : 0);  /* 0x100c5a470 */
    *(uint64_t *)(frame + 0x10) = x25 + (*(int32_t *)(a0 + 0x10));  /* 0x100c5a47c */
    if ((x0 == 0x0 ) goto L_100c5a488;  /* 0x100c5a484 */
    goto L_100c5a4cc;  /* 0x100c5a484 */
    *(uint64_t *)(frame + 0x2c) = ((x25 + 0x8) == (x25 + (*(int32_t *)(a0 + 0x10))) ? 1 : 0);  /* 0x100c5a494 */
    if (((x25 + 0x8) == (x25 + (*(int32_t *)(a0 + 0x10))) ) goto L_100c5a680;  /* 0x100c5a4a4 */
    goto L_100c5a4a8;  /* 0x100c5a4a4 */
    /* ldr w28, [x27 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x12c) = (x0 == 0x0 ? 1 : 0);  /* 0x100c5a4b8 */
    if ((x0 == 0x0 ) goto L_100c5a488;  /* 0x100c5a4c8 */
    goto L_100c5a4cc;  /* 0x100c5a4c8 */
    *(uint64_t *)(frame + 0x10c) = (0x0 < x0 ? 1 : 0);  /* 0x100c5a4d4 */
    if ((0x0 < x0 ) goto L_100c5a510;  /* 0x100c5a4e4 */
    goto L_100c5a4e8;  /* 0x100c5a4e4 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100c5a4e8 */
    *(uint64_t *)(frame + 0xbc) = (x0 > 0x0 ? 1 : 0);  /* 0x100c5a4f4 */
    if ((x0 > 0x0 ) goto L_100c5a6c4;  /* 0x100c5a50c */
    goto L_100c5a608;  /* 0x100c5a50c */
    *(uint64_t *)(frame + 0xfc) = 0x1;  /* 0x100c5a518 */
    goto L_100c5a540;  /* dispatch[1] */  /* 0x100c5a528 */
    goto L_100c5a548;  /* 0x100c5a53c */
L_100c5a540:;
L_100c5a548:;
    /* 0x100c5a568: smull x8, w8, w10 */
    /* 0x100c5a574: smaddl x0, w9, w10, x8 */
    uint64_t t_a578 = sub_100d7dc8c(frame + 0xb0, a1, a2, a3, a4, a5);  /* 0x100c5a578 */
    *(uint64_t *)(frame + 0xdc) = 0x1;  /* 0x100c5a588 */
    goto L_100c5a5dc;  /* dispatch[1] */  /* 0x100c5a598 */
    /* 0x100c5a5b8: smull x8, w8, w10 */
    /* 0x100c5a5c4: smaddl x2, w9, w10, x8 */
    uint64_t t_a5d0 = (uint64_t)_memcpy(t_a578, 0x0, a2);  /* 0x100c5a5d0 */
    uint64_t t_a5d8 = sub_100d7dea4(0x0, 0x0, a2, a3, a4, a5);  /* 0x100c5a5d8 */
    /* ldr w8, [x270] (untracked base) */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100c5a5e4 */
    *(uint64_t *)(frame + 0x8) = (0x8 > x0 ? 0x8 : x0);  /* 0x100c5a5e4 */
    *(uint64_t *)(frame + 0xbc) = (x0 > 0x0 ? 1 : 0);  /* 0x100c5a5f0 */
    if ((x0 > 0x0 ) goto L_100c5a6c4;  /* 0x100c5a604 */
    goto L_100c5a608;  /* 0x100c5a604 */
    /* ldp w8, [x27 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100c5a60c */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100c5a610 */
    *(uint64_t *)(frame + 0x8) = 0x0;  /* 0x100c5a610 */
    /* [x27 + 0x10] = x0; (untracked base) */  /* 0x100c5a614 */
    /* [x27 + 0x18] = (0x8 > x0 ? 0x8 : x0); (untracked base) */  /* 0x100c5a614 */
    /* ldr w8, [x27 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x9c) = x0 >> 0x1f;  /* 0x100c5a62c */
    goto *(dispatch_101d77990[x0 >> 0x1f]);  /* table 101d77990, 64 entries; first: 0x100c5a640, 0x100c5a78c, 0x100c5a7bc, 0x100c5a7d4, 0x100c5a6f8, 0x100c5a768 ... */  /* 0x100c5a63c */
    /* [x27 + 0x0] = 0; (untracked base) */  /* 0x100c5a640 */
    *(uint64_t *)(a0 + 0xc) = (*(uint32_t *)(a0 + 0xc)) ^ x0 + (*(uint32_t *)(a0 + 0xc)) & x0;  /* 0x100c5a658 */
    *(uint64_t *)(frame + 0x2c) = ((x25 + 0x8) + 0x8 == (x25 + (*(int32_t *)(a0 + 0x10))) ? 1 : 0);  /* 0x100c5a668 */
    if (((x25 + 0x8) + 0x8 == (x25 + (*(int32_t *)(a0 + 0x10))) ) goto L_100c5a680;  /* 0x100c5a67c */
    goto L_100c5a4a8;  /* 0x100c5a67c */
    *(uint64_t *)(frame + 0x13c) = 0x1;  /* 0x100c5a688 */
    goto L_100c5a6a4;  /* dispatch[1] */  /* 0x100c5a698 */
    uint64_t t_a6a0 = sub_100d7dea4(0x0, 0x0, a2, a3, a4, a5);  /* 0x100c5a6a0 */
    return t_a6a0;  /* 0x100c5a6c0 */
    /* ldr x10, [x27 + 0x8] (untracked base) */
    /* ldr w11, [x27 + 0x10] (untracked base) */
    /* 0x100c5a6dc: ccmp x8, x9, #4, gt */
    *(uint64_t *)(frame + 0x6c) = (x0 == (*(uint16_t *)(x0 + xzr)) ? 1 : 0);  /* 0x100c5a6e4 */
    if ((x0 == (*(uint16_t *)(x0 + xzr)) ) goto L_100c5a768;  /* 0x100c5a6f4 */
    goto L_100c5a6f8;  /* 0x100c5a6f4 */
    /* ldr x11, [x27 + 0x18] (untracked base) */
    /* 0x100c5a700: umaddl x10, w10, w12, x11 */
    *(uint64_t *)(0x0 + 0x10) = *(uint32_t *)((*(uint16_t *)(x0 + xzr)) + 0x10);  /* 0x100c5a710 */
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint16_t *)(x0 + xzr));  /* 0x100c5a714 */
    /* ldrsw x10, [x270] (untracked base) */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x0) < x0 ? 1 : 0);  /* 0x100c5a728 */
    if (((*(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x0) < x0 ) goto L_100c5a73c;  /* 0x100c5a738 */
    goto L_100c5a608;  /* 0x100c5a738 */
    /* ldr x10, [x27 + 0x8] (untracked base) */
    /* ldr w11, [x27 + 0x10] (untracked base) */
    /* 0x100c5a74c: ccmp x8, x9, #4, gt */
    *(uint64_t *)(frame + 0x6c) = (x0 == (*(uint16_t *)(x0 + *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x0)) ? 1 : 0);  /* 0x100c5a754 */
    if ((x0 == (*(uint16_t *)(x0 + *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x0)) ) goto L_100c5a768;  /* 0x100c5a764 */
    goto L_100c5a6f8;  /* 0x100c5a764 */
    ___assert_rtn(*(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d55000, *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d55000, *(uint32_t *)(*(uint16_t *)(x0 + xzr)));  /* 0x100c5a784 */
    __builtin_trap();  /* brk ##1 */  /* 0x100c5a788 */
L_100c5a78c:;
    uint64_t t_a794 = sub_100d7dc8c(*(uint32_t *)(*(uint16_t *)(x0 + xzr)), *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d55000, *(uint32_t *)(*(uint16_t *)(x0 + xzr)), *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d55000, a4, a5);  /* 0x100c5a794 */
    /* ldr x1, [x27 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x8c) = (x0 == (*(uint32_t *)(*(uint16_t *)(x0 + xzr))) ? 1 : 0);  /* 0x100c5a7a8 */
    if ((x0 == (*(uint32_t *)(*(uint16_t *)(x0 + xzr))) ) goto L_100c5a7d4;  /* 0x100c5a7b8 */
    goto L_100c5a7bc;  /* 0x100c5a7b8 */
    /* ldrsw x8, [x270] (untracked base) */
    uint64_t t_a7c8 = (uint64_t)_memcpy(t_a794, x0, x0 << (*(uint32_t *)(*(uint16_t *)(x0 + xzr))));  /* 0x100c5a7c8 */
    /* ldr x0, [x27 + 0x8] (untracked base) */
    uint64_t t_a7d0 = sub_100d7dea4(x0, x0, x0 << (*(uint32_t *)(*(uint16_t *)(x0 + xzr))), *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d55000, a4, a5);  /* 0x100c5a7d0 */
    /* [x27 + 0x0] = 0; (untracked base) */  /* 0x100c5a7d4 */
    /* [x27 + 0x8] = t_a794; (untracked base) */  /* 0x100c5a7d4 */
    /* ldr w8, [x27 + 0x10] (untracked base) */
    *(uint64_t *)(a0 + 0xc) = (*(uint32_t *)(a0 + 0xc)) ^ x0 + (*(uint32_t *)(a0 + 0xc)) & x0;  /* 0x100c5a7f0 */
    *(uint64_t *)(frame + 0x2c) = ((x25 + 0x8) + 0x8 + (*(uint32_t *)(*(uint16_t *)(x0 + xzr))) == (x25 + (*(int32_t *)(a0 + 0x10))) ? 1 : 0);  /* 0x100c5a804 */
    uint64_t v8_a80c = dispatch_table_101d779d0[((x25 + 0x8) + 0x8 + (*(uint32_t *)(*(uint16_t *)(x0 + xzr))) == (x25 + (*(int32_t *)(a0 + 0x10))) ? 1 : 0)];  /* 0x100c5a80c */
    goto *(v8_a80c);  /* unresolved indirect jump */  /* 0x100c5a818 */
    uint64_t t_a81c = sub_1001850e0(sp + (*(uint32_t *)(*(uint16_t *)(x0 + xzr))), x0, x0 << (*(uint32_t *)(*(uint16_t *)(x0 + xzr))), *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d55000, a4, a5);  /* 0x100c5a81c */
L_100c5a824:;
    uint64_t t_a82c = sub_100c4b928(frame + 0x0, x0, x0 << (*(uint32_t *)(*(uint16_t *)(x0 + xzr))), *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d55000, a4, a5);  /* 0x100c5a82c */
    __Unwind_Resume(t_a81c, x0, x0 << (*(uint32_t *)(*(uint16_t *)(x0 + xzr))));  /* 0x100c5a834 */
    *(uint64_t *)(frame + 0x1c8) = *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d77000;  /* 0x100c5a844 */
    *(uint64_t *)(frame + 0x1c4) = ((*(int32_t *)(0 + 0x10)) == (*(uint32_t *)(*(uint16_t *)(x0 + xzr))) ? 1 : 0);  /* 0x100c5a85c */
    uint64_t v10_a860 = *(uint64_t *)((*(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d77000) + ((*(int32_t *)(0 + 0x10)) == (*(uint32_t *)(*(uint16_t *)(x0 + xzr))) ? 1 : 0));  /* 0x100c5a860 */
    *(uint64_t *)(frame + 0x1b8) = *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d77000;  /* 0x100c5a86c */
    *(uint64_t *)(frame + 0x1a8) = *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d77000;  /* 0x100c5a878 */
    *(uint64_t *)(frame + 0x198) = *(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d77000;  /* 0x100c5a884 */
    goto *(v10_a860);  /* unresolved indirect jump */  /* 0x100c5a88c */
    /* 0x100c5a8a8: smaddl x11, w11, w13, x10 */
    *(uint64_t *)(frame + 0x1b4) = ((*(int32_t *)(*(uint64_t *)(*(uint64_t *)(0 + 0x18)))) == (*(uint32_t *)(*(uint16_t *)(x0 + xzr))) ? 1 : 0);  /* 0x100c5a8ac */
    uint64_t v12_a8b4 = *(uint64_t *)((*(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d77000) + ((*(int32_t *)(*(uint64_t *)(*(uint64_t *)(0 + 0x18)))) == (*(uint32_t *)(*(uint16_t *)(x0 + xzr))) ? 1 : 0));  /* 0x100c5a8b4 */
    goto *(v12_a8b4);  /* unresolved indirect jump */  /* 0x100c5a8bc */
    /* 0x100c5a8cc: fmul v0.4s, v0.4s, v1.4s */
    uint64_t v12_a8d8 = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8)) == (*(int32_t *)(*(uint64_t *)(*(uint64_t *)(0 + 0x18)))) ? 1 : 0);  /* 0x100c5a8d8 */
    *(uint64_t *)(frame + 0x194) = v12_a8d8;  /* 0x100c5a8dc */
    goto *(*(uint64_t *)((*(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d77000) + v12_a8d8));  /* unresolved indirect jump */  /* 0x100c5a8ec */
    uint64_t v10_a8f8 = ((*(uint64_t *)(0 + 0x18)) + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8))) == (*(uint64_t *)(0 + 0x18)) + (*(int32_t *)(0 + 0x10)) ? 1 : 0);  /* 0x100c5a8f8 */
    *(uint64_t *)(frame + 0x1a4) = v10_a8f8;  /* 0x100c5a8fc */
    goto *(*(uint64_t *)((*(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d77000) + v10_a8f8));  /* unresolved indirect jump */  /* 0x100c5a90c */
    return 0;  /* 0x100c5a914 */
L_100c5a918:;
    *(uint64_t *)(frame + 0x1b8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8)) + 0x101d77000;  /* 0x100c5a924 */
    *(uint64_t *)(frame + 0x1a8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8)) + 0x101d6c000;  /* 0x100c5a934 */
    *(uint64_t *)(frame + 0x1a4) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8));  /* 0x100c5a93c */
    *(uint64_t *)(frame + 0x198) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8)) + 0x101d77000;  /* 0x100c5a948 */
    *(uint64_t *)(frame + 0x1b4) = (x0 < (x0 << (*(uint32_t *)(*(uint16_t *)(x0 + xzr)))) ? 1 : 0);  /* 0x100c5a954 */
    uint64_t v8_a958 = *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8)) + 0x101d77000) + (x0 < (x0 << (*(uint32_t *)(*(uint16_t *)(x0 + xzr)))) ? 1 : 0));  /* 0x100c5a958 */
    goto *(v8_a958);  /* unresolved indirect jump */  /* 0x100c5a960 */
    return 0;  /* 0x100c5a968 */
L_100c5a96c:;
    /* 0x100c5a96c: fsub s2, s2, s0 */
    /* 0x100c5a970: fsub s3, s3, s1 */
    /* 0x100c5a974: fmul s4, s3, s3 */
    /* 0x100c5a978: fmadd s5, s2, s2, s4 */
    /* 0x100c5a97c: fmov s4, #1.00000000 */
    /* 0x100c5a980: fdiv s5, s4, s5 */
    /* 0x100c5a988: smaddl x8, w2, w11, x10 */
    /* 0x100c5a994: dup v6.2s, w4 */
    /* 0x100c5a998: smaddl x10, w1, w11, x10 */
    /* 0x100c5a9a4: ushl v6.2s, v6.2s, v7.2s */
    /* 0x100c5a9a8: dup v16.2s, w3 */
    /* 0x100c5a9ac: ushl v7.2s, v16.2s, v7.2s */
    /* 0x100c5a9b0: movi d16, #0x0000ff000000ff */
    uint64_t v12_a9c4 = (*(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d55000) ^ 0xfffffff8 & (*(uint32_t *)(*(uint16_t *)(x0 + xzr)) + 0x101d55000);  /* 0x100c5a9c4 */
    /* 0x100c5a9cc: ucvtf s6, w12 */
    /* 0x100c5a9d0: scvtf s7, w11 */
    /* 0x100c5a9d8: ucvtf v16.2s, v16.2s */
    /* 0x100c5a9dc: scvtf v17.2s, v17.2s */
    /* 0x100c5a9e0: movi d18, #0000000000000000 */
L_100c5a9ec:;
    /* 0x100c5a9f0: fsub s20, s20, s0 */
    /* 0x100c5a9f4: fsub s21, s21, s1 */
    /* 0x100c5a9f8: fmul s21, s3, s21 */
    /* 0x100c5a9fc: fmadd s20, s20, s2, s21 */
    /* 0x100c5aa00: fmul s20, s5, s20 */
    /* 0x100c5aa04: fcmp s20, s4 */
    /* 0x100c5aa08: fcsel s21, s4, s20, gt */
    /* 0x100c5aa0c: fcmp s20, #0.0 */
    /* 0x100c5aa10: fcsel s20, s18, s21, mi */
    /* 0x100c5aa14: fmadd s21, s7, s20, s6 */
    /* 0x100c5aa18: fcvtzs w11, s21 */
    /* 0x100c5aa1c: fmov d21, d16 */
    /* 0x100c5aa20: fmla v21.2s, v17.2s, v20.s[0] */
    /* 0x100c5aa24: fcvtzs v20.2s, v21.2s */
    /* 0x100c5aa28: ushl v20.2s, v20.2s, v19.2s */
    uint64_t v13_aa48 = (0x4d290000 & ~ (*(uint8_t *)((*(uint64_t *)(0 + 0x28)) + 0x13))) | (*(uint8_t *)((*(uint64_t *)(0 + 0x28)) + 0x13)) << (*(uint32_t *)(*(uint64_t *)(0 + 0x28))) & ~ 0x4d290000;  /* 0x100c5aa48 */
    uint64_t v11_aa5c = (v13_aa48 ^ (0x4d290000 & ~ 0x1018ec000) | (0x1018ec000 & ~ 0x4d290000)) | ~ (0x1018ec000 | ~ (*(uint8_t *)((*(uint64_t *)(0 + 0x28)) + 0x13)));  /* 0x100c5aa5c */
    /* 0x100c5aa60: fmov w12, s20 */
    *(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x10) = v11_aa5c | (0x1018ec000 | ~ (*(uint8_t *)((*(uint64_t *)(0 + 0x28)) + 0x13))) | (*(uint32_t *)(*(uint64_t *)(0 + 0x28)));  /* 0x100c5aa6c */
    *(uint64_t *)(frame + 0x194) = ((*(uint64_t *)(0 + 0x28)) + (*(uint32_t *)(*(uint64_t *)(0 + 0x28))) < v8_a958 ? 1 : 0);  /* 0x100c5aa7c */
    uint64_t v11_aa84 = *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8)) + 0x101d77000) + ((*(uint64_t *)(0 + 0x28)) + (*(uint32_t *)(*(uint64_t *)(0 + 0x28))) < v8_a958 ? 1 : 0));  /* 0x100c5aa84 */
    goto *(v11_aa84);  /* unresolved indirect jump */  /* 0x100c5aa8c */
    goto L_100c5a9ec;  /* 0x100c5aa90 */
L_100c5aa94:;
    *(uint64_t *)(frame + 0x1b8) = *(uint32_t *)(*(uint64_t *)(0 + 0x28)) + 0x101d77000;  /* 0x100c5aaa0 */
    *(uint64_t *)(frame + 0x1a8) = *(uint32_t *)(*(uint64_t *)(0 + 0x28)) + 0x101d6c000;  /* 0x100c5aab0 */
    *(uint64_t *)(frame + 0x1a4) = *(uint32_t *)(*(uint64_t *)(0 + 0x28));  /* 0x100c5aab8 */
    *(uint64_t *)(frame + 0x198) = *(uint32_t *)(*(uint64_t *)(0 + 0x28)) + 0x101d77000;  /* 0x100c5aac8 */
    *(uint64_t *)(frame + 0x1b4) = (x0 < (x0 << (*(uint32_t *)(*(uint16_t *)(x0 + xzr)))) ? 1 : 0);  /* 0x100c5aad0 */
    uint64_t v8_aad4 = *(uint64_t *)((*(uint32_t *)(*(uint64_t *)(0 + 0x28)) + 0x101d77000) + (x0 < (x0 << (*(uint32_t *)(*(uint16_t *)(x0 + xzr)))) ? 1 : 0));  /* 0x100c5aad4 */
    goto *(v8_aad4);  /* unresolved indirect jump */  /* 0x100c5aadc */
    return 0;  /* 0x100c5aae4 */
L_100c5aae8:;
    /* 0x100c5aaec: smaddl x8, w2, w10, x9 */
    /* 0x100c5aaf0: smaddl x9, w1, w10, x9 */
L_100c5aaf4:;
    /* 0x100c5aafc: fsub s2, s2, s4 */
    /* 0x100c5ab00: fsub s3, s3, s5 */
    /* 0x100c5ab04: fnmul s4, s3, s1 */
    /* 0x100c5ab08: fmadd s4, s2, s0, s4 */
    /* 0x100c5ab0c: fmul s3, s3, s0 */
    /* 0x100c5ab10: fmadd s2, s2, s1, s3 */
    /* 0x100c5ab18: fadd s3, s3, s4 */
    /* 0x100c5ab1c: fadd s2, s5, s2 */
    *(uint64_t *)(*(uint64_t *)(0 + 0x28)) = *(uint32_t *)(a4);  /* 0x100c5ab20 */
    *(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8) = *(uint32_t *)(a4);  /* 0x100c5ab20 */
    *(uint64_t *)(frame + 0x194) = ((*(uint64_t *)(0 + 0x28)) < v8_aad4 ? 1 : 0);  /* 0x100c5ab2c */
    goto *(*(uint64_t *)((*(uint32_t *)(*(uint64_t *)(0 + 0x28)) + 0x101d77000) + ((*(uint64_t *)(0 + 0x28)) < v8_aad4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5ab3c */
    goto L_100c5aaf4;  /* 0x100c5ab40 */
}

// ---- 0x100c5ab44..0x100c5b328 (505 insns) ----
uint64_t sub_100c5ab44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_abfc;
    uint64_t v0_b31c;
L_100c5ab44:;
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c5ab5c */
    *(uint64_t *)(frame + 0x40) = 0x487;  /* 0x100c5ab64 */
    *(uint64_t *)(frame + 0x34) = 0x101d77a60;  /* 0x100c5ab70 */
    *(uint64_t *)(frame + 0x24) = 0x101d77a70;  /* 0x100c5ab7c */
    *(uint64_t *)(frame + 0x14) = 0x101d77a80;  /* 0x100c5ab88 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5ab8c */
    *(uint64_t *)(frame + 0x0) = 0x48c;  /* 0x100c5ab94 */
    *(uint64_t *)(frame + 0x30) = (a0 < 0x1 ? 1 : 0);  /* 0x100c5aba0 */
    if ((a0 < 0x1 ) goto L_100c5abdc;  /* 0x100c5abb0 */
    goto L_100c5abb4;  /* 0x100c5abb0 */
    *(uint64_t *)(frame + 0x20) = (a0 == 0x1 ? 1 : 0);  /* 0x100c5abbc */
    if ((a0 == 0x1 ) goto L_100c5abd0;  /* 0x100c5abcc */
    goto L_100c5abfc;  /* 0x100c5abcc */
    return a0;  /* 0x100c5abd8 */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x0 ? 1 : 0);  /* 0x100c5abe4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x74)) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5abf8 */
    uint64_t t_abfc = sub_10172d3f8(0x4, a1, a2, a3, a4, a5);  /* 0x100c5abfc */
    *(uint64_t *)(frame + 0x54) = 0x101d77a90;  /* 0x100c5ac0c */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x102080a30)) == 0x0 ? 1 : 0);  /* 0x100c5ac2c */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c5ac38 */
    *(uint64_t *)(frame + 0x40) = 0x48e;  /* 0x100c5ac40 */
    *(uint64_t *)(frame + 0x34) = 0x101d77aa0;  /* 0x100c5ac4c */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c5ac50 */
    *(uint64_t *)(frame + 0x20) = 0x490;  /* 0x100c5ac58 */
    if (((*(uint32_t *)(0x102080a30)) == 0x0 ) goto L_100c5ac64;  /* 0x100c5ac60 */
    goto L_100c5b0f4;  /* 0x100c5ac60 */
    /* 0x100c5ac78: bfxil w11, w10, #0, #1 */
    *(uint8_t *)(0x101d55d77) = 0xfe & ~ 0x4f;  /* 0x100c5ac88 */
    *(uint8_t *)(0x101d55d77 + 0x1) = 0x2f;  /* 0x100c5ac98 */
    *(uint8_t *)(0x101d55d77 + 0x2) = 0xbe & (0x49 | ~ 0x8);  /* 0x100c5acb8 */
    *(uint8_t *)(0x101d55d77 + 0x3) = 0x0;  /* 0x100c5acc8 */
    *(uint8_t *)(0x101d55d23) = (0x9d & ~ 0x2a) | 0x22 ^ 0xfffffff3;  /* 0x100c5acf8 */
    *(uint8_t *)(0x101d55d23 + 0x1) = 0x65;  /* 0x100c5ad08 */
    *(uint8_t *)(0x101d55d23 + 0x2) = (0x6c & ~ 0xad) | 0x81 ^ 0xb2;  /* 0x100c5ad2c */
    *(uint8_t *)(0x101d55d23 + 0x3) = 0x74;  /* 0x100c5ad3c */
    *(uint8_t *)(0x101d55d23 + 0x4) = 0x8f & (0x75 | ~ 0x7);  /* 0x100c5ad5c */
    *(uint8_t *)(0x101d55d23 + 0x5) = 0x6f;  /* 0x100c5ad6c */
    *(uint8_t *)(0x101d55d23 + 0x6) = 0x79;  /* 0x100c5ad7c */
    *(uint8_t *)(0x101d55d23 + 0x7) = 0x65;  /* 0x100c5ad8c */
    *(uint8_t *)(0x101d55d23 + 0x8) = 0xffffff64;  /* 0x100c5ad98 */
    *(uint8_t *)(0x101d55d23 + 0x9) = 0xffffff00;  /* 0x100c5adac */
    *(uint8_t *)(0x101d55d67) = 0x57;  /* 0x100c5adc4 */
    *(uint8_t *)(0x101d55d67 + 0x1) = 0x7b;  /* 0x100c5addc */
    *(uint8_t *)(0x101d55d67 + 0x2) = 0x6e;  /* 0x100c5adec */
    *(uint8_t *)(0x101d55d67 + 0x3) = (0x7c & ~ 0xff) | 0x83 ^ 0xfffffff7;  /* 0x100c5ae08 */
    *(uint8_t *)(0x101d55d67 + 0x4) = 0x44;  /* 0x100c5ae18 */
    *(uint8_t *)(0x101d55d67 + 0x5) = 0x65;  /* 0x100c5ae24 */
    *(uint8_t *)(0x101d55d67 + 0x6) = (0x32 & ~ 0x81) | 0x81 ^ 0xc0;  /* 0x100c5ae44 */
    *(uint8_t *)(0x101d55d67 + 0x7) = 0x74;  /* 0x100c5ae54 */
    *(uint8_t *)(0x101d55d67 + 0x8) = 0x72;  /* 0x100c5ae64 */
    *(uint8_t *)(0x101d55d67 + 0x9) = 0x6f;  /* 0x100c5ae7c */
    *(uint8_t *)(0x101d55d67 + 0xa) = 0xffffff79;  /* 0x100c5ae88 */
    *(uint8_t *)(0x101d55d67 + 0xb) = (0xd6 & ~ 0xd6) | 0x0;  /* 0x100c5aea4 */
    *(uint8_t *)(0x101d55d4f) = 0x57;  /* 0x100c5aec0 */
    *(uint8_t *)(0x101d55d4f + 0x1) = (0xa6 & ~ 0x63) | 0x41 ^ 0xa4;  /* 0x100c5aee4 */
    *(uint8_t *)(0x101d55d4f + 0x2) = (0x51 & ~ 0x11) | 0x0 ^ 0x2e;  /* 0x100c5af08 */
    *(uint8_t *)(0x101d55d4f + 0x3) = 0x74;  /* 0x100c5af18 */
    *(uint8_t *)(0x101d55d4f + 0x4) = 0x55555555;  /* 0x100c5af24 */
    *(uint8_t *)(0x101d55d4f + 0x5) = 0x7c;  /* 0x100c5af38 */
    *(uint8_t *)(0x101d55d4f + 0x6) = (0x5f & ~ 0x5a) | 0x0 ^ 0x61;  /* 0x100c5af5c */
    *(uint8_t *)(0x101d55d4f + 0x7) = 0x61;  /* 0x100c5af6c */
    *(uint8_t *)(0x101d55d4f + 0x8) = 0x74;  /* 0x100c5af7c */
    *(uint8_t *)(0x101d55d4f + 0x9) = 0x65;  /* 0x100c5af8c */
    *(uint8_t *)(0x101d55d4f + 0xa) = 0xffffff73;  /* 0x100c5af98 */
    *(uint8_t *)(0x101d55d4f + 0xb) = 0x0;  /* 0x100c5afb8 */
    *(uint8_t *)(0x101d55d38) = 0x5f;  /* 0x100c5afcc */
    *(uint8_t *)(0x101d55d38 + 0x1) = (0x13 & ~ 0x68) | 0x68 ^ 0x1a;  /* 0x100c5aff0 */
    *(uint8_t *)(0x101d55d38 + 0x2) = 0x6e;  /* 0x100c5b000 */
    *(uint8_t *)(0x101d55d38 + 0x3) = 0x74;  /* 0x100c5b018 */
    *(uint8_t *)(0x101d55d38 + 0x4) = (0x95 & ~ 0xd6) | 0x42;  /* 0x100c5b030 */
    *(uint8_t *)(0x101d55d38 + 0x5) = 0x72;  /* 0x100c5b040 */
    *(uint8_t *)(0x101d55d38 + 0x6) = 0x7f;  /* 0x100c5b054 */
    *(uint8_t *)(0x101d55d38 + 0x7) = 0x80 | (0x5f & ~ 0xc1);  /* 0x100c5b06c */
    *(uint8_t *)(0x101d55d38 + 0x8) = 0x74;  /* 0x100c5b07c */
    *(uint8_t *)(0x101d55d38 + 0x9) = (0x7b & ~ 0xf6) | 0x84 ^ 0xe8;  /* 0x100c5b0a0 */
    *(uint8_t *)(0x101d55d38 + 0xa) = 0x1f;  /* 0x100c5b0b4 */
    *(uint8_t *)(0x101d55d16) = 0x4f;  /* 0x100c5b0d4 */
    *(uint8_t *)(0x101d55d16 + 0x1) = 0x4b;  /* 0x100c5b0e4 */
    *(uint8_t *)(0x101d55d16 + 0x2) = 0x88888800;  /* 0x100c5b0f0 */
    *(uint64_t *)(0x102080a30) = 0x1;  /* 0x100c5b0f8 */
    *(uint64_t *)(frame + 0x30) = (t_abfc < 0x5 ? 1 : 0);  /* 0x100c5b104 */
    if ((t_abfc < 0x5 ) goto L_100c5b124;  /* 0x100c5b114 */
    goto L_100c5b118;  /* 0x100c5b114 */
    goto L_100c5b130;  /* 0x100c5b120 */
L_100c5b124:;
L_100c5b130:;
    return dispatch_table_101932598[0x101d55d77];  /* 0x100c5b134 */
L_100c5b138:;
    *(uint64_t *)(frame + 0x54) = 0x101d77ab0;  /* 0x100c5b144 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x102080a34)) == 0x0 ? 1 : 0);  /* 0x100c5b164 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c5b170 */
    *(uint64_t *)(frame + 0x40) = 0x492;  /* 0x100c5b178 */
    if (((*(uint32_t *)(0x102080a34)) == 0x0 ) goto L_100c5b19c;  /* 0x100c5b198 */
    goto L_100c5b308;  /* 0x100c5b198 */
    *(uint8_t *)(0x101d55d98) = 0x52;  /* 0x100c5b1b0 */
    *(uint8_t *)(0x101d55d98 + 0x1) = 0x47;  /* 0x100c5b1bc */
    *(uint8_t *)(0x101d55d98 + 0x2) = 0x5e;  /* 0x100c5b1d8 */
    *(uint8_t *)(0x101d55d98 + 0x3) = 0x41;  /* 0x100c5b1e4 */
    *(uint8_t *)(0x101d55d98 + 0x4) = 0xffffffffffffffff;  /* 0x100c5b1f8 */
    *(uint8_t *)(0x101d55d98 + 0x5) = 0xffffffffffffffbb;  /* 0x100c5b20c */
    *(uint8_t *)(0x101d55d98 + 0x6) = 0x0;  /* 0x100c5b21c */
    *(uint8_t *)(0x101d55d8a) = 0xffffff41;  /* 0x100c5b230 */
    *(uint8_t *)(0x101d55d8a + 0x1) = 0xeeeeee6c;  /* 0x100c5b23c */
    *(uint8_t *)(0x101d55d8a + 0x2) = (0x53 & ~ 0x23) | 0x20;  /* 0x100c5b258 */
    *(uint8_t *)(0x101d55d8a + 0x3) = (0xb9 & ~ 0x5e) | 0x46 ^ 0xffffff8f;  /* 0x100c5b278 */
    *(uint8_t *)(0x101d55d8a + 0x4) = 0x61;  /* 0x100c5b288 */
    *(uint8_t *)(0x101d55d8a + 0x5) = 0x38;  /* 0x100c5b298 */
    *(uint8_t *)(0x101d55d8a + 0x6) = 0x0;  /* 0x100c5b2a8 */
    *(uint8_t *)(0x101d55d7f) = (0x4a & ~ 0x75) | 0x35 ^ 0x71;  /* 0x100c5b2d4 */
    *(uint8_t *)(0x101d55d7f + 0x1) = 0x2f;  /* 0x100c5b2f4 */
    *(uint8_t *)(0x101d55d7f + 0x2) = 0x41;  /* 0x100c5b2f8 */
    *(uint8_t *)(0x101d55d7f + 0x3) = 0x4d;  /* 0x100c5b304 */
    *(uint64_t *)(0x102080a34) = 0x1;  /* 0x100c5b30c */
    uint64_t v0_b31c = (dispatch_table_101932598[0x101d55d77] == 0x1 ? 0x101d55d8a : (dispatch_table_101932598[0x101d55d77] == 0x0 ? 0x101d55d98 : 0x101d55d7f));  /* 0x100c5b31c */
    return v0_b31c;  /* 0x100c5b324 */
}

// ---- 0x100c5b328..0x100c5b550 (138 insns) ----
uint64_t sub_100c5b328(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_b400;
    uint64_t t_b458;
    uint64_t t_b4d4;
    uint64_t t_b548;
    uint64_t t_b54c;
    uint64_t v10_b510;
    uint64_t v8_b51c;
L_100c5b328:;
    *(uint64_t *)(frame + 0x84) = 0x101d77ac0;  /* 0x100c5b348 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x4)) == 0x1 ? 1 : 0);  /* 0x100c5b358 */
    *(uint64_t *)(frame + 0x74) = 0x101d77ad0;  /* 0x100c5b368 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c5b374 */
    *(uint64_t *)(frame + 0x60) = 0x496;  /* 0x100c5b37c */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c5b380 */
    *(uint64_t *)(frame + 0x50) = 0x497;  /* 0x100c5b388 */
    *(uint64_t *)(frame + 0x44) = 0x101d77ae0;  /* 0x100c5b394 */
    *(uint64_t *)(frame + 0x34) = 0x101d77af0;  /* 0x100c5b3a0 */
    *(uint64_t *)(frame + 0x24) = 0x101d77b00;  /* 0x100c5b3ac */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c5b3b0 */
    *(uint64_t *)(frame + 0x10) = 0x49c;  /* 0x100c5b3b8 */
    *(uint64_t *)(frame + 0x4) = 0x101d77b10;  /* 0x100c5b3c4 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x1 ) goto L_100c5b3d0;  /* 0x100c5b3cc */
    goto L_100c5b548;  /* 0x100c5b3cc */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c5b3ec */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100c5b45c;  /* 0x100c5b3fc */
    goto L_100c5b400;  /* 0x100c5b3fc */
    uint64_t t_b400 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100c5b400 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c5b404 */
    *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100c5b408 */
    *(uint64_t *)(a0 + 0x4) = 0x2;  /* 0x100c5b410 */
    *(uint64_t *)(a0 + 0x18) = a1;  /* 0x100c5b414 */
    *(uint64_t *)(a0 + 0x20) = a2;  /* 0x100c5b414 */
    *(uint64_t *)(a0 + 0x20) = a3;  /* 0x100c5b418 */
    *(uint64_t *)(frame + 0x40) = (a1 < 0x1 ? 1 : 0);  /* 0x100c5b424 */
    if ((a1 < 0x1 ) goto L_100c5b438;  /* 0x100c5b434 */
    goto L_100c5b490;  /* 0x100c5b434 */
    *(uint64_t *)(frame + 0x20) = (a1 == 0x0 ? 1 : 0);  /* 0x100c5b440 */
    if ((a1 == 0x0 ) goto L_100c5b4ac;  /* 0x100c5b454 */
    goto L_100c5b458;  /* 0x100c5b454 */
    uint64_t t_b458 = sub_10172e140(t_b400, a1, a2, a3, a4, a5);  /* 0x100c5b458 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c5b45c */
    *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100c5b460 */
    *(uint64_t *)(a0 + 0x4) = 0x2;  /* 0x100c5b468 */
    *(uint64_t *)(a0 + 0x18) = 0x4;  /* 0x100c5b46c */
    *(uint64_t *)(a0 + 0x20) = a2;  /* 0x100c5b46c */
    *(uint64_t *)(a0 + 0x20) = a3;  /* 0x100c5b470 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100c5b47c */
    goto L_100c5b490;  /* dispatch[0] */  /* 0x100c5b48c */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100c5b498 */
    goto L_100c5b458;  /* dispatch[0] */  /* 0x100c5b4a8 */
    *(uint64_t *)(a0 + 0x24) = 0x4;  /* 0x100c5b4ac */
    *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100c5b4b0 */
    uint64_t t_b4d4 = sub_100d7dc8c((a3 * a2) | 0x4 madd (a3 * a2) & 0x4, a1, a2, a3, a4, a5);  /* 0x100c5b4d4 */
    *(uint64_t *)(a0 + 0x28) = t_b4d4;  /* 0x100c5b4d8 */
    *(uint64_t *)(frame + 0x0) = (t_b4d4 == 0x0 ? 1 : 0);  /* 0x100c5b4e4 */
    if ((t_b4d4 == 0x0 ) goto L_100c5b54c;  /* 0x100c5b4f4 */
    goto L_100c5b4f8;  /* 0x100c5b4f4 */
    uint64_t v10_b510 = (0x101d77b10 * (*(uint32_t *)(a0 + 0x1c))) | ~ (*(uint32_t *)(a0 + 0x24)) * (0x101d77b10 * (*(uint32_t *)(a0 + 0x1c))) & ~ (*(uint32_t *)(a0 + 0x24));  /* 0x100c5b510 */
    uint64_t v8_b51c = (0x101d77b10 * (*(uint32_t *)(a0 + 0x1c))) | (*(uint32_t *)(a0 + 0x24)) madd (0x101d77b10 * (*(uint32_t *)(a0 + 0x1c))) & (*(uint32_t *)(a0 + 0x24));  /* 0x100c5b51c */
    _bzero(t_b4d4, v8_b51c);  /* 0x100c5b524 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100c5b528 */
    /* 0x100c5b52c: movi d0, #0x000000ffffffff */
    *(uint64_t *)(a0 + 0x38) = d0;  /* 0x100c5b530 */
    return 0;  /* 0x100c5b544 */
    uint64_t t_b548 = sub_10172d85c(0, v8_b51c, a2, a3, a4, a5);  /* 0x100c5b548 */
    uint64_t t_b54c = sub_10172dd8c(t_b548, v8_b51c, a2, a3, a4, a5);  /* 0x100c5b54c */
}

// ---- 0x100c5b550..0x100c5b5c0 (28 insns) ----
uint64_t sub_100c5b550(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_b5a4;
L_100c5b550:;
    *(uint64_t *)(frame + 0x14) = 0x101d77b20;  /* 0x100c5b570 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c5b584 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5b590 */
    *(uint64_t *)(frame + 0x0) = 0x4a0;  /* 0x100c5b598 */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100c5b5a8;  /* 0x100c5b5a0 */
    goto L_100c5b5a4;  /* 0x100c5b5a0 */
    uint64_t t_b5a4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100c5b5a4 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c5b5a8 */
    *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100c5b5ac */
    return t_b5a4;  /* 0x100c5b5bc */
}

// ---- 0x100c5b5c0..0x100c5b608 (18 insns) ----
uint64_t sub_100c5b5c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_100c5b5c0:;
    _bzero(a0, 0x2f8);  /* 0x100c5b5d8 */
    *(uint64_t *)(a0 + 0x8) = 0x1;  /* 0x100c5b5e4 */
    *(uint64_t *)(a0 + 0x18) = 0x1;  /* 0x100c5b5ec */
    /* 0x100c5b5f0: movi v0.2s, #1 */
    *(uint64_t *)(a0 + 0x298) = 0x1;  /* 0x100c5b5f4 */
    return a0;  /* 0x100c5b604 */
}

// ---- 0x100c5b608..0x100c5bfc4 (623 insns) ----
uint64_t sub_100c5b608(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_b73c;
    uint64_t t_b744;
    uint64_t t_b7d4;
    uint64_t t_b7d8;
    uint64_t t_b824;
    uint64_t t_bf24;
    uint64_t t_bf48;
    uint64_t t_bf6c;
    uint64_t t_bf90;
    uint64_t t_bfac;
    uint64_t t_bfb0;
    uint64_t t_bfb4;
    uint64_t t_bfb8;
    uint64_t t_bfbc;
    uint64_t t_bfc0;
L_100c5b608:;
    *(uint64_t *)(frame + 0xf4) = 0x101d77b30;  /* 0x100c5b638 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(0x102080a38)) == 0x0 ? 1 : 0);  /* 0x100c5b648 */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100c5b65c */
    *(uint64_t *)(frame + 0xe0) = 0x4a2;  /* 0x100c5b664 */
    *(uint64_t *)(frame + 0xd4) = 0x101d77b40;  /* 0x100c5b670 */
    *(uint64_t *)(frame + 0xc4) = 0x101d77b50;  /* 0x100c5b67c */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c5b680 */
    *(uint64_t *)(frame + 0xb0) = 0x4ac;  /* 0x100c5b688 */
    *(uint64_t *)(frame + 0xa4) = 0x101d77b60;  /* 0x100c5b694 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c5b698 */
    *(uint64_t *)(frame + 0x90) = 0x4b0;  /* 0x100c5b6a0 */
    *(uint64_t *)(frame + 0x84) = 0x101d77b70;  /* 0x100c5b6ac */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c5b6b0 */
    *(uint64_t *)(frame + 0x70) = 0x4af;  /* 0x100c5b6b8 */
    *(uint64_t *)(frame + 0x64) = 0x101d77b80;  /* 0x100c5b6c4 */
    *(uint64_t *)(frame + 0x54) = 0x101d77b90;  /* 0x100c5b6d0 */
    *(uint64_t *)(frame + 0x44) = 0x101d77ba0;  /* 0x100c5b6dc */
    *(uint64_t *)(frame + 0x34) = 0x101d77bb0;  /* 0x100c5b6e8 */
    *(uint64_t *)(frame + 0x24) = 0x101d77bc0;  /* 0x100c5b6f4 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c5b6f8 */
    *(uint64_t *)(frame + 0x10) = 0x4bf;  /* 0x100c5b700 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5b704 */
    *(uint64_t *)(frame + 0x0) = 0x4bf;  /* 0x100c5b708 */
    if (((*(uint32_t *)(0x102080a38)) == 0x0 ) goto L_100c5b850;  /* 0x100c5b710 */
    goto L_100c5b714;  /* 0x100c5b710 */
    *(uint64_t *)(0x102080a38) = 0x1;  /* 0x100c5b718 */
    *(uint64_t *)(frame + 0xd0) = *(uint8_t *)(a0 + 0x50);  /* 0x100c5b720 */
    goto *(dispatch_101d77b40[*(uint8_t *)(a0 + 0x50)]);  /* table 101d77b40, 64 entries; first: 0x100c5b734, 0x100c5bedc, 0x100c5b800, 0x100c5b768, 0x100c5b820, 0x100c5bf00 ... */  /* 0x100c5b730 */
    *(uint8_t *)(a0 + 0x51) = 0;  /* 0x100c5b734 */
    uint64_t t_b73c = sub_100c5bfc4(a0, a1, a2, a3, a4, a5);  /* 0x100c5b73c */
    uint64_t t_b744 = sub_100c5c268(a0, a1, a2, a3, a4, a5);  /* 0x100c5b744 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x40)) > 0x0 ? 1 : 0);  /* 0x100c5b754 */
    if (((*(uint32_t *)(a0 + 0x40)) > 0x0 ) goto L_100c5b768;  /* 0x100c5b764 */
    goto L_100c5b800;  /* 0x100c5b764 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + xzr)) == 0x0 ? 1 : 0);  /* 0x100c5b77c */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + xzr)) == 0x0 ) goto L_100c5b790;  /* 0x100c5b78c */
    goto L_100c5b7d4;  /* 0x100c5b78c */
    *(uint64_t *)(frame + 0x60) = (0x1 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100c5b79c */
    if ((0x1 < (*(uint32_t *)(a0 + 0x40)) ) goto L_100c5b7b0;  /* 0x100c5b7ac */
    goto L_100c5b800;  /* 0x100c5b7ac */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100c5b7c0 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + 0x1)) == 0x0 ) goto L_100c5b790;  /* 0x100c5b7d0 */
    goto L_100c5b7d4;  /* 0x100c5b7d0 */
    uint64_t t_b7d4 = sub_100cec75c(*(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + 0x1), a1, a2, a3, a4, a5);  /* 0x100c5b7d4 */
    uint64_t t_b7d8 = sub_100d7dea4(t_b7d4, a1, a2, a3, a4, a5);  /* 0x100c5b7d8 */
    *(uint64_t *)(frame + 0x60) = (0x2 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100c5b7ec */
    if ((0x2 < (*(uint32_t *)(a0 + 0x40)) ) goto L_100c5b7b0;  /* 0x100c5b7fc */
    goto L_100c5b800;  /* 0x100c5b7fc */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x48)) == 0x0 ? 1 : 0);  /* 0x100c5b80c */
    if (((*(uint64_t *)(a0 + 0x48)) == 0x0 ) goto L_100c5bf00;  /* 0x100c5b81c */
    goto L_100c5b820;  /* 0x100c5b81c */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c5b820 */
    uint64_t t_b824 = sub_100d7dea4(*(uint64_t *)(a0 + 0x48), a1, a2, a3, a4, a5);  /* 0x100c5b824 */
    *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100c5b828 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100c5b82c */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x2a8)) == 0x0 ? 1 : 0);  /* 0x100c5b83c */
    if (((*(uint64_t *)(a0 + 0x2a8)) == 0x0 ) goto L_100c5bf28;  /* 0x100c5b84c */
    goto L_100c5bf24;  /* 0x100c5b84c */
    *(uint8_t *)(0x101d55e40) = 0x11;  /* 0x100c5b878 */
    *(uint8_t *)(0x101d55e40 + 0x1) = 0x6d;  /* 0x100c5b884 */
    *(uint8_t *)(0x101d55e40 + 0x2) = 0x6f;  /* 0x100c5b898 */
    *(uint8_t *)(0x101d55e40 + 0x3) = 0xb4;  /* 0x100c5b8b0 */
    *(uint8_t *)(0x101d55e40 + 0x4) = 0x69;  /* 0x100c5b8c0 */
    *(uint8_t *)(0x101d55e40 + 0x5) = 0x5f;  /* 0x100c5b8cc */
    *(uint8_t *)(0x101d55e40 + 0x6) = 0x46;  /* 0x100c5b8e4 */
    *(uint8_t *)(0x101d55e40 + 0x7) = 0x72;  /* 0x100c5b8f4 */
    *(uint8_t *)(0x101d55e40 + 0x8) = (0xa2 & ~ 0xef) | 0x4d ^ 0x2c;  /* 0x100c5b918 */
    *(uint8_t *)(0x101d55e40 + 0x9) = 0x77;  /* 0x100c5b92c */
    *(uint8_t *)(0x101d55e40 + 0xa) = 0x2e;  /* 0x100c5b93c */
    *(uint8_t *)(0x101d55e40 + 0xb) = 0x63;  /* 0x100c5b94c */
    *(uint8_t *)(0x101d55e40 + 0xc) = 0x7f;  /* 0x100c5b960 */
    *(uint8_t *)(0x101d55e40 + 0xd) = 0x70;  /* 0x100c5b970 */
    *(uint8_t *)(0x101d55e40 + 0xe) = (0xe6 & ~ 0xe6) | 0x0;  /* 0x100c5b98c */
    *(uint8_t *)(0x101d55e00) = 0x69;  /* 0x100c5b9b4 */
    *(uint8_t *)(0x101d55e00 + 0x1) = 0x6666664c;  /* 0x100c5b9c0 */
    *(uint8_t *)(0x101d55e00 + 0x2) = 0x7f;  /* 0x100c5b9d8 */
    *(uint8_t *)(0x101d55e00 + 0x3) = 0x63;  /* 0x100c5b9e8 */
    *(uint8_t *)(0x101d55e00 + 0x4) = 0x6b;  /* 0x100c5b9fc */
    *(uint8_t *)(0x101d55e00 + 0x5) = 0x12 | (0xed & ~ 0x77);  /* 0x100c5ba1c */
    *(uint8_t *)(0x101d55e00 + 0x6) = 0x8a;  /* 0x100c5ba34 */
    *(uint8_t *)(0x101d55e00 + 0x7) = 0x31;  /* 0x100c5ba4c */
    *(uint8_t *)(0x101d55e00 + 0x8) = 0x26;  /* 0x100c5ba5c */
    *(uint8_t *)(0x101d55e00 + 0x9) = 0x7e;  /* 0x100c5ba74 */
    *(uint8_t *)(0x101d55e00 + 0xa) = 0x20;  /* 0x100c5ba84 */
    *(uint8_t *)(0x101d55e00 + 0xb) = 0x3a;  /* 0x100c5ba98 */
    *(uint8_t *)(0x101d55e00 + 0xc) = 0x43;  /* 0x100c5baa8 */
    *(uint8_t *)(0x101d55e00 + 0xd) = 0x61;  /* 0x100c5babc */
    *(uint8_t *)(0x101d55e00 + 0xe) = 0x6e;  /* 0x100c5bacc */
    *(uint8_t *)(0x101d55e00 + 0xf) = 0xd7 & (0xb8 | ~ 0xd6);  /* 0x100c5baec */
    *(uint8_t *)(0x101d55e00 + 0x10) = 0x6f;  /* 0x100c5bafc */
    *(uint8_t *)(0x101d55e00 + 0x11) = 0x74;  /* 0x100c5bb0c */
    *(uint8_t *)(0x101d55e00 + 0x12) = (0x2 & ~ 0x5a) | 0x58 ^ 0x78;  /* 0x100c5bb28 */
    *(uint8_t *)(0x101d55e00 + 0x13) = 0x6d;  /* 0x100c5bb38 */
    *(uint8_t *)(0x101d55e00 + 0x14) = 0x6f;  /* 0x100c5bb48 */
    *(uint8_t *)(0x101d55e00 + 0x15) = 0x64;  /* 0x100c5bb58 */
    *(uint8_t *)(0x101d55e00 + 0x16) = 0x69;  /* 0x100c5bb68 */
    *(uint8_t *)(0x101d55e00 + 0x17) = (0x62 | ~ 0xfb) & 0xff;  /* 0x100c5bb84 */
    *(uint8_t *)(0x101d55e00 + 0x18) = 0xb6 & (0x4d | ~ 0x34);  /* 0x100c5bba4 */
    *(uint8_t *)(0x101d55e00 + 0x19) = 0x20;  /* 0x100c5bbb4 */
    *(uint8_t *)(0x101d55e00 + 0x1a) = 0x61;  /* 0x100c5bbc4 */
    *(uint8_t *)(0x101d55e00 + 0x1b) = 0x20;  /* 0x100c5bbd4 */
    *(uint8_t *)(0x101d55e00 + 0x1c) = 0x97;  /* 0x100c5bbf0 */
    *(uint8_t *)(0x101d55e00 + 0x1d) = 0x6f;  /* 0x100c5bc00 */
    *(uint8_t *)(0x101d55e00 + 0x1e) = (0x71 & ~ 0x3c) | 0xc ^ 0x2e;  /* 0x100c5bc24 */
    *(uint8_t *)(0x101d55e00 + 0x1f) = 0x7b;  /* 0x100c5bc3c */
    *(uint8_t *)(0x101d55e00 + 0x20) = 0x6d;  /* 0x100c5bc54 */
    *(uint8_t *)(0x101d55e00 + 0x21) = 0x64;  /* 0x100c5bc64 */
    *(uint8_t *)(0x101d55e00 + 0x22) = 0x20;  /* 0x100c5bc74 */
    *(uint8_t *)(0x101d55e00 + 0x23) = 0x49;  /* 0x100c5bc80 */
    *(uint8_t *)(0x101d55e00 + 0x24) = 0x6d;  /* 0x100c5bc90 */
    *(uint8_t *)(0x101d55e00 + 0x25) = 0x46;  /* 0x100c5bc9c */
    *(uint8_t *)(0x101d55e00 + 0x26) = 0x6f;  /* 0x100c5bcac */
    *(uint8_t *)(0x101d55e00 + 0x27) = 0x1111116e;  /* 0x100c5bcb8 */
    *(uint8_t *)(0x101d55e00 + 0x28) = 0x74;  /* 0x100c5bcc4 */
    *(uint8_t *)(0x101d55e00 + 0x29) = 0xa2;  /* 0x100c5bcdc */
    *(uint8_t *)(0x101d55e00 + 0x2a) = 0xb7;  /* 0x100c5bcf4 */
    *(uint8_t *)(0x101d55e00 + 0x2b) = 0xf7 & (0x9 | ~ 0x65);  /* 0x100c5bd14 */
    *(uint8_t *)(0x101d55e00 + 0x2c) = 0x69;  /* 0x100c5bd2c */
    *(uint8_t *)(0x101d55e00 + 0x2d) = 0x73;  /* 0x100c5bd38 */
    *(uint8_t *)(0x101d55e00 + 0x2e) = 0xa6;  /* 0x100c5bd54 */
    *(uint8_t *)(0x101d55e00 + 0x2f) = (0x9c | ~ 0x41) & 0x63;  /* 0x100c5bd70 */
    *(uint8_t *)(0x101d55e00 + 0x30) = 0x0;  /* 0x100c5bd7c */
    *(uint8_t *)(0x101d55dac) = 0x80 | (0x3d & ~ 0xbc);  /* 0x100c5bdac */
    *(uint8_t *)(0x101d55dac + 0x1) = 0x6d;  /* 0x100c5bdc4 */
    *(uint8_t *)(0x101d55dac + 0x2) = 0x6d;  /* 0x100c5bdd4 */
    *(uint8_t *)(0x101d55dac + 0x3) = 0xbf & (0x79 | ~ 0x3f);  /* 0x100c5bdf4 */
    *(uint8_t *)(0x101d55dac + 0x4) = 0x6f;  /* 0x100c5be04 */
    *(uint8_t *)(0x101d55dac + 0x5) = 0x6f;  /* 0x100c5be1c */
    *(uint8_t *)(0x101d55dac + 0x6) = (0x1a & ~ 0xde) | 0xc4 ^ 0xb0;  /* 0x100c5be3c */
    *(uint8_t *)(0x101d55dac + 0x7) = 0x79;  /* 0x100c5be50 */
    *(uint8_t *)(0x101d55dac + 0x8) = 0x74;  /* 0x100c5be5c */
    *(uint8_t *)(0x101d55dac + 0x9) = 0x97;  /* 0x100c5be74 */
    *(uint8_t *)(0x101d55dac + 0xa) = 0x73;  /* 0x100c5be88 */
    *(uint8_t *)(0x101d55dac + 0xb) = 0x73;  /* 0x100c5be9c */
    /* 0x100c5beac: bfxil w10, w9, #0, #3 */
    *(uint8_t *)(0x101d55dac + 0xc) = (0xf8 & ~ 0x45) ^ 0xbd;  /* 0x100c5beb8 */
    *(uint64_t *)(dispatch_table_101d77b90[((*(uint64_t *)(a0 + 0x2a8)) == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100c5bec0 */
    *(uint64_t *)(frame + 0xd0) = *(uint8_t *)(a0 + 0x50);  /* 0x100c5bec8 */
    goto *(dispatch_101d77b40[*(uint8_t *)(a0 + 0x50)]);  /* table 101d77b40, 64 entries; first: 0x100c5b734, 0x100c5bedc, 0x100c5b800, 0x100c5b768, 0x100c5b820, 0x100c5bf00 ... */  /* 0x100c5bed8 */
    ___assert_rtn(0x101d55dac, 0x101d55e40, 0xa58);  /* 0x100c5bef8 */
    __builtin_trap();  /* brk ##1 */  /* 0x100c5befc */
L_100c5bf00:;
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100c5bf00 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x2a8)) == 0x0 ? 1 : 0);  /* 0x100c5bf10 */
    if (((*(uint64_t *)(a0 + 0x2a8)) == 0x0 ) goto L_100c5bf28;  /* 0x100c5bf20 */
    goto L_100c5bf24;  /* 0x100c5bf20 */
    uint64_t t_bf24 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2a8), 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bf24 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x80)) == 0x0 ? 1 : 0);  /* 0x100c5bf34 */
    if (((*(uint64_t *)(a0 + 0x80)) == 0x0 ) goto L_100c5bf4c;  /* 0x100c5bf44 */
    goto L_100c5bf48;  /* 0x100c5bf44 */
    uint64_t t_bf48 = sub_100d7dea4(*(uint64_t *)(a0 + 0x80), 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bf48 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0);  /* 0x100c5bf58 */
    if (((*(uint64_t *)(a0 + 0x70)) == 0x0 ) goto L_100c5bf70;  /* 0x100c5bf68 */
    goto L_100c5bf6c;  /* 0x100c5bf68 */
    uint64_t t_bf6c = sub_100d7dea4(*(uint64_t *)(a0 + 0x70), 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bf6c */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x48)) == 0x0 ? 1 : 0);  /* 0x100c5bf7c */
    if (((*(uint64_t *)(a0 + 0x48)) == 0x0 ) goto L_100c5bf94;  /* 0x100c5bf8c */
    goto L_100c5bf90;  /* 0x100c5bf8c */
    uint64_t t_bf90 = sub_100d7dea4(*(uint64_t *)(a0 + 0x48), 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bf90 */
    return a0;  /* 0x100c5bfa8 */
    uint64_t t_bfac = sub_1001850e0(a0, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfac */
    uint64_t t_bfb0 = sub_1001850e0(t_bfac, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfb0 */
    uint64_t t_bfb4 = sub_1001850e0(t_bfb0, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfb4 */
    uint64_t t_bfb8 = sub_1001850e0(t_bfb4, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfb8 */
    uint64_t t_bfbc = sub_1001850e0(t_bfb8, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfbc */
    uint64_t t_bfc0 = sub_1001850e0(t_bfbc, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfc0 */
}

// ---- 0x100c5bfc4..0x100c5c268 (169 insns) ----
uint64_t sub_100c5bfc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_c090;
    uint64_t t_c098;
    uint64_t t_c130;
    uint64_t t_c134;
    uint64_t t_c188;
    uint64_t t_c264;
    uint64_t v10_c220;
    uint64_t v10_c244;
L_100c5bfc4:;
    *(uint64_t *)(frame + 0xb4) = 0x101d77bd0;  /* 0x100c5bfe8 */
    *(uint64_t *)(frame + 0xb0) = *(uint8_t *)(a0 + 0x50);  /* 0x100c5bff4 */
    *(uint64_t *)(frame + 0xa4) = 0x101d77be0;  /* 0x100c5c000 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c5c00c */
    *(uint64_t *)(frame + 0x90) = 0x4c5;  /* 0x100c5c014 */
    *(uint64_t *)(frame + 0x84) = 0x101d77bf0;  /* 0x100c5c020 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c5c024 */
    *(uint64_t *)(frame + 0x70) = 0x4c8;  /* 0x100c5c02c */
    *(uint64_t *)(frame + 0x64) = 0x101d77c00;  /* 0x100c5c038 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c5c03c */
    *(uint64_t *)(frame + 0x50) = 0x4c7;  /* 0x100c5c044 */
    *(uint64_t *)(frame + 0x44) = 0x101d77c10;  /* 0x100c5c050 */
    *(uint64_t *)(frame + 0x34) = 0x101d77c20;  /* 0x100c5c05c */
    *(uint64_t *)(frame + 0x24) = 0x101d77c30;  /* 0x100c5c068 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c5c06c */
    *(uint64_t *)(frame + 0x10) = 0x4cc;  /* 0x100c5c074 */
    *(uint64_t *)(frame + 0x4) = 0x101d77c40;  /* 0x100c5c080 */
    goto *(dispatch_101d77bd0[*(uint8_t *)(a0 + 0x50)]);  /* table 101d77bd0, 64 entries; first: 0x100c5c08c, 0x100c5c264, 0x100c5c164, 0x100c5c0bc, 0x100c5c184, 0x100c5c1bc ... */  /* 0x100c5c088 */
    uint64_t t_c090 = sub_100c5ce98(a0, a1, a2, a3, a4, a5);  /* 0x100c5c090 */
    uint64_t t_c098 = sub_100c5c990(a0, a1, a2, a3, a4, a5);  /* 0x100c5c098 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x68)) > 0x0 ? 1 : 0);  /* 0x100c5c0a8 */
    if (((*(uint32_t *)(a0 + 0x68)) > 0x0 ) goto L_100c5c0bc;  /* 0x100c5c0b8 */
    goto L_100c5c164;  /* 0x100c5c0b8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x70)) + xzr)) == 0x0 ? 1 : 0);  /* 0x100c5c0d0 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x70)) + xzr)) == 0x0 ) goto L_100c5c0e4;  /* 0x100c5c0e0 */
    goto L_100c5c130;  /* 0x100c5c0e0 */
    *(uint64_t *)(frame + 0x40) = (0x1 < (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100c5c0f8 */
    if ((0x1 < (*(uint32_t *)(a0 + 0x68)) ) goto L_100c5c10c;  /* 0x100c5c108 */
    goto L_100c5c164;  /* 0x100c5c108 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x70)) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100c5c11c */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x70)) + 0x1)) == 0x0 ) goto L_100c5c0e4;  /* 0x100c5c12c */
    goto L_100c5c130;  /* 0x100c5c12c */
    uint64_t t_c130 = sub_100ce0e50(*(uint64_t *)((*(uint64_t *)(a0 + 0x70)) + 0x1), a1, a2, a3, a4, a5);  /* 0x100c5c130 */
    uint64_t t_c134 = sub_100d7dea4(t_c130, a1, a2, a3, a4, a5);  /* 0x100c5c134 */
    *(uint64_t *)(frame + 0x40) = (0x2 < (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100c5c150 */
    if ((0x2 < (*(uint32_t *)(a0 + 0x68)) ) goto L_100c5c10c;  /* 0x100c5c160 */
    goto L_100c5c164;  /* 0x100c5c160 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0);  /* 0x100c5c170 */
    if (((*(uint64_t *)(a0 + 0x70)) == 0x0 ) goto L_100c5c1bc;  /* 0x100c5c180 */
    goto L_100c5c184;  /* 0x100c5c180 */
    *(uint64_t *)(a0 + 0x68) = 0;  /* 0x100c5c184 */
    uint64_t t_c188 = sub_100d7dea4(*(uint64_t *)(a0 + 0x70), a1, a2, a3, a4, a5);  /* 0x100c5c188 */
    *(uint64_t *)(a0 + 0x70) = 0;  /* 0x100c5c18c */
    *(uint8_t *)(a0 + 0x52) = 0;  /* 0x100c5c190 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x2a0)) == 0x0 ? 1 : 0);  /* 0x100c5c1a8 */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0 ) goto L_100c5c250;  /* 0x100c5c1b8 */
    goto L_100c5c1e8;  /* 0x100c5c1b8 */
    *(uint8_t *)(a0 + 0x52) = 0;  /* 0x100c5c1bc */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x2a0)) == 0x0 ? 1 : 0);  /* 0x100c5c1d4 */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0 ) goto L_100c5c250;  /* 0x100c5c1e4 */
    goto L_100c5c1e8;  /* 0x100c5c1e4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x2a8))) + 0x10)) == a0 ? 1 : 0);  /* 0x100c5c1f8 */
    if (((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x2a8))) + 0x10)) == a0 ) goto L_100c5c22c;  /* 0x100c5c208 */
    goto L_100c5c20c;  /* 0x100c5c208 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x2a8)) + 0x8 == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0);  /* 0x100c5c218 */
    uint64_t v10_c220 = dispatch_table_101d77c40[((*(uint64_t *)(a0 + 0x2a8)) + 0x8 == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0)];  /* 0x100c5c220 */
    goto *(v10_c220);  /* unresolved indirect jump */  /* 0x100c5c228 */
    *(uint64_t *)(v10_c220 + 0x18) = 0;  /* 0x100c5c22c */
    *(uint64_t *)(v10_c220 + 0x20) = 0;  /* 0x100c5c22c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x2a8)) + 0x8 + 0x8 == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0);  /* 0x100c5c23c */
    uint64_t v10_c244 = dispatch_table_101d77c40[((*(uint64_t *)(a0 + 0x2a8)) + 0x8 + 0x8 == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0)];  /* 0x100c5c244 */
    goto *(v10_c244);  /* unresolved indirect jump */  /* 0x100c5c24c */
    return t_c188;  /* 0x100c5c260 */
    uint64_t t_c264 = sub_10172e668(t_c188, a1, a2, a3, a4, a5);  /* 0x100c5c264 */
}

// ---- 0x100c5c268..0x100c5c3c8 (88 insns) ----
uint64_t sub_100c5c268(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_c350;
    uint64_t t_c3b8;
    uint64_t t_c3bc;
L_100c5c268:;
    *(uint64_t *)(frame + 0x54) = 0x101d77c50;  /* 0x100c5c288 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)(a0 + 0x50);  /* 0x100c5c294 */
    *(uint64_t *)(frame + 0x44) = 0x101d77c60;  /* 0x100c5c2a0 */
    *(uint64_t *)(frame + 0x34) = 0x101d77c70;  /* 0x100c5c2ac */
    *(uint64_t *)(frame + 0x24) = 0x101d77c80;  /* 0x100c5c2b8 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c5c2c4 */
    *(uint64_t *)(frame + 0x10) = 0x4d4;  /* 0x100c5c2cc */
    *(uint64_t *)(frame + 0x4) = 0x101d77c90;  /* 0x100c5c2d8 */
    goto *(dispatch_101d77c50[*(uint8_t *)(a0 + 0x50)]);  /* table 101d77c50, 64 entries; first: 0x100c5c2e4, 0x100c5c3b8, 0x100c5c3bc, 0x100c5c304, 0x100c5c32c, 0x100c5c3a4 ... */  /* 0x100c5c2e0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(a0 + 0x51)) == 0x0 ? 1 : 0);  /* 0x100c5c2f0 */
    if (((*(uint8_t *)(a0 + 0x51)) == 0x0 ) goto L_100c5c304;  /* 0x100c5c300 */
    goto L_100c5c3bc;  /* 0x100c5c300 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100c5c318 */
    if (((*(int32_t *)(a0 + 0x40)) == 0x0 ) goto L_100c5c3a4;  /* 0x100c5c328 */
    goto L_100c5c32c;  /* 0x100c5c328 */
    /* ldr x0, [x21 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100c5c33c */
    if ((x0 == 0x0 ) goto L_100c5c37c;  /* 0x100c5c34c */
    goto L_100c5c350;  /* 0x100c5c34c */
    uint64_t t_c350 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100c5c350 */
    /* [x21 + 0x28] = 0; (untracked base) */  /* 0x100c5c354 */
    /* [x21 + 0x56] = 0; (untracked base) */  /* 0x100c5c358 */
    *(uint64_t *)(frame + 0x0) = ((x19 + 0x8) == (x19 + (*(int32_t *)(a0 + 0x40))) ? 1 : 0);  /* 0x100c5c368 */
    if (((x19 + 0x8) == (x19 + (*(int32_t *)(a0 + 0x40))) ) goto L_100c5c3a4;  /* 0x100c5c378 */
    goto L_100c5c32c;  /* 0x100c5c378 */
    /* [x21 + 0x28] = 0; (untracked base) */  /* 0x100c5c37c */
    /* [x21 + 0x56] = 0; (untracked base) */  /* 0x100c5c380 */
    *(uint64_t *)(frame + 0x0) = ((x19 + 0x8) + 0x8 == (x19 + (*(int32_t *)(a0 + 0x40))) ? 1 : 0);  /* 0x100c5c390 */
    if (((x19 + 0x8) + 0x8 == (x19 + (*(int32_t *)(a0 + 0x40))) ) goto L_100c5c3a4;  /* 0x100c5c3a0 */
    goto L_100c5c32c;  /* 0x100c5c3a0 */
    return t_c350;  /* 0x100c5c3b4 */
    uint64_t t_c3b8 = sub_10172f6c4(t_c350, a1, a2, a3, a4, a5);  /* 0x100c5c3b8 */
    uint64_t t_c3bc = sub_10172ed04(t_c3b8, a1, a2, a3, a4, a5);  /* 0x100c5c3bc */
    goto L_100c5b608;  /* 0x100c5c3c0 */
L_100c5c3c4:;
}

// ---- 0x100c5c3c8..0x100c5c490 (50 insns) ----
uint64_t sub_100c5c3c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_c3f8;
    uint64_t t_c408;
L_100c5c3c8:;
    *(uint64_t *)(frame + 0x14) = 0x101d77ca0;  /* 0x100c5c3ec */
    uint64_t t_c3f8 = sub_100ca53b4(a0, 0x1, a2, a3, a4, a5);  /* 0x100c5c3f8 */
    uint64_t t_c408 = sub_100cb9be8(a0, 0x1, a2, a3, a4, a5);  /* 0x100c5c408 */
    /* ldr w8, [x20 + 0x9c] (untracked base) */
    /* 0x100c5c41c: ccmp w21, w1, #0, eq */
    /* 0x100c5c420: ccmp w22, w2, #0, eq */
    *(uint64_t *)(frame + 0x10) = (x0 == 0x0 ? 1 : 0);  /* 0x100c5c430 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5c43c */
    *(uint64_t *)(frame + 0x0) = 0x4d6;  /* 0x100c5c444 */
    if ((x0 == 0x0 ) goto L_100c5c478;  /* 0x100c5c44c */
    goto L_100c5c450;  /* 0x100c5c44c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c5c474;  /* 0x100c5c46c */
L_100c5c470:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c5c470 */
L_100c5c474:;
    goto L_100ca5ff8;  /* 0x100c5c474 */
L_100c5c478:;
    return a0;  /* 0x100c5c488 */
}

// ---- 0x100c5c490..0x100c5c990 (320 insns) ----
uint64_t sub_100c5c490(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_c6ec;
    uint64_t t_c87c;
    uint64_t t_c8b0;
    uint64_t t_c930;
    uint64_t t_c98c;
    uint64_t v8_c944;
    uint64_t v8_c964;
L_100c5c490:;
    *(uint64_t *)(frame + 0x154) = 0x101d77cb0;  /* 0x100c5c4c4 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(0x102080a40)) == 0x0 ? 1 : 0);  /* 0x100c5c4e4 */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c5c4f0 */
    *(uint64_t *)(frame + 0x140) = 0x4d8;  /* 0x100c5c4f8 */
    *(uint64_t *)(frame + 0x134) = 0x101d77cc0;  /* 0x100c5c504 */
    *(uint64_t *)(frame + 0x124) = 0x101d77cd0;  /* 0x100c5c510 */
    *(uint64_t *)(frame + 0x114) = 0x101d77ce0;  /* 0x100c5c51c */
    *(uint64_t *)(frame + 0x104) = 0x101d77cf0;  /* 0x100c5c528 */
    *(uint64_t *)(frame + 0xf4) = 0x101d77d00;  /* 0x100c5c534 */
    *(uint64_t *)(frame + 0xe4) = 0x101d77d10;  /* 0x100c5c540 */
    *(uint64_t *)(frame + 0xd4) = 0x101d77d20;  /* 0x100c5c54c */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100c5c550 */
    *(uint64_t *)(frame + 0xc0) = 0x4e1;  /* 0x100c5c558 */
    *(uint64_t *)(frame + 0xb4) = 0x101d77d30;  /* 0x100c5c564 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100c5c568 */
    *(uint64_t *)(frame + 0xa0) = 0x4e3;  /* 0x100c5c570 */
    *(uint64_t *)(frame + 0x94) = 0x101d77d40;  /* 0x100c5c57c */
    *(uint64_t *)(frame + 0x84) = 0x101d77d50;  /* 0x100c5c588 */
    *(uint64_t *)(frame + 0x74) = 0x101d77d60;  /* 0x100c5c594 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c5c598 */
    *(uint64_t *)(frame + 0x60) = 0x4e8;  /* 0x100c5c5a0 */
    *(uint64_t *)(frame + 0x54) = 0x101d77d70;  /* 0x100c5c5ac */
    *(uint64_t *)(frame + 0x44) = 0x101d77d80;  /* 0x100c5c5b8 */
    *(uint64_t *)(frame + 0x34) = 0x101d77d90;  /* 0x100c5c5c4 */
    *(uint64_t *)(frame + 0x24) = 0x101d77da0;  /* 0x100c5c5d0 */
    *(uint64_t *)(frame + 0x14) = 0x101d77db0;  /* 0x100c5c5dc */
    *(uint64_t *)(frame + 0x4) = 0x101d77dc0;  /* 0x100c5c5e8 */
    if (((*(uint32_t *)(0x102080a40)) == 0x0 ) goto L_100c5c61c;  /* 0x100c5c5f0 */
    goto L_100c5c5f4;  /* 0x100c5c5f0 */
    *(uint64_t *)(0x102080a40) = 0x1;  /* 0x100c5c5f8 */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)(a0 + 0x2b8)) == a1 ? 1 : 0);  /* 0x100c5c608 */
    if (((*(uint64_t *)(a0 + 0x2b8)) == a1 ) goto L_100c5c970;  /* 0x100c5c618 */
    goto L_100c5c6a4;  /* 0x100c5c618 */
    *(uint8_t *)(0x101d55e54) = 0x4e;  /* 0x100c5c638 */
    *(uint8_t *)(0x101d55e54 + 0x1) = 0x77;  /* 0x100c5c64c */
    *(uint8_t *)(0x101d55e54 + 0x2) = 0x4c;  /* 0x100c5c65c */
    *(uint8_t *)(0x101d55e54 + 0x3) = 0x4c;  /* 0x100c5c668 */
    *(uint8_t *)(0x101d55e54 + 0x4) = 0x0;  /* 0x100c5c678 */
    *(uint64_t *)(dispatch_table_101d77cc0[((*(uint64_t *)(a0 + 0x2b8)) == a1 ? 1 : 0)]) = 0x1;  /* 0x100c5c680 */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)(a0 + 0x2b8)) == a1 ? 1 : 0);  /* 0x100c5c690 */
    if (((*(uint64_t *)(a0 + 0x2b8)) == a1 ) goto L_100c5c970;  /* 0x100c5c6a0 */
    goto L_100c5c6a4;  /* 0x100c5c6a0 */
    *(uint64_t *)(frame + 0x120) = *(uint8_t *)(a0 + 0x50);  /* 0x100c5c6a8 */
    goto *(dispatch_101d77cd0[*(uint8_t *)(a0 + 0x50)]);  /* table 101d77cd0, 64 entries; first: 0x100c5c6bc, 0x100c5c98c, 0x100c5c6e4, 0x100c5c70c, 0x100c5c72c, 0x100c5c834 ... */  /* 0x100c5c6b8 */
    *(uint64_t *)(frame + 0x110) = ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c5c6d0 */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0 ) goto L_100c5c70c;  /* 0x100c5c6e0 */
    goto L_100c5c6e4;  /* 0x100c5c6e0 */
    uint64_t t_c6ec = sub_100c5cbe8(a0, a1, a2, a3, a4, a5);  /* 0x100c5c6ec */
    *(uint64_t *)(frame + 0xf0) = (x22 == (x22 + (*(int32_t *)(a0 + 0x68))) ? 1 : 0);  /* 0x100c5c6f8 */
    if ((x22 == (x22 + (*(int32_t *)(a0 + 0x68))) ) goto L_100c5c70c;  /* 0x100c5c708 */
    goto L_100c5c6e4;  /* 0x100c5c708 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100c5c718 */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100c5c834;  /* 0x100c5c728 */
    goto L_100c5c72c;  /* 0x100c5c728 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(a0 + 0x2b8)) == 0x0 ? 1 : 0);  /* 0x100c5c738 */
    if (((*(uint64_t *)(a0 + 0x2b8)) == 0x0 ) goto L_100c5c834;  /* 0x100c5c748 */
    goto L_100c5c74c;  /* 0x100c5c748 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10)) == 0x0 ? 1 : 0);  /* 0x100c5c758 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10)) == 0x0 ) goto L_100c5c834;  /* 0x100c5c768 */
    goto L_100c5c76c;  /* 0x100c5c768 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10) */  /* 0x100c5c770 */
    *(uint64_t *)(frame + 0xb0) = (a1 == 0x0 ? 1 : 0);  /* 0x100c5c780 */
    if ((a1 == 0x0 ) goto L_100c5c794;  /* 0x100c5c790 */
    goto L_100c5c854;  /* 0x100c5c790 */
    *(uint64_t *)(a0 + 0x2c0) = 0x101d55e54;  /* 0x100c5c79c */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x2c8)) == 0x0 ? 1 : 0);  /* 0x100c5c7ac */
    if (((*(uint64_t *)(a0 + 0x2c8)) == 0x0 ) goto L_100c5c7c0;  /* 0x100c5c7bc */
    goto L_100c5c87c;  /* 0x100c5c7bc */
    /* 0x100c5c7c8: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x80) = (a1 == 0x0 ? 1 : 0);  /* 0x100c5c7d0 */
    if ((a1 == 0x0 ) goto L_100c5c880;  /* 0x100c5c7e0 */
    goto L_100c5c7e4;  /* 0x100c5c7e0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c5c7f0 */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0 ) goto L_100c5c880;  /* 0x100c5c800 */
    goto L_100c5c804;  /* 0x100c5c800 */
    /* indirect call through *(uint64_t *)(a1 + 0x8) */  /* 0x100c5c808 */
    *(uint64_t *)(frame + 0x50) = ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c5c820 */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0 ) goto L_100c5c970;  /* 0x100c5c830 */
    goto L_100c5c8a8;  /* 0x100c5c830 */
    *(uint64_t *)(frame + 0xb0) = (a1 == 0x0 ? 1 : 0);  /* 0x100c5c840 */
    goto *(*(uint64_t *)((*(uint64_t *)((a1 + (*(int32_t *)(a0 + 0x68))) + 0x30)) + (a1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5c850 */
    *(uint64_t *)(a0 + 0x2c0) = *(uint64_t *)(a1);  /* 0x100c5c858 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x2c8)) == 0x0 ? 1 : 0);  /* 0x100c5c868 */
    goto *(*(uint64_t *)((*(uint64_t *)((a1 + (*(int32_t *)(a0 + 0x68))) + 0x10)) + ((*(uint64_t *)(a0 + 0x2c8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5c878 */
    uint64_t t_c87c = sub_10172fd20(a0, a1, a2, a3, a4, a5);  /* 0x100c5c87c */
    *(uint64_t *)(frame + 0x50) = ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c5c894 */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0 ) goto L_100c5c970;  /* 0x100c5c8a4 */
    goto L_100c5c8a8;  /* 0x100c5c8a4 */
    uint64_t t_c8b0 = sub_100ca2a70(a0, a1, a2, a3, a4, a5);  /* 0x100c5c8b0 */
    *(uint64_t *)(frame + 0x30) = (a1 == (a1 + (*(int32_t *)(a0 + 0x68))) ? 1 : 0);  /* 0x100c5c8bc */
    if ((a1 == (a1 + (*(int32_t *)(a0 + 0x68))) ) goto L_100c5c8d0;  /* 0x100c5c8cc */
    goto L_100c5c8a8;  /* 0x100c5c8cc */
    *(uint64_t *)(frame + 0x40) = ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c5c8e4 */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0 ) goto L_100c5c970;  /* 0x100c5c8f4 */
    goto L_100c5c8f8;  /* 0x100c5c8f4 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a1 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100c5c910 */
    if (((*(int32_t *)(a1 + 0x20)) == 0x0 ) goto L_100c5c950;  /* 0x100c5c920 */
    goto L_100c5c924;  /* 0x100c5c920 */
    uint64_t t_c930 = sub_100c62870(a0, a1, a2, a3, a4, a5);  /* 0x100c5c930 */
    *(uint64_t *)(frame + 0x0) = ((x22 + (*(int32_t *)(a0 + 0x68))) == (x22 + (*(int32_t *)(a0 + 0x68))) + (*(int32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100c5c93c */
    uint64_t v8_c944 = dispatch_table_101d77dc0[((x22 + (*(int32_t *)(a0 + 0x68))) == (x22 + (*(int32_t *)(a0 + 0x68))) + (*(int32_t *)(a1 + 0x20)) ? 1 : 0)];  /* 0x100c5c944 */
    goto *(v8_c944);  /* unresolved indirect jump */  /* 0x100c5c94c */
    *(uint64_t *)(frame + 0x10) = ((a1 + (*(int32_t *)(a0 + 0x68))) + 0x8 == (a1 + (*(int32_t *)(a0 + 0x68))) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100c5c95c */
    uint64_t v8_c964 = dispatch_table_101d77db0[((a1 + (*(int32_t *)(a0 + 0x68))) + 0x8 == (a1 + (*(int32_t *)(a0 + 0x68))) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0)];  /* 0x100c5c964 */
    goto *(v8_c964);  /* unresolved indirect jump */  /* 0x100c5c96c */
    return t_c930;  /* 0x100c5c988 */
    uint64_t t_c98c = sub_1017303b0(t_c930, a1, a2, a3, a4, a5);  /* 0x100c5c98c */
}

// ---- 0x100c5c990..0x100c5cbe8 (150 insns) ----
uint64_t sub_100c5c990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_ca80;
    uint64_t t_cad0;
    uint64_t t_cb44;
    uint64_t t_cbc8;
    uint64_t t_cbe4;
L_100c5c990:;
    *(uint64_t *)(frame + 0xa4) = 0x101d77dd0;  /* 0x100c5c9b4 */
    *(uint64_t *)(frame + 0xa0) = *(uint8_t *)(a0 + 0x50);  /* 0x100c5c9bc */
    *(uint64_t *)(frame + 0x94) = 0x101d77de0;  /* 0x100c5c9cc */
    *(uint64_t *)(frame + 0x84) = 0x101d77df0;  /* 0x100c5c9d8 */
    *(uint64_t *)(frame + 0x74) = 0x101d77e00;  /* 0x100c5c9e4 */
    *(uint64_t *)(frame + 0x64) = 0x101d77e10;  /* 0x100c5c9f0 */
    *(uint64_t *)(frame + 0x54) = 0x101d77e20;  /* 0x100c5c9fc */
    *(uint64_t *)(frame + 0x44) = 0x101d77e30;  /* 0x100c5ca08 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c5ca14 */
    *(uint64_t *)(frame + 0x30) = 0x4f7;  /* 0x100c5ca1c */
    *(uint64_t *)(frame + 0x24) = 0x101d77e40;  /* 0x100c5ca28 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c5ca2c */
    *(uint64_t *)(frame + 0x10) = 0x4fa;  /* 0x100c5ca34 */
    *(uint64_t *)(frame + 0x4) = 0x101d77e50;  /* 0x100c5ca40 */
    goto *(dispatch_101d77dd0[*(uint8_t *)(a0 + 0x50)]);  /* table 101d77dd0, 64 entries; first: 0x100c5ca4c, 0x100c5cbe4, 0x100c5ca78, 0x100c5caa0, 0x100c5cacc, 0x100c5caf4 ... */  /* 0x100c5ca48 */
    *(uint64_t *)(frame + 0x90) = ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c5ca64 */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0 ) goto L_100c5caa0;  /* 0x100c5ca74 */
    goto L_100c5ca78;  /* 0x100c5ca74 */
    uint64_t t_ca80 = sub_100c5cbe8(a0, a1, a2, a3, a4, a5);  /* 0x100c5ca80 */
    *(uint64_t *)(frame + 0x70) = (x20 == (x20 + (*(int32_t *)(a0 + 0x68))) ? 1 : 0);  /* 0x100c5ca8c */
    if ((x20 == (x20 + (*(int32_t *)(a0 + 0x68))) ) goto L_100c5caa0;  /* 0x100c5ca9c */
    goto L_100c5ca78;  /* 0x100c5ca9c */
    /* 0x100c5cab4: smaddl x22, w8, w10, x20 */
    *(uint64_t *)(frame + 0x80) = ((*(int32_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100c5cab8 */
    if (((*(int32_t *)(a0 + 0x78)) == 0x0 ) goto L_100c5caf4;  /* 0x100c5cac8 */
    goto L_100c5cacc;  /* 0x100c5cac8 */
    uint64_t t_cad0 = sub_100c5cdf0(t_ca80, x20, a2, a3, a4, a5);  /* 0x100c5cad0 */
    *(uint64_t *)(frame + 0x50) = ((x20 + 0x90) == (x20 + (*(int32_t *)(a0 + 0x68))) ? 1 : 0);  /* 0x100c5cae0 */
    if (((x20 + 0x90) == (x20 + (*(int32_t *)(a0 + 0x68))) ) goto L_100c5caf4;  /* 0x100c5caf0 */
    goto L_100c5cacc;  /* 0x100c5caf0 */
    *(uint64_t *)(frame + 0x60) = ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c5cb08 */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0 ) goto L_100c5cba4;  /* 0x100c5cb18 */
    goto L_100c5cb1c;  /* 0x100c5cb18 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c5cb2c */
    if (((*(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x28)) == 0x0 ) goto L_100c5cb78;  /* 0x100c5cb3c */
    goto L_100c5cb40;  /* 0x100c5cb3c */
    *(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x20) = 0;  /* 0x100c5cb40 */
    uint64_t t_cb44 = sub_100d7dea4(*(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x28), x20, a2, a3, a4, a5);  /* 0x100c5cb44 */
    *(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x28) = 0;  /* 0x100c5cb48 */
    *(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x10) = (*(uint32_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x10)) | 0x4;  /* 0x100c5cb54 */
    *(uint64_t *)(frame + 0x0) = ((x20 + 0x90) + 0x8 == (x20 + 0x90) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100c5cb64 */
    if (((x20 + 0x90) + 0x8 == (x20 + 0x90) + (*(int32_t *)(a0 + 0x68)) ) goto L_100c5cba4;  /* 0x100c5cb74 */
    goto L_100c5cb1c;  /* 0x100c5cb74 */
    *(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x10) = (*(uint32_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x10)) | 0x4;  /* 0x100c5cb80 */
    *(uint64_t *)(frame + 0x0) = ((x20 + 0x90) + 0x8 + 0x8 == (x20 + 0x90) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100c5cb90 */
    if (((x20 + 0x90) + 0x8 + 0x8 == (x20 + 0x90) + (*(int32_t *)(a0 + 0x68)) ) goto L_100c5cba4;  /* 0x100c5cba0 */
    goto L_100c5cb1c;  /* 0x100c5cba0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x80)) == 0x0 ? 1 : 0);  /* 0x100c5cbb0 */
    if (((*(uint64_t *)(a0 + 0x80)) == 0x0 ) goto L_100c5cbd0;  /* 0x100c5cbc0 */
    goto L_100c5cbc4;  /* 0x100c5cbc0 */
    *(uint64_t *)(a0 + 0x78) = 0;  /* 0x100c5cbc4 */
    uint64_t t_cbc8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x80), x20, a2, a3, a4, a5);  /* 0x100c5cbc8 */
    *(uint64_t *)(a0 + 0x80) = 0;  /* 0x100c5cbcc */
    return t_cbc8;  /* 0x100c5cbe0 */
    uint64_t t_cbe4 = sub_101730d00(t_cbc8, x20, a2, a3, a4, a5);  /* 0x100c5cbe4 */
}

// ---- 0x100c5cbe8..0x100c5cdf0 (130 insns) ----
uint64_t sub_100c5cbe8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_cca0;
    uint64_t v8_cdc0;
    uint64_t v9_cde4;
L_100c5cbe8:;
    *(uint64_t *)(frame + 0x84) = 0x101d77e60;  /* 0x100c5cc10 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(a1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c5cc20 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c5cc30 */
    *(uint64_t *)(frame + 0x70) = 0x4fc;  /* 0x100c5cc38 */
    *(uint64_t *)(frame + 0x64) = 0x101d77e70;  /* 0x100c5cc44 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c5cc48 */
    *(uint64_t *)(frame + 0x50) = 0x4ff;  /* 0x100c5cc50 */
    *(uint64_t *)(frame + 0x44) = 0x101d77e80;  /* 0x100c5cc5c */
    *(uint64_t *)(frame + 0x34) = 0x101d77e90;  /* 0x100c5cc68 */
    *(uint64_t *)(frame + 0x24) = 0x101d77ea0;  /* 0x100c5cc74 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c5cc78 */
    *(uint64_t *)(frame + 0x10) = 0x503;  /* 0x100c5cc80 */
    *(uint64_t *)(frame + 0x4) = 0x101d77eb0;  /* 0x100c5cc8c */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0 ) goto L_100c5ccd8;  /* 0x100c5cc94 */
    goto L_100c5cc98;  /* 0x100c5cc94 */
    uint64_t t_cca0 = sub_100ca51c0(*(uint64_t *)(a1 + 0x8), a1, 0x0, a3, a4, a5);  /* 0x100c5cca0 */
    *(uint64_t *)(a1 + 0x30) = 0;  /* 0x100c5cca4 */
    *(uint8_t *)(a1 + 0x34) = 0;  /* 0x100c5cca8 */
    *(uint64_t *)(a1) = 0;  /* 0x100c5ccac */
    *(uint64_t *)(frame + 0x60) = ((*(int32_t *)(a1 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100c5ccc4 */
    if (((*(int32_t *)(a1 + 0x20)) == 0x0 ) goto L_100c5cd78;  /* 0x100c5ccd4 */
    goto L_100c5cd0c;  /* 0x100c5ccd4 */
    *(uint64_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x30) = 0;  /* 0x100c5ccd8 */
    *(uint8_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x34) = 0;  /* 0x100c5ccdc */
    *(uint64_t *)(x21 + (*(int32_t *)(a1 + 0x20))) = 0;  /* 0x100c5cce0 */
    *(uint64_t *)(frame + 0x60) = ((*(int32_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x20)) == 0x0 ? 1 : 0);  /* 0x100c5ccf8 */
    if (((*(int32_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x20)) == 0x0 ) goto L_100c5cd78;  /* 0x100c5cd08 */
    goto L_100c5cd0c;  /* 0x100c5cd08 */
    /* ldr x1, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(x0 + 0x80)) == 0x0 ? 1 : 0);  /* 0x100c5cd1c */
    if (((*(uint64_t *)(x0 + 0x80)) == 0x0 ) goto L_100c5cd8c;  /* 0x100c5cd2c */
    goto L_100c5cd30;  /* 0x100c5cd2c */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)(x0 + 0x80)) + 0x20)) == 0x0 ? 1 : 0);  /* 0x100c5cd3c */
    if (((*(uint64_t *)((*(uint64_t *)(x0 + 0x80)) + 0x20)) == 0x0 ) goto L_100c5cdac;  /* 0x100c5cd4c */
    goto L_100c5cd50;  /* 0x100c5cd4c */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(x0 + 0x80)) + 0x20) */  /* 0x100c5cd54 */
    *(uint64_t *)(frame + 0x0) = ((x21 + 0x8) == (x21 + (*(int32_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x20))) ? 1 : 0);  /* 0x100c5cd64 */
    if (((x21 + 0x8) == (x21 + (*(int32_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x20))) ) goto L_100c5cd78;  /* 0x100c5cd74 */
    goto L_100c5cdcc;  /* 0x100c5cd74 */
    return a0;  /* 0x100c5cd88 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)(a0 + 0x2b8)) == 0x0 ? 1 : 0);  /* 0x100c5cd98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + ((*(uint64_t *)(a0 + 0x2b8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5cda8 */
    *(uint64_t *)(frame + 0xc0) = ((x21 + 0x8) + 0x8 == (x21 + (*(int32_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x20))) ? 1 : 0);  /* 0x100c5cdb8 */
    uint64_t v8_cdc0 = *(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + ((x21 + 0x8) + 0x8 == (x21 + (*(int32_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x20))) ? 1 : 0));  /* 0x100c5cdc0 */
    goto *(v8_cdc0);  /* unresolved indirect jump */  /* 0x100c5cdc8 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)((*(uint64_t *)((x21 + 0x8) + 0x8)) + 0x80)) == 0x0 ? 1 : 0);  /* 0x100c5cddc */
    uint64_t v9_cde4 = *(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((*(uint64_t *)((*(uint64_t *)((x21 + 0x8) + 0x8)) + 0x80)) == 0x0 ? 1 : 0));  /* 0x100c5cde4 */
    goto *(v9_cde4);  /* unresolved indirect jump */  /* 0x100c5cdec */
}

// ---- 0x100c5cdf0..0x100c5ce98 (42 insns) ----
uint64_t sub_100c5cdf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_ce58;
    uint64_t t_ce80;
L_100c5cdf0:;
    *(uint64_t *)(frame + 0x34) = 0x101d77ec0;  /* 0x100c5ce10 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)(a1 + 0x34);  /* 0x100c5ce1c */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c5ce28 */
    *(uint64_t *)(frame + 0x20) = 0x505;  /* 0x100c5ce30 */
    *(uint64_t *)(frame + 0x14) = 0x101d77ed0;  /* 0x100c5ce3c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5ce40 */
    *(uint64_t *)(frame + 0x0) = 0x507;  /* 0x100c5ce48 */
    goto *(dispatch_101d77ec0[*(uint8_t *)(a1 + 0x34)]);  /* table 101d77ec0, 64 entries; first: 0x100c5ce5c, 0x100c5ce54, 0x100c5ce80, 0x100c5ce84, 0x100c5cf40, 0x100c5cf68 ... */  /* 0x100c5ce50 */
    uint64_t t_ce58 = sub_100d7dea4(*(uint64_t *)(a1 + 0x28), a1, a2, a3, a4, a5);  /* 0x100c5ce58 */
    *(uint64_t *)(a1 + 0x28) = 0;  /* 0x100c5ce5c */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a1 + 0x48)) == 0x0 ? 1 : 0);  /* 0x100c5ce6c */
    if (((*(uint64_t *)(a1 + 0x48)) == 0x0 ) goto L_100c5ce84;  /* 0x100c5ce7c */
    goto L_100c5ce80;  /* 0x100c5ce7c */
    uint64_t t_ce80 = sub_100d7dea4(*(uint64_t *)(a1 + 0x48), a1, a2, a3, a4, a5);  /* 0x100c5ce80 */
    *(uint64_t *)(a1 + 0x48) = 0;  /* 0x100c5ce84 */
    return t_ce80;  /* 0x100c5ce94 */
}

// ---- 0x100c5ce98..0x100c5d034 (103 insns) ----
uint64_t sub_100c5ce98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_cf48;
    uint64_t t_d010;
    uint64_t t_d014;
    uint64_t t_d030;
L_100c5ce98:;
    *(uint64_t *)(frame + 0x74) = 0x101d77ee0;  /* 0x100c5cebc */
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c5ced8 */
    *(uint64_t *)(frame + 0x64) = 0x101d77ef0;  /* 0x100c5cee4 */
    *(uint64_t *)(frame + 0x54) = 0x101d77f00;  /* 0x100c5cef0 */
    *(uint64_t *)(frame + 0x44) = 0x101d77f10;  /* 0x100c5cefc */
    *(uint64_t *)(frame + 0x34) = 0x101d77f20;  /* 0x100c5cf08 */
    *(uint64_t *)(frame + 0x24) = 0x101d77f30;  /* 0x100c5cf14 */
    *(uint64_t *)(frame + 0x14) = 0x101d77f40;  /* 0x100c5cf20 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5cf2c */
    *(uint64_t *)(frame + 0x0) = 0x510;  /* 0x100c5cf34 */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0 ) goto L_100c5cf68;  /* 0x100c5cf3c */
    goto L_100c5cf40;  /* 0x100c5cf3c */
    uint64_t t_cf48 = sub_100c5cbe8(a0, a1, a2, a3, a4, a5);  /* 0x100c5cf48 */
    *(uint64_t *)(frame + 0x50) = (x20 == (x20 + (*(int32_t *)(a0 + 0x68))) ? 1 : 0);  /* 0x100c5cf54 */
    if ((x20 == (x20 + (*(int32_t *)(a0 + 0x68))) ) goto L_100c5cf68;  /* 0x100c5cf64 */
    goto L_100c5cf40;  /* 0x100c5cf64 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100c5cf74 */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100c5d018;  /* 0x100c5cf84 */
    goto L_100c5cf88;  /* 0x100c5cf84 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x2b8)) == 0x0 ? 1 : 0);  /* 0x100c5cf94 */
    if (((*(uint64_t *)(a0 + 0x2b8)) == 0x0 ) goto L_100c5d010;  /* 0x100c5cfa4 */
    goto L_100c5cfa8;  /* 0x100c5cfa4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10)) == 0x0 ? 1 : 0);  /* 0x100c5cfb4 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10)) == 0x0 ) goto L_100c5d010;  /* 0x100c5cfc4 */
    goto L_100c5cfc8;  /* 0x100c5cfc4 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10) */  /* 0x100c5cfcc */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x2c8)) == 0x0 ? 1 : 0);  /* 0x100c5cfdc */
    if (((*(uint64_t *)(a0 + 0x2c8)) == 0x0 ) goto L_100c5cff0;  /* 0x100c5cfec */
    goto L_100c5d030;  /* 0x100c5cfec */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100c5cffc */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100c5d018;  /* 0x100c5d00c */
    goto L_100c5d010;  /* 0x100c5d00c */
    uint64_t t_d010 = sub_100cec7f4(*(uint64_t *)(a0 + 0x2b0), a1, a2, a3, a4, a5);  /* 0x100c5d010 */
    uint64_t t_d014 = sub_100d7dea4(t_d010, a1, a2, a3, a4, a5);  /* 0x100c5d014 */
    *(uint64_t *)(a0 + 0x2b0) = 0;  /* 0x100c5d018 */
    return t_d014;  /* 0x100c5d02c */
    uint64_t t_d030 = sub_1017313dc(t_d014, a1, a2, a3, a4, a5);  /* 0x100c5d030 */
}

// ---- 0x100c5d034..0x100c5fca4 (2844 insns) ----
uint64_t sub_100c5d034(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6b0];
    uint64_t t_f3ac;
    uint64_t t_f3f0;
    uint64_t t_f47c;
    uint64_t t_f630;
    uint64_t t_f664;
    uint64_t t_f66c;
    uint64_t t_f7f4;
    uint64_t t_f86c;
    uint64_t t_f894;
    uint64_t t_f898;
    uint64_t t_f89c;
    uint64_t t_f8a0;
    uint64_t t_f8a4;
    uint64_t t_f8a8;
    uint64_t t_f8ac;
    uint64_t t_f8e8;
    uint64_t t_fa24;
    uint64_t t_fa34;
    uint64_t t_fa38;
    uint64_t t_fb14;
    uint64_t t_fc9c;
    uint64_t t_fca0;
    uint64_t v10_f7b4;
    uint64_t v10_f8c0;
    uint64_t v10_f8fc;
    uint64_t v10_fc10;
    uint64_t v10_fc2c;
    uint64_t v13_f71c;
    uint64_t v21_f824;
    uint64_t v24_f83c;
    uint64_t v24_f9c0;
    uint64_t v24_fa88;
    uint64_t v8_f8dc;
    uint64_t v8_f918;
    uint64_t v8_f938;
    uint64_t v8_f954;
    uint64_t v8_f96c;
    uint64_t v8_fa18;
    uint64_t v8_fac8;
    uint64_t v8_fae8;
    uint64_t v8_fb08;
    uint64_t v8_fb30;
    uint64_t v8_fc48;
    uint64_t v8_fc70;
    uint64_t v8_fc90;
    uint64_t v9_f804;
    uint64_t v9_fb68;
    uint64_t v9_fb84;
    uint64_t v9_fbbc;
    uint64_t v9_fbdc;
L_100c5d034:;
    *(uint64_t *)(frame + 0x44c) = 0x101d77f50;  /* 0x100c5d06c */
    *(uint64_t *)(frame + 0x448) = ((*(uint32_t *)(0x102080a44)) == 0x0 ? 1 : 0);  /* 0x100c5d084 */
    *(uint64_t *)(frame + 0x43c) = 0x101d6cae0;  /* 0x100c5d098 */
    *(uint64_t *)(frame + 0x438) = 0x512;  /* 0x100c5d0a8 */
    *(uint64_t *)(frame + 0x42c) = 0x101d77f60;  /* 0x100c5d0ac */
    *(uint64_t *)(frame + 0x41c) = 0x101d77f70;  /* 0x100c5d0c0 */
    *(uint64_t *)(frame + 0x40c) = 0x101d77f80;  /* 0x100c5d0c4 */
    *(uint64_t *)(frame + 0x3fc) = 0x101d77f90;  /* 0x100c5d0d0 */
    *(uint64_t *)(frame + 0x3ec) = 0x101d6cae0;  /* 0x100c5d0d4 */
    *(uint64_t *)(frame + 0x3e8) = 0x51d;  /* 0x100c5d0dc */
    *(uint64_t *)(frame + 0x3dc) = 0x101d77fa0;  /* 0x100c5d0f0 */
    *(uint64_t *)(frame + 0x3cc) = 0x101d77fb0;  /* 0x100c5d0f4 */
    *(uint64_t *)(frame + 0x3bc) = 0x101d77fc0;  /* 0x100c5d108 */
    *(uint64_t *)(frame + 0x3ac) = 0x101d77fd0;  /* 0x100c5d10c */
    *(uint64_t *)(frame + 0x39c) = 0x101d77fe0;  /* 0x100c5d120 */
    *(uint64_t *)(frame + 0x38c) = 0x101d77ff0;  /* 0x100c5d124 */
    *(uint64_t *)(frame + 0x37c) = 0x101d78000;  /* 0x100c5d138 */
    *(uint64_t *)(frame + 0x36c) = 0x101d78010;  /* 0x100c5d13c */
    *(uint64_t *)(frame + 0x35c) = 0x101d78020;  /* 0x100c5d150 */
    *(uint64_t *)(frame + 0x34c) = 0x101d78030;  /* 0x100c5d154 */
    *(uint64_t *)(frame + 0x33c) = 0x101d78040;  /* 0x100c5d168 */
    *(uint64_t *)(frame + 0x32c) = 0x101d78050;  /* 0x100c5d16c */
    *(uint64_t *)(frame + 0x31c) = 0x101d6cae0;  /* 0x100c5d170 */
    *(uint64_t *)(frame + 0x318) = 0x528;  /* 0x100c5d180 */
    *(uint64_t *)(frame + 0x30c) = 0x101d78060;  /* 0x100c5d184 */
    *(uint64_t *)(frame + 0x2fc) = 0x101d78070;  /* 0x100c5d198 */
    *(uint64_t *)(frame + 0x2ec) = 0x101d78080;  /* 0x100c5d19c */
    *(uint64_t *)(frame + 0x2dc) = 0x101d78090;  /* 0x100c5d1b0 */
    *(uint64_t *)(frame + 0x2cc) = 0x101d780a0;  /* 0x100c5d1b4 */
    *(uint64_t *)(frame + 0x2bc) = 0x101d780b0;  /* 0x100c5d1c0 */
    *(uint64_t *)(frame + 0x2ac) = 0x101d6cae0;  /* 0x100c5d1c4 */
    *(uint64_t *)(frame + 0x2a8) = 0x531;  /* 0x100c5d1cc */
    *(uint64_t *)(frame + 0x29c) = 0x101d780c0;  /* 0x100c5d1d8 */
    *(uint64_t *)(frame + 0x28c) = 0x101d6cae0;  /* 0x100c5d1dc */
    *(uint64_t *)(frame + 0x288) = 0x533;  /* 0x100c5d1e4 */
    *(uint64_t *)(frame + 0x27c) = 0x101d780d0;  /* 0x100c5d1f0 */
    *(uint64_t *)(frame + 0x26c) = 0x101d6cae0;  /* 0x100c5d1f4 */
    *(uint64_t *)(frame + 0x268) = 0x536;  /* 0x100c5d1fc */
    *(uint64_t *)(frame + 0x25c) = 0x101d780e0;  /* 0x100c5d208 */
    *(uint64_t *)(frame + 0x24c) = 0x101d6cae0;  /* 0x100c5d20c */
    *(uint64_t *)(frame + 0x248) = 0x539;  /* 0x100c5d214 */
    *(uint64_t *)(frame + 0x23c) = 0x101d780f0;  /* 0x100c5d228 */
    *(uint64_t *)(frame + 0x22c) = 0x101d78100;  /* 0x100c5d22c */
    *(uint64_t *)(frame + 0x21c) = 0x101d78110;  /* 0x100c5d238 */
    *(uint64_t *)(frame + 0x20c) = 0x101d6cae0;  /* 0x100c5d23c */
    *(uint64_t *)(frame + 0x208) = 0x53d;  /* 0x100c5d244 */
    *(uint64_t *)(frame + 0x1fc) = 0x101d6cae0;  /* 0x100c5d248 */
    *(uint64_t *)(frame + 0x1f8) = 0x53e;  /* 0x100c5d250 */
    *(uint64_t *)(frame + 0x1ec) = 0x101d6cae0;  /* 0x100c5d254 */
    *(uint64_t *)(frame + 0x1e8) = 0x53f;  /* 0x100c5d25c */
    *(uint64_t *)(frame + 0x1dc) = 0x101d78120;  /* 0x100c5d270 */
    *(uint64_t *)(frame + 0x1cc) = 0x101d78130;  /* 0x100c5d274 */
    *(uint64_t *)(frame + 0x1bc) = 0x101d78140;  /* 0x100c5d288 */
    *(uint64_t *)(frame + 0x1ac) = 0x101d78150;  /* 0x100c5d28c */
    *(uint64_t *)(frame + 0x19c) = 0x101d78160;  /* 0x100c5d298 */
    *(uint64_t *)(frame + 0x18c) = 0x101d6cae0;  /* 0x100c5d29c */
    *(uint64_t *)(frame + 0x188) = 0x546;  /* 0x100c5d2a4 */
    *(uint64_t *)(frame + 0x17c) = 0x101d78170;  /* 0x100c5d2b8 */
    *(uint64_t *)(frame + 0x16c) = 0x101d78180;  /* 0x100c5d2bc */
    *(uint64_t *)(frame + 0x15c) = 0x101d78190;  /* 0x100c5d2d0 */
    *(uint64_t *)(frame + 0x14c) = 0x101d781a0;  /* 0x100c5d2d4 */
    *(uint64_t *)(frame + 0x13c) = 0x101d781b0;  /* 0x100c5d2e0 */
    *(uint64_t *)(frame + 0x12c) = 0x101d6cae0;  /* 0x100c5d2e4 */
    *(uint64_t *)(frame + 0x128) = 0x551;  /* 0x100c5d2ec */
    *(uint64_t *)(frame + 0x11c) = 0x101d6cae0;  /* 0x100c5d2f0 */
    *(uint64_t *)(frame + 0x118) = 0x54e;  /* 0x100c5d300 */
    *(uint64_t *)(frame + 0x10c) = 0x101d781c0;  /* 0x100c5d304 */
    *(uint64_t *)(frame + 0xfc) = 0x101d781d0;  /* 0x100c5d318 */
    *(uint64_t *)(frame + 0xec) = 0x101d781e0;  /* 0x100c5d31c */
    *(uint64_t *)(frame + 0xdc) = 0x101d781f0;  /* 0x100c5d330 */
    *(uint64_t *)(frame + 0xcc) = 0x101d78200;  /* 0x100c5d334 */
    *(uint64_t *)(frame + 0xbc) = 0x101d6cae0;  /* 0x100c5d338 */
    *(uint64_t *)(frame + 0xb8) = 0x555;  /* 0x100c5d348 */
    *(uint64_t *)(frame + 0xac) = 0x101d78210;  /* 0x100c5d34c */
    *(uint64_t *)(frame + 0x9c) = 0x101d78220;  /* 0x100c5d360 */
    *(uint64_t *)(frame + 0x8c) = 0x101d78230;  /* 0x100c5d364 */
    *(uint64_t *)(frame + 0x7c) = 0x101d6cae0;  /* 0x100c5d368 */
    *(uint64_t *)(frame + 0x78) = 0x561;  /* 0x100c5d370 */
    *(uint64_t *)(frame + 0x6c) = 0x101d6cae0;  /* 0x100c5d374 */
    *(uint64_t *)(frame + 0x68) = 0x561;  /* 0x100c5d378 */
    *(uint64_t *)(frame + 0x5c) = 0x101d78240;  /* 0x100c5d384 */
    *(uint64_t *)(frame + 0x4c) = 0x101d78250;  /* 0x100c5d390 */
    *(uint64_t *)(frame + 0x3c) = 0x101d6cae0;  /* 0x100c5d394 */
    *(uint64_t *)(frame + 0x38) = 0x55e;  /* 0x100c5d39c */
    *(uint64_t *)(frame + 0x2c) = 0x101d78260;  /* 0x100c5d3a8 */
    *(uint64_t *)(frame + 0x1c) = 0x101d6cae0;  /* 0x100c5d3ac */
    *(uint64_t *)(frame + 0x18) = 0x561;  /* 0x100c5d3b0 */
    *(uint64_t *)(frame + 0xc) = 0x101d78270;  /* 0x100c5d3bc */
    if (((*(uint32_t *)(0x102080a44)) == 0x0 ) goto L_100c5d44c;  /* 0x100c5d3c4 */
    goto L_100c5d3c8;  /* 0x100c5d3c4 */
    *(uint64_t *)(0x102080a44) = 0x1;  /* 0x100c5d3cc */
    *(uint64_t *)(frame + 0x428) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100c5d3dc */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100c5f384;  /* 0x100c5d3ec */
    goto L_100c5d3f0;  /* 0x100c5d3ec */
    *(uint64_t *)(frame + 0x418) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa4)) < a1 ? 1 : 0);  /* 0x100c5d3fc */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa4)) < a1 ) goto L_100c5d410;  /* 0x100c5d40c */
    goto L_100c5f8a0;  /* 0x100c5d40c */
    *(uint8_t *)(a0 + 0x51) = a2;  /* 0x100c5d414 */
    *(uint64_t *)(frame + 0x3f8) = a2;  /* 0x100c5d418 */
    goto *(dispatch_101d77f90[a2]);  /* table 101d77f90, 64 entries; first: 0x100c5f3d0, 0x100c5d42c, 0x100c5f3d0, 0x100c5f420, 0x100c5f3e8, 0x100c5f420 ... */  /* 0x100c5d428 */
    *(uint8_t *)(a0 + 0x52) = 0x1;  /* 0x100c5d430 */
    *(uint64_t *)(frame + 0x398) = 0x1;  /* 0x100c5d438 */
    goto L_100c5f438;  /* dispatch[1] */  /* 0x100c5d448 */
    *(uint8_t *)(0x101d56090) = (0xa4 & ~ 0x15) | 0x11 ^ 0xfffffff3;  /* 0x100c5d478 */
    *(uint8_t *)(0x101d56090 + 0x1) = 0x61;  /* 0x100c5d488 */
    *(uint8_t *)(0x101d56090 + 0x2) = (0x6b & ~ 0x8) | 0x0;  /* 0x100c5d4a4 */
    *(uint8_t *)(0x101d56090 + 0x3) = 0xffffffffffffffff;  /* 0x100c5d4b8 */
    *(uint8_t *)(0x101d56090 + 0x4) = 0x98 | (0x2 & ~ 0x98);  /* 0x100c5d4d4 */
    *(uint8_t *)(0x101d56090 + 0x5) = 0x11 | (0x86 & ~ 0x17);  /* 0x100c5d4f4 */
    *(uint8_t *)(0x101d56090 + 0x6) = 0x64;  /* 0x100c5d504 */
    *(uint8_t *)(0x101d56090 + 0x7) = (0x8c | ~ 0x53) & 0x73;  /* 0x100c5d520 */
    *(uint8_t *)(0x101d56090 + 0x8) = (0x8e | ~ 0x15) & 0x75;  /* 0x100c5d540 */
    *(uint8_t *)(0x101d56090 + 0x9) = (0xaf & ~ 0xc0) | 0x40;  /* 0x100c5d55c */
    *(uint8_t *)(0x101d56090 + 0xa) = 0xeeeeee65;  /* 0x100c5d568 */
    *(uint8_t *)(0x101d56090 + 0xb) = 0x73;  /* 0x100c5d57c */
    *(uint8_t *)(0x101d56090 + 0xc) = 0x20;  /* 0x100c5d588 */
    *(uint8_t *)(0x101d56090 + 0xd) = 0xffffff6e;  /* 0x100c5d594 */
    *(uint8_t *)(0x101d56090 + 0xe) = 0x6f;  /* 0x100c5d5a4 */
    *(uint8_t *)(0x101d56090 + 0xf) = 0x74;  /* 0x100c5d5b4 */
    *(uint8_t *)(0x101d56090 + 0x10) = (0x59 & ~ 0xf0) | 0xa0 ^ 0x89;  /* 0x100c5d5d8 */
    *(uint8_t *)(0x101d56090 + 0x11) = 0x73;  /* 0x100c5d5f0 */
    *(uint8_t *)(0x101d56090 + 0x12) = 0x75;  /* 0x100c5d600 */
    *(uint8_t *)(0x101d56090 + 0x13) = 0x70;  /* 0x100c5d610 */
    *(uint8_t *)(0x101d56090 + 0x14) = 0x7c;  /* 0x100c5d624 */
    *(uint8_t *)(0x101d56090 + 0x15) = (0xe8 | ~ 0x78) & 0x7f;  /* 0x100c5d640 */
    *(uint8_t *)(0x101d56090 + 0x16) = 0x7f;  /* 0x100c5d654 */
    *(uint8_t *)(0x101d56090 + 0x17) = 0x74;  /* 0x100c5d664 */
    *(uint8_t *)(0x101d56090 + 0x18) = (0x25 & ~ 0x5) | 0x0;  /* 0x100c5d680 */
    *(uint8_t *)(0x101d56090 + 0x19) = 0x49;  /* 0x100c5d68c */
    *(uint8_t *)(0x101d56090 + 0x1a) = 0xcccccc6d;  /* 0x100c5d698 */
    *(uint8_t *)(0x101d56090 + 0x1b) = (0x3a & ~ 0x7d) | 0x45;  /* 0x100c5d6b4 */
    *(uint8_t *)(0x101d56090 + 0x1c) = 0xba & (0x4f | ~ 0x3a);  /* 0x100c5d6d4 */
    *(uint8_t *)(0x101d56090 + 0x1d) = 0x7f;  /* 0x100c5d6ec */
    *(uint8_t *)(0x101d56090 + 0x1e) = 0x42;  /* 0x100c5d6fc */
    *(uint8_t *)(0x101d56090 + 0x1f) = 0x61;  /* 0x100c5d708 */
    *(uint8_t *)(0x101d56090 + 0x20) = 0x63;  /* 0x100c5d718 */
    *(uint8_t *)(0x101d56090 + 0x21) = 0x6b;  /* 0x100c5d72c */
    *(uint8_t *)(0x101d56090 + 0x22) = 0x77;  /* 0x100c5d744 */
    *(uint8_t *)(0x101d56090 + 0x23) = (0x34 & ~ 0x22) | 0x2 ^ 0x78;  /* 0x100c5d764 */
    *(uint8_t *)(0x101d56090 + 0x24) = 0x64;  /* 0x100c5d774 */
    *(uint8_t *)(0x101d56090 + 0x25) = 0x47;  /* 0x100c5d78c */
    *(uint8_t *)(0x101d56090 + 0x26) = (0x70 & ~ 0x1c) | 0xc;  /* 0x100c5d7a4 */
    *(uint8_t *)(0x101d56090 + 0x27) = 0x61;  /* 0x100c5d7b4 */
    *(uint8_t *)(0x101d56090 + 0x28) = 0x88888867;  /* 0x100c5d7c0 */
    *(uint8_t *)(0x101d56090 + 0x29) = 0x90;  /* 0x100c5d7e4 */
    *(uint8_t *)(0x101d56090 + 0x2a) = 0x5f;  /* 0x100c5d7f4 */
    *(uint8_t *)(0x101d56090 + 0x2b) = (0x85 | ~ 0x28) & 0x7a;  /* 0x100c5d810 */
    *(uint8_t *)(0x101d56090 + 0x2c) = (0x8e & ~ 0xeb) | 0x61;  /* 0x100c5d824 */
    *(uint8_t *)(0x101d56090 + 0x2d) = 0x6e;  /* 0x100c5d834 */
    *(uint8_t *)(0x101d56090 + 0x2e) = 0x64;  /* 0x100c5d840 */
    *(uint8_t *)(0x101d56090 + 0x2f) = 0x9a | (0x20 & ~ 0xba);  /* 0x100c5d85c */
    *(uint8_t *)(0x101d56090 + 0x30) = 0x55555572;  /* 0x100c5d868 */
    *(uint8_t *)(0x101d56090 + 0x31) = 0x65;  /* 0x100c5d878 */
    *(uint8_t *)(0x101d56090 + 0x32) = (0x52 & ~ 0x2) | 0x0 ^ 0x22222222;  /* 0x100c5d898 */
    *(uint8_t *)(0x101d56090 + 0x33) = 0x5c;  /* 0x100c5d8b0 */
    *(uint8_t *)(0x101d56090 + 0x34) = 0x61;  /* 0x100c5d8bc */
    *(uint8_t *)(0x101d56090 + 0x35) = 0xde & (0x25 | ~ 0x56);  /* 0x100c5d8d8 */
    *(uint8_t *)(0x101d56090 + 0x36) = 0x2a;  /* 0x100c5d8f0 */
    *(uint8_t *)(0x101d56090 + 0x37) = (0x6f & ~ 0x0) | 0x0 ^ 0xa;  /* 0x100c5d918 */
    *(uint8_t *)(0x101d56090 + 0x38) = 0x7f;  /* 0x100c5d92c */
    *(uint8_t *)(0x101d56090 + 0x39) = 0x77;  /* 0x100c5d940 */
    *(uint8_t *)(0x101d56090 + 0x3a) = 0x7d;  /* 0x100c5d958 */
    *(uint8_t *)(0x101d56090 + 0x3b) = 0x72;  /* 0x100c5d964 */
    *(uint8_t *)(0x101d56090 + 0x3c) = (0xc8 | ~ 0x52) & 0x77;  /* 0x100c5d984 */
    *(uint8_t *)(0x101d56090 + 0x3d) = 0x73;  /* 0x100c5d994 */
    *(uint8_t *)(0x101d56090 + 0x3e) = 0x7f;  /* 0x100c5d9a8 */
    *(uint8_t *)(0x101d56090 + 0x3f) = 0x6b;  /* 0x100c5d9c0 */
    *(uint64_t *)(frame + 0x0) = a2;  /* 0x100c5d9c8 */
    *(uint8_t *)(0x101d56090 + 0x40) = 0x61;  /* 0x100c5d9d4 */
    *(uint8_t *)(0x101d56090 + 0x41) = (0x27 | ~ 0xb6) & 0xfe;  /* 0x100c5d9f0 */
    *(uint8_t *)(0x101d56090 + 0x42) = (0xa2 & ~ 0xc6) | 0x44;  /* 0x100c5da10 */
    *(uint8_t *)(0x101d56090 + 0x43) = 0x20;  /* 0x100c5da1c */
    *(uint8_t *)(0x101d56090 + 0x44) = 0xffffffffffffffee;  /* 0x100c5da30 */
    *(uint8_t *)(0x101d56090 + 0x45) = 0xffffff6f;  /* 0x100c5da3c */
    *(uint8_t *)(0x101d56090 + 0x46) = 0x6e;  /* 0x100c5da48 */
    *(uint8_t *)(0x101d56090 + 0x47) = 0x74;  /* 0x100c5da54 */
    *(uint8_t *)(0x101d56090 + 0x48) = 0x7b;  /* 0x100c5da68 */
    *(uint8_t *)(0x101d56090 + 0x49) = 0x61;  /* 0x100c5da78 */
    *(uint8_t *)(0x101d56090 + 0x4a) = 0x74;  /* 0x100c5da88 */
    *(uint8_t *)(0x101d56090 + 0x4b) = (0x67 | ~ 0xf4) & 0xfc;  /* 0x100c5daa0 */
    *(uint8_t *)(0x101d56090 + 0x4c) = (0xf5 & ~ 0x94) | 0x0;  /* 0x100c5dab8 */
    *(uint8_t *)(0x101d56090 + 0x4d) = 0x73;  /* 0x100c5dac4 */
    *(uint8_t *)(0x101d56090 + 0x4e) = (0x9b & ~ 0xbb) | 0x20;  /* 0x100c5dae0 */
    *(uint8_t *)(0x101d56090 + 0x4f) = 0x94 | (0x4a & ~ 0xdc);  /* 0x100c5db00 */
    *(uint8_t *)(0x101d56090 + 0x50) = 0x7b;  /* 0x100c5db14 */
    *(uint8_t *)(0x101d56090 + 0x51) = 0x20;  /* 0x100c5db20 */
    *(uint8_t *)(0x101d56090 + 0x52) = 0x6e;  /* 0x100c5db30 */
    *(uint8_t *)(0x101d56090 + 0x53) = 0x6f;  /* 0x100c5db40 */
    *(uint8_t *)(0x101d56090 + 0x54) = 0xcb & (0x37 | ~ 0x43);  /* 0x100c5db5c */
    *(uint8_t *)(0x101d56090 + 0x55) = (0xcb & ~ 0xeb) | 0x20;  /* 0x100c5db78 */
    *(uint8_t *)(0x101d56090 + 0x56) = 0x62;  /* 0x100c5db88 */
    *(uint8_t *)(0x101d56090 + 0x57) = 0x75;  /* 0x100c5db94 */
    *(uint8_t *)(0x101d56090 + 0x58) = (0x23 & ~ 0x9a) | 0x98 ^ 0xd0;  /* 0x100c5dbc0 */
    *(uint8_t *)(0x101d56090 + 0x59) = 0xffffff6c;  /* 0x100c5dbcc */
    *(uint8_t *)(0x101d56090 + 0x5a) = (0xc4 & ~ 0xb0) | 0x30;  /* 0x100c5dbec */
    *(uint8_t *)(0x101d56090 + 0x5b) = (0x8c & ~ 0xf) | 0x3 ^ 0xa2;  /* 0x100c5dc0c */
    *(uint8_t *)(0x101d56090 + 0x5c) = 0x3c;  /* 0x100c5dc20 */
    *(uint8_t *)(0x101d56090 + 0x5d) = 0x55;  /* 0x100c5dc2c */
    *(uint8_t *)(0x101d56090 + 0x5e) = (0x84 | ~ 0xb) & 0x7b;  /* 0x100c5dc48 */
    *(uint8_t *)(0x101d56090 + 0x5f) = 0x55555564;  /* 0x100c5dc54 */
    *(uint8_t *)(0x101d56090 + 0x60) = (0x7d & ~ 0x1c) | 0x0;  /* 0x100c5dc70 */
    *(uint8_t *)(0x101d56090 + 0x61) = 0x8b | (0x20 & ~ 0xab);  /* 0x100c5dc88 */
    /* 0x100c5dc94: bfxil w9, w12, #0, #7 */
    *(uint8_t *)(0x101d56090 + 0x62) = 0x1a;  /* 0x100c5dc98 */
    *(uint8_t *)(0x101d56090 + 0x63) = 0x74;  /* 0x100c5dcb0 */
    *(uint8_t *)(0x101d56090 + 0x64) = (0x23 & ~ 0x4) | 0x4 ^ 0x45;  /* 0x100c5dccc */
    *(uint8_t *)(0x101d56090 + 0x65) = 0xffffff61;  /* 0x100c5dcd8 */
    *(uint8_t *)(0x101d56090 + 0x66) = 0x63;  /* 0x100c5dce8 */
    *(uint64_t *)(frame + 0x4) = a1;  /* 0x100c5dcf4 */
    *(uint8_t *)(0x101d56090 + 0x67) = (0x6a & ~ 0x1) | 0x1;  /* 0x100c5dd08 */
    *(uint8_t *)(0x101d56090 + 0x68) = 0x65;  /* 0x100c5dd1c */
    *(uint8_t *)(0x101d56090 + 0x69) = 0xa1;  /* 0x100c5dd38 */
    *(uint8_t *)(0x101d56090 + 0x6a) = 0x64;  /* 0x100c5dd48 */
    *(uint8_t *)(0x101d56090 + 0x6b) = (0x8e & ~ 0x5) | 0x1 ^ 0xab;  /* 0x100c5dd68 */
    *(uint8_t *)(0x101d56090 + 0x6c) = (0x2d & ~ 0x13) | 0x12 ^ 0x71;  /* 0x100c5dd84 */
    *(uint8_t *)(0x101d56090 + 0x6d) = 0x52;  /* 0x100c5dd90 */
    *(uint8_t *)(0x101d56090 + 0x6e) = 0x28;  /* 0x100c5ddac */
    *(uint8_t *)(0x101d56090 + 0x6f) = 0xffffff6d;  /* 0x100c5ddb8 */
    *(uint8_t *)(0x101d56090 + 0x70) = (0x4d | ~ 0xd3) & 0xf3;  /* 0x100c5ddd4 */
    *(uint8_t *)(0x101d56090 + 0x71) = (0xab & ~ 0xc0) | 0x40;  /* 0x100c5dde8 */
    *(uint8_t *)(0x101d56090 + 0x72) = (0x46 & ~ 0x79) | 0x39 ^ 0x5a;  /* 0x100c5de0c */
    *(uint8_t *)(0x101d56090 + 0x73) = 0x20;  /* 0x100c5de18 */
    *(uint8_t *)(0x101d56090 + 0x74) = (0xd5 & ~ 0xa6) | 0x22;  /* 0x100c5de34 */
    *(uint8_t *)(0x101d56090 + 0x75) = (0xcb & ~ 0x2d) | 0x24 ^ 0x93;  /* 0x100c5de50 */
    *(uint8_t *)(0x101d56090 + 0x76) = 0x72;  /* 0x100c5de60 */
    *(uint8_t *)(0x101d56090 + 0x77) = 0x65;  /* 0x100c5de74 */
    *(uint8_t *)(0x101d56090 + 0x78) = 0xe3;  /* 0x100c5de8c */
    *(uint8_t *)(0x101d56090 + 0x79) = 0x79;  /* 0x100c5de9c */
    *(uint8_t *)(0x101d56090 + 0x7a) = 0x6f;  /* 0x100c5dea8 */
    *(uint8_t *)(0x101d56090 + 0x7b) = 0x75;  /* 0x100c5deb8 */
    *(uint8_t *)(0x101d56090 + 0x7c) = (0x7b & ~ 0x5b) | 0x0;  /* 0x100c5decc */
    *(uint8_t *)(0x101d56090 + 0x7d) = (0x12 & ~ 0x46) | 0x44 ^ 0x37;  /* 0x100c5deec */
    *(uint8_t *)(0x101d56090 + 0x7e) = 0x61;  /* 0x100c5def8 */
    *(uint8_t *)(0x101d56090 + 0x7f) = 0x7f;  /* 0x100c5df10 */
    *(uint8_t *)(0x101d56090 + 0x80) = 0x6c;  /* 0x100c5df1c */
    *(uint8_t *)(0x101d56090 + 0x81) = 0xb8;  /* 0x100c5df38 */
    *(uint8_t *)(0x101d56090 + 0x82) = 0x64;  /* 0x100c5df44 */
    *(uint8_t *)(0x101d56090 + 0x83) = (0x5f & ~ 0xf1) | 0xa0 ^ 0x8e;  /* 0x100c5df68 */
    *(uint8_t *)(0x101d56090 + 0x84) = 0x49;  /* 0x100c5df78 */
    *(uint8_t *)(0x101d56090 + 0x85) = 0x6d;  /* 0x100c5df88 */
    *(uint8_t *)(0x101d56090 + 0x86) = 0x47;  /* 0x100c5df98 */
    *(uint8_t *)(0x101d56090 + 0x87) = 0x75;  /* 0x100c5dfa8 */
    *(uint8_t *)(0x101d56090 + 0x88) = 0x7f;  /* 0x100c5dfc0 */
    *(uint8_t *)(0x101d56090 + 0x89) = 0x7f;  /* 0x100c5dfd4 */
    *(uint8_t *)(0x101d56090 + 0x8a) = 0x49;  /* 0x100c5dfe4 */
    *(uint8_t *)(0x101d56090 + 0x8b) = 0x6d;  /* 0x100c5dff4 */
    *(uint8_t *)(0x101d56090 + 0x8c) = 0x70;  /* 0x100c5e000 */
    *(uint8_t *)(0x101d56090 + 0x8d) = (0x27 & ~ 0x4b) | 0x48;  /* 0x100c5e01c */
    *(uint8_t *)(0x101d56090 + 0x8e) = 0x58;  /* 0x100c5e030 */
    *(uint8_t *)(0x101d56090 + 0x8f) = 0xc1;  /* 0x100c5e048 */
    *(uint8_t *)(0x101d56090 + 0x90) = 0x58;  /* 0x100c5e054 */
    *(uint8_t *)(0x101d56090 + 0x91) = 0xd7;  /* 0x100c5e06c */
    *(uint8_t *)(0x101d56090 + 0x92) = 0xaaaaaa5f;  /* 0x100c5e078 */
    *(uint8_t *)(0x101d56090 + 0x93) = 0x4e;  /* 0x100c5e088 */
    *(uint8_t *)(0x101d56090 + 0x94) = (0x71 | ~ 0xeb) & 0xef;  /* 0x100c5e09c */
    *(uint8_t *)(0x101d56090 + 0x95) = 0x77;  /* 0x100c5e0a8 */
    *(uint8_t *)(0x101d56090 + 0x96) = 0x46;  /* 0x100c5e0b8 */
    *(uint8_t *)(0x101d56090 + 0x97) = 0x72;  /* 0x100c5e0c4 */
    *(uint8_t *)(0x101d56090 + 0x98) = 0x61;  /* 0x100c5e0d4 */
    *(uint8_t *)(0x101d56090 + 0x99) = 0x6f;  /* 0x100c5e0ec */
    *(uint8_t *)(0x101d56090 + 0x9a) = 0x65;  /* 0x100c5e0fc */
    *(uint8_t *)(0x101d56090 + 0x9b) = 0x28;  /* 0x100c5e108 */
    *(uint8_t *)(0x101d56090 + 0x9c) = 0x29;  /* 0x100c5e114 */
    *(uint8_t *)(0x101d56090 + 0x9d) = 0xffffff20;  /* 0x100c5e120 */
    *(uint8_t *)(0x101d56090 + 0x9e) = 0x66;  /* 0x100c5e134 */
    *(uint8_t *)(0x101d56090 + 0x9f) = (0xe8 & ~ 0x9d) | 0x15;  /* 0x100c5e150 */
    *(uint8_t *)(0x101d56090 + 0xa0) = (0xd0 & ~ 0xbe) | 0x2e;  /* 0x100c5e164 */
    *(uint8_t *)(0x101d56090 + 0xa1) = 0x63;  /* 0x100c5e178 */
    *(uint8_t *)(0x101d56090 + 0xa2) = 0x74;  /* 0x100c5e180 */
    *(uint8_t *)(0x101d56090 + 0xa3) = 0x69;  /* 0x100c5e18c */
    *(uint8_t *)(0x101d56090 + 0xa4) = (0xa8 & ~ 0x94) | 0x14 ^ 0x53;  /* 0x100c5e1ac */
    *(uint8_t *)(0x101d56090 + 0xa5) = (0xeb & ~ 0x85) | 0x4;  /* 0x100c5e1c8 */
    *(uint8_t *)(0x101d56090 + 0xa6) = 0x20;  /* 0x100c5e1d8 */
    *(uint8_t *)(0x101d56090 + 0xa7) = 0x66;  /* 0x100c5e1e8 */
    *(uint8_t *)(0x101d56090 + 0xa8) = 0x6f;  /* 0x100c5e1f8 */
    *(uint8_t *)(0x101d56090 + 0xa9) = (0x58 & ~ 0x7a) | 0x22 ^ 0x50;  /* 0x100c5e21c */
    *(uint8_t *)(0x101d56090 + 0xaa) = 0x20;  /* 0x100c5e228 */
    *(uint8_t *)(0x101d56090 + 0xab) = (0x51 & ~ 0x23) | 0x22;  /* 0x100c5e244 */
    *(uint8_t *)(0x101d56090 + 0xac) = 0x11111165;  /* 0x100c5e250 */
    *(uint8_t *)(0x101d56090 + 0xad) = 0x6e;  /* 0x100c5e260 */
    *(uint8_t *)(0x101d56090 + 0xae) = 0x77;  /* 0x100c5e274 */
    *(uint8_t *)(0x101d56090 + 0xaf) = 0x65;  /* 0x100c5e284 */
    *(uint8_t *)(0x101d56090 + 0xb0) = (0xe4 & ~ 0x96) | 0x12;  /* 0x100c5e29c */
    *(uint8_t *)(0x101d56090 + 0xb1) = 0x65;  /* 0x100c5e2ac */
    *(uint8_t *)(0x101d56090 + 0xb2) = (0xa5 & ~ 0xfc) | 0x58 ^ 0x2b;  /* 0x100c5e2cc */
    *(uint8_t *)(0x101d56090 + 0xb3) = (0xce & ~ 0x93) | 0x11 ^ 0x7d;  /* 0x100c5e2ec */
    *(uint8_t *)(0x101d56090 + 0xb4) = 0x62;  /* 0x100c5e2f8 */
    *(uint8_t *)(0x101d56090 + 0xb5) = 0x7d;  /* 0x100c5e30c */
    *(uint8_t *)(0x101d56090 + 0xb6) = 0x8 | (0xd5 & ~ 0x49);  /* 0x100c5e328 */
    *(uint8_t *)(0x101d56090 + 0xb7) = 0x6b;  /* 0x100c5e338 */
    *(uint8_t *)(0x101d56090 + 0xb8) = 0xffffff65;  /* 0x100c5e344 */
    *(uint8_t *)(0x101d56090 + 0xb9) = 0x6f;  /* 0x100c5e358 */
    *(uint8_t *)(0x101d56090 + 0xba) = 0x6e;  /* 0x100c5e36c */
    *(uint8_t *)(0x101d56090 + 0xbb) = 0xd5;  /* 0x100c5e384 */
    *(uint8_t *)(0x101d56090 + 0xbc) = 0x20;  /* 0x100c5e390 */
    *(uint8_t *)(0x101d56090 + 0xbd) = 0x80 | (0xc & ~ 0x84);  /* 0x100c5e3ac */
    *(uint8_t *)(0x101d56090 + 0xbe) = 0x9b;  /* 0x100c5e3c8 */
    *(uint8_t *)(0x101d56090 + 0xbf) = 0xfffffffffffffffb;  /* 0x100c5e3dc */
    *(uint8_t *)(0x101d56090 + 0xc0) = 0x63;  /* 0x100c5e3e8 */
    *(uint8_t *)(0x101d56090 + 0xc1) = 0x68;  /* 0x100c5e3f8 */
    *(uint8_t *)(0x101d56090 + 0xc2) = 0xdf & (0xe4 | ~ 0xc4);  /* 0x100c5e410 */
    *(uint8_t *)(0x101d56090 + 0xc3) = 0xffffff73;  /* 0x100c5e41c */
    *(uint8_t *)(0x101d56090 + 0xc4) = 0x87 | (0x70 & ~ 0xe7);  /* 0x100c5e438 */
    *(uint8_t *)(0x101d56090 + 0xc5) = (0x7e & ~ 0x11) | 0x1;  /* 0x100c5e450 */
    *(uint8_t *)(0x101d56090 + 0xc6) = 0x75;  /* 0x100c5e45c */
    *(uint8_t *)(0x101d56090 + 0xc7) = 0x6c;  /* 0x100c5e46c */
    *(uint8_t *)(0x101d56090 + 0xc8) = 0x64;  /* 0x100c5e47c */
    *(uint8_t *)(0x101d56090 + 0xc9) = 0x20;  /* 0x100c5e488 */
    *(uint8_t *)(0x101d56090 + 0xca) = (0xa2 | ~ 0x3e) & 0x7f;  /* 0x100c5e4a4 */
    *(uint8_t *)(0x101d56090 + 0xcb) = 0x2 | (0xbd & ~ 0x23);  /* 0x100c5e4c0 */
    *(uint8_t *)(0x101d56090 + 0xcc) = 0x6c;  /* 0x100c5e4d0 */
    *(uint8_t *)(0x101d56090 + 0xcd) = (0xb0 & ~ 0xdc) | 0x4c;  /* 0x100c5e4e8 */
    *(uint8_t *)(0x101d56090 + 0xce) = (0xe2 & ~ 0x52) | 0x10 ^ 0x90;  /* 0x100c5e50c */
    *(uint8_t *)(0x101d56090 + 0xcf) = (0x18 & ~ 0x5d) | 0x45 ^ 0x2c;  /* 0x100c5e52c */
    *(uint8_t *)(0x101d56090 + 0xd0) = 0x6f;  /* 0x100c5e53c */
    *(uint8_t *)(0x101d56090 + 0xd1) = 0x2e;  /* 0x100c5e54c */
    *(uint8_t *)(0x101d56090 + 0xd2) = 0x46;  /* 0x100c5e558 */
    *(uint8_t *)(0x101d56090 + 0xd3) = 0x6f;  /* 0x100c5e56c */
    *(uint8_t *)(0x101d56090 + 0xd4) = (0xf2 & ~ 0x79) | 0x9 ^ 0xe5;  /* 0x100c5e58c */
    *(uint8_t *)(0x101d56090 + 0xd5) = (0xf5 | ~ 0x7e) & 0x7e;  /* 0x100c5e5a4 */
    *(uint8_t *)(0x101d56090 + 0xd6) = 0x73;  /* 0x100c5e5b4 */
    *(uint8_t *)(0x101d56090 + 0xd7) = 0xfa & (0xd5 | ~ 0xf8);  /* 0x100c5e5cc */
    *(uint8_t *)(0x101d56090 + 0xd8) = 0x3e;  /* 0x100c5e5dc */
    *(uint8_t *)(0x101d56090 + 0xd9) = (0x79 & ~ 0x3e) | 0x6;  /* 0x100c5e5f4 */
    *(uint8_t *)(0x101d56090 + 0xda) = 0x65;  /* 0x100c5e604 */
    *(uint8_t *)(0x101d56090 + 0xdb) = 0x74;  /* 0x100c5e614 */
    *(uint8_t *)(0x101d56090 + 0xdc) = 0x54;  /* 0x100c5e620 */
    *(uint8_t *)(0x101d56090 + 0xdd) = 0x98;  /* 0x100c5e63c */
    *(uint8_t *)(0x101d56090 + 0xde) = 0x4 | (0xcb & ~ 0x4c);  /* 0x100c5e65c */
    *(uint8_t *)(0x101d56090 + 0xdf) = 0x5d;  /* 0x100c5e670 */
    *(uint8_t *)(0x101d56090 + 0xe0) = (0x70 & ~ 0x27) | 0x7 ^ 0x36;  /* 0x100c5e68c */
    *(uint8_t *)(0x101d56090 + 0xe1) = 0x74;  /* 0x100c5e69c */
    *(uint8_t *)(0x101d56090 + 0xe2) = 0xde & (0xb9 | ~ 0xd8);  /* 0x100c5e6b8 */
    *(uint8_t *)(0x101d56090 + 0xe3) = (0x24 & ~ 0xa8) | 0x88 ^ 0xcd;  /* 0x100c5e6dc */
    *(uint8_t *)(0x101d56090 + 0xe4) = 0x73;  /* 0x100c5e6f0 */
    *(uint8_t *)(0x101d56090 + 0xe5) = 0x52;  /* 0x100c5e6fc */
    *(uint8_t *)(0x101d56090 + 0xe6) = 0x47;  /* 0x100c5e70c */
    /* 0x100c5e71c: bfxil w15, w12, #0, #6 */
    *(uint8_t *)(0x101d56090 + 0xe7) = 0xc0 & ~ 0x7d;  /* 0x100c5e724 */
    *(uint8_t *)(0x101d56090 + 0xe8) = 0x41;  /* 0x100c5e734 */
    *(uint8_t *)(0x101d56090 + 0xe9) = (0x92 & ~ 0x82) | 0x0 ^ 0x23;  /* 0x100c5e754 */
    *(uint8_t *)(0x101d56090 + 0xea) = (0xb & ~ 0xb1) | 0xb0 ^ 0x88888888;  /* 0x100c5e774 */
    *(uint8_t *)(0x101d56090 + 0xeb) = 0x28;  /* 0x100c5e780 */
    *(uint8_t *)(0x101d56090 + 0xec) = 0xc6;  /* 0x100c5e7a0 */
    *(uint8_t *)(0x101d56090 + 0xed) = (0x30 & ~ 0x69) | 0x49 ^ 0x79;  /* 0x100c5e7bc */
    *(uint8_t *)(0x101d56090 + 0xee) = 0x6f;  /* 0x100c5e7d4 */
    *(uint8_t *)(0x101d56090 + 0xef) = 0xffffff20;  /* 0x100c5e7e0 */
    *(uint8_t *)(0x101d56090 + 0xf0) = 0x47;  /* 0x100c5e7ec */
    *(uint8_t *)(0x101d56090 + 0xf1) = 0x6d;  /* 0x100c5e800 */
    *(uint8_t *)(0x101d56090 + 0xf2) = 0x76;  /* 0x100c5e818 */
    *(uint8_t *)(0x101d56090 + 0xf3) = 0x54;  /* 0x100c5e828 */
    *(uint8_t *)(0x101d56090 + 0xf4) = 0x7d;  /* 0x100c5e83c */
    *(uint8_t *)(0x101d56090 + 0xf5) = 0x78;  /* 0x100c5e848 */
    *(uint8_t *)(0x101d56090 + 0xf6) = (0x48 | ~ 0xf3) & 0xf7;  /* 0x100c5e864 */
    *(uint8_t *)(0x101d56090 + 0xf7) = 0x99999961;  /* 0x100c5e870 */
    *(uint8_t *)(0x101d56090 + 0xf8) = (0xc5 & ~ 0xb1) | 0x30;  /* 0x100c5e88c */
    *(uint8_t *)(0x101d56090 + 0xf9) = 0x61;  /* 0x100c5e89c */
    *(uint8_t *)(0x101d56090 + 0xfa) = 0x41;  /* 0x100c5e8ac */
    *(uint8_t *)(0x101d56090 + 0xfb) = 0x73;  /* 0x100c5e8bc */
    *(uint8_t *)(0x101d56090 + 0xfc) = (0xa8 & ~ 0xe9) | 0x41;  /* 0x100c5e8d0 */
    *(uint8_t *)(0x101d56090 + 0xfd) = 0x6c;  /* 0x100c5e8e8 */
    *(uint8_t *)(0x101d56090 + 0xfe) = (0x93 & ~ 0xe3) | 0x60;  /* 0x100c5e910 */
    *(uint8_t *)(0x101d56090 + 0xff) = 0xb7 & (0x49 | ~ 0x21);  /* 0x100c5e920 */
    *(uint8_t *)(0x101d56090 + 0x100) = 0x9e & (0x73 | ~ 0x12);  /* 0x100c5e934 */
    *(uint8_t *)(0x101d56090 + 0x101) = 0xfffffffffffffffb;  /* 0x100c5e948 */
    *(uint8_t *)(0x101d56090 + 0x102) = 0x28;  /* 0x100c5e954 */
    *(uint8_t *)(0x101d56090 + 0x103) = 0x29;  /* 0x100c5e974 */
    *(uint8_t *)(0x101d56090 + 0x104) = (0x9d & ~ 0xf8) | 0x60 ^ 0x4b;  /* 0x100c5e98c */
    *(uint8_t *)(0x101d56090 + 0x105) = 0x0;  /* 0x100c5e9ac */
    *(uint8_t *)(0x101d55ef0) = (0x9c & ~ 0xdf) | 0x43;  /* 0x100c5e9cc */
    *(uint8_t *)(0x101d55ef0 + 0x1) = 0x61;  /* 0x100c5e9d8 */
    *(uint8_t *)(0x101d55ef0 + 0x2) = (0x4 & ~ 0x18) | 0x18 ^ 0x70;  /* 0x100c5e9e8 */
    *(uint8_t *)(0x101d55ef0 + 0x3) = 0x6c;  /* 0x100c5e9f4 */
    *(uint8_t *)(0x101d55ef0 + 0x4) = 0x47;  /* 0x100c5ea10 */
    *(uint8_t *)(0x101d55ef0 + 0x5) = 0xfffffffffffffff7;  /* 0x100c5ea24 */
    *(uint8_t *)(0x101d55ef0 + 0x6) = 0x20;  /* 0x100c5ea34 */
    *(uint8_t *)(0x101d55ef0 + 0x7) = 0x49;  /* 0x100c5ea44 */
    *(uint8_t *)(0x101d55ef0 + 0x8) = 0x96;  /* 0x100c5ea5c */
    *(uint8_t *)(0x101d55ef0 + 0x9) = 0x46;  /* 0x100c5ea68 */
    *(uint8_t *)(0x101d55ef0 + 0xa) = (0x2e | ~ 0xbe) & 0xff;  /* 0x100c5ea80 */
    *(uint8_t *)(0x101d55ef0 + 0xb) = (0x27 & ~ 0x49) | 0x48;  /* 0x100c5ea9c */
    *(uint8_t *)(0x101d55ef0 + 0xc) = 0x7c;  /* 0x100c5eab4 */
    *(uint8_t *)(0x101d55ef0 + 0xd) = 0xffffff41;  /* 0x100c5eac0 */
    *(uint8_t *)(0x101d55ef0 + 0xe) = 0x74;  /* 0x100c5eacc */
    *(uint8_t *)(0x101d55ef0 + 0xf) = 0x6c;  /* 0x100c5ead8 */
    *(uint8_t *)(0x101d55ef0 + 0x10) = (0x9a & ~ 0xfb) | 0x61;  /* 0x100c5eaf4 */
    *(uint8_t *)(0x101d55ef0 + 0x11) = 0xffffff73;  /* 0x100c5eb00 */
    *(uint8_t *)(0x101d55ef0 + 0x12) = 0x3a;  /* 0x100c5eb0c */
    *(uint8_t *)(0x101d55ef0 + 0x13) = 0x3a;  /* 0x100c5eb18 */
    *(uint8_t *)(0x101d55ef0 + 0x14) = 0xdddddd42;  /* 0x100c5eb24 */
    *(uint8_t *)(0x101d55ef0 + 0x15) = 0x75;  /* 0x100c5eb34 */
    *(uint8_t *)(0x101d55ef0 + 0x16) = 0xffffff69;  /* 0x100c5eb40 */
    *(uint8_t *)(0x101d55ef0 + 0x17) = 0x6c;  /* 0x100c5eb50 */
    *(uint8_t *)(0x101d55ef0 + 0x18) = 0xeeeeee64;  /* 0x100c5eb5c */
    *(uint8_t *)(0x101d55ef0 + 0x19) = 0x28;  /* 0x100c5eb6c */
    *(uint8_t *)(0x101d55ef0 + 0x1a) = 0x29;  /* 0x100c5eb78 */
    *(uint8_t *)(0x101d55ef0 + 0x1b) = 0xffffff20;  /* 0x100c5eb84 */
    *(uint8_t *)(0x101d55ef0 + 0x1c) = 0x62;  /* 0x100c5eb90 */
    *(uint8_t *)(0x101d55ef0 + 0x1d) = (0x82 & ~ 0x3a) | 0x38 ^ 0xdddddddd;  /* 0x100c5ebac */
    *(uint8_t *)(0x101d55ef0 + 0x1e) = 0x66;  /* 0x100c5ebb8 */
    *(uint8_t *)(0x101d55ef0 + 0x1f) = 0x6f;  /* 0x100c5ebc8 */
    *(uint8_t *)(0x101d55ef0 + 0x20) = 0x72;  /* 0x100c5ebd8 */
    *(uint8_t *)(0x101d55ef0 + 0x21) = 0x65;  /* 0x100c5ebe8 */
    *(uint8_t *)(0x101d55ef0 + 0x22) = 0x77777720;  /* 0x100c5ebf4 */
    *(uint8_t *)(0x101d55ef0 + 0x23) = (0xf6 | ~ 0x40) & 0x49;  /* 0x100c5ec0c */
    *(uint8_t *)(0x101d55ef0 + 0x24) = 0x6d;  /* 0x100c5ec1c */
    *(uint8_t *)(0x101d55ef0 + 0x25) = (0x85 & ~ 0xc2) | 0x42;  /* 0x100c5ec44 */
    *(uint8_t *)(0x101d55ef0 + 0x26) = 0x75;  /* 0x100c5ec54 */
    *(uint8_t *)(0x101d55ef0 + 0x27) = 0x69;  /* 0x100c5ec60 */
    *(uint8_t *)(0x101d55ef0 + 0x28) = (0x3b & ~ 0x35) | 0x4 ^ 0x4c;  /* 0x100c5ec74 */
    *(uint8_t *)(0x101d55ef0 + 0x29) = 0x61;  /* 0x100c5ec84 */
    *(uint8_t *)(0x101d55ef0 + 0x2a) = (0xcb & ~ 0xa8) | 0x20;  /* 0x100c5eca0 */
    *(uint8_t *)(0x101d55ef0 + 0x2b) = 0x6b;  /* 0x100c5ecb0 */
    *(uint8_t *)(0x101d55ef0 + 0x2c) = 0x65;  /* 0x100c5ecbc */
    *(uint8_t *)(0x101d55ef0 + 0x2d) = 0x97;  /* 0x100c5ecd8 */
    *(uint8_t *)(0x101d55ef0 + 0x2e) = 0x64;  /* 0x100c5ece4 */
    *(uint8_t *)(0x101d55ef0 + 0x2f) = 0x46;  /* 0x100c5ecf4 */
    *(uint8_t *)(0x101d55ef0 + 0x30) = (0xb & ~ 0x67) | 0x64;  /* 0x100c5ed08 */
    *(uint8_t *)(0x101d55ef0 + 0x31) = 0x61;  /* 0x100c5ed14 */
    *(uint8_t *)(0x101d55ef0 + 0x32) = 0x77;  /* 0x100c5ed28 */
    *(uint8_t *)(0x101d55ef0 + 0x33) = 0xffffffffffffffff;  /* 0x100c5ed3c */
    *(uint8_t *)(0x101d55ef0 + 0x34) = 0xf3 & (0x2c | ~ 0x73);  /* 0x100c5ed58 */
    *(uint8_t *)(0x101d55ef0 + 0x35) = 0x72;  /* 0x100c5ed6c */
    *(uint8_t *)(0x101d55ef0 + 0x36) = 0x65;  /* 0x100c5ed78 */
    *(uint8_t *)(0x101d55ef0 + 0x37) = 0x6e;  /* 0x100c5ed88 */
    *(uint8_t *)(0x101d55ef0 + 0x38) = 0x65;  /* 0x100c5ed9c */
    *(uint8_t *)(0x101d55ef0 + 0x39) = 0x65;  /* 0x100c5edac */
    *(uint8_t *)(0x101d55ef0 + 0x3a) = 0x72;  /* 0x100c5edbc */
    *(uint8_t *)(0x101d55ef0 + 0x3b) = 0x12;  /* 0x100c5ede8 */
    *(uint8_t *)(0x101d55ef0 + 0x3c) = 0x72;  /* 0x100c5edf8 */
    *(uint8_t *)(0x101d55ef0 + 0x3d) = (0xe9 & ~ 0xcb) | 0x2 ^ 0x6a;  /* 0x100c5ee10 */
    *(uint8_t *)(0x101d55ef0 + 0x3e) = 0x61;  /* 0x100c5ee20 */
    *(uint8_t *)(0x101d55ef0 + 0x3f) = 0x9e & (0xe9 | ~ 0x9a);  /* 0x100c5ee38 */
    *(uint8_t *)(0x101d55ef0 + 0x40) = 0x54;  /* 0x100c5ee48 */
    *(uint8_t *)(0x101d55ef0 + 0x41) = (0xb5 & ~ 0x41) | 0x40 ^ 0x91;  /* 0x100c5ee70 */
    *(uint8_t *)(0x101d55ef0 + 0x42) = (0x4a & ~ 0x32) | 0x30;  /* 0x100c5ee84 */
    *(uint8_t *)(0x101d55ef0 + 0x43) = 0x74;  /* 0x100c5ee9c */
    *(uint8_t *)(0x101d55ef0 + 0x44) = 0x75;  /* 0x100c5eea8 */
    *(uint8_t *)(0x101d55ef0 + 0x45) = 0xffffff72;  /* 0x100c5eeb4 */
    *(uint8_t *)(0x101d55ef0 + 0x46) = (0x97 & ~ 0xed) | 0x68 ^ 0x1f;  /* 0x100c5eec8 */
    *(uint8_t *)(0x101d55ef0 + 0x47) = 0x7b;  /* 0x100c5eee0 */
    *(uint8_t *)(0x101d55ef0 + 0x48) = 0x45 | (0x9a & ~ 0x45);  /* 0x100c5eef8 */
    *(uint8_t *)(0x101d55ef0 + 0x49) = (0xdb & ~ 0xa2) | 0x20 ^ 0x1e;  /* 0x100c5ef18 */
    *(uint8_t *)(0x101d55ef0 + 0x4a) = (0x5f | ~ 0xcf) & 0xef;  /* 0x100c5ef34 */
    *(uint8_t *)(0x101d55ef0 + 0x4b) = 0x74;  /* 0x100c5ef44 */
    *(uint8_t *)(0x101d55ef0 + 0x4c) = 0x20;  /* 0x100c5ef54 */
    *(uint8_t *)(0x101d55ef0 + 0x4d) = 0xee & (0x15 | ~ 0x66);  /* 0x100c5ef70 */
    *(uint8_t *)(0x101d55ef0 + 0x4e) = (0x23 | ~ 0xb9) & 0xfd;  /* 0x100c5ef8c */
    *(uint8_t *)(0x101d55ef0 + 0x4f) = 0x74;  /* 0x100c5ef9c */
    *(uint8_t *)(0x101d55ef0 + 0x50) = 0x21;  /* 0x100c5efa8 */
    *(uint8_t *)(0x101d55ef0 + 0x51) = 0xa3;  /* 0x100c5efcc */
    *(uint8_t *)(0x101d55ef0 + 0x52) = 0x57;  /* 0x100c5efd8 */
    *(uint8_t *)(0x101d55ef0 + 0x53) = 0x6d;  /* 0x100c5efec */
    *(uint8_t *)(0x101d55ef0 + 0x54) = 0x9b & (0xe6 | ~ 0x92);  /* 0x100c5f000 */
    *(uint8_t *)(0x101d55ef0 + 0x55) = 0xffffff68;  /* 0x100c5f00c */
    *(uint8_t *)(0x101d55ef0 + 0x56) = 0x20;  /* 0x100c5f018 */
    *(uint8_t *)(0x101d55ef0 + 0x57) = 0x6e;  /* 0x100c5f028 */
    *(uint8_t *)(0x101d55ef0 + 0x58) = 0xffffff65;  /* 0x100c5f034 */
    *(uint8_t *)(0x101d55ef0 + 0x59) = 0x77;  /* 0x100c5f044 */
    *(uint8_t *)(0x101d55ef0 + 0x5a) = 0xff & (0xb | ~ 0x2b);  /* 0x100c5f05c */
    /* 0x100c5f06c: bfxil w8, w12, #0, #2 */
    *(uint8_t *)(0x101d55ef0 + 0x5b) = 0x60;  /* 0x100c5f078 */
    *(uint8_t *)(0x101d55ef0 + 0x5c) = 0xfffffffffffffffd;  /* 0x100c5f08c */
    *(uint8_t *)(0x101d55ef0 + 0x5d) = (0x8 & ~ 0x6b) | 0x63;  /* 0x100c5f0a4 */
    *(uint8_t *)(0x101d55ef0 + 0x5e) = 0x6b;  /* 0x100c5f0ac */
    *(uint8_t *)(0x101d55ef0 + 0x5f) = 0x65;  /* 0x100c5f0bc */
    *(uint8_t *)(0x101d55ef0 + 0x60) = 0x6e;  /* 0x100c5f0d0 */
    *(uint8_t *)(0x101d55ef0 + 0x61) = 0x64;  /* 0x100c5f0e0 */
    *(uint8_t *)(0x101d55ef0 + 0x62) = (0x4b & ~ 0x38) | 0x30;  /* 0x100c5f0fc */
    *(uint8_t *)(0x101d55ef0 + 0x63) = 0x3a;  /* 0x100c5f114 */
    *(uint8_t *)(0x101d55ef0 + 0x64) = 0x20;  /* 0x100c5f128 */
    *(uint8_t *)(0x101d55ef0 + 0x65) = (0x34 & ~ 0x6d) | 0x49 ^ 0x20;  /* 0x100c5f138 */
    *(uint8_t *)(0x101d55ef0 + 0x66) = 0x7f;  /* 0x100c5f150 */
    *(uint8_t *)(0x101d55ef0 + 0x67) = 0x75;  /* 0x100c5f160 */
    *(uint8_t *)(0x101d55ef0 + 0x68) = (0x6f & ~ 0x4f) | 0x0;  /* 0x100c5f17c */
    *(uint8_t *)(0x101d55ef0 + 0x69) = 0xffffff64;  /* 0x100c5f188 */
    *(uint8_t *)(0x101d55ef0 + 0x6a) = 0x9999996f;  /* 0x100c5f194 */
    *(uint8_t *)(0x101d55ef0 + 0x6b) = 0xcccccc6e;  /* 0x100c5f1a4 */
    *(uint8_t *)(0x101d55ef0 + 0x6c) = 0x27;  /* 0x100c5f1b4 */
    *(uint8_t *)(0x101d55ef0 + 0x6d) = 0x74;  /* 0x100c5f1cc */
    *(uint8_t *)(0x101d55ef0 + 0x6e) = (0x6 & ~ 0xa3) | 0xa1 ^ 0x85;  /* 0x100c5f1dc */
    *(uint8_t *)(0x101d55ef0 + 0x6f) = 0x6e;  /* 0x100c5f1e8 */
    *(uint8_t *)(0x101d55ef0 + 0x70) = (0x37 | ~ 0xad) & 0xed;  /* 0x100c5f200 */
    *(uint8_t *)(0x101d55ef0 + 0x71) = 0x30;  /* 0x100c5f218 */
    *(uint8_t *)(0x101d55ef0 + 0x72) = 0x97;  /* 0x100c5f230 */
    /* 0x100c5f248: bfxil w12, w16, #0, #4 */
    *(uint8_t *)(0x101d55ef0 + 0x73) = 0xffffff23;  /* 0x100c5f250 */
    *(uint8_t *)(0x101d55ef0 + 0x74) = 0x74;  /* 0x100c5f260 */
    *(uint8_t *)(0x101d55ef0 + 0x75) = 0x80 | (0x10 & ~ 0x80);  /* 0x100c5f274 */
    *(uint8_t *)(0x101d55ef0 + 0x76) = 0x20;  /* 0x100c5f280 */
    *(uint8_t *)(0x101d55ef0 + 0x77) = 0x63;  /* 0x100c5f290 */
    *(uint8_t *)(0x101d55ef0 + 0x78) = 0x61;  /* 0x100c5f2a0 */
    *(uint8_t *)(0x101d55ef0 + 0x79) = 0xffffff6c;  /* 0x100c5f2ac */
    *(uint8_t *)(0x101d55ef0 + 0x7a) = 0x6c;  /* 0x100c5f2bc */
    *(uint8_t *)(0x101d55ef0 + 0x7b) = 0x20;  /* 0x100c5f2d0 */
    *(uint8_t *)(0x101d55ef0 + 0x7c) = (0x3d & ~ 0x7f) | 0x42;  /* 0x100c5f2dc */
    *(uint8_t *)(0x101d55ef0 + 0x7d) = 0x75;  /* 0x100c5f2ec */
    *(uint8_t *)(0x101d55ef0 + 0x7e) = 0xffffff69;  /* 0x100c5f2f8 */
    *(uint8_t *)(0x101d55ef0 + 0x7f) = 0x6c;  /* 0x100c5f304 */
    *(uint8_t *)(0x101d55ef0 + 0x80) = (0xb8 | ~ 0x23) & 0x67;  /* 0x100c5f31c */
    *(uint8_t *)(0x101d55ef0 + 0x81) = 0x28;  /* 0x100c5f328 */
    *(uint8_t *)(0x101d55ef0 + 0x82) = 0x29;  /* 0x100c5f334 */
    *(uint8_t *)(0x101d55ef0 + 0x83) = 0x3333332e;  /* 0x100c5f340 */
    *(uint8_t *)(0x101d55ef0 + 0x84) = 0x0;  /* 0x100c5f350 */
    *(uint64_t *)(0x102080a44) = 0x1;  /* 0x100c5f360 */
    *(uint64_t *)(frame + 0x428) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100c5f370 */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100c5f384;  /* 0x100c5f380 */
    goto L_100c5d3f0;  /* 0x100c5f380 */
    *(uint8_t *)(a0 + 0x51) = a2;  /* 0x100c5f388 */
    *(uint64_t *)(frame + 0x408) = a2;  /* 0x100c5f38c */
    goto *(dispatch_101d77f80[a2]);  /* table 101d77f80, 64 entries; first: 0x100c5f3d0, 0x100c5f3a0, 0x100c5f3d0, 0x100c5d42c, 0x100c5f3d0, 0x100c5f420 ... */  /* 0x100c5f39c */
    *(uint8_t *)(a0 + 0x52) = 0x1;  /* 0x100c5f3a4 */
    uint64_t t_f3ac = sub_100c5fca4(a0, 0xdb, a2, 0x85, 0x37, 0xcb);  /* 0x100c5f3ac */
    *(uint64_t *)(frame + 0x3d8) = (*(uint8_t *)(a0 + 0x51)) & 0x1;  /* 0x100c5f3b8 */
    goto *(dispatch_101d77fa0[(*(uint8_t *)(a0 + 0x51)) & 0x1]);  /* table 101d77fa0, 64 entries; first: 0x100c5f3d0, 0x100c5f420, 0x100c5f3e8, 0x100c5f420, 0x100c5f420, 0x100c5f408 ... */  /* 0x100c5f3cc */
    *(uint64_t *)(frame + 0x3c8) = *(uint8_t *)(a0 + 0x52);  /* 0x100c5f3d4 */
    goto *(dispatch_101d77fb0[*(uint8_t *)(a0 + 0x52)]);  /* table 101d77fb0, 64 entries; first: 0x100c5f3e8, 0x100c5f420, 0x100c5f420, 0x100c5f408, 0x100c5f8a4, 0x100c5f420 ... */  /* 0x100c5f3e4 */
    uint64_t t_f3f0 = sub_100d8ab40(0x101d56090, 0xdb, a2, 0x85, 0x37, 0xcb);  /* 0x100c5f3f0 */
    *(uint64_t *)(frame + 0x3b8) = t_f3f0;  /* 0x100c5f3f4 */
    goto *(dispatch_101d77fc0[t_f3f0]);  /* table 101d77fc0, 64 entries; first: 0x100c5f420, 0x100c5f408, 0x100c5f8a4, 0x100c5f420, 0x100c5f4b4, 0x100c5f438 ... */  /* 0x100c5f404 */
    *(uint64_t *)(frame + 0x3a8) = *(uint8_t *)(a0 + 0x52);  /* 0x100c5f40c */
    goto *(dispatch_101d77fd0[*(uint8_t *)(a0 + 0x52)]);  /* table 101d77fd0, 64 entries; first: 0x100c5f8a4, 0x100c5f420, 0x100c5f4b4, 0x100c5f438, 0x100c5f4b4, 0x100c5f454 ... */  /* 0x100c5f41c */
    *(uint64_t *)(frame + 0x398) = *(uint8_t *)(a0 + 0x52);  /* 0x100c5f424 */
    goto *(dispatch_101d77fe0[*(uint8_t *)(a0 + 0x52)]);  /* table 101d77fe0, 64 entries; first: 0x100c5f4b4, 0x100c5f438, 0x100c5f4b4, 0x100c5f454, 0x100c5f474, 0x100c5f4b4 ... */  /* 0x100c5f434 */
    *(uint64_t *)(frame + 0x388) = *(uint8_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xb9);  /* 0x100c5f440 */
    goto *(dispatch_101d77ff0[*(uint8_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xb9)]);  /* table 101d77ff0, 64 entries; first: 0x100c5f4b4, 0x100c5f454, 0x100c5f474, 0x100c5f4b4, 0x100c5f4b4, 0x100c5f494 ... */  /* 0x100c5f450 */
    *(uint64_t *)(frame + 0x378) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100c5f460 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100c5f4b4;  /* 0x100c5f470 */
    goto L_100c5f474;  /* 0x100c5f470 */
    uint64_t t_f47c = sub_100d8ab40(0x101d55ef0, 0xdb, a2, 0x85, 0x37, 0xcb);  /* 0x100c5f47c */
    *(uint64_t *)(frame + 0x368) = t_f47c;  /* 0x100c5f480 */
    goto *(dispatch_101d78010[t_f47c]);  /* table 101d78010, 64 entries; first: 0x100c5f4b4, 0x100c5f494, 0x100c5f8a8, 0x100c5f4b4, 0x100c5f4e4, 0x100c5f508 ... */  /* 0x100c5f490 */
    *(uint64_t *)(frame + 0x358) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100c5f4a0 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100c5f4b4;  /* 0x100c5f4b0 */
    goto L_100c5f8a8;  /* 0x100c5f4b0 */
    *(uint64_t *)(0xd1 + 0xa4) = a1;  /* 0x100c5f4b8 */
    *(uint64_t *)(frame + 0x348) = ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c5f4d0 */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0 ) goto L_100c5f508;  /* 0x100c5f4e0 */
    goto L_100c5f4e4;  /* 0x100c5f4e0 */
    *(uint64_t *)(dispatch_table_101d78030[((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0)]) = 0;  /* 0x100c5f4e8 */
    *(uint64_t *)(frame + 0x308) = ((*(uint64_t *)(a0 + 0x70)) == (*(uint64_t *)(a0 + 0x70)) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100c5f4f4 */
    if (((*(uint64_t *)(a0 + 0x70)) == (*(uint64_t *)(a0 + 0x70)) + (*(int32_t *)(a0 + 0x68)) ) goto L_100c5f508;  /* 0x100c5f504 */
    goto L_100c5f4e4;  /* 0x100c5f504 */
    *(uint64_t *)(frame + 0x338) = ((*(uint32_t *)(0xd1 + 0xe8)) > 0x0 ? 1 : 0);  /* 0x100c5f514 */
    if (((*(uint32_t *)(0xd1 + 0xe8)) > 0x0 ) goto L_100c5f548;  /* 0x100c5f524 */
    goto L_100c5f528;  /* 0x100c5f524 */
    *(uint64_t *)(frame + 0x258) = ((*(uint32_t *)(a0 + 0x40)) > 0x0 ? 1 : 0);  /* 0x100c5f534 */
    if (((*(uint32_t *)(a0 + 0x40)) > 0x0 ) goto L_100c5f5b4;  /* 0x100c5f544 */
    goto L_100c5f984;  /* 0x100c5f544 */
    *(uint64_t *)(frame + 0x328) = ((*(uint32_t *)(0xd1 + 0xc0)) > 0x0 ? 1 : 0);  /* 0x100c5f554 */
    if (((*(uint32_t *)(0xd1 + 0xc0)) > 0x0 ) goto L_100c5f6c8;  /* 0x100c5f564 */
    goto L_100c5f568;  /* 0x100c5f564 */
    *(uint64_t *)(frame + 0x278) = ((*(uint32_t *)(0xd1 + 0xe8)) + 0 == 0 ? 1 : 0);  /* 0x100c5f574 */
    if (((*(uint32_t *)(0xd1 + 0xe8)) + 0 == 0 ) goto L_100c5f588;  /* 0x100c5f584 */
    goto L_100c5f894;  /* 0x100c5f584 */
    *(uint64_t *)(0xd1 + 0xc0) = (*(uint32_t *)(0xd1 + 0xc0)) - (*(uint32_t *)(0xd1 + 0xe8));  /* 0x100c5f58c */
    *(uint64_t *)(0xd1 + 0xe8) = 0;  /* 0x100c5f590 */
    *(uint64_t *)(frame + 0x258) = ((*(uint32_t *)(a0 + 0x40)) > 0x0 ? 1 : 0);  /* 0x100c5f5a0 */
    if (((*(uint32_t *)(a0 + 0x40)) > 0x0 ) goto L_100c5f5b4;  /* 0x100c5f5b0 */
    goto L_100c5f984;  /* 0x100c5f5b0 */
    *(uint64_t *)(frame + 0x238) = ((*(uint32_t *)(0xd1 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100c5f5d0 */
    if (((*(uint32_t *)(0xd1 + 0x4)) == 0x0 ) goto L_100c5f5e4;  /* 0x100c5f5e0 */
    goto L_100c5fb74;  /* 0x100c5f5e0 */
    *(uint64_t *)(frame + 0x228) = (*(uint32_t *)(0xd1 + 0x44)) >> 0x1f;  /* 0x100c5f5ec */
    goto *(dispatch_101d78100[(*(uint32_t *)(0xd1 + 0x44)) >> 0x1f]);  /* table 101d78100, 64 entries; first: 0x100c5f600, 0x100c5f62c, 0x100c5f658, 0x100c5f69c, 0x100c5fbe8, 0x100c5fb90 ... */  /* 0x100c5f5fc */
    *(uint64_t *)(0xd1 + 0x40) = 0;  /* 0x100c5f604 */
    /* 0x100c5f608: movi d0, #0x000000ffffffff */
    *(uint64_t *)(0xd1 + 0x38) = d0;  /* 0x100c5f60c */
    *(uint64_t *)(frame + 0x1d8) = 0x0;  /* 0x100c5f618 */
    goto L_100c5fbe8;  /* dispatch[0] */  /* 0x100c5f628 */
    uint64_t t_f630 = sub_100d7dc8c(0x0, 0xdb, a2, 0x85, 0x37, 0xcb);  /* 0x100c5f630 */
    *(uint64_t *)(frame + 0x218) = ((*(uint64_t *)(0xd1 + 0x48)) == 0x0 ? 1 : 0);  /* 0x100c5f644 */
    if (((*(uint64_t *)(0xd1 + 0x48)) == 0x0 ) goto L_100c5f69c;  /* 0x100c5f654 */
    goto L_100c5f658;  /* 0x100c5f654 */
    uint64_t t_f664 = (uint64_t)_memcpy(t_f630, *(uint64_t *)(0xd1 + 0x48), (*(int32_t *)(0xd1 + 0x40)) << 0x3);  /* 0x100c5f664 */
    uint64_t t_f66c = sub_100d7dea4(*(uint64_t *)(0xd1 + 0x48), *(uint64_t *)(0xd1 + 0x48), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f66c */
    *(uint64_t *)(0xd1 + 0x40) = 0;  /* 0x100c5f670 */
    *(uint64_t *)(0xd1 + 0x48) = t_f630;  /* 0x100c5f670 */
    /* 0x100c5f678: movi d0, #0x000000ffffffff */
    *(uint64_t *)(0xd1 + 0x38) = d0;  /* 0x100c5f67c */
    *(uint64_t *)(frame + 0x1d8) = ((*(uint32_t *)(0xd1 + 0x4)) == 0x2 ? 1 : 0);  /* 0x100c5f688 */
    if (((*(uint32_t *)(0xd1 + 0x4)) == 0x2 ) goto L_100c5fb90;  /* 0x100c5f698 */
    goto L_100c5fbe8;  /* 0x100c5f698 */
    *(uint64_t *)(0xd1 + 0x40) = 0;  /* 0x100c5f69c */
    *(uint64_t *)(0xd1 + 0x48) = t_f630;  /* 0x100c5f69c */
    /* 0x100c5f6a4: movi d0, #0x000000ffffffff */
    *(uint64_t *)(0xd1 + 0x38) = d0;  /* 0x100c5f6a8 */
    *(uint64_t *)(frame + 0x1d8) = ((*(uint32_t *)(0xd1 + 0x4)) == 0x2 ? 1 : 0);  /* 0x100c5f6b4 */
    if (((*(uint32_t *)(0xd1 + 0x4)) == 0x2 ) goto L_100c5fb90;  /* 0x100c5f6c4 */
    goto L_100c5fbe8;  /* 0x100c5f6c4 */
    *(uint64_t *)(frame + 0x2f8) = ((*(uint32_t *)(0xd1 + 0xc8)) > 0 ? 1 : 0);  /* 0x100c5f6e0 */
    if (((*(uint32_t *)(0xd1 + 0xc8)) > 0 ) goto L_100c5f6f8;  /* 0x100c5f6f4 */
    goto L_100c5f86c;  /* 0x100c5f6f4 */
    /* 0x100c5f70c: umaddl x11, w13, w14, x11 */
    uint64_t v13_f71c = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x4c)) ^ 0xfbffffff == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x4c)) ? 1 : 0);  /* 0x100c5f71c */
    *(uint64_t *)(frame + 0x2e8) = v13_f71c;  /* 0x100c5f720 */
    goto *(dispatch_101d78080[v13_f71c]);  /* table 101d78080, 64 entries; first: 0x100c5f824, 0x100c5f734, 0x100c5f770, 0x100c5f89c, 0x100c5f898, 0x100c5f78c ... */  /* 0x100c5f730 */
    *(uint64_t *)(frame + 0x2d8) = (0x0 cinc le) - 0 & 0x1;  /* 0x100c5f758 */
    goto *(dispatch_101d78090[(0x0 cinc le) - 0 & 0x1]);  /* table 101d78090, 64 entries; first: 0x100c5f770, 0x100c5f89c, 0x100c5f898, 0x100c5f78c, 0x100c5f7c4, 0x100c5f824 ... */  /* 0x100c5f76c */
    *(uint64_t *)(frame + 0x2c8) = ((*(uint32_t *)(0xd1 + 0xc8)) > 0x0 ? 1 : 0);  /* 0x100c5f778 */
    if (((*(uint32_t *)(0xd1 + 0xc8)) > 0x0 ) goto L_100c5f78c;  /* 0x100c5f788 */
    goto L_100c5f898;  /* 0x100c5f788 */
    /* 0x100c5f7a0: umaddl x2, w9, w12, x10 */
    *(uint64_t *)(frame + 0x2b8) = ((*(int32_t *)(0xd1 + 0x40)) << 0x3 == (*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) ? 1 : 0);  /* 0x100c5f7ac */
    uint64_t v10_f7b4 = dispatch_table_101d780b0[((*(int32_t *)(0xd1 + 0x40)) << 0x3 == (*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) ? 1 : 0)];  /* 0x100c5f7b4 */
    goto *(v10_f7b4);  /* unresolved indirect jump */  /* 0x100c5f7c0 */
    *(uint64_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x50) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x50);  /* 0x100c5f7d0 */
    *(uint64_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20);  /* 0x100c5f7dc */
    *(uint64_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20);  /* 0x100c5f7dc */
    *(uint64_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x60) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x60);  /* 0x100c5f7e0 */
    *(uint64_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x30) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20);  /* 0x100c5f7e4 */
    *(uint64_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x38) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20);  /* 0x100c5f7e4 */
    *(uint64_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20);  /* 0x100c5f7e8 */
    uint64_t t_f7f4 = sub_100d84a68(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20) + 0xd1, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f7f4 */
    uint64_t v9_f804 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20) + 0x0) < (*(uint32_t *)(0xd1 + 0xc0)) ? 1 : 0);  /* 0x100c5f804 */
    *(uint64_t *)(frame + 0x298) = v9_f804;  /* 0x100c5f808 */
    goto *(dispatch_101d780c0[v9_f804]);  /* table 101d780c0, 64 entries; first: 0x100c5f870, 0x100c5f848, 0x100c5f894, 0x100c5f588, 0x100c5f984, 0x100c5f5b4 ... */  /* 0x100c5f820 */
    uint64_t v21_f824 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20) + 0x0) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20));  /* 0x100c5f824 */
    *(uint64_t *)(frame + 0x298) = (v21_f824 < (*(uint32_t *)(0xd1 + 0xc0)) ? 1 : 0);  /* 0x100c5f830 */
    uint64_t v24_f83c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20) - -0x1) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20));  /* 0x100c5f83c */
    if ((v21_f824 < (*(uint32_t *)(0xd1 + 0xc0)) ) goto L_100c5f848;  /* 0x100c5f844 */
    goto L_100c5f870;  /* 0x100c5f844 */
    *(uint64_t *)(frame + 0x2f8) = ((*(uint32_t *)(0xd1 + 0xc8)) > v21_f824 ? 1 : 0);  /* 0x100c5f858 */
    if (((*(uint32_t *)(0xd1 + 0xc8)) > v21_f824 ) goto L_100c5f6f8;  /* 0x100c5f868 */
    goto L_100c5f86c;  /* 0x100c5f868 */
    uint64_t t_f86c = sub_101734e8c(t_f7f4, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f86c */
    *(uint64_t *)(frame + 0x278) = ((*(uint32_t *)(0xd1 + 0xe8)) + 0x1 == v21_f824 ? 1 : 0);  /* 0x100c5f880 */
    if (((*(uint32_t *)(0xd1 + 0xe8)) + 0x1 == v21_f824 ) goto L_100c5f588;  /* 0x100c5f890 */
    goto L_100c5f894;  /* 0x100c5f890 */
    uint64_t t_f894 = sub_10173562c(t_f86c, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f894 */
    uint64_t t_f898 = sub_101735278(t_f894, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f898 */
    uint64_t t_f89c = sub_101739554(t_f898, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f89c */
    uint64_t t_f8a0 = sub_1017319f8(t_f89c, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8a0 */
    uint64_t t_f8a4 = sub_101732358(t_f8a0, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8a4 */
    uint64_t t_f8a8 = sub_101733dd0(t_f8a4, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8a8 */
    uint64_t t_f8ac = sub_101737d4c(t_f8a8, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8ac */
    *(uint64_t *)(frame + 0x168) = ((*(uint32_t *)(0xd1 + 0xc0)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5f8b8 */
    uint64_t v10_f8c0 = dispatch_table_101d78180[((*(uint32_t *)(0xd1 + 0xc0)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5f8c0 */
    goto *(v10_f8c0);  /* unresolved indirect jump */  /* 0x100c5f8c8 */
    *(uint64_t *)(frame + 0x158) = ((*(uint32_t *)(0xd1 + 0xc0)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5f8d4 */
    uint64_t v8_f8dc = dispatch_table_101d78190[((*(uint32_t *)(0xd1 + 0xc0)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5f8dc */
    goto *(v8_f8dc);  /* unresolved indirect jump */  /* 0x100c5f8e4 */
    uint64_t t_f8e8 = sub_101738190(t_f8ac, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8e8 */
    *(uint64_t *)(frame + 0x108) = (v8_f8dc < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5f8f4 */
    uint64_t v10_f8fc = dispatch_table_101d781c0[(v8_f8dc < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5f8fc */
    goto *(v10_f8fc);  /* unresolved indirect jump */  /* 0x100c5f904 */
    *(uint64_t *)(frame + 0xf8) = (v8_f8dc == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5f910 */
    uint64_t v8_f918 = dispatch_table_101d781d0[(v8_f8dc == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5f918 */
    goto *(v8_f918);  /* unresolved indirect jump */  /* 0x100c5f920 */
    *(uint64_t *)(frame + 0xd8) = ((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5f930 */
    uint64_t v8_f938 = dispatch_table_101d781f0[((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5f938 */
    goto *(v8_f938);  /* unresolved indirect jump */  /* 0x100c5f940 */
    *(uint64_t *)(frame + 0xe8) = (v8_f938 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5f94c */
    uint64_t v8_f954 = dispatch_table_101d781e0[(v8_f938 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5f954 */
    goto *(v8_f954);  /* unresolved indirect jump */  /* 0x100c5f95c */
    uint64_t v8_f96c = ((v24_f83c + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20))) < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100c5f96c */
    *(uint64_t *)(frame + 0x8) = v8_f96c;  /* 0x100c5f970 */
    goto *(dispatch_101d78270[v8_f96c]);  /* table 101d78270, 64 entries; first: 0x100c5f984, 0x100c5fb48, 0x100c5fd84, 0x100c5ff44, 0x100c5fda8, 0x100c5fe1c ... */  /* 0x100c5f980 */
    return t_f8e8;  /* 0x100c5f9a0 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d78270;  /* 0x100c5f9a4 */
    goto *(dispatch_101d78230[0x101d78270]);  /* table 101d78230, 64 entries; first: 0x100c5f9b8, 0x100c5f9e4, 0x100c5fa04, 0x100c5f8e8, 0x100c5fa24, 0x100c5fa28 ... */  /* 0x100c5f9b4 */
    *(uint64_t *)(0xd1 + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20);  /* 0x100c5f9bc */
    uint64_t v24_f9c0 = (v24_f83c + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20));  /* 0x100c5f9c0 */
    *(uint64_t *)(frame + 0x468) = (v24_f9c0 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100c5f9d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x46c)) + (v24_f9c0 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5f9e0 */
    *(uint64_t *)(frame + 0x4b8) = ((*(uint64_t *)(a0 + 0x38)) == 0xd1 ? 1 : 0);  /* 0x100c5f9f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4bc)) + ((*(uint64_t *)(a0 + 0x38)) == 0xd1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5fa00 */
    *(uint64_t *)(frame + 0x4a8) = ((*(uint64_t *)(0xd1 + 0x28)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fa10 */
    uint64_t v8_fa18 = *(uint64_t *)((*(uint64_t *)(frame + 0x4ac)) + ((*(uint64_t *)(0xd1 + 0x28)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0));  /* 0x100c5fa18 */
    goto *(v8_fa18);  /* unresolved indirect jump */  /* 0x100c5fa20 */
    uint64_t t_fa24 = sub_100d7dea4(*(uint64_t *)(0xd1 + 0x28), *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5fa24 */
    *(uint64_t *)(0xd1 + 0x28) = 0;  /* 0x100c5fa28 */
    *(uint8_t *)(0xd1 + 0x56) = 0;  /* 0x100c5fa2c */
    uint64_t t_fa34 = sub_100cec75c(0xd1, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5fa34 */
    uint64_t t_fa38 = sub_100d7dea4(t_fa34, *(uint32_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3 + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5fa38 */
    *(uint64_t *)(frame + 0x488) = ((*(int32_t *)(a0 + 0x40)) > v24_f9c0 ? 1 : 0);  /* 0x100c5fa48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x48c)) + ((*(int32_t *)(a0 + 0x40)) > v24_f9c0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5fa58 */
    _memmove((*(uint64_t *)(a0 + 0x48)) + 0x1, (*(uint64_t *)(a0 + 0x48)) + 0x1 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)), (*(int32_t *)(a0 + 0x40) + 0x1) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)));  /* 0x100c5fa74 */
    *(uint64_t *)(a0 + 0x40) = (*(uint32_t *)(a0 + 0x40)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20));  /* 0x100c5fa80 */
    uint64_t v24_fa88 = (v24_f9c0 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20));  /* 0x100c5fa88 */
    *(uint64_t *)(frame + 0x468) = (v24_fa88 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100c5fa98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x46c)) + (v24_fa88 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5faa8 */
    *(uint64_t *)(0xd1 + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20);  /* 0x100c5fab0 */
    *(uint64_t *)(frame + 0x4f8) = ((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fac0 */
    uint64_t v8_fac8 = dispatch_table_101d78220[((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fac8 */
    goto *(v8_fac8);  /* unresolved indirect jump */  /* 0x100c5fad0 */
    *(uint64_t *)(frame + 0x508) = ((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fae0 */
    uint64_t v8_fae8 = dispatch_table_101d78210[((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fae8 */
    goto *(v8_fae8);  /* unresolved indirect jump */  /* 0x100c5faf0 */
    *(uint64_t *)(frame + 0x4f8) = ((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fb00 */
    uint64_t v8_fb08 = dispatch_table_101d78220[((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fb08 */
    goto *(v8_fb08);  /* unresolved indirect jump */  /* 0x100c5fb10 */
    uint64_t t_fb14 = sub_101736d04(0, (*(uint64_t *)(a0 + 0x48)) + 0x1 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)), (*(int32_t *)(a0 + 0x40) + 0x1) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)), 0x85, 0x37, 0xcb);  /* 0x100c5fb14 */
    *(uint64_t *)(0xd1 + 0x50) = (*(uint32_t *)(0xd1 + 0x50)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20));  /* 0x100c5fb20 */
    uint64_t v8_fb30 = ((v24_fa88 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20))) < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100c5fb30 */
    *(uint64_t *)(frame + 0x468) = v8_fb30;  /* 0x100c5fb34 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x46c)) + v8_fb30));  /* unresolved indirect jump */  /* 0x100c5fb44 */
    *(uint64_t *)(frame + 0x698) = ((*(uint32_t *)(0xd1 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fb60 */
    uint64_t v9_fb68 = dispatch_table_101d780f0[((*(uint32_t *)(0xd1 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fb68 */
    goto *(v9_fb68);  /* unresolved indirect jump */  /* 0x100c5fb70 */
    *(uint64_t *)(frame + 0x638) = ((*(uint32_t *)(0xd1 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fb7c */
    uint64_t v9_fb84 = dispatch_table_101d78120[((*(uint32_t *)(0xd1 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fb84 */
    goto *(v9_fb84);  /* unresolved indirect jump */  /* 0x100c5fb8c */
    *(uint64_t *)(frame + 0x628) = *(uint8_t *)(a0);  /* 0x100c5fb94 */
    goto *(dispatch_101d78130[*(uint8_t *)(a0)]);  /* table 101d78130, 64 entries; first: 0x100c5fbe8, 0x100c5fba8, 0x100c5fc9c, 0x100c5fbc8, 0x100c5fc9c, 0x100c5fbe8 ... */  /* 0x100c5fba4 */
    *(uint64_t *)(frame + 0x618) = ((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fbb4 */
    uint64_t v9_fbbc = dispatch_table_101d78140[((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fbbc */
    goto *(v9_fbbc);  /* unresolved indirect jump */  /* 0x100c5fbc4 */
    *(uint64_t *)(frame + 0x608) = ((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fbd4 */
    uint64_t v9_fbdc = dispatch_table_101d78150[((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fbdc */
    goto *(v9_fbdc);  /* unresolved indirect jump */  /* 0x100c5fbe4 */
    *(uint64_t *)(frame + 0x5f8) = *(uint8_t *)(0xd1 + 0x57);  /* 0x100c5fbec */
    goto *(dispatch_101d78160[*(uint8_t *)(0xd1 + 0x57)]);  /* table 101d78160, 64 entries; first: 0x100c5f8ec, 0x100c5fc00, 0x100c5f8b0, 0x100c5fc1c, 0x100c5f8cc, 0x100c5fc54 ... */  /* 0x100c5fbfc */
    *(uint64_t *)(frame + 0x5d8) = ((*(uint32_t *)(0xd1 + 0x4)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fc08 */
    uint64_t v10_fc10 = dispatch_table_101d78170[((*(uint32_t *)(0xd1 + 0x4)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fc10 */
    goto *(v10_fc10);  /* unresolved indirect jump */  /* 0x100c5fc18 */
    *(uint64_t *)(frame + 0x5a8) = ((*(uint32_t *)(0xd1 + 0x4)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fc24 */
    uint64_t v10_fc2c = dispatch_table_101d781a0[((*(uint32_t *)(0xd1 + 0x4)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fc2c */
    goto *(v10_fc2c);  /* unresolved indirect jump */  /* 0x100c5fc34 */
    *(uint64_t *)(frame + 0x598) = ((*(uint32_t *)(0xd1 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fc40 */
    uint64_t v8_fc48 = dispatch_table_101d781b0[((*(uint32_t *)(0xd1 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fc48 */
    goto *(v8_fc48);  /* unresolved indirect jump */  /* 0x100c5fc50 */
    *(uint64_t *)(0xd1 + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20);  /* 0x100c5fc58 */
    *(uint64_t *)(frame + 0x538) = ((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fc68 */
    uint64_t v8_fc70 = dispatch_table_101d781f0[((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fc70 */
    goto *(v8_fc70);  /* unresolved indirect jump */  /* 0x100c5fc78 */
    *(uint64_t *)(frame + 0x528) = ((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0);  /* 0x100c5fc88 */
    uint64_t v8_fc90 = dispatch_table_101d78200[((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)) ? 1 : 0)];  /* 0x100c5fc90 */
    goto *(v8_fc90);  /* unresolved indirect jump */  /* 0x100c5fc98 */
    uint64_t t_fc9c = sub_101735d84(t_fb14, (*(uint64_t *)(a0 + 0x48)) + 0x1 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)), (*(int32_t *)(a0 + 0x40) + 0x1) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)), 0x85, 0x37, 0xcb);  /* 0x100c5fc9c */
    uint64_t t_fca0 = sub_101738794(t_fc9c, (*(uint64_t *)(a0 + 0x48)) + 0x1 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)), (*(int32_t *)(a0 + 0x40) + 0x1) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + 0x0)) + 0x20)), 0x85, 0x37, 0xcb);  /* 0x100c5fca0 */
}

// ---- 0x100c5fca4..0x100c5ff48 (169 insns) ----
uint64_t sub_100c5fca4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_fdd0;
    uint64_t t_fdf8;
    uint64_t t_fe64;
    uint64_t t_fef8;
    uint64_t t_ff44;
    uint64_t v10_fec8;
L_100c5fca4:;
    *(uint64_t *)(frame + 0xd4) = 0x101d78280;  /* 0x100c5fcc8 */
    *(uint64_t *)(frame + 0xd0) = *(uint8_t *)(a0 + 0x50);  /* 0x100c5fcd4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d78290;  /* 0x100c5fce0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d782a0;  /* 0x100c5fcec */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100c5fcf8 */
    *(uint64_t *)(frame + 0xa0) = 0x566;  /* 0x100c5fd00 */
    *(uint64_t *)(frame + 0x94) = 0x101d782b0;  /* 0x100c5fd0c */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c5fd10 */
    *(uint64_t *)(frame + 0x80) = 0x568;  /* 0x100c5fd18 */
    *(uint64_t *)(frame + 0x74) = 0x101d782c0;  /* 0x100c5fd24 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c5fd28 */
    *(uint64_t *)(frame + 0x60) = 0x56a;  /* 0x100c5fd30 */
    *(uint64_t *)(frame + 0x54) = 0x101d782d0;  /* 0x100c5fd3c */
    *(uint64_t *)(frame + 0x44) = 0x101d782e0;  /* 0x100c5fd48 */
    *(uint64_t *)(frame + 0x34) = 0x101d782f0;  /* 0x100c5fd54 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c5fd58 */
    *(uint64_t *)(frame + 0x20) = 0x56e;  /* 0x100c5fd60 */
    *(uint64_t *)(frame + 0x14) = 0x101d78300;  /* 0x100c5fd6c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c5fd70 */
    *(uint64_t *)(frame + 0x0) = 0x570;  /* 0x100c5fd78 */
    goto *(dispatch_101d78280[*(uint8_t *)(a0 + 0x50)]);  /* table 101d78280, 64 entries; first: 0x100c5fd84, 0x100c5ff44, 0x100c5fda8, 0x100c5fe1c, 0x100c5fdcc, 0x100c5fe1c ... */  /* 0x100c5fd80 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)(a0 + 0x38)) == 0x0 ? 1 : 0);  /* 0x100c5fd94 */
    if (((*(uint64_t *)(a0 + 0x38)) == 0x0 ) goto L_100c5fe1c;  /* 0x100c5fda4 */
    goto L_100c5fda8;  /* 0x100c5fda4 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x18)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100c5fdb8 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x18)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100c5fe1c;  /* 0x100c5fdc8 */
    goto L_100c5fdcc;  /* 0x100c5fdc8 */
    uint64_t t_fdd0 = sub_100ca2354(a0, a1, a2, a3, a4, a5);  /* 0x100c5fdd0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100c5fde0 */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100c5fdf4;  /* 0x100c5fdf0 */
    goto L_100c5fe3c;  /* 0x100c5fdf0 */
    uint64_t t_fdf8 = sub_100c62064(a0, a1, a2, a3, a4, a5);  /* 0x100c5fdf8 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100c5fe08 */
    if (((*(uint32_t *)(a0 + 0x78)) == 0x0 ) goto L_100c5fe5c;  /* 0x100c5fe18 */
    goto L_100c5fe68;  /* 0x100c5fe18 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100c5fe28 */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100c5fdf4;  /* 0x100c5fe38 */
    goto L_100c5fe3c;  /* 0x100c5fe38 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100c5fe48 */
    if (((*(uint32_t *)(a0 + 0x78)) == 0x0 ) goto L_100c5fe5c;  /* 0x100c5fe58 */
    goto L_100c5fe68;  /* 0x100c5fe58 */
    uint64_t t_fe64 = sub_100c629d4(a0, 0x0, a2, a3, a4, a5);  /* 0x100c5fe64 */
    *(uint64_t *)(frame + 0x50) = ((*(int32_t *)(a0 + 0x2a0)) == 0x0 ? 1 : 0);  /* 0x100c5fe7c */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0 ) goto L_100c5fed4;  /* 0x100c5fe8c */
    goto L_100c5fe90;  /* 0x100c5fe8c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x2a8))) + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c5fea0 */
    if (((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x2a8))) + 0x68)) == 0x0 ) goto L_100c5feb4;  /* 0x100c5feb0 */
    goto L_100c5ff18;  /* 0x100c5feb0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x2a8)) + 0x8 == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0);  /* 0x100c5fec0 */
    uint64_t v10_fec8 = dispatch_table_101d782e0[((*(uint64_t *)(a0 + 0x2a8)) + 0x8 == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0)];  /* 0x100c5fec8 */
    goto *(v10_fec8);  /* unresolved indirect jump */  /* 0x100c5fed0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)(a0 + 0x51)) == 0x0 ? 1 : 0);  /* 0x100c5fee0 */
    if (((*(uint8_t *)(a0 + 0x51)) == 0x0 ) goto L_100c5fef4;  /* 0x100c5fef0 */
    goto L_100c5fefc;  /* 0x100c5fef0 */
    uint64_t t_fef8 = sub_100ca25e4(a0, 0x0, a2, a3, a4, a5);  /* 0x100c5fef8 */
    *(uint8_t *)(a0 + 0x52) = 0x1;  /* 0x100c5ff00 */
    return t_fef8;  /* 0x100c5ff14 */
    *(uint8_t *)(a0 + 0x51) = (*(uint8_t *)(v10_fec8 + 0xc)) ubfx 0x4;  /* 0x100c5ff20 */
    *(uint64_t *)(frame + 0x120) = ((*(uint8_t *)(v10_fec8 + 0xc)) ubfx 0x4 & 0xff == 0x0 ? 1 : 0);  /* 0x100c5ff30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint8_t *)(v10_fec8 + 0xc)) ubfx 0x4 & 0xff == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c5ff40 */
    uint64_t t_ff44 = sub_1017399e0(t_fef8, 0x0, a2, a3, a4, a5);  /* 0x100c5ff44 */
}

// ---- 0x100c5ff48..0x100c60408 (304 insns) ----
uint64_t sub_100c5ff48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_288;
    uint64_t t_2bc;
    uint64_t t_2c0;
L_100c5ff48:;
    *(uint64_t *)(frame + 0x150) = 0x101d78310;  /* 0x100c5ff74 */
    *(uint64_t *)(frame + 0x140) = 0x101d78320;  /* 0x100c5ff80 */
    *(uint64_t *)(frame + 0x12c) = 0x574;  /* 0x100c5ff88 */
    *(uint64_t *)(frame + 0x120) = 0x101d78330;  /* 0x100c5ff94 */
    *(uint64_t *)(frame + 0x110) = 0x101d78340;  /* 0x100c5ffa0 */
    *(uint64_t *)(frame + 0x100) = 0x101d78350;  /* 0x100c5ffac */
    *(uint64_t *)(frame + 0xec) = 0x579;  /* 0x100c5ffbc */
    *(uint64_t *)(frame + 0xe0) = 0x101d78360;  /* 0x100c5ffc0 */
    *(uint64_t *)(frame + 0xcc) = 0x57b;  /* 0x100c5ffc8 */
    *(uint64_t *)(frame + 0xc0) = 0x101d78370;  /* 0x100c5ffd4 */
    *(uint64_t *)(frame + 0xb0) = 0x101d78380;  /* 0x100c5ffe0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d78390;  /* 0x100c5ffec */
    /* 0x100c5fff4: ccmp x3, #0, #4, ne */
    *(uint64_t *)(frame + 0x14c) = (a0 == 0x0 ? 1 : 0);  /* 0x100c60004 */
    *(uint64_t *)(frame + 0x130) = 0x101d6cae0;  /* 0x100c60008 */
    *(uint64_t *)(frame + 0xf0) = 0x101d6cae0;  /* 0x100c6000c */
    *(uint64_t *)(frame + 0xd0) = 0x101d6cae0;  /* 0x100c60010 */
    *(uint64_t *)(frame + 0x90) = 0x101d6cae0;  /* 0x100c60018 */
    *(uint64_t *)(frame + 0x8c) = 0x57f;  /* 0x100c60020 */
    *(uint64_t *)(frame + 0x80) = 0x101d783a0;  /* 0x100c6002c */
    *(uint64_t *)(frame + 0x70) = 0x101d783b0;  /* 0x100c60038 */
    *(uint64_t *)(frame + 0x60) = 0x101d783c0;  /* 0x100c60044 */
    *(uint64_t *)(frame + 0x50) = 0x101d783d0;  /* 0x100c60050 */
    *(uint64_t *)(frame + 0x40) = 0x101d783e0;  /* 0x100c6005c */
    *(uint64_t *)(frame + 0x30) = 0x101d6cae0;  /* 0x100c60060 */
    *(uint64_t *)(frame + 0x2c) = 0x585;  /* 0x100c60068 */
    *(uint64_t *)(frame + 0x20) = 0x101d783f0;  /* 0x100c60074 */
    *(uint64_t *)(frame + 0x10) = 0x101d78400;  /* 0x100c60080 */
    *(uint64_t *)(frame + 0x0) = 0x101d78410;  /* 0x100c6008c */
    if ((a0 == 0x0 ) goto L_100c602bc;  /* 0x100c60094 */
    goto L_100c60098;  /* 0x100c60094 */
    *(uint64_t *)(frame + 0x13c) = (a1 == a4 ? 1 : 0);  /* 0x100c600ac */
    if ((a1 == a4 ) goto L_100c6017c;  /* 0x100c600bc */
    goto L_100c600c0;  /* 0x100c600bc */
    *(uint64_t *)(frame + 0xac) = (a1 != 0x1 ? 1 : 0) csinc 0 cinc eq + 0x1 & 0x1;  /* 0x100c600e0 */
    goto *(dispatch_101d78380[(a1 != 0x1 ? 1 : 0) csinc 0 cinc eq + 0x1 & 0x1]);  /* table 101d78380, 64 entries; first: 0x100c600f8, 0x100c60230, 0x100c6024c, 0x100c6028c, 0x100c60338, 0x100c60384 ... */  /* 0x100c600f4 */
    *(uint64_t *)(frame + 0x4c) = (a1 != 0x0 ? 1 : 0) csinc 0 cinc eq + 0x1 & 0x1;  /* 0x100c60118 */
    goto *(dispatch_101d783d0[(a1 != 0x0 ? 1 : 0) csinc 0 cinc eq + 0x1 & 0x1]);  /* table 101d783d0, 64 entries; first: 0x100c602c0, 0x100c60130, 0x100c6024c, 0x100c6014c, 0x100c602c4, 0x100c60310 ... */  /* 0x100c6012c */
    *(uint64_t *)(frame + 0x3c) = (a7 > 0x0 ? 1 : 0);  /* 0x100c60138 */
    if ((a7 > 0x0 ) goto L_100c6014c;  /* 0x100c60148 */
    goto L_100c6024c;  /* 0x100c60148 */
    *(uint64_t *)(frame + 0x1c) = (a6 > 0x0 ? 1 : 0);  /* 0x100c6015c */
    if ((a6 > 0x0 ) goto L_100c60310;  /* 0x100c60178 */
    goto L_100c602c4;  /* 0x100c60178 */
    *(uint64_t *)(frame + 0x11c) = (a1 < 0x1 ? 1 : 0);  /* 0x100c60184 */
    if ((a1 < 0x1 ) goto L_100c60268;  /* 0x100c60194 */
    goto L_100c60198;  /* 0x100c60194 */
    *(uint64_t *)(frame + 0x10c) = (a1 == 0x1 ? 1 : 0);  /* 0x100c601a0 */
    if ((a1 == 0x1 ) goto L_100c601b4;  /* 0x100c601b0 */
    goto L_100c60288;  /* 0x100c601b0 */
    *(uint64_t *)(frame + 0xdc) = (a7 > 0x0 ? 1 : 0);  /* 0x100c601bc */
    if ((a7 > 0x0 ) goto L_100c601d0;  /* 0x100c601cc */
    goto L_100c6024c;  /* 0x100c601cc */
L_100c601f8:;
    _memcpy(a3, a0, (a1 | a6) madd (a1 & a6));  /* 0x100c60204 */
    *(uint64_t *)(frame + 0xbc) = (a7 > 0x0 ? 1 : 0);  /* 0x100c60210 */
    if ((a7 > 0x0 ) goto L_100c60224;  /* 0x100c60220 */
    goto L_100c6024c;  /* 0x100c60220 */
    goto L_100c601f8;  /* 0x100c6022c */
L_100c60230:;
    *(uint64_t *)(frame + 0x9c) = ((a7 subs 0x1) > 0x0 ? 1 : 0);  /* 0x100c60238 */
    if (((a7 subs 0x1) > 0x0 ) goto L_100c6028c;  /* 0x100c60248 */
    goto L_100c6024c;  /* 0x100c60248 */
    return 0;  /* 0x100c60264 */
    *(uint64_t *)(frame + 0xfc) = (a0 == 0x0 ? 1 : 0);  /* 0x100c60270 */
    if ((a0 == 0x0 ) goto L_100c601b4;  /* 0x100c60284 */
    goto L_100c60288;  /* 0x100c60284 */
    uint64_t t_288 = sub_10173a5d4(0, 0x4, (a1 | a6) madd (a1 & a6), a3, a4, a5);  /* 0x100c60288 */
    *(uint64_t *)(frame + 0x22c) = (a6 > 0x0 ? 1 : 0);  /* 0x100c6029c */
    if ((a6 > 0x0 ) goto L_100c60384;  /* 0x100c602b8 */
    goto L_100c60338;  /* 0x100c602b8 */
    uint64_t t_2bc = sub_10173ab28(t_288, 0x4, (a1 | a6) madd (a1 & a6), a3, a4, a5);  /* 0x100c602bc */
    uint64_t t_2c0 = sub_10173a174(t_2bc, 0x4, (a1 | a6) madd (a1 & a6), a3, a4, a5);  /* 0x100c602c0 */
    *(uint64_t *)(frame + 0x1bc) = (a6 > 0x0 ? 1 : 0);  /* 0x100c602cc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c0)) + (a6 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c602dc */
    *(uint64_t *)(frame + 0x1cc) = (a6 > 0x0 ? 1 : 0);  /* 0x100c602f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + (a6 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c6030c */
    *(uint64_t *)(frame + 0x1ac) = (a6 > 0x0 ? 1 : 0);  /* 0x100c60324 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + (a6 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c60334 */
    *(uint64_t *)(frame + 0x21c) = (a6 > 0x0 ? 1 : 0);  /* 0x100c60340 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x220)) + (a6 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c60350 */
    *(uint64_t *)(frame + 0x22c) = (a6 > 0x0 ? 1 : 0);  /* 0x100c60364 */
    if ((a6 > 0x0 ) goto L_100c60384;  /* 0x100c60380 */
    goto L_100c60338;  /* 0x100c60380 */
    *(uint64_t *)(frame + 0x20c) = (a6 > 0x0 ? 1 : 0);  /* 0x100c6039c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x210)) + (a6 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c603ac */
    *(uint64_t *)(frame + 0x1a0) = 0x101d78420;  /* 0x100c603bc */
    /* 0x100c603c8: fmov s1, #1.00000000 */
    /* 0x100c603cc: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x19c) = (a6 != 0x0 ? 1 : 0);  /* 0x100c603d8 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)((*(uint64_t *)(t_2c0 + 0x10)) + 0x6c) + 0x101d6c000;  /* 0x100c603e4 */
    *(uint64_t *)(frame + 0x18c) = *(uint32_t *)((*(uint64_t *)(t_2c0 + 0x10)) + 0x6c);  /* 0x100c603ec */
    if ((a6 != 0x0 ) goto L_100c60400;  /* 0x100c603f4 */
    goto L_100c603f8;  /* 0x100c603f4 */
    return t_2c0;  /* 0x100c603fc */
L_100c60400:;
}
