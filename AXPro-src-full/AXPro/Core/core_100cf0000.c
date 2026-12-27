// C / non-method helpers around 0x100cf0000 (42 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100cf0048..0x100cf04f0 (298 insns) ----
uint64_t sub_100cf0048(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t t_41c;
    uint64_t t_48c;
    uint64_t t_4d4;
    uint64_t t_4d8;
    uint64_t t_4dc;
    uint64_t t_4e0;
    uint64_t t_4e4;
    uint64_t t_4e8;
    uint64_t t_4ec;
    uint64_t v8_3f4;
L_100cf0048:;
    *(uint64_t *)(frame + 0x154) = 0x101d8f760;  /* 0x100cf0078 */
    *(uint64_t *)(frame + 0x150) = (x19 == 0x0 ? 1 : 0);  /* 0x100cf008c */
    *(uint64_t *)(frame + 0x144) = 0x101d8f770;  /* 0x100cf00a4 */
    *(uint64_t *)(frame + 0x134) = 0x101d8f780;  /* 0x100cf00a8 */
    *(uint64_t *)(frame + 0x124) = 0x101d8f790;  /* 0x100cf00bc */
    *(uint64_t *)(frame + 0x114) = 0x101d8f7a0;  /* 0x100cf00c0 */
    *(uint64_t *)(frame + 0x104) = 0x101d8f7b0;  /* 0x100cf00d4 */
    *(uint64_t *)(frame + 0xf4) = 0x101d8f7c0;  /* 0x100cf00d8 */
    *(uint64_t *)(frame + 0xe4) = 0x101d8f7d0;  /* 0x100cf00ec */
    *(uint64_t *)(frame + 0xd4) = 0x101d8f7e0;  /* 0x100cf00f0 */
    *(uint64_t *)(frame + 0xc4) = 0x101d8f7f0;  /* 0x100cf0104 */
    *(uint64_t *)(frame + 0xb4) = 0x101d8f800;  /* 0x100cf0108 */
    *(uint64_t *)(frame + 0xa4) = 0x101d8f810;  /* 0x100cf011c */
    *(uint64_t *)(frame + 0x94) = 0x101d8f820;  /* 0x100cf0120 */
    *(uint64_t *)(frame + 0x84) = 0x101d8f830;  /* 0x100cf0134 */
    *(uint64_t *)(frame + 0x74) = 0x101d8f840;  /* 0x100cf0138 */
    *(uint64_t *)(frame + 0x64) = 0x101d898c0;  /* 0x100cf0144 */
    *(uint64_t *)(frame + 0x60) = 0x12d;  /* 0x100cf014c */
    *(uint64_t *)(frame + 0x54) = 0x101d8f850;  /* 0x100cf0158 */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100cf015c */
    *(uint64_t *)(frame + 0x40) = 0x129;  /* 0x100cf0164 */
    *(uint64_t *)(frame + 0x34) = 0x101d8f860;  /* 0x100cf0170 */
    *(uint64_t *)(frame + 0x24) = 0x101d8f870;  /* 0x100cf017c */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100cf0180 */
    *(uint64_t *)(frame + 0x10) = 0x12d;  /* 0x100cf0184 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cf0188 */
    *(uint64_t *)(frame + 0x0) = 0x12e;  /* 0x100cf0190 */
    if ((x19 == 0x0 ) goto L_100cf04d8;  /* 0x100cf0198 */
    goto L_100cf019c;  /* 0x100cf0198 */
    /* ldrb w8, [x19 + 0x237] (untracked base) */
    *(uint64_t *)(frame + 0x140) = (x0 == 0x0 ? 1 : 0);  /* 0x100cf01a8 */
    if ((x0 == 0x0 ) goto L_100cf01bc;  /* 0x100cf01b8 */
    goto L_100cf04d8;  /* 0x100cf01b8 */
    *(uint64_t *)(frame + 0x130) = a0 >> 0x1f;  /* 0x100cf01c4 */
    goto *(dispatch_101d8f780[a0 >> 0x1f]);  /* table 101d8f780, 64 entries; first: 0x100cf04dc, 0x100cf01d8, 0x100cf04dc, 0x100cf01f8, 0x100cf04e0, 0x100cf0228 ... */  /* 0x100cf01d4 */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x120) = (x0 > a0 ? 1 : 0);  /* 0x100cf01e4 */
    if ((x0 > a0 ) goto L_100cf01f8;  /* 0x100cf01f4 */
    goto L_100cf04dc;  /* 0x100cf01f4 */
    /* 0x100cf0204: umaddl x20, w0, w11, x10 */
    *(uint64_t *)(frame + 0x110) = (x20 < (*(uint64_t *)(x19 + 0x8)) ? 1 : 0);  /* 0x100cf0214 */
    if ((x20 < (*(uint64_t *)(x19 + 0x8)) ) goto L_100cf0228;  /* 0x100cf0224 */
    goto L_100cf04e0;  /* 0x100cf0224 */
    /* ldr s8, [x19 + 0xb8] (untracked base) */
    /* 0x100cf022c: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x100) = (x20 <= (*(uint64_t *)(x19 + 0x8)) ? 1 : 0);  /* 0x100cf0234 */
    if ((x20 <= (*(uint64_t *)(x19 + 0x8)) ) goto L_100cf04e4;  /* 0x100cf0244 */
    goto L_100cf0248;  /* 0x100cf0244 */
    /* ldr s1, [x20 + 0x18] (untracked base) */
    /* 0x100cf024c: fcmp s8, s1 */
    /* 0x100cf0250: fcsel s1, s8, s1, ge */
    /* 0x100cf0254: fcmp s1, s0 */
    /* 0x100cf0258: fcsel s1, s1, s0, mi */
    /* 0x100cf025c: fcmp s8, s0 */
    /* 0x100cf0260: fcsel s9, s8, s1, gt */
    /* ldr s0, [x20 + 0x4] (untracked base) */
    /* 0x100cf0268: fcmp s0, s9 */
    *(uint64_t *)(frame + 0xf0) = (x20 == (*(uint64_t *)(x19 + 0x8)) ? 1 : 0);  /* 0x100cf0270 */
    if ((x20 == (*(uint64_t *)(x19 + 0x8)) ) goto L_100cf0450;  /* 0x100cf0280 */
    goto L_100cf0284;  /* 0x100cf0280 */
    /* ldr s0, [x20 + 0x10] (untracked base) */
    /* 0x100cf0288: fcmp s0, s9 */
    *(uint64_t *)(frame + 0xe0) = (x20 == (*(uint64_t *)(x19 + 0x8)) ? 1 : 0);  /* 0x100cf0290 */
    if ((x20 == (*(uint64_t *)(x19 + 0x8)) ) goto L_100cf0450;  /* 0x100cf02a0 */
    goto L_100cf02a4;  /* 0x100cf02a0 */
    /* ldrsh x12, [x20 + 0x5c] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = (x0 == x0 ? 1 : 0);  /* 0x100cf02b0 */
    if ((x0 == x0 ) goto L_100cf0424;  /* 0x100cf02c0 */
    goto L_100cf02c4;  /* 0x100cf02c0 */
    /* 0x100cf02c8: smaddl x0, w12, w8, x10 */
    /* 0x100cf02d0: ccmp x0, x11, #2, ge */
    *(uint64_t *)(frame + 0xc0) = (x0 >= x0 ? 1 : 0);  /* 0x100cf02d8 */
    if ((x0 >= x0 ) goto L_100cf04e8;  /* 0x100cf02e8 */
    goto L_100cf02ec;  /* 0x100cf02e8 */
    /* ldr w8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = (x0 == x0 ? 1 : 0);  /* 0x100cf02f8 */
    if ((x0 == x0 ) goto L_100cf0378;  /* 0x100cf0308 */
    goto L_100cf030c;  /* 0x100cf0308 */
    /* ldrsh x8, [x19 + 0x220] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 == x0 ? 1 : 0);  /* 0x100cf0318 */
    if ((x0 == x0 ) goto L_100cf0444;  /* 0x100cf0328 */
    goto L_100cf032c;  /* 0x100cf0328 */
    /* 0x100cf0330: smaddl x10, w8, w12, x10 */
    /* 0x100cf0338: ccmp x10, x11, #2, ge */
    *(uint64_t *)(frame + 0x80) = (x0 >= x0 ? 1 : 0);  /* 0x100cf0340 */
    if ((x0 >= x0 ) goto L_100cf04ec;  /* 0x100cf0350 */
    goto L_100cf0354;  /* 0x100cf0350 */
    /* ldrsh w9, [x20 + 0x56] (untracked base) */
    *(uint64_t *)(frame + 0x70) = ((*(int16_t *)((*(uint64_t *)(x19 + 0x18)) + 0x56)) < x0 ? 1 : 0);  /* 0x100cf0364 */
    if (((*(int16_t *)((*(uint64_t *)(x19 + 0x18)) + 0x56)) < x0 ) goto L_100cf0378;  /* 0x100cf0374 */
    goto L_100cf0444;  /* 0x100cf0374 */
    /* 0x100cf037c: fsub s1, s9, s0 */
    /* 0x100cf0380: fsub s1, s2, s1 */
    /* 0x100cf0384: fcmp s1, s8 */
    /* 0x100cf0388: fcsel s1, s1, s8, ge */
    /* 0x100cf038c: fadd s0, s2, s0 */
    /* 0x100cf0390: fsub s0, s0, s1 */
    /* 0x100cf0394: fcmp s1, #0.0 */
    /* 0x100cf039c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x30) = ((*(int16_t *)((*(uint64_t *)(x19 + 0x18)) + 0x56)) <= x0 ? 1 : 0) csinc 0;  /* 0x100cf03a4 */
    goto *(dispatch_101d8f860[((*(int16_t *)((*(uint64_t *)(x19 + 0x18)) + 0x56)) <= x0 ? 1 : 0) csinc 0]);  /* table 101d8f860, 64 entries; first: 0x100cf03b8, 0x100cf04d4, 0x100cf0418, 0x100cf0448, 0x100cf2f24, 0x100cf0dcc ... */  /* 0x100cf03b4 */
    /* [x20 + 0x10] = *(uint32_t *)(a0 + 0x10); (untracked base) */  /* 0x100cf03b8 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100cf03bc */
    /* ldr w8, [x200] (untracked base) */
    uint64_t v8_3f4 = (0x12450000 & ~ (*(uint32_t *)(a0))) | (*(uint32_t *)(a0)) & ~ 0x12450000 ^ (0x12450000 & ~ x0) | (x0 & ~ 0x12450000) | ~ (*(uint32_t *)(a0)) | ~ x0;  /* 0x100cf03f4 */
    *(uint64_t *)(frame + 0x20) = ((v8_3f4 ^ (*(uint32_t *)(a0 + 0x10))) == v8_3f4 ? 1 : 0);  /* 0x100cf0404 */
    if (((v8_3f4 ^ (*(uint32_t *)(a0 + 0x10))) == v8_3f4 ) goto L_100cf0448;  /* 0x100cf0414 */
    goto L_100cf0418;  /* 0x100cf0414 */
    uint64_t t_41c = sub_100cfe728(x19, a1, a2, a3, a4, a5);  /* 0x100cf041c */
    goto L_100cf0448;  /* 0x100cf0420 */
L_100cf0424:;
    /* ldr w10, [x200] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100cf0430 */
    switch ((x0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)) {  /* table 0x80085d2b00cf0e80 */  /* 0x100cf0440 */
    }
    /* [x20 + 0x10] = *(uint32_t *)(a0 + 0x10); (untracked base) */  /* 0x100cf0444 */
L_100cf0448:;
    /* [x19 + 0x23f] = *(uint32_t *)(a0 + 0x10); (untracked base) */  /* 0x100cf044c */
    return t_41c;  /* 0x100cf0464 */
    /* ldrsh w1, [x20 + 0x5a] (untracked base) */
    *(uint64_t *)(frame + 0x1f0) = (x0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100cf0474 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + (x0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf0484 */
    uint64_t t_48c = sub_100ceef8c(*(uint32_t *)(a0 + 0x10), x0, a2, a3, a4, a5);  /* 0x100cf048c */
    /* ldr s0, [x20 + 0x10] (untracked base) */
    /* 0x100cf0498: fsub s1, s9, s0 */
    /* 0x100cf049c: fsub s1, s2, s1 */
    /* 0x100cf04a0: fcmp s1, s8 */
    /* 0x100cf04a4: fcsel s1, s1, s8, ge */
    /* 0x100cf04a8: fadd s0, s2, s0 */
    /* 0x100cf04ac: fsub s0, s0, s1 */
    /* 0x100cf04b0: fcmp s1, #0.0 */
    /* 0x100cf04b8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1d0) = (x0 <= (*(uint32_t *)(a0 + 0x10)) ? 1 : 0) csinc 0;  /* 0x100cf04c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (x0 <= (*(uint32_t *)(a0 + 0x10)) ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100cf04d0 */
    uint64_t t_4d4 = sub_10178aa68(t_48c, x0, a2, a3, a4, a5);  /* 0x100cf04d4 */
    uint64_t t_4d8 = sub_10178b76c(t_4d4, x0, a2, a3, a4, a5);  /* 0x100cf04d8 */
    uint64_t t_4dc = sub_1017893f8(t_4d8, x0, a2, a3, a4, a5);  /* 0x100cf04dc */
    uint64_t t_4e0 = sub_101789b84(t_4dc, x0, a2, a3, a4, a5);  /* 0x100cf04e0 */
    uint64_t t_4e4 = sub_10178b178(t_4e0, x0, a2, a3, a4, a5);  /* 0x100cf04e4 */
    uint64_t t_4e8 = sub_10178a564(t_4e4, x0, a2, a3, a4, a5);  /* 0x100cf04e8 */
    uint64_t t_4ec = sub_10178a064(t_4e8, x0, a2, a3, a4, a5);  /* 0x100cf04ec */
}

// ---- 0x100cf04f0..0x100cf2f3c (2707 insns) ----
uint64_t sub_100cf04f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xbe0];
    uint64_t t_1044;
    uint64_t t_13b0;
    uint64_t t_1504;
    uint64_t t_15a0;
    uint64_t t_1fcc;
    uint64_t t_2244;
    uint64_t t_22e4;
    uint64_t t_23fc;
    uint64_t t_2a94;
    uint64_t t_2abc;
    uint64_t t_2c0c;
    uint64_t t_2c2c;
    uint64_t t_2c30;
    uint64_t t_2c7c;
    uint64_t t_2d44;
    uint64_t t_2e3c;
    uint64_t t_2ec4;
    uint64_t t_2ef4;
    uint64_t t_2ef8;
    uint64_t t_2efc;
    uint64_t t_2f00;
    uint64_t t_2f04;
    uint64_t t_2f08;
    uint64_t t_2f0c;
    uint64_t t_2f10;
    uint64_t t_2f14;
    uint64_t t_2f18;
    uint64_t t_2f1c;
    uint64_t t_2f20;
    uint64_t t_2f24;
    uint64_t t_2f28;
    uint64_t t_2f2c;
    uint64_t t_2f30;
    uint64_t t_2f34;
    uint64_t t_2f38;
    uint64_t v0_171c;
    uint64_t v0_1838;
    uint64_t v0_1a4c;
    uint64_t v10_12e8;
    uint64_t v10_19f0;
    uint64_t v10_2370;
    uint64_t v10_2444;
    uint64_t v10_2490;
    uint64_t v10_2768;
    uint64_t v10_286c;
    uint64_t v10_2884;
    uint64_t v10_2944;
    uint64_t v10_2960;
    uint64_t v10_ec8;
    uint64_t v11_2878;
    uint64_t v12_1140;
    uint64_t v12_18d8;
    uint64_t v12_1aec;
    uint64_t v12_1b10;
    uint64_t v12_2450;
    uint64_t v13_1f38;
    uint64_t v13_1f58;
    uint64_t v14_1bec;
    uint64_t v14_1c18;
    uint64_t v14_1c2c;
    uint64_t v14_1c40;
    uint64_t v14_1d30;
    uint64_t v14_1d9c;
    uint64_t v14_1e68;
    uint64_t v15_1c74;
    uint64_t v15_1e78;
    uint64_t v15_1ebc;
    uint64_t v15_1edc;
    uint64_t v15_1efc;
    uint64_t v16_1abc;
    uint64_t v16_1c88;
    uint64_t v16_1ce4;
    uint64_t v16_1d58;
    uint64_t v17_1794;
    uint64_t v17_17d8;
    uint64_t v17_1900;
    uint64_t v17_1910;
    uint64_t v17_192c;
    uint64_t v17_1934;
    uint64_t v17_1944;
    uint64_t v17_1954;
    uint64_t v17_195c;
    uint64_t v17_196c;
    uint64_t v17_1990;
    uint64_t v17_19a0;
    uint64_t v17_19c4;
    uint64_t v17_19cc;
    uint64_t v17_19e4;
    uint64_t v17_1a0c;
    uint64_t v17_1a30;
    uint64_t v17_1a40;
    uint64_t v17_1a64;
    uint64_t v1_178c;
    uint64_t v1_197c;
    uint64_t v1_19ac;
    uint64_t v1_20d4;
    uint64_t v23_1f78;
    uint64_t v2_1a1c;
    uint64_t v8_1148;
    uint64_t v8_1f88;
    uint64_t v8_1fe4;
    uint64_t v8_2008;
    uint64_t v8_2028;
    uint64_t v8_2160;
    uint64_t v8_2218;
    uint64_t v8_23b4;
    uint64_t v8_252c;
    uint64_t v8_26f0;
    uint64_t v8_2750;
    uint64_t v8_28d0;
    uint64_t v8_2910;
    uint64_t v8_29ac;
    uint64_t v8_29c4;
    uint64_t v8_2a1c;
    uint64_t v8_2d28;
    uint64_t v8_2d90;
    uint64_t v9_1310;
    uint64_t v9_14ec;
    uint64_t v9_1dc0;
    uint64_t v9_1dcc;
    uint64_t v9_1dd8;
    uint64_t v9_2120;
    uint64_t v9_21a8;
    uint64_t v9_24d0;
    uint64_t v9_254c;
    uint64_t v9_2614;
    uint64_t v9_263c;
    uint64_t v9_2660;
    uint64_t v9_266c;
    uint64_t v9_275c;
    uint64_t v9_2c98;
    uint64_t v9_2d78;
    uint64_t v9_2e14;
    uint64_t v9_2ea0;
L_100cf04f0:;
    *(uint64_t *)(frame + 0x3f2665ce) = 0x101d8f880;  /* 0x100cf052c */
    *(uint64_t *)(frame + 0x3f2665ca) = ((*(uint8_t *)(a0 + 0x237)) == 0x0 ? 1 : 0);  /* 0x100cf054c */
    *(uint64_t *)(frame + 0x3f26659e) = 0x101d8f890;  /* 0x100cf055c */
    *(uint64_t *)(frame + 0x3f26658e) = 0x101d898c0;  /* 0x100cf0568 */
    *(uint64_t *)(frame + 0x3f26658a) = 0x133;  /* 0x100cf0570 */
    *(uint64_t *)(frame + 0x3f26657e) = 0x101d8f8a0;  /* 0x100cf0584 */
    *(uint64_t *)(frame + 0x3f26656e) = 0x101d8f8b0;  /* 0x100cf0588 */
    *(uint64_t *)(frame + 0x3f26655e) = 0x101d8f8c0;  /* 0x100cf0594 */
    *(uint64_t *)(frame + 0x3f26654e) = 0x101d898c0;  /* 0x100cf0598 */
    *(uint64_t *)(frame + 0x3f26654a) = 0x137;  /* 0x100cf05a0 */
    *(uint64_t *)(frame + 0x3f26653e) = 0x101d8f8d0;  /* 0x100cf05b4 */
    *(uint64_t *)(frame + 0x3f26652e) = 0x101d8f8e0;  /* 0x100cf05b8 */
    *(uint64_t *)(frame + 0x3f26651e) = 0x101d898c0;  /* 0x100cf05bc */
    *(uint64_t *)(frame + 0x3f26651a) = 0x13b;  /* 0x100cf05cc */
    *(uint64_t *)(frame + 0x3f26650e) = 0x101d8f8f0;  /* 0x100cf05d0 */
    *(uint64_t *)(frame + 0x3f2664fe) = 0x101d8f900;  /* 0x100cf05dc */
    *(uint64_t *)(frame + 0x3f2664ee) = 0x101d898c0;  /* 0x100cf05e0 */
    *(uint64_t *)(frame + 0x3f2664ea) = 0x13f;  /* 0x100cf05e8 */
    *(uint64_t *)(frame + 0x3f2664de) = 0x101d898c0;  /* 0x100cf05ec */
    *(uint64_t *)(frame + 0x3f2664da) = 0x13f;  /* 0x100cf05f0 */
    *(uint64_t *)(frame + 0x3f2664ce) = 0x101d8f910;  /* 0x100cf05fc */
    *(uint64_t *)(frame + 0x3f2664be) = 0x101d898c0;  /* 0x100cf0600 */
    *(uint64_t *)(frame + 0x3f2664ba) = 0x141;  /* 0x100cf0608 */
    *(uint64_t *)(frame + 0x3f2664ae) = 0x101d8f920;  /* 0x100cf0614 */
    *(uint64_t *)(frame + 0x3f26649e) = 0x101d898c0;  /* 0x100cf0618 */
    *(uint64_t *)(frame + 0x3f26649a) = 0x143;  /* 0x100cf0620 */
    *(uint64_t *)(frame + 0x3f26648e) = 0x101d8f930;  /* 0x100cf062c */
    *(uint64_t *)(frame + 0x3f26647e) = 0x101d898c0;  /* 0x100cf0630 */
    *(uint64_t *)(frame + 0x3f26647a) = 0x145;  /* 0x100cf0638 */
    *(uint64_t *)(frame + 0x3f26646e) = 0x101d8f940;  /* 0x100cf0644 */
    *(uint64_t *)(frame + 0x3f26645e) = 0x101d898c0;  /* 0x100cf0648 */
    *(uint64_t *)(frame + 0x3f26645a) = 0x156;  /* 0x100cf0650 */
    *(uint64_t *)(frame + 0x3f26644e) = 0x101d8f950;  /* 0x100cf065c */
    *(uint64_t *)(frame + 0x3f26643e) = 0x101d8f960;  /* 0x100cf0668 */
    *(uint64_t *)(frame + 0x3f26642e) = 0x101d898c0;  /* 0x100cf066c */
    *(uint64_t *)(frame + 0x3f26642a) = 0x14b;  /* 0x100cf0674 */
    *(uint64_t *)(frame + 0x3f26641e) = 0x101d8f970;  /* 0x100cf0680 */
    *(uint64_t *)(frame + 0x3f26640e) = 0x101d8f980;  /* 0x100cf068c */
    *(uint64_t *)(frame + 0x3f2663fe) = 0x101d8f990;  /* 0x100cf0698 */
    *(uint64_t *)(frame + 0x3f2663ee) = 0x101d898c0;  /* 0x100cf069c */
    *(uint64_t *)(frame + 0x3f2663ea) = 0x150;  /* 0x100cf06a4 */
    *(uint64_t *)(frame + 0x3f2663de) = 0x101d8f9a0;  /* 0x100cf06b0 */
    *(uint64_t *)(frame + 0x3f2663ce) = 0x101d8f9b0;  /* 0x100cf06bc */
    *(uint64_t *)(frame + 0x3f2663be) = 0x101d898c0;  /* 0x100cf06c0 */
    *(uint64_t *)(frame + 0x3f2663ba) = 0x153;  /* 0x100cf06c8 */
    *(uint64_t *)(frame + 0x3f2663ae) = 0x101d8f9c0;  /* 0x100cf06d4 */
    *(uint64_t *)(frame + 0x3f26639e) = 0x101d898c0;  /* 0x100cf06d8 */
    *(uint64_t *)(frame + 0x3f26639a) = 0x156;  /* 0x100cf06dc */
    *(uint64_t *)(frame + 0x3f26638e) = 0x101d898c0;  /* 0x100cf06e0 */
    *(uint64_t *)(frame + 0x3f26638a) = 0x156;  /* 0x100cf06ec */
    *(uint64_t *)(frame + 0x3f26637e) = 0x101d8f9d0;  /* 0x100cf06f0 */
    *(uint64_t *)(frame + 0x3f26636e) = 0x101d8f9e0;  /* 0x100cf06fc */
    *(uint64_t *)(frame + 0x3f26635e) = 0x101d898c0;  /* 0x100cf0700 */
    *(uint64_t *)(frame + 0x3f26635a) = 0x159;  /* 0x100cf0708 */
    *(uint64_t *)(frame + 0x3f26634e) = 0x101d8f9f0;  /* 0x100cf071c */
    *(uint64_t *)(frame + 0x3f26633e) = 0x101d8fa00;  /* 0x100cf0720 */
    *(uint64_t *)(frame + 0x3f26632e) = 0x101d8fa10;  /* 0x100cf072c */
    *(uint64_t *)(frame + 0x3f26631e) = 0x101d898c0;  /* 0x100cf0730 */
    *(uint64_t *)(frame + 0x3f26631a) = 0x15e;  /* 0x100cf0738 */
    *(uint64_t *)(frame + 0x3f26630e) = 0x101d898c0;  /* 0x100cf073c */
    *(uint64_t *)(frame + 0x3f26630a) = 0x15f;  /* 0x100cf074c */
    *(uint64_t *)(frame + 0x3f2662fe) = 0x101d8fa20;  /* 0x100cf0750 */
    *(uint64_t *)(frame + 0x3f2662ee) = 0x101d898c0;  /* 0x100cf0754 */
    *(uint64_t *)(frame + 0x3f2662ea) = 0x162;  /* 0x100cf0764 */
    *(uint64_t *)(frame + 0x3f2662de) = 0x101d8fa30;  /* 0x100cf0768 */
    *(uint64_t *)(frame + 0x3f2662ce) = 0x101d8fa40;  /* 0x100cf077c */
    *(uint64_t *)(frame + 0x3f2662be) = 0x101d8fa50;  /* 0x100cf0780 */
    *(uint64_t *)(frame + 0x3f2662ae) = 0x101d8fa60;  /* 0x100cf0794 */
    *(uint64_t *)(frame + 0x3f26629e) = 0x101d8fa70;  /* 0x100cf0798 */
    *(uint64_t *)(frame + 0x3f26628e) = 0x101d8fa80;  /* 0x100cf07ac */
    *(uint64_t *)(frame + 0x3f26627e) = 0x101d8fa90;  /* 0x100cf07b0 */
    *(uint64_t *)(frame + 0x3f26626e) = 0x101d898c0;  /* 0x100cf07b4 */
    *(uint64_t *)(frame + 0x3f26626a) = 0x16e;  /* 0x100cf07c4 */
    *(uint64_t *)(frame + 0x3f26625e) = 0x101d8faa0;  /* 0x100cf07c8 */
    *(uint64_t *)(frame + 0x3f26624e) = 0x101d8fab0;  /* 0x100cf07dc */
    *(uint64_t *)(frame + 0x3f26623e) = 0x101d8fac0;  /* 0x100cf07e0 */
    *(uint64_t *)(frame + 0x3f26622e) = 0x101d898c0;  /* 0x100cf07e4 */
    *(uint64_t *)(frame + 0x3f26622a) = 0x16e;  /* 0x100cf07e8 */
    *(uint64_t *)(frame + 0x3f26621e) = 0x101d898c0;  /* 0x100cf07ec */
    *(uint64_t *)(frame + 0x3f26621a) = 0x17d;  /* 0x100cf07f4 */
    *(uint64_t *)(frame + 0x3f26620e) = 0x101d8fad0;  /* 0x100cf0800 */
    *(uint64_t *)(frame + 0x3f2661fe) = 0x101d8fae0;  /* 0x100cf080c */
    *(uint64_t *)(frame + 0x3f2661ee) = 0x101d898c0;  /* 0x100cf0810 */
    *(uint64_t *)(frame + 0x3f2661ea) = 0x172;  /* 0x100cf0818 */
    *(uint64_t *)(frame + 0x3f2661de) = 0x101d898c0;  /* 0x100cf081c */
    *(uint64_t *)(frame + 0x3f2661da) = 0x173;  /* 0x100cf0824 */
    *(uint64_t *)(frame + 0x3f2661ce) = 0x101d8faf0;  /* 0x100cf0830 */
    *(uint64_t *)(frame + 0x3f2661be) = 0x101d8fb00;  /* 0x100cf083c */
    *(uint64_t *)(frame + 0x3f2661ae) = 0x101d8fb10;  /* 0x100cf0848 */
    *(uint64_t *)(frame + 0x3f26619e) = 0x101d898c0;  /* 0x100cf084c */
    *(uint64_t *)(frame + 0x3f26619a) = 0x178;  /* 0x100cf0854 */
    *(uint64_t *)(frame + 0x3f26618e) = 0x101d8fb20;  /* 0x100cf0860 */
    *(uint64_t *)(frame + 0x3f26617e) = 0x101d8fb30;  /* 0x100cf086c */
    *(uint64_t *)(frame + 0x3f26616e) = 0x101d8fb40;  /* 0x100cf0878 */
    *(uint64_t *)(frame + 0x3f26615e) = 0x101d898c0;  /* 0x100cf087c */
    *(uint64_t *)(frame + 0x3f26615a) = 0x17d;  /* 0x100cf0880 */
    *(uint64_t *)(frame + 0x3f26614e) = 0x101d898c0;  /* 0x100cf0884 */
    *(uint64_t *)(frame + 0x3f26614a) = 0x17e;  /* 0x100cf088c */
    *(uint64_t *)(frame + 0x3f26613e) = 0x101d8fb50;  /* 0x100cf0898 */
    *(uint64_t *)(frame + 0x3f26612e) = 0x101d8fb60;  /* 0x100cf08a4 */
    *(uint64_t *)(frame + 0x3f26611e) = 0x101d898c0;  /* 0x100cf08a8 */
    *(uint64_t *)(frame + 0x3f26611a) = 0x181;  /* 0x100cf08b0 */
    *(uint64_t *)(frame + 0x3f26610e) = 0x101d8fb70;  /* 0x100cf08bc */
    *(uint64_t *)(frame + 0x3f2660fe) = 0x101d8fb80;  /* 0x100cf08c8 */
    *(uint64_t *)(frame + 0x3f2660ee) = 0x101d898c0;  /* 0x100cf08cc */
    *(uint64_t *)(frame + 0x3f2660ea) = 0x185;  /* 0x100cf08d4 */
    *(uint64_t *)(frame + 0x3f2660de) = 0x101d898c0;  /* 0x100cf08d8 */
    *(uint64_t *)(frame + 0x3f2660da) = 0x185;  /* 0x100cf08e4 */
    *(uint64_t *)(frame + 0x3f2660ce) = 0x101d8fb90;  /* 0x100cf08e8 */
    *(uint64_t *)(frame + 0x3f2660be) = 0x101d898c0;  /* 0x100cf08ec */
    *(uint64_t *)(frame + 0x3f2660ba) = 0x189;  /* 0x100cf08fc */
    *(uint64_t *)(frame + 0x3f2660ae) = 0x101d8fba0;  /* 0x100cf0900 */
    *(uint64_t *)(frame + 0x3f26609e) = 0x101d898c0;  /* 0x100cf0904 */
    *(uint64_t *)(frame + 0x3f26609a) = 0x192;  /* 0x100cf0914 */
    *(uint64_t *)(frame + 0x3f26608e) = 0x101d8fbb0;  /* 0x100cf0918 */
    *(uint64_t *)(frame + 0x3f26607e) = 0x101d8fbc0;  /* 0x100cf092c */
    *(uint64_t *)(frame + 0x3f26606e) = 0x101d8fbd0;  /* 0x100cf0930 */
    *(uint64_t *)(frame + 0x3f26605e) = 0x101d898c0;  /* 0x100cf0934 */
    *(uint64_t *)(frame + 0x3f26605a) = 0x18e;  /* 0x100cf0944 */
    *(uint64_t *)(frame + 0x3f26604e) = 0x101d8fbe0;  /* 0x100cf0948 */
    *(uint64_t *)(frame + 0x3f26603e) = 0x101d898c0;  /* 0x100cf094c */
    *(uint64_t *)(frame + 0x3f26603a) = 0x190;  /* 0x100cf0954 */
    *(uint64_t *)(frame + 0x3f26602e) = 0x101d898c0;  /* 0x100cf0958 */
    *(uint64_t *)(frame + 0x3f26602a) = 0x191;  /* 0x100cf0960 */
    *(uint64_t *)(frame + 0x3f26601e) = 0x101d8fbf0;  /* 0x100cf0974 */
    *(uint64_t *)(frame + 0x3f26600e) = 0x101d8fc00;  /* 0x100cf0978 */
    *(uint64_t *)(frame + 0x3f265ffe) = 0x101d8fc10;  /* 0x100cf098c */
    *(uint64_t *)(frame + 0x3f265fee) = 0x101d8fc20;  /* 0x100cf0990 */
    *(uint64_t *)(frame + 0x3f265fde) = 0x101d8fc30;  /* 0x100cf099c */
    *(uint64_t *)(frame + 0x3f265fce) = 0x101d898c0;  /* 0x100cf09a0 */
    *(uint64_t *)(frame + 0x3f265fca) = 0x199;  /* 0x100cf09a8 */
    *(uint64_t *)(frame + 0x3f265fbe) = 0x101d8fc40;  /* 0x100cf09bc */
    *(uint64_t *)(frame + 0x3f265fae) = 0x101d8fc50;  /* 0x100cf09c0 */
    *(uint64_t *)(frame + 0x3f265f9e) = 0x101d898c0;  /* 0x100cf09c4 */
    *(uint64_t *)(frame + 0x3f265f9a) = 0x19f;  /* 0x100cf09d4 */
    *(uint64_t *)(frame + 0x3f265f8e) = 0x101d8fc60;  /* 0x100cf09d8 */
    *(uint64_t *)(frame + 0x3f265f7e) = 0x101d898c0;  /* 0x100cf09dc */
    *(uint64_t *)(frame + 0x3f265f7a) = 0x19f;  /* 0x100cf09e0 */
    *(uint64_t *)(frame + 0x3f265f6e) = 0x101d8fc70;  /* 0x100cf09ec */
    *(uint64_t *)(frame + 0x3f265f5e) = 0x101d8fc80;  /* 0x100cf09f8 */
    *(uint64_t *)(frame + 0x3f265f4e) = 0x101d8fc90;  /* 0x100cf0a04 */
    *(uint64_t *)(frame + 0x3f265f3e) = 0x101d898c0;  /* 0x100cf0a08 */
    *(uint64_t *)(frame + 0x3f265f3a) = 0x1a3;  /* 0x100cf0a10 */
    *(uint64_t *)(frame + 0x3f265f2e) = 0x101d8fca0;  /* 0x100cf0a1c */
    *(uint64_t *)(frame + 0x3f265f1e) = 0x101d898c0;  /* 0x100cf0a20 */
    *(uint64_t *)(frame + 0x3f265f1a) = 0x1a5;  /* 0x100cf0a28 */
    *(uint64_t *)(frame + 0x3f265f0e) = 0x101d8fcb0;  /* 0x100cf0a34 */
    *(uint64_t *)(frame + 0x3f265efe) = 0x101d898c0;  /* 0x100cf0a38 */
    *(uint64_t *)(frame + 0x3f265efa) = 0x1a9;  /* 0x100cf0a40 */
    *(uint64_t *)(frame + 0x3f265eee) = 0x101d8fcc0;  /* 0x100cf0a4c */
    *(uint64_t *)(frame + 0x3f265ede) = 0x101d898c0;  /* 0x100cf0a50 */
    *(uint64_t *)(frame + 0x3f265eda) = 0x1cd;  /* 0x100cf0a58 */
    *(uint64_t *)(frame + 0x3f265ece) = 0x101d8fcd0;  /* 0x100cf0a64 */
    *(uint64_t *)(frame + 0x3f265ebe) = 0x101d8fce0;  /* 0x100cf0a70 */
    *(uint64_t *)(frame + 0x3f265eae) = 0x101d8fcf0;  /* 0x100cf0a7c */
    *(uint64_t *)(frame + 0x3f265e9e) = 0x101d898c0;  /* 0x100cf0a80 */
    *(uint64_t *)(frame + 0x3f265e9a) = 0x1af;  /* 0x100cf0a88 */
    *(uint64_t *)(frame + 0x3f265e8e) = 0x101d8fd00;  /* 0x100cf0a94 */
    *(uint64_t *)(frame + 0x3f265e7e) = 0x101d8fd10;  /* 0x100cf0aa0 */
    *(uint64_t *)(frame + 0x3f265e6e) = 0x101d898c0;  /* 0x100cf0aa4 */
    *(uint64_t *)(frame + 0x3f265e6a) = 0x1b2;  /* 0x100cf0aac */
    *(uint64_t *)(frame + 0x3f265e5e) = 0x101d8fd20;  /* 0x100cf0ab8 */
    *(uint64_t *)(frame + 0x3f265e4e) = 0x101d898c0;  /* 0x100cf0abc */
    *(uint64_t *)(frame + 0x3f265e4a) = 0x1c7;  /* 0x100cf0ac4 */
    *(uint64_t *)(frame + 0x3f265e3e) = 0x101d8fd30;  /* 0x100cf0ad0 */
    *(uint64_t *)(frame + 0x3f265e2e) = 0x101d898c0;  /* 0x100cf0ad4 */
    *(uint64_t *)(frame + 0x3f265e2a) = 0x1b8;  /* 0x100cf0adc */
    *(uint64_t *)(frame + 0x3f265e1e) = 0x101d8fd40;  /* 0x100cf0ae8 */
    *(uint64_t *)(frame + 0x3f265e0e) = 0x101d898c0;  /* 0x100cf0aec */
    *(uint64_t *)(frame + 0x3f265e0a) = 0x1b8;  /* 0x100cf0af0 */
    *(uint64_t *)(frame + 0x3f265dfe) = 0x101d8fd50;  /* 0x100cf0afc */
    *(uint64_t *)(frame + 0x3f265dee) = 0x101d898c0;  /* 0x100cf0b00 */
    *(uint64_t *)(frame + 0x3f265dea) = 0x1ba;  /* 0x100cf0b08 */
    *(uint64_t *)(frame + 0x3f265dde) = 0x101d8fd60;  /* 0x100cf0b14 */
    *(uint64_t *)(frame + 0x3f265dce) = 0x101d8fd70;  /* 0x100cf0b20 */
    *(uint64_t *)(frame + 0x3f265dbe) = 0x101d898c0;  /* 0x100cf0b24 */
    *(uint64_t *)(frame + 0x3f265dba) = 0x1be;  /* 0x100cf0b2c */
    *(uint64_t *)(frame + 0x3f265dae) = 0x101d8fd80;  /* 0x100cf0b38 */
    *(uint64_t *)(frame + 0x3f265d9e) = 0x101d898c0;  /* 0x100cf0b3c */
    *(uint64_t *)(frame + 0x3f265d9a) = 0x1c0;  /* 0x100cf0b44 */
    *(uint64_t *)(frame + 0x3f265d8e) = 0x101d8fd90;  /* 0x100cf0b50 */
    *(uint64_t *)(frame + 0x3f265d7e) = 0x101d8fda0;  /* 0x100cf0b5c */
    *(uint64_t *)(frame + 0x3f265d6e) = 0x101d898c0;  /* 0x100cf0b60 */
    *(uint64_t *)(frame + 0x3f265d6a) = 0x1c4;  /* 0x100cf0b68 */
    *(uint64_t *)(frame + 0x3f265d5e) = 0x101d898c0;  /* 0x100cf0b6c */
    *(uint64_t *)(frame + 0x3f265d5a) = 0x1c4;  /* 0x100cf0b70 */
    *(uint64_t *)(frame + 0x3f265d4e) = 0x101d8fdb0;  /* 0x100cf0b7c */
    *(uint64_t *)(frame + 0x3f265d3e) = 0x101d898c0;  /* 0x100cf0b80 */
    *(uint64_t *)(frame + 0x3f265d3a) = 0x1c6;  /* 0x100cf0b88 */
    *(uint64_t *)(frame + 0x3f265d2e) = 0x101d898c0;  /* 0x100cf0b8c */
    *(uint64_t *)(frame + 0x3f265d2a) = 0x1c7;  /* 0x100cf0b90 */
    *(uint64_t *)(frame + 0x3f265d1e) = 0x101d8fdc0;  /* 0x100cf0b9c */
    *(uint64_t *)(frame + 0x3f265d0e) = 0x101d8fdd0;  /* 0x100cf0ba8 */
    *(uint64_t *)(frame + 0x3f265cfe) = 0x101d8fde0;  /* 0x100cf0bb4 */
    *(uint64_t *)(frame + 0x3f265cee) = 0x101d898c0;  /* 0x100cf0bb8 */
    *(uint64_t *)(frame + 0x3f265cea) = 0x1cd;  /* 0x100cf0bbc */
    *(uint64_t *)(frame + 0x3f265cde) = 0x101d8fdf0;  /* 0x100cf0bc8 */
    *(uint64_t *)(frame + 0x3f265cce) = 0x101d8fe00;  /* 0x100cf0bd4 */
    *(uint64_t *)(frame + 0x3f265cbe) = 0x101d8fe10;  /* 0x100cf0be0 */
    *(uint64_t *)(frame + 0x3f265cae) = 0x101d898c0;  /* 0x100cf0be4 */
    *(uint64_t *)(frame + 0x3f265caa) = 0x1d2;  /* 0x100cf0bec */
    *(uint64_t *)(frame + 0x3f265c9e) = 0x101d8fe20;  /* 0x100cf0bf8 */
    *(uint64_t *)(frame + 0x3f265c8e) = 0x101d898c0;  /* 0x100cf0bfc */
    *(uint64_t *)(frame + 0x3f265c8a) = 0x1d4;  /* 0x100cf0c04 */
    *(uint64_t *)(frame + 0x3f265c7e) = 0x101d8fe30;  /* 0x100cf0c10 */
    *(uint64_t *)(frame + 0x3f265c6e) = 0x101d898c0;  /* 0x100cf0c14 */
    *(uint64_t *)(frame + 0x3f265c6a) = 0x1d6;  /* 0x100cf0c1c */
    *(uint64_t *)(frame + 0x3f265c5e) = 0x101d8fe40;  /* 0x100cf0c28 */
    *(uint64_t *)(frame + 0x3f265c4e) = 0x101d898c0;  /* 0x100cf0c2c */
    *(uint64_t *)(frame + 0x3f265c4a) = 0x1d8;  /* 0x100cf0c34 */
    *(uint64_t *)(frame + 0x3f265c3e) = 0x101d8fe50;  /* 0x100cf0c40 */
    *(uint64_t *)(frame + 0x3f265c2e) = 0x101d898c0;  /* 0x100cf0c44 */
    *(uint64_t *)(frame + 0x3f265c2a) = 0x1dd;  /* 0x100cf0c4c */
    *(uint64_t *)(frame + 0x3f265c1e) = 0x101d8fe60;  /* 0x100cf0c58 */
    *(uint64_t *)(frame + 0x3f265c0e) = 0x101d898c0;  /* 0x100cf0c5c */
    *(uint64_t *)(frame + 0x3f265c0a) = 0x1dc;  /* 0x100cf0c64 */
    *(uint64_t *)(frame + 0x3f265bfe) = 0x101d898c0;  /* 0x100cf0c68 */
    *(uint64_t *)(frame + 0x3f265bfa) = 0x1dd;  /* 0x100cf0c74 */
    *(uint64_t *)(frame + 0x3f265bee) = 0x101d8fe70;  /* 0x100cf0c78 */
    *(uint64_t *)(frame + 0x3f265bde) = 0x101d898c0;  /* 0x100cf0c7c */
    *(uint64_t *)(frame + 0x3f265bda) = 0x1df;  /* 0x100cf0c8c */
    *(uint64_t *)(frame + 0x3f265bce) = 0x101d8fe80;  /* 0x100cf0c90 */
    *(uint64_t *)(frame + 0x3f265bbe) = 0x101d8fe90;  /* 0x100cf0ca4 */
    *(uint64_t *)(frame + 0x3f265bae) = 0x101d8fea0;  /* 0x100cf0ca8 */
    *(uint64_t *)(frame + 0x3f265b9e) = 0x101d8feb0;  /* 0x100cf0cbc */
    *(uint64_t *)(frame + 0x3f265b8e) = 0x101d8fec0;  /* 0x100cf0cc0 */
    *(uint64_t *)(frame + 0x3f265b7e) = 0x101d8fed0;  /* 0x100cf0cd4 */
    *(uint64_t *)(frame + 0x3f265b6e) = 0x101d8fee0;  /* 0x100cf0cd8 */
    *(uint64_t *)(frame + 0x3f265b5e) = 0x101d8fef0;  /* 0x100cf0cec */
    *(uint64_t *)(frame + 0x3f265b4e) = 0x101d8ff00;  /* 0x100cf0cf0 */
    *(uint64_t *)(frame + 0x3f265b3e) = 0x101d8ff10;  /* 0x100cf0cfc */
    *(uint64_t *)(frame + 0x3f265b2e) = 0x101d898c0;  /* 0x100cf0d00 */
    *(uint64_t *)(frame + 0x3f265b2a) = 0x1ea;  /* 0x100cf0d08 */
    *(uint64_t *)(frame + 0x3f265b1e) = 0x101d8ff20;  /* 0x100cf0d1c */
    *(uint64_t *)(frame + 0x3f265b0e) = 0x101d8ff30;  /* 0x100cf0d20 */
    *(uint64_t *)(frame + 0x3f265afe) = 0x101d898c0;  /* 0x100cf0d24 */
    *(uint64_t *)(frame + 0x3f265afa) = 0x1ed;  /* 0x100cf0d34 */
    *(uint64_t *)(frame + 0x3f265aee) = 0x101d8ff40;  /* 0x100cf0d38 */
    *(uint64_t *)(frame + 0x3f265ade) = 0x101d8ff50;  /* 0x100cf0d44 */
    *(uint64_t *)(frame + 0x3f265ace) = 0x101d898c0;  /* 0x100cf0d48 */
    *(uint64_t *)(frame + 0x3f265aca) = 0x1f0;  /* 0x100cf0d50 */
    *(uint64_t *)(frame + 0x3f265abe) = 0x101d8ff60;  /* 0x100cf0d5c */
    *(uint64_t *)(frame + 0x3f265aae) = 0x101d898c0;  /* 0x100cf0d60 */
    *(uint64_t *)(frame + 0x3f265aaa) = 0x1f7;  /* 0x100cf0d68 */
    *(uint64_t *)(frame + 0x3f265a9e) = 0x101d8ff70;  /* 0x100cf0d7c */
    *(uint64_t *)(frame + 0x3f265a8e) = 0x101d8ff80;  /* 0x100cf0d80 */
    *(uint64_t *)(frame + 0x3f265a7e) = 0x101d898c0;  /* 0x100cf0d84 */
    *(uint64_t *)(frame + 0x3f265a7a) = 0x1f7;  /* 0x100cf0d88 */
    *(uint64_t *)(frame + 0x3f265a6e) = 0x101d8ff90;  /* 0x100cf0d94 */
    *(uint64_t *)(frame + 0x3f265a5e) = 0x101d898c0;  /* 0x100cf0d98 */
    *(uint64_t *)(frame + 0x3f265a5a) = 0x1f9;  /* 0x100cf0da0 */
    *(uint64_t *)(frame + 0x3f265a4e) = 0x101d8ffa0;  /* 0x100cf0dac */
    *(uint64_t *)(frame + 0x3f265a3e) = 0x101d898c0;  /* 0x100cf0db0 */
    *(uint64_t *)(frame + 0x3f265a3a) = 0x1fc;  /* 0x100cf0db8 */
    *(uint64_t *)(frame + 0x3f265a2e) = 0x101d898c0;  /* 0x100cf0dbc */
    *(uint64_t *)(frame + 0x3f265a2a) = 0x1fc;  /* 0x100cf0dc0 */
    if (((*(uint8_t *)(a0 + 0x237)) == 0x0 ) goto L_100cf0dcc;  /* 0x100cf0dc8 */
    goto L_100cf2f24;  /* 0x100cf0dc8 */
    *(uint64_t *)(frame + 0x3f265a22) = *(uint32_t *)(a0 + 0x4);  /* 0x100cf0dd4 */
    *(uint8_t *)(a0 + 0x240) = 0x1;  /* 0x100cf0ddc */
    *(uint16_t *)(a0 + 0x202) = 0;  /* 0x100cf0de0 */
    _bzero(*(uint64_t *)(a0 + 0x50), (*(uint32_t *)(a0 + 0x6c)) + 0x1f >> 0x5 sbfiz 0x2);  /* 0x100cf0df8 */
    _bzero(*(uint64_t *)(a0 + 0x48), (*(uint32_t *)(a0 + 0x6c)) - 0x2cf35a6a + 0x1f + 0x2cf35a6a >> 0x5 sbfiz 0x2);  /* 0x100cf0e20 */
    *(uint64_t *)(frame + 0x3f265a26) = 0;  /* 0x100cf0e24 */
    *(uint16_t *)(a0 + 0x21c) = 0xffff;  /* 0x100cf0e38 */
    /* ldr s0, [x20 + 0xc8c] (untracked base) */
    /* 0x100cf0e44: fmov s1, #1.00000000 */
    /* 0x100cf0e48: fcmp s0, s1 */
    /* 0x100cf0e4c: fcsel s0, s1, s0, ls */
    *(uint64_t *)(a0 + 0xb8) = x0;  /* 0x100cf0e50 */
    *(uint64_t *)(frame + 0x3f26659a) = ((*(uint32_t *)(a0 + 0x6c)) > x0 ? 1 : 0);  /* 0x100cf0e60 */
    /* 0x100cf0e70: movi d8, #0000000000000000 */
    /* 0x100cf0e74: movi d9, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x6c)) > x0 ) goto L_100cf0f60;  /* 0x100cf0e7c */
    goto L_100cf0e80;  /* 0x100cf0e7c */
    *(uint64_t *)(frame + 0x3f26657a) = ((*(uint32_t *)(a0 + 0x4)) | x0 == (*(uint32_t *)(a0 + 0x4)) ^ x0 ? 1 : 0);  /* 0x100cf0e94 */
    if (((*(uint32_t *)(a0 + 0x4)) | x0 == (*(uint32_t *)(a0 + 0x4)) ^ x0 ) goto L_100cf0ee0;  /* 0x100cf0ea4 */
    goto L_100cf0ea8;  /* 0x100cf0ea4 */
    uint64_t v10_ec8 = ((*(uint32_t *)(a0 + 0x4)) == x0 ? 1 : 0) csinc 0 & ((*(uint32_t *)(a0 + 0x4)) == x0 ? 1 : 0) ^ ((*(uint16_t *)(a0 + 0x200)) == x0 ? 1 : 0) ^ x0;  /* 0x100cf0ec8 */
    *(uint64_t *)(frame + 0x3f26636a) = v10_ec8;  /* 0x100cf0ecc */
    goto *(dispatch_101d8f9e0[v10_ec8]);  /* table 101d8f9e0, 64 entries; first: 0x100cf0ee0, 0x100cf1568, 0x100cf15a0, 0x100cf0f10, 0x100cf0f2c, 0x100cf1508 ... */  /* 0x100cf0edc */
    *(uint16_t *)(a0 + 0x21e) = x0;  /* 0x100cf0ee0 */
    /* 0x100cf0ef4: ccmn w10, #1, #0, ge */
    *(uint64_t *)(frame + 0x3f26634a) = ((*(int16_t *)(a0 + 0x21c)) == x0 ? 1 : 0);  /* 0x100cf0efc */
    if (((*(int16_t *)(a0 + 0x21c)) == x0 ) goto L_100cf0f10;  /* 0x100cf0f0c */
    goto L_100cf15a0;  /* 0x100cf0f0c */
    *(uint64_t *)(frame + 0x3f26633a) = 0x0 & x0;  /* 0x100cf0f14 */
    goto *(dispatch_101d8fa00[0x0 & x0]);  /* table 101d8fa00, 64 entries; first: 0x100cf0f2c, 0x100cf1508, 0x100cf152c, 0x100cf15a4, 0x100cf1844, 0x100cf15dc ... */  /* 0x100cf0f28 */
    *(uint64_t *)(a0 + 0x220) = x0;  /* 0x100cf0f30 */
    *(uint64_t *)(frame + 0x3f2662fa) = ((*(uint32_t *)(a0 + 0x6c)) > x0 ? 1 : 0);  /* 0x100cf0f3c */
    /* 0x100cf0f48: movi d0, #0000000000000000 */
    /* 0x100cf0f50: movi d1, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x6c)) > x0 ) goto L_100cf15dc;  /* 0x100cf0f5c */
    goto L_100cf1844;  /* 0x100cf0f5c */
    *(uint64_t *)(frame + 0x3f265a26) = 0;  /* 0x100cf0f68 */
    *(uint64_t *)(frame + 0x3f26656a) = ((*(uint64_t *)(a0 + 0x28)) + 0 < (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100cf0f84 */
    if (((*(uint64_t *)(a0 + 0x28)) + 0 < (*(uint32_t *)(a0 + 0x4)) ) goto L_100cf0f9c;  /* 0x100cf0f98 */
    goto L_100cf1504;  /* 0x100cf0f98 */
    *(uint64_t *)(frame + 0x3f26655a) = (x0 == (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) ? 1 : 0);  /* 0x100cf0fa8 */
    if ((x0 == (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) ) goto L_100cf0fec;  /* 0x100cf0fb8 */
    goto L_100cf0fbc;  /* 0x100cf0fb8 */
    *(uint8_t *)(a0 + 0x240) = 0;  /* 0x100cf0fbc */
    /* 0x100cf0fc8: smaddl x20, w26, w8, x9 */
    /* 0x100cf0fd0: ccmp x20, x10, #2, ge */
    *(uint64_t *)(frame + 0x3f26653a) = ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >= x0 ? 1 : 0);  /* 0x100cf0fd8 */
    if (((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >= x0 ) goto L_100cf2ef4;  /* 0x100cf0fe8 */
    goto L_100cf1018;  /* 0x100cf0fe8 */
    /* 0x100cf0ff4: smaddl x20, w26, w8, x9 */
    /* 0x100cf0ffc: ccmp x20, x10, #2, ge */
    *(uint64_t *)(frame + 0x3f26653a) = ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >= x0 ? 1 : 0);  /* 0x100cf1004 */
    if (((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >= x0 ) goto L_100cf2ef4;  /* 0x100cf1014 */
    goto L_100cf1018;  /* 0x100cf1014 */
    *(uint64_t *)(frame + 0x3f26652a) = ((*(int16_t *)(a0 + 0x206)) > (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) ? 1 : 0);  /* 0x100cf1024 */
    if (((*(int16_t *)(a0 + 0x206)) > (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) ) goto L_100cf1080;  /* 0x100cf1034 */
    goto L_100cf1038;  /* 0x100cf1034 */
    uint64_t t_1044 = sub_100cf2f3c(a0, x20, x0, a3, a4, a5);  /* 0x100cf1044 */
    /* [x20 + 0x54] = x0; (untracked base) */  /* 0x100cf104c */
    /* [x20 + 0x34] = 0; (untracked base) */  /* 0x100cf1050 */
    /* [x20 + 0x20] = x0; (untracked base) */  /* 0x100cf1058 */
    *(uint64_t *)(frame + 0x3f26650a) = ((*(uint32_t *)(a0 + 0x4)) ^ x0 == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100cf106c */
    if (((*(uint32_t *)(a0 + 0x4)) ^ x0 == (*(uint32_t *)(a0 + 0x4)) ) goto L_100cf10cc;  /* 0x100cf107c */
    goto L_100cf10a4;  /* 0x100cf107c */
    *(uint64_t *)(frame + 0x3f26650a) = ((*(uint32_t *)(a0 + 0x4)) ^ x0 == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100cf1090 */
    if (((*(uint32_t *)(a0 + 0x4)) ^ x0 == (*(uint32_t *)(a0 + 0x4)) ) goto L_100cf10cc;  /* 0x100cf10a0 */
    goto L_100cf10a4;  /* 0x100cf10a0 */
    /* ldr w9, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x3f2664fa) = ((x0 | x0) == x0 ? 1 : 0);  /* 0x100cf10b8 */
    if (((x0 | x0) == x0 ) goto L_100cf129c;  /* 0x100cf10c8 */
    goto L_100cf10cc;  /* 0x100cf10c8 */
    /* [x20 + 0x68] = x0; (untracked base) */  /* 0x100cf10d0 */
    /* ldrb w10, [x20 + 0x67] (untracked base) */
    *(uint64_t *)(frame + 0x3f2664ca) = (x0 == x0 ? 1 : 0);  /* 0x100cf10e0 */
    if ((x0 == x0 ) goto L_100cf1100;  /* 0x100cf10f0 */
    goto L_100cf10f4;  /* 0x100cf10f0 */
    /* [x20 + 0x67] = x0; (untracked base) */  /* 0x100cf10f4 */
    *(uint8_t *)(a0 + 0x23f) = x0;  /* 0x100cf10fc */
    /* ldr w10, [x200] (untracked base) */
    /* [x20 + 0x66] = x0 & ((x0 ^ x0) == x0 ? 1 : 0); (untracked base) */  /* 0x100cf1114 */
    /* ldrh w11, [x20 + 0x5e] (untracked base) */
    uint64_t v12_1140 = (*(uint32_t *)(a0 + 0x4)) ubfx x0 cinc x0 - (x0 >= x0 ? 0 : (*(uint32_t *)(a0 + 0x4)) ubfx x0) ^ (x0 & ((x0 ^ x0) == x0 ? 1 : 0)) csinc 0;  /* 0x100cf1140 */
    uint64_t v8_1148 = (*(uint32_t *)(a0 + 0x4)) ubfx x0 cinc x0 - (x0 >= x0 ? 0 : (*(uint32_t *)(a0 + 0x4)) ubfx x0) | (x0 & ((x0 ^ x0) == x0 ? 1 : 0)) csinc 0;  /* 0x100cf1148 */
    *(uint64_t *)(frame + 0x3f2664aa) = (v8_1148 & (v12_1140 ^ x0)) & x0;  /* 0x100cf1154 */
    goto *(dispatch_101d8f920[(v8_1148 & (v12_1140 ^ x0)) & x0]);  /* table 101d8f920, 64 entries; first: 0x100cf116c, 0x100cf1224, 0x100cf125c, 0x100cf11ac, 0x100cf1270, 0x100cf11c8 ... */  /* 0x100cf1168 */
    *(uint8_t *)(a0 + 0x23a) = x0;  /* 0x100cf1170 */
    /* ldr s0, [x200] (untracked base) */
    /* 0x100cf1190: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x3f26648a) = ((x0 | x0) < 0 ? 1 : 0);  /* 0x100cf1198 */
    if (((x0 | x0) < 0 ) goto L_100cf11ac;  /* 0x100cf11a8 */
    goto L_100cf125c;  /* 0x100cf11a8 */
    /* [x20 + 0x6f] = x0; (untracked base) */  /* 0x100cf11b0 */
    *(uint64_t *)(frame + 0x3f26646a) = x0 & ((x0 ^ x0) == x0 ? 1 : 0);  /* 0x100cf11b4 */
    if (x0 & ((x0 ^ x0) == x0 ) goto L_100cf11c8;  /* 0x100cf11c4 */
    goto L_100cf1270;  /* 0x100cf11c4 */
    /* [x20 + 0x5a] = x0; (untracked base) */  /* 0x100cf11c8 */
    /* [x20 + 0x5c] = x0; (untracked base) */  /* 0x100cf11d0 */
    *(uint64_t *)(frame + 0x3f26644a) = (x0 == x0 ? 1 : 0);  /* 0x100cf11dc */
    if ((x0 == x0 ) goto L_100cf12c0;  /* 0x100cf11ec */
    goto L_100cf11f0;  /* 0x100cf11ec */
    /* 0x100cf11f8: smaddl x8, w23, w8, x9 */
    /* 0x100cf1200: ccmp x8, x10, #2, ge */
    *(uint64_t *)(frame + 0x3f26643a) = (x0 >= x0 ? 1 : 0);  /* 0x100cf1208 */
    if ((x0 >= x0 ) goto L_100cf2f18;  /* 0x100cf1218 */
    goto L_100cf121c;  /* 0x100cf1218 */
    goto L_100cf12c4;  /* 0x100cf1220 */
L_100cf1224:;
    /* ldr s0, [x200] (untracked base) */
    /* 0x100cf1240: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x3f26648a) = ((0x101d8f960 | x0) < 0 ? 1 : 0);  /* 0x100cf1248 */
    if (((0x101d8f960 | x0) < 0 ) goto L_100cf11ac;  /* 0x100cf1258 */
    goto L_100cf125c;  /* 0x100cf1258 */
    *(uint64_t *)(frame + 0x3f26646a) = dispatch_table_101d8f960[(x0 >= x0 ? 1 : 0)];  /* 0x100cf125c */
    goto *(dispatch_101d8f940[dispatch_table_101d8f960[(x0 >= x0 ? 1 : 0)]]);  /* table 101d8f940, 64 entries; first: 0x100cf1270, 0x100cf11c8, 0x100cf11f0, 0x100cf12c0, 0x100cf121c, 0x100cf2f18 ... */  /* 0x100cf126c */
    /* [x20 + 0x58] = x0; (untracked base) */  /* 0x100cf1274 */
    *(uint64_t *)(frame + 0x3f26637a) = ((x0 + x0) < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf1288 */
    if (((x0 + x0) < (*(int32_t *)(a0 + 0x6c)) ) goto L_100cf14e0;  /* 0x100cf1298 */
    goto L_100cf0e80;  /* 0x100cf1298 */
    /* ldrb w9, [x20 + 0x68] (untracked base) */
    /* ldrb w10, [x20 + 0x67] (untracked base) */
    *(uint64_t *)(frame + 0x3f2664ca) = (x0 == x0 ? 1 : 0);  /* 0x100cf12ac */
    if ((x0 == x0 ) goto L_100cf1100;  /* 0x100cf12bc */
    goto L_100cf10f4;  /* 0x100cf12bc */
L_100cf12c4:;
    *(uint16_t *)(a0 + x0) = *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0);  /* 0x100cf12c4 */
    *(uint16_t *)(a0 + 0x202) = (*(int16_t *)(a0 + 0x202)) + x0;  /* 0x100cf12d0 */
    uint64_t v10_12e8 = (*(uint32_t *)((v12_1140 ^ x0) + (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >> x0)) | (x0 << (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)));  /* 0x100cf12e8 */
    *(uint64_t *)(v12_1140 ^ x0 + (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >> x0) = v10_12e8;  /* 0x100cf12ec */
    /* [x20 + 0x58] = *(int16_t *)(a0 + 0x202); (untracked base) */  /* 0x100cf12f0 */
    /* ldrsh w10, [x20 + 0x56] (untracked base) */
    uint64_t v9_1310 = (x0 << x0) + (x0 << x0) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + x0 >> x0)) - (x0 << x0) & ~ (*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + x0 >> x0));  /* 0x100cf1310 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x48) + x0 >> x0) = v9_1310;  /* 0x100cf1314 */
    *(uint64_t *)(frame + 0x3f26641a) = ((*(int16_t *)(a0 + 0x202)) > x0 ? 1 : 0);  /* 0x100cf1320 */
    if (((*(int16_t *)(a0 + 0x202)) > x0 ) goto L_100cf2f08;  /* 0x100cf1330 */
    goto L_100cf1334;  /* 0x100cf1330 */
    /* ldrb w8, [x20 + 0x6d] (untracked base) */
    *(uint64_t *)(frame + 0x3f26640a) = x0;  /* 0x100cf1338 */
    goto *(dispatch_101d8f980[x0]);  /* table 101d8f980, 64 entries; first: 0x100cf134c, 0x100cf136c, 0x100cf136c, 0x100cf13a8, 0x100cf13f4, 0x100cf1480 ... */  /* 0x100cf1348 */
    *(uint64_t *)(frame + 0x3f2663fa) = ((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0);  /* 0x100cf1358 */
    if (((*(uint16_t *)(a0 + 0x78)) == x0 ) goto L_100cf13a8;  /* 0x100cf1368 */
    goto L_100cf136c;  /* 0x100cf1368 */
    /* ldr w8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x3f265a26) = ((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0) | 0;  /* 0x100cf1380 */
    *(uint64_t *)(frame + 0x3f2663da) = ((x0 | x0) == x0 ? 1 : 0);  /* 0x100cf1394 */
    if (((x0 | x0) == x0 ) goto L_100cf1480;  /* 0x100cf13a4 */
    goto L_100cf13f4;  /* 0x100cf13a4 */
    uint64_t t_13b0 = sub_100cf33a4(a0, x20, x0, a3, a4, a5);  /* 0x100cf13b0 */
    /* [x20 + 0x14] = x0; (untracked base) */  /* 0x100cf13b4 */
    /* ldr w8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x3f265a26) = ((x0 | x0) == x0 ? 1 : 0) | ((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0) | 0;  /* 0x100cf13cc */
    *(uint64_t *)(frame + 0x3f2663da) = ((x0 | x0) == x0 ? 1 : 0);  /* 0x100cf13e0 */
    if (((x0 | x0) == x0 ) goto L_100cf1480;  /* 0x100cf13f0 */
    goto L_100cf13f4;  /* 0x100cf13f0 */
    /* ldr s0, [x20 + 0x20] (untracked base) */
    /* 0x100cf13f8: fcmp s0, #0.0 */
    /* 0x100cf13fc: ccmp w9, #0, #4, gt */
    *(uint64_t *)(frame + 0x3f2663ca) = ((x0 | x0) == x0 ? 1 : 0);  /* 0x100cf1404 */
    if (((x0 | x0) == x0 ) goto L_100cf1480;  /* 0x100cf1414 */
    goto L_100cf1418;  /* 0x100cf1414 */
    /* [x20 + 0x14] = x0; (untracked base) */  /* 0x100cf1418 */
    /* ldrb w9, [x20 + 0x6f] (untracked base) */
    /* ldr s0, [x20 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x3f2663aa) = (x0 == x0 ? 1 : 0);  /* 0x100cf1438 */
    if ((x0 == x0 ) goto L_100cf144c;  /* 0x100cf1448 */
    goto L_100cf14b0;  /* 0x100cf1448 */
    /* 0x100cf144c: fcmp s8, s0 */
    /* 0x100cf1450: fcsel s8, s8, s0, ge */
    *(uint64_t *)(frame + 0x3f26637a) = ((x0 + x0) + x0 < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf1468 */
    if (((x0 + x0) + x0 < (*(int32_t *)(a0 + 0x6c)) ) goto L_100cf14e0;  /* 0x100cf147c */
    goto L_100cf0e80;  /* 0x100cf147c */
    /* ldrb w9, [x20 + 0x6f] (untracked base) */
    /* ldr s0, [x20 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x3f2663aa) = ((*(int32_t *)(a0 + 0x6c)) == x0 ? 1 : 0);  /* 0x100cf149c */
    if (((*(int32_t *)(a0 + 0x6c)) == x0 ) goto L_100cf144c;  /* 0x100cf14ac */
    goto L_100cf14b0;  /* 0x100cf14ac */
    /* 0x100cf14b0: fadd s9, s9, s0 */
    *(uint64_t *)(frame + 0x3f26637a) = ((x0 + x0) + x0 + x0 < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf14c8 */
    if (((x0 + x0) + x0 + x0 < (*(int32_t *)(a0 + 0x6c)) ) goto L_100cf14e0;  /* 0x100cf14dc */
    goto L_100cf0e80;  /* 0x100cf14dc */
    uint64_t v9_14ec = ((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 < (dispatch_table_101d8f9d0[((x0 + x0) + x0 + x0 < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0)]) ? 1 : 0);  /* 0x100cf14ec */
    *(uint64_t *)(frame + 0x3f26656a) = v9_14ec;  /* 0x100cf14f0 */
    goto *(dispatch_101d8f8b0[v9_14ec]);  /* table 101d8f8b0, 64 entries; first: 0x100cf1504, 0x100cf0f9c, 0x100cf0fbc, 0x100cf0fec, 0x100cf1018, 0x100cf2ef4 ... */  /* 0x100cf1500 */
    uint64_t t_1504 = sub_10178c4a0(t_13b0, x20, x0, a3, a4, a5);  /* 0x100cf1504 */
    *(uint64_t *)(frame + 0x3f26632a) = ((*(uint64_t *)(a0 + 0x180)) == 0x101d8f8b0 ? 1 : 0);  /* 0x100cf1514 */
    if (((*(uint64_t *)(a0 + 0x180)) == 0x101d8f8b0 ) goto L_100cf15a4;  /* 0x100cf1528 */
    goto L_100cf152c;  /* 0x100cf1528 */
    *(uint8_t *)(0x101d8f8b0 + 0xd1) = 0;  /* 0x100cf152c */
    *(uint8_t *)(a0 + 0x23f) = x0;  /* 0x100cf1534 */
    *(uint64_t *)(a0 + 0x220) = x0;  /* 0x100cf153c */
    *(uint64_t *)(frame + 0x3f2662fa) = ((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 > x0 ? 1 : 0);  /* 0x100cf1548 */
    /* 0x100cf1554: movi d0, #0000000000000000 */
    /* 0x100cf155c: movi d1, #0000000000000000 */
    if (((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 > x0 ) goto L_100cf15dc;  /* 0x100cf1564 */
    goto L_100cf1844;  /* 0x100cf1564 */
    *(uint8_t *)(a0 + 0x23a) = x0;  /* 0x100cf156c */
    *(uint16_t *)(a0 + 0x21e) = *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0);  /* 0x100cf1570 */
    /* 0x100cf1584: ccmn w10, #1, #0, ge */
    *(uint64_t *)(frame + 0x3f26634a) = ((*(int16_t *)(a0 + 0x21c)) == x0 ? 1 : 0);  /* 0x100cf158c */
    if (((*(int16_t *)(a0 + 0x21c)) == x0 ) goto L_100cf0f10;  /* 0x100cf159c */
    goto L_100cf15a0;  /* 0x100cf159c */
    uint64_t t_15a0 = sub_10178cdfc(t_1504, x20, x0, a3, a4, a5);  /* 0x100cf15a0 */
    *(uint8_t *)(a0 + 0x23f) = x0;  /* 0x100cf15a8 */
    *(uint64_t *)(a0 + 0x220) = x0;  /* 0x100cf15b0 */
    *(uint64_t *)(frame + 0x3f2662fa) = ((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 > x0 ? 1 : 0);  /* 0x100cf15bc */
    /* 0x100cf15c8: movi d0, #0000000000000000 */
    /* 0x100cf15d0: movi d1, #0000000000000000 */
    if (((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 > x0 ) goto L_100cf15dc;  /* 0x100cf15d8 */
    goto L_100cf1844;  /* 0x100cf15d8 */
    /* 0x100cf15ec: scvtf s2, w27 */
    /* 0x100cf1610: bics wzr, w15, w17 */
    *(uint64_t *)(frame + 0x3f2662ca) = ((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 == x0 ? 1 : 0);  /* 0x100cf1618 */
    if (((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 == x0 ) goto L_100cf1630;  /* 0x100cf162c */
    goto L_100cf1684;  /* 0x100cf162c */
    *(uint64_t *)(frame + 0x3f26613a) = ((x0 + x0) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0);  /* 0x100cf163c */
    if (((x0 + x0) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ) goto L_100cf1844;  /* 0x100cf164c */
    goto L_100cf1650;  /* 0x100cf164c */
    /* 0x100cf1668: bics wzr, w16, w0 */
    *(uint64_t *)(frame + 0x3f2662ca) = ((x0 + x0) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0);  /* 0x100cf1670 */
    if (((x0 + x0) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ) goto L_100cf1630;  /* 0x100cf1680 */
    goto L_100cf1684;  /* 0x100cf1680 */
    *(uint64_t *)(frame + 0x3f2662ba) = ((x0 + x0) madd x0 < x0 ? 1 : 0);  /* 0x100cf1698 */
    if (((x0 + x0) madd x0 < x0 ) goto L_100cf16ac;  /* 0x100cf16a8 */
    goto L_100cf2f00;  /* 0x100cf16a8 */
    *(uint64_t *)(frame + 0x3f2662aa) = ((*(uint32_t *)((x0 + x0) madd x0)) == x0 ? 1 : 0);  /* 0x100cf16bc */
    if (((*(uint32_t *)((x0 + x0) madd x0)) == x0 ) goto L_100cf1770;  /* 0x100cf16cc */
    goto L_100cf16d0;  /* 0x100cf16cc */
    /* 0x100cf16e8: ccmp w11, w17, #0, ne */
    /* 0x100cf16f0: fcsel s3, s8, s3, eq */
    *(uint64_t *)(frame + 0x3f26629a) = ((*(uint8_t *)((x0 + x0) madd x0 + 0x6f)) == x0 ? 1 : 0);  /* 0x100cf16f4 */
    if (((*(uint8_t *)((x0 + x0) madd x0 + 0x6f)) == x0 ) goto L_100cf17d4;  /* 0x100cf1704 */
    goto L_100cf1708;  /* 0x100cf1704 */
    *(uint64_t *)((x0 + x0) madd x0 + 0x10) = *(uint32_t *)((x0 + x0) madd x0 + 0x14);  /* 0x100cf1708 */
    *(uint64_t *)(frame + 0x3f26625a) = ((*(uint8_t *)((x0 + x0) madd x0 + 0x6f)) == (*(uint32_t *)((x0 + x0) madd x0 + 0x14)) ? 1 : 0);  /* 0x100cf1714 */
    uint64_t v0_171c = dispatch_table_101d8faa0[((*(uint8_t *)((x0 + x0) madd x0 + 0x6f)) == (*(uint32_t *)((x0 + x0) madd x0 + 0x14)) ? 1 : 0)];  /* 0x100cf171c */
    goto *(v0_171c);  /* unresolved indirect jump */  /* 0x100cf1724 */
    *(uint64_t *)(frame + 0x3f26624a) = *(uint8_t *)(a0 + 0x239);  /* 0x100cf172c */
    goto *(dispatch_101d8fab0[*(uint8_t *)(a0 + 0x239)]);  /* table 101d8fab0, 64 entries; first: 0x100cf180c, 0x100cf1740, 0x100cf1758, 0x100cf180c, 0x100cf17b0, 0x100cf18e8 ... */  /* 0x100cf173c */
    *(uint64_t *)(frame + 0x3f26623a) = *(uint8_t *)((x0 + x0) madd x0 + 0x6d);  /* 0x100cf1744 */
    goto *(dispatch_101d8fac0[*(uint8_t *)((x0 + x0) madd x0 + 0x6d)]);  /* table 101d8fac0, 64 entries; first: 0x100cf1758, 0x100cf180c, 0x100cf17b0, 0x100cf18e8, 0x100cf1918, 0x100cf194c ... */  /* 0x100cf1754 */
    /* 0x100cf175c: fmov s5, #4.00000000 */
    /* 0x100cf1760: fmul s4, s4, s5 */
    /* 0x100cf1764: fcmp s3, s4 */
    /* 0x100cf1768: fcsel s3, s3, s4, ge */
    goto L_100cf1808;  /* 0x100cf176c */
L_100cf1770:;
    /* 0x100cf1780: fcmp s3, #0.0 */
    /* 0x100cf1784: ccmp w1, #0, #0, pl */
    uint64_t v1_178c = ((*(uint32_t *)((x0 + x0) madd x0)) & x0 == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0) ^ ((*(uint32_t *)((x0 + x0) madd x0)) & x0 == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf178c */
    uint64_t v17_1794 = ((*(uint32_t *)((x0 + x0) madd x0)) & x0 == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0) csinc 0 ^ (*(uint32_t *)((x0 + x0) madd x0 + 0x1c));  /* 0x100cf1794 */
    *(uint64_t *)(frame + 0x3f26620a) = v1_178c | v17_1794;  /* 0x100cf179c */
    goto *(dispatch_101d8fad0[v1_178c | v17_1794]);  /* table 101d8fad0, 64 entries; first: 0x100cf17b0, 0x100cf18e8, 0x100cf1918, 0x100cf194c, 0x100cf1974, 0x100cf19ec ... */  /* 0x100cf17ac */
    /* 0x100cf17b0: fadd s0, s0, s3 */
    /* 0x100cf17b8: bics wzr, w17, w10 */
    *(uint64_t *)(frame + 0x3f2661ca) = ((*(uint32_t *)((x0 + x0) madd x0)) & x0 == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf17c0 */
    if (((*(uint32_t *)((x0 + x0) madd x0)) & x0 == (*(uint32_t *)(a0 + 0xb8)) ) goto L_100cf19ec;  /* 0x100cf17d0 */
    goto L_100cf1974;  /* 0x100cf17d0 */
    uint64_t v17_17d8 = ((dispatch_table_101d8faf0[((*(uint32_t *)((x0 + x0) madd x0)) & x0 == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0)]) != (*(uint32_t *)((x0 + x0) madd x0 + 0x1c)) ? 1 : 0);  /* 0x100cf17d8 */
    *(uint64_t *)(frame + 0x3f26628a) = v17_17d8;  /* 0x100cf17dc */
    goto *(dispatch_101d8fa80[v17_17d8]);  /* table 101d8fa80, 64 entries; first: 0x100cf180c, 0x100cf17f0, 0x100cf180c, 0x100cf1808, 0x100cf1728, 0x100cf180c ... */  /* 0x100cf17ec */
    *(uint64_t *)(frame + 0x3f26627a) = *(uint8_t *)((x0 + x0) madd x0 + 0x6b);  /* 0x100cf17f4 */
    goto *(dispatch_101d8fa90[*(uint8_t *)((x0 + x0) madd x0 + 0x6b)]);  /* table 101d8fa90, 64 entries; first: 0x100cf180c, 0x100cf1808, 0x100cf1728, 0x100cf180c, 0x100cf180c, 0x100cf1740 ... */  /* 0x100cf1804 */
L_100cf1808:;
    *(uint64_t *)((x0 + x0) madd x0 + 0x10) = *(uint32_t *)((x0 + x0) madd x0 + 0x1c);  /* 0x100cf1808 */
    /* 0x100cf1810: fadd s1, s1, s3 */
    *(uint8_t *)((x0 + x0) madd x0 + 0x6d) = 0;  /* 0x100cf1814 */
    /* 0x100cf181c: fmov s4, #2.00000000 */
    /* 0x100cf1820: fmadd s1, s3, s4, s1 */
    *(uint64_t *)(frame + 0x3f26613a) = ((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0);  /* 0x100cf1830 */
    uint64_t v0_1838 = dispatch_table_101d8fb50[((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0)];  /* 0x100cf1838 */
    goto *(v0_1838);  /* unresolved indirect jump */  /* 0x100cf1840 */
    *(uint16_t *)(a0 + 0x204) = x0 + x0;  /* 0x100cf1844 */
    *(uint64_t *)(a0 + 0xd8) = *(uint32_t *)(a0 + 0xc0);  /* 0x100cf1848 */
    /* 0x100cf1860: fadd s4, s4, s5 */
    /* 0x100cf1870: scvtf s5, w11 */
    /* 0x100cf1874: fmul s4, s4, s5 */
    /* 0x100cf1878: fmov s5, #2.00000000 */
    /* 0x100cf187c: fmadd s2, s2, s5, s4 */
    *(uint64_t *)(frame + 0x3f2662da) = *(uint8_t *)(a0 + 0x248);  /* 0x100cf1884 */
    /* 0x100cf1890: movi d4, #0000000000000000 */
    goto *(dispatch_101d8fa30[*(uint8_t *)(a0 + 0x248)]);  /* table 101d8fa30, 64 entries; first: 0x100cf1ad4, 0x100cf18a0, 0x100cf1684, 0x100cf1630, 0x100cf2f00, 0x100cf16ac ... */  /* 0x100cf189c */
    *(uint64_t *)(frame + 0x3f26612a) = *(uint8_t *)((*(uint64_t *)(a0 + 0x188)) + 0xc9);  /* 0x100cf18a8 */
    goto *(dispatch_101d8fb60[*(uint8_t *)((*(uint64_t *)(a0 + 0x188)) + 0xc9)]);  /* table 101d8fb60, 64 entries; first: 0x100cf18bc, 0x100cf1ad4, 0x100cf1afc, 0x100cf1b1c, 0x100cf1b1c, 0x100cf1b6c ... */  /* 0x100cf18b8 */
    *(uint64_t *)(frame + 0x3f26610a) = ((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)((a0 + x0) + 0xcc4))) == (*(uint32_t *)((a0 + x0) + 0xcc4)) ? 1 : 0);  /* 0x100cf18d0 */
    uint64_t v12_18d8 = dispatch_table_101d8fb70[((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)((a0 + x0) + 0xcc4))) == (*(uint32_t *)((a0 + x0) + 0xcc4)) ? 1 : 0)];  /* 0x100cf18d8 */
    goto *(v12_18d8);  /* unresolved indirect jump */  /* 0x100cf18e4 */
    /* 0x100cf18ec: fcmp s3, #0.0 */
    /* 0x100cf18f4: fmov s4, #1.00000000 */
    /* 0x100cf18f8: fcsel s3, s3, s4, gt */
    uint64_t v17_1900 = ((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)((a0 + x0) + 0xcc4))) > (*(uint32_t *)((a0 + x0) + 0xcc4)) ? 1 : 0) csinc 0;  /* 0x100cf1900 */
    *(uint64_t *)(frame + 0x3f2661fa) = v17_1900;  /* 0x100cf1904 */
    uint64_t v17_1910 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x20);  /* 0x100cf1910 */
    goto *(dispatch_101d8fae0[v17_1900]);  /* table 101d8fae0, 64 entries; first: 0x100cf1918, 0x100cf194c, 0x100cf1974, 0x100cf19ec, 0x100cf19a8, 0x100cf2f1c ... */  /* 0x100cf1914 */
    /* 0x100cf191c: fdiv s3, s3, s9 */
    /* 0x100cf1920: fmul s3, s3, s2 */
    *(uint64_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x1c) = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf1924 */
    /* 0x100cf1928: fadd s0, s0, s3 */
    uint64_t v17_192c = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf192c */
    /* 0x100cf1930: bics wzr, w17, w10 */
    uint64_t v17_1934 = ((*(int16_t *)(a0 + 0x202)) & (*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x20)) ? 1 : 0);  /* 0x100cf1934 */
    *(uint64_t *)(frame + 0x3f2661ca) = v17_1934;  /* 0x100cf1938 */
    uint64_t v17_1944 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf1944 */
    goto *(dispatch_101d8faf0[v17_1934]);  /* table 101d8faf0, 64 entries; first: 0x100cf1974, 0x100cf19ec, 0x100cf19a8, 0x100cf2f1c, 0x100cf19cc, 0x100cf19ec ... */  /* 0x100cf1948 */
    *(uint64_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x1c) = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf194c */
    /* 0x100cf1950: fadd s0, s0, s3 */
    uint64_t v17_1954 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf1954 */
    /* 0x100cf1958: bics wzr, w17, w10 */
    uint64_t v17_195c = ((*(int16_t *)(a0 + 0x202)) & (*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x20)) ? 1 : 0);  /* 0x100cf195c */
    *(uint64_t *)(frame + 0x3f2661ca) = v17_195c;  /* 0x100cf1960 */
    uint64_t v17_196c = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf196c */
    goto *(dispatch_101d8faf0[v17_195c]);  /* table 101d8faf0, 64 entries; first: 0x100cf1974, 0x100cf19ec, 0x100cf19a8, 0x100cf2f1c, 0x100cf19cc, 0x100cf19ec ... */  /* 0x100cf1970 */
    uint64_t v1_197c = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf197c */
    /* 0x100cf1980: smaddl x1, w17, w1, x0 */
    /* 0x100cf198c: ccmp x1, x17, #2, ge */
    uint64_t v17_1990 = (x0 >= (*(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14)) ? 1 : 0);  /* 0x100cf1990 */
    *(uint64_t *)(frame + 0x3f2661ba) = v17_1990;  /* 0x100cf1994 */
    uint64_t v17_19a0 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf19a0 */
    goto *(dispatch_101d8fb00[v17_1990]);  /* table 101d8fb00, 64 entries; first: 0x100cf19a8, 0x100cf2f1c, 0x100cf19cc, 0x100cf19ec, 0x100cf1a14, 0x100cf1a9c ... */  /* 0x100cf19a4 */
    uint64_t v1_19ac = *(int16_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x56);  /* 0x100cf19ac */
    *(uint64_t *)(frame + 0x3f2661aa) = ((*(int16_t *)(v1_197c + 0x56)) > v1_19ac ? 1 : 0);  /* 0x100cf19b8 */
    uint64_t v17_19c4 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf19c4 */
    if (((*(int16_t *)(v1_197c + 0x56)) > v1_19ac ) goto L_100cf19ec;  /* 0x100cf19c8 */
    goto L_100cf19cc;  /* 0x100cf19c8 */
    uint64_t v17_19cc = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf19cc */
    /* 0x100cf19d0: bics wzr, w17, w15 */
    *(uint64_t *)(frame + 0x3f26618a) = ((*(int16_t *)(v1_197c + 0x56)) == v1_19ac ? 1 : 0);  /* 0x100cf19d8 */
    uint64_t v17_19e4 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf19e4 */
    if (((*(int16_t *)(v1_197c + 0x56)) == v1_19ac ) goto L_100cf1a9c;  /* 0x100cf19e8 */
    goto L_100cf1a14;  /* 0x100cf19e8 */
    *(uint16_t *)(a0 + 0x220) = (x0 + x0) + (*(uint32_t *)(a0 + 0xc0));  /* 0x100cf19ec */
    uint64_t v10_19f0 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf19f0 */
    /* 0x100cf19f4: bics wzr, w10, w15 */
    *(uint64_t *)(frame + 0x3f26618a) = ((*(int16_t *)(v1_197c + 0x56)) == v1_19ac ? 1 : 0);  /* 0x100cf19fc */
    uint64_t v17_1a0c = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf1a0c */
    if (((*(int16_t *)(v1_197c + 0x56)) == v1_19ac ) goto L_100cf1a9c;  /* 0x100cf1a10 */
    goto L_100cf1a14;  /* 0x100cf1a10 */
    uint64_t v2_1a1c = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf1a1c */
    /* 0x100cf1a20: smaddl x0, w17, w2, x0 */
    /* 0x100cf1a2c: ccmp x0, x17, #2, ge */
    uint64_t v17_1a30 = (x0 >= (*(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14)) ? 1 : 0);  /* 0x100cf1a30 */
    *(uint64_t *)(frame + 0x3f26617a) = v17_1a30;  /* 0x100cf1a34 */
    uint64_t v17_1a40 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf1a40 */
    goto *(dispatch_101d8fb30[v17_1a30]);  /* table 101d8fb30, 64 entries; first: 0x100cf1a48, 0x100cf2f20, 0x100cf1a6c, 0x100cf1a9c, 0x100cf1650, 0x100cf1844 ... */  /* 0x100cf1a44 */
    uint64_t v0_1a4c = *(int16_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x56);  /* 0x100cf1a4c */
    *(uint64_t *)(frame + 0x3f26616a) = ((*(int16_t *)(v0_1838 + 0x56)) < v0_1a4c ? 1 : 0);  /* 0x100cf1a58 */
    uint64_t v17_1a64 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x14);  /* 0x100cf1a64 */
    if (((*(int16_t *)(v0_1838 + 0x56)) < v0_1a4c ) goto L_100cf1a9c;  /* 0x100cf1a68 */
    goto L_100cf1a6c;  /* 0x100cf1a68 */
    *(uint8_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0) + 0x6d) = 0;  /* 0x100cf1a6c */
    /* 0x100cf1a74: fmov s4, #2.00000000 */
    /* 0x100cf1a78: fmadd s1, s3, s4, s1 */
    *(uint64_t *)(frame + 0x3f26613a) = ((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == 0x101d8fb70 ? 1 : 0);  /* 0x100cf1a88 */
    if (((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == 0x101d8fb70 ) goto L_100cf1844;  /* 0x100cf1a98 */
    goto L_100cf1650;  /* 0x100cf1a98 */
    *(uint16_t *)(a0 + 0x222) = (x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0));  /* 0x100cf1a9c */
    *(uint8_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == 0x101d8fb70 ? 1 : 0) + 0x6d) = 0;  /* 0x100cf1aa0 */
    /* 0x100cf1aa8: fmov s4, #2.00000000 */
    /* 0x100cf1aac: fmadd s1, s3, s4, s1 */
    uint64_t v16_1abc = ((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == 0x101d8fb70 ? 1 : 0);  /* 0x100cf1abc */
    *(uint64_t *)(frame + 0x3f26613a) = v16_1abc;  /* 0x100cf1ac0 */
    goto *(dispatch_101d8fb50[v16_1abc]);  /* table 101d8fb50, 64 entries; first: 0x100cf1650, 0x100cf1844, 0x100cf18bc, 0x100cf1ad4, 0x100cf1afc, 0x100cf1b1c ... */  /* 0x100cf1ad0 */
    *(uint64_t *)(frame + 0x3f26610a) = ((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)(a0 + 0xc0))) == (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0);  /* 0x100cf1ae4 */
    uint64_t v12_1aec = dispatch_table_101d8fb70[((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)(a0 + 0xc0))) == (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0)];  /* 0x100cf1aec */
    goto *(v12_1aec);  /* unresolved indirect jump */  /* 0x100cf1af8 */
    /* 0x100cf1b00: fcmp s5, #0.0 */
    *(uint64_t *)(frame + 0x3f2660fa) = ((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)(a0 + 0xc0))) == (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0);  /* 0x100cf1b08 */
    uint64_t v12_1b10 = dispatch_table_101d8fb80[((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)(a0 + 0xc0))) == (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0)];  /* 0x100cf1b10 */
    goto *(v12_1b10);  /* unresolved indirect jump */  /* 0x100cf1b18 */
    /* 0x100cf1b1c: fsub s3, s3, s8 */
    /* 0x100cf1b28: fsub s3, s3, s4 */
    /* 0x100cf1b2c: fmov s4, #1.00000000 */
    /* 0x100cf1b30: fcmp s3, s4 */
    /* 0x100cf1b34: fcsel s3, s4, s3, ls */
    /* 0x100cf1b38: fsub s3, s3, s2 */
    /* 0x100cf1b3c: fsub s1, s3, s1 */
    /* 0x100cf1b44: fadd s3, s3, s3 */
    /* 0x100cf1b48: scvtf s4, w11 */
    /* 0x100cf1b4c: fmadd s2, s3, s4, s2 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)(a0 + 0xc0);  /* 0x100cf1b50 */
    *(uint64_t *)(frame + 0x3f2660ca) = ((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 > (*(uint32_t *)(a0 + 0xcc)) ? 1 : 0);  /* 0x100cf1b54 */
    /* 0x100cf1b60: fmov s3, s1 */
    if (((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 > (*(uint32_t *)(a0 + 0xcc)) ) goto L_100cf1bc4;  /* 0x100cf1b68 */
    goto L_100cf1db4;  /* 0x100cf1b68 */
    /* 0x100cf1b74: fsub s3, s3, s5 */
    /* 0x100cf1b80: fsub s3, s3, s4 */
    /* 0x100cf1b84: fmov s4, #1.00000000 */
    /* 0x100cf1b88: fcmp s3, s4 */
    /* 0x100cf1b8c: fcsel s3, s4, s3, ls */
    /* 0x100cf1b90: fsub s3, s3, s2 */
    /* 0x100cf1b94: fsub s1, s3, s1 */
    /* 0x100cf1b9c: fadd s3, s3, s3 */
    /* 0x100cf1ba0: scvtf s4, w11 */
    /* 0x100cf1ba4: fmadd s2, s3, s4, s2 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)(a0 + 0xc0);  /* 0x100cf1ba8 */
    *(uint64_t *)(frame + 0x3f2660ca) = ((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 > (*(uint32_t *)(a0 + 0x120)) ? 1 : 0);  /* 0x100cf1bac */
    /* 0x100cf1bb8: fmov s3, s1 */
    if (((*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 > (*(uint32_t *)(a0 + 0x120)) ) goto L_100cf1bc4;  /* 0x100cf1bc0 */
    goto L_100cf1db4;  /* 0x100cf1bc0 */
    uint64_t v14_1bec = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x50)) + (*(uint32_t *)(a0 + 0xc0)) | ~ 0 + 0 + 0x4)) >> (*(uint32_t *)(a0 + 0xc0)) == (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0);  /* 0x100cf1bec */
    *(uint64_t *)(frame + 0x3f26608a) = v14_1bec;  /* 0x100cf1bf0 */
    goto *(dispatch_101d8fbb0[v14_1bec]);  /* table 101d8fbb0, 64 entries; first: 0x100cf1c58, 0x100cf1c04, 0x100cf2f04, 0x100cf1c80, 0x100cf1ca0, 0x100cf1d48 ... */  /* 0x100cf1c00 */
    *(uint64_t *)(frame + 0x3f26601a) = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0);  /* 0x100cf1c10 */
    uint64_t v14_1c18 = dispatch_table_101d8fbf0[((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0)];  /* 0x100cf1c18 */
    goto *(v14_1c18);  /* unresolved indirect jump */  /* 0x100cf1c20 */
    uint64_t v14_1c2c = (*(uint32_t *)(a0 + 0xc0)) | ~ (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0));  /* 0x100cf1c2c */
    uint64_t v14_1c40 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x50)) + v14_1c2c + 0x4)) >> (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0);  /* 0x100cf1c40 */
    *(uint64_t *)(frame + 0x3f26608a) = v14_1c40;  /* 0x100cf1c44 */
    goto *(dispatch_101d8fbb0[v14_1c40]);  /* table 101d8fbb0, 64 entries; first: 0x100cf1c58, 0x100cf1c04, 0x100cf2f04, 0x100cf1c80, 0x100cf1ca0, 0x100cf1d48 ... */  /* 0x100cf1c54 */
    *(uint64_t *)(frame + 0x3f26607a) = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) madd (*(uint32_t *)(a0 + 0xc0)) < v16_1abc ? 1 : 0);  /* 0x100cf1c6c */
    uint64_t v15_1c74 = dispatch_table_101d8fbc0[((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) madd (*(uint32_t *)(a0 + 0xc0)) < v16_1abc ? 1 : 0)];  /* 0x100cf1c74 */
    goto *(v15_1c74);  /* unresolved indirect jump */  /* 0x100cf1c7c */
    uint64_t v16_1c88 = ((*(uint32_t *)((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) madd (*(uint32_t *)(a0 + 0xc0)))) == (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0);  /* 0x100cf1c88 */
    *(uint64_t *)(frame + 0x3f26606a) = v16_1c88;  /* 0x100cf1c8c */
    goto *(dispatch_101d8fbd0[v16_1c88]);  /* table 101d8fbd0, 64 entries; first: 0x100cf1ca0, 0x100cf1d48, 0x100cf1cfc, 0x100cf1d70, 0x100cf1c24, 0x100cf1db4 ... */  /* 0x100cf1c9c */
    /* 0x100cf1ca4: fdiv s4, s4, s0 */
    /* 0x100cf1ca8: fmul s4, s3, s4 */
    /* 0x100cf1cb0: fcmp s4, s5 */
    /* 0x100cf1cb4: fcsel s4, s4, s5, ge */
    /* 0x100cf1cc0: fadd s4, s4, s5 */
    /* 0x100cf1cc4: fcvtzs s4, s4 */
    /* 0x100cf1cc8: scvtf s4, s4 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) madd (*(uint32_t *)(a0 + 0xc0)) + 0x10) = 0x3c23d70a;  /* 0x100cf1ccc */
    /* 0x100cf1cd0: fsub s1, s1, s4 */
    /* 0x100cf1cd8: bics wzr, w16, w10 */
    /* 0x100cf1ce0: ccmn w16, #1, #0, ne */
    uint64_t v16_1ce4 = ((*(uint32_t *)((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) madd (*(uint32_t *)(a0 + 0xc0)))) != (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0);  /* 0x100cf1ce4 */
    *(uint64_t *)(frame + 0x3f26604a) = v16_1ce4;  /* 0x100cf1ce8 */
    goto *(dispatch_101d8fbe0[v16_1ce4]);  /* table 101d8fbe0, 64 entries; first: 0x100cf1cfc, 0x100cf1d70, 0x100cf1c24, 0x100cf1db4, 0x100cf1ea4, 0x100cf1f50 ... */  /* 0x100cf1cf8 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) madd (*(uint32_t *)(a0 + 0xc0))) = (*(uint32_t *)((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) madd (*(uint32_t *)(a0 + 0xc0)))) | 0x3c23d70a;  /* 0x100cf1d00 */
    /* 0x100cf1d0c: fcmp s4, s5 */
    /* 0x100cf1d10: fcsel s4, s4, s5, ge */
    /* 0x100cf1d14: fcvtzs s4, s4 */
    /* 0x100cf1d18: scvtf s4, s4 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) madd (*(uint32_t *)(a0 + 0xc0)) + 0x4) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf1d1c */
    /* 0x100cf1d20: fadd s2, s2, s4 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf1d24 */
    uint64_t v14_1d30 = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xb8)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0);  /* 0x100cf1d30 */
    *(uint64_t *)(frame + 0x3f26601a) = v14_1d30;  /* 0x100cf1d34 */
    goto *(dispatch_101d8fbf0[v14_1d30]);  /* table 101d8fbf0, 64 entries; first: 0x100cf1c24, 0x100cf1db4, 0x100cf1ea4, 0x100cf1f50, 0x100cf2f0c, 0x100cf1ec8 ... */  /* 0x100cf1d44 */
    /* 0x100cf1d4c: bics wzr, w16, w10 */
    /* 0x100cf1d54: ccmn w16, #1, #0, ne */
    uint64_t v16_1d58 = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xb8)) != (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0);  /* 0x100cf1d58 */
    *(uint64_t *)(frame + 0x3f26604a) = v16_1d58;  /* 0x100cf1d5c */
    goto *(dispatch_101d8fbe0[v16_1d58]);  /* table 101d8fbe0, 64 entries; first: 0x100cf1cfc, 0x100cf1d70, 0x100cf1c24, 0x100cf1db4, 0x100cf1ea4, 0x100cf1f50 ... */  /* 0x100cf1d6c */
    /* 0x100cf1d78: fcmp s4, s5 */
    /* 0x100cf1d7c: fcsel s4, s4, s5, ge */
    /* 0x100cf1d80: fcvtzs s4, s4 */
    /* 0x100cf1d84: scvtf s4, s4 */
    *(uint64_t *)(dispatch_table_101d8fbf0[v14_1d30] + 0x4) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf1d88 */
    /* 0x100cf1d8c: fadd s2, s2, s4 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf1d90 */
    uint64_t v14_1d9c = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xb8)) + (*(uint32_t *)(a0 + 0xb8)) == (*(uint64_t *)(a0 + 0x28)) + (x0 + x0) + x0 + x0 ? 1 : 0);  /* 0x100cf1d9c */
    *(uint64_t *)(frame + 0x3f26601a) = v14_1d9c;  /* 0x100cf1da0 */
    goto *(dispatch_101d8fbf0[v14_1d9c]);  /* table 101d8fbf0, 64 entries; first: 0x100cf1c24, 0x100cf1db4, 0x100cf1ea4, 0x100cf1f50, 0x100cf2f0c, 0x100cf1ec8 ... */  /* 0x100cf1db0 */
    uint64_t v9_1dc0 = ((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)(a0 + 0xb8))) == (dispatch_table_101d8f8b0[v9_14ec] ^ (*(uint32_t *)(a0 + 0xb8))) ? 1 : 0);  /* 0x100cf1dc0 */
    /* 0x100cf1dc4: fmov s2, #1.00000000 */
    /* 0x100cf1dc8: fcmp s1, s2 */
    uint64_t v9_1dcc = ((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)(a0 + 0xb8))) < (dispatch_table_101d8f8b0[v9_14ec] ^ (*(uint32_t *)(a0 + 0xb8))) ? 0 : v9_1dc0);  /* 0x100cf1dcc */
    /* 0x100cf1dd0: fcmp s0, #0.0 */
    /* 0x100cf1dd4: ccmp w8, #0, #4, gt */
    uint64_t v9_1dd8 = ((dispatch_table_101d8f8b0[v9_14ec] | (*(uint32_t *)(a0 + 0xb8))) <= (dispatch_table_101d8f8b0[v9_14ec] ^ (*(uint32_t *)(a0 + 0xb8))) ? 0 : v9_1dcc);  /* 0x100cf1dd8 */
    *(uint64_t *)(frame + 0x3f2660aa) = v9_1dd8;  /* 0x100cf1ddc */
    goto *(dispatch_101d8fba0[v9_1dd8]);  /* table 101d8fba0, 64 entries; first: 0x100cf1df0, 0x100cf1e48, 0x100cf1c58, 0x100cf1c04, 0x100cf2f04, 0x100cf1c80 ... */  /* 0x100cf1dec */
    *(uint64_t *)(frame + 0x3f265faa) = ((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1dfc */
    if (((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0xb8)) ) goto L_100cf1f78;  /* 0x100cf1e0c */
    goto L_100cf1e10;  /* 0x100cf1e0c */
    /* 0x100cf1e18: ccmp w9, w8, #8, ge */
    *(uint64_t *)(frame + 0x3f265f8a) = ((*(int16_t *)(a0 + 0x78)) < (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1e20 */
    if (((*(int16_t *)(a0 + 0x78)) < (*(uint32_t *)(a0 + 0xb8)) ) goto L_100cf2f30;  /* 0x100cf1e30 */
    goto L_100cf1e34;  /* 0x100cf1e30 */
    /* 0x100cf1e3c: umaddl x8, w8, w10, x9 */
    goto L_100cf1f7c;  /* 0x100cf1e44 */
L_100cf1e48:;
    /* 0x100cf1e58: fmov s0, #-1.00000000 */
L_100cf1e60:;
    uint64_t v14_1e68 = (*(uint32_t *)(a0 + 0xb8)) | ~ (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8));  /* 0x100cf1e68 */
    uint64_t v15_1e78 = (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)) ^ (*(uint32_t *)(a0 + 0xb8)) & (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8));  /* 0x100cf1e78 */
    /* 0x100cf1e88: bics wzr, w14, w16 */
    *(uint64_t *)(frame + 0x3f26600a) = ((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1e90 */
    if (((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0xb8)) ) goto L_100cf1f50;  /* 0x100cf1ea0 */
    goto L_100cf1ea4;  /* 0x100cf1ea0 */
    *(uint64_t *)(frame + 0x3f265ffa) = ((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)) < 0x101d8fc00 ? 1 : 0);  /* 0x100cf1eb4 */
    uint64_t v15_1ebc = dispatch_table_101d8fc10[((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)) < 0x101d8fc00 ? 1 : 0)];  /* 0x100cf1ebc */
    goto *(v15_1ebc);  /* unresolved indirect jump */  /* 0x100cf1ec4 */
    /* 0x100cf1ed4: smaddl x14, w14, w12, x15 */
    /* 0x100cf1ed8: ccmp x14, x16, #2, ge */
    uint64_t v15_1edc = ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) >= (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1edc */
    *(uint64_t *)(frame + 0x3f265fea) = v15_1edc;  /* 0x100cf1ee0 */
    goto *(dispatch_101d8fc20[v15_1edc]);  /* table 101d8fc20, 64 entries; first: 0x100cf1ef4, 0x100cf2f10, 0x100cf1f14, 0x100cf1f50, 0x100cf1df0, 0x100cf1f70 ... */  /* 0x100cf1ef0 */
    uint64_t v15_1efc = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1efc */
    *(uint64_t *)(frame + 0x3f265fda) = v15_1efc;  /* 0x100cf1f00 */
    goto *(dispatch_101d8fc30[v15_1efc]);  /* table 101d8fc30, 64 entries; first: 0x100cf1f14, 0x100cf1f50, 0x100cf1df0, 0x100cf1f70, 0x100cf1e10, 0x100cf1f78 ... */  /* 0x100cf1f10 */
    /* 0x100cf1f18: fadd s3, s3, s2 */
    *(uint64_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x10) = *(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x10);  /* 0x100cf1f1c */
    /* 0x100cf1f24: fadd s3, s3, s2 */
    *(uint64_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4) = *(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4);  /* 0x100cf1f28 */
    /* 0x100cf1f2c: fadd s1, s1, s0 */
    /* 0x100cf1f30: fcmp s1, s2 */
    /* 0x100cf1f34: ccmp x13, #1, #0, ge */
    uint64_t v13_1f38 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) > (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1f38 */
    *(uint64_t *)(frame + 0x3f265fba) = v13_1f38;  /* 0x100cf1f3c */
    goto *(dispatch_101d8fc40[v13_1f38]);  /* table 101d8fc40, 64 entries; first: 0x100cf1df0, 0x100cf1f70, 0x100cf1e10, 0x100cf1f78, 0x100cf1e34, 0x100cf2f30 ... */  /* 0x100cf1f4c */
    /* 0x100cf1f50: fcmp s1, s2 */
    /* 0x100cf1f54: ccmp x13, #1, #0, ge */
    uint64_t v13_1f58 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) > (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1f58 */
    *(uint64_t *)(frame + 0x3f265fba) = v13_1f58;  /* 0x100cf1f5c */
    goto *(dispatch_101d8fc40[v13_1f58]);  /* table 101d8fc40, 64 entries; first: 0x100cf1df0, 0x100cf1f70, 0x100cf1e10, 0x100cf1f78, 0x100cf1e34, 0x100cf2f30 ... */  /* 0x100cf1f6c */
    goto L_100cf1e60;  /* 0x100cf1f74 */
L_100cf1f78:;
    uint64_t v23_1f78 = a0 + (*(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4));  /* 0x100cf1f78 */
L_100cf1f7c:;
    *(uint64_t *)(v23_1f78 + 0x10) = *(uint32_t *)(v23_1f78 + 0x14);  /* 0x100cf1f84 */
    *(uint64_t *)(v23_1f78 + 0x18) = *(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4);  /* 0x100cf1f84 */
    uint64_t v8_1f88 = a0 + (*(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4));  /* 0x100cf1f88 */
    *(uint64_t *)(v8_1f88) = *(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4);  /* 0x100cf1f8c */
    /* 0x100cf1f9c: fadd s1, s2, s1 */
    /* 0x100cf1fa0: fcmp s0, s1 */
    /* 0x100cf1fa4: fcsel s0, s0, s1, ge */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0xc0))) + 0x18) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf1fac */
    *(uint64_t *)(frame + 0x3f2665ba) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf1fb0 */
    *(uint64_t *)(frame + 0x3f2665c6) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf1fb4 */
    *(uint64_t *)((a0 + x0) + 0x14d4) = 0;  /* 0x100cf1fbc */
    uint64_t t_1fcc = sub_100da108c(fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf1fcc */
    *(uint64_t *)(frame + 0x3f265a22) = t_1fcc;  /* 0x100cf1fd0 */
    *(uint64_t *)((a0 + x0) + 0x14d4) = *(uint32_t *)((a0 + x0) + 0x14d4);  /* 0x100cf1fd4 */
    /* 0x100cf1fe0: fcmp s0, #0.0 */
    uint64_t v8_1fe4 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) > (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1fe4 */
    *(uint64_t *)(frame + 0x3f265f6a) = v8_1fe4;  /* 0x100cf1fe8 */
    goto *(dispatch_101d8fc70[v8_1fe4]);  /* table 101d8fc70, 64 entries; first: 0x100cf2080, 0x100cf1ffc, 0x100cf2020, 0x100cf2080, 0x100cf2040, 0x100cf2080 ... */  /* 0x100cf1ff8 */
    /* 0x100cf2004: fcmp s1, s2 */
    uint64_t v8_2008 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) < (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf2008 */
    *(uint64_t *)(frame + 0x3f265f5a) = v8_2008;  /* 0x100cf200c */
    goto *(dispatch_101d8fc80[v8_2008]);  /* table 101d8fc80, 64 entries; first: 0x100cf2020, 0x100cf2080, 0x100cf2040, 0x100cf2080, 0x100cf20a0, 0x100cf2078 ... */  /* 0x100cf201c */
    /* 0x100cf2020: fadd s0, s0, s2 */
    /* 0x100cf2024: fcmp s1, s0 */
    uint64_t v8_2028 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) > (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf2028 */
    *(uint64_t *)(frame + 0x3f265f4a) = v8_2028;  /* 0x100cf202c */
    goto *(dispatch_101d8fc90[v8_2028]);  /* table 101d8fc90, 64 entries; first: 0x100cf2040, 0x100cf2080, 0x100cf20a0, 0x100cf2078, 0x100cf277c, 0x100cf20fc ... */  /* 0x100cf203c */
    /* 0x100cf2040: fsub s0, s0, s1 */
    /* 0x100cf2048: fmul s0, s0, s1 */
    /* 0x100cf204c: fcvtzs s0, s0 */
    /* 0x100cf2050: scvtf s0, s0 */
    /* 0x100cf2054: fadd s10, s10, s0 */
    *(uint64_t *)(frame + 0x3f265f2a) = ((*(int16_t *)(a0 + 0x22c)) > (*(uint32_t *)(a0 + 0xec)) ? 1 : 0);  /* 0x100cf2064 */
    if (((*(int16_t *)(a0 + 0x22c)) > (*(uint32_t *)(a0 + 0xec)) ) goto L_100cf2078;  /* 0x100cf2074 */
    goto L_100cf20a0;  /* 0x100cf2074 */
    goto L_100cf20a4;  /* 0x100cf207c */
L_100cf2080:;
    *(uint64_t *)(frame + 0x3f265f2a) = ((*(int16_t *)(a0 + 0x22c)) > (*(uint32_t *)(a0 + 0xf0)) ? 1 : 0);  /* 0x100cf208c */
    if (((*(int16_t *)(a0 + 0x22c)) > (*(uint32_t *)(a0 + 0xf0)) ) goto L_100cf2078;  /* 0x100cf209c */
    goto L_100cf20a0;  /* 0x100cf209c */
    /* 0x100cf20a0: fmov s11, s8 */
L_100cf20a4:;
    *(uint64_t *)(fp - (*(uint32_t *)(a0 + 0xc0))) = *(uint32_t *)(a0 + 0x120);  /* 0x100cf20b0 */
    uint64_t v1_20d4 = (*(uint32_t *)(a0 + 0x6c)) - 0x7bc30000 + (*(uint32_t *)(a0 + 0x120)) + 0x7bc30000 >> (*(uint32_t *)(a0 + 0x120)) sbfiz (*(uint32_t *)(a0 + 0x120));  /* 0x100cf20d4 */
    _bzero(*(uint64_t *)(a0 + 0x58), v1_20d4);  /* 0x100cf20d8 */
    *(uint64_t *)(frame + 0x3f265f0a) = ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0x120)) ? 1 : 0);  /* 0x100cf20e8 */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0x120)) ) goto L_100cf20fc;  /* 0x100cf20f8 */
    goto L_100cf277c;  /* 0x100cf20f8 */
    /* 0x100cf210c: fadd s0, s11, s12 */
    /* 0x100cf2110: fsub s11, s0, s13 */
    uint64_t v9_2120 = ((*(uint64_t *)(a0 + 0x28)) + 0 < (dispatch_table_101d8fcb0[((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0x120)) ? 1 : 0)]) ? 1 : 0);  /* 0x100cf2120 */
    *(uint64_t *)(frame + 0x3f265eca) = v9_2120;  /* 0x100cf2124 */
    goto *(dispatch_101d8fcd0[v9_2120]);  /* table 101d8fcd0, 64 entries; first: 0x100cf2ef8, 0x100cf213c, 0x100cf216c, 0x100cf2efc, 0x100cf2190, 0x100cf21b8 ... */  /* 0x100cf2138 */
    /* 0x100cf214c: smaddl x21, w22, w8, x9 */
    /* 0x100cf2150: ccmp x21, x10, #2, ge */
    *(uint64_t *)(frame + 0x3f265eba) = ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + *(uint32_t *)(a0 + 0x120))) >= (*(uint32_t *)(a0 + 0x120)) ? 1 : 0);  /* 0x100cf2158 */
    uint64_t v8_2160 = dispatch_table_101d8fce0[((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + *(uint32_t *)(a0 + 0x120))) >= (*(uint32_t *)(a0 + 0x120)) ? 1 : 0)];  /* 0x100cf2160 */
    goto *(v8_2160);  /* unresolved indirect jump */  /* 0x100cf2168 */
    *(uint64_t *)(frame + 0x3f265eaa) = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x120)) ? 1 : 0);  /* 0x100cf2178 */
    if (((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x120)) ) goto L_100cf21b8;  /* 0x100cf218c */
    goto L_100cf2190;  /* 0x100cf218c */
    *(uint8_t *)((a0 + x0) + 0x6e) = *(uint8_t *)(a0 + 0x236);  /* 0x100cf2194 */
    *(uint64_t *)(frame + 0x3f265e8a) = ((*(int16_t *)(a0 + 0x22c)) > (*(uint32_t *)(a0 + 0xf0)) ? 1 : 0) & (*(uint32_t *)(a0 + 0x120));  /* 0x100cf219c */
    uint64_t v9_21a8 = dispatch_table_101d8fd00[((*(int16_t *)(a0 + 0x22c)) > (*(uint32_t *)(a0 + 0xf0)) ? 1 : 0) & (*(uint32_t *)(a0 + 0x120))];  /* 0x100cf21a8 */
    goto *(v9_21a8);  /* unresolved indirect jump */  /* 0x100cf21b4 */
    *(uint8_t *)((a0 + x0) + 0x6e) = *(uint32_t *)(a0 + 0x120);  /* 0x100cf21bc */
    *(uint64_t *)(frame + 0x3f265e8a) = (*(uint32_t *)(a0 + 0x120)) & (*(uint32_t *)(a0 + 0x120));  /* 0x100cf21c4 */
    goto *(dispatch_101d8fd00[(*(uint32_t *)(a0 + 0x120)) & (*(uint32_t *)(a0 + 0x120))]);  /* table 101d8fd00, 64 entries; first: 0x100cf2204, 0x100cf21e0, 0x100cf2204, 0x100cf2394, 0x100cf2238, 0x100cf23d8 ... */  /* 0x100cf21dc */
    *(uint64_t *)(frame + 0x3f265e7a) = ((*(uint32_t *)(a0 + 0x120)) == (*(int16_t *)(a0 + 0x22c)) ? 1 : 0);  /* 0x100cf21ec */
    if (((*(uint32_t *)(a0 + 0x120)) == (*(int16_t *)(a0 + 0x22c)) ) goto L_100cf2394;  /* 0x100cf2200 */
    goto L_100cf2204;  /* 0x100cf2200 */
    *(uint64_t *)(a0 + x0) = (*(uint32_t *)(a0 + x0)) & (*(uint32_t *)(a0 + 0x120));  /* 0x100cf220c */
    uint64_t v8_2218 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0x120)) ubfx (*(uint32_t *)(a0 + 0x120)))) >> (*(uint32_t *)(a0 + 0x120));  /* 0x100cf2218 */
    *(uint64_t *)(frame + 0x3f265e5a) = (v8_2218 == (*(uint32_t *)(a0 + 0x120)) ? 1 : 0);  /* 0x100cf2224 */
    if ((v8_2218 == (*(uint32_t *)(a0 + 0x120)) ) goto L_100cf23d8;  /* 0x100cf2234 */
    goto L_100cf2238;  /* 0x100cf2234 */
    *(uint64_t *)((a0 + x0) + 0x8) = *(uint32_t *)(a0 + 0x120);  /* 0x100cf2238 */
    uint64_t t_2244 = sub_100cf34b8(a0, *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + *(uint32_t *)(a0 + 0x120)), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2244 */
    *(uint64_t *)((a0 + x0) + 0x24) = *(uint32_t *)((a0 + x0) + 0x8);  /* 0x100cf2250 */
    *(uint64_t *)((a0 + x0) + -0xc) = *(uint32_t *)((a0 + x0) + 0x8);  /* 0x100cf2254 */
    /* 0x100cf225c: fcmp s2, s0 */
    /* 0x100cf2260: fcsel s0, s2, s0, mi */
    /* 0x100cf226c: fcmp s2, s3 */
    /* 0x100cf2270: fcsel s2, s2, s3, mi */
    /* 0x100cf2274: fcmp s0, s2 */
    /* 0x100cf2278: fcsel s0, s0, s2, ge */
    *(uint64_t *)((a0 + x0) + -0x20) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf227c */
    /* 0x100cf2280: fadd s2, s11, s0 */
    /* 0x100cf2288: fadd s2, s3, s2 */
    /* 0x100cf2290: fadd s2, s5, s2 */
    /* 0x100cf2294: fmov s6, #2.00000000 */
    /* 0x100cf2298: fmadd s2, s4, s6, s2 */
    *(uint64_t *)((a0 + x0) + -0x18) = *(uint32_t *)(a0 + 0xc8);  /* 0x100cf229c */
    /* 0x100cf22a4: fadd s1, s4, s1 */
    /* 0x100cf22a8: fadd s1, s3, s1 */
    /* 0x100cf22ac: fsub s3, s2, s4 */
    /* 0x100cf22b0: fsub s3, s3, s5 */
    *(uint64_t *)((a0 + x0) + 0x14) = *(uint32_t *)((a0 + x0) + 0x14);  /* 0x100cf22b4 */
    *(uint64_t *)((a0 + x0) + 0x1c) = *(uint32_t *)((a0 + x0) + 0x14);  /* 0x100cf22b4 */
    /* 0x100cf22c0: fmul s0, s0, s1 */
    /* 0x100cf22c4: fcvtzs s0, s0 */
    /* 0x100cf22c8: scvtf s0, s0 */
    *(uint64_t *)((a0 + x0) + 0x1c) = 0x3f266666;  /* 0x100cf22cc */
    *(uint64_t *)((a0 + x0) + 0x4) = 0x3f266666;  /* 0x100cf22d0 */
    *(uint64_t *)((a0 + x0) + 0xc) = 0x3f266666;  /* 0x100cf22d0 */
    *(uint64_t *)((a0 + x0) + 0xc) = 0x3f266666;  /* 0x100cf22d8 */
    uint64_t t_22e4 = sub_100ceeda8(a0 + x0, frame + 0x0, *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf22e4 */
    /* 0x100cf22f0: fcmp s0, s1 */
    *(uint8_t *)((a0 + x0) + 0x45) = (v8_2218 > (*(uint32_t *)(a0 + 0x120)) ? 1 : 0);  /* 0x100cf22f8 */
    *(uint8_t *)((a0 + x0) + 0x46) = *(uint32_t *)(a0 + x0);  /* 0x100cf2300 */
    *(uint64_t *)(frame + 0x3f265e3a) = (v8_2218 > (*(uint32_t *)(a0 + 0x120)) ? 1 : 0);  /* 0x100cf2304 */
    if ((v8_2218 > (*(uint32_t *)(a0 + 0x120)) ) goto L_100cf2438;  /* 0x100cf2314 */
    goto L_100cf2318;  /* 0x100cf2314 */
    *(uint64_t *)(frame + 0x3f265e1a) = ((*(uint8_t *)((a0 + x0) + 0x6f)) == (*(uint32_t *)(a0 + x0)) ? 1 : 0);  /* 0x100cf2324 */
    if (((*(uint8_t *)((a0 + x0) + 0x6f)) == (*(uint32_t *)(a0 + x0)) ) goto L_100cf26fc;  /* 0x100cf2334 */
    goto L_100cf2338;  /* 0x100cf2334 */
    *(uint8_t *)((a0 + x0) + 0x6b) = *(uint32_t *)(a0 + x0);  /* 0x100cf233c */
    *(uint64_t *)(frame + 0x3f265dfa) = *(uint8_t *)((a0 + x0) + 0x66);  /* 0x100cf2344 */
    goto *(dispatch_101d8fd50[*(uint8_t *)((a0 + x0) + 0x66)]);  /* table 101d8fd50, 64 entries; first: 0x100cf2478, 0x100cf2358, 0x100cf24b4, 0x100cf2f14, 0x100cf24fc, 0x100cf2654 ... */  /* 0x100cf2354 */
    /* 0x100cf235c: fcmp s0, s1 */
    *(uint8_t *)((a0 + x0) + 0x6c) = (*(uint8_t *)(a0 + 0x24a)) & (*(uint32_t *)(a0 + x0));  /* 0x100cf2368 */
    uint64_t v10_2370 = ((*(uint8_t *)((a0 + x0) + 0x6f)) <= (*(uint32_t *)(a0 + x0)) ? 1 : 0) | (*(uint8_t *)(a0 + 0x24a)) ^ (*(uint32_t *)(a0 + x0));  /* 0x100cf2370 */
    *(uint64_t *)(frame + 0x3f265dda) = (v10_2370 ^ (*(uint32_t *)(a0 + x0))) & (*(uint32_t *)(a0 + x0));  /* 0x100cf237c */
    goto *(dispatch_101d8fd60[(v10_2370 ^ (*(uint32_t *)(a0 + x0))) & (*(uint32_t *)(a0 + x0))]);  /* table 101d8fd60, 64 entries; first: 0x100cf24b4, 0x100cf2f14, 0x100cf24fc, 0x100cf2654, 0x100cf2564, 0x100cf2684 ... */  /* 0x100cf2390 */
    *(uint64_t *)(a0 + x0) = (*(uint32_t *)(a0 + x0)) & (*(uint32_t *)(a0 + x0));  /* 0x100cf23a0 */
    uint64_t v8_23b4 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + *(uint32_t *)(a0 + x0))) >> (*(uint32_t *)(a0 + 0x120)) == (*(uint32_t *)(a0 + x0)) ? 1 : 0);  /* 0x100cf23b4 */
    *(uint64_t *)(frame + 0x3f265e5a) = v8_23b4;  /* 0x100cf23b8 */
    /* 0x100cf23c8: fsub s0, s8, s0 */
    /* 0x100cf23cc: fadd s11, s11, s0 */
    goto *(dispatch_101d8fd20[v8_23b4]);  /* table 101d8fd20, 64 entries; first: 0x100cf2238, 0x100cf23d8, 0x100cf2318, 0x100cf2438, 0x100cf2338, 0x100cf26fc ... */  /* 0x100cf23d4 */
    *(uint64_t *)((a0 + x0) + 0x24) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23d8 */
    *(uint64_t *)((a0 + x0) + 0x14) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23dc */
    *(uint64_t *)((a0 + x0) + -0x1c) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23e0 */
    *(uint64_t *)((a0 + x0) + -0x14) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23e0 */
    *(uint64_t *)((a0 + x0) + -0x20) = 0;  /* 0x100cf23e4 */
    *(uint64_t *)((a0 + x0) + 0x4) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23e8 */
    *(uint64_t *)((a0 + x0) + 0xc) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23e8 */
    *(uint64_t *)((a0 + x0) + 0xc) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23f0 */
    uint64_t t_23fc = sub_100ceeda8(a0 + x0, fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf23fc */
    /* 0x100cf2400: movi v0.2s, #1, lsl #24 */
    *(uint64_t *)((a0 + x0) + 0x45) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf2404 */
    *(uint64_t *)((a0 + x0) + 0x1c) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf240c */
    *(uint64_t *)(frame + 0x3f265d1a) = ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf2420 */
    if (((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) < (*(int32_t *)(a0 + 0x6c)) ) goto L_100cf2630;  /* 0x100cf2434 */
    goto L_100cf275c;  /* 0x100cf2434 */
    uint64_t v10_2444 = (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + *(uint32_t *)(a0 + 0x120))) | (*(uint32_t *)(a0 + 0xf0)) & (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + *(uint32_t *)(a0 + 0x120))) ^ (*(uint32_t *)(a0 + 0xf0));  /* 0x100cf2444 */
    uint64_t v12_2450 = *(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + *(uint32_t *)(a0 + 0x120))) >> (*(uint32_t *)(a0 + 0xf0)));  /* 0x100cf2450 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x58) + (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + *(uint32_t *)(a0 + 0x120))) >> (*(uint32_t *)(a0 + 0xf0))) = v12_2450 | (*(int32_t *)(a0 + 0x6c)) << v10_2444;  /* 0x100cf2458 */
    *(uint8_t *)((a0 + x0) + 0x6b) = *(int32_t *)(a0 + 0x6c);  /* 0x100cf245c */
    *(uint64_t *)(frame + 0x3f265dfa) = *(uint8_t *)((a0 + x0) + 0x66);  /* 0x100cf2464 */
    goto *(dispatch_101d8fd50[*(uint8_t *)((a0 + x0) + 0x66)]);  /* table 101d8fd50, 64 entries; first: 0x100cf2478, 0x100cf2358, 0x100cf24b4, 0x100cf2f14, 0x100cf24fc, 0x100cf2654 ... */  /* 0x100cf2474 */
    /* 0x100cf247c: fcmp s0, s1 */
    *(uint8_t *)((a0 + x0) + 0x6c) = (*(uint32_t *)(a0 + 0xf0)) & (*(uint32_t *)(a0 + 0xf0));  /* 0x100cf2488 */
    uint64_t v10_2490 = ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) <= (*(int32_t *)(a0 + 0x6c)) ? 1 : 0) | (*(uint32_t *)(a0 + 0xf0)) ^ (*(uint32_t *)(a0 + 0xf0));  /* 0x100cf2490 */
    *(uint64_t *)(frame + 0x3f265dda) = (v10_2490 ^ (*(uint32_t *)(a0 + 0xf0))) & (*(uint32_t *)(a0 + 0xf0));  /* 0x100cf249c */
    goto *(dispatch_101d8fd60[(v10_2490 ^ (*(uint32_t *)(a0 + 0xf0))) & (*(uint32_t *)(a0 + 0xf0))]);  /* table 101d8fd60, 64 entries; first: 0x100cf24b4, 0x100cf2f14, 0x100cf24fc, 0x100cf2654, 0x100cf2564, 0x100cf2684 ... */  /* 0x100cf24b0 */
    /* 0x100cf24c4: fcmp s0, s1 */
    uint64_t v9_24d0 = ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) > (*(int32_t *)(a0 + 0x6c)) ? *(uint32_t *)(a0 + 0xf0) : *(uint32_t *)(a0 + 0xf0));  /* 0x100cf24d0 */
    *(uint64_t *)(a0 + x0) = (*(uint32_t *)(a0 + x0)) | v9_24d0;  /* 0x100cf24d8 */
    *(uint64_t *)(frame + 0x3f265dca) = ((*(int16_t *)((a0 + x0) + 0x5e)) == (*(uint32_t *)(a0 + 0xf0)) ? 1 : 0);  /* 0x100cf24e8 */
    if (((*(int16_t *)((a0 + x0) + 0x5e)) == (*(uint32_t *)(a0 + 0xf0)) ) goto L_100cf2654;  /* 0x100cf24f8 */
    goto L_100cf24fc;  /* 0x100cf24f8 */
    /* 0x100cf2520: bfi w11, w9, #0x1a, #1 */
    uint64_t v8_252c = (0xc3950000 & ~ (*(uint32_t *)(a0 + x0)) | v9_24d0) | (*(uint32_t *)(a0 + x0)) | v9_24d0 & ~ 0xc3950000 ^ 0xc3950000 | (*(uint32_t *)(a0 + x0)) | v9_24d0 & (*(uint32_t *)(a0 + 0xf0));  /* 0x100cf252c */
    *(uint64_t *)(a0 + x0) = v8_252c;  /* 0x100cf2530 */
    /* 0x100cf2538: fcmp s10, s0 */
    /* 0x100cf2548: fcmp s10, s0 */
    uint64_t v9_254c = ((*(int16_t *)((a0 + x0) + 0x5e)) >= 0 ? 0 : ((*(int16_t *)((a0 + x0) + 0x5e)) < (*(uint32_t *)(a0 + 0xf0)) ? 0 : t_1fcc));  /* 0x100cf254c */
    *(uint64_t *)(frame + 0x3f265daa) = v9_254c;  /* 0x100cf2550 */
    goto *(dispatch_101d8fd80[v9_254c]);  /* table 101d8fd80, 64 entries; first: 0x100cf2564, 0x100cf2684, 0x100cf2588, 0x100cf26b4, 0x100cf26dc, 0x100cf2724 ... */  /* 0x100cf2560 */
    *(uint64_t *)(frame + 0x3f265d8a) = ((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((a0 + x0) + 0x2c)) ? 1 : 0);  /* 0x100cf2574 */
    if (((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((a0 + x0) + 0x2c)) ) goto L_100cf26b4;  /* 0x100cf2584 */
    goto L_100cf2588;  /* 0x100cf2584 */
    /* 0x100cf2588: fsub s0, s0, s12 */
    /* 0x100cf2590: dup v0.4s, v0.s[0] */
    /* 0x100cf2594: fadd v0.4s, v1.4s, v0.4s */
    *(uint64_t *)((a0 + x0) + 0x44) = *(uint32_t *)((a0 + x0) + 0x44);  /* 0x100cf2598 */
    *(uint64_t *)(frame + 0x3f265d4a) = ((*(uint32_t *)(a0 + 0x120)) < (*(int16_t *)(a0 + 0x22c)) ? 1 : 0);  /* 0x100cf25a8 */
    if (((*(uint32_t *)(a0 + 0x120)) < (*(int16_t *)(a0 + 0x22c)) ) goto L_100cf25bc;  /* 0x100cf25b8 */
    goto L_100cf25e4;  /* 0x100cf25b8 */
    /* 0x100cf25c0: fmov s1, #1.00000000 */
    /* 0x100cf25c4: fadd s0, s0, s1 */
    /* 0x100cf25d0: fcmp s0, s2 */
    /* 0x100cf25d4: fcsel s2, s2, s0, gt */
    /* 0x100cf25d8: fcmp s0, s1 */
    /* 0x100cf25dc: fcsel s0, s1, s2, mi */
    *(uint64_t *)(frame + 0x3f2665a6) = *(uint32_t *)(frame + 0x3f2665ae);  /* 0x100cf25e0 */
    /* 0x100cf25ec: fadd s0, s0, s1 */
    /* 0x100cf25f4: fadd s0, s0, s1 */
    /* 0x100cf25f8: fmov s1, #2.00000000 */
    /* 0x100cf25fc: fmadd s0, s2, s1, s0 */
    /* 0x100cf2600: fadd s11, s11, s0 */
    uint64_t v9_2614 = ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) + (*(uint32_t *)(a0 + 0xc8)) < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf2614 */
    *(uint64_t *)(frame + 0x3f265d1a) = v9_2614;  /* 0x100cf2618 */
    goto *(dispatch_101d8fdc0[v9_2614]);  /* table 101d8fdc0, 64 entries; first: 0x100cf275c, 0x100cf2630, 0x100cf27ac, 0x100cf2f28, 0x100cf2f2c, 0x100cf27d4 ... */  /* 0x100cf262c */
    uint64_t v9_263c = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) + (*(uint32_t *)(a0 + 0xc8)) < dispatch_table_101d8fdc0[v9_2614] ? 1 : 0);  /* 0x100cf263c */
    *(uint64_t *)(frame + 0x3f265eca) = v9_263c;  /* 0x100cf2640 */
    goto *(dispatch_101d8fcd0[v9_263c]);  /* table 101d8fcd0, 64 entries; first: 0x100cf2ef8, 0x100cf213c, 0x100cf216c, 0x100cf2efc, 0x100cf2190, 0x100cf21b8 ... */  /* 0x100cf2650 */
    /* 0x100cf2658: fcmp s10, s0 */
    uint64_t v9_2660 = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) + (*(uint32_t *)(a0 + 0xc8)) < dispatch_table_101d8fdc0[v9_2614] ? 0 : t_1fcc);  /* 0x100cf2660 */
    /* 0x100cf2668: fcmp s10, s0 */
    uint64_t v9_266c = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) + (*(uint32_t *)(a0 + 0xc8)) >= 0 ? 0 : v9_2660);  /* 0x100cf266c */
    *(uint64_t *)(frame + 0x3f265daa) = v9_266c;  /* 0x100cf2670 */
    goto *(dispatch_101d8fd80[v9_266c]);  /* table 101d8fd80, 64 entries; first: 0x100cf2564, 0x100cf2684, 0x100cf2588, 0x100cf26b4, 0x100cf26dc, 0x100cf2724 ... */  /* 0x100cf2680 */
    *(uint64_t *)(a0 + x0) = (*(uint64_t *)(a0 + 0x28)) | (*(uint32_t *)((a0 + x0) + 0x2c));  /* 0x100cf2688 */
    *(uint16_t *)(a0 + 0x20a) = *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + *(uint32_t *)(a0 + 0x120));  /* 0x100cf268c */
    *(uint64_t *)(frame + 0x3f265d8a) = ((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((a0 + x0) + 0x2c)) ? 1 : 0);  /* 0x100cf26a0 */
    if (((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((a0 + x0) + 0x2c)) ) goto L_100cf26b4;  /* 0x100cf26b0 */
    goto L_100cf2588;  /* 0x100cf26b0 */
    /* 0x100cf26b4: dup v0.4s, v0.s[0] */
    *(uint64_t *)((a0 + x0) + 0x44) = *(uint32_t *)((a0 + x0) + 0x38);  /* 0x100cf26b8 */
    *(uint64_t *)(frame + 0x3f265d7a) = ((*(uint8_t *)(a0 + 0x24a)) == (*(uint32_t *)((a0 + x0) + 0x38)) ? 1 : 0);  /* 0x100cf26c8 */
    if (((*(uint8_t *)(a0 + 0x24a)) == (*(uint32_t *)((a0 + x0) + 0x38)) ) goto L_100cf2724;  /* 0x100cf26d8 */
    goto L_100cf26dc;  /* 0x100cf26d8 */
    *(uint64_t *)(frame + 0x3f265d4a) = ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xc8)) < (*(int16_t *)(a0 + 0x22c)) ? 1 : 0);  /* 0x100cf26e8 */
    uint64_t v8_26f0 = dispatch_table_101d8fdb0[((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xc8)) < (*(int16_t *)(a0 + 0x22c)) ? 1 : 0)];  /* 0x100cf26f0 */
    goto *(v8_26f0);  /* unresolved indirect jump */  /* 0x100cf26f8 */
    *(uint8_t *)((a0 + x0) + 0x6b) = ((*(uint8_t *)((a0 + x0) + 0x70)) != (*(uint32_t *)((a0 + x0) + 0x38)) ? 1 : 0);  /* 0x100cf2708 */
    *(uint64_t *)(frame + 0x3f265dfa) = *(uint8_t *)((a0 + x0) + 0x66);  /* 0x100cf2710 */
    goto *(dispatch_101d8fd50[*(uint8_t *)((a0 + x0) + 0x66)]);  /* table 101d8fd50, 64 entries; first: 0x100cf2478, 0x100cf2358, 0x100cf24b4, 0x100cf2f14, 0x100cf24fc, 0x100cf2654 ... */  /* 0x100cf2720 */
    *(uint8_t *)((a0 + x0) + 0x6f) = (*(uint8_t *)((a0 + x0) + 0x6f)) >> (*(uint32_t *)((a0 + x0) + 0x38));  /* 0x100cf272c */
    *(uint8_t *)((a0 + x0) + 0x70) = (*(uint8_t *)((a0 + x0) + 0x70)) >> (*(uint32_t *)((a0 + x0) + 0x38));  /* 0x100cf2738 */
    *(uint64_t *)(frame + 0x3f265d4a) = ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xc8)) < (*(int16_t *)(a0 + 0x22c)) ? 1 : 0);  /* 0x100cf2748 */
    uint64_t v8_2750 = dispatch_table_101d8fdb0[((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xc8)) < (*(int16_t *)(a0 + 0x22c)) ? 1 : 0)];  /* 0x100cf2750 */
    goto *(v8_2750);  /* unresolved indirect jump */  /* 0x100cf2758 */
    uint64_t v9_275c = (*(int32_t *)(a0 + 0x6c)) & (*(uint32_t *)(a0 + 0xf0)) ^ (*(uint32_t *)(a0 + 0xf0)) | (*(uint32_t *)(a0 + 0x120)) & (*(uint32_t *)((a0 + x0) + 0x38));  /* 0x100cf275c */
    *(uint64_t *)(frame + 0x3f265eea) = v9_275c;  /* 0x100cf2760 */
    uint64_t v10_2768 = (*(int32_t *)(a0 + 0x6c)) & (*(uint32_t *)(a0 + 0xf0)) ^ (*(uint32_t *)(a0 + 0xf0)) | (*(uint32_t *)(a0 + 0x120)) & (*(uint32_t *)((a0 + x0) + 0x38));  /* 0x100cf2768 */
    goto *(dispatch_101d8fcc0[v10_2768]);  /* table 101d8fcc0, 64 entries; first: 0x100cf277c, 0x100cf2c4c, 0x100cf2ef8, 0x100cf213c, 0x100cf216c, 0x100cf2efc ... */  /* 0x100cf2778 */
    /* 0x100cf278c: smaddl x10, w10, w11, x9 */
    /* 0x100cf2790: ccmp x10, x12, #2, ge */
    *(uint64_t *)(frame + 0x3f265d0a) = ((*(int16_t *)(a0 + 0x21c)) >= (*(uint32_t *)((a0 + x0) + 0x38)) ? 1 : 0);  /* 0x100cf2798 */
    if (((*(int16_t *)(a0 + 0x21c)) >= (*(uint32_t *)((a0 + x0) + 0x38)) ) goto L_100cf2f28;  /* 0x100cf27a8 */
    goto L_100cf27ac;  /* 0x100cf27a8 */
    *(uint8_t *)((*(int16_t *)(a0 + 0x21c)) + 0x6b) = *(uint32_t *)((a0 + x0) + 0x38);  /* 0x100cf27b0 */
    *(uint64_t *)(frame + 0x3f265cfa) = ((*(int16_t *)(a0 + 0x21c)) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cf27c0 */
    if (((*(int16_t *)(a0 + 0x21c)) < (*(uint64_t *)(a0 + 0x20)) ) goto L_100cf27d4;  /* 0x100cf27d0 */
    goto L_100cf2f2c;  /* 0x100cf27d0 */
    *(uint8_t *)((*(int16_t *)(a0 + 0x21c)) + 0x6c) = 0;  /* 0x100cf27d4 */
    /* 0x100cf27e4: smaddl x10, w10, w11, x9 */
    /* 0x100cf27ec: ccmp x10, x9, #2, ge */
    *(uint64_t *)(frame + 0x3f265cda) = ((*(int16_t *)(a0 + 0x21e)) >= (*(uint32_t *)((a0 + x0) + 0x38)) ? 1 : 0);  /* 0x100cf27f4 */
    if (((*(int16_t *)(a0 + 0x21e)) >= (*(uint32_t *)((a0 + x0) + 0x38)) ) goto L_100cf2c7c;  /* 0x100cf2804 */
    goto L_100cf2808;  /* 0x100cf2804 */
    /* 0x100cf2814: fcmp s0, s1 */
    /* 0x100cf2818: fcsel s0, s0, s1, ge */
    *(uint64_t *)(frame + 0x3f265cca) = t_1fcc;  /* 0x100cf2820 */
    goto *(dispatch_101d8fe00[t_1fcc]);  /* table 101d8fe00, 64 entries; first: 0x100cf2934, 0x100cf2834, 0x100cf2858, 0x100cf2934, 0x100cf296c, 0x100cf2894 ... */  /* 0x100cf2830 */
    /* 0x100cf2838: fcmp s10, s0 */
    /* 0x100cf283c: ccmn w10, #1, #0, ge */
    *(uint64_t *)(frame + 0x3f265cba) = ((*(int16_t *)(a0 + 0x21e)) != (*(uint32_t *)((a0 + x0) + 0x38)) ? 1 : 0);  /* 0x100cf2844 */
    if (((*(int16_t *)(a0 + 0x21e)) != (*(uint32_t *)((a0 + x0) + 0x38)) ) goto L_100cf2934;  /* 0x100cf2854 */
    goto L_100cf2858;  /* 0x100cf2854 */
    *(uint16_t *)(a0 + 0x20a) = v8_2750;  /* 0x100cf2858 */
    uint64_t v10_286c = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) ? 1 : 0);  /* 0x100cf286c */
    uint64_t v11_2878 = ((x0 | x0) == x0 ? 1 : 0) | ((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0) | 0 | v10_286c & (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c));  /* 0x100cf2878 */
    *(uint64_t *)(frame + 0x3f265c9a) = v11_2878;  /* 0x100cf287c */
    uint64_t v10_2884 = ((x0 | x0) == x0 ? 1 : 0) | ((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0) | 0 | v10_286c & (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c));  /* 0x100cf2884 */
    goto *(dispatch_101d8fe20[v10_2884]);  /* table 101d8fe20, 64 entries; first: 0x100cf296c, 0x100cf2894, 0x100cf29a4, 0x100cf28c4, 0x100cf29dc, 0x100cf28e8 ... */  /* 0x100cf2890 */
    *(uint8_t *)(a0 + 0x245) = ((*(uint32_t *)((a0 + x0) + 0x14d8)) != (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) ? 1 : 0);  /* 0x100cf28a0 */
    *(uint64_t *)(frame + 0x3f265c7a) = ((*(int16_t *)(a0 + 0x222)) == (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) ? 1 : 0);  /* 0x100cf28b0 */
    if (((*(int16_t *)(a0 + 0x222)) == (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) ) goto L_100cf28c4;  /* 0x100cf28c0 */
    goto L_100cf29a4;  /* 0x100cf28c0 */
    uint64_t v8_28d0 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) ? 1 : 0);  /* 0x100cf28d0 */
    *(uint64_t *)(frame + 0x3f265c5a) = v8_28d0;  /* 0x100cf28d4 */
    goto *(dispatch_101d8fe40[v8_28d0]);  /* table 101d8fe40, 64 entries; first: 0x100cf29dc, 0x100cf28e8, 0x100cf2928, 0x100cf2a34, 0x100cf2a58, 0x100cf2a60 ... */  /* 0x100cf28e4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x250) = *(uint32_t *)(a0 + (*(uint32_t *)((a0 + x0) + 0x38)));  /* 0x100cf28f0 */
    *(uint64_t *)(a0 + 0xac) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf28fc */
    *(uint64_t *)(a0 + 0xb4) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf28fc */
    uint64_t v8_2910 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0x128)) ? 1 : 0);  /* 0x100cf2910 */
    *(uint64_t *)(frame + 0x3f265c3a) = v8_2910;  /* 0x100cf2914 */
    goto *(dispatch_101d8fe50[v8_2910]);  /* table 101d8fe50, 64 entries; first: 0x100cf2928, 0x100cf2a34, 0x100cf2a58, 0x100cf2a60, 0x100cf2ab8, 0x100cf2af0 ... */  /* 0x100cf2924 */
    goto L_100cf2a6c;  /* 0x100cf2930 */
L_100cf2934:;
    uint64_t v10_2944 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0xfc)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf2944 */
    *(uint64_t *)(frame + 0x3f265c9a) = ((x0 | x0) == x0 ? 1 : 0) | ((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0) | 0 | v10_2944 & (*(uint32_t *)(a0 + 0xfc));  /* 0x100cf2954 */
    uint64_t v10_2960 = dispatch_table_101d8fe20[((x0 | x0) == x0 ? 1 : 0) | ((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0) | 0 | v10_2944 & (*(uint32_t *)(a0 + 0xfc))];  /* 0x100cf2960 */
    goto *(v10_2960);  /* unresolved indirect jump */  /* 0x100cf2968 */
    *(uint64_t *)(a0 + 0x4) = (*(uint32_t *)(a0 + 0x4)) & (*(uint32_t *)(a0 + 0xfc));  /* 0x100cf2970 */
    *(uint8_t *)(a0 + 0x245) = ((*(uint32_t *)((a0 + x0) + 0x14d8)) != (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf2980 */
    *(uint64_t *)(frame + 0x3f265c7a) = ((*(int16_t *)(a0 + 0x222)) == (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf2990 */
    if (((*(int16_t *)(a0 + 0x222)) == (*(uint32_t *)(a0 + 0xfc)) ) goto L_100cf28c4;  /* 0x100cf29a0 */
    goto L_100cf29a4;  /* 0x100cf29a0 */
    uint64_t v8_29ac = (*(uint32_t *)(a0 + 0x4)) & (*(uint32_t *)(a0 + 0xfc)) + (*(uint32_t *)(a0 + 0x4)) & (*(uint32_t *)(a0 + 0xfc)) | (*(uint32_t *)(a0 + 0xfc));  /* 0x100cf29ac */
    *(uint64_t *)(a0 + 0x4) = v8_29ac + (*(uint32_t *)(a0 + 0xfc));  /* 0x100cf29b4 */
    uint64_t v8_29c4 = ((v8_29ac + (*(uint32_t *)(a0 + 0xfc))) | (*(uint32_t *)(a0 + 0xfc)) == (v8_29ac + (*(uint32_t *)(a0 + 0xfc))) ^ (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf29c4 */
    *(uint64_t *)(frame + 0x3f265c5a) = v8_29c4;  /* 0x100cf29c8 */
    goto *(dispatch_101d8fe40[v8_29c4]);  /* table 101d8fe40, 64 entries; first: 0x100cf29dc, 0x100cf28e8, 0x100cf2928, 0x100cf2a34, 0x100cf2a58, 0x100cf2a60 ... */  /* 0x100cf29d8 */
    *(uint64_t *)(a0 + 0x118) = *(uint32_t *)(a0 + 0xfc);  /* 0x100cf29dc */
    *(uint64_t *)(a0 + 0xf8) = *(uint32_t *)(a0 + 0xfc);  /* 0x100cf29e0 */
    /* 0x100cf29e8: fcmp s1, s0 */
    /* 0x100cf29ec: fcsel s0, s1, s0, mi */
    *(uint64_t *)(a0 + 0x128) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf29f0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x250) = *(uint32_t *)(*(uint32_t *)(a0 + 0x4));  /* 0x100cf29fc */
    *(uint64_t *)(a0 + 0xac) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf2a08 */
    *(uint64_t *)(a0 + 0xb4) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf2a08 */
    uint64_t v8_2a1c = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0x128)) ? 1 : 0);  /* 0x100cf2a1c */
    *(uint64_t *)(frame + 0x3f265c3a) = v8_2a1c;  /* 0x100cf2a20 */
    goto *(dispatch_101d8fe50[v8_2a1c]);  /* table 101d8fe50, 64 entries; first: 0x100cf2928, 0x100cf2a34, 0x100cf2a58, 0x100cf2a60, 0x100cf2ab8, 0x100cf2af0 ... */  /* 0x100cf2a30 */
    *(uint64_t *)(frame + 0x3f265c1a) = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x27c)) ? 1 : 0);  /* 0x100cf2a44 */
    if (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x27c)) ) goto L_100cf2a60;  /* 0x100cf2a54 */
    goto L_100cf2a58;  /* 0x100cf2a54 */
    /* 0x100cf2a58: movi d1, #0000000000000000 */
    goto L_100cf2a64;  /* 0x100cf2a5c */
L_100cf2a60:;
L_100cf2a64:;
    /* 0x100cf2a64: fcmp s0, s1 */
    /* 0x100cf2a68: fcsel s0, s0, s1, ge */
L_100cf2a6c:;
    /* 0x100cf2a70: fsub s0, s0, s1 */
    /* 0x100cf2a7c: fcmp s0, s2 */
    /* 0x100cf2a80: fcsel s2, s2, s0, gt */
    /* 0x100cf2a84: fcmp s0, s1 */
    /* 0x100cf2a88: fcsel s0, s1, s2, mi */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2a8c */
    uint64_t t_2a94 = sub_100cf366c(a0, fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2a94 */
    *(uint64_t *)(frame + 0x3f265bea) = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2aa4 */
    if (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2af0;  /* 0x100cf2ab4 */
    goto L_100cf2ab8;  /* 0x100cf2ab4 */
    uint64_t t_2abc = sub_100cf3944(a0, fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2abc */
    *(uint64_t *)((a0 + x0) + 0x8) = 0;  /* 0x100cf2ac0 */
    *(uint8_t *)(a0 + 0x237) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2ac8 */
    *(uint8_t *)(a0 + 0x23b) = 0;  /* 0x100cf2acc */
    *(uint16_t *)(a0 + 0x20e) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2ad4 */
    *(uint64_t *)(frame + 0x3f265bca) = *(uint8_t *)(a0 + 0x23c);  /* 0x100cf2adc */
    goto *(dispatch_101d8fe80[*(uint8_t *)(a0 + 0x23c)]);  /* table 101d8fe80, 64 entries; first: 0x100cf2b68, 0x100cf2b20, 0x100cf2b44, 0x100cf2b68, 0x100cf2b68, 0x100cf2cd8 ... */  /* 0x100cf2aec */
    *(uint64_t *)((a0 + x0) + 0x8) = 0;  /* 0x100cf2af0 */
    *(uint8_t *)(a0 + 0x237) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2af8 */
    *(uint8_t *)(a0 + 0x23b) = 0;  /* 0x100cf2afc */
    *(uint16_t *)(a0 + 0x20e) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2b04 */
    *(uint64_t *)(frame + 0x3f265bca) = *(uint8_t *)(a0 + 0x23c);  /* 0x100cf2b0c */
    goto *(dispatch_101d8fe80[*(uint8_t *)(a0 + 0x23c)]);  /* table 101d8fe80, 64 entries; first: 0x100cf2b68, 0x100cf2b20, 0x100cf2b44, 0x100cf2b68, 0x100cf2b68, 0x100cf2cd8 ... */  /* 0x100cf2b1c */
    *(uint64_t *)(frame + 0x3f265bba) = ((*(uint16_t *)(a0 + 0x224)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2b30 */
    if (((*(uint16_t *)(a0 + 0x224)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2b68;  /* 0x100cf2b40 */
    goto L_100cf2b44;  /* 0x100cf2b40 */
    *(uint64_t *)(frame + 0x3f265baa) = ((*(uint16_t *)(a0 + 0x7a)) == (*(uint16_t *)(a0 + 0x78)) ? 1 : 0);  /* 0x100cf2b54 */
    if (((*(uint16_t *)(a0 + 0x7a)) == (*(uint16_t *)(a0 + 0x78)) ) goto L_100cf2cd8;  /* 0x100cf2b64 */
    goto L_100cf2b68;  /* 0x100cf2b64 */
    *(uint64_t *)(frame + 0x3f265b9a) = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2b74 */
    if (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2be8;  /* 0x100cf2b84 */
    goto L_100cf2b88;  /* 0x100cf2b84 */
    *(uint64_t *)(frame + 0x3f265b8a) = ((*(int16_t *)(a0 + 0x20a)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2b94 */
    if (((*(int16_t *)(a0 + 0x20a)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2be8;  /* 0x100cf2ba4 */
    goto L_100cf2ba8;  /* 0x100cf2ba4 */
    *(uint64_t *)(frame + 0x3f265b7a) = ((*(uint32_t *)(a0 + 0x6c)) == (*(int16_t *)(a0 + 0x20a)) ? 1 : 0);  /* 0x100cf2bb4 */
    if (((*(uint32_t *)(a0 + 0x6c)) == (*(int16_t *)(a0 + 0x20a)) ) goto L_100cf2be8;  /* 0x100cf2bc4 */
    goto L_100cf2bc8;  /* 0x100cf2bc4 */
    *(uint64_t *)(frame + 0x3f265b6a) = ((*(int16_t *)(a0 + 0x20c)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2bd4 */
    if (((*(int16_t *)(a0 + 0x20c)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2c80;  /* 0x100cf2be4 */
    goto L_100cf2be8;  /* 0x100cf2be4 */
    *(uint64_t *)(frame + 0x3f265b1a) = ((*(uint8_t *)(a0 + 0x23d)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2bf4 */
    if (((*(uint8_t *)(a0 + 0x23d)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2c08;  /* 0x100cf2c04 */
    goto L_100cf2cfc;  /* 0x100cf2c04 */
    uint64_t t_2c0c = sub_100cf4008(a0, fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2c0c */
    *(uint64_t *)(frame + 0x3f265b0a) = t_2c0c;  /* 0x100cf2c10 */
    goto *(dispatch_101d8ff30[t_2c0c]);  /* table 101d8ff30, 64 entries; first: 0x100cf2cfc, 0x100cf2c24, 0x100cf2e44, 0x100cf2d14, 0x100cf2d40, 0x100cf2e44 ... */  /* 0x100cf2c20 */
    uint64_t t_2c2c = sub_100cf42b8(a0, *(uint32_t *)(a0 + 0x4), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2c2c */
    uint64_t t_2c30 = sub_100df420c(t_2c2c, *(uint32_t *)(a0 + 0x4), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2c30 */
    *(uint64_t *)(frame + 0x3f265aea) = *(uint8_t *)(a0 + 0x23a);  /* 0x100cf2c38 */
    goto *(dispatch_101d8ff40[*(uint8_t *)(a0 + 0x23a)]);  /* table 101d8ff40, 64 entries; first: 0x100cf2e44, 0x100cf2d14, 0x100cf2d40, 0x100cf2e44, 0x100cf2e64, 0x100cf2d68 ... */  /* 0x100cf2c48 */
    /* 0x100cf2c5c: smaddl x10, w9, w10, x11 */
    /* 0x100cf2c60: ccmp x10, x12, #2, ge */
    *(uint64_t *)(frame + 0x3f265cda) = ((*(int16_t *)(a0 + 0x21e)) >= (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2c68 */
    if (((*(int16_t *)(a0 + 0x21e)) >= (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2c7c;  /* 0x100cf2c78 */
    goto L_100cf2808;  /* 0x100cf2c78 */
    uint64_t t_2c7c = sub_1017915bc(t_2c30, *(uint32_t *)(a0 + 0x4), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2c7c */
    *(uint64_t *)(frame + 0x3f265b5a) = ((*(uint32_t *)((a0 + x0) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2c90 */
    uint64_t v9_2c98 = dispatch_table_101d8fef0[((*(uint32_t *)((a0 + x0) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0)];  /* 0x100cf2c98 */
    goto *(v9_2c98);  /* unresolved indirect jump */  /* 0x100cf2ca0 */
    *(uint64_t *)(frame + 0x3f265b4a) = *(uint8_t *)(a0 + 0x246);  /* 0x100cf2ca8 */
    goto *(dispatch_101d8ff00[*(uint8_t *)(a0 + 0x246)]);  /* table 101d8ff00, 64 entries; first: 0x100cf2cbc, 0x100cf2cd8, 0x100cf2be8, 0x100cf2cd8, 0x100cf2cfc, 0x100cf2c08 ... */  /* 0x100cf2cb8 */
    *(uint64_t *)(frame + 0x3f265b3a) = *(uint8_t *)((a0 + x0) + *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c));  /* 0x100cf2cc4 */
    goto *(dispatch_101d8ff10[*(uint8_t *)((a0 + x0) + *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c))]);  /* table 101d8ff10, 64 entries; first: 0x100cf2be8, 0x100cf2cd8, 0x100cf2cfc, 0x100cf2c08, 0x100cf2cfc, 0x100cf2c24 ... */  /* 0x100cf2cd4 */
    *(uint16_t *)(a0 + 0x20e) = (dispatch_table_101d8ff40[*(uint8_t *)(a0 + 0x23a)]) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c));  /* 0x100cf2cd8 */
    *(uint64_t *)(frame + 0x3f265b1a) = ((*(uint8_t *)(a0 + 0x23d)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2ce8 */
    if (((*(uint8_t *)(a0 + 0x23d)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2c08;  /* 0x100cf2cf8 */
    goto L_100cf2cfc;  /* 0x100cf2cf8 */
    *(uint64_t *)(frame + 0x3f265aea) = *(uint8_t *)(a0 + 0x23a);  /* 0x100cf2d00 */
    goto *(dispatch_101d8ff40[*(uint8_t *)(a0 + 0x23a)]);  /* table 101d8ff40, 64 entries; first: 0x100cf2e44, 0x100cf2d14, 0x100cf2d40, 0x100cf2e44, 0x100cf2e64, 0x100cf2d68 ... */  /* 0x100cf2d10 */
    uint64_t v8_2d28 = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2d28 */
    *(uint64_t *)(frame + 0x3f265ada) = v8_2d28;  /* 0x100cf2d2c */
    goto *(dispatch_101d8ff50[v8_2d28]);  /* table 101d8ff50, 64 entries; first: 0x100cf2d40, 0x100cf2e44, 0x100cf2e64, 0x100cf2d68, 0x100cf2f34, 0x100cf2d90 ... */  /* 0x100cf2d3c */
    uint64_t t_2d44 = sub_100cf4c04(a0, *(uint32_t *)(a0 + 0x4), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2d44 */
    *(uint64_t *)(frame + 0x3f265aba) = ((*(int16_t *)(a0 + 0x22a)) > (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2d54 */
    if (((*(int16_t *)(a0 + 0x22a)) > (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2d68;  /* 0x100cf2d64 */
    goto L_100cf2e64;  /* 0x100cf2d64 */
    uint64_t v9_2d78 = ((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x22a)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) < 0x101d8ff60 ? 1 : 0);  /* 0x100cf2d78 */
    *(uint64_t *)(frame + 0x3f265a9a) = v9_2d78;  /* 0x100cf2d7c */
    goto *(dispatch_101d8ff70[v9_2d78]);  /* table 101d8ff70, 64 entries; first: 0x100cf2f34, 0x100cf2d90, 0x100cf2dc0, 0x100cf2f38, 0x100cf2e88, 0x100cf2df4 ... */  /* 0x100cf2d8c */
    uint64_t v8_2d90 = *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x22a)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)));  /* 0x100cf2d90 */
    /* 0x100cf2da0: smaddl x8, w8, w9, x10 */
    /* 0x100cf2da4: ccmp x8, x11, #2, ge */
    *(uint64_t *)(frame + 0x3f265a8a) = (v8_2d90 >= (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2dac */
    if ((v8_2d90 >= (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ) goto L_100cf2f38;  /* 0x100cf2dbc */
    goto L_100cf2dc0;  /* 0x100cf2dbc */
    /* 0x100cf2dc8: fsub s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x80) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf2dd0 */
    *(uint64_t *)(frame + 0x3f265a6a) = ((*(int16_t *)(a0 + 0x226)) > (*(uint32_t *)(a0 + 0xf0)) ? 1 : 0);  /* 0x100cf2de0 */
    if (((*(int16_t *)(a0 + 0x226)) > (*(uint32_t *)(a0 + 0xf0)) ) goto L_100cf2df4;  /* 0x100cf2df0 */
    goto L_100cf2e88;  /* 0x100cf2df0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x84) = *(uint32_t *)((a0 + x0) + 0xc);  /* 0x100cf2df8 */
    *(uint64_t *)((a0 + x0) + 0xc) = 0;  /* 0x100cf2dfc */
    uint64_t v9_2e14 = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((a0 + x0) + 0xc)) == (*(uint32_t *)((a0 + x0) + 0xc)) ? 1 : 0);  /* 0x100cf2e14 */
    *(uint64_t *)(frame + 0x3f265a4a) = v9_2e14;  /* 0x100cf2e18 */
    goto *(dispatch_101d8ffa0[v9_2e14]);  /* table 101d8ffa0, 64 entries; first: 0x100cf2eb8, 0x100cf2e2c, 0x100cf3044, 0x100cf306c, 0x100cf30a0, 0x100cf30c4 ... */  /* 0x100cf2e28 */
    uint64_t t_2e3c = sub_100c4eaf4(*(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), (*(uint64_t *)(a0 + 0x188)) + (*(uint32_t *)((a0 + x0) + 0xc)), (*(uint64_t *)(a0 + 0x188)) + (*(uint32_t *)((a0 + x0) + 0xc)), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2e3c */
    goto L_100cf2ec8;  /* 0x100cf2e40 */
L_100cf2e44:;
    *(uint64_t *)(frame + 0x3f265aba) = ((*(int16_t *)(a0 + 0x22a)) > (*(uint32_t *)((a0 + x0) + 0xc)) ? 1 : 0);  /* 0x100cf2e50 */
    if (((*(int16_t *)(a0 + 0x22a)) > (*(uint32_t *)((a0 + x0) + 0xc)) ) goto L_100cf2d68;  /* 0x100cf2e60 */
    goto L_100cf2e64;  /* 0x100cf2e60 */
    *(uint64_t *)(frame + 0x3f265a6a) = ((*(int16_t *)(a0 + 0x226)) > (*(uint32_t *)((a0 + x0) + 0xc)) ? 1 : 0);  /* 0x100cf2e74 */
    if (((*(int16_t *)(a0 + 0x226)) > (*(uint32_t *)((a0 + x0) + 0xc)) ) goto L_100cf2df4;  /* 0x100cf2e84 */
    goto L_100cf2e88;  /* 0x100cf2e84 */
    *(uint64_t *)((a0 + x0) + 0xc) = 0;  /* 0x100cf2e88 */
    uint64_t v9_2ea0 = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((a0 + x0) + 0xc)) == (*(uint32_t *)((a0 + x0) + 0xc)) ? 1 : 0);  /* 0x100cf2ea0 */
    *(uint64_t *)(frame + 0x3f265a4a) = v9_2ea0;  /* 0x100cf2ea4 */
    goto *(dispatch_101d8ffa0[v9_2ea0]);  /* table 101d8ffa0, 64 entries; first: 0x100cf2eb8, 0x100cf2e2c, 0x100cf3044, 0x100cf306c, 0x100cf30a0, 0x100cf30c4 ... */  /* 0x100cf2eb4 */
    uint64_t t_2ec4 = sub_100c59624(*(uint64_t *)(a0 + 0x1a0), *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2ec4 */
L_100cf2ec8:;
    return t_2ec4;  /* 0x100cf2ef0 */
    uint64_t t_2ef4 = sub_101792718(t_2ec4, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2ef4 */
    uint64_t t_2ef8 = sub_10178f8e4(t_2ef4, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2ef8 */
    uint64_t t_2efc = sub_101791a9c(t_2ef8, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2efc */
    uint64_t t_2f00 = sub_10178d770(t_2efc, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f00 */
    uint64_t t_2f04 = sub_10178e688(t_2f00, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f04 */
    uint64_t t_2f08 = sub_101791f50(t_2f04, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f08 */
    uint64_t t_2f0c = sub_10178eb8c(t_2f08, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f0c */
    uint64_t t_2f10 = sub_10178f094(t_2f0c, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f10 */
    uint64_t t_2f14 = sub_10178fdd8(t_2f10, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f14 */
    uint64_t t_2f18 = sub_10178c954(t_2f14, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f18 */
    uint64_t t_2f1c = sub_10178dc84(t_2f18, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f1c */
    uint64_t t_2f20 = sub_10178e188(t_2f1c, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f20 */
    uint64_t t_2f24 = sub_10178bed8(t_2f20, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f24 */
    uint64_t t_2f28 = sub_10179073c(t_2f24, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f28 */
    uint64_t t_2f2c = sub_101790238(t_2f28, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f2c */
    uint64_t t_2f30 = sub_10178f520(t_2f2c, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f30 */
    uint64_t t_2f34 = sub_101790bf8(t_2f30, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f34 */
    uint64_t t_2f38 = sub_1017910bc(t_2f34, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f38 */
}

// ---- 0x100cf2f3c..0x100cf34b8 (351 insns) ----
uint64_t sub_100cf2f3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t t_339c;
    uint64_t t_33a0;
    uint64_t v10_30d4;
    uint64_t v10_311c;
    uint64_t v10_31c0;
    uint64_t v11_333c;
    uint64_t v12_3138;
    uint64_t v12_32dc;
    uint64_t v13_32d8;
    uint64_t v15_32fc;
    uint64_t v8_3160;
    uint64_t v8_31f0;
    uint64_t v8_3370;
    uint64_t v8_3374;
    uint64_t v8_3498;
    uint64_t v9_3110;
    uint64_t v9_3340;
L_100cf2f3c:;
    *(uint64_t *)(frame + 0x114) = 0x101d8ffb0;  /* 0x100cf2f5c */
    *(uint64_t *)(frame + 0x110) = (eq ? 1 : 0);  /* 0x100cf2f68 */
    *(uint64_t *)(frame + 0x104) = 0x101d898c0;  /* 0x100cf2f74 */
    *(uint64_t *)(frame + 0x100) = 0x1fe;  /* 0x100cf2f7c */
    *(uint64_t *)(frame + 0xf4) = 0x101d8ffc0;  /* 0x100cf2f88 */
    *(uint64_t *)(frame + 0xe4) = 0x101d8ffd0;  /* 0x100cf2f94 */
    *(uint64_t *)(frame + 0xd4) = 0x101d8ffe0;  /* 0x100cf2fa0 */
    *(uint64_t *)(frame + 0xc4) = 0x101d898c0;  /* 0x100cf2fa8 */
    *(uint64_t *)(frame + 0xc0) = 0x206;  /* 0x100cf2fb0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d898c0;  /* 0x100cf2fb4 */
    *(uint64_t *)(frame + 0xb0) = 0x206;  /* 0x100cf2fb8 */
    *(uint64_t *)(frame + 0xa4) = 0x101d8fff0;  /* 0x100cf2fc4 */
    *(uint64_t *)(frame + 0x94) = 0x101d898c0;  /* 0x100cf2fc8 */
    *(uint64_t *)(frame + 0x90) = 0x206;  /* 0x100cf2fcc */
    *(uint64_t *)(frame + 0x84) = 0x101d90000;  /* 0x100cf2fd8 */
    *(uint64_t *)(frame + 0x74) = 0x101d90010;  /* 0x100cf2fe4 */
    *(uint64_t *)(frame + 0x64) = 0x101d898c0;  /* 0x100cf2fe8 */
    *(uint64_t *)(frame + 0x60) = 0x20a;  /* 0x100cf2ff0 */
    *(uint64_t *)(frame + 0x54) = 0x101d90020;  /* 0x100cf2ffc */
    *(uint64_t *)(frame + 0x44) = 0x101d90030;  /* 0x100cf3008 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cf300c */
    *(uint64_t *)(frame + 0x30) = 0x20d;  /* 0x100cf3014 */
    *(uint64_t *)(frame + 0x24) = 0x101d90040;  /* 0x100cf3020 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100cf3024 */
    *(uint64_t *)(frame + 0x10) = 0x20f;  /* 0x100cf302c */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cf3030 */
    *(uint64_t *)(frame + 0x0) = 0x210;  /* 0x100cf3038 */
    if ((eq ) goto L_100cf306c;  /* 0x100cf3040 */
    goto L_100cf3044;  /* 0x100cf3040 */
    *(uint64_t *)(frame + 0xa0) = ((a2 ands 0x18) == (a2 ands 0x18) - 0x1 ? 1 : 0);  /* 0x100cf3050 */
    if (((a2 ands 0x18) == (a2 ands 0x18) - 0x1 ) goto L_100cf3064;  /* 0x100cf3060 */
    goto L_100cf339c;  /* 0x100cf3060 */
    goto L_100cf3108;  /* 0x100cf3068 */
L_100cf306c:;
    *(uint64_t *)(frame + 0xf0) = ((0xe000 & ~ (*(uint32_t *)(a0 + 0x4))) | 0x1fff ^ 0xffff < 0x4 ? 1 : 0);  /* 0x100cf308c */
    if (((0xe000 & ~ (*(uint32_t *)(a0 + 0x4))) | 0x1fff ^ 0xffff < 0x4 ) goto L_100cf30c4;  /* 0x100cf309c */
    goto L_100cf30a0;  /* 0x100cf309c */
    *(uint64_t *)(frame + 0xe0) = ((0xe000 & ~ (*(uint32_t *)(a0 + 0x4))) | 0x1fff ^ 0xffff == 0x4 ? 1 : 0);  /* 0x100cf30a8 */
    if (((0xe000 & ~ (*(uint32_t *)(a0 + 0x4))) | 0x1fff ^ 0xffff == 0x4 ) goto L_100cf30bc;  /* 0x100cf30b8 */
    goto L_100cf30e0;  /* 0x100cf30b8 */
    goto L_100cf3108;  /* 0x100cf30c0 */
L_100cf30c4:;
    *(uint64_t *)(frame + 0xd0) = ((dispatch_table_101d8ffd0[((0xe000 & ~ (*(uint32_t *)(a0 + 0x4))) | 0x1fff ^ 0xffff == 0x4 ? 1 : 0)]) == 0x2 ? 1 : 0);  /* 0x100cf30cc */
    uint64_t v10_30d4 = dispatch_table_101d8ffe0[((dispatch_table_101d8ffd0[((0xe000 & ~ (*(uint32_t *)(a0 + 0x4))) | 0x1fff ^ 0xffff == 0x4 ? 1 : 0)]) == 0x2 ? 1 : 0)];  /* 0x100cf30d4 */
    goto *(v10_30d4);  /* unresolved indirect jump */  /* 0x100cf30dc */
L_100cf3108:;
    uint64_t v9_3110 = (0x20 & ~ (*(uint32_t *)(a0 + 0x4))) | (0x9a2bff39 & ~ (a2 | 0x10)) | (a2 | 0x10) & ~ 0x9a2bff39 ^ 0x9a2bff31 | (a2 | 0x10) & 0x8;  /* 0x100cf3110 */
    uint64_t v10_311c = (0x9a2bff39 & ~ (a2 | 0x10)) | (a2 | 0x10) & ~ 0x9a2bff39 ^ 0x9a2bff31 | (a2 | 0x10) & 0x8 + (0x9a2bff39 & ~ (a2 | 0x10)) | (a2 | 0x10) & ~ 0x9a2bff39 ^ 0x9a2bff31 | (a2 | 0x10) & 0x8 | 0xc00;  /* 0x100cf311c */
    uint64_t v12_3138 = (0xbcfd7f10 & ~ (0x9a2bff39 & ~ (a2 | 0x10)) | (a2 | 0x10) & ~ 0x9a2bff39 ^ 0x9a2bff31 | (a2 | 0x10) & 0x8) | (v9_3110 & ~ 0xbcfd7f10);  /* 0x100cf3138 */
    *(uint64_t *)(frame + 0x80) = ((v10_311c == 0xbff ? (v12_3138 ^ 0xbcfd7d10) | (v9_3110 & 0x200) : v9_3110) == 0x30000 ? 1 : 0);  /* 0x100cf3158 */
    uint64_t v8_3160 = dispatch_table_101d90000[((v10_311c == 0xbff ? (v12_3138 ^ 0xbcfd7d10) | (v9_3110 & 0x200) : v9_3110) == 0x30000 ? 1 : 0)];  /* 0x100cf3160 */
    goto *(v8_3160);  /* unresolved indirect jump */  /* 0x100cf3168 */
    goto L_100cf31c4;  /* 0x100cf316c */
L_100cf3170:;
    /* 0x100cf3178: ccmp x9, x1, #0, ls */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0x18)) <= a1 ? 1 : 0);  /* 0x100cf3180 */
    if (((*(uint64_t *)(a0 + 0x18)) <= a1 ) goto L_100cf33a0;  /* 0x100cf3190 */
    goto L_100cf3194;  /* 0x100cf3190 */
    uint64_t v10_31c0 = ((a1 & ~ (*(uint64_t *)(a0 + 0x18))) - (*(uint64_t *)(a0 + 0x18)) & ~ a1 >> 0x2 * 0x4f72c235 == 0x0 ? 0x10000 : 0x20000) | (v10_311c == 0xbff ? (v12_3138 ^ 0xbcfd7d10) | (v9_3110 & 0x200) : v9_3110);  /* 0x100cf31c0 */
L_100cf31c4:;
    uint64_t v8_31f0 = (0xdda7d22c & ~ (*(uint32_t *)(a1)) & 0xf000000) | (*(uint32_t *)(a1)) & 0xf000000 & ~ 0xdda7d22c ^ (0xdda7d22c & ~ v10_31c0) | (v10_31c0 & ~ 0xdda7d22c);  /* 0x100cf31f0 */
    *(uint64_t *)(a1) = v8_31f0 | ~ (*(uint32_t *)(a1)) & 0xf000000 | ~ v10_31c0;  /* 0x100cf31fc */
    *(uint8_t *)(a1 + 0x72) = 0;  /* 0x100cf3200 */
    *(uint8_t *)(a1 + 0x71) = (*(uint8_t *)(a1 + 0x71)) + (*(uint8_t *)(a1 + 0x71)) | 0x3 + 0x1;  /* 0x100cf3218 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x4)) == 0x8 ? 1 : 0);  /* 0x100cf3228 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x8 ) goto L_100cf32e8;  /* 0x100cf3238 */
    goto L_100cf323c;  /* 0x100cf3238 */
    /* 0x100cf326c: bfi w10, w11, #1, #1 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x4)) == 0x8 ? 1 : 0);  /* 0x100cf329c */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x8 ) goto L_100cf32f8;  /* 0x100cf32ac */
    goto L_100cf32b0;  /* 0x100cf32ac */
    *(uint64_t *)(frame + 0x20) = ((v10_31c0 | 0x8800) & (v10_31c0 ^ (-34817)) == 0x0 ? 1 : 0);  /* 0x100cf32b8 */
    if (((v10_31c0 | 0x8800) & (v10_31c0 ^ (-34817)) == 0x0 ) goto L_100cf32cc;  /* 0x100cf32c8 */
    goto L_100cf3328;  /* 0x100cf32c8 */
    uint64_t v13_32d8 = 0x2 << ((v10_31c0 | 0x8800) & (v10_31c0 ^ (-34817)) == 0x8 ? 0x1 cinc eq : ((v10_31c0 ands 0x4400) == 0x4 ? 1 : 0)) << 0x1;  /* 0x100cf32d8 */
    uint64_t v12_32dc = ((v10_31c0 | 0x8800) & (v10_31c0 ^ (-34817)) == 0x8 ? ((v10_31c0 ands 0x4400) == 0x4 ? 0x8 : 0x2) : 0) cinc eq | v13_32d8;  /* 0x100cf32dc */
    goto L_100cf3328;  /* 0x100cf32e4 */
L_100cf32e8:;
    return a0;  /* 0x100cf32f4 */
    uint64_t v15_32fc = ((v10_31c0 | 0x8800) & (v10_31c0 ^ (-34817)) == 0x8 ? 0x1 cinc eq : ((v10_31c0 ands 0x4400) == 0x4 ? 1 : 0)) + 0x1 << 0x1;  /* 0x100cf32fc */
    *(uint64_t *)(frame + 0x160) = (v13_32d8 == 0x0 ? 1 : 0);  /* 0x100cf3314 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + (v13_32d8 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf3324 */
L_100cf3328:;
    /* 0x100cf3334: ccmp w11, #0, #4, eq */
    uint64_t v11_333c = ((v10_31c0 | 0x8800) & (v10_31c0 ^ (-34817)) == 0x8 ? 0x1 cinc eq : ((v10_31c0 ands 0x4400) == 0x4 ? 1 : 0)) + 0x1 + 0x1 cinc eq;  /* 0x100cf333c */
    uint64_t v9_3340 = ((v10_31c0 | 0x8800) & (v10_31c0 ^ (-34817)) == 0x8 ? 0x4 : ((v10_31c0 ands 0x4400) == 0x4 ? 1 : 0) << 0x1) | 0x4 | 0x2 | ((*(uint32_t *)(a0 + 0x4)) | 0x8000000 == (*(uint32_t *)(a0 + 0x4)) ^ 0xf7ffffff ? 1 : 0);  /* 0x100cf3340 */
    *(uint8_t *)(a1 + 0x72) = (0x2 << v15_32fc) | v12_32dc;  /* 0x100cf3344 */
    /* 0x100cf335c: bfi w10, w11, #2, #1 */
    /* 0x100cf3360: bfi w12, w9, #4, #1 */
    uint64_t v8_3370 = (-31) | ~ v11_333c & (-23) ^ (-23) & ~ v9_3340 + (-31) | ~ v11_333c & (-23) ^ (-23) & ~ v9_3340 ^ (*(uint8_t *)(a1 + 0x71)) + (*(uint8_t *)(a1 + 0x71)) | 0x3 + 0x1;  /* 0x100cf3370 */
    uint64_t v8_3374 = v8_3370 - (-31) | ~ v11_333c & (-23) ^ (-23) & ~ v9_3340 & ~ (*(uint8_t *)(a1 + 0x71)) + (*(uint8_t *)(a1 + 0x71)) | 0x3 + 0x1;  /* 0x100cf3374 */
    *(uint8_t *)(a1 + 0x71) = v8_3374;  /* 0x100cf3378 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cf3398;  /* 0x100cf3390 */
L_100cf3394:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cf3394 */
L_100cf3398:;
    goto L_100cff1d4;  /* 0x100cf3398 */
L_100cf339c:;
    uint64_t t_339c = sub_101792c10(a0, a1, 0x1 cinc eq, a3, a4, a5);  /* 0x100cf339c */
    uint64_t t_33a0 = sub_1017934a8(t_339c, a1, 0x1 cinc eq, a3, a4, a5);  /* 0x100cf33a0 */
    *(uint64_t *)(frame + 0x274) = 0x101d90050;  /* 0x100cf33b0 */
    /* 0x100cf33b8: fcmp s0, s1 */
    /* 0x100cf33bc: fcsel s0, s0, s1, ge */
    /* 0x100cf33c4: fsub s0, s0, s1 */
    *(uint64_t *)(frame + 0x270) = ((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x38)) ? 1 : 0);  /* 0x100cf33d4 */
    *(uint64_t *)(frame + 0x264) = *(uint32_t *)(a1 + 0x38) + 0x101d89000;  /* 0x100cf33e4 */
    *(uint64_t *)(frame + 0x260) = *(uint32_t *)(a1 + 0x38);  /* 0x100cf33ec */
    *(uint64_t *)(frame + 0x254) = *(uint32_t *)(a1 + 0x38) + 0x101d90000;  /* 0x100cf33f8 */
    *(uint64_t *)(frame + 0x244) = *(uint32_t *)(a1 + 0x38) + 0x101d90000;  /* 0x100cf3404 */
    *(uint64_t *)(frame + 0x234) = *(uint32_t *)(a1 + 0x38) + 0x101d89000;  /* 0x100cf3408 */
    *(uint64_t *)(frame + 0x230) = *(uint32_t *)(a1 + 0x38);  /* 0x100cf3410 */
    if (((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x38)) ) goto L_100cf3438;  /* 0x100cf3418 */
    goto L_100cf341c;  /* 0x100cf3418 */
    *(uint64_t *)(frame + 0x250) = ((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x38)) ? 1 : 0);  /* 0x100cf3424 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x38) + 0x101d90000) + ((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x38)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf3434 */
    /* 0x100cf343c: fsub s1, s2, s1 */
    /* 0x100cf3440: fcmp s0, s1 */
    /* 0x100cf3444: fcsel s0, s0, s1, ge */
    *(uint64_t *)(frame + 0x250) = ((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x50)) ? 1 : 0);  /* 0x100cf3450 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x38) + 0x101d90000) + ((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x50)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf3460 */
    /* 0x100cf3468: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x240) = ((*(uint32_t *)(a1)) > (*(uint32_t *)(a1 + 0x50)) ? 1 : 0);  /* 0x100cf3470 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x38) + 0x101d90000) + ((*(uint32_t *)(a1)) > (*(uint32_t *)(a1 + 0x50)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf3480 */
    uint64_t v8_3498 = ((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0) | (*(uint32_t *)(t_33a0 + 0x4)) & ~ ((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0) ^ (*(uint32_t *)(t_33a0 + 0x4));  /* 0x100cf3498 */
    /* 0x100cf34a0: fcsel s0, s0, s1, ne */
    /* 0x100cf34a8: fcmp s0, s1 */
    /* 0x100cf34ac: fcsel s0, s0, s1, ge */
    return t_33a0;  /* 0x100cf34b4 */
}

// ---- 0x100cf34b8..0x100cf366c (109 insns) ----
uint64_t sub_100cf34b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_3668;
    uint64_t v10_3568;
    uint64_t v10_3620;
    uint64_t v9_35e4;
    uint64_t v9_3634;
L_100cf34b8:;
    *(uint64_t *)(frame + 0x54) = 0x101d90080;  /* 0x100cf34d0 */
    /* 0x100cf34dc: smaddl x8, w1, w8, x10 */
    /* 0x100cf34e4: ccmp x8, x11, #2, ge */
    *(uint64_t *)(frame + 0x50) = (a1 >= 0x0 ? 1 : 0);  /* 0x100cf34ec */
    *(uint64_t *)(frame + 0x44) = 0x101d90090;  /* 0x100cf3504 */
    *(uint64_t *)(frame + 0x34) = 0x101d900a0;  /* 0x100cf3508 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100cf3514 */
    *(uint64_t *)(frame + 0x20) = 0x21c;  /* 0x100cf351c */
    *(uint64_t *)(frame + 0x14) = 0x101d900b0;  /* 0x100cf3528 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cf352c */
    *(uint64_t *)(frame + 0x0) = 0x21c;  /* 0x100cf3530 */
    if ((a1 >= 0x0 ) goto L_100cf3668;  /* 0x100cf3538 */
    goto L_100cf353c;  /* 0x100cf3538 */
    /* 0x100cf3540: fmov s2, #2.00000000 */
    /* 0x100cf3548: fmadd s0, s1, s2, s0 */
    /* 0x100cf354c: fadd s0, s0, s3 */
    /* 0x100cf3554: fadd s3, s0, s2 */
    uint64_t v10_3568 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0xc8)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0xc8)) ? 1 : 0);  /* 0x100cf3568 */
    *(uint64_t *)(frame + 0x40) = v10_3568;  /* 0x100cf356c */
    goto *(dispatch_101d90090[v10_3568]);  /* table 101d90090, 64 entries; first: 0x100cf3580, 0x100cf35d8, 0x100cf365c, 0x100cf35ac, 0x100cf365c, 0x100cf3604 ... */  /* 0x100cf357c */
    *(uint64_t *)(frame + 0x30) = ((*(int16_t *)(0x74 + 0x56)) < (*(int16_t *)(a0 + 0x22a)) ? 1 : 0);  /* 0x100cf3590 */
    /* 0x100cf35a0: fmov s0, w12 */
    if (((*(int16_t *)(0x74 + 0x56)) < (*(int16_t *)(a0 + 0x22a)) ) goto L_100cf35ac;  /* 0x100cf35a8 */
    goto L_100cf365c;  /* 0x100cf35a8 */
    /* 0x100cf35b4: scvtf s4, w9 */
    /* 0x100cf35b8: fmsub s0, s4, s3, s0 */
    /* 0x100cf35c0: fsub s0, s0, s3 */
    /* 0x100cf35c8: fsub s0, s0, s3 */
    /* 0x100cf35cc: fsub s0, s0, s1 */
    /* 0x100cf35d0: fsub s0, s0, s2 */
    goto L_100cf365c;  /* 0x100cf35d4 */
L_100cf35d8:;
    uint64_t v9_35e4 = ((*(int16_t *)(a0 + 0x22a)) - (*(int16_t *)(0x74 + 0x56)) | (*(uint32_t *)(a0 + 0xbc)) == (*(uint32_t *)(a0 + 0xbc)) ? 1 : 0);  /* 0x100cf35e4 */
    *(uint64_t *)(frame + 0x10) = v9_35e4;  /* 0x100cf35e8 */
    /* 0x100cf35f8: fmov s0, w10 */
    goto *(dispatch_101d900b0[v9_35e4]);  /* table 101d900b0, 64 entries; first: 0x100cf365c, 0x100cf3604, 0x100cf3754, 0x100cf3774, 0x100cf37ec, 0x100cf3840 ... */  /* 0x100cf3600 */
    uint64_t v10_3620 = (*(uint32_t *)(a0 + 0x118)) & ~ (*(uint16_t *)(0x74 + 0x58)) | (*(uint16_t *)(0x74 + 0x58)) & (*(uint32_t *)(a0 + 0x118));  /* 0x100cf3620 */
    uint64_t v9_3634 = (v10_3620 ^ (*(uint32_t *)(a0 + 0x118))) ^ (*(int16_t *)(a0 + 0x202)) + (v10_3620 ^ (*(uint32_t *)(a0 + 0x118))) & (*(int16_t *)(a0 + 0x202));  /* 0x100cf3634 */
    /* 0x100cf3638: scvtf s4, w9 */
    /* 0x100cf363c: fmsub s0, s4, s3, s0 */
    /* 0x100cf3644: fsub s0, s0, s3 */
    /* 0x100cf3648: fsub s0, s0, s2 */
    /* 0x100cf364c: fmov s2, #-2.00000000 */
    /* 0x100cf3650: fmadd s0, s1, s2, s0 */
    /* 0x100cf3658: fsub s0, s0, s1 */
L_100cf365c:;
    return a0;  /* 0x100cf3664 */
    uint64_t t_3668 = sub_1017939f0(a0, a1, a2, a3, a4, a5);  /* 0x100cf3668 */
}

// ---- 0x100cf366c..0x100cf3944 (182 insns) ----
uint64_t sub_100cf366c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_3764;
    uint64_t t_379c;
    uint64_t t_393c;
    uint64_t t_3940;
    uint64_t v14_38c8;
    uint64_t v14_3908;
    uint64_t v15_386c;
    uint64_t v15_3884;
    uint64_t v15_389c;
    uint64_t v15_3924;
L_100cf366c:;
    *(uint64_t *)(frame + 0xa0) = 0x101d900c0;  /* 0x100cf3698 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)(a0 + 0x202)) ? 1 : 0);  /* 0x100cf36d4 */
    *(uint64_t *)(frame + 0x90) = 0x101d898c0;  /* 0x100cf36d8 */
    *(uint64_t *)(frame + 0x8c) = 0x21e;  /* 0x100cf36e0 */
    *(uint64_t *)(frame + 0x80) = 0x101d900d0;  /* 0x100cf36ec */
    *(uint64_t *)(frame + 0x70) = 0x101d898c0;  /* 0x100cf36f0 */
    *(uint64_t *)(frame + 0x6c) = 0x221;  /* 0x100cf36f8 */
    *(uint64_t *)(frame + 0x60) = 0x101d900e0;  /* 0x100cf3704 */
    *(uint64_t *)(frame + 0x50) = 0x101d900f0;  /* 0x100cf3710 */
    *(uint64_t *)(frame + 0x40) = 0x101d90100;  /* 0x100cf371c */
    *(uint64_t *)(frame + 0x30) = 0x101d90110;  /* 0x100cf3728 */
    *(uint64_t *)(frame + 0x20) = 0x101d898c0;  /* 0x100cf372c */
    *(uint64_t *)(frame + 0x1c) = 0x227;  /* 0x100cf3734 */
    *(uint64_t *)(frame + 0x10) = 0x101d898c0;  /* 0x100cf3738 */
    *(uint64_t *)(frame + 0xc) = 0x227;  /* 0x100cf373c */
    *(uint64_t *)(frame + 0x0) = 0x101d90120;  /* 0x100cf3748 */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)(a0 + 0x202)) ) goto L_100cf3774;  /* 0x100cf3750 */
    goto L_100cf3754;  /* 0x100cf3750 */
    uint64_t t_3764 = (uint64_t)_memcmp(a0, *(uint64_t *)(a0 + 0x50), (*(uint32_t *)(a0 + 0x6c)) + 0x1f >> 0x5 sbfiz 0x2);  /* 0x100cf3764 */
    goto L_100cf3778;  /* 0x100cf3770 */
L_100cf3774:;
L_100cf3778:;
    uint64_t t_379c = sub_100c590c0(*(uint64_t *)(a0 + 0x1a0), *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), (*(int16_t *)(a0 + 0x202)) csinc 0 << ((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0) + (0x2 cinc gt) + 0x1, a3, a4, a5);  /* 0x100cf379c */
    *(uint16_t *)(a0 + 0x230) = (*(int16_t *)(a0 + 0x202)) csinc 0 << ((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0) + (0x2 cinc gt) + 0x1 - 0x1 csinv 0;  /* 0x100cf37ac */
    *(uint16_t *)(a0 + 0x232) = 0x1;  /* 0x100cf37b4 */
    *(uint16_t *)(a0 + 0x234) = (*(int16_t *)(a0 + 0x202)) csinc 0 + 0x2 csinc 0;  /* 0x100cf37c8 */
    *(uint64_t *)(frame + 0x7c) = ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cf37d8 */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100cf3840;  /* 0x100cf37e8 */
    goto L_100cf37ec;  /* 0x100cf37e8 */
    *(uint64_t *)(a0 + 0x130) = *(uint32_t *)(a0 + 0x120);  /* 0x100cf37f0 */
    *(uint64_t *)(a0 + 0x140) = *(uint32_t *)(a0 + 0x160);  /* 0x100cf3800 */
    *(uint64_t *)(a0 + 0x148) = *(uint32_t *)(a0 + 0x160);  /* 0x100cf3800 */
    /* 0x100cf380c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x5c) = ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cf3814 */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100cf3940;  /* 0x100cf3824 */
    goto L_100cf3828;  /* 0x100cf3824 */
    return t_379c;  /* 0x100cf383c */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) < x15 ? 1 : 0);  /* 0x100cf3864 */
    uint64_t v15_386c = *(uint64_t *)((*(uint64_t *)(frame + 0x140)) + ((*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) < x15 ? 1 : 0));  /* 0x100cf386c */
    goto *(v15_386c);  /* unresolved indirect jump */  /* 0x100cf3874 */
    *(uint64_t *)(frame + 0x12c) = *(uint8_t *)((*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) + 0x69);  /* 0x100cf387c */
    uint64_t v15_3884 = *(uint64_t *)((*(uint64_t *)(frame + 0x130)) + *(uint8_t *)((*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) + 0x69));  /* 0x100cf3884 */
    goto *(v15_3884);  /* unresolved indirect jump */  /* 0x100cf388c */
    *(uint64_t *)(frame + 0x11c) = *(uint8_t *)((*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) + 0x6a);  /* 0x100cf3894 */
    uint64_t v15_389c = *(uint64_t *)((*(uint64_t *)(frame + 0x120)) + *(uint8_t *)((*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) + 0x6a));  /* 0x100cf389c */
    goto *(v15_389c);  /* unresolved indirect jump */  /* 0x100cf38a4 */
    *(uint16_t *)((*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) + 0x64) = dispatch_table_101d900e0[((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0)];  /* 0x100cf38a8 */
    *(uint16_t *)((*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) + 0x62) = dispatch_table_101d900e0[((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0)];  /* 0x100cf38ac */
    *(uint16_t *)((*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) + 0x60) = dispatch_table_101d900e0[((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0)];  /* 0x100cf38b0 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) == 0x101d900e0 ? 1 : 0);  /* 0x100cf38c0 */
    uint64_t v14_38c8 = *(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + ((*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) == 0x101d900e0 ? 1 : 0));  /* 0x100cf38c8 */
    goto *(v14_38c8);  /* unresolved indirect jump */  /* 0x100cf38d0 */
    *(uint16_t *)(v14_38c8 + 0x62) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf38d4 */
    *(uint16_t *)(v14_38c8 + 0x64) = (*(uint32_t *)(a0 + 0x13c)) + (0 csinc (*(int16_t *)(a0 + 0x202)) csinc 0);  /* 0x100cf38dc */
    *(uint16_t *)(v14_38c8 + 0x60) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf38ec */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) == 0x101d900e0 ? 1 : 0);  /* 0x100cf3900 */
    uint64_t v14_3908 = *(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + ((*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) == 0x101d900e0 ? 1 : 0));  /* 0x100cf3908 */
    goto *(v14_3908);  /* unresolved indirect jump */  /* 0x100cf3910 */
    uint64_t v15_3924 = ((*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) madd (*(uint32_t *)(a0 + 0x13c)) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cf3924 */
    *(uint64_t *)(frame + 0x13c) = v15_3924;  /* 0x100cf3928 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x140)) + v15_3924));  /* unresolved indirect jump */  /* 0x100cf3938 */
    uint64_t t_393c = sub_101793e88(t_379c, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), (*(int16_t *)(a0 + 0x202)) csinc 0 << ((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0) + (0x2 cinc gt) + 0x1, a3, a4, a5);  /* 0x100cf393c */
    uint64_t t_3940 = sub_101794390(t_393c, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), (*(int16_t *)(a0 + 0x202)) csinc 0 << ((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0) + (0x2 cinc gt) + 0x1, a3, a4, a5);  /* 0x100cf3940 */
}

// ---- 0x100cf3944..0x100cf4008 (433 insns) ----
uint64_t sub_100cf3944(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x370];
    uint64_t t_3c1c;
    uint64_t t_3c20;
    uint64_t t_3cd4;
    uint64_t t_3d00;
    uint64_t t_3d20;
    uint64_t t_3d3c;
    uint64_t t_3d8c;
    uint64_t t_3d90;
    uint64_t t_3e10;
    uint64_t t_3f54;
    uint64_t t_4000;
    uint64_t t_4004;
    uint64_t v10_3f84;
    uint64_t v10_3fc4;
    uint64_t v9_3bfc;
    uint64_t v9_3f6c;
    uint64_t v9_3f94;
    uint64_t v9_3fe8;
L_100cf3944:;
    *(uint64_t *)(frame + 0x1f4) = 0x101d90130;  /* 0x100cf397c */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint32_t *)(a0 + 0x4)) == 0x1 ? 1 : 0);  /* 0x100cf39a4 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d90140;  /* 0x100cf39a8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d898c0;  /* 0x100cf39b4 */
    *(uint64_t *)(frame + 0x1c0) = 0x230;  /* 0x100cf39bc */
    *(uint64_t *)(frame + 0x1b4) = 0x101d90150;  /* 0x100cf39c8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d898c0;  /* 0x100cf39cc */
    *(uint64_t *)(frame + 0x1a0) = 0x230;  /* 0x100cf39d0 */
    *(uint64_t *)(frame + 0x194) = 0x101d90160;  /* 0x100cf39dc */
    *(uint64_t *)(frame + 0x184) = 0x101d898c0;  /* 0x100cf39e0 */
    *(uint64_t *)(frame + 0x180) = 0x233;  /* 0x100cf39e8 */
    *(uint64_t *)(frame + 0x174) = 0x101d90170;  /* 0x100cf39f4 */
    *(uint64_t *)(frame + 0x164) = 0x101d90180;  /* 0x100cf3a00 */
    *(uint64_t *)(frame + 0x154) = 0x101d90190;  /* 0x100cf3a0c */
    *(uint64_t *)(frame + 0x144) = 0x101d901a0;  /* 0x100cf3a18 */
    *(uint64_t *)(frame + 0x134) = 0x101d901b0;  /* 0x100cf3a24 */
    *(uint64_t *)(frame + 0x124) = 0x101d901c0;  /* 0x100cf3a30 */
    *(uint64_t *)(frame + 0x114) = 0x101d901d0;  /* 0x100cf3a3c */
    *(uint64_t *)(frame + 0x104) = 0x101d901e0;  /* 0x100cf3a48 */
    *(uint64_t *)(frame + 0xf4) = 0x101d901f0;  /* 0x100cf3a54 */
    *(uint64_t *)(frame + 0xe4) = 0x101d90200;  /* 0x100cf3a60 */
    *(uint64_t *)(frame + 0xd4) = 0x101d898c0;  /* 0x100cf3a64 */
    *(uint64_t *)(frame + 0xd0) = 0x240;  /* 0x100cf3a6c */
    *(uint64_t *)(frame + 0xc4) = 0x101d90210;  /* 0x100cf3a78 */
    *(uint64_t *)(frame + 0xb4) = 0x101d90220;  /* 0x100cf3a84 */
    *(uint64_t *)(frame + 0xa4) = 0x101d90230;  /* 0x100cf3a90 */
    *(uint64_t *)(frame + 0x94) = 0x101d90240;  /* 0x100cf3a9c */
    *(uint64_t *)(frame + 0x84) = 0x101d898c0;  /* 0x100cf3aa0 */
    *(uint64_t *)(frame + 0x80) = 0x246;  /* 0x100cf3aa8 */
    *(uint64_t *)(frame + 0x74) = 0x101d898c0;  /* 0x100cf3aac */
    *(uint64_t *)(frame + 0x70) = 0x247;  /* 0x100cf3ab4 */
    *(uint64_t *)(frame + 0x64) = 0x101d90250;  /* 0x100cf3ac0 */
    *(uint64_t *)(frame + 0x54) = 0x101d90260;  /* 0x100cf3acc */
    *(uint64_t *)(frame + 0x44) = 0x101d90270;  /* 0x100cf3ad8 */
    *(uint64_t *)(frame + 0x34) = 0x101d90280;  /* 0x100cf3ae4 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100cf3ae8 */
    *(uint64_t *)(frame + 0x20) = 0x24c;  /* 0x100cf3af0 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100cf3af4 */
    *(uint64_t *)(frame + 0x10) = 0x24d;  /* 0x100cf3afc */
    *(uint64_t *)(frame + 0x4) = 0x101d90290;  /* 0x100cf3b08 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x1 ) goto L_100cf3c1c;  /* 0x100cf3b10 */
    goto L_100cf3b14;  /* 0x100cf3b10 */
    *(uint64_t *)(frame + 0x1d0) = ((*(int16_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100cf3b24 */
    if (((*(int16_t *)(a0 + 0x78)) == 0x0 ) goto L_100cf3b70;  /* 0x100cf3b34 */
    goto L_100cf3b38;  /* 0x100cf3b34 */
    /* 0x100cf3b40: ccmp w9, w8, #8, ge */
    *(uint64_t *)(frame + 0x1b0) = ((*(int16_t *)(a0 + 0x78)) < 0x1 ? 1 : 0);  /* 0x100cf3b48 */
    if (((*(int16_t *)(a0 + 0x78)) < 0x1 ) goto L_100cf3c20;  /* 0x100cf3b58 */
    goto L_100cf3b5c;  /* 0x100cf3b58 */
    /* 0x100cf3b64: umaddl x8, w8, w10, x9 */
    goto L_100cf3b74;  /* 0x100cf3b6c */
L_100cf3b70:;
L_100cf3b74:;
    /* ldr s0, [x23 + 0x1160] (untracked base) */
    /* 0x100cf3b94: fadd s8, s1, s2 */
    /* 0x100cf3b9c: fadd s3, s8, s3 */
    /* 0x100cf3ba0: fsub s2, s3, s2 */
    /* 0x100cf3ba8: fcmp s3, s2 */
    /* 0x100cf3bac: fcsel s9, s3, s2, ge */
    *(uint64_t *)(frame + 0x190) = ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf3bbc */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0xfc)) ) goto L_100cf3bd0;  /* 0x100cf3bcc */
    goto L_100cf3f2c;  /* 0x100cf3bcc */
    /* 0x100cf3bd4: fmov s2, #4.00000000 */
    /* 0x100cf3bd8: fmul s0, s0, s2 */
    /* 0x100cf3bdc: fcvtzs s0, s0 */
    /* 0x100cf3be0: scvtf s10, s0 */
    /* 0x100cf3be4: fadd s11, s8, s1 */
    uint64_t v9_3bfc = (*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (0 >> (*(uint32_t *)(a0 + 0xfc))) ^ (*(uint32_t *)(a0 + 0xfc)) & 0)) >> (*(uint32_t *)(a0 + 0xfc));  /* 0x100cf3bfc */
    *(uint64_t *)(frame + 0x170) = (v9_3bfc == (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf3c08 */
    if ((v9_3bfc == (*(uint32_t *)(a0 + 0xfc)) ) goto L_100cf3f58;  /* 0x100cf3c18 */
    goto L_100cf3fac;  /* 0x100cf3c18 */
    uint64_t t_3c1c = sub_101795d0c(a0, a1, a2, a3, a4, a5);  /* 0x100cf3c1c */
    uint64_t t_3c20 = sub_101794b30(t_3c1c, a1, a2, a3, a4, a5);  /* 0x100cf3c20 */
    /* ldr w9, [x250] (untracked base) */
    *(uint64_t *)(frame + 0x140) = (x0 == 0x40000000 ? 1 : 0);  /* 0x100cf3c38 */
    if ((x0 == 0x40000000 ) goto L_100cf3c4c;  /* 0x100cf3c48 */
    goto L_100cf3f58;  /* 0x100cf3c48 */
    /* 0x100cf3c58: fcsel s12, s9, s11, eq */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf3c5c */
    if (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(a0 + 0xfc)) ) goto L_100cf3c90;  /* 0x100cf3c6c */
    goto L_100cf3c70;  /* 0x100cf3c6c */
    *(uint64_t *)(frame + 0x120) = ((*(uint8_t *)(a0 + 0x23b)) == (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf3c7c */
    if (((*(uint8_t *)(a0 + 0x23b)) == (*(uint32_t *)(a0 + 0xfc)) ) goto L_100cf3f58;  /* 0x100cf3c8c */
    goto L_100cf3c90;  /* 0x100cf3c8c */
    /* ldrb w9, [x25 + 0x69] (untracked base) */
    *(uint64_t *)(frame + 0x110) = x0;  /* 0x100cf3c94 */
    goto *(dispatch_101d901d0[x0]);  /* table 101d901d0, 64 entries; first: 0x100cf3ca8, 0x100cf3cc8, 0x100cf3f58, 0x100cf3cc8, 0x100cf3d54, 0x100cf3d38 ... */  /* 0x100cf3ca4 */
    *(uint64_t *)(frame + 0x100) = ((*(uint16_t *)(a0 + 0x214)) == w20 ? 1 : 0);  /* 0x100cf3cb4 */
    if (((*(uint16_t *)(a0 + 0x214)) == w20 ) goto L_100cf3cc8;  /* 0x100cf3cc4 */
    goto L_100cf3f58;  /* 0x100cf3cc4 */
    uint64_t t_3cd4 = sub_100cf50a8(a0, x20, *(int16_t *)(a0 + 0x78), a3, a4, a5);  /* 0x100cf3cd4 */
    /* ldr s0, [x25 + 0xc] (untracked base) */
    /* 0x100cf3ce0: fsub s1, s0, s10 */
    /* 0x100cf3ce4: fadd s0, s0, s10 */
    *(uint64_t *)(frame + 0x1e0) = x0;  /* 0x100cf3ce8 */
    *(uint64_t *)(frame + 0x1e8) = x0;  /* 0x100cf3ce8 */
    *(uint64_t *)(frame + 0x1e8) = x0;  /* 0x100cf3cec */
    *(uint64_t *)(frame + 0x1f0) = x0;  /* 0x100cf3cec */
    uint64_t t_3d00 = sub_100dc9c3c(fp - x0, t_3cd4, x0, x0, a4, a5);  /* 0x100cf3d00 */
    *(uint64_t *)(frame + 0x1de) = 0;  /* 0x100cf3d04 */
    uint64_t t_3d20 = sub_100d1131c(fp - x0, t_3cd4, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3d20 */
    *(uint64_t *)(frame + 0xf0) = t_3d20;  /* 0x100cf3d24 */
    goto *(dispatch_101d901f0[t_3d20]);  /* table 101d901f0, 64 entries; first: 0x100cf3d54, 0x100cf3d38, 0x100cf3d54, 0x100cf3d84, 0x100cf3d6c, 0x100cf3db0 ... */  /* 0x100cf3d34 */
    uint64_t t_3d3c = sub_100ded440(x0, t_3cd4, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3d3c */
    *(uint64_t *)(frame + 0xe0) = t_3d3c;  /* 0x100cf3d40 */
    goto *(dispatch_101d90200[t_3d3c]);  /* table 101d90200, 64 entries; first: 0x100cf3d54, 0x100cf3d84, 0x100cf3d6c, 0x100cf3db0, 0x100cf3dd0, 0x100cf3e38 ... */  /* 0x100cf3d50 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x100cf3d58 */
    goto L_100cf3d6c;  /* dispatch[0] */  /* 0x100cf3d68 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)(frame + 0x1df);  /* 0x100cf3d70 */
    goto *(dispatch_101d90260[*(uint8_t *)(frame + 0x1df)]);  /* table 101d90260, 64 entries; first: 0x100cf3f08, 0x100cf3ee0, 0x100cf3f08, 0x100cf3e08, 0x100cf3f08, 0x100cf3e08 ... */  /* 0x100cf3d80 */
    uint64_t t_3d8c = sub_100cf51b4(a0, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3d8c */
    uint64_t t_3d90 = sub_100d9e5a0(t_3d8c, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3d90 */
    *(uint64_t *)(frame + 0x1de) = 0;  /* 0x100cf3d94 */
    *(uint64_t *)(frame + 0xc0) = 0 & x0;  /* 0x100cf3d9c */
    goto *(dispatch_101d90210[0 & x0]);  /* table 101d90210, 64 entries; first: 0x100cf3d6c, 0x100cf3db0, 0x100cf3dd0, 0x100cf3e38, 0x100cf3e58, 0x100cf3eb0 ... */  /* 0x100cf3dac */
    *(uint64_t *)(frame + 0xb0) = ((*(int16_t *)(a0 + 0x214)) == x0 ? 1 : 0);  /* 0x100cf3dbc */
    if (((*(int16_t *)(a0 + 0x214)) == x0 ) goto L_100cf3e38;  /* 0x100cf3dcc */
    goto L_100cf3dd0;  /* 0x100cf3dcc */
    *(uint16_t *)(a0 + 0x212) = w20;  /* 0x100cf3dd0 */
    *(uint16_t *)(a0 + 0x7a) = *(uint16_t *)(a0 + 0x78);  /* 0x100cf3dd8 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)(frame + 0x1df);  /* 0x100cf3de0 */
    goto *(dispatch_101d90250[*(uint8_t *)(frame + 0x1df)]);  /* table 101d90250, 64 entries; first: 0x100cf3df4, 0x100cf3ee0, 0x100cf3f08, 0x100cf3ee0, 0x100cf3f08, 0x100cf3e08 ... */  /* 0x100cf3df0 */
    *(uint64_t *)(frame + 0x30) = 0 & x0;  /* 0x100cf3df4 */
    goto *(dispatch_101d90280[0 & x0]);  /* table 101d90280, 64 entries; first: 0x100cf3f08, 0x100cf3e08, 0x100cf3f2c, 0x100cf3f78, 0x100cf4098, 0x100cf40bc ... */  /* 0x100cf3e04 */
    *(uint16_t *)(a0 + 0x20c) = w20;  /* 0x100cf3e08 */
    uint64_t t_3e10 = sub_100dedaf0(x0, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3e10 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0 + 0xfc)) + x0 < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf3e24 */
    if (((*(uint32_t *)(a0 + 0xfc)) + x0 < (*(uint32_t *)(a0 + 0x6c)) ) goto L_100cf3f78;  /* 0x100cf3e34 */
    goto L_100cf3f2c;  /* 0x100cf3e34 */
    *(uint64_t *)(frame + 0xa0) = ((*(int16_t *)(a0 + 0x21e)) == x0 ? 1 : 0);  /* 0x100cf3e44 */
    if (((*(int16_t *)(a0 + 0x21e)) == x0 ) goto L_100cf3eb0;  /* 0x100cf3e54 */
    goto L_100cf3e58;  /* 0x100cf3e54 */
    /* 0x100cf3e60: smaddl x10, w9, w10, x11 */
    /* 0x100cf3e68: ccmp x10, x12, #2, ge */
    *(uint64_t *)(frame + 0x90) = ((*(int16_t *)(a0 + 0x21e)) >= x0 ? 1 : 0);  /* 0x100cf3e70 */
    if (((*(int16_t *)(a0 + 0x21e)) >= x0 ) goto L_100cf3f54;  /* 0x100cf3e80 */
    goto L_100cf3e84;  /* 0x100cf3e80 */
    *(uint64_t *)(a0 + 0xe0) = *(uint32_t *)(x0 + 0xc);  /* 0x100cf3e88 */
    *(uint16_t *)(a0 + 0x212) = w20;  /* 0x100cf3e8c */
    *(uint16_t *)(a0 + 0x7a) = *(uint16_t *)(a0 + 0x78);  /* 0x100cf3e94 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)(frame + 0x1df);  /* 0x100cf3e9c */
    goto *(dispatch_101d90250[*(uint8_t *)(frame + 0x1df)]);  /* table 101d90250, 64 entries; first: 0x100cf3df4, 0x100cf3ee0, 0x100cf3f08, 0x100cf3ee0, 0x100cf3f08, 0x100cf3e08 ... */  /* 0x100cf3eac */
    /* 0x100cf3eb4: fmov s0, w9 */
    *(uint64_t *)(a0 + 0xe0) = *(uint32_t *)(x0 + 0xc);  /* 0x100cf3eb8 */
    *(uint16_t *)(a0 + 0x212) = w20;  /* 0x100cf3ebc */
    *(uint16_t *)(a0 + 0x7a) = *(uint16_t *)(a0 + 0x78);  /* 0x100cf3ec4 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)(frame + 0x1df);  /* 0x100cf3ecc */
    goto *(dispatch_101d90250[*(uint8_t *)(frame + 0x1df)]);  /* table 101d90250, 64 entries; first: 0x100cf3df4, 0x100cf3ee0, 0x100cf3f08, 0x100cf3ee0, 0x100cf3f08, 0x100cf3e08 ... */  /* 0x100cf3edc */
    /* ldr s0, [x23 + 0x14c8] (untracked base) */
    /* 0x100cf3eec: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x40) = (*(uint32_t *)(a0 + 0x6c)) csinc 0;  /* 0x100cf3ef4 */
    goto *(dispatch_101d90270[(*(uint32_t *)(a0 + 0x6c)) csinc 0]);  /* table 101d90270, 64 entries; first: 0x100cf3f08, 0x100cf3e08, 0x100cf3f08, 0x100cf3e08, 0x100cf3f2c, 0x100cf3f78 ... */  /* 0x100cf3f04 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf3f18 */
    if (((*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f < (*(uint32_t *)(a0 + 0x6c)) ) goto L_100cf3f78;  /* 0x100cf3f28 */
    goto L_100cf3f2c;  /* 0x100cf3f28 */
    return t_3e10;  /* 0x100cf3f50 */
    uint64_t t_3f54 = sub_1017953b4(t_3e10, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3f54 */
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f + 0x3d75c28f < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf3f64 */
    uint64_t v9_3f6c = *(uint64_t *)((*(uint64_t *)(frame + 0x204)) + ((*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f + 0x3d75c28f < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0));  /* 0x100cf3f6c */
    goto *(v9_3f6c);  /* unresolved indirect jump */  /* 0x100cf3f74 */
    uint64_t v10_3f84 = (*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f + 0x3d75c28f >> 0x3d75c28f ^ 0x3d75c28f & (*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f + 0x3d75c28f;  /* 0x100cf3f84 */
    uint64_t v9_3f94 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + v10_3f84)) >> (*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f + 0x3d75c28f == 0x3d75c28f ? 1 : 0);  /* 0x100cf3f94 */
    *(uint64_t *)(frame + 0x170) = v9_3f94;  /* 0x100cf3f98 */
    goto *(dispatch_101d90170[v9_3f94]);  /* table 101d90170, 64 entries; first: 0x100cf3fac, 0x100cf3f58, 0x100cf4004, 0x100cf3fd0, 0x100cf3c24, 0x100cf4000 ... */  /* 0x100cf3fa8 */
    *(uint64_t *)(frame + 0x360) = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f + 0x3d75c28f < 0x101d90170 ? 1 : 0);  /* 0x100cf3fbc */
    uint64_t v10_3fc4 = dispatch_table_101d90180[((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f + 0x3d75c28f < 0x101d90170 ? 1 : 0)];  /* 0x100cf3fc4 */
    goto *(v10_3fc4);  /* unresolved indirect jump */  /* 0x100cf3fcc */
    /* 0x100cf3fe0: smaddl x25, w20, w9, x10 */
    /* 0x100cf3fe4: ccmp x25, x11, #2, ge */
    uint64_t v9_3fe8 = ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0xfc)) + x0 + 0x3d75c28f + 0x3d75c28f)) >= 0x3d75c28f ? 1 : 0);  /* 0x100cf3fe8 */
    *(uint64_t *)(frame + 0x350) = v9_3fe8;  /* 0x100cf3fec */
    goto *(dispatch_101d90190[v9_3fe8]);  /* table 101d90190, 64 entries; first: 0x100cf3c24, 0x100cf4000, 0x100cf3f58, 0x100cf3c4c, 0x100cf3c70, 0x100cf3c90 ... */  /* 0x100cf3ffc */
    uint64_t t_4000 = sub_10179586c(t_3f54, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf4000 */
    uint64_t t_4004 = sub_101794ecc(t_4000, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf4004 */
}

// ---- 0x100cf4008..0x100cf42b8 (172 insns) ----
uint64_t sub_100cf4008(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_427c;
    uint64_t t_4284;
L_100cf4008:;
    *(uint64_t *)(frame + 0x54) = 0x101d902a0;  /* 0x100cf4028 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x102080efc)) == 0x0 ? 1 : 0);  /* 0x100cf4048 */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100cf4054 */
    *(uint64_t *)(frame + 0x40) = 0x24f;  /* 0x100cf405c */
    *(uint64_t *)(frame + 0x34) = 0x101d902b0;  /* 0x100cf4068 */
    *(uint64_t *)(frame + 0x24) = 0x101d902c0;  /* 0x100cf4074 */
    *(uint64_t *)(frame + 0x14) = 0x101d902d0;  /* 0x100cf4080 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cf4084 */
    *(uint64_t *)(frame + 0x0) = 0x253;  /* 0x100cf408c */
    if (((*(uint32_t *)(0x102080efc)) == 0x0 ) goto L_100cf40bc;  /* 0x100cf4094 */
    goto L_100cf4098;  /* 0x100cf4094 */
    *(uint64_t *)(0x102080efc) = 0x1;  /* 0x100cf40a0 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)(a0 + 0x23c);  /* 0x100cf40a8 */
    goto *(dispatch_101d902b0[*(uint8_t *)(a0 + 0x23c)]);  /* table 101d902b0, 64 entries; first: 0x100cf42a8, 0x100cf4244, 0x100cf42a8, 0x100cf426c, 0x100cf42a0, 0x100cf42a8 ... */  /* 0x100cf40b8 */
    *(uint8_t *)(0x101d7e6c6) = 0x23;  /* 0x100cf40dc */
    *(uint8_t *)(0x101d7e6c6 + 0x1) = 0x23;  /* 0x100cf40ec */
    *(uint8_t *)(0x101d7e6c6 + 0x2) = (0x5 | ~ 0xb9) & 0xfb;  /* 0x100cf4108 */
    *(uint8_t *)(0x101d7e6c6 + 0x3) = (0x70 & ~ 0x1f) | 0xf;  /* 0x100cf4120 */
    *(uint8_t *)(0x101d7e6c6 + 0x4) = 0xe;  /* 0x100cf413c */
    *(uint8_t *)(0x101d7e6c6 + 0x5) = 0x7f;  /* 0x100cf4154 */
    *(uint8_t *)(0x101d7e6c6 + 0x6) = (0xd8 & ~ 0xbd) | 0x25;  /* 0x100cf4170 */
    *(uint8_t *)(0x101d7e6c6 + 0x7) = (0x2f & ~ 0x63) | 0x40 ^ 0x34;  /* 0x100cf4194 */
    *(uint8_t *)(0x101d7e6c6 + 0x8) = 0x21;  /* 0x100cf41b0 */
    *(uint8_t *)(0x101d7e6c6 + 0x9) = (0x71 & ~ 0xb8) | 0x88 ^ 0x84;  /* 0x100cf41d4 */
    *(uint8_t *)(0x101d7e6c6 + 0xa) = 0x65;  /* 0x100cf41e0 */
    *(uint8_t *)(0x101d7e6c6 + 0xb) = 0x6e;  /* 0x100cf41f0 */
    *(uint8_t *)(0x101d7e6c6 + 0xc) = 0x9f & (0x62 | ~ 0x17);  /* 0x100cf4210 */
    *(uint8_t *)(0x101d7e6c6 + 0xd) = 0x0;  /* 0x100cf4220 */
    *(uint64_t *)(dispatch_table_101d902b0[*(uint8_t *)(a0 + 0x23c)]) = 0x1;  /* 0x100cf4228 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)(a0 + 0x23c);  /* 0x100cf4230 */
    goto *(dispatch_101d902b0[*(uint8_t *)(a0 + 0x23c)]);  /* table 101d902b0, 64 entries; first: 0x100cf42a8, 0x100cf4244, 0x100cf42a8, 0x100cf426c, 0x100cf42a0, 0x100cf42a8 ... */  /* 0x100cf4240 */
    *(uint64_t *)(frame + 0x20) = ((*(uint16_t *)(a0 + 0x78)) == (*(uint16_t *)(a0 + 0x7a)) ? 1 : 0);  /* 0x100cf4258 */
    if (((*(uint16_t *)(a0 + 0x78)) == (*(uint16_t *)(a0 + 0x7a)) ) goto L_100cf426c;  /* 0x100cf4268 */
    goto L_100cf42a8;  /* 0x100cf4268 */
    uint64_t t_427c = sub_100d8078c(0x101d7e6c6, 0x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100cf427c */
    uint64_t t_4284 = sub_100df3f48(t_427c, 0x141, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100cf4284 */
    *(uint64_t *)(frame + 0x10) = t_4284;  /* 0x100cf4288 */
    goto *(dispatch_101d902d0[t_4284]);  /* table 101d902d0, 64 entries; first: 0x100cf42a0, 0x100cf42a8, 0x100cf44e0, 0x100cf4508, 0x100cf4750, 0x100cf4a4c ... */  /* 0x100cf429c */
    *(uint8_t *)(a0 + 0x23c) = 0;  /* 0x100cf42a4 */
    return 0x0;  /* 0x100cf42b4 */
}

// ---- 0x100cf42b8..0x100cf4c04 (595 insns) ----
uint64_t sub_100cf42b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x560];
    uint64_t t_4848;
    uint64_t t_4894;
    uint64_t t_491c;
    uint64_t t_4938;
    uint64_t t_4984;
    uint64_t t_49d0;
    uint64_t t_49dc;
    uint64_t t_4abc;
    uint64_t t_4b64;
    uint64_t t_4bfc;
    uint64_t t_4c00;
    uint64_t v0_4838;
    uint64_t v0_490c;
    uint64_t v0_496c;
L_100cf42b8:;
    *(uint64_t *)(frame + 0x250) = 0x101d902e0;  /* 0x100cf42ec */
    *(uint64_t *)(frame + 0x24c) = ((*(uint32_t *)(0x102080f00)) == 0x0 ? 1 : 0);  /* 0x100cf4304 */
    *(uint64_t *)(frame + 0x23c) = 0x255;  /* 0x100cf4314 */
    *(uint64_t *)(frame + 0x230) = 0x101d902f0;  /* 0x100cf4328 */
    *(uint64_t *)(frame + 0x220) = 0x101d90300;  /* 0x100cf432c */
    *(uint64_t *)(frame + 0x210) = 0x101d90310;  /* 0x100cf4340 */
    *(uint64_t *)(frame + 0x200) = 0x101d90320;  /* 0x100cf4344 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d90330;  /* 0x100cf4358 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d90340;  /* 0x100cf435c */
    *(uint64_t *)(frame + 0x240) = 0x101d898c0;  /* 0x100cf4370 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d90350;  /* 0x100cf4374 */
    *(uint64_t *)(frame + 0x1bc) = 0x25e;  /* 0x100cf437c */
    *(uint64_t *)(frame + 0x1c0) = 0x101d898c0;  /* 0x100cf4388 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d90360;  /* 0x100cf438c */
    *(uint64_t *)(frame + 0x19c) = 0x260;  /* 0x100cf4394 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d898c0;  /* 0x100cf43a0 */
    *(uint64_t *)(frame + 0x190) = 0x101d90370;  /* 0x100cf43a4 */
    *(uint64_t *)(frame + 0x17c) = 0x264;  /* 0x100cf43ac */
    *(uint64_t *)(frame + 0x180) = 0x101d898c0;  /* 0x100cf43b8 */
    *(uint64_t *)(frame + 0x170) = 0x101d90380;  /* 0x100cf43bc */
    *(uint64_t *)(frame + 0x160) = 0x101d898c0;  /* 0x100cf43c0 */
    *(uint64_t *)(frame + 0x15c) = 0x265;  /* 0x100cf43c8 */
    *(uint64_t *)(frame + 0x150) = 0x101d898c0;  /* 0x100cf43cc */
    *(uint64_t *)(frame + 0x14c) = 0x265;  /* 0x100cf43d0 */
    *(uint64_t *)(frame + 0x140) = 0x101d90390;  /* 0x100cf43dc */
    *(uint64_t *)(frame + 0x130) = 0x101d898c0;  /* 0x100cf43e0 */
    *(uint64_t *)(frame + 0x12c) = 0x267;  /* 0x100cf43e8 */
    *(uint64_t *)(frame + 0x120) = 0x101d903a0;  /* 0x100cf43f4 */
    *(uint64_t *)(frame + 0x110) = 0x101d903b0;  /* 0x100cf4400 */
    *(uint64_t *)(frame + 0x100) = 0x101d898c0;  /* 0x100cf4404 */
    *(uint64_t *)(frame + 0xfc) = 0x26a;  /* 0x100cf440c */
    *(uint64_t *)(frame + 0xf0) = 0x101d903c0;  /* 0x100cf4418 */
    *(uint64_t *)(frame + 0xe0) = 0x101d903d0;  /* 0x100cf4424 */
    *(uint64_t *)(frame + 0xd0) = 0x101d898c0;  /* 0x100cf4428 */
    *(uint64_t *)(frame + 0xcc) = 0x26d;  /* 0x100cf4430 */
    *(uint64_t *)(frame + 0xc0) = 0x101d903e0;  /* 0x100cf443c */
    *(uint64_t *)(frame + 0xb0) = 0x101d898c0;  /* 0x100cf4440 */
    *(uint64_t *)(frame + 0xac) = 0x270;  /* 0x100cf4448 */
    *(uint64_t *)(frame + 0xa0) = 0x101d898c0;  /* 0x100cf444c */
    *(uint64_t *)(frame + 0x9c) = 0x27b;  /* 0x100cf4454 */
    *(uint64_t *)(frame + 0x90) = 0x101d903f0;  /* 0x100cf4460 */
    *(uint64_t *)(frame + 0x80) = 0x101d90400;  /* 0x100cf446c */
    *(uint64_t *)(frame + 0x70) = 0x101d90410;  /* 0x100cf4478 */
    *(uint64_t *)(frame + 0x60) = 0x101d90420;  /* 0x100cf4484 */
    *(uint64_t *)(frame + 0x50) = 0x101d898c0;  /* 0x100cf4488 */
    *(uint64_t *)(frame + 0x4c) = 0x276;  /* 0x100cf4490 */
    *(uint64_t *)(frame + 0x40) = 0x101d90430;  /* 0x100cf449c */
    *(uint64_t *)(frame + 0x30) = 0x101d898c0;  /* 0x100cf44a0 */
    *(uint64_t *)(frame + 0x2c) = 0x278;  /* 0x100cf44a8 */
    *(uint64_t *)(frame + 0x20) = 0x101d90440;  /* 0x100cf44b4 */
    *(uint64_t *)(frame + 0x10) = 0x101d898c0;  /* 0x100cf44b8 */
    *(uint64_t *)(frame + 0xc) = 0x27a;  /* 0x100cf44c0 */
    *(uint64_t *)(frame + 0x0) = 0x101d90450;  /* 0x100cf44cc */
    if (((*(uint32_t *)(0x102080f00)) == 0x0 ) goto L_100cf4508;  /* 0x100cf44dc */
    goto L_100cf44e0;  /* 0x100cf44dc */
    *(uint64_t *)(0x102080f00) = 0x1;  /* 0x100cf44e4 */
    *(uint64_t *)(frame + 0x22c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100cf44f4 */
    goto *(dispatch_101d902f0[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101d902f0, 64 entries; first: 0x100cf4750, 0x100cf4a4c, 0x100cf47c8, 0x100cf4778, 0x100cf47c8, 0x100cf479c ... */  /* 0x100cf4504 */
    *(uint8_t *)(0x101d7e6fc) = 0x3c;  /* 0x100cf4524 */
    *(uint8_t *)(0x101d7e6fc + 0x1) = 0x55;  /* 0x100cf4534 */
    *(uint8_t *)(0x101d7e6fc + 0x2) = 0xffffff6e;  /* 0x100cf4540 */
    *(uint8_t *)(0x101d7e6fc + 0x3) = 0x1c;  /* 0x100cf455c */
    *(uint8_t *)(0x101d7e6fc + 0x4) = 0x6e;  /* 0x100cf4570 */
    *(uint8_t *)(0x101d7e6fc + 0x5) = 0x10 | (0xa2 & ~ 0x32);  /* 0x100cf4590 */
    *(uint8_t *)(0x101d7e6fc + 0x6) = (0xd5 & ~ 0xa2) | 0x22;  /* 0x100cf45ac */
    *(uint8_t *)(0x101d7e6fc + 0x7) = 0x90 | (0x9 & ~ 0x98);  /* 0x100cf45cc */
    *(uint8_t *)(0x101d7e6fc + 0x8) = (0x58 & ~ 0x66) | 0x26;  /* 0x100cf45e8 */
    *(uint8_t *)(0x101d7e6fc + 0x9) = 0xffffff00;  /* 0x100cf45fc */
    *(uint8_t *)(0x101d7e6e3) = 0xcd;  /* 0x100cf4620 */
    *(uint8_t *)(0x101d7e6e3 + 0x1) = 0x4d;  /* 0x100cf462c */
    *(uint8_t *)(0x101d7e6e3 + 0x2) = 0x69;  /* 0x100cf463c */
    *(uint8_t *)(0x101d7e6e3 + 0x3) = 0x73;  /* 0x100cf4648 */
    *(uint8_t *)(0x101d7e6e3 + 0x4) = 0x0 | (0xbc & ~ 0x30);  /* 0x100cf4668 */
    *(uint8_t *)(0x101d7e6e3 + 0x5) = 0x7d;  /* 0x100cf467c */
    *(uint8_t *)(0x101d7e6e3 + 0x6) = 0x6e;  /* 0x100cf468c */
    *(uint8_t *)(0x101d7e6e3 + 0x7) = 0x22222267;  /* 0x100cf4698 */
    *(uint8_t *)(0x101d7e6e3 + 0x8) = 0xdf & (0xe6 | ~ 0xc6);  /* 0x100cf46b8 */
    *(uint8_t *)(0x101d7e6e3 + 0x9) = 0x54;  /* 0x100cf46c8 */
    *(uint8_t *)(0x101d7e6e3 + 0xa) = (0x17 & ~ 0x72) | 0x60;  /* 0x100cf46e4 */
    *(uint8_t *)(0x101d7e6e3 + 0xb) = 0x78;  /* 0x100cf46f4 */
    *(uint8_t *)(0x101d7e6e3 + 0xc) = 0x74;  /* 0x100cf4704 */
    *(uint8_t *)(0x101d7e6e3 + 0xd) = 0x2a;  /* 0x100cf4714 */
    *(uint8_t *)(0x101d7e6e3 + 0xe) = 0x0;  /* 0x100cf4724 */
    *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100cf472c */
    *(uint64_t *)(frame + 0x22c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100cf473c */
    goto *(dispatch_101d902f0[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101d902f0, 64 entries; first: 0x100cf4750, 0x100cf4a4c, 0x100cf47c8, 0x100cf4778, 0x100cf47c8, 0x100cf479c ... */  /* 0x100cf474c */
    *(uint64_t *)(frame + 0x21c) = (*(int16_t *)(a0 + 0x224)) ubfx 0xf ^ 0x1;  /* 0x100cf4760 */
    goto *(dispatch_101d90300[(*(int16_t *)(a0 + 0x224)) ubfx 0xf ^ 0x1]);  /* table 101d90300, 64 entries; first: 0x100cf47c8, 0x100cf4778, 0x100cf47c8, 0x100cf479c, 0x100cf4c00, 0x100cf47c8 ... */  /* 0x100cf4774 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)(a0 + 0x224)) ? 1 : 0);  /* 0x100cf4788 */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)(a0 + 0x224)) ) goto L_100cf479c;  /* 0x100cf4798 */
    goto L_100cf47c8;  /* 0x100cf4798 */
    /* 0x100cf47a4: smaddl x9, w10, w9, x11 */
    *(uint64_t *)(frame + 0x1fc) = 0x1;  /* 0x100cf47b0 */
    goto L_100cf47c8;  /* dispatch[1] */  /* 0x100cf47c4 */
    *(uint64_t *)(frame + 0x1ec) = a1 & 0x1;  /* 0x100cf47cc */
    goto *(dispatch_101d90330[a1 & 0x1]);  /* table 101d90330, 64 entries; first: 0x100cf493c, 0x100cf47e0, 0x100cf47fc, 0x100cf4860, 0x100cf481c, 0x100cf4824 ... */  /* 0x100cf47dc */
    *(uint64_t *)(frame + 0x1dc) = 0x0;  /* 0x100cf47e8 */
    goto L_100cf47fc;  /* dispatch[0] */  /* 0x100cf47f8 */
    *(uint64_t *)(frame + 0x1cc) = ((*(uint32_t *)(0x74)) == 0x20 ? 1 : 0);  /* 0x100cf4808 */
    if (((*(uint32_t *)(0x74)) == 0x20 ) goto L_100cf4824;  /* 0x100cf4818 */
    goto L_100cf481c;  /* 0x100cf4818 */
    goto L_100cf4828;  /* 0x100cf4820 */
L_100cf4824:;
L_100cf4828:;
    uint64_t v0_4838 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2718)) == 0x0 ? 0x101d7e6e3 : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2718));  /* 0x100cf4838 */
    uint64_t t_4848 = sub_100d18330(v0_4838, 0x0, 0x0, (*(uint8_t *)(0x0 + 0x66)) & 0x1, a4, a5);  /* 0x100cf4848 */
    *(uint64_t *)(frame + 0x1ac) = t_4848;  /* 0x100cf484c */
    goto *(dispatch_101d90360[t_4848]);  /* table 101d90360, 64 entries; first: 0x100cf4860, 0x100cf488c, 0x100cf4884, 0x100cf48bc, 0x100cf48ec, 0x100cf48f4 ... */  /* 0x100cf485c */
    *(uint64_t *)(frame + 0x18c) = ((*(uint16_t *)(a0 + 0x204)) == (*(uint16_t *)(a0 + 0x202)) ? 1 : 0);  /* 0x100cf4870 */
    if (((*(uint16_t *)(a0 + 0x204)) == (*(uint16_t *)(a0 + 0x202)) ) goto L_100cf48bc;  /* 0x100cf4880 */
    goto L_100cf4884;  /* 0x100cf4880 */
    goto L_100cf48f4;  /* 0x100cf4888 */
L_100cf488c:;
    uint64_t t_4894 = sub_100cf51b4(a0, *(int16_t *)(a0 + 0x224), 0x0, (*(uint8_t *)(0x0 + 0x66)) & 0x1, a4, a5);  /* 0x100cf4894 */
    *(uint64_t *)(frame + 0x18c) = ((*(uint16_t *)(a0 + 0x204)) == (*(uint16_t *)(a0 + 0x202)) ? 1 : 0);  /* 0x100cf48a8 */
    if (((*(uint16_t *)(a0 + 0x204)) == (*(uint16_t *)(a0 + 0x202)) ) goto L_100cf48bc;  /* 0x100cf48b8 */
    goto L_100cf4884;  /* 0x100cf48b8 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint32_t *)(a0 + 0x4)) | 0xffff1fff == (-16385) ? 1 : 0);  /* 0x100cf48d8 */
    if (((*(uint32_t *)(a0 + 0x4)) | 0xffff1fff == (-16385) ) goto L_100cf48f4;  /* 0x100cf48e8 */
    goto L_100cf48ec;  /* 0x100cf48e8 */
    goto L_100cf48f8;  /* 0x100cf48f0 */
L_100cf48f4:;
L_100cf48f8:;
    uint64_t v0_490c = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2728)) == 0x0 ? 0x101d7e6e3 : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2728));  /* 0x100cf490c */
    uint64_t t_491c = sub_100d18330(v0_490c, 0x0, 0x0, 0x1, a4, a5);  /* 0x100cf491c */
    *(uint64_t *)(frame + 0x13c) = t_491c;  /* 0x100cf4920 */
    goto *(dispatch_101d90390[t_491c]);  /* table 101d90390, 64 entries; first: 0x100cf493c, 0x100cf4934, 0x100cf4958, 0x100cf49a0, 0x100cf49a0, 0x100cf4a2c ... */  /* 0x100cf4930 */
    uint64_t t_4938 = sub_100cfeab8(a0, 0x0, 0x0, 0x1, a4, a5);  /* 0x100cf4938 */
    *(uint64_t *)(frame + 0x11c) = (a1 == 0x2 ? 1 : 0);  /* 0x100cf4944 */
    if ((a1 == 0x2 ) goto L_100cf49a0;  /* 0x100cf4954 */
    goto L_100cf4958;  /* 0x100cf4954 */
    uint64_t v0_496c = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2730)) == 0x0 ? 0x101d7e6e3 : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2730));  /* 0x100cf496c */
    uint64_t t_4984 = sub_100d18330(v0_496c, 0x0, 0x0, (*(uint8_t *)(a0 + 0x240)) + 0x1 & 0x1, a4, a5);  /* 0x100cf4984 */
    *(uint64_t *)(frame + 0x10c) = t_4984;  /* 0x100cf4988 */
    goto *(dispatch_101d903b0[t_4984]);  /* table 101d903b0, 64 entries; first: 0x100cf49a0, 0x100cf4a2c, 0x100cf49bc, 0x100cf4a4c, 0x100cf49d4, 0x100cf49d0 ... */  /* 0x100cf499c */
    *(uint64_t *)(frame + 0xec) = (a1 == 0x4 ? 1 : 0);  /* 0x100cf49a8 */
    if ((a1 == 0x4 ) goto L_100cf4a4c;  /* 0x100cf49b8 */
    goto L_100cf49bc;  /* 0x100cf49b8 */
    *(uint64_t *)(frame + 0xdc) = 0x1;  /* 0x100cf49bc */
    goto L_100cf49d0;  /* dispatch[1] */  /* 0x100cf49cc */
    uint64_t t_49d0 = sub_100d18d3c(t_4984, 0x0, 0x0, (*(uint8_t *)(a0 + 0x240)) + 0x1 & 0x1, a4, a5);  /* 0x100cf49d0 */
    uint64_t t_49dc = sub_100dd4a54(0x10, 0x0, 0x0, (*(uint8_t *)(a0 + 0x240)) + 0x1 & 0x1, a4, a5);  /* 0x100cf49dc */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cf49ec */
    if (((*(uint32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100cf4a68;  /* 0x100cf49fc */
    goto L_100cf4a00;  /* 0x100cf49fc */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cf4a28;  /* 0x100cf4a20 */
L_100cf4a24:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cf4a24 */
L_100cf4a28:;
    goto L_100dd4bd0;  /* 0x100cf4a28 */
L_100cf4a2c:;
    *(uint8_t *)(a0 + 0x242) = 0x1;  /* 0x100cf4a2c */
    *(uint64_t *)(frame + 0x34c) = (a1 == 0x4 ? 1 : 0);  /* 0x100cf4a38 */
    if ((a1 == 0x4 ) goto L_100cf4a4c;  /* 0x100cf4a48 */
    goto L_100cf49bc;  /* 0x100cf4a48 */
    return t_49dc;  /* 0x100cf4a64 */
    *(uint64_t *)(frame + 0x54c) = 0x1;  /* 0x100cf4a80 */
    goto L_100cf4a94;  /* dispatch[1] */  /* 0x100cf4a90 */
    *(uint64_t *)(frame + 0x53c) = ((*(uint32_t *)(0x0)) == 0x1 ? 1 : 0);  /* 0x100cf4aa0 */
    if (((*(uint32_t *)(0x0)) == 0x1 ) goto L_100cf4ab4;  /* 0x100cf4ab0 */
    goto L_100cf4b7c;  /* 0x100cf4ab0 */
    uint64_t t_4abc = sub_100cfc29c(a0, 0x0, 0x0, (*(uint8_t *)(a0 + 0x240)) + 0x1 & 0x1, a4, a5);  /* 0x100cf4abc */
    *(uint64_t *)(frame + 0x52c) = (t_4abc == 0x0 ? 1 : 0);  /* 0x100cf4ac8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x530)) + (t_4abc == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf4ad8 */
    *(uint64_t *)(frame + 0x51c) = ((*(uint8_t *)(t_4abc)) == 0x0 ? 1 : 0);  /* 0x100cf4ae8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x520)) + ((*(uint8_t *)(t_4abc)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf4af8 */
    *(uint64_t *)(frame + 0x4fc) = *(uint8_t *)(0x0 + 0x67);  /* 0x100cf4b0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x500)) + *(uint8_t *)(0x0 + 0x67)));  /* unresolved indirect jump */  /* 0x100cf4b1c */
    /* 0x100cf4b28: ccmp w8, #0, #0, gt */
    goto L_100cf4b60;  /* 0x100cf4b30 */
L_100cf4b34:;
    *(uint64_t *)(frame + 0x4fc) = *(uint8_t *)(0x0 + 0x67);  /* 0x100cf4b4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x500)) + *(uint8_t *)(0x0 + 0x67)));  /* unresolved indirect jump */  /* 0x100cf4b5c */
L_100cf4b60:;
    uint64_t t_4b64 = sub_100d18330(0x101d7e6fc, 0x0, *(uint8_t *)(0x0 + 0x67), ((*(int16_t *)(a0 + 0x202)) == 0x1 ? 1 : 0), a4, a5);  /* 0x100cf4b64 */
    *(uint64_t *)(frame + 0x4dc) = t_4b64;  /* 0x100cf4b68 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4e0)) + t_4b64));  /* unresolved indirect jump */  /* 0x100cf4b78 */
    *(uint64_t *)(frame + 0x4bc) = (0x1 < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf4b8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4c0)) + (0x1 < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf4b9c */
    *(uint8_t *)(0x0 + 0x68) = (*(uint8_t *)(0x0 + 0x67)) + 0x1 & 0x1;  /* 0x100cf4bac */
    *(uint64_t *)(frame + 0x4bc) = (0x2 < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf4bc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4c0)) + (0x2 < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf4bd0 */
    *(uint64_t *)(frame + 0x54c) = 0x1;  /* 0x100cf4be8 */
    goto L_100cf4a94;  /* dispatch[1] */  /* 0x100cf4bf8 */
    uint64_t t_4bfc = sub_1017968c0(t_4b64, 0x0, *(uint8_t *)(0x0 + 0x67), ((*(int16_t *)(a0 + 0x202)) == 0x1 ? 1 : 0), a4, a5);  /* 0x100cf4bfc */
    uint64_t t_4c00 = sub_101796384(t_4bfc, 0x0, *(uint8_t *)(0x0 + 0x67), ((*(int16_t *)(a0 + 0x202)) == 0x1 ? 1 : 0), a4, a5);  /* 0x100cf4c00 */
}

// ---- 0x100cf4c04..0x100cf50a8 (297 insns) ----
uint64_t sub_100cf4c04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x280];
    uint64_t t_4da8;
    uint64_t t_4fac;
    uint64_t t_4fdc;
    uint64_t t_5028;
    uint64_t t_5030;
    uint64_t t_50a4;
    uint64_t v15_4f14;
    uint64_t v24_4fb8;
    uint64_t v9_4dcc;
L_100cf4c04:;
    *(uint64_t *)(frame + 0x150) = 0x101d90460;  /* 0x100cf4c34 */
    *(uint64_t *)(frame + 0x14c) = *(uint8_t *)(a0 + 0x23a);  /* 0x100cf4c3c */
    *(uint64_t *)(frame + 0x140) = 0x101d90470;  /* 0x100cf4c54 */
    *(uint64_t *)(frame + 0x130) = 0x101d90480;  /* 0x100cf4c58 */
    *(uint64_t *)(frame + 0x120) = 0x101d898c0;  /* 0x100cf4c64 */
    *(uint64_t *)(frame + 0x11c) = 0x27f;  /* 0x100cf4c6c */
    *(uint64_t *)(frame + 0x110) = 0x101d90490;  /* 0x100cf4c78 */
    *(uint64_t *)(frame + 0x100) = 0x101d898c0;  /* 0x100cf4c7c */
    *(uint64_t *)(frame + 0xfc) = 0x281;  /* 0x100cf4c84 */
    *(uint64_t *)(frame + 0xf0) = 0x101d898c0;  /* 0x100cf4c88 */
    *(uint64_t *)(frame + 0xec) = 0x282;  /* 0x100cf4c90 */
    *(uint64_t *)(frame + 0xe0) = 0x101d898c0;  /* 0x100cf4c94 */
    *(uint64_t *)(frame + 0xdc) = 0x283;  /* 0x100cf4c9c */
    *(uint64_t *)(frame + 0xd0) = 0x101d898c0;  /* 0x100cf4ca0 */
    *(uint64_t *)(frame + 0xcc) = 0x284;  /* 0x100cf4ca8 */
    *(uint64_t *)(frame + 0xc0) = 0x101d904a0;  /* 0x100cf4cb4 */
    *(uint64_t *)(frame + 0xb0) = 0x101d904b0;  /* 0x100cf4cc0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d904c0;  /* 0x100cf4ccc */
    *(uint64_t *)(frame + 0x90) = 0x101d898c0;  /* 0x100cf4cd0 */
    *(uint64_t *)(frame + 0x8c) = 0x289;  /* 0x100cf4cd8 */
    *(uint64_t *)(frame + 0x80) = 0x101d898c0;  /* 0x100cf4cdc */
    *(uint64_t *)(frame + 0x7c) = 0x289;  /* 0x100cf4ce0 */
    *(uint64_t *)(frame + 0x70) = 0x101d904d0;  /* 0x100cf4cec */
    *(uint64_t *)(frame + 0x60) = 0x101d904e0;  /* 0x100cf4cf8 */
    *(uint64_t *)(frame + 0x50) = 0x101d898c0;  /* 0x100cf4cfc */
    *(uint64_t *)(frame + 0x4c) = 0x28c;  /* 0x100cf4d04 */
    *(uint64_t *)(frame + 0x40) = 0x101d904f0;  /* 0x100cf4d10 */
    *(uint64_t *)(frame + 0x30) = 0x101d90500;  /* 0x100cf4d1c */
    *(uint64_t *)(frame + 0x20) = 0x101d90510;  /* 0x100cf4d28 */
    *(uint64_t *)(frame + 0x10) = 0x101d898c0;  /* 0x100cf4d2c */
    *(uint64_t *)(frame + 0xc) = 0x292;  /* 0x100cf4d34 */
    *(uint64_t *)(frame + 0x0) = 0x101d90520;  /* 0x100cf4d40 */
    goto *(dispatch_101d90460[*(uint8_t *)(a0 + 0x23a)]);  /* table 101d90460, 64 entries; first: 0x100cf4d4c, 0x100cf4da4, 0x100cf4dd8, 0x100cf4e8c, 0x100cf4ea8, 0x100cf4fb0 ... */  /* 0x100cf4d48 */
    *(uint64_t *)(frame + 0xbc) = ((*(int16_t *)(a0 + 0x200)) < 0x1 ? 1 : 0);  /* 0x100cf4d58 */
    if (((*(int16_t *)(a0 + 0x200)) < 0x1 ) goto L_100cf4e08;  /* 0x100cf4d68 */
    goto L_100cf4d6c;  /* 0x100cf4d68 */
    *(uint64_t *)(frame + 0xac) = ((*(int16_t *)(a0 + 0x200)) == 0x1 ? 1 : 0);  /* 0x100cf4d74 */
    if (((*(int16_t *)(a0 + 0x200)) == 0x1 ) goto L_100cf4d88;  /* 0x100cf4d84 */
    goto L_100cf4e28;  /* 0x100cf4d84 */
    *(uint64_t *)(frame + 0x6c) = ((*(int16_t *)(a0 + 0x200)) == 0x1 ? 0 : *(uint8_t *)(a0 + 0x23a));  /* 0x100cf4d90 */
    goto *(dispatch_101d904d0[((*(int16_t *)(a0 + 0x200)) == 0x1 ? 0 : *(uint8_t *)(a0 + 0x23a))]);  /* table 101d904d0, 64 entries; first: 0x100cf4e68, 0x100cf4e48, 0x100cf4e68, 0x100cf4eb8, 0x100cf4fac, 0x100cf4ee4 ... */  /* 0x100cf4da0 */
    uint64_t t_4da8 = sub_100cff7f0(a0, a1, a2, a3, a4, a5);  /* 0x100cf4da8 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(a0 + 0x1e4)) < ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200)) ? 1 : 0);  /* 0x100cf4dc4 */
    uint64_t v9_4dcc = dispatch_table_101d90470[((*(uint32_t *)(a0 + 0x1e4)) < ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200)) ? 1 : 0)];  /* 0x100cf4dcc */
    goto *(v9_4dcc);  /* unresolved indirect jump */  /* 0x100cf4dd4 */
    *(uint64_t *)(a0 + 0x1e0) = ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200));  /* 0x100cf4dd8 */
    *(uint8_t *)(a0 + 0x1fc) = 0x1;  /* 0x100cf4de0 */
    *(uint8_t *)(a0 + 0x23a) = 0;  /* 0x100cf4de4 */
    *(uint64_t *)(frame + 0xbc) = ((*(int16_t *)(a0 + 0x200)) < 0x1 ? 1 : 0);  /* 0x100cf4df4 */
    if (((*(int16_t *)(a0 + 0x200)) < 0x1 ) goto L_100cf4e08;  /* 0x100cf4e04 */
    goto L_100cf4d6c;  /* 0x100cf4e04 */
    *(uint64_t *)(frame + 0x9c) = ((*(int16_t *)(a0 + 0x200)) == 0x0 ? 1 : 0);  /* 0x100cf4e14 */
    if (((*(int16_t *)(a0 + 0x200)) == 0x0 ) goto L_100cf4e68;  /* 0x100cf4e24 */
    goto L_100cf4e28;  /* 0x100cf4e24 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint64_t *)(a0 + 0x1e8)) == 0x0 ? 0 : *(uint8_t *)(a0 + 0x23a));  /* 0x100cf4e34 */
    goto *(dispatch_101d904d0[((*(uint64_t *)(a0 + 0x1e8)) == 0x0 ? 0 : *(uint8_t *)(a0 + 0x23a))]);  /* table 101d904d0, 64 entries; first: 0x100cf4e68, 0x100cf4e48, 0x100cf4e68, 0x100cf4eb8, 0x100cf4fac, 0x100cf4ee4 ... */  /* 0x100cf4e44 */
    *(uint64_t *)(frame + 0x5c) = ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cf4e54 */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100cf4eb8;  /* 0x100cf4e64 */
    goto L_100cf4e68;  /* 0x100cf4e64 */
    *(uint64_t *)(a0 + 0x1f0) = *(uint64_t *)(a0 + 0x1e8);  /* 0x100cf4e68 */
    *(uint64_t *)(a0 + 0x1f8) = *(int16_t *)(a0 + 0x200);  /* 0x100cf4e6c */
    return t_4da8;  /* 0x100cf4e88 */
    *(uint64_t *)(frame + 0x12c) = ((*(int16_t *)(a0 + 0x200)) == 0x0 ? 1 : 0);  /* 0x100cf4e94 */
    if (((*(int16_t *)(a0 + 0x200)) == 0x0 ) goto L_100cf4fb0;  /* 0x100cf4ea4 */
    goto L_100cf4ea8;  /* 0x100cf4ea4 */
    goto L_100cf4fb4;  /* 0x100cf4eb4 */
L_100cf4eb8:;
    *(uint64_t *)(frame + 0x1ec) = (0x0 < x14 ? 1 : 0);  /* 0x100cf4ed0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f0)) + (0x0 < x14 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf4ee0 */
    *(uint64_t *)(frame + 0x1dc) = ((*(int16_t *)(0x0 + 0x5e)) == 0x1 ? 1 : 0);  /* 0x100cf4ef0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e0)) + ((*(int16_t *)(0x0 + 0x5e)) == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf4f00 */
    *(uint64_t *)(frame + 0x1cc) = ((*(int16_t *)(0x0 + 0x5e)) < (*(int16_t *)(a0 + 0x200)) + (*(int16_t *)(a0 + 0x200)) cinc lt ? 1 : 0);  /* 0x100cf4f0c */
    uint64_t v15_4f14 = *(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + ((*(int16_t *)(0x0 + 0x5e)) < (*(int16_t *)(a0 + 0x200)) + (*(int16_t *)(a0 + 0x200)) cinc lt ? 1 : 0));  /* 0x100cf4f14 */
    goto *(v15_4f14);  /* unresolved indirect jump */  /* 0x100cf4f1c */
    /* 0x100cf4f24: smaddl x15, w14, w15, x9 */
    *(uint64_t *)(0xc) = *(uint32_t *)(0x0 + 0x34);  /* 0x100cf4f2c */
    *(uint16_t *)(0xc + 0x4) = 0x0;  /* 0x100cf4f30 */
    *(uint16_t *)(0xc + 0x6) = *(int16_t *)(0x0 + 0x5e);  /* 0x100cf4f34 */
    *(uint8_t *)(0xc + 0x8) = (*(uint8_t *)(0x0 + 0x71)) & 0x3;  /* 0x100cf4f40 */
    *(uint64_t *)(frame + 0x1ac) = 0x0;  /* 0x100cf4f50 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100cf4f60 */
    *(uint64_t *)(frame + 0x1ac) = 0x0;  /* 0x100cf4f70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100cf4f80 */
    *(uint64_t *)(frame + 0x1ec) = (0xe8 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cf4f98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f0)) + (0xe8 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf4fa8 */
    uint64_t t_4fac = sub_101796da0(t_4da8, a1, a2, a3, a4, a5);  /* 0x100cf4fac */
L_100cf4fb4:;
    uint64_t v24_4fb8 = (0x8 > ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200)) ? 0x8 : ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200)));  /* 0x100cf4fb8 */
    /* 0x100cf4fd8: smaddl x0, w8, w10, x9 */
    uint64_t t_4fdc = sub_100d7dc8c(t_4fac, a1, a2, a3, a4, a5);  /* 0x100cf4fdc */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)(a0 + 0x1e8)) == 0x0 ? 1 : 0);  /* 0x100cf4ff0 */
    if (((*(uint64_t *)(a0 + 0x1e8)) == 0x0 ) goto L_100cf506c;  /* 0x100cf5000 */
    goto L_100cf5004;  /* 0x100cf5000 */
    /* 0x100cf5014: smull x9, w9, w10 */
    /* 0x100cf5020: smaddl x2, w8, w10, x9 */
    uint64_t t_5028 = (uint64_t)_memcpy(t_4fdc, *(uint64_t *)(a0 + 0x1e8), a2);  /* 0x100cf5028 */
    uint64_t t_5030 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1e8), *(uint64_t *)(a0 + 0x1e8), a2, a3, a4, a5);  /* 0x100cf5030 */
    *(uint64_t *)(a0 + 0x1e4) = v24_4fb8;  /* 0x100cf5038 */
    *(uint64_t *)(a0 + 0x1e0) = ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200));  /* 0x100cf503c */
    *(uint8_t *)(a0 + 0x1fc) = 0x1;  /* 0x100cf5044 */
    *(uint8_t *)(a0 + 0x23a) = 0;  /* 0x100cf5048 */
    *(uint64_t *)(frame + 0x26c) = ((*(int16_t *)(a0 + 0x200)) < 0x1 ? 1 : 0);  /* 0x100cf5058 */
    if (((*(int16_t *)(a0 + 0x200)) < 0x1 ) goto L_100cf4e08;  /* 0x100cf5068 */
    goto L_100cf4d6c;  /* 0x100cf5068 */
    *(uint64_t *)(a0 + 0x1e4) = v24_4fb8;  /* 0x100cf5070 */
    *(uint64_t *)(a0 + 0x1e0) = ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200));  /* 0x100cf5074 */
    *(uint8_t *)(a0 + 0x1fc) = 0x1;  /* 0x100cf507c */
    *(uint8_t *)(a0 + 0x23a) = 0;  /* 0x100cf5080 */
    *(uint64_t *)(frame + 0x26c) = ((*(int16_t *)(a0 + 0x200)) < 0x1 ? 1 : 0);  /* 0x100cf5090 */
    if (((*(int16_t *)(a0 + 0x200)) < 0x1 ) goto L_100cf4e08;  /* 0x100cf50a0 */
    goto L_100cf4d6c;  /* 0x100cf50a0 */
    uint64_t t_50a4 = sub_10179724c(t_5030, *(uint64_t *)(a0 + 0x1e8), a2, a3, a4, a5);  /* 0x100cf50a4 */
}

// ---- 0x100cf50a8..0x100cf51b4 (67 insns) ----
uint64_t sub_100cf50a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_51ac;
    uint64_t t_51b0;
L_100cf50a8:;
    *(uint64_t *)(frame + 0x54) = 0x101d90530;  /* 0x100cf50c0 */
    *(uint64_t *)(frame + 0x50) = a1 >> 0x1f;  /* 0x100cf50cc */
    *(uint64_t *)(frame + 0x44) = 0x101d90540;  /* 0x100cf50d8 */
    *(uint64_t *)(frame + 0x34) = 0x101d90550;  /* 0x100cf50e4 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100cf50f0 */
    *(uint64_t *)(frame + 0x14) = 0x101d90560;  /* 0x100cf50fc */
    *(uint64_t *)(frame + 0x20) = 0x29b;  /* 0x100cf5104 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cf510c */
    *(uint64_t *)(frame + 0x0) = 0x29b;  /* 0x100cf5110 */
    goto *(dispatch_101d90530[a1 >> 0x1f]);  /* table 101d90530, 64 entries; first: 0x100cf51ac, 0x100cf511c, 0x100cf51ac, 0x100cf513c, 0x100cf5158, 0x100cf5190 ... */  /* 0x100cf5118 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x6c)) > a1 ? 1 : 0);  /* 0x100cf5128 */
    if (((*(uint32_t *)(a0 + 0x6c)) > a1 ) goto L_100cf513c;  /* 0x100cf5138 */
    goto L_100cf51ac;  /* 0x100cf5138 */
    *(uint64_t *)(frame + 0x30) = (a2 == 0x0 ? 1 : 0);  /* 0x100cf5144 */
    if ((a2 == 0x0 ) goto L_100cf5190;  /* 0x100cf5154 */
    goto L_100cf5158;  /* 0x100cf5154 */
    /* 0x100cf5160: ccmp w8, w2, #8, ge */
    *(uint64_t *)(frame + 0x10) = (a2 < 0x1 ? 1 : 0);  /* 0x100cf5168 */
    if ((a2 < 0x1 ) goto L_100cf51b0;  /* 0x100cf5178 */
    goto L_100cf517c;  /* 0x100cf5178 */
    /* 0x100cf5184: umaddl x8, w2, w9, x8 */
    goto L_100cf5194;  /* 0x100cf518c */
L_100cf5190:;
L_100cf5194:;
    return (a1 + (*(uint32_t *)(a0 + 0x1a8))) + 0x1;  /* 0x100cf51a8 */
    uint64_t t_51ac = sub_10179795c((a1 + (*(uint32_t *)(a0 + 0x1a8))) + 0x1, a1, a2, a3, a4, a5);  /* 0x100cf51ac */
    uint64_t t_51b0 = sub_1017980c0(t_51ac, a1, a2, a3, a4, a5);  /* 0x100cf51b0 */
}

// ---- 0x100cf51b4..0x100cf524c (38 insns) ----
uint64_t sub_100cf51b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_5248;
L_100cf51b4:;
    /* 0x100cf51cc: smaddl x8, w1, w8, x9 */
    *(uint64_t *)(frame + 0x24) = 0x101d90570;  /* 0x100cf51d8 */
    /* 0x100cf51e0: ccmp x8, x10, #2, ge */
    *(uint64_t *)(frame + 0x20) = (a1 >= 0x0 ? 1 : 0);  /* 0x100cf51e8 */
    *(uint64_t *)(frame + 0x14) = 0x101d90580;  /* 0x100cf51f8 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cf5204 */
    *(uint64_t *)(frame + 0x0) = 0x29f;  /* 0x100cf520c */
    if ((a1 >= 0x0 ) goto L_100cf5248;  /* 0x100cf5214 */
    goto L_100cf5218;  /* 0x100cf5214 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(0x74 + 0x66);  /* 0x100cf521c */
    goto *(dispatch_101d90580[*(uint8_t *)(0x74 + 0x66)]);  /* table 101d90580, 64 entries; first: 0x100cf523c, 0x100cf5230, 0x100cf6044, 0x100cf5780, 0x100cf6080, 0x100cf60e0 ... */  /* 0x100cf522c */
    *(uint8_t *)(0x74 + 0x70) = 0x1;  /* 0x100cf5234 */
    *(uint16_t *)(a0 + 0x210) = a1;  /* 0x100cf5238 */
    return a0;  /* 0x100cf5244 */
    uint64_t t_5248 = sub_101798458(a0, a1, a2, a3, a4, a5);  /* 0x100cf5248 */
}

// ---- 0x100cf524c..0x100cf723c (2044 insns) ----
uint64_t sub_100cf524c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6e0];
    uint64_t t_60ac;
    uint64_t t_60e8;
    uint64_t t_6100;
    uint64_t t_61cc;
    uint64_t t_620c;
    uint64_t t_6228;
    uint64_t t_62d0;
    uint64_t t_62d8;
    uint64_t t_6568;
    uint64_t t_6588;
    uint64_t t_65bc;
    uint64_t t_65c8;
    uint64_t t_669c;
    uint64_t t_66c4;
    uint64_t t_6728;
    uint64_t t_672c;
    uint64_t t_6730;
    uint64_t t_6734;
    uint64_t t_6764;
    uint64_t t_67c0;
    uint64_t t_67cc;
    uint64_t t_6840;
    uint64_t t_68f4;
    uint64_t t_6908;
    uint64_t t_69f4;
    uint64_t t_6b88;
    uint64_t t_6cbc;
    uint64_t t_6cc4;
    uint64_t t_6cc8;
    uint64_t t_6ccc;
    uint64_t t_6cd0;
    uint64_t t_6cd4;
    uint64_t t_6cd8;
    uint64_t t_6d10;
    uint64_t t_6da0;
    uint64_t t_6ddc;
    uint64_t t_6e78;
    uint64_t t_6ea0;
    uint64_t t_6efc;
    uint64_t t_7198;
    uint64_t t_71d0;
    uint64_t t_71d4;
    uint64_t t_71d8;
    uint64_t v10_63f4;
    uint64_t v10_660c;
    uint64_t v10_6614;
    uint64_t v11_63c4;
    uint64_t v17_655c;
    uint64_t v17_65b0;
    uint64_t v17_65f0;
    uint64_t v17_6638;
    uint64_t v17_6658;
    uint64_t v22_65f8;
    uint64_t v2_6584;
    uint64_t v8_6390;
    uint64_t v8_64d0;
    uint64_t v8_6540;
    uint64_t v8_6548;
    uint64_t v8_65a0;
    uint64_t v8_65d4;
    uint64_t v8_6600;
    uint64_t v8_6628;
    uint64_t v8_6710;
    uint64_t v8_6a10;
    uint64_t v8_6a8c;
    uint64_t v8_6e60;
    uint64_t v8_6edc;
    uint64_t v8_6f1c;
    uint64_t v8_6f54;
    uint64_t v8_6f98;
    uint64_t v8_7000;
    uint64_t v8_7078;
    uint64_t v8_70c4;
    uint64_t v8_711c;
    uint64_t v8_7178;
    uint64_t v8_7210;
    uint64_t v8_7224;
    uint64_t v9_6594;
    uint64_t v9_6608;
    uint64_t v9_6648;
    uint64_t v9_66b8;
    uint64_t v9_68b0;
    uint64_t v9_691c;
    uint64_t v9_6a40;
    uint64_t v9_6b18;
    uint64_t v9_6b64;
    uint64_t v9_6c40;
    uint64_t v9_71ec;
L_100cf524c:;
    *(uint64_t *)(frame + 0x6e0) = 0x101d90590;  /* 0x100cf5288 */
    *(uint64_t *)(frame + 0x6dc) = ((*(uint32_t *)(0x102080f04)) == 0x0 ? 1 : 0);  /* 0x100cf52b0 */
    *(uint64_t *)(frame + 0x6d0) = 0x101d898c0;  /* 0x100cf52b4 */
    *(uint64_t *)(frame + 0x6cc) = 0x2a1;  /* 0x100cf52bc */
    *(uint64_t *)(frame + 0x6c0) = 0x101d905a0;  /* 0x100cf52c8 */
    *(uint64_t *)(frame + 0x6b0) = 0x101d905b0;  /* 0x100cf52d4 */
    *(uint64_t *)(frame + 0x6a0) = 0x101d905c0;  /* 0x100cf52e0 */
    *(uint64_t *)(frame + 0x690) = 0x101d898c0;  /* 0x100cf52e4 */
    *(uint64_t *)(frame + 0x68c) = 0x2a6;  /* 0x100cf52ec */
    *(uint64_t *)(frame + 0x680) = 0x101d905d0;  /* 0x100cf52f8 */
    *(uint64_t *)(frame + 0x670) = 0x101d905e0;  /* 0x100cf5304 */
    *(uint64_t *)(frame + 0x660) = 0x101d905f0;  /* 0x100cf5310 */
    *(uint64_t *)(frame + 0x650) = 0x101d90600;  /* 0x100cf531c */
    *(uint64_t *)(frame + 0x640) = 0x101d90610;  /* 0x100cf5328 */
    *(uint64_t *)(frame + 0x630) = 0x101d898c0;  /* 0x100cf532c */
    *(uint64_t *)(frame + 0x62c) = 0x2ae;  /* 0x100cf5334 */
    *(uint64_t *)(frame + 0x620) = 0x101d90620;  /* 0x100cf5340 */
    *(uint64_t *)(frame + 0x610) = 0x101d90630;  /* 0x100cf534c */
    *(uint64_t *)(frame + 0x600) = 0x101d90640;  /* 0x100cf5358 */
    *(uint64_t *)(frame + 0x5f0) = 0x101d90650;  /* 0x100cf5364 */
    *(uint64_t *)(frame + 0x5e0) = 0x101d898c0;  /* 0x100cf5368 */
    *(uint64_t *)(frame + 0x5dc) = 0x2b3;  /* 0x100cf5370 */
    *(uint64_t *)(frame + 0x5d0) = 0x101d90660;  /* 0x100cf537c */
    *(uint64_t *)(frame + 0x5c0) = 0x101d898c0;  /* 0x100cf5380 */
    *(uint64_t *)(frame + 0x5bc) = 0x2b8;  /* 0x100cf5388 */
    *(uint64_t *)(frame + 0x5b0) = 0x101d90670;  /* 0x100cf5394 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d898c0;  /* 0x100cf5398 */
    *(uint64_t *)(frame + 0x59c) = 0x2b8;  /* 0x100cf539c */
    *(uint64_t *)(frame + 0x590) = 0x101d90680;  /* 0x100cf53a8 */
    *(uint64_t *)(frame + 0x580) = 0x101d90690;  /* 0x100cf53b4 */
    *(uint64_t *)(frame + 0x570) = 0x101d898c0;  /* 0x100cf53b8 */
    *(uint64_t *)(frame + 0x56c) = 0x2be;  /* 0x100cf53c0 */
    *(uint64_t *)(frame + 0x560) = 0x101d906a0;  /* 0x100cf53cc */
    *(uint64_t *)(frame + 0x550) = 0x101d898c0;  /* 0x100cf53d0 */
    *(uint64_t *)(frame + 0x54c) = 0x2be;  /* 0x100cf53d4 */
    *(uint64_t *)(frame + 0x540) = 0x101d906b0;  /* 0x100cf53e8 */
    *(uint64_t *)(frame + 0x530) = 0x101d906c0;  /* 0x100cf53ec */
    *(uint64_t *)(frame + 0x520) = 0x101d906d0;  /* 0x100cf53f8 */
    *(uint64_t *)(frame + 0x510) = 0x101d898c0;  /* 0x100cf53fc */
    *(uint64_t *)(frame + 0x50c) = 0x2c3;  /* 0x100cf5404 */
    *(uint64_t *)(frame + 0x500) = 0x101d906e0;  /* 0x100cf5410 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d898c0;  /* 0x100cf5414 */
    *(uint64_t *)(frame + 0x4ec) = 0x2c5;  /* 0x100cf541c */
    *(uint64_t *)(frame + 0x4e0) = 0x101d898c0;  /* 0x100cf5420 */
    *(uint64_t *)(frame + 0x4dc) = 0x2c6;  /* 0x100cf5430 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d906f0;  /* 0x100cf5434 */
    *(uint64_t *)(frame + 0x4c0) = 0x101d898c0;  /* 0x100cf5438 */
    *(uint64_t *)(frame + 0x4bc) = 0x2c8;  /* 0x100cf5448 */
    *(uint64_t *)(frame + 0x4b0) = 0x101d90700;  /* 0x100cf544c */
    *(uint64_t *)(frame + 0x4a0) = 0x101d90710;  /* 0x100cf5458 */
    *(uint64_t *)(frame + 0x490) = 0x101d898c0;  /* 0x100cf545c */
    *(uint64_t *)(frame + 0x48c) = 0x2cc;  /* 0x100cf5464 */
    *(uint64_t *)(frame + 0x480) = 0x101d90720;  /* 0x100cf5470 */
    *(uint64_t *)(frame + 0x470) = 0x101d898c0;  /* 0x100cf5474 */
    *(uint64_t *)(frame + 0x46c) = 0x2ce;  /* 0x100cf547c */
    *(uint64_t *)(frame + 0x460) = 0x101d90730;  /* 0x100cf5488 */
    *(uint64_t *)(frame + 0x450) = 0x101d898c0;  /* 0x100cf548c */
    *(uint64_t *)(frame + 0x44c) = 0x2d1;  /* 0x100cf5494 */
    *(uint64_t *)(frame + 0x440) = 0x101d90740;  /* 0x100cf54a8 */
    *(uint64_t *)(frame + 0x430) = 0x101d90750;  /* 0x100cf54ac */
    *(uint64_t *)(frame + 0x420) = 0x101d90760;  /* 0x100cf54c0 */
    *(uint64_t *)(frame + 0x410) = 0x101d90770;  /* 0x100cf54c4 */
    *(uint64_t *)(frame + 0x400) = 0x101d898c0;  /* 0x100cf54c8 */
    *(uint64_t *)(frame + 0x3fc) = 0x2d7;  /* 0x100cf54d0 */
    *(uint64_t *)(frame + 0x3f0) = 0x101d898c0;  /* 0x100cf54d4 */
    *(uint64_t *)(frame + 0x3ec) = 0x2d7;  /* 0x100cf54d8 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d90780;  /* 0x100cf54e4 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d898c0;  /* 0x100cf54e8 */
    *(uint64_t *)(frame + 0x3cc) = 0x2d9;  /* 0x100cf54f0 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d90790;  /* 0x100cf54fc */
    *(uint64_t *)(frame + 0x3b0) = 0x101d898c0;  /* 0x100cf5500 */
    *(uint64_t *)(frame + 0x3ac) = 0x2e3;  /* 0x100cf5508 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d907a0;  /* 0x100cf5514 */
    *(uint64_t *)(frame + 0x390) = 0x101d907b0;  /* 0x100cf5520 */
    *(uint64_t *)(frame + 0x380) = 0x101d907c0;  /* 0x100cf552c */
    *(uint64_t *)(frame + 0x370) = 0x101d907d0;  /* 0x100cf5538 */
    *(uint64_t *)(frame + 0x360) = 0x101d907e0;  /* 0x100cf5544 */
    *(uint64_t *)(frame + 0x350) = 0x101d898c0;  /* 0x100cf5548 */
    *(uint64_t *)(frame + 0x34c) = 0x2e3;  /* 0x100cf554c */
    *(uint64_t *)(frame + 0x340) = 0x101d907f0;  /* 0x100cf5558 */
    *(uint64_t *)(frame + 0x330) = 0x101d898c0;  /* 0x100cf555c */
    *(uint64_t *)(frame + 0x32c) = 0x2e3;  /* 0x100cf5568 */
    *(uint64_t *)(frame + 0x320) = 0x101d90800;  /* 0x100cf556c */
    *(uint64_t *)(frame + 0x310) = 0x101d90810;  /* 0x100cf5580 */
    *(uint64_t *)(frame + 0x300) = 0x101d90820;  /* 0x100cf5584 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d898c0;  /* 0x100cf5588 */
    *(uint64_t *)(frame + 0x2ec) = 0x2e8;  /* 0x100cf5598 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d90830;  /* 0x100cf559c */
    *(uint64_t *)(frame + 0x2d0) = 0x101d898c0;  /* 0x100cf55a0 */
    *(uint64_t *)(frame + 0x2cc) = 0x2ea;  /* 0x100cf55b0 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d90840;  /* 0x100cf55b4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d90850;  /* 0x100cf55c8 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d90860;  /* 0x100cf55cc */
    *(uint64_t *)(frame + 0x290) = 0x101d90870;  /* 0x100cf55e0 */
    *(uint64_t *)(frame + 0x280) = 0x101d90880;  /* 0x100cf55e4 */
    *(uint64_t *)(frame + 0x270) = 0x101d90890;  /* 0x100cf55f8 */
    *(uint64_t *)(frame + 0x260) = 0x101d908a0;  /* 0x100cf55fc */
    *(uint64_t *)(frame + 0x250) = 0x101d908b0;  /* 0x100cf5610 */
    *(uint64_t *)(frame + 0x240) = 0x101d908c0;  /* 0x100cf5614 */
    *(uint64_t *)(frame + 0x230) = 0x101d898c0;  /* 0x100cf5618 */
    *(uint64_t *)(frame + 0x22c) = 0x2f8;  /* 0x100cf5628 */
    *(uint64_t *)(frame + 0x220) = 0x101d908d0;  /* 0x100cf562c */
    *(uint64_t *)(frame + 0x210) = 0x101d898c0;  /* 0x100cf5630 */
    *(uint64_t *)(frame + 0x20c) = 0x2fb;  /* 0x100cf5638 */
    *(uint64_t *)(frame + 0x200) = 0x101d898c0;  /* 0x100cf563c */
    *(uint64_t *)(frame + 0x1fc) = 0x2fb;  /* 0x100cf5640 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d908e0;  /* 0x100cf564c */
    *(uint64_t *)(frame + 0x1e0) = 0x101d908f0;  /* 0x100cf5658 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d898c0;  /* 0x100cf565c */
    *(uint64_t *)(frame + 0x1cc) = 0x304;  /* 0x100cf5664 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d90900;  /* 0x100cf5670 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d90910;  /* 0x100cf567c */
    *(uint64_t *)(frame + 0x1a0) = 0x101d898c0;  /* 0x100cf5680 */
    *(uint64_t *)(frame + 0x19c) = 0x302;  /* 0x100cf5688 */
    *(uint64_t *)(frame + 0x190) = 0x101d898c0;  /* 0x100cf568c */
    *(uint64_t *)(frame + 0x18c) = 0x304;  /* 0x100cf5690 */
    *(uint64_t *)(frame + 0x180) = 0x101d898c0;  /* 0x100cf5694 */
    *(uint64_t *)(frame + 0x17c) = 0x304;  /* 0x100cf56a0 */
    *(uint64_t *)(frame + 0x170) = 0x101d90920;  /* 0x100cf56a4 */
    *(uint64_t *)(frame + 0x160) = 0x101d90930;  /* 0x100cf56b0 */
    *(uint64_t *)(frame + 0x150) = 0x101d898c0;  /* 0x100cf56b4 */
    *(uint64_t *)(frame + 0x14c) = 0x307;  /* 0x100cf56bc */
    *(uint64_t *)(frame + 0x140) = 0x101d898c0;  /* 0x100cf56c0 */
    *(uint64_t *)(frame + 0x13c) = 0x309;  /* 0x100cf56c8 */
    *(uint64_t *)(frame + 0x130) = 0x101d898c0;  /* 0x100cf56cc */
    *(uint64_t *)(frame + 0x12c) = 0x309;  /* 0x100cf56d0 */
    *(uint64_t *)(frame + 0x120) = 0x101d90940;  /* 0x100cf56dc */
    *(uint64_t *)(frame + 0x110) = 0x101d898c0;  /* 0x100cf56e0 */
    *(uint64_t *)(frame + 0x10c) = 0x30b;  /* 0x100cf56e8 */
    *(uint64_t *)(frame + 0x100) = 0x101d90950;  /* 0x100cf56f4 */
    *(uint64_t *)(frame + 0xf0) = 0x101d90960;  /* 0x100cf5700 */
    *(uint64_t *)(frame + 0xe0) = 0x101d90970;  /* 0x100cf570c */
    *(uint64_t *)(frame + 0xd0) = 0x101d90980;  /* 0x100cf5718 */
    *(uint64_t *)(frame + 0xc0) = 0x101d90990;  /* 0x100cf5724 */
    *(uint64_t *)(frame + 0xb0) = 0x101d909a0;  /* 0x100cf5730 */
    *(uint64_t *)(frame + 0xa0) = 0x101d909b0;  /* 0x100cf573c */
    *(uint64_t *)(frame + 0x90) = 0x101d909c0;  /* 0x100cf5748 */
    *(uint64_t *)(frame + 0x80) = 0x101d898c0;  /* 0x100cf574c */
    *(uint64_t *)(frame + 0x7c) = 0x31a;  /* 0x100cf5754 */
    *(uint64_t *)(frame + 0x70) = 0x101d909d0;  /* 0x100cf5760 */
    *(uint64_t *)(frame + 0x60) = 0x101d898c0;  /* 0x100cf5764 */
    *(uint64_t *)(frame + 0x5c) = 0x31a;  /* 0x100cf5768 */
    *(uint64_t *)(frame + 0x50) = 0x101d898c0;  /* 0x100cf576c */
    *(uint64_t *)(frame + 0x4c) = 0x31b;  /* 0x100cf5774 */
    if (((*(uint32_t *)(0x102080f04)) == 0x0 ) goto L_100cf5780;  /* 0x100cf577c */
    goto L_100cf6044;  /* 0x100cf577c */
    *(uint8_t *)(0x101d7e810) = 0x7f;  /* 0x100cf57a0 */
    *(uint8_t *)(0x101d7e810 + 0x1) = 0x3333336f;  /* 0x100cf57ac */
    *(uint8_t *)(0x101d7e810 + 0x2) = (0x97 & ~ 0xf8) | 0x68;  /* 0x100cf57c8 */
    *(uint8_t *)(0x101d7e810 + 0x3) = 0x59 | (0xa6 & ~ 0x79);  /* 0x100cf57e8 */
    *(uint8_t *)(0x101d7e810 + 0x4) = 0x6d;  /* 0x100cf57f8 */
    *(uint8_t *)(0x101d7e810 + 0x5) = 0x9f & (0x6a | ~ 0xb);  /* 0x100cf5818 */
    *(uint8_t *)(0x101d7e810 + 0x6) = 0x93;  /* 0x100cf5830 */
    *(uint8_t *)(0x101d7e810 + 0x7) = 0x7f;  /* 0x100cf5844 */
    *(uint8_t *)(0x101d7e810 + 0x8) = (0xd8 & ~ 0xaa) | 0x22 ^ 0x52;  /* 0x100cf5868 */
    *(uint8_t *)(0x101d7e810 + 0x9) = (0x29 & ~ 0x79) | 0x50;  /* 0x100cf5884 */
    *(uint8_t *)(0x101d7e810 + 0xa) = 0x2222226f;  /* 0x100cf5890 */
    *(uint8_t *)(0x101d7e810 + 0xb) = (0xea & ~ 0x8e) | 0x4 ^ 0x14;  /* 0x100cf58b4 */
    *(uint8_t *)(0x101d7e810 + 0xc) = 0x49;  /* 0x100cf58c4 */
    *(uint8_t *)(0x101d7e810 + 0xd) = 0x77;  /* 0x100cf58dc */
    *(uint8_t *)(0x101d7e810 + 0xe) = 0x65;  /* 0x100cf58ec */
    *(uint8_t *)(0x101d7e810 + 0xf) = 0x6d;  /* 0x100cf58f8 */
    *(uint8_t *)(0x101d7e810 + 0x10) = 0x5f;  /* 0x100cf590c */
    *(uint8_t *)(0x101d7e810 + 0x11) = 0x99999969;  /* 0x100cf5918 */
    *(uint8_t *)(0x101d7e810 + 0x12) = 0x64;  /* 0x100cf5928 */
    *(uint8_t *)(0x101d7e810 + 0x13) = 0x74;  /* 0x100cf5938 */
    *(uint8_t *)(0x101d7e810 + 0x14) = (0x8b & ~ 0xe3) | 0x60;  /* 0x100cf5954 */
    *(uint8_t *)(0x101d7e810 + 0x15) = 0x21;  /* 0x100cf5960 */
    *(uint8_t *)(0x101d7e810 + 0x16) = 0x0;  /* 0x100cf5970 */
    *(uint8_t *)(0x101d7e7d0) = 0x4d;  /* 0x100cf5990 */
    *(uint8_t *)(0x101d7e7d0 + 0x1) = 0x6b;  /* 0x100cf59a4 */
    *(uint8_t *)(0x101d7e7d0 + 0x2) = (0x82 & ~ 0xbb) | 0x39 ^ 0x4a;  /* 0x100cf59c8 */
    *(uint8_t *)(0x101d7e7d0 + 0x3) = 0xffffff6d;  /* 0x100cf59d4 */
    *(uint8_t *)(0x101d7e7d0 + 0x4) = 0xffffff61;  /* 0x100cf59e0 */
    *(uint8_t *)(0x101d7e7d0 + 0x5) = 0x74;  /* 0x100cf59f0 */
    *(uint8_t *)(0x101d7e7d0 + 0x6) = 0x63;  /* 0x100cf5a00 */
    *(uint8_t *)(0x101d7e7d0 + 0x7) = 0x68;  /* 0x100cf5a10 */
    *(uint8_t *)(0x101d7e7d0 + 0x8) = 0x69;  /* 0x100cf5a20 */
    *(uint8_t *)(0x101d7e7d0 + 0x9) = 0x6e;  /* 0x100cf5a2c */
    *(uint8_t *)(0x101d7e7d0 + 0xa) = 0x7f;  /* 0x100cf5a40 */
    *(uint8_t *)(0x101d7e7d0 + 0xb) = 0x20;  /* 0x100cf5a50 */
    *(uint8_t *)(0x101d7e7d0 + 0xc) = 0x7f;  /* 0x100cf5a64 */
    *(uint8_t *)(0x101d7e7d0 + 0xd) = (0xd4 | ~ 0x5e) & 0x7f;  /* 0x100cf5a80 */
    *(uint8_t *)(0x101d7e7d0 + 0xe) = (0x5a & ~ 0x29) | 0x21;  /* 0x100cf5a98 */
    *(uint8_t *)(0x101d7e7d0 + 0xf) = (0x8a & ~ 0x79) | 0x71 ^ 0x9b;  /* 0x100cf5abc */
    *(uint8_t *)(0x101d7e7d0 + 0x10) = 0xffffff49;  /* 0x100cf5ac8 */
    *(uint8_t *)(0x101d7e7d0 + 0x11) = 0x44;  /* 0x100cf5ad8 */
    *(uint8_t *)(0x101d7e7d0 + 0x12) = 0x2f;  /* 0x100cf5ae4 */
    *(uint8_t *)(0x101d7e7d0 + 0x13) = 0x70;  /* 0x100cf5af8 */
    *(uint8_t *)(0x101d7e7d0 + 0x14) = 0x6f;  /* 0x100cf5b08 */
    *(uint8_t *)(0x101d7e7d0 + 0x15) = 0x7a;  /* 0x100cf5b1c */
    *(uint8_t *)(0x101d7e7d0 + 0x16) = (0x94 & ~ 0x70) | 0x60 ^ 0xad;  /* 0x100cf5b3c */
    *(uint8_t *)(0x101d7e7d0 + 0x17) = 0x44;  /* 0x100cf5b4c */
    *(uint8_t *)(0x101d7e7d0 + 0x18) = 0x21;  /* 0x100cf5b58 */
    *(uint8_t *)(0x101d7e7d0 + 0x19) = (0xdb & ~ 0xdb) | 0x0;  /* 0x100cf5b70 */
    *(uint8_t *)(0x101d7e760) = 0x45;  /* 0x100cf5b90 */
    *(uint8_t *)(0x101d7e760 + 0x1) = 0xb7 & (0xc8 | ~ 0xa6);  /* 0x100cf5bb0 */
    *(uint8_t *)(0x101d7e760 + 0x2) = 0x64;  /* 0x100cf5bc0 */
    *(uint8_t *)(0x101d7e760 + 0x3) = (0x74 & ~ 0x20) | 0x0;  /* 0x100cf5bd4 */
    *(uint8_t *)(0x101d7e760 + 0x4) = 0xdddddd61;  /* 0x100cf5be0 */
    *(uint8_t *)(0x101d7e760 + 0x5) = 0x62;  /* 0x100cf5bf0 */
    *(uint8_t *)(0x101d7e760 + 0x6) = 0xf3 & (0x9c | ~ 0xf0);  /* 0x100cf5c10 */
    *(uint8_t *)(0x101d7e760 + 0x7) = (0x82 & ~ 0xe7) | 0x65;  /* 0x100cf5c24 */
    *(uint8_t *)(0x101d7e760 + 0x8) = 0x3b;  /* 0x100cf5c3c */
    *(uint8_t *)(0x101d7e760 + 0x9) = 0x29;  /* 0x100cf5c44 */
    *(uint8_t *)(0x101d7e760 + 0xa) = 0x20;  /* 0x100cf5c54 */
    *(uint8_t *)(0x101d7e760 + 0xb) = 0x63;  /* 0x100cf5c60 */
    *(uint8_t *)(0x101d7e760 + 0xc) = 0x92;  /* 0x100cf5c78 */
    *(uint8_t *)(0x101d7e760 + 0xd) = 0x6c;  /* 0x100cf5c88 */
    *(uint8_t *)(0x101d7e760 + 0xe) = 0x6c;  /* 0x100cf5c98 */
    *(uint8_t *)(0x101d7e760 + 0xf) = (0x94 & ~ 0xb4) | 0x20;  /* 0x100cf5cac */
    *(uint8_t *)(0x101d7e760 + 0x10) = 0x73;  /* 0x100cf5cb8 */
    *(uint8_t *)(0x101d7e760 + 0x11) = 0x7a;  /* 0x100cf5ccc */
    *(uint8_t *)(0x101d7e760 + 0x12) = (0x8a | ~ 0x1a) & 0x7f;  /* 0x100cf5ce0 */
    *(uint8_t *)(0x101d7e760 + 0x13) = 0x75;  /* 0x100cf5cec */
    *(uint8_t *)(0x101d7e760 + 0x14) = 0x6d;  /* 0x100cf5d04 */
    *(uint8_t *)(0x101d7e760 + 0x15) = 0x64;  /* 0x100cf5d14 */
    *(uint8_t *)(0x101d7e760 + 0x16) = 0x20;  /* 0x100cf5d20 */
    *(uint8_t *)(0x101d7e760 + 0x17) = 0x96;  /* 0x100cf5d3c */
    *(uint8_t *)(0x101d7e760 + 0x18) = 0x7e;  /* 0x100cf5d50 */
    *(uint8_t *)(0x101d7e760 + 0x19) = 0x6c;  /* 0x100cf5d60 */
    *(uint8_t *)(0x101d7e760 + 0x1a) = 0x79;  /* 0x100cf5d70 */
    *(uint8_t *)(0x101d7e760 + 0x1b) = 0x20;  /* 0x100cf5d7c */
    *(uint8_t *)(0x101d7e760 + 0x1c) = 0xbd & (0xdb | ~ 0xb9);  /* 0x100cf5d94 */
    *(uint8_t *)(0x101d7e760 + 0x1d) = 0x65;  /* 0x100cf5da4 */
    *(uint8_t *)(0x101d7e760 + 0x1e) = 0x20;  /* 0x100cf5db4 */
    *(uint8_t *)(0x101d7e760 + 0x1f) = 0x64;  /* 0x100cf5dc0 */
    *(uint8_t *)(0x101d7e760 + 0x20) = 0x6f;  /* 0x100cf5dd4 */
    *(uint8_t *)(0x101d7e760 + 0x21) = 0x6e;  /* 0x100cf5de0 */
    *(uint8_t *)(0x101d7e760 + 0x22) = 0x65;  /* 0x100cf5dec */
    *(uint8_t *)(0x101d7e760 + 0x23) = (0xb7 & ~ 0x62) | 0x40 ^ 0xf5;  /* 0x100cf5e10 */
    *(uint8_t *)(0x101d7e760 + 0x24) = 0x77;  /* 0x100cf5e1c */
    *(uint8_t *)(0x101d7e760 + 0x25) = (0x74 & ~ 0xde) | 0x8a ^ 0xc2;  /* 0x100cf5e38 */
    *(uint8_t *)(0x101d7e760 + 0x26) = 0x69;  /* 0x100cf5e44 */
    *(uint8_t *)(0x101d7e760 + 0x27) = (0xbc & ~ 0xd0) | 0x40;  /* 0x100cf5e5c */
    *(uint8_t *)(0x101d7e760 + 0x28) = (0x1d | ~ 0x87) & 0xe7;  /* 0x100cf5e74 */
    *(uint8_t *)(0x101d7e760 + 0x29) = 0x88888820;  /* 0x100cf5e80 */
    /* 0x100cf5e8c: bfxil w11, w9, #0, #3 */
    *(uint8_t *)(0x101d7e760 + 0x2a) = 0x91;  /* 0x100cf5e90 */
    *(uint8_t *)(0x101d7e760 + 0x2b) = 0xffffff6e;  /* 0x100cf5e9c */
    *(uint8_t *)(0x101d7e760 + 0x2c) = 0x20;  /* 0x100cf5eac */
    *(uint8_t *)(0x101d7e760 + 0x2d) = (0x9e & ~ 0xdc) | 0x40;  /* 0x100cf5ec4 */
    *(uint8_t *)(0x101d7e760 + 0x2e) = 0x65;  /* 0x100cf5ed4 */
    *(uint8_t *)(0x101d7e760 + 0x2f) = 0x67;  /* 0x100cf5ee0 */
    *(uint8_t *)(0x101d7e760 + 0x30) = 0x22222269;  /* 0x100cf5eec */
    *(uint8_t *)(0x101d7e760 + 0x31) = (0x36 | ~ 0xa7) & 0xef;  /* 0x100cf5f00 */
    *(uint8_t *)(0x101d7e760 + 0x32) = 0xffffff54;  /* 0x100cf5f0c */
    *(uint8_t *)(0x101d7e760 + 0x33) = 0x69;  /* 0x100cf5f24 */
    *(uint8_t *)(0x101d7e760 + 0x34) = (0x90 | ~ 0xd) & 0x6f;  /* 0x100cf5f40 */
    *(uint8_t *)(0x101d7e760 + 0x35) = 0x6c;  /* 0x100cf5f54 */
    *(uint8_t *)(0x101d7e760 + 0x36) = 0x75;  /* 0x100cf5f6c */
    *(uint8_t *)(0x101d7e760 + 0x37) = 0x38;  /* 0x100cf5f80 */
    *(uint8_t *)(0x101d7e760 + 0x38) = 0x7f;  /* 0x100cf5f94 */
    *(uint8_t *)(0x101d7e760 + 0x39) = 0xdf & (0x76 | ~ 0x56);  /* 0x100cf5fb4 */
    *(uint8_t *)(0x101d7e760 + 0x3a) = 0x7b;  /* 0x100cf5fc8 */
    *(uint8_t *)(0x101d7e760 + 0x3b) = 0x88 | (0x76 & ~ 0xea);  /* 0x100cf5fe0 */
    *(uint8_t *)(0x101d7e760 + 0x3c) = 0x6f;  /* 0x100cf5fec */
    *(uint8_t *)(0x101d7e760 + 0x3d) = (0xa1 & ~ 0x23) | 0x2 ^ 0xf2;  /* 0x100cf6010 */
    *(uint8_t *)(0x101d7e760 + 0x3e) = 0x75;  /* 0x100cf6024 */
    *(uint8_t *)(0x101d7e760 + 0x3f) = 0x21;  /* 0x100cf6034 */
    *(uint8_t *)(0x101d7e760 + 0x40) = 0xffffff00;  /* 0x100cf6040 */
    *(uint64_t *)(0x102080f04) = 0x1;  /* 0x100cf6048 */
    *(uint64_t *)(frame + 0x6bc) = 0x0;  /* 0x100cf606c */
    goto L_100cf6080;  /* dispatch[0] */  /* 0x100cf607c */
    *(uint64_t *)(frame + 0x69c) = *(uint8_t *)(0x9a + 0x237);  /* 0x100cf608c */
    *(uint64_t *)(frame + 0x18) = frame + 0x0;  /* 0x100cf609c */
    goto *(dispatch_101d905c0[*(uint8_t *)(0x9a + 0x237)]);  /* table 101d905c0, 64 entries; first: 0x100cf60a8, 0x100cf6104, 0x100cf6728, 0x100cf6134, 0x100cf6728, 0x100cf6158 ... */  /* 0x100cf60a4 */
    uint64_t t_60ac = sub_100cf04f0(0x9a, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf60ac */
    *(uint64_t *)(frame + 0x67c) = (0x34 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) ? 1 : 0);  /* 0x100cf60cc */
    if ((0x34 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) ) goto L_100cf6134;  /* 0x100cf60dc */
    goto L_100cf6728;  /* 0x100cf60dc */
    uint64_t t_60e8 = sub_100d8ab40(0x101d7e760, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf60e8 */
    *(uint64_t *)(frame + 0x6ac) = t_60e8;  /* 0x100cf60ec */
    goto *(dispatch_101d905b0[t_60e8]);  /* table 101d905b0, 64 entries; first: 0x100cf6b8c, 0x100cf6100, 0x100cf60a8, 0x100cf6104, 0x100cf6728, 0x100cf6134 ... */  /* 0x100cf60fc */
    uint64_t t_6100 = sub_10179e9d4(t_60e8, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf6100 */
    *(uint64_t *)(frame + 0x67c) = (0x34 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) ? 1 : 0);  /* 0x100cf6120 */
    if ((0x34 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) ) goto L_100cf6134;  /* 0x100cf6130 */
    goto L_100cf6728;  /* 0x100cf6130 */
    /* ldr w9, [x270] (untracked base) */
    *(uint64_t *)(frame + 0x66c) = ((*(uint32_t *)(0x34 + 0x10)) == x0 ? 1 : 0);  /* 0x100cf6144 */
    if (((*(uint32_t *)(0x34 + 0x10)) == x0 ) goto L_100cf6158;  /* 0x100cf6154 */
    goto L_100cf6728;  /* 0x100cf6154 */
    *(uint64_t *)(frame + 0x65c) = 0x0;  /* 0x100cf6160 */
    goto L_100cf6174;  /* dispatch[0] */  /* 0x100cf6170 */
    *(uint64_t *)(frame + 0x64c) = (0x7a == (*(uint64_t *)(0x34 + 0x3b0)) ? 1 : 0);  /* 0x100cf6180 */
    if ((0x7a == (*(uint64_t *)(0x34 + 0x3b0)) ) goto L_100cf6194;  /* 0x100cf6190 */
    goto L_100cf672c;  /* 0x100cf6190 */
    *(uint64_t *)(frame + 0x63c) = *(uint8_t *)(0x9a + 0x238);  /* 0x100cf6198 */
    goto *(dispatch_101d90610[*(uint8_t *)(0x9a + 0x238)]);  /* table 101d90610, 64 entries; first: 0x100cf61ac, 0x100cf61c8, 0x100cf61ec, 0x100cf6240, 0x100cf620c, 0x100cf6240 ... */  /* 0x100cf61a8 */
    *(uint64_t *)(frame + 0x61c) = ((*(uint32_t *)(0x9a + 0x4)) == 0x20 ? 1 : 0);  /* 0x100cf61b4 */
    if (((*(uint32_t *)(0x9a + 0x4)) == 0x20 ) goto L_100cf6240;  /* 0x100cf61c4 */
    goto L_100cf61ec;  /* 0x100cf61c4 */
    uint64_t t_61cc = sub_100cf723c(0x9a, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf61cc */
    *(uint64_t *)(frame + 0x61c) = ((*(uint32_t *)(0x9a + 0x4)) == 0x20 ? 1 : 0);  /* 0x100cf61d8 */
    if (((*(uint32_t *)(0x9a + 0x4)) == 0x20 ) goto L_100cf6240;  /* 0x100cf61e8 */
    goto L_100cf61ec;  /* 0x100cf61e8 */
    *(uint64_t *)(frame + 0x60c) = ((*(int16_t *)(0x9a + 0x20a)) == 0x1 ? 1 : 0);  /* 0x100cf61f8 */
    if (((*(int16_t *)(0x9a + 0x20a)) == 0x1 ) goto L_100cf6240;  /* 0x100cf6208 */
    goto L_100cf620c;  /* 0x100cf6208 */
    uint64_t t_620c = sub_100dc7e4c(t_61cc, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf620c */
    *(uint64_t *)(frame + 0x5fc) = t_620c;  /* 0x100cf6210 */
    goto *(dispatch_101d90640[t_620c]);  /* table 101d90640, 64 entries; first: 0x100cf6224, 0x100cf6240, 0x100cf6240, 0x100cf62d4, 0x100cf6260, 0x100cf62fc ... */  /* 0x100cf6220 */
    uint64_t t_6228 = sub_100ded1c0(0x1, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf6228 */
    *(uint64_t *)(frame + 0x5ec) = t_6228;  /* 0x100cf622c */
    goto *(dispatch_101d90650[t_6228]);  /* table 101d90650, 64 entries; first: 0x100cf6240, 0x100cf62d4, 0x100cf6260, 0x100cf62fc, 0x100cf6284, 0x100cf6730 ... */  /* 0x100cf623c */
    *(uint64_t *)(frame + 0x5cc) = ((*(int16_t *)(0x9a + 0x78)) == 0x0 ? 1 : 0);  /* 0x100cf624c */
    if (((*(int16_t *)(0x9a + 0x78)) == 0x0 ) goto L_100cf62fc;  /* 0x100cf625c */
    goto L_100cf6260;  /* 0x100cf625c */
    /* 0x100cf6268: ccmp w9, w8, #8, ge */
    *(uint64_t *)(frame + 0x5ac) = ((*(int16_t *)(0x9a + 0x78)) < 0x1 ? 1 : 0);  /* 0x100cf6270 */
    if (((*(int16_t *)(0x9a + 0x78)) < 0x1 ) goto L_100cf6730;  /* 0x100cf6280 */
    goto L_100cf6284;  /* 0x100cf6280 */
    /* 0x100cf628c: umaddl x8, w8, w10, x9 */
    /* ldr x8, [x27 + 0x60] (untracked base) */
    *(uint64_t *)(0x34 + 0x148) = x0;  /* 0x100cf6298 */
    /* ldr x8, [x27 + 0x68] (untracked base) */
    *(uint64_t *)(0x34 + 0x140) = x0;  /* 0x100cf62a0 */
    /* ldr x8, [x27 + 0x70] (untracked base) */
    *(uint64_t *)(0x34 + 0x130) = x0;  /* 0x100cf62a8 */
    /* 0x100cf62b4: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x58c) = ((*(int16_t *)(0x9a + 0x78)) != 0x1 ? 1 : 0);  /* 0x100cf62bc */
    if (((*(int16_t *)(0x9a + 0x78)) != 0x1 ) goto L_100cf62d0;  /* 0x100cf62cc */
    goto L_100cf633c;  /* 0x100cf62cc */
    uint64_t t_62d0 = sub_10179e37c(t_6228, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf62d0 */
    uint64_t t_62d8 = sub_100cf831c(*(int16_t *)(0x9a + 0x20a), 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf62d8 */
    *(uint64_t *)(frame + 0x5cc) = ((*(int16_t *)(0x9a + 0x78)) == (*(uint32_t *)(0x34 + 0x11c)) ? 1 : 0);  /* 0x100cf62e8 */
    if (((*(int16_t *)(0x9a + 0x78)) == (*(uint32_t *)(0x34 + 0x11c)) ) goto L_100cf62fc;  /* 0x100cf62f8 */
    goto L_100cf6260;  /* 0x100cf62f8 */
    /* ldr x8, [x27 + 0x60] (untracked base) */
    *(uint64_t *)(0x34 + 0x148) = x0;  /* 0x100cf6304 */
    /* ldr x8, [x27 + 0x68] (untracked base) */
    *(uint64_t *)(0x34 + 0x140) = x0;  /* 0x100cf630c */
    /* ldr x8, [x27 + 0x70] (untracked base) */
    *(uint64_t *)(0x34 + 0x130) = x0;  /* 0x100cf6314 */
    /* 0x100cf6320: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x58c) = ((*(int16_t *)(0x9a + 0x78)) != (*(uint32_t *)(0x34 + 0x11c)) ? 1 : 0);  /* 0x100cf6328 */
    if (((*(int16_t *)(0x9a + 0x78)) != (*(uint32_t *)(0x34 + 0x11c)) ) goto L_100cf62d0;  /* 0x100cf6338 */
    goto L_100cf633c;  /* 0x100cf6338 */
    *(uint64_t *)(frame + 0x57c) = 0x0;  /* 0x100cf6344 */
    goto L_100cf6358;  /* dispatch[0] */  /* 0x100cf6354 */
    *(uint64_t *)(0x34 + 0x134) = *(uint32_t *)(0x34 + 0x11c);  /* 0x100cf6358 */
    /* 0x100cf6368: fcmp s0, s1 */
    /* 0x100cf636c: fcsel s0, s0, s1, ge */
    *(uint64_t *)(0x9a + 0x11c) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf6370 */
    /* 0x100cf6378: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint32_t *)(0x34 + 0x11c) + 0x9a) + 0x4) = *(uint32_t *)(0x9a + 0xf4);  /* 0x100cf637c */
    uint64_t v8_6390 = ((*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)(0x9a + 0xf4)) == (*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xf4)) ? 1 : 0);  /* 0x100cf6390 */
    *(uint64_t *)(frame + 0x53c) = v8_6390;  /* 0x100cf6394 */
    goto *(dispatch_101d906b0[v8_6390]);  /* table 101d906b0, 64 entries; first: 0x100cf63a8, 0x100cf64e8, 0x100cf63d4, 0x100cf6640, 0x100cf6400, 0x100cf6734 ... */  /* 0x100cf63a4 */
    *(uint64_t *)(frame + 0x52c) = ((*(int16_t *)(0x9a + 0x21e)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x130)) ? 1 : 0);  /* 0x100cf63bc */
    uint64_t v11_63c4 = dispatch_table_101d906c0[((*(int16_t *)(0x9a + 0x21e)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x130)) ? 1 : 0)];  /* 0x100cf63c4 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(0x9a + 0x11c) + 0x9a;  /* 0x100cf63c8 */
    goto *(v11_63c4);  /* unresolved indirect jump */  /* 0x100cf63d0 */
    /* 0x100cf63dc: smaddl x11, w10, w11, x12 */
    /* 0x100cf63e4: ccmp x11, x13, #2, ge */
    *(uint64_t *)(frame + 0x51c) = ((*(int16_t *)(0x9a + 0x21e)) >= (*(uint32_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x130)) ? 1 : 0);  /* 0x100cf63ec */
    uint64_t v10_63f4 = dispatch_table_101d906d0[((*(int16_t *)(0x9a + 0x21e)) >= (*(uint32_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x130)) ? 1 : 0)];  /* 0x100cf63f4 */
    goto *(v10_63f4);  /* unresolved indirect jump */  /* 0x100cf63fc */
    /* 0x100cf640c: fmov s1, #1.00000000 */
    /* 0x100cf6410: movi d2, #0000000000000000 */
    /* 0x100cf6414: fcsel s1, s2, s1, eq */
    /* 0x100cf6420: fadd s2, s2, s3 */
    /* 0x100cf6424: fadd s2, s2, s4 */
    /* 0x100cf6428: fsub s1, s2, s1 */
    /* 0x100cf642c: fcmp s0, s1 */
    /* 0x100cf6430: fcsel s0, s0, s1, ge */
    *(uint64_t *)(frame + 0x4fc) = ((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x9a + 0xbc)) ? 1 : 0);  /* 0x100cf6440 */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x9a + 0xbc)) ) goto L_100cf6454;  /* 0x100cf6450 */
    goto L_100cf6660;  /* 0x100cf6450 */
    /* 0x100cf645c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x130) = *(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc);  /* 0x100cf6460 */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) ? 1 : 0);  /* 0x100cf646c */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) ) goto L_100cf6698;  /* 0x100cf647c */
    goto L_100cf6508;  /* 0x100cf647c */
    *(uint64_t *)(frame + 0x55c) = ((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) ? 1 : 0);  /* 0x100cf6488 */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) ) goto L_100cf66c8;  /* 0x100cf6498 */
    goto L_100cf649c;  /* 0x100cf6498 */
    /* 0x100cf64a8: fcmp s0, s1 */
    /* 0x100cf64ac: fcsel s0, s0, s1, ge */
    *(uint64_t *)(0x9a + 0x11c) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf64b0 */
    /* 0x100cf64b8: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint32_t *)(0x34 + 0x11c) + 0x9a) + 0x4) = *(uint32_t *)(0x9a + 0xf4);  /* 0x100cf64bc */
    uint64_t v8_64d0 = ((*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)(0x9a + 0xf4)) == (*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xf4)) ? 1 : 0);  /* 0x100cf64d0 */
    *(uint64_t *)(frame + 0x53c) = v8_64d0;  /* 0x100cf64d4 */
    goto *(dispatch_101d906b0[v8_64d0]);  /* table 101d906b0, 64 entries; first: 0x100cf63a8, 0x100cf64e8, 0x100cf63d4, 0x100cf6640, 0x100cf6400, 0x100cf6734 ... */  /* 0x100cf64e4 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(0x9a + 0x11c) + 0x9a;  /* 0x100cf64e8 */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)(0x9a + 0xf4)) ? 1 : 0);  /* 0x100cf64f4 */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)(0x9a + 0xf4)) ) goto L_100cf6698;  /* 0x100cf6504 */
    goto L_100cf6508;  /* 0x100cf6504 */
    *(uint64_t *)(frame + 0x4ac) = ((*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) < (*(uint32_t *)(0x9a + 0xf4)) ? 1 : 0);  /* 0x100cf6518 */
    if (((*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) < (*(uint32_t *)(0x9a + 0xf4)) ) goto L_100cf66c4;  /* 0x100cf6528 */
    goto L_100cf652c;  /* 0x100cf6528 */
    *(uint64_t *)(0x34 + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6538 */
    uint64_t v8_6540 = (*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10));  /* 0x100cf6540 */
    uint64_t v8_6548 = (v8_6540 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf6548 */
    *(uint64_t *)(frame + 0x49c) = v8_6548;  /* 0x100cf654c */
    uint64_t v17_655c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf655c */
    goto *(dispatch_101d90710[v8_6548]);  /* table 101d90710, 64 entries; first: 0x100cf6564, 0x100cf6574, 0x100cf65c0, 0x100cf65b8, 0x100cf6fa4, 0x100cf65f8 ... */  /* 0x100cf6560 */
    uint64_t t_6568 = sub_100cf8620(0x9a, *(uint64_t *)(0x34 + 0x2c8), 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf6568 */
L_100cf6574:;
    uint64_t v2_6584 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6584 */
    uint64_t t_6588 = sub_100c59624(*(uint32_t *)(0x9a + 0x4), *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf6588 */
    uint64_t v9_6594 = (*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10));  /* 0x100cf6594 */
    uint64_t v8_65a0 = ((*(uint32_t *)(0x9a + 0x4)) + v9_6594 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf65a0 */
    *(uint64_t *)(frame + 0x47c) = v8_65a0;  /* 0x100cf65a4 */
    uint64_t v17_65b0 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf65b0 */
    goto *(dispatch_101d90720[v8_65a0]);  /* table 101d90720, 64 entries; first: 0x100cf65c0, 0x100cf65b8, 0x100cf6fa4, 0x100cf65f8, 0x100cf7018, 0x100cf6e00 ... */  /* 0x100cf65b4 */
    uint64_t t_65bc = sub_100cf90a8(0x9a, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf65bc */
    uint64_t t_65c8 = sub_100c4c730(*(uint32_t *)(0x9a + 0x4), *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf65c8 */
    uint64_t v8_65d4 = ((*(int32_t *)(0x9a + 0x6c)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf65d4 */
    *(uint64_t *)(frame + 0x45c) = v8_65d4;  /* 0x100cf65d8 */
    /* 0x100cf65e4: movi d9, #0000000000000000 */
    /* 0x100cf65e8: movi d10, #0000000000000000 */
    /* 0x100cf65ec: movi d11, #0000000000000000 */
    uint64_t v17_65f0 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf65f0 */
    goto *(dispatch_101d90730[v8_65d4]);  /* table 101d90730, 64 entries; first: 0x100cf6fa4, 0x100cf65f8, 0x100cf7018, 0x100cf6e00, 0x100cf6ea4, 0x100cf721c ... */  /* 0x100cf65f4 */
    uint64_t v22_65f8 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf65f8 */
    uint64_t v8_6600 = 0 ubfx (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10));  /* 0x100cf6600 */
    /* ldr w8, [x270] (untracked base) */
    uint64_t v9_6608 = v22_65f8 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10));  /* 0x100cf6608 */
    uint64_t v10_660c = v22_65f8 | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10));  /* 0x100cf660c */
    uint64_t v10_6614 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6614 */
    uint64_t v8_6628 = ((x0 + (v10_6614 << (v10_660c & v9_6608)) | ~ x0) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf6628 */
    *(uint64_t *)(frame + 0x42c) = v8_6628;  /* 0x100cf662c */
    uint64_t v17_6638 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6638 */
    goto *(dispatch_101d90750[v8_6628]);  /* table 101d90750, 64 entries; first: 0x100cf6ea4, 0x100cf721c, 0x100cf71d4, 0x100cf6ecc, 0x100cf6ef4, 0x100cf6f34 ... */  /* 0x100cf663c */
    uint64_t v9_6648 = ((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf6648 */
    *(uint64_t *)(frame + 0x4fc) = v9_6648;  /* 0x100cf664c */
    uint64_t v17_6658 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6658 */
    goto *(dispatch_101d906e0[v9_6648]);  /* table 101d906e0, 64 entries; first: 0x100cf6660, 0x100cf6454, 0x100cf6508, 0x100cf6698, 0x100cf652c, 0x100cf66c4 ... */  /* 0x100cf665c */
    /* 0x100cf6664: fcmp s0, s1 */
    /* 0x100cf6668: fcsel s0, s0, s1, ge */
    /* 0x100cf6674: fadd s0, s0, s1 */
    *(uint64_t *)(dispatch_table_101d90750[v8_6628] + 0x130) = *(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc);  /* 0x100cf6678 */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) ? 1 : 0);  /* 0x100cf6684 */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) ) goto L_100cf6698;  /* 0x100cf6694 */
    goto L_100cf6508;  /* 0x100cf6694 */
    uint64_t t_669c = sub_100c4ed58(*(uint64_t *)(0x34 + 0x2c8), *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf669c */
    *(uint64_t *)(frame + 0x4ac) = ((*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) < (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) ? 1 : 0);  /* 0x100cf66b0 */
    uint64_t v9_66b8 = dispatch_table_101d90700[((*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) < (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) ? 1 : 0)];  /* 0x100cf66b8 */
    goto *(v9_66b8);  /* unresolved indirect jump */  /* 0x100cf66c0 */
    uint64_t t_66c4 = sub_10179e108(t_669c, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf66c4 */
    /* 0x100cf66cc: fcmp s0, s8 */
    /* 0x100cf66d0: fcsel s0, s0, s8, ge */
    *(uint64_t *)(0x9a + 0x10c) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf66d4 */
    *(uint64_t *)(0x9a + 0xfc) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf66d8 */
    /* 0x100cf66e8: fcmp s0, s1 */
    /* 0x100cf66ec: fcsel s0, s0, s1, ge */
    *(uint64_t *)(0x9a + 0x11c) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf66f0 */
    /* 0x100cf66f8: fsub s0, s1, s0 */
    *(uint64_t *)((*(int32_t *)(0x9a + 0x6c)) + 0x4) = *(uint32_t *)(0x9a + 0xf4);  /* 0x100cf66fc */
    uint64_t v8_6710 = ((*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)(0x9a + 0xf4)) == (*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xf4)) ? 1 : 0);  /* 0x100cf6710 */
    *(uint64_t *)(frame + 0x53c) = v8_6710;  /* 0x100cf6714 */
    goto *(dispatch_101d906b0[v8_6710]);  /* table 101d906b0, 64 entries; first: 0x100cf63a8, 0x100cf64e8, 0x100cf63d4, 0x100cf6640, 0x100cf6400, 0x100cf6734 ... */  /* 0x100cf6724 */
    uint64_t t_6728 = sub_101798960(t_66c4, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf6728 */
    uint64_t t_672c = sub_1017991a4(t_6728, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf672c */
    uint64_t t_6730 = sub_101799a08(t_672c, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf6730 */
    uint64_t t_6734 = sub_101799da0(t_6730, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf6734 */
    /* ldr w9, [x27 + 0x80] (untracked base) */
    *(uint64_t *)(frame + 0x26c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x1f0)) < x0 ? 1 : 0);  /* 0x100cf6748 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x1f0)) < x0 ) goto L_100cf675c;  /* 0x100cf6758 */
    goto L_100cf67a0;  /* 0x100cf6758 */
    uint64_t t_6764 = sub_100d8ab40(*(uint32_t *)(0x9a + 0xf4) + 0x101d7e000, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf6764 */
    *(uint64_t *)(frame + 0x25c) = t_6764;  /* 0x100cf6768 */
    goto *(dispatch_101d908a0[t_6764]);  /* table 101d908a0, 64 entries; first: 0x100cf67a0, 0x100cf677c, 0x100cf67a0, 0x100cf6cd4, 0x100cf67c4, 0x100cf67c0 ... */  /* 0x100cf6778 */
    /* ldr w9, [x27 + 0x80] (untracked base) */
    *(uint64_t *)(frame + 0x24c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x1f0)) < x0 ? 1 : 0);  /* 0x100cf678c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x1f0)) < x0 ) goto L_100cf6cd4;  /* 0x100cf679c */
    goto L_100cf67a0;  /* 0x100cf679c */
    *(uint64_t *)(frame + 0x23c) = ((*(int16_t *)(0x9a + 0x78)) > (*(uint32_t *)(0x9a + 0xf4)) ? 1 : 0);  /* 0x100cf67ac */
    if (((*(int16_t *)(0x9a + 0x78)) > (*(uint32_t *)(0x9a + 0xf4)) ) goto L_100cf67c0;  /* 0x100cf67bc */
    goto L_100cf67c4;  /* 0x100cf67bc */
    uint64_t t_67c0 = sub_100de2c30(t_6764, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf67c0 */
    uint64_t t_67cc = sub_100de2c30(t_67c0, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf67cc */
    /* ldr q0, [x27 + 0x40] (untracked base) */
    *(uint64_t *)(0x34 + 0x240) = x0;  /* 0x100cf67dc */
    /* ldr q0, [x27 + 0x50] (untracked base) */
    *(uint64_t *)(0x34 + 0x250) = x0;  /* 0x100cf67e4 */
    *(uint8_t *)(0x34 + 0xd1) = *(uint8_t *)(0x9a + 0x24a);  /* 0x100cf67ec */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x118) = *(uint64_t *)(0x9a + 0xf0);  /* 0x100cf67f4 */
    /* ldr s0, [x27 + 0x7c] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x1e8) = x0;  /* 0x100cf67fc */
    /* ldr w8, [x27 + 0x80] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x1f0) = x0;  /* 0x100cf6804 */
    /* ldr w8, [x27 + 0x78] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x160) = x0;  /* 0x100cf680c */
    *(uint64_t *)(frame + 0x21c) = ((*(uint64_t *)(0x1020f86a0)) + 0x2298 == 0x34 ? 1 : 0);  /* 0x100cf6810 */
    if (((*(uint64_t *)(0x1020f86a0)) + 0x2298 == 0x34 ) goto L_100cf68d0;  /* 0x100cf6820 */
    goto L_100cf6824;  /* 0x100cf6820 */
    *(uint16_t *)(0x34 + 0x174) = (*(uint16_t *)(0x34 + 0x174)) | (x0 << (*(uint8_t *)(0x9a + 0x236)));  /* 0x100cf6838 */
    *(uint64_t *)(*(uint32_t *)(0x9a + 0x4)) = 0;  /* 0x100cf683c */
    uint64_t t_6840 = sub_100dc9724(t_67cc, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf6840 */
    *(uint16_t *)(0x34 + 0x174) = *(uint16_t *)(0x34 + 0x174);  /* 0x100cf6848 */
    *(uint64_t *)(frame + 0x1ec) = ((*(uint32_t *)(0x9a + 0x4)) | x0 == (*(uint32_t *)(0x9a + 0x4)) ^ x0 ? 1 : 0);  /* 0x100cf6860 */
    if (((*(uint32_t *)(0x9a + 0x4)) | x0 == (*(uint32_t *)(0x9a + 0x4)) ^ x0 ) goto L_100cf6874;  /* 0x100cf6870 */
    goto L_100cf6934;  /* 0x100cf6870 */
    /* ldr s0, [x27 + 0x20] (untracked base) */
    /* 0x100cf6878: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint32_t *)(0x9a + 0x4)) | x0 > (*(uint32_t *)(0x9a + 0x4)) ^ x0 ? 1 : 0);  /* 0x100cf6880 */
    if (((*(uint32_t *)(0x9a + 0x4)) | x0 > (*(uint32_t *)(0x9a + 0x4)) ^ x0 ) goto L_100cf6a1c;  /* 0x100cf6890 */
    goto L_100cf6894;  /* 0x100cf6890 */
    /* 0x100cf689c: fadd s1, s1, s2 */
    uint64_t v9_68b0 = ((*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) == (*(uint32_t *)(0x9a + 0x4)) ? 1 : 0);  /* 0x100cf68b0 */
    *(uint64_t *)(frame + 0x1ac) = v9_68b0;  /* 0x100cf68b4 */
    goto *(dispatch_101d90910[v9_68b0]);  /* table 101d90910, 64 entries; first: 0x100cf68c8, 0x100cf6c00, 0x100cf6988, 0x100cf6a4c, 0x100cf69a4, 0x100cf6bb4 ... */  /* 0x100cf68c4 */
    goto L_100cf6c04;  /* 0x100cf68cc */
L_100cf68d0:;
    *(uint64_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x1a0) = (*(uint32_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x1a0)) - (*(uint32_t *)(0x34 + 0xc0));  /* 0x100cf68dc */
    /* 0x100cf68e4: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0x9a + 0xf0);  /* 0x100cf68ec */
    /* 0x100cf68f0: fmov s0, #-1.00000000 */
    uint64_t t_68f4 = sub_100dc9ad0(frame + 0x0, *(uint64_t *)(0x34 + 0x2c8), v2_6584, 0xbc, 0x0, 0x61);  /* 0x100cf68f4 */
    uint64_t t_6908 = sub_100dc9c3c(*(uint32_t *)(0x9a + 0x11c) + 0x9a, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6908 */
    uint64_t v9_691c = ((*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)(0x9a + 0xf0)) == (*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xf0)) ? 1 : 0);  /* 0x100cf691c */
    *(uint64_t *)(frame + 0x1ec) = v9_691c;  /* 0x100cf6920 */
    goto *(dispatch_101d908e0[v9_691c]);  /* table 101d908e0, 64 entries; first: 0x100cf6934, 0x100cf6874, 0x100cf6ccc, 0x100cf6950, 0x100cf6894, 0x100cf6a1c ... */  /* 0x100cf6930 */
    *(uint64_t *)(frame + 0x1dc) = ((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)(0x9a + 0xf0)) ? 1 : 0);  /* 0x100cf693c */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)(0x9a + 0xf0)) ) goto L_100cf6950;  /* 0x100cf694c */
    goto L_100cf6ccc;  /* 0x100cf694c */
    /* 0x100cf6958: fadd s0, s0, s1 */
    /* 0x100cf695c: fcmp s10, s0 */
    /* 0x100cf6960: fcsel s0, s10, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x130) = *(uint32_t *)(0x9a + 0xd4);  /* 0x100cf6964 */
    /* ldr s0, [x27 + 0x24] (untracked base) */
    /* 0x100cf696c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint32_t *)(0x9a + 0x4)) > (*(uint32_t *)(0x9a + 0xf0)) ? 1 : 0);  /* 0x100cf6974 */
    if (((*(uint32_t *)(0x9a + 0x4)) > (*(uint32_t *)(0x9a + 0xf0)) ) goto L_100cf6a4c;  /* 0x100cf6984 */
    goto L_100cf6988;  /* 0x100cf6984 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)(0x9a + 0x4)) == x0 ? 1 : 0);  /* 0x100cf6990 */
    if (((*(uint32_t *)(0x9a + 0x4)) == x0 ) goto L_100cf6bb4;  /* 0x100cf69a0 */
    goto L_100cf69a4;  /* 0x100cf69a0 */
    /* 0x100cf69ac: fadd s1, s8, s1 */
    /* 0x100cf69b0: fsub s0, s1, s0 */
    /* 0x100cf69b4: fcmp s2, s0 */
    /* 0x100cf69b8: fcsel s0, s2, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x13c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x13c);  /* 0x100cf69bc */
    /* 0x100cf69c4: fcmp s0, s1 */
    /* 0x100cf69c8: fcsel s0, s0, s1, mi */
    /* 0x100cf69cc: fcmp s9, s0 */
    /* 0x100cf69d0: fcsel s0, s9, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x134) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf69d4 */
    *(uint64_t *)(frame + 0x11c) = *(uint8_t *)(0x9a + 0x23f);  /* 0x100cf69dc */
    goto *(dispatch_101d90940[*(uint8_t *)(0x9a + 0x23f)]);  /* table 101d90940, 64 entries; first: 0x100cf6a74, 0x100cf69f0, 0x100cf6cc4, 0x100cf6a98, 0x100cf6cc4, 0x100cf6ab8 ... */  /* 0x100cf69ec */
    uint64_t t_69f4 = sub_100cfa468(0x9a, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf69f4 */
    *(uint8_t *)(0x9a + 0x239) = 0;  /* 0x100cf69f8 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) == (*(uint64_t *)(0x1020f86a0)) + 0x2298 ? 1 : 0);  /* 0x100cf6a08 */
    uint64_t v8_6a10 = dispatch_table_101d90950[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) == (*(uint64_t *)(0x1020f86a0)) + 0x2298 ? 1 : 0)];  /* 0x100cf6a10 */
    goto *(v8_6a10);  /* unresolved indirect jump */  /* 0x100cf6a18 */
    /* 0x100cf6a20: fcmp s10, s0 */
    /* 0x100cf6a24: fcsel s0, s10, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x130) = *(uint32_t *)(0x9a + 0xf8);  /* 0x100cf6a28 */
    /* ldr s0, [x27 + 0x24] (untracked base) */
    /* 0x100cf6a30: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) > (*(uint64_t *)(0x1020f86a0)) + 0x2298 ? 1 : 0);  /* 0x100cf6a38 */
    uint64_t v9_6a40 = dispatch_table_101d90920[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) > (*(uint64_t *)(0x1020f86a0)) + 0x2298 ? 1 : 0)];  /* 0x100cf6a40 */
    goto *(v9_6a40);  /* unresolved indirect jump */  /* 0x100cf6a48 */
    /* 0x100cf6a50: fcmp s9, s0 */
    /* 0x100cf6a54: fcsel s0, s9, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x134) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf6a58 */
    *(uint64_t *)(frame + 0x11c) = *(uint8_t *)(0x9a + 0x23f);  /* 0x100cf6a60 */
    goto *(dispatch_101d90940[*(uint8_t *)(0x9a + 0x23f)]);  /* table 101d90940, 64 entries; first: 0x100cf6a74, 0x100cf69f0, 0x100cf6cc4, 0x100cf6a98, 0x100cf6cc4, 0x100cf6ab8 ... */  /* 0x100cf6a70 */
    *(uint8_t *)(0x9a + 0x239) = 0;  /* 0x100cf6a74 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) == (*(uint64_t *)(0x1020f86a0)) + 0x2298 ? 1 : 0);  /* 0x100cf6a84 */
    uint64_t v8_6a8c = dispatch_table_101d90950[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 - 0xe38)) == (*(uint64_t *)(0x1020f86a0)) + 0x2298 ? 1 : 0)];  /* 0x100cf6a8c */
    goto *(v8_6a8c);  /* unresolved indirect jump */  /* 0x100cf6a94 */
    *(uint64_t *)(frame + 0xec) = ((*(uint64_t *)(*(uint32_t *)(0x9a + 0x4))) == 0x9a ? 1 : 0);  /* 0x100cf6aa4 */
    if (((*(uint64_t *)(*(uint32_t *)(0x9a + 0x4))) == 0x9a ) goto L_100cf6ab8;  /* 0x100cf6ab4 */
    goto L_100cf6cc4;  /* 0x100cf6ab4 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) < (*(uint32_t *)(0x9a + 0xfc)) ? 1 : 0);  /* 0x100cf6ac4 */
    if (((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) < (*(uint32_t *)(0x9a + 0xfc)) ) goto L_100cf6cc8;  /* 0x100cf6ad4 */
    goto L_100cf6ad8;  /* 0x100cf6ad4 */
    *(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc) = *(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc) + 0xdc8a0000;  /* 0x100cf6aec */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) == (*(uint32_t *)(0x9a + 0xfc)) ? 1 : 0);  /* 0x100cf6af8 */
    if (((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) == (*(uint32_t *)(0x9a + 0xfc)) ) goto L_100cf6b7c;  /* 0x100cf6b08 */
    goto L_100cf6b0c;  /* 0x100cf6b08 */
    uint64_t v9_6b18 = ((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x10)) > (*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) - (*(uint32_t *)(0x9a + 0xfc)) ? 1 : 0);  /* 0x100cf6b18 */
    *(uint64_t *)(frame + 0xbc) = v9_6b18;  /* 0x100cf6b1c */
    goto *(dispatch_101d90990[v9_6b18]);  /* table 101d90990, 64 entries; first: 0x100cf6cd0, 0x100cf6b30, 0x100cf6b50, 0x100cf6b7c, 0x100cf6b7c, 0x100cf6c58 ... */  /* 0x100cf6b2c */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x18)) == (*(uint32_t *)(0x9a + 0xfc)) ? 1 : 0);  /* 0x100cf6b3c */
    if (((*(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x18)) == (*(uint32_t *)(0x9a + 0xfc)) ) goto L_100cf6b7c;  /* 0x100cf6b4c */
    goto L_100cf6b50;  /* 0x100cf6b4c */
    /* 0x100cf6b54: umaddl x8, w8, w10, x9 */
    uint64_t v9_6b64 = ((*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) - (*(uint32_t *)(0x9a + 0xfc)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x10)) ? 1 : 0);  /* 0x100cf6b64 */
    *(uint64_t *)(frame + 0x9c) = v9_6b64;  /* 0x100cf6b68 */
    goto *(dispatch_101d909b0[v9_6b64]);  /* table 101d909b0, 64 entries; first: 0x100cf6b7c, 0x100cf6c58, 0x100cf6c84, 0x100cf6cd8, 0x100cf6cb0, 0x100cf6b80 ... */  /* 0x100cf6b78 */
    *(uint64_t *)(*(uint32_t *)(0x9a + 0x4)) = 0;  /* 0x100cf6b7c */
L_100cf6b84:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x1d0) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf6b84 */
    uint64_t t_6b88 = sub_100df6c58(*(uint32_t *)(0x9a + 0xfc), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6b88 */
    return t_6b88;  /* 0x100cf6bb0 */
    /* 0x100cf6bb4: movi d1, #0000000000000000 */
    /* 0x100cf6bbc: fadd s1, s8, s1 */
    /* 0x100cf6bc0: fsub s0, s1, s0 */
    /* 0x100cf6bc4: fcmp s2, s0 */
    /* 0x100cf6bc8: fcsel s0, s2, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x13c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x13c);  /* 0x100cf6bcc */
    /* 0x100cf6bd4: fcmp s0, s1 */
    /* 0x100cf6bd8: fcsel s0, s0, s1, mi */
    /* 0x100cf6bdc: fcmp s9, s0 */
    /* 0x100cf6be0: fcsel s0, s9, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x134) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf6be4 */
    *(uint64_t *)(frame + 0x11c) = *(uint8_t *)(0x9a + 0x23f);  /* 0x100cf6bec */
    goto *(dispatch_101d90940[*(uint8_t *)(0x9a + 0x23f)]);  /* table 101d90940, 64 entries; first: 0x100cf6a74, 0x100cf69f0, 0x100cf6cc4, 0x100cf6a98, 0x100cf6cc4, 0x100cf6ab8 ... */  /* 0x100cf6bfc */
    /* 0x100cf6c00: movi d3, #0000000000000000 */
L_100cf6c04:;
    /* 0x100cf6c04: fadd s2, s2, s3 */
    /* 0x100cf6c0c: fadd s1, s1, s2 */
    /* 0x100cf6c10: fsub s0, s1, s0 */
    /* 0x100cf6c14: fcmp s3, s0 */
    /* 0x100cf6c18: fcsel s0, s3, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x138) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x138);  /* 0x100cf6c1c */
    /* 0x100cf6c24: fcmp s0, s1 */
    /* 0x100cf6c28: fcsel s0, s0, s1, mi */
    /* 0x100cf6c2c: fcmp s10, s0 */
    /* 0x100cf6c30: fcsel s0, s10, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x130) = *(uint32_t *)(0x9a + 0xf8);  /* 0x100cf6c34 */
    /* ldr s0, [x27 + 0x24] (untracked base) */
    /* 0x100cf6c3c: fcmp s0, #0.0 */
    uint64_t v9_6c40 = ((*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) - (*(uint32_t *)(0x9a + 0xfc)))) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298 + 0x10)) ? 1 : 0);  /* 0x100cf6c40 */
    *(uint64_t *)(frame + 0x16c) = v9_6c40;  /* 0x100cf6c44 */
    goto *(dispatch_101d90920[v9_6c40]);  /* table 101d90920, 64 entries; first: 0x100cf6988, 0x100cf6a4c, 0x100cf69a4, 0x100cf6bb4, 0x100cf6a74, 0x100cf69f0 ... */  /* 0x100cf6c54 */
    /* 0x100cf6c68: ccmp w10, w9, #4, ge */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)((dispatch_table_101d90940[*(uint8_t *)(0x9a + 0x23f)]) + 0x4)) <= x0 ? 1 : 0);  /* 0x100cf6c70 */
    if (((*(uint32_t *)((dispatch_table_101d90940[*(uint8_t *)(0x9a + 0x23f)]) + 0x4)) <= x0 ) goto L_100cf6cd8;  /* 0x100cf6c80 */
    goto L_100cf6c84;  /* 0x100cf6c80 */
    /* 0x100cf6c8c: umaddl x1, w9, w11, x10 */
    *(uint64_t *)(*(uint32_t *)(0x9a + 0x4)) = *(uint32_t *)(0x9a + 0xf0);  /* 0x100cf6c90 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x28)) == x0 ? 1 : 0);  /* 0x100cf6c9c */
    if (((*(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x28)) == x0 ) goto L_100cf6b80;  /* 0x100cf6cac */
    goto L_100cf6cb0;  /* 0x100cf6cac */
    *(uint64_t *)((*(uint32_t *)(0x9a + 0xf0)) + 0x10) = dispatch_table_101d90940[*(uint8_t *)(0x9a + 0x23f)];  /* 0x100cf6cb0 */
    *(uint64_t *)((*(uint32_t *)(0x9a + 0xf0)) + 0x1a0) = (dispatch_table_101d90940[*(uint8_t *)(0x9a + 0x23f)]) + x0;  /* 0x100cf6cb8 */
    uint64_t t_6cbc = sub_100ceec9c(*(uint32_t *)(0x9a + 0x4), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cbc */
    goto L_100cf6b84;  /* 0x100cf6cc0 */
L_100cf6cc4:;
    uint64_t t_6cc4 = sub_10179bf54(t_6cbc, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cc4 */
    uint64_t t_6cc8 = sub_10179ce28(t_6cc4, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cc8 */
    uint64_t t_6ccc = sub_10179b928(t_6cc8, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6ccc */
    uint64_t t_6cd0 = sub_10179c674(t_6ccc, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cd0 */
    uint64_t t_6cd4 = sub_10179d390(t_6cd0, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cd4 */
    uint64_t t_6cd8 = sub_10179ca1c(t_6cd4, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cd8 */
    /* 0x100cf6ce0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x33c) = ((*(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x28)) > x0 ? 1 : 0);  /* 0x100cf6ce8 */
    if (((*(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x28)) > x0 ) goto L_100cf6cfc;  /* 0x100cf6cf8 */
    goto L_100cf6e2c;  /* 0x100cf6cf8 */
    /* 0x100cf6d00: fsub s0, s0, s1 */
    /* 0x100cf6d04: fadd s0, s9, s0 */
    /* 0x100cf6d08: fmov s1, #1.00000000 */
    uint64_t t_6d10 = sub_100df0c60(0x34, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6d10 */
    *(uint64_t *)(frame + 0x31c) = ((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)) ? 1 : 0);  /* 0x100cf6d20 */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)) ) goto L_100cf706c;  /* 0x100cf6d30 */
    goto L_100cf7048;  /* 0x100cf6d30 */
    *(uint64_t *)(frame + 0x38c) = ((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)) ? 1 : 0);  /* 0x100cf6d40 */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)) ) goto L_100cf6d54;  /* 0x100cf6d50 */
    goto L_100cf6e2c;  /* 0x100cf6d50 */
    *(uint64_t *)(frame + 0x37c) = *(uint8_t *)(0x34 + 0xc8);  /* 0x100cf6d58 */
    goto *(dispatch_101d907c0[*(uint8_t *)(0x34 + 0xc8)]);  /* table 101d907c0, 64 entries; first: 0x100cf6e2c, 0x100cf6d6c, 0x100cf6e2c, 0x100cf6d90, 0x100cf6cdc, 0x100cf6dc8 ... */  /* 0x100cf6d68 */
    *(uint64_t *)(frame + 0x36c) = ((*(uint16_t *)(0x9a + 0x7a)) == (*(uint16_t *)(0x9a + 0x78)) ? 1 : 0);  /* 0x100cf6d7c */
    if (((*(uint16_t *)(0x9a + 0x7a)) == (*(uint16_t *)(0x9a + 0x78)) ) goto L_100cf6d90;  /* 0x100cf6d8c */
    goto L_100cf6e2c;  /* 0x100cf6d8c */
    /* 0x100cf6d94: fmov s2, #2.00000000 */
    /* 0x100cf6d98: fmadd s9, s0, s2, s1 */
    uint64_t t_6da0 = sub_100ceef8c(*(uint32_t *)(0x9a + 0xb8) + 0x9a, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6da0 */
    /* 0x100cf6dac: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x35c) = ((*(uint16_t *)(0x9a + 0x7a)) < 0 ? 1 : 0);  /* 0x100cf6db4 */
    if (((*(uint16_t *)(0x9a + 0x7a)) < 0 ) goto L_100cf6dc8;  /* 0x100cf6dc4 */
    goto L_100cf6cdc;  /* 0x100cf6dc4 */
    /* 0x100cf6dcc: fsub s0, s0, s1 */
    /* 0x100cf6dd0: fsub s0, s0, s9 */
    /* 0x100cf6dd4: fmov s1, #1.00000000 */
    uint64_t t_6ddc = sub_100df0c60(0x34, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6ddc */
    *(uint64_t *)(frame + 0x31c) = ((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)) ? 1 : 0);  /* 0x100cf6dec */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)) ) goto L_100cf706c;  /* 0x100cf6dfc */
    goto L_100cf7048;  /* 0x100cf6dfc */
    *(uint64_t *)(frame + 0x39c) = ((*(int16_t *)(0x9a + 0x214)) == (*(uint32_t *)(0x34 + 0x28)) ? 1 : 0);  /* 0x100cf6e0c */
    if (((*(int16_t *)(0x9a + 0x214)) == (*(uint32_t *)(0x34 + 0x28)) ) goto L_100cf6e2c;  /* 0x100cf6e28 */
    goto L_100cf6d34;  /* 0x100cf6e28 */
    *(uint64_t *)(frame + 0x31c) = ((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)) ? 1 : 0);  /* 0x100cf6e38 */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)) ) goto L_100cf706c;  /* 0x100cf6e48 */
    goto L_100cf7048;  /* 0x100cf6e48 */
    uint64_t v8_6e60 = ((*(uint32_t *)((*(uint64_t *)(0x34 + 0x110)) + (*(int16_t *)(0x9a + 0x212)) + -0x4)) == (*(uint32_t *)(*(uint16_t *)(0x34 + 0x174))) ? 1 : 0);  /* 0x100cf6e60 */
    *(uint64_t *)(frame + 0x27c) = v8_6e60;  /* 0x100cf6e64 */
    goto *(dispatch_101d90880[v8_6e60]);  /* table 101d90880, 64 entries; first: 0x100cf6e78, 0x100cf6738, 0x100cf67a0, 0x100cf675c, 0x100cf67a0, 0x100cf677c ... */  /* 0x100cf6e74 */
    uint64_t t_6e78 = sub_10179ac68(t_6ddc, *(int16_t *)(0x9a + 0x214), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6e78 */
    *(uint8_t *)(0x9a + 0x246) = 0;  /* 0x100cf6e7c */
    *(uint64_t *)(frame + 0x2bc) = ((*(int32_t *)(0x34 + 0x108)) < (*(uint32_t *)(0x34 + 0x28)) ? 1 : 0);  /* 0x100cf6e8c */
    if (((*(int32_t *)(0x34 + 0x108)) < (*(uint32_t *)(0x34 + 0x28)) ) goto L_100cf6ea0;  /* 0x100cf6e9c */
    goto L_100cf7164;  /* 0x100cf6e9c */
    uint64_t t_6ea0 = sub_10179de60(t_6e78, *(int16_t *)(0x9a + 0x214), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6ea0 */
    *(uint64_t *)(frame + 0x41c) = ((*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)) < 0x101d90840 ? 1 : 0);  /* 0x100cf6eb8 */
    if (((*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)) < 0x101d90840 ) goto L_100cf6ecc;  /* 0x100cf6ec8 */
    goto L_100cf71d4;  /* 0x100cf6ec8 */
    uint64_t v8_6edc = ((*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)))) & (*(uint32_t *)(0x34 + 0x28)) == (*(uint32_t *)(0x34 + 0x28)) ? 1 : 0);  /* 0x100cf6edc */
    *(uint64_t *)(frame + 0x40c) = v8_6edc;  /* 0x100cf6ee0 */
    goto *(dispatch_101d90770[v8_6edc]);  /* table 101d90770, 64 entries; first: 0x100cf6ef4, 0x100cf6f34, 0x100cf721c, 0x100cf6f6c, 0x100cf71dc, 0x100cf6fa4 ... */  /* 0x100cf6ef0 */
    uint64_t t_6efc = sub_100cf33a4(0x9a, (*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6efc */
    /* 0x100cf6f00: fadd s1, s11, s0 */
    /* 0x100cf6f04: fadd s2, s10, s0 */
    /* 0x100cf6f0c: fcsel s10, s2, s10, eq */
    /* 0x100cf6f10: fcsel s11, s11, s1, eq */
    /* 0x100cf6f18: bics wzr, w8, w23 */
    uint64_t v8_6f1c = ((*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)))) & (*(uint32_t *)(0x34 + 0x28)) == (*(uint32_t *)(0x34 + 0x28)) ? 1 : 0);  /* 0x100cf6f1c */
    *(uint64_t *)(frame + 0x3dc) = v8_6f1c;  /* 0x100cf6f20 */
    goto *(dispatch_101d90780[v8_6f1c]);  /* table 101d90780, 64 entries; first: 0x100cf721c, 0x100cf6f6c, 0x100cf71dc, 0x100cf6fa4, 0x100cf6d34, 0x100cf6e2c ... */  /* 0x100cf6f30 */
    /* 0x100cf6f38: fadd s1, s11, s0 */
    /* 0x100cf6f3c: fadd s2, s10, s0 */
    /* 0x100cf6f44: fcsel s10, s2, s10, eq */
    /* 0x100cf6f48: fcsel s11, s11, s1, eq */
    /* 0x100cf6f50: bics wzr, w8, w23 */
    uint64_t v8_6f54 = ((*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)))) & (*(uint32_t *)(0x34 + 0x28)) == (*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)) + 0x10)) ? 1 : 0);  /* 0x100cf6f54 */
    *(uint64_t *)(frame + 0x3dc) = v8_6f54;  /* 0x100cf6f58 */
    goto *(dispatch_101d90780[v8_6f54]);  /* table 101d90780, 64 entries; first: 0x100cf721c, 0x100cf6f6c, 0x100cf71dc, 0x100cf6fa4, 0x100cf6d34, 0x100cf6e2c ... */  /* 0x100cf6f68 */
    /* 0x100cf6f74: fdiv s1, s1, s2 */
    /* 0x100cf6f78: fdiv s0, s0, s1 */
    /* 0x100cf6f7c: fcmp s9, s0 */
    /* 0x100cf6f80: fcsel s9, s9, s0, ge */
    *(uint64_t *)(frame + 0x3bc) = ((*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)) == (*(int32_t *)(0x9a + 0x6c)) ? 1 : 0);  /* 0x100cf6f90 */
    uint64_t v8_6f98 = dispatch_table_101d90790[((*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)) == (*(int32_t *)(0x9a + 0x6c)) ? 1 : 0)];  /* 0x100cf6f98 */
    goto *(v8_6f98);  /* unresolved indirect jump */  /* 0x100cf6fa0 */
    /* 0x100cf6fa8: fadd s0, s0, s1 */
    /* 0x100cf6fb4: scvtf s1, w9 */
    /* 0x100cf6fb8: fmul s1, s0, s1 */
    /* 0x100cf6fbc: fmov s2, #2.00000000 */
    /* 0x100cf6fc4: fmadd s1, s3, s2, s1 */
    /* 0x100cf6fc8: fadd s2, s0, s0 */
    /* 0x100cf6fcc: scvtf s3, w8 */
    /* 0x100cf6fd0: fmadd s1, s2, s3, s1 */
    /* 0x100cf6fd4: fadd s1, s11, s1 */
    /* 0x100cf6fd8: fcmp s10, s9 */
    /* 0x100cf6fdc: fcsel s2, s10, s9, ge */
    /* 0x100cf6fe0: fadd s1, s2, s1 */
    *(uint64_t *)(0x9a + 0xd4) = *(uint32_t *)(0x9a + 0xbc);  /* 0x100cf6fe4 */
    /* 0x100cf6ff8: ccmp x23, x21, #4, eq */
    uint64_t v8_7000 = ((*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xbc)) != (*(uint32_t *)(0x9a + 0x4)) ? 1 : 0) ^ (*(uint32_t *)(0x9a + 0xbc));  /* 0x100cf7000 */
    *(uint64_t *)(frame + 0x43c) = v8_7000;  /* 0x100cf7004 */
    goto *(dispatch_101d90740[v8_7000]);  /* table 101d90740, 64 entries; first: 0x100cf7018, 0x100cf6e00, 0x100cf6ea4, 0x100cf721c, 0x100cf71d4, 0x100cf6ecc ... */  /* 0x100cf7014 */
    *(uint64_t *)(0x34 + 0x98) = 0;  /* 0x100cf7018 */
    *(uint64_t *)(frame + 0x31c) = ((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x9a + 0xbc)) ? 1 : 0);  /* 0x100cf7028 */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x9a + 0xbc)) ) goto L_100cf706c;  /* 0x100cf7044 */
    goto L_100cf7048;  /* 0x100cf7044 */
    *(uint64_t *)(frame + 0x30c) = ((*(uint16_t *)(0x9a + 0x78)) == (*(uint16_t *)(0x9a + 0x7a)) ? 1 : 0);  /* 0x100cf7058 */
    if (((*(uint16_t *)(0x9a + 0x78)) == (*(uint16_t *)(0x9a + 0x7a)) ) goto L_100cf7090;  /* 0x100cf7068 */
    goto L_100cf706c;  /* 0x100cf7068 */
    uint64_t v8_7078 = ((*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)) - (*(uint32_t *)(0x9a + 0xbc)))) == (*(uint32_t *)(0x9a + 0xbc)) ? 1 : 0);  /* 0x100cf7078 */
    *(uint64_t *)(frame + 0x2dc) = v8_7078;  /* 0x100cf707c */
    goto *(dispatch_101d90830[v8_7078]);  /* table 101d90830, 64 entries; first: 0x100cf7134, 0x100cf6e7c, 0x100cf7164, 0x100cf6ea0, 0x100cf7190, 0x100cf6738 ... */  /* 0x100cf708c */
    /* 0x100cf7098: smaddl x9, w8, w9, x10 */
    /* 0x100cf70a0: ccmp x9, x11, #2, ge */
    *(uint64_t *)(frame + 0x2fc) = (dispatch_table_101d90830[v8_7078] >= (*(uint32_t *)(0x9a + 0xbc)) ? 1 : 0);  /* 0x100cf70a8 */
    if ((dispatch_table_101d90830[v8_7078] >= (*(uint32_t *)(0x9a + 0xbc)) ) goto L_100cf71d8;  /* 0x100cf70b8 */
    goto L_100cf70bc;  /* 0x100cf70b8 */
    uint64_t v8_70c4 = (*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)) - (*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)) + *(uint32_t *)(0x9a + 0xbc)));  /* 0x100cf70c4 */
    /* 0x100cf70d4: fsub s0, s0, s1 */
    /* 0x100cf70d8: fmov s1, #4.00000000 */
    /* 0x100cf70dc: fmul s1, s2, s1 */
    /* 0x100cf70e0: fcvtzs s1, s1 */
    /* 0x100cf70e4: scvtf s1, s1 */
    /* 0x100cf70e8: fadd s0, s0, s1 */
    /* 0x100cf70f0: fsub s0, s0, s1 */
    /* 0x100cf70f8: fsub s0, s0, s1 */
    /* 0x100cf70fc: fmov s1, #-2.00000000 */
    /* 0x100cf7100: fmadd s0, s2, s1, s0 */
    /* 0x100cf7104: fcvtzs s0, s0 */
    /* 0x100cf7108: scvtf s0, s0 */
    *(uint64_t *)(0x9a + 0xdc) = *(uint32_t *)(0x9a + 0xc0);  /* 0x100cf710c */
    uint64_t v8_711c = ((*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)) - (*(uint32_t *)(0x9a + 0xc0)))) == (*(uint32_t *)(0x9a + 0xc0)) ? 1 : 0);  /* 0x100cf711c */
    *(uint64_t *)(frame + 0x2dc) = v8_711c;  /* 0x100cf7120 */
    goto *(dispatch_101d90830[v8_711c]);  /* table 101d90830, 64 entries; first: 0x100cf7134, 0x100cf6e7c, 0x100cf7164, 0x100cf6ea0, 0x100cf7190, 0x100cf6738 ... */  /* 0x100cf7130 */
    *(uint8_t *)(0x9a + 0x246) = ((*(uint8_t *)(0x9a + 0x245)) == (*(uint32_t *)(0x9a + 0xc0)) ? 1 : 0);  /* 0x100cf7140 */
    *(uint64_t *)(frame + 0x2bc) = ((*(int32_t *)(0x34 + 0x108)) < (*(uint32_t *)(0x9a + 0xc0)) ? 1 : 0);  /* 0x100cf7150 */
    if (((*(int32_t *)(0x34 + 0x108)) < (*(uint32_t *)(0x9a + 0xc0)) ) goto L_100cf6ea0;  /* 0x100cf7160 */
    goto L_100cf7164;  /* 0x100cf7160 */
    uint64_t v8_7178 = ((*(uint32_t *)((*(uint64_t *)(0x34 + 0x110)) + (*(int32_t *)(0x34 + 0x108)) + -0x4)) == (*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)))) ? 1 : 0);  /* 0x100cf7178 */
    *(uint64_t *)(frame + 0x2ac) = v8_7178;  /* 0x100cf717c */
    goto *(dispatch_101d90850[v8_7178]);  /* table 101d90850, 64 entries; first: 0x100cf7190, 0x100cf6738, 0x100cf6738, 0x100cf71b0, 0x100cf6e4c, 0x100cf71d0 ... */  /* 0x100cf718c */
    uint64_t t_7198 = sub_100d8ab40(*(uint32_t *)(0x9a + 0xc0) + 0x101d7e000, (*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf7198 */
    *(uint64_t *)(frame + 0x29c) = t_7198;  /* 0x100cf719c */
    goto *(dispatch_101d90860[t_7198]);  /* table 101d90860, 64 entries; first: 0x100cf6738, 0x100cf71b0, 0x100cf6e4c, 0x100cf71d0, 0x100cf6e78, 0x100cf6738 ... */  /* 0x100cf71ac */
    *(uint64_t *)(frame + 0x28c) = ((*(int32_t *)(0x34 + 0x108)) < (*(uint32_t *)(0x9a + 0xc0)) ? 1 : 0);  /* 0x100cf71bc */
    if (((*(int32_t *)(0x34 + 0x108)) < (*(uint32_t *)(0x9a + 0xc0)) ) goto L_100cf71d0;  /* 0x100cf71cc */
    goto L_100cf6e4c;  /* 0x100cf71cc */
    uint64_t t_71d0 = sub_10179b6a8(t_7198, (*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf71d0 */
    uint64_t t_71d4 = sub_10179a29c(t_71d0, (*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf71d4 */
    uint64_t t_71d8 = sub_10179a7a8(t_71d4, (*(uint16_t *)(0x34 + 0x174)) madd (*(uint32_t *)(0x34 + 0x28)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf71d8 */
    /* ldr w8, [x270] (untracked base) */
    uint64_t v9_71ec = (*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)) | (*(uint32_t *)(0x9a + 0xc0)) & (*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)) ^ (*(uint32_t *)(0x9a + 0xc0));  /* 0x100cf71ec */
    *(uint64_t *)(frame + 0x42c) = ((x0 + (*(uint32_t *)(0x9a + 0xc0)) << v9_71ec | ~ x0) == (*(uint32_t *)(0x9a + 0xc0)) ? 1 : 0);  /* 0x100cf7208 */
    uint64_t v8_7210 = dispatch_table_101d90750[((x0 + (*(uint32_t *)(0x9a + 0xc0)) << v9_71ec | ~ x0) == (*(uint32_t *)(0x9a + 0xc0)) ? 1 : 0)];  /* 0x100cf7210 */
    goto *(v8_7210);  /* unresolved indirect jump */  /* 0x100cf7218 */
    uint64_t v8_7224 = ((*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)) + (*(uint32_t *)(0x9a + 0xc0)) == (*(int32_t *)(0x9a + 0x6c)) ? 1 : 0);  /* 0x100cf7224 */
    *(uint64_t *)(frame + 0x3bc) = v8_7224;  /* 0x100cf7228 */
    goto *(dispatch_101d90790[v8_7224]);  /* table 101d90790, 64 entries; first: 0x100cf71dc, 0x100cf6fa4, 0x100cf6d34, 0x100cf6e2c, 0x100cf6e2c, 0x100cf6d54 ... */  /* 0x100cf7238 */
}

// ---- 0x100cf723c..0x100cf831c (1080 insns) ----
uint64_t sub_100cf723c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t t_76d4;
    uint64_t t_770c;
    uint64_t t_79a4;
    uint64_t t_7c00;
    uint64_t t_7c6c;
    uint64_t t_7ce8;
    uint64_t t_7df0;
    uint64_t t_7e78;
    uint64_t t_7f28;
    uint64_t t_7f78;
    uint64_t t_7f94;
    uint64_t t_812c;
    uint64_t t_8250;
    uint64_t t_82f4;
    uint64_t t_82f8;
    uint64_t t_82fc;
    uint64_t t_8300;
    uint64_t t_8304;
    uint64_t t_8308;
    uint64_t t_830c;
    uint64_t t_8310;
    uint64_t t_8314;
    uint64_t t_8318;
    uint64_t v10_7828;
    uint64_t v10_81cc;
    uint64_t v11_80ec;
    uint64_t v11_82b4;
    uint64_t v11_82d0;
    uint64_t v12_8114;
    uint64_t v12_8294;
    uint64_t v8_798c;
    uint64_t v8_7a98;
    uint64_t v8_7b04;
    uint64_t v8_7b48;
    uint64_t v8_7bb0;
    uint64_t v8_7bd0;
    uint64_t v8_7c30;
    uint64_t v8_7c88;
    uint64_t v8_7d18;
    uint64_t v8_7d38;
    uint64_t v8_7d78;
    uint64_t v8_7e0c;
    uint64_t v8_7ef8;
    uint64_t v8_7f30;
    uint64_t v8_7f6c;
    uint64_t v8_7fac;
    uint64_t v8_7fd0;
    uint64_t v9_7824;
    uint64_t v9_78fc;
    uint64_t v9_8050;
L_100cf723c:;
    *(uint64_t *)(frame + 0x4c0) = 0x101d909e0;  /* 0x100cf7278 */
    *(uint64_t *)(frame + 0x4bc) = ((*(uint32_t *)(0x102080f08)) == 0x0 ? 1 : 0);  /* 0x100cf7290 */
    *(uint64_t *)(frame + 0x4b0) = 0x101d898c0;  /* 0x100cf72a4 */
    *(uint64_t *)(frame + 0x4ac) = 0x31d;  /* 0x100cf72ac */
    *(uint64_t *)(frame + 0x4a0) = 0x101d909f0;  /* 0x100cf72c0 */
    *(uint64_t *)(frame + 0x490) = 0x101d90a00;  /* 0x100cf72c4 */
    *(uint64_t *)(frame + 0x480) = 0x101d90a10;  /* 0x100cf72d0 */
    *(uint64_t *)(frame + 0x470) = 0x101d898c0;  /* 0x100cf72d4 */
    *(uint64_t *)(frame + 0x46c) = 0x323;  /* 0x100cf72dc */
    *(uint64_t *)(frame + 0x460) = 0x101d90a20;  /* 0x100cf72e8 */
    *(uint64_t *)(frame + 0x450) = 0x101d898c0;  /* 0x100cf72ec */
    *(uint64_t *)(frame + 0x44c) = 0x325;  /* 0x100cf72f4 */
    *(uint64_t *)(frame + 0x440) = 0x101d90a30;  /* 0x100cf7300 */
    *(uint64_t *)(frame + 0x430) = 0x101d898c0;  /* 0x100cf7304 */
    *(uint64_t *)(frame + 0x42c) = 0x32a;  /* 0x100cf730c */
    *(uint64_t *)(frame + 0x420) = 0x101d90a40;  /* 0x100cf7318 */
    *(uint64_t *)(frame + 0x410) = 0x101d898c0;  /* 0x100cf731c */
    *(uint64_t *)(frame + 0x40c) = 0x32a;  /* 0x100cf7320 */
    *(uint64_t *)(frame + 0x400) = 0x101d90a50;  /* 0x100cf732c */
    *(uint64_t *)(frame + 0x3f0) = 0x101d90a60;  /* 0x100cf7338 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d898c0;  /* 0x100cf733c */
    *(uint64_t *)(frame + 0x3dc) = 0x32d;  /* 0x100cf7344 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d90a70;  /* 0x100cf7350 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d90a80;  /* 0x100cf735c */
    *(uint64_t *)(frame + 0x3b0) = 0x101d90a90;  /* 0x100cf7368 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d90aa0;  /* 0x100cf7374 */
    *(uint64_t *)(frame + 0x390) = 0x101d90ab0;  /* 0x100cf7380 */
    *(uint64_t *)(frame + 0x380) = 0x101d898c0;  /* 0x100cf7384 */
    *(uint64_t *)(frame + 0x37c) = 0x333;  /* 0x100cf738c */
    *(uint64_t *)(frame + 0x370) = 0x101d90ac0;  /* 0x100cf7398 */
    *(uint64_t *)(frame + 0x360) = 0x101d90ad0;  /* 0x100cf73a4 */
    *(uint64_t *)(frame + 0x350) = 0x101d898c0;  /* 0x100cf73a8 */
    *(uint64_t *)(frame + 0x34c) = 0x336;  /* 0x100cf73b0 */
    *(uint64_t *)(frame + 0x340) = 0x101d90ae0;  /* 0x100cf73bc */
    *(uint64_t *)(frame + 0x330) = 0x101d90af0;  /* 0x100cf73c8 */
    *(uint64_t *)(frame + 0x320) = 0x101d898c0;  /* 0x100cf73cc */
    *(uint64_t *)(frame + 0x31c) = 0x339;  /* 0x100cf73d4 */
    *(uint64_t *)(frame + 0x310) = 0x101d90b00;  /* 0x100cf73e0 */
    *(uint64_t *)(frame + 0x300) = 0x101d90b10;  /* 0x100cf73ec */
    *(uint64_t *)(frame + 0x2f0) = 0x101d898c0;  /* 0x100cf73f0 */
    *(uint64_t *)(frame + 0x2ec) = 0x33d;  /* 0x100cf73f8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d898c0;  /* 0x100cf73fc */
    *(uint64_t *)(frame + 0x2dc) = 0x33d;  /* 0x100cf7400 */
    *(uint64_t *)(frame + 0x2d0) = 0x101d898c0;  /* 0x100cf7404 */
    *(uint64_t *)(frame + 0x2cc) = 0x33e;  /* 0x100cf740c */
    *(uint64_t *)(frame + 0x2c0) = 0x101d90b20;  /* 0x100cf7418 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d90b30;  /* 0x100cf7424 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d898c0;  /* 0x100cf7428 */
    *(uint64_t *)(frame + 0x29c) = 0x341;  /* 0x100cf7430 */
    *(uint64_t *)(frame + 0x290) = 0x101d90b40;  /* 0x100cf743c */
    *(uint64_t *)(frame + 0x280) = 0x101d90b50;  /* 0x100cf7448 */
    *(uint64_t *)(frame + 0x270) = 0x101d898c0;  /* 0x100cf744c */
    *(uint64_t *)(frame + 0x26c) = 0x344;  /* 0x100cf7454 */
    *(uint64_t *)(frame + 0x260) = 0x101d898c0;  /* 0x100cf7458 */
    *(uint64_t *)(frame + 0x25c) = 0x345;  /* 0x100cf7460 */
    *(uint64_t *)(frame + 0x250) = 0x101d90b60;  /* 0x100cf746c */
    *(uint64_t *)(frame + 0x240) = 0x101d90b70;  /* 0x100cf7478 */
    *(uint64_t *)(frame + 0x230) = 0x101d898c0;  /* 0x100cf747c */
    *(uint64_t *)(frame + 0x22c) = 0x349;  /* 0x100cf7484 */
    *(uint64_t *)(frame + 0x220) = 0x101d90b80;  /* 0x100cf7490 */
    *(uint64_t *)(frame + 0x210) = 0x101d90b90;  /* 0x100cf749c */
    *(uint64_t *)(frame + 0x200) = 0x101d898c0;  /* 0x100cf74a0 */
    *(uint64_t *)(frame + 0x1fc) = 0x34d;  /* 0x100cf74a8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d90ba0;  /* 0x100cf74b4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d90bb0;  /* 0x100cf74c0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d90bc0;  /* 0x100cf74cc */
    *(uint64_t *)(frame + 0x1c0) = 0x101d90bd0;  /* 0x100cf74d8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d898c0;  /* 0x100cf74dc */
    *(uint64_t *)(frame + 0x1ac) = 0x352;  /* 0x100cf74e4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d90be0;  /* 0x100cf74f0 */
    *(uint64_t *)(frame + 0x190) = 0x101d90bf0;  /* 0x100cf74fc */
    *(uint64_t *)(frame + 0x180) = 0x101d90c00;  /* 0x100cf7508 */
    *(uint64_t *)(frame + 0x170) = 0x101d898c0;  /* 0x100cf750c */
    *(uint64_t *)(frame + 0x16c) = 0x356;  /* 0x100cf7514 */
    *(uint64_t *)(frame + 0x160) = 0x101d90c10;  /* 0x100cf7520 */
    *(uint64_t *)(frame + 0x150) = 0x101d90c20;  /* 0x100cf752c */
    *(uint64_t *)(frame + 0x140) = 0x101d90c30;  /* 0x100cf7538 */
    *(uint64_t *)(frame + 0x130) = 0x101d898c0;  /* 0x100cf753c */
    *(uint64_t *)(frame + 0x12c) = 0x35c;  /* 0x100cf7544 */
    *(uint64_t *)(frame + 0x120) = 0x101d90c40;  /* 0x100cf7550 */
    *(uint64_t *)(frame + 0x110) = 0x101d90c50;  /* 0x100cf755c */
    *(uint64_t *)(frame + 0x100) = 0x101d90c60;  /* 0x100cf7568 */
    *(uint64_t *)(frame + 0xf0) = 0x101d90c70;  /* 0x100cf7574 */
    *(uint64_t *)(frame + 0xe0) = 0x101d90c80;  /* 0x100cf7580 */
    *(uint64_t *)(frame + 0xd0) = 0x101d90c90;  /* 0x100cf758c */
    *(uint64_t *)(frame + 0xc0) = 0x101d898c0;  /* 0x100cf7590 */
    *(uint64_t *)(frame + 0xbc) = 0x36a;  /* 0x100cf7598 */
    *(uint64_t *)(frame + 0xb0) = 0x101d90ca0;  /* 0x100cf75a4 */
    *(uint64_t *)(frame + 0xa0) = 0x101d90cb0;  /* 0x100cf75b0 */
    *(uint64_t *)(frame + 0x90) = 0x101d898c0;  /* 0x100cf75b4 */
    *(uint64_t *)(frame + 0x8c) = 0x36d;  /* 0x100cf75bc */
    *(uint64_t *)(frame + 0x80) = 0x101d90cc0;  /* 0x100cf75c8 */
    *(uint64_t *)(frame + 0x70) = 0x101d90cd0;  /* 0x100cf75d4 */
    *(uint64_t *)(frame + 0x60) = 0x101d90ce0;  /* 0x100cf75e0 */
    *(uint64_t *)(frame + 0x50) = 0x101d898c0;  /* 0x100cf75e4 */
    *(uint64_t *)(frame + 0x4c) = 0x36f;  /* 0x100cf75ec */
    if (((*(uint32_t *)(0x102080f08)) == 0x0 ) goto L_100cf75f8;  /* 0x100cf75f4 */
    goto L_100cf762c;  /* 0x100cf75f4 */
    *(uint8_t *)(0x101d7e829) = 0x7c;  /* 0x100cf7618 */
    *(uint8_t *)(0x101d7e829 + 0x1) = 0x0;  /* 0x100cf7628 */
    *(uint64_t *)(0x102080f08) = 0x1;  /* 0x100cf7630 */
    *(uint64_t *)(frame + 0x49c) = (x27 == (*(uint64_t *)(a0 + 0x188)) ? 1 : 0);  /* 0x100cf7680 */
    if ((x27 == (*(uint64_t *)(a0 + 0x188)) ) goto L_100cf7694;  /* 0x100cf7690 */
    goto L_100cf82f8;  /* 0x100cf7690 */
    *(uint64_t *)(frame + 0x48c) = *(uint8_t *)(a0 + 0x238);  /* 0x100cf7698 */
    goto *(dispatch_101d90a00[*(uint8_t *)(a0 + 0x238)]);  /* table 101d90a00, 64 entries; first: 0x100cf82fc, 0x100cf76ac, 0x100cf76d0, 0x100cf776c, 0x100cf7788, 0x100cf76fc ... */  /* 0x100cf76a8 */
    *(uint64_t *)(frame + 0x47c) = ((*(uint32_t *)(a0 + 0x74)) == 0x1 ? 1 : 0);  /* 0x100cf76b8 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10 - 0x10 - 0x10;  /* 0x100cf76c4 */
    *(uint64_t *)(frame + 0x40) = (frame + 0x0) - 0x10 - 0x10;  /* 0x100cf76c4 */
    if (((*(uint32_t *)(a0 + 0x74)) == 0x1 ) goto L_100cf776c;  /* 0x100cf76cc */
    goto L_100cf76d0;  /* 0x100cf76cc */
    uint64_t t_76d4 = sub_100cfd980(a0, a1, a2, a3, a4, a5);  /* 0x100cf76d4 */
    *(uint64_t *)(a0 + 0x74) = -1;  /* 0x100cf76dc */
    /* ldrb w8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x45c) = x0;  /* 0x100cf76e8 */
    goto *(dispatch_101d90a20[x0]);  /* table 101d90a20, 64 entries; first: 0x100cf7788, 0x100cf76fc, 0x100cf77c0, 0x100cf7748, 0x100cf77e4, 0x100cf8300 ... */  /* 0x100cf76f8 */
    uint64_t t_770c = sub_100d9249c(0x0, 0x101d7e829, 0x0, a3, a4, a5);  /* 0x100cf770c */
    /* [x27 + 0x11c] = *(uint32_t *)(a0 + 0x7c); (untracked base) */  /* 0x100cf7714 */
    *(uint64_t *)(frame + 0x43c) = ((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cf7734 */
    if (((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0x7c)) ) goto L_100cf7748;  /* 0x100cf7744 */
    goto L_100cf77c0;  /* 0x100cf7744 */
    *(uint64_t *)(frame + 0x3fc) = ((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cf7758 */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0x7c)) ) goto L_100cf787c;  /* 0x100cf7768 */
    goto L_100cf7814;  /* 0x100cf7768 */
    /* ldrb w8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x45c) = x0;  /* 0x100cf7774 */
    goto *(dispatch_101d90a20[x0]);  /* table 101d90a20, 64 entries; first: 0x100cf7788, 0x100cf76fc, 0x100cf77c0, 0x100cf7748, 0x100cf77e4, 0x100cf8300 ... */  /* 0x100cf7784 */
    /* [x27 + 0x11c] = *(uint32_t *)(a0 + 0x7c); (untracked base) */  /* 0x100cf778c */
    *(uint64_t *)(frame + 0x43c) = ((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cf77ac */
    if (((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0x7c)) ) goto L_100cf7748;  /* 0x100cf77bc */
    goto L_100cf77c0;  /* 0x100cf77bc */
    /* 0x100cf77c8: ccmp w10, w9, #8, ge */
    *(uint64_t *)(frame + 0x41c) = ((*(int16_t *)(a0 + 0x78)) < (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cf77d0 */
    if (((*(int16_t *)(a0 + 0x78)) < (*(uint32_t *)(a0 + 0x7c)) ) goto L_100cf8300;  /* 0x100cf77e0 */
    goto L_100cf77e4;  /* 0x100cf77e0 */
    /* 0x100cf77ec: umaddl x9, w9, w11, x10 */
    *(uint64_t *)(frame + 0x3fc) = ((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cf7800 */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0x7c)) ) goto L_100cf787c;  /* 0x100cf7810 */
    goto L_100cf7814;  /* 0x100cf7810 */
    uint64_t v9_7824 = ((*(uint32_t *)(a0 + 0x70)) == (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0) | (*(uint32_t *)(a0 + 0x94)) ands (*(uint32_t *)(a0 + 0x7c));  /* 0x100cf7824 */
    uint64_t v10_7828 = ((*(uint32_t *)(a0 + 0x70)) != (*(uint32_t *)(a0 + 0x7c)) ? 0 : ((*(uint32_t *)(a0 + 0x70)) != (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0));  /* 0x100cf7828 */
    *(uint64_t *)(frame + 0x3ec) = (v10_7828 & v9_7824) | (v9_7824 ^ (*(uint32_t *)(a0 + 0x7c)));  /* 0x100cf7838 */
    goto *(dispatch_101d90a60[(v10_7828 & v9_7824) | (v9_7824 ^ (*(uint32_t *)(a0 + 0x7c)))]);  /* table 101d90a60, 64 entries; first: 0x100cf784c, 0x100cf787c, 0x100cf789c, 0x100cf7fc0, 0x100cf78bc, 0x100cf7fc0 ... */  /* 0x100cf7848 */
    /* 0x100cf784c: fsub s0, s8, s9 */
    /* 0x100cf7854: fadd s0, s0, s1 */
    *(uint64_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0x8) = *(uint32_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0x8);  /* 0x100cf7858 */
    /* 0x100cf7860: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint32_t *)(a0 + 0x70)) < (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cf7868 */
    if (((*(uint32_t *)(a0 + 0x70)) < (*(uint32_t *)(a0 + 0x7c)) ) goto L_100cf7fc0;  /* 0x100cf7878 */
    goto L_100cf789c;  /* 0x100cf7878 */
    /* 0x100cf7880: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint32_t *)(a0 + 0x70)) < (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cf7888 */
    if (((*(uint32_t *)(a0 + 0x70)) < (*(uint32_t *)(a0 + 0x7c)) ) goto L_100cf7fc0;  /* 0x100cf7898 */
    goto L_100cf789c;  /* 0x100cf7898 */
    /* 0x100cf78a0: fcmp s9, s0 */
    *(uint64_t *)(frame + 0x3bc) = ((*(uint32_t *)(a0 + 0x70)) > (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cf78a8 */
    if (((*(uint32_t *)(a0 + 0x70)) > (*(uint32_t *)(a0 + 0x7c)) ) goto L_100cf7fc0;  /* 0x100cf78b8 */
    goto L_100cf78bc;  /* 0x100cf78b8 */
    *(uint64_t *)(frame + 0x3ac) = ((*(int16_t *)(a0 + 0x20a)) == (*(uint32_t *)(a0 + 0x12c)) ? 1 : 0);  /* 0x100cf78cc */
    if (((*(int16_t *)(a0 + 0x20a)) == (*(uint32_t *)(a0 + 0x12c)) ) goto L_100cf7924;  /* 0x100cf78dc */
    goto L_100cf78e0;  /* 0x100cf78dc */
    /* ldr s0, [x26 + 0xe4] (untracked base) */
    /* 0x100cf78e4: fcmp s0, s9 */
    /* 0x100cf78ec: fcmp s0, s8 */
    *(uint64_t *)(frame + 0x39c) = ((*(int16_t *)(a0 + 0x20a)) >= 0 ? 0 : ((*(int16_t *)(a0 + 0x20a)) >= (*(uint32_t *)(a0 + 0x12c)) ? 1 : 0));  /* 0x100cf78f4 */
    uint64_t v9_78fc = dispatch_table_101d90aa0[((*(int16_t *)(a0 + 0x20a)) >= 0 ? 0 : ((*(int16_t *)(a0 + 0x20a)) >= (*(uint32_t *)(a0 + 0x12c)) ? 1 : 0))];  /* 0x100cf78fc */
    goto *(v9_78fc);  /* unresolved indirect jump */  /* 0x100cf7904 */
    *(uint64_t *)(frame + 0x38c) = (*(uint32_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0x14)) >> x0;  /* 0x100cf7910 */
    goto *(dispatch_101d90ab0[(*(uint32_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0x14)) >> x0]);  /* table 101d90ab0, 64 entries; first: 0x100cf7924, 0x100cf79ec, 0x100cf7a18, 0x100cf794c, 0x100cf7978, 0x100cf7a18 ... */  /* 0x100cf7920 */
    *(uint64_t *)(frame + 0x36c) = ((*(uint32_t *)(a0 + 0x9c)) == x0 ? 1 : 0);  /* 0x100cf7938 */
    if (((*(uint32_t *)(a0 + 0x9c)) == x0 ) goto L_100cf794c;  /* 0x100cf7948 */
    goto L_100cf7a18;  /* 0x100cf7948 */
    *(uint64_t *)(frame + 0x35c) = ((*(uint32_t *)(a0 + 0x4)) | x0 == x0 ? 1 : 0);  /* 0x100cf7964 */
    if (((*(uint32_t *)(a0 + 0x4)) | x0 == x0 ) goto L_100cf7a18;  /* 0x100cf7974 */
    goto L_100cf7978;  /* 0x100cf7974 */
    uint64_t v8_798c = (*(uint32_t *)(a0 + 0x98)) ^ x0 & (*(uint32_t *)(a0 + 0x98)) + (*(uint32_t *)(a0 + 0x98)) ^ x0 & (*(uint32_t *)(a0 + 0x98)) ^ x0;  /* 0x100cf798c */
    /* 0x100cf7994: fmov s0, #1.00000000 */
    uint64_t t_79a4 = sub_100d89ffc(v8_798c - (*(uint32_t *)(a0 + 0x98)) ^ x0 & (*(uint32_t *)(a0 + 0x98)) & x0, 0x101d7e829, 0x0, a3, a4, a5);  /* 0x100cf79a4 */
    *(uint64_t *)(frame + 0x33c) = ((*(uint32_t *)(a0 + 0x70)) > x0 ? 1 : 0);  /* 0x100cf79d8 */
    if (((*(uint32_t *)(a0 + 0x70)) > x0 ) goto L_100cf7a48;  /* 0x100cf79e8 */
    goto L_100cf7afc;  /* 0x100cf79e8 */
    *(uint64_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0x14) = dispatch_table_101d90ae0[((*(uint32_t *)(a0 + 0x70)) > x0 ? 1 : 0)];  /* 0x100cf79f0 */
    *(uint64_t *)(frame + 0x36c) = ((*(uint32_t *)(a0 + 0x9c)) == x0 ? 1 : 0);  /* 0x100cf7a04 */
    if (((*(uint32_t *)(a0 + 0x9c)) == x0 ) goto L_100cf794c;  /* 0x100cf7a14 */
    goto L_100cf7a18;  /* 0x100cf7a14 */
    *(uint64_t *)(frame + 0x33c) = ((dispatch_table_101d90ae0[((*(uint32_t *)(a0 + 0x70)) > x0 ? 1 : 0)]) > x0 ? 1 : 0);  /* 0x100cf7a34 */
    if (((dispatch_table_101d90ae0[((*(uint32_t *)(a0 + 0x70)) > x0 ? 1 : 0)]) > x0 ) goto L_100cf7a48;  /* 0x100cf7a44 */
    goto L_100cf7afc;  /* 0x100cf7a44 */
    *(uint64_t *)(frame + 0x32c) = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | x0 == x0 ? 1 : 0);  /* 0x100cf7a64 */
    if (((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | x0 == x0 ) goto L_100cf7afc;  /* 0x100cf7a74 */
    goto L_100cf7a78;  /* 0x100cf7a74 */
    uint64_t v8_7a98 = (*(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0))) | ((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c));  /* 0x100cf7a98 */
    /* 0x100cf7aa0: ccmp w23, w14, #4, eq */
    /* 0x100cf7aa4: ccmp w24, #0, #0, ne */
    *(uint64_t *)(frame + 0x30c) = (v8_7a98 >= x0 ? 1 : 0);  /* 0x100cf7aac */
    if ((v8_7a98 >= x0 ) goto L_100cf7ac0;  /* 0x100cf7abc */
    goto L_100cf7b2c;  /* 0x100cf7abc */
    *(uint64_t *)(frame + 0x10) = (*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c));  /* 0x100cf7ac0 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0));  /* 0x100cf7ac0 */
    *(uint64_t *)(frame + 0x2fc) = ((*(uint32_t *)(a0 + 0x4)) == x0 ? 1 : 0);  /* 0x100cf7ad0 */
    *(uint64_t *)(frame + 0x30) = (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c));  /* 0x100cf7adc */
    if (((*(uint32_t *)(a0 + 0x4)) == x0 ) goto L_100cf7be0;  /* 0x100cf7ae4 */
    goto L_100cf7ae8;  /* 0x100cf7ae4 */
    *(uint64_t *)(frame + 0x18) = *(int16_t *)(a0 + 0x226);  /* 0x100cf7af0 */
    *(uint64_t *)(frame + 0x20) = *(int16_t *)(a0 + 0x228);  /* 0x100cf7af0 */
    /* ldr x1, [x27 + 0x2c8] (untracked base) */
    goto L_100cf7bf8;  /* 0x100cf7af8 */
L_100cf7afc:;
    uint64_t v8_7b04 = (*(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0))) | ((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c));  /* 0x100cf7b04 */
    /* 0x100cf7b0c: ccmp w23, w14, #4, eq */
    /* 0x100cf7b10: ccmp w24, #0, #0, ne */
    *(uint64_t *)(frame + 0x30c) = (v8_7b04 >= x0 ? 1 : 0);  /* 0x100cf7b18 */
    if ((v8_7b04 >= x0 ) goto L_100cf7ac0;  /* 0x100cf7b28 */
    goto L_100cf7b2c;  /* 0x100cf7b28 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0));  /* 0x100cf7b2c */
    *(uint64_t *)(frame + 0x1c) = *(int16_t *)(a0 + 0x226);  /* 0x100cf7b2c */
    *(uint64_t *)(frame + 0x30) = (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c));  /* 0x100cf7b30 */
    *(uint64_t *)(frame + 0x1c) = *(int16_t *)(a0 + 0x228);  /* 0x100cf7b34 */
    *(uint64_t *)(frame + 0x2bc) = (((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c)) == x0 ? 1 : 0);  /* 0x100cf7b40 */
    uint64_t v8_7b48 = dispatch_table_101d90b20[(((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c)) == x0 ? 1 : 0)];  /* 0x100cf7b48 */
    goto *(v8_7b48);  /* unresolved indirect jump */  /* 0x100cf7b50 */
    /* 0x100cf7b60: fcmp s1, s2 */
    /* 0x100cf7b64: fcsel s1, s1, s2, mi */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a0 + 0x138);  /* 0x100cf7b6c */
    /* 0x100cf7b74: fcmp s0, s1 */
    /* 0x100cf7b78: fcsel s0, s0, s1, ge */
    /* 0x100cf7b80: fcmp s9, s1 */
    /* 0x100cf7b84: fcsel s1, s9, s1, ge */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x134);  /* 0x100cf7b88 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a0 + 0x134);  /* 0x100cf7b88 */
    /* 0x100cf7b90: fcmp s8, s0 */
    /* 0x100cf7b94: fcsel s0, s8, s0, mi */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf7b98 */
    /* 0x100cf7b9c: fcmp s1, s0 */
    /* 0x100cf7ba0: ccmp w13, #0, #4, mi */
    *(uint64_t *)(frame + 0x2ac) = (((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c)) != x0 ? 1 : 0);  /* 0x100cf7ba8 */
    uint64_t v8_7bb0 = dispatch_table_101d90b30[(((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c)) != x0 ? 1 : 0)];  /* 0x100cf7bb0 */
    goto *(v8_7bb0);  /* unresolved indirect jump */  /* 0x100cf7bbc */
    *(uint64_t *)(frame + 0x28c) = (((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) == (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100cf7bc8 */
    uint64_t v8_7bd0 = dispatch_table_101d90b40[(((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) == (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0)];  /* 0x100cf7bd0 */
    goto *(v8_7bd0);  /* unresolved indirect jump */  /* 0x100cf7bdc */
    *(uint64_t *)(frame + 0x18) = *(int16_t *)(a0 + 0x226);  /* 0x100cf7be8 */
    *(uint64_t *)(frame + 0x20) = *(int16_t *)(a0 + 0x228);  /* 0x100cf7be8 */
    /* ldr x1, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)(x0 + 0x60) = *(uint32_t *)(a0 + 0x140);  /* 0x100cf7bf4 */
L_100cf7bf8:;
    uint64_t t_7c00 = sub_100c59624(*(uint64_t *)(a0 + 0x1a0), x0, *(uint32_t *)(a0 + 0x140), ((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)), a4, a5);  /* 0x100cf7c00 */
    *(uint64_t *)(frame + 0x2bc) = ((frame + 0x0) == (*(uint32_t *)(a0 + 0x140)) ? 1 : 0);  /* 0x100cf7c0c */
    if (((frame + 0x0) == (*(uint32_t *)(a0 + 0x140)) ) goto L_100cf7c2c;  /* 0x100cf7c28 */
    goto L_100cf7b54;  /* 0x100cf7c28 */
    uint64_t v8_7c30 = (*(int16_t *)(a0 + 0x22e)) ubfx (*(uint32_t *)(a0 + 0x13c)) ubfx (*(uint32_t *)(a0 + 0x140)) ^ (*(uint32_t *)(a0 + 0x140));  /* 0x100cf7c30 */
    *(uint64_t *)(frame + 0x24c) = v8_7c30;  /* 0x100cf7c34 */
    goto *(dispatch_101d90b60[v8_7c30]);  /* table 101d90b60, 64 entries; first: 0x100cf7d04, 0x100cf7e18, 0x100cf7e44, 0x100cf8318, 0x100cf7e74, 0x100cf7f78 ... */  /* 0x100cf7c48 */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100cf7c50: movi d0, #0000000000000000 */
    uint64_t t_7c6c = sub_100c54004(x0, frame + 0x0, frame + 0x0, *(uint32_t *)(a0 + 0x9c), *(uint32_t *)(a0 + 0x140), a5);  /* 0x100cf7c6c */
    *(uint64_t *)(frame + 0x28c) = (((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) == (*(uint32_t *)(a0 + 0x140)) ? 1 : 0);  /* 0x100cf7c80 */
    uint64_t v8_7c88 = dispatch_table_101d90b40[(((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) == (*(uint32_t *)(a0 + 0x140)) ? 1 : 0)];  /* 0x100cf7c88 */
    goto *(v8_7c88);  /* unresolved indirect jump */  /* 0x100cf7c94 */
    /* 0x100cf7ca0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x27c) = (((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) < 0 ? 1 : 0);  /* 0x100cf7ca8 */
    if ((((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) < 0 ) goto L_100cf7cd4;  /* 0x100cf7cb8 */
    goto L_100cf7cbc;  /* 0x100cf7cb8 */
    *(uint64_t *)(frame + 0x24c) = (*(int16_t *)(a0 + 0x22e)) ubfx (*(uint32_t *)(a0 + 0x13c)) ^ (*(uint32_t *)(a0 + 0x13c));  /* 0x100cf7cc0 */
    goto *(dispatch_101d90b60[(*(int16_t *)(a0 + 0x22e)) ubfx (*(uint32_t *)(a0 + 0x13c)) ^ (*(uint32_t *)(a0 + 0x13c))]);  /* table 101d90b60, 64 entries; first: 0x100cf7d04, 0x100cf7e18, 0x100cf7e44, 0x100cf8318, 0x100cf7e74, 0x100cf7f78 ... */  /* 0x100cf7cd0 */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100cf7cd8: movi d0, #0000000000000000 */
    uint64_t t_7ce8 = sub_100c54004(x0, frame + 0x0, frame + 0x0, ((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7ce8 */
    *(uint64_t *)(frame + 0x24c) = (*(int16_t *)(a0 + 0x22e)) ubfx (*(uint32_t *)(a0 + 0x13c)) ^ (*(uint32_t *)(a0 + 0x13c));  /* 0x100cf7cf0 */
    goto *(dispatch_101d90b60[(*(int16_t *)(a0 + 0x22e)) ubfx (*(uint32_t *)(a0 + 0x13c)) ^ (*(uint32_t *)(a0 + 0x13c))]);  /* table 101d90b60, 64 entries; first: 0x100cf7d04, 0x100cf7e18, 0x100cf7e44, 0x100cf8318, 0x100cf7e74, 0x100cf7f78 ... */  /* 0x100cf7d00 */
    *(uint64_t *)(frame + 0x1dc) = ((*(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0))) == (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100cf7d10 */
    uint64_t v8_7d18 = dispatch_table_101d90bb0[((*(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0))) == (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0)];  /* 0x100cf7d18 */
    goto *(v8_7d18);  /* unresolved indirect jump */  /* 0x100cf7d20 */
    /* 0x100cf7d28: fcmp s9, s0 */
    *(uint64_t *)(frame + 0x1cc) = ((*(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0))) < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100cf7d30 */
    uint64_t v8_7d38 = dispatch_table_101d90bc0[((*(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0))) < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0)];  /* 0x100cf7d38 */
    goto *(v8_7d38);  /* unresolved indirect jump */  /* 0x100cf7d40 */
    /* 0x100cf7d48: fcmp s9, s0 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0))) < 0 ? 1 : 0);  /* 0x100cf7d50 */
    if (((*(uint32_t *)(a0 + ((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0))) < 0 ) goto L_100cf7f7c;  /* 0x100cf7d60 */
    goto L_100cf7d64;  /* 0x100cf7d60 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x228)) ? 1 : 0);  /* 0x100cf7d70 */
    uint64_t v8_7d78 = dispatch_table_101d90be0[((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x228)) ? 1 : 0)];  /* 0x100cf7d78 */
    goto *(v8_7d78);  /* unresolved indirect jump */  /* 0x100cf7d88 */
    /* 0x100cf7d90: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) < (*(int16_t *)(a0 + 0x228)) ? 1 : 0);  /* 0x100cf7d98 */
    if (((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) < (*(int16_t *)(a0 + 0x228)) ) goto L_100cf7fc0;  /* 0x100cf7da8 */
    goto L_100cf7dac;  /* 0x100cf7da8 */
    /* 0x100cf7db0: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) < 0 ? 1 : 0);  /* 0x100cf7db8 */
    if (((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) < 0 ) goto L_100cf7dcc;  /* 0x100cf7dc8 */
    goto L_100cf7fc0;  /* 0x100cf7dc8 */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)(*(int16_t *)(a0 + 0x228)) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7dd4 */
    *(uint64_t *)((*(int16_t *)(a0 + 0x228)) + 0x8) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7dd4 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c))) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7dd8 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) + 0x8) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7dd8 */
    /* 0x100cf7de0: fmov s0, #1.00000000 */
    uint64_t t_7df0 = sub_100c53b8c(x0, *(int16_t *)(a0 + 0x228), (*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7df0 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x226)) ? 1 : 0);  /* 0x100cf7e04 */
    uint64_t v8_7e0c = dispatch_table_101d90c10[((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x226)) ? 1 : 0)];  /* 0x100cf7e0c */
    goto *(v8_7e0c);  /* unresolved indirect jump */  /* 0x100cf7e14 */
    /* 0x100cf7e28: ccmp x24, x9, #2, ge */
    *(uint64_t *)(frame + 0x23c) = ((*(int16_t *)(a0 + 0x22e)) >= (*(uint32_t *)(a0 + 0xac)) ? 1 : 0);  /* 0x100cf7e30 */
    if (((*(int16_t *)(a0 + 0x22e)) >= (*(uint32_t *)(a0 + 0xac)) ) goto L_100cf8318;  /* 0x100cf7e40 */
    goto L_100cf7e44;  /* 0x100cf7e40 */
    /* 0x100cf7e54: smaddl x26, w1, w8, x9 */
    /* 0x100cf7e58: ccmp x26, x10, #2, ge */
    *(uint64_t *)(frame + 0x21c) = ((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4)) >= (*(uint32_t *)(a0 + 0xac)) ? 1 : 0);  /* 0x100cf7e60 */
    if (((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4)) >= (*(uint32_t *)(a0 + 0xac)) ) goto L_100cf7f78;  /* 0x100cf7e70 */
    goto L_100cf7e74;  /* 0x100cf7e70 */
    uint64_t t_7e78 = sub_100cfcb70(a0, *(int16_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4), (*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7e78 */
    /* 0x100cf7e80: fcmp s0, s4 */
    /* 0x100cf7e84: fcsel s0, s0, s4, ge */
    /* 0x100cf7e8c: fcmp s1, s4 */
    /* 0x100cf7e90: fcsel s1, s1, s4, ge */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(a0 + 0x134);  /* 0x100cf7e94 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(a0 + 0x134);  /* 0x100cf7e94 */
    /* 0x100cf7e9c: fcmp s2, s4 */
    /* 0x100cf7ea0: fcsel s2, s2, s4, mi */
    /* 0x100cf7ea8: fcmp s3, s4 */
    /* 0x100cf7eac: fcsel s3, s3, s4, mi */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf7eb0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf7eb0 */
    /* 0x100cf7eb8: fcmp s0, s4 */
    /* 0x100cf7ebc: fcsel s0, s0, s4, ge */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(frame + 0x24);  /* 0x100cf7ec0 */
    /* 0x100cf7ec8: fcmp s2, s0 */
    /* 0x100cf7ecc: fcsel s0, s2, s0, mi */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf7ed0 */
    /* 0x100cf7ed4: fcmp s1, s3 */
    *(uint64_t *)(frame + 0x20c) = ((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4)) < 0 ? 1 : 0);  /* 0x100cf7edc */
    if (((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4)) < 0 ) goto L_100cf7f10;  /* 0x100cf7eec */
    goto L_100cf7ef0;  /* 0x100cf7eec */
    uint64_t v8_7ef8 = ((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) > (*(uint64_t *)(a0 + 0x38)) + (*(int16_t *)(a0 + 0x22e)) ? 1 : 0);  /* 0x100cf7ef8 */
    *(uint64_t *)(frame + 0x1ec) = v8_7ef8;  /* 0x100cf7efc */
    goto *(dispatch_101d90ba0[v8_7ef8]);  /* table 101d90ba0, 64 entries; first: 0x100cf7f48, 0x100cf7d04, 0x100cf7d24, 0x100cf7d64, 0x100cf7d44, 0x100cf7d64 ... */  /* 0x100cf7f0c */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100cf7f1c: movi d0, #0000000000000000 */
    uint64_t t_7f28 = sub_100c54004(x0, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 + (*(uint32_t *)(a0 + 0x13c)), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7f28 */
    uint64_t v8_7f30 = ((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) > (*(uint64_t *)(a0 + 0x38)) + (*(int16_t *)(a0 + 0x22e)) ? 1 : 0);  /* 0x100cf7f30 */
    *(uint64_t *)(frame + 0x1ec) = v8_7f30;  /* 0x100cf7f34 */
    goto *(dispatch_101d90ba0[v8_7f30]);  /* table 101d90ba0, 64 entries; first: 0x100cf7f48, 0x100cf7d04, 0x100cf7d24, 0x100cf7d64, 0x100cf7d44, 0x100cf7d64 ... */  /* 0x100cf7f44 */
    /* 0x100cf7f58: smaddl x26, w1, w8, x9 */
    /* 0x100cf7f5c: ccmp x26, x10, #2, ge */
    *(uint64_t *)(frame + 0x21c) = ((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4)) >= (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100cf7f64 */
    uint64_t v8_7f6c = dispatch_table_101d90b80[((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4)) >= (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0)];  /* 0x100cf7f6c */
    goto *(v8_7f6c);  /* unresolved indirect jump */  /* 0x100cf7f74 */
    uint64_t t_7f78 = sub_1017a0070(t_7f28, *(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4), (frame + 0x0) - 0x10 + (*(uint32_t *)(a0 + 0x13c)), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7f78 */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4)) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7f88 */
    *(uint64_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4)) + 0x8) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7f88 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7f8c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7f8c */
    /* 0x100cf7f90: fmov s0, #1.00000000 */
    uint64_t t_7f94 = sub_100c53b8c(x0, *(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4), (frame + 0x0) - 0x10 - 0x10 - 0x10, *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7f94 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x228)) ? 1 : 0);  /* 0x100cf7fa4 */
    uint64_t v8_7fac = dispatch_table_101d90be0[((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x228)) ? 1 : 0)];  /* 0x100cf7fac */
    goto *(v8_7fac);  /* unresolved indirect jump */  /* 0x100cf7fbc */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x226)) ? 1 : 0);  /* 0x100cf7fc8 */
    uint64_t v8_7fd0 = dispatch_table_101d90c10[((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x226)) ? 1 : 0)];  /* 0x100cf7fd0 */
    goto *(v8_7fd0);  /* unresolved indirect jump */  /* 0x100cf7fd8 */
    *(uint64_t *)(frame + 0x14c) = ((*(int16_t *)(a0 + 0x226)) < (*(uint32_t *)(a0 + 0xac)) ? 1 : 0);  /* 0x100cf7fe8 */
    if (((*(int16_t *)(a0 + 0x226)) < (*(uint32_t *)(a0 + 0xac)) ) goto L_100cf8304;  /* 0x100cf7ff8 */
    goto L_100cf7ffc;  /* 0x100cf7ff8 */
    *(uint64_t *)(frame + 0x13c) = ((*(int32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0xac)) ? 1 : 0);  /* 0x100cf8008 */
    if (((*(int32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0xac)) ) goto L_100cf80b0;  /* 0x100cf8018 */
    goto L_100cf801c;  /* 0x100cf8018 */
    /* 0x100cf8028: fmov s0, #1.00000000 */
    /* 0x100cf802c: fadd s0, s1, s0 */
    /* 0x100cf8034: fcmp s0, s2 */
    /* 0x100cf8038: fcsel s0, s0, s2, ge */
    /* 0x100cf8040: fsub s3, s0, s2 */
    *(uint64_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0xc) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cf8044 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x228)) ? 1 : 0);  /* 0x100cf8048 */
    uint64_t v9_8050 = dispatch_table_101d90c40[((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x228)) ? 1 : 0)];  /* 0x100cf8050 */
    goto *(v9_8050);  /* unresolved indirect jump */  /* 0x100cf8058 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0xf4)) ? 1 : 0);  /* 0x100cf8068 */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0xf4)) ) goto L_100cf807c;  /* 0x100cf8078 */
    goto L_100cf8088;  /* 0x100cf8078 */
    *(uint64_t *)(a0 + 0x98) = (*(uint32_t *)(a0 + 0x98)) + (*(uint32_t *)(a0 + 0xf4));  /* 0x100cf8084 */
    *(uint8_t *)(a0 + 0x238) = 0;  /* 0x100cf8088 */
    return t_7f94;  /* 0x100cf80ac */
    *(uint64_t *)(frame + 0x10c) = ((0 madd (*(uint32_t *)(a0 + 0xf4))) < (*(int16_t *)(a0 + 0x226)) ? 1 : 0);  /* 0x100cf80c8 */
    if (((0 madd (*(uint32_t *)(a0 + 0xf4))) < (*(int16_t *)(a0 + 0x226)) ) goto L_100cf80dc;  /* 0x100cf80d8 */
    goto L_100cf812c;  /* 0x100cf80d8 */
    *(uint8_t *)((0 madd (*(uint32_t *)(a0 + 0xf4))) + 0x6e) = *(uint8_t *)(a0 + 0x236);  /* 0x100cf80e0 */
    uint64_t v11_80ec = ((*(uint32_t *)(a0 + 0xf4)) + (*(uint32_t *)(a0 + 0xf4)) == (*(uint32_t *)(a0 + 0x98)) + (*(uint32_t *)(a0 + 0xf4)) ? 1 : 0);  /* 0x100cf80ec */
    *(uint64_t *)(frame + 0xfc) = v11_80ec;  /* 0x100cf80f0 */
    goto *(dispatch_101d90c60[v11_80ec]);  /* table 101d90c60, 64 entries; first: 0x100cf8104, 0x100cf801c, 0x100cf8308, 0x100cf8150, 0x100cf8198, 0x100cf830c ... */  /* 0x100cf8100 */
    uint64_t v12_8114 = ((*(uint32_t *)(a0 + 0xf4)) + (*(uint32_t *)(a0 + 0xf4)) madd (*(uint32_t *)(a0 + 0xf4)) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cf8114 */
    *(uint64_t *)(frame + 0x10c) = v12_8114;  /* 0x100cf8118 */
    goto *(dispatch_101d90c50[v12_8114]);  /* table 101d90c50, 64 entries; first: 0x100cf812c, 0x100cf80dc, 0x100cf8104, 0x100cf801c, 0x100cf8308, 0x100cf8150 ... */  /* 0x100cf8128 */
    uint64_t t_812c = sub_1017a0a38(t_7f94, *(int16_t *)(a0 + 0x228), (frame + 0x0) - 0x10 - 0x10 - 0x10, *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf812c */
    *(uint64_t *)(frame + 0xec) = ((*(uint8_t *)(a0 + 0x243)) == (*(uint32_t *)(a0 + 0xf4)) ? 1 : 0);  /* 0x100cf813c */
    if (((*(uint8_t *)(a0 + 0x243)) == (*(uint32_t *)(a0 + 0xf4)) ) goto L_100cf8150;  /* 0x100cf814c */
    goto L_100cf8308;  /* 0x100cf814c */
    *(uint8_t *)(a0 + 0x243) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cf8154 */
    /* 0x100cf815c: fcmp s0, s3 */
    /* 0x100cf8160: fcsel s0, s0, s3, mi */
    *(uint64_t *)(a0 + 0x154) = *(uint32_t *)(a0 + 0x12c);  /* 0x100cf8164 */
    *(uint64_t *)(a0 + 0x134) = *(uint32_t *)(a0 + 0x12c);  /* 0x100cf8168 */
    *(uint64_t *)(a0 + 0x15c) = *(uint32_t *)(a0 + 0x12c);  /* 0x100cf816c */
    *(uint64_t *)(a0 + 0x13c) = *(uint32_t *)(a0 + 0x12c);  /* 0x100cf8170 */
    *(uint16_t *)(a0 + 0x232) = *(uint16_t *)(a0 + 0x234);  /* 0x100cf8178 */
    /* 0x100cf817c: fcmp s0, s3 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint8_t *)(a0 + 0x243)) > (*(uint32_t *)(a0 + 0xf4)) ? 1 : 0);  /* 0x100cf8184 */
    if (((*(uint8_t *)(a0 + 0x243)) > (*(uint32_t *)(a0 + 0xf4)) ) goto L_100cf830c;  /* 0x100cf8194 */
    goto L_100cf8198;  /* 0x100cf8194 */
    /* 0x100cf81a4: fsub s3, s1, s3 */
    /* 0x100cf81ac: fadd s1, s1, s4 */
    /* 0x100cf81b0: fsub s1, s1, s2 */
    /* [x27 + 0x11c] = *(uint32_t *)(a0 + 0x114); (untracked base) */  /* 0x100cf81b4 */
    /* 0x100cf81b8: fsub s2, s1, s3 */
    *(uint64_t *)(a0 + 0x7c) = *(uint32_t *)(a0 + 0x114);  /* 0x100cf81bc */
    *(uint64_t *)(a0 + 0x84) = *(uint32_t *)(a0 + 0x114);  /* 0x100cf81bc */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)(a0 + 0x98)) + (*(uint32_t *)(a0 + 0xf4)) > (*(uint32_t *)(a0 + 0x12c)) ? 1 : 0);  /* 0x100cf81c4 */
    uint64_t v10_81cc = dispatch_table_101d90c90[((*(uint32_t *)(a0 + 0x98)) + (*(uint32_t *)(a0 + 0xf4)) > (*(uint32_t *)(a0 + 0x12c)) ? 1 : 0)];  /* 0x100cf81cc */
    goto *(v10_81cc);  /* unresolved indirect jump */  /* 0x100cf81d4 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)(a0 + 0x18)) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cf81e4 */
    if (((*(uint64_t *)(a0 + 0x18)) < (*(uint64_t *)(a0 + 0x20)) ) goto L_100cf81f8;  /* 0x100cf81f4 */
    goto L_100cf8310;  /* 0x100cf81f4 */
    /* [x27 + 0x260] = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24); (untracked base) */  /* 0x100cf8204 */
    /* ldr x1, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)(x0 + 0x60) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf820c */
    *(uint64_t *)(x0 + 0x68) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf820c */
    *(uint64_t *)(x0 + 0x68) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8210 */
    *(uint64_t *)(x0 + 0x70) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8210 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x10) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8220 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8220 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8224 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0))) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8224 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint64_t *)(a0 + 0x18)) < (*(int32_t *)(x0 + 0xa0)) ? 1 : 0);  /* 0x100cf8234 */
    if (((*(uint64_t *)(a0 + 0x18)) < (*(int32_t *)(x0 + 0xa0)) ) goto L_100cf8248;  /* 0x100cf8244 */
    goto L_100cf8314;  /* 0x100cf8244 */
    uint64_t t_8250 = sub_100c59624(*(uint64_t *)(a0 + 0x1a0), x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8250 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) ? 1 : 0);  /* 0x100cf8260 */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) ) goto L_100cf807c;  /* 0x100cf8270 */
    goto L_100cf8088;  /* 0x100cf8270 */
    *(uint64_t *)(frame + 0x7c) = ((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cf828c */
    uint64_t v12_8294 = dispatch_table_101d90cc0[((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0)];  /* 0x100cf8294 */
    goto *(v12_8294);  /* unresolved indirect jump */  /* 0x100cf829c */
    *(uint16_t *)((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24))) + 0x60) = *(uint16_t *)((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24))) + 0x64);  /* 0x100cf82a4 */
    *(uint64_t *)((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24))) + 0x28) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf82a8 */
    uint64_t v11_82b4 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) == (dispatch_table_101d90ce0[((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) ? 1 : 0)]) ? 1 : 0);  /* 0x100cf82b4 */
    *(uint64_t *)(frame + 0x6c) = v11_82b4;  /* 0x100cf82b8 */
    goto *(dispatch_101d90cd0[v11_82b4]);  /* table 101d90cd0, 64 entries; first: 0x100cf82cc, 0x100cf81d8, 0x100cf8088, 0x100cf807c, 0x100cf83b8, 0x100cf8428 ... */  /* 0x100cf82c8 */
    uint64_t v11_82d0 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24));  /* 0x100cf82d0 */
    *(uint64_t *)(frame + 0x7c) = (v11_82d0 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cf82e0 */
    if ((v11_82d0 < (*(uint64_t *)(a0 + 0x20)) ) goto L_100cf82a0;  /* 0x100cf82f0 */
    goto L_100cf82f4;  /* 0x100cf82f0 */
    uint64_t t_82f4 = sub_1017a1488(t_8250, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf82f4 */
    uint64_t t_82f8 = sub_10179f338(t_82f4, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf82f8 */
    uint64_t t_82fc = sub_10179f878(t_82f8, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf82fc */
    uint64_t t_8300 = sub_10179fcc8(t_82fc, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8300 */
    uint64_t t_8304 = sub_1017a2c20(t_8300, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8304 */
    uint64_t t_8308 = sub_1017a0f34(t_8304, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8308 */
    uint64_t t_830c = sub_1017a2370(t_8308, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf830c */
    uint64_t t_8310 = sub_1017a198c(t_830c, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8310 */
    uint64_t t_8314 = sub_1017a1e90(t_8310, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8314 */
    uint64_t t_8318 = sub_1017a0550(t_8314, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8318 */
}

// ---- 0x100cf831c..0x100cf8620 (193 insns) ----
uint64_t sub_100cf831c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_8424;
    uint64_t t_85f0;
    uint64_t v10_8400;
    uint64_t v10_8578;
    uint64_t v10_8588;
    uint64_t v10_85ac;
L_100cf831c:;
    *(uint64_t *)(frame + 0x64) = 0x101d90cf0;  /* 0x100cf833c */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x102080f0c)) == 0x0 ? 1 : 0);  /* 0x100cf834c */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100cf8360 */
    *(uint64_t *)(frame + 0x50) = 0x371;  /* 0x100cf8368 */
    *(uint64_t *)(frame + 0x44) = 0x101d90d00;  /* 0x100cf8374 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cf8378 */
    *(uint64_t *)(frame + 0x30) = 0x373;  /* 0x100cf8380 */
    *(uint64_t *)(frame + 0x24) = 0x101d90d10;  /* 0x100cf838c */
    *(uint64_t *)(frame + 0x14) = 0x101d90d20;  /* 0x100cf8398 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cf839c */
    *(uint64_t *)(frame + 0x0) = 0x377;  /* 0x100cf83a4 */
    if (((*(uint32_t *)(0x102080f0c)) == 0x0 ) goto L_100cf8428;  /* 0x100cf83b4 */
    goto L_100cf83b8;  /* 0x100cf83b4 */
    *(uint64_t *)(0x102080f0c) = 0x1;  /* 0x100cf83bc */
    *(uint64_t *)(frame + 0x40) = (a0 == 0x1 ? 1 : 0);  /* 0x100cf83d0 */
    if ((a0 == 0x1 ) goto L_100cf855c;  /* 0x100cf83e0 */
    goto L_100cf83e4;  /* 0x100cf83e0 */
    uint64_t v10_8400 = ((a0 csinv 0) > 0x2 ? 1 : 0) ^ ((a0 csinv 0) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100cf8400 */
    *(uint64_t *)(frame + 0x20) = v10_8400 | ((a0 csinv 0) > 0x2 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100cf8410 */
    goto *(dispatch_101d90d10[v10_8400 | ((a0 csinv 0) > 0x2 ? 1 : 0) csinc 0 ^ 0x1]);  /* table 101d90d10, 64 entries; first: 0x100cf85a0, 0x100cf8424, 0x100cf85cc, 0x100cf8614, 0x100cf9078, 0x100cf8894 ... */  /* 0x100cf8420 */
    uint64_t t_8424 = sub_1017a3184(a0, a1, a2, a3, a4, a5);  /* 0x100cf8424 */
    *(uint8_t *)(0x101d7e839) = 0x23;  /* 0x100cf8444 */
    *(uint8_t *)(0x101d7e839 + 0x1) = 0x7f;  /* 0x100cf8454 */
    *(uint8_t *)(0x101d7e839 + 0x2) = 0x43;  /* 0x100cf8464 */
    *(uint8_t *)(0x101d7e839 + 0x3) = 0xffffff6f;  /* 0x100cf8470 */
    *(uint8_t *)(0x101d7e839 + 0x4) = 0x80 | (0x5f & ~ 0xce);  /* 0x100cf8490 */
    *(uint8_t *)(0x101d7e839 + 0x5) = 0x74;  /* 0x100cf849c */
    *(uint8_t *)(0x101d7e839 + 0x6) = 0x65;  /* 0x100cf84a8 */
    *(uint8_t *)(0x101d7e839 + 0x7) = 0x78;  /* 0x100cf84b8 */
    *(uint8_t *)(0x101d7e839 + 0x8) = 0x74;  /* 0x100cf84c8 */
    *(uint8_t *)(0x101d7e839 + 0x9) = 0x4d;  /* 0x100cf84d4 */
    *(uint8_t *)(0x101d7e839 + 0xa) = (0xa2 & ~ 0xc3) | 0x41 ^ 0x4;  /* 0x100cf84f4 */
    *(uint8_t *)(0x101d7e839 + 0xb) = 0x6e;  /* 0x100cf8504 */
    *(uint8_t *)(0x101d7e839 + 0xc) = 0x75;  /* 0x100cf8514 */
    *(uint8_t *)(0x101d7e839 + 0xd) = 0x5;  /* 0x100cf852c */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) = 0x1;  /* 0x100cf8534 */
    *(uint64_t *)(frame + 0x40) = (t_8424 == 0x1 ? 1 : 0);  /* 0x100cf8548 */
    if ((t_8424 == 0x1 ) goto L_100cf855c;  /* 0x100cf8558 */
    goto L_100cf83e4;  /* 0x100cf8558 */
    uint64_t v10_8578 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x74)) csinv 0 < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100cf8578 */
    uint64_t v10_8588 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x74)) csinv 0 > 0x2 ? 1 : 0) ^ v10_8578 | ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x74)) csinv 0 > 0x2 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100cf8588 */
    *(uint64_t *)(frame + 0x20) = v10_8588;  /* 0x100cf858c */
    goto *(dispatch_101d90d10[v10_8588]);  /* table 101d90d10, 64 entries; first: 0x100cf85a0, 0x100cf8424, 0x100cf85cc, 0x100cf8614, 0x100cf9078, 0x100cf8894 ... */  /* 0x100cf859c */
    uint64_t v10_85ac = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x4)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x4)) | 0x7;  /* 0x100cf85ac */
    *(uint64_t *)(frame + 0x10) = (v10_85ac == 0x1 ? 1 : 0);  /* 0x100cf85b8 */
    if ((v10_85ac == 0x1 ) goto L_100cf8614;  /* 0x100cf85c8 */
    goto L_100cf85cc;  /* 0x100cf85c8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x23c) = 0x1;  /* 0x100cf85d0 */
    *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x224) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x74)) csinv 0;  /* 0x100cf85d4 */
    *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x7a) = *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)) + 0x78);  /* 0x100cf85dc */
    uint64_t t_85f0 = sub_100d8078c(0x101d7e839, 0x0, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(a0 csinv 0)) + 0x2298)), a3, a4, a5);  /* 0x100cf85f0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cf8610;  /* 0x100cf8608 */
L_100cf860c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cf860c */
L_100cf8610:;
    goto L_100df1f40;  /* 0x100cf8610 */
L_100cf8614:;
    return t_85f0;  /* 0x100cf861c */
}

// ---- 0x100cf8620..0x100cf90a8 (674 insns) ----
uint64_t sub_100cf8620(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x300];
    uint64_t t_8918;
    uint64_t t_892c;
    uint64_t t_8b84;
    uint64_t t_8ba8;
    uint64_t t_8e40;
    uint64_t t_8e58;
    uint64_t t_8f18;
    uint64_t t_8fc0;
    uint64_t t_9008;
    uint64_t t_902c;
    uint64_t t_9074;
    uint64_t t_909c;
    uint64_t t_90a0;
    uint64_t t_90a4;
    uint64_t v10_8ae8;
    uint64_t v10_8b08;
    uint64_t v10_8c5c;
    uint64_t v10_8c68;
    uint64_t v10_8cb0;
    uint64_t v10_8cbc;
    uint64_t v10_8df0;
    uint64_t v10_8dfc;
    uint64_t v10_8e08;
    uint64_t v10_8ed0;
    uint64_t v11_8dac;
    uint64_t v11_8dc8;
    uint64_t v11_8de0;
    uint64_t v13_8ce4;
    uint64_t v13_8cf0;
    uint64_t v13_8d30;
    uint64_t v13_8d4c;
    uint64_t v13_8d54;
    uint64_t v13_8d60;
    uint64_t v13_8d8c;
    uint64_t v17_8db0;
    uint64_t v17_8dcc;
    uint64_t v17_8e00;
    uint64_t v17_8e2c;
    uint64_t v17_8e74;
    uint64_t v17_8e94;
    uint64_t v17_8eb0;
    uint64_t v17_8ed4;
    uint64_t v17_8ef0;
    uint64_t v17_8f34;
    uint64_t v1_8e48;
    uint64_t v1_8efc;
    uint64_t v24_8d0c;
    uint64_t v2_8e4c;
    uint64_t v2_8f00;
    uint64_t v4_8f14;
    uint64_t v8_8a14;
    uint64_t v8_8a20;
    uint64_t v8_8ab8;
    uint64_t v8_8b24;
    uint64_t v8_8b48;
    uint64_t v8_8bc0;
    uint64_t v8_8ebc;
    uint64_t v8_8ee0;
    uint64_t v8_8ef8;
    uint64_t v8_8f24;
    uint64_t v8_8f54;
    uint64_t v8_8f68;
    uint64_t v8_8f94;
    uint64_t v8_8fd8;
    uint64_t v8_9044;
    uint64_t v8_9064;
    uint64_t v9_8944;
    uint64_t v9_8968;
    uint64_t v9_899c;
    uint64_t v9_8a54;
    uint64_t v9_8be4;
    uint64_t v9_8bf0;
    uint64_t v9_8c14;
    uint64_t v9_8c28;
    uint64_t v9_8c40;
    uint64_t v9_8c8c;
    uint64_t v9_8c98;
    uint64_t v9_8e0c;
    uint64_t v9_8e28;
    uint64_t v9_8e70;
    uint64_t v9_8e8c;
    uint64_t v9_8eac;
L_100cf8620:;
    *(uint64_t *)(frame + 0x2f4) = 0x101d90d30;  /* 0x100cf8654 */
    /* 0x100cf8668: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x2f0) = (mi ? 1 : 0);  /* 0x100cf867c */
    *(uint64_t *)(frame + 0x2c4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8680 */
    *(uint64_t *)(frame + 0x2b4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8694 */
    *(uint64_t *)(frame + 0x2a4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8698 */
    *(uint64_t *)(frame + 0x294) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf86ac */
    *(uint64_t *)(frame + 0x284) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf86b0 */
    *(uint64_t *)(frame + 0x280) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf86b8 */
    *(uint64_t *)(frame + 0x274) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf86c4 */
    *(uint64_t *)(frame + 0x264) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf86c8 */
    *(uint64_t *)(frame + 0x260) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf86cc */
    *(uint64_t *)(frame + 0x254) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf86d8 */
    *(uint64_t *)(frame + 0x244) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf86dc */
    *(uint64_t *)(frame + 0x240) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf86e4 */
    *(uint64_t *)(frame + 0x234) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf86f0 */
    *(uint64_t *)(frame + 0x224) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf86f4 */
    *(uint64_t *)(frame + 0x220) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf86fc */
    *(uint64_t *)(frame + 0x214) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8708 */
    *(uint64_t *)(frame + 0x204) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8714 */
    *(uint64_t *)(frame + 0x1f4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf8718 */
    *(uint64_t *)(frame + 0x1f0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf8720 */
    *(uint64_t *)(frame + 0x1e4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf872c */
    *(uint64_t *)(frame + 0x1d4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf8730 */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf8738 */
    *(uint64_t *)(frame + 0x1c4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8744 */
    *(uint64_t *)(frame + 0x1b4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8750 */
    *(uint64_t *)(frame + 0x1a4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf875c */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf8760 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf8768 */
    *(uint64_t *)(frame + 0x184) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8774 */
    *(uint64_t *)(frame + 0x174) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8780 */
    *(uint64_t *)(frame + 0x164) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf878c */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8798 */
    *(uint64_t *)(frame + 0x144) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf87a4 */
    *(uint64_t *)(frame + 0x134) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf87b0 */
    *(uint64_t *)(frame + 0x124) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf87b4 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf87bc */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf87c8 */
    *(uint64_t *)(frame + 0x104) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf87cc */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf87d0 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf87dc */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf87e0 */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf87e8 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf87fc */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8800 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf8804 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf8814 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8818 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf881c */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf8820 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf882c */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf8830 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf8834 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf8838 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf8840 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf884c */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8858 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8864 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000;  /* 0x100cf8870 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf8874 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf887c */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d89000;  /* 0x100cf8880 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c);  /* 0x100cf8888 */
    if ((mi ) goto L_100cf8894;  /* 0x100cf8890 */
    goto L_100cf9078;  /* 0x100cf8890 */
    /* 0x100cf88a0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x2c0) = (gt ? 1 : 0);  /* 0x100cf88a8 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (gt ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf88b8 */
    /* 0x100cf88c8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x2b0) = (mi ? 1 : 0);  /* 0x100cf88d0 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (mi ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf88e0 */
    /* 0x100cf88ec: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x2a0) = (gt ? 1 : 0);  /* 0x100cf88f4 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (gt ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cf8904 */
    uint64_t t_8918 = sub_100c59624(*(uint64_t *)(a0 + 0x1a0), x20, *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260), a3, a4, a5);  /* 0x100cf8918 */
    uint64_t t_892c = sub_100c4eaf4(x20, a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)), a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)), *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260), a4, a5);  /* 0x100cf892c */
    *(uint64_t *)(frame + 0x290) = ((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) ? 1 : 0);  /* 0x100cf893c */
    uint64_t v9_8944 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) ? 1 : 0));  /* 0x100cf8944 */
    goto *(v9_8944);  /* unresolved indirect jump */  /* 0x100cf894c */
    /* 0x100cf8958: ccmp w9, w8, #8, ge */
    *(uint64_t *)(frame + 0x270) = ((*(int16_t *)(a0 + 0x78)) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) ? 1 : 0);  /* 0x100cf8960 */
    uint64_t v9_8968 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(int16_t *)(a0 + 0x78)) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) ? 1 : 0));  /* 0x100cf8968 */
    goto *(v9_8968);  /* unresolved indirect jump */  /* 0x100cf8970 */
    /* 0x100cf897c: umaddl x8, w8, w10, x9 */
    *(uint64_t *)(frame + 0x250) = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x104)) ? 1 : 0);  /* 0x100cf8994 */
    uint64_t v9_899c = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x104)) ? 1 : 0));  /* 0x100cf899c */
    goto *(v9_899c);  /* unresolved indirect jump */  /* 0x100cf89a4 */
    /* 0x100cf89ac: fadd s1, s0, s1 */
    /* 0x100cf89b0: fcmp s0, s1 */
    /* 0x100cf89b4: fcsel s0, s0, s1, ge */
    /* 0x100cf89c0: fmov s1, #1.00000000 */
    /* 0x100cf89c4: movi d2, #0000000000000000 */
    /* 0x100cf89c8: fcsel s1, s2, s1, eq */
    /* 0x100cf89cc: fadd s8, s0, s1 */
    *(uint64_t *)(frame + 0x230) = *(uint8_t *)(a0 + 0x23b);  /* 0x100cf89d8 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + *(uint8_t *)(a0 + 0x23b)));  /* unresolved indirect jump */  /* 0x100cf89e8 */
    /* 0x100cf8a04: fadd s0, s0, s1 */
    /* 0x100cf8a08: fcmp s9, s0 */
    /* 0x100cf8a0c: fcsel s10, s9, s0, mi */
    uint64_t v8_8a14 = (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) + 0x8));  /* 0x100cf8a14 */
    uint64_t v8_8a20 = ((*(uint32_t *)(a0 + 0x4)) + v8_8a14 == (*(uint32_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) + 0x8)) ? 1 : 0);  /* 0x100cf8a20 */
    *(uint64_t *)(frame + 0x210) = v8_8a20;  /* 0x100cf8a24 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + v8_8a20));  /* unresolved indirect jump */  /* 0x100cf8a34 */
    *(uint64_t *)(frame + 0x250) = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x104)) ? 1 : 0);  /* 0x100cf8a4c */
    uint64_t v9_8a54 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x104)) ? 1 : 0));  /* 0x100cf8a54 */
    goto *(v9_8a54);  /* unresolved indirect jump */  /* 0x100cf8a5c */
    /* 0x100cf8a68: fadd s1, s1, s2 */
    /* 0x100cf8a6c: fcmp s0, s1 */
    /* 0x100cf8a70: fcsel s0, s0, s1, ge */
    /* 0x100cf8a7c: fmov s1, #1.00000000 */
    /* 0x100cf8a80: movi d2, #0000000000000000 */
    /* 0x100cf8a84: fcsel s1, s2, s1, eq */
    /* 0x100cf8a88: fadd s8, s0, s1 */
    *(uint64_t *)(frame + 0x230) = *(uint8_t *)(a0 + 0x23b);  /* 0x100cf8a94 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + *(uint8_t *)(a0 + 0x23b)));  /* unresolved indirect jump */  /* 0x100cf8aa4 */
    uint64_t v8_8ab8 = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x10c)) == (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0);  /* 0x100cf8ab8 */
    *(uint64_t *)(frame + 0x210) = v8_8ab8;  /* 0x100cf8abc */
    /* 0x100cf8ac8: fmov s10, s8 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + v8_8ab8));  /* unresolved indirect jump */  /* 0x100cf8ad0 */
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0);  /* 0x100cf8ae0 */
    uint64_t v10_8ae8 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0));  /* 0x100cf8ae8 */
    goto *(v10_8ae8);  /* unresolved indirect jump */  /* 0x100cf8af0 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(a0 + 0x6c)) == (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0);  /* 0x100cf8b00 */
    uint64_t v10_8b08 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(uint32_t *)(a0 + 0x6c)) == (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0));  /* 0x100cf8b08 */
    goto *(v10_8b08);  /* unresolved indirect jump */  /* 0x100cf8b10 */
    *(uint64_t *)(frame + 0x2cc) = *(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264)));  /* 0x100cf8b18 */
    uint64_t v8_8b24 = ((*(uint32_t *)(a0 + 0x4)) ands (*(uint32_t *)(a0 + 0x10c)) == (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264)))) ? 1 : 0);  /* 0x100cf8b24 */
    *(uint64_t *)(frame + 0xc0) = v8_8b24;  /* 0x100cf8b28 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + v8_8b24));  /* unresolved indirect jump */  /* 0x100cf8b38 */
    uint64_t v8_8b48 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264)))) == (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264)))) ? 1 : 0);  /* 0x100cf8b48 */
    *(uint64_t *)(frame + 0xa0) = v8_8b48;  /* 0x100cf8b4c */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + v8_8b48));  /* unresolved indirect jump */  /* 0x100cf8b5c */
    *(uint64_t *)(frame + 0x2e4) = *(uint32_t *)(frame + 0x2d8);  /* 0x100cf8b6c */
    *(uint64_t *)(frame + 0x2ec) = *(uint32_t *)(frame + 0x2d8);  /* 0x100cf8b6c */
    /* 0x100cf8b78: fmov s0, #1.00000000 */
    uint64_t t_8b84 = sub_100c53b8c(x20, fp - (*(uint32_t *)(frame + 0x2d8)), fp - (*(uint32_t *)(frame + 0x2d8)), *(uint32_t *)(a0 + 0xa4), a4, a5);  /* 0x100cf8b84 */
    /* 0x100cf8b8c: rev64 v0.2s, v0.2s */
    *(uint64_t *)(frame + 0x2e4) = *(uint32_t *)(frame + 0x2d0);  /* 0x100cf8b90 */
    /* 0x100cf8b9c: fmov s0, #1.00000000 */
    uint64_t t_8ba8 = sub_100c53b8c(x20, fp - (*(uint32_t *)(frame + 0x2d0)), (fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) | (*(uint32_t *)(frame + 0x2d0)), *(uint32_t *)(a0 + 0xa4), a4, a5);  /* 0x100cf8ba8 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(frame + 0x2d0)) ? 1 : 0);  /* 0x100cf8bb8 */
    uint64_t v8_8bc0 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(frame + 0x2d0)) ? 1 : 0));  /* 0x100cf8bc0 */
    goto *(v8_8bc0);  /* unresolved indirect jump */  /* 0x100cf8bc8 */
    uint64_t v9_8be4 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + 0 ubfx (*(uint32_t *)(frame + 0x2d0)))) >> (*(uint32_t *)(frame + 0x2d0)) == (*(uint32_t *)(frame + 0x2d0)) ? 1 : 0);  /* 0x100cf8be4 */
    *(uint64_t *)(frame + 0x1e0) = v9_8be4;  /* 0x100cf8be8 */
    uint64_t v9_8bf0 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x160)) + v9_8be4);  /* 0x100cf8bf0 */
    goto *(v9_8bf0);  /* unresolved indirect jump */  /* 0x100cf8bfc */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)) < v8_8bc0 ? 1 : 0);  /* 0x100cf8c0c */
    uint64_t v9_8c14 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x70)) + ((*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)) < v8_8bc0 ? 1 : 0));  /* 0x100cf8c14 */
    goto *(v9_8c14);  /* unresolved indirect jump */  /* 0x100cf8c1c */
    uint64_t v9_8c28 = *(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)) ubfx (*(uint32_t *)(frame + 0x2d0)));  /* 0x100cf8c28 */
    *(uint64_t *)(frame + 0x1e0) = ((v9_8c28 >> (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0))) == (*(uint32_t *)(frame + 0x2d0)) ? 1 : 0);  /* 0x100cf8c38 */
    uint64_t v9_8c40 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x160)) + ((v9_8c28 >> (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0))) == (*(uint32_t *)(frame + 0x2d0)) ? 1 : 0));  /* 0x100cf8c40 */
    goto *(v9_8c40);  /* unresolved indirect jump */  /* 0x100cf8c4c */
    uint64_t v10_8c5c = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)) < (*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x160)) ? 1 : 0);  /* 0x100cf8c5c */
    *(uint64_t *)(frame + 0x1c0) = v10_8c5c;  /* 0x100cf8c60 */
    uint64_t v10_8c68 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + v10_8c5c);  /* 0x100cf8c68 */
    goto *(v10_8c68);  /* unresolved indirect jump */  /* 0x100cf8c70 */
    /* 0x100cf8c84: smaddl x11, w2, w9, x10 */
    /* 0x100cf8c88: ccmp x11, x12, #2, ge */
    uint64_t v9_8c8c = ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)))) >= (*(uint32_t *)(frame + 0x2d0)) ? 1 : 0);  /* 0x100cf8c8c */
    *(uint64_t *)(frame + 0x1b0) = v9_8c8c;  /* 0x100cf8c90 */
    uint64_t v9_8c98 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x130)) + v9_8c8c);  /* 0x100cf8c98 */
    goto *(v9_8c98);  /* unresolved indirect jump */  /* 0x100cf8ca0 */
    uint64_t v10_8cb0 = ((*(uint16_t *)(a0 + 0x212)) == (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)))) ? 1 : 0);  /* 0x100cf8cb0 */
    *(uint64_t *)(frame + 0x1a0) = v10_8cb0;  /* 0x100cf8cb4 */
    uint64_t v10_8cbc = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x120)) + v10_8cb0);  /* 0x100cf8cbc */
    goto *(v10_8cbc);  /* unresolved indirect jump */  /* 0x100cf8cc4 */
    /* 0x100cf8ce0: fcmp s0, s1 */
    uint64_t v13_8ce4 = ((*(uint16_t *)(a0 + 0x212)) <= (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)))) ? 1 : 0);  /* 0x100cf8ce4 */
    *(uint64_t *)(frame + 0x180) = v13_8ce4;  /* 0x100cf8ce8 */
    uint64_t v13_8cf0 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x100)) + v13_8ce4);  /* 0x100cf8cf0 */
    goto *(v13_8cf0);  /* unresolved indirect jump */  /* 0x100cf8cf8 */
    uint64_t v24_8d0c = (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(a0 + 0x128));  /* 0x100cf8d0c */
    /* 0x100cf8d20: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x180) = ((*(uint16_t *)(a0 + 0x7a)) == (*(uint16_t *)(a0 + 0x78)) ? 1 : 0) csinc 0;  /* 0x100cf8d28 */
    uint64_t v13_8d30 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x100)) + ((*(uint16_t *)(a0 + 0x7a)) == (*(uint16_t *)(a0 + 0x78)) ? 1 : 0) csinc 0);  /* 0x100cf8d30 */
    goto *(v13_8d30);  /* unresolved indirect jump */  /* 0x100cf8d38 */
    uint64_t v13_8d4c = *(int16_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x5c);  /* 0x100cf8d4c */
    /* 0x100cf8d50: ccmn w13, #1, #0, ne */
    uint64_t v13_8d54 = ((*(uint32_t *)(*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140))) != 0x40000000 ? 1 : 0);  /* 0x100cf8d54 */
    *(uint64_t *)(frame + 0x170) = v13_8d54;  /* 0x100cf8d58 */
    uint64_t v13_8d60 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xf0)) + v13_8d54);  /* 0x100cf8d60 */
    goto *(v13_8d60);  /* unresolved indirect jump */  /* 0x100cf8d68 */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) == (*(uint32_t *)(a0 + 0x128)) ? 1 : 0);  /* 0x100cf8d84 */
    uint64_t v13_8d8c = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xe0)) + ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) == (*(uint32_t *)(a0 + 0x128)) ? 1 : 0));  /* 0x100cf8d8c */
    goto *(v13_8d8c);  /* unresolved indirect jump */  /* 0x100cf8d94 */
    /* 0x100cf8d9c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) > (*(uint32_t *)(a0 + 0x128)) ? 1 : 0);  /* 0x100cf8da4 */
    uint64_t v11_8dac = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xd0)) + ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) > (*(uint32_t *)(a0 + 0x128)) ? 1 : 0));  /* 0x100cf8dac */
    uint64_t v17_8db0 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8db0 */
    goto *(v11_8dac);  /* unresolved indirect jump */  /* 0x100cf8db4 */
    *(uint64_t *)(frame + 0x140) = (v24_8d0c == (*(int16_t *)(a0 + 0x22c)) & (*(uint32_t *)(a0 + 0x128)) ? 1 : 0);  /* 0x100cf8dc0 */
    uint64_t v11_8dc8 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xc0)) + (v24_8d0c == (*(int16_t *)(a0 + 0x22c)) & (*(uint32_t *)(a0 + 0x128)) ? 1 : 0));  /* 0x100cf8dc8 */
    uint64_t v17_8dcc = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8dcc */
    goto *(v11_8dc8);  /* unresolved indirect jump */  /* 0x100cf8dd0 */
    uint64_t v11_8de0 = (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8de0 */
    uint64_t v10_8df0 = ((*(uint32_t *)(a0 + 0x4)) + v11_8de0 == (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24)) ? 0 : ((*(uint16_t *)(a0 + 0x7a)) == (*(uint16_t *)(a0 + 0x78)) ? 1 : 0) csinc 0);  /* 0x100cf8df0 */
    *(uint64_t *)(frame + 0x130) = v10_8df0;  /* 0x100cf8df4 */
    uint64_t v10_8dfc = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xb0)) + v10_8df0);  /* 0x100cf8dfc */
    uint64_t v17_8e00 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e00 */
    goto *(v10_8dfc);  /* unresolved indirect jump */  /* 0x100cf8e04 */
    uint64_t v10_8e08 = (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8e08 */
    uint64_t v9_8e0c = (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8e0c */
    /* 0x100cf8e14: fcsel s1, s9, s10, eq */
    /* 0x100cf8e18: fcmp s1, s8 */
    *(uint64_t *)(frame + 0x110) = (v9_8e0c > v10_8e08 ? 1 : 0);  /* 0x100cf8e20 */
    uint64_t v9_8e28 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x90)) + (v9_8e0c > v10_8e08 ? 1 : 0));  /* 0x100cf8e28 */
    uint64_t v17_8e2c = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e2c */
    goto *(v9_8e28);  /* unresolved indirect jump */  /* 0x100cf8e30 */
    *(uint64_t *)(frame + 0x2cc) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e34 */
    *(uint64_t *)(frame + 0x2d4) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e34 */
    *(uint64_t *)(frame + 0x2e4) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e38 */
    *(uint64_t *)(frame + 0x2ec) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e38 */
    uint64_t t_8e40 = sub_100cfef7c(a0, (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0)), *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(frame + 0x2d0)) + (*(uint32_t *)(frame + 0x2d0))), *(uint32_t *)(a0 + 0xa4), a4, a5);  /* 0x100cf8e40 */
    uint64_t v1_8e48 = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8e48 */
    uint64_t v2_8e4c = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8e4c */
    /* 0x100cf8e50: fmov s0, #1.00000000 */
    uint64_t t_8e58 = sub_100c53b8c(x20, v1_8e48, v2_8e4c, t_8e40, a4, a5);  /* 0x100cf8e58 */
    *(uint64_t *)(frame + 0xf0) = (v24_8d0c < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf8e68 */
    uint64_t v9_8e70 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x70)) + (v24_8d0c < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0));  /* 0x100cf8e70 */
    uint64_t v17_8e74 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e74 */
    goto *(v9_8e70);  /* unresolved indirect jump */  /* 0x100cf8e78 */
    /* 0x100cf8e7c: fcmp s9, s8 */
    *(uint64_t *)(frame + 0x110) = (v24_8d0c > (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf8e84 */
    uint64_t v9_8e8c = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x90)) + (v24_8d0c > (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0));  /* 0x100cf8e8c */
    /* 0x100cf8e90: fmov s1, s9 */
    uint64_t v17_8e94 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e94 */
    goto *(v9_8e8c);  /* unresolved indirect jump */  /* 0x100cf8e98 */
    *(uint64_t *)(frame + 0xf0) = (v24_8d0c < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf8ea4 */
    uint64_t v9_8eac = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x70)) + (v24_8d0c < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0));  /* 0x100cf8eac */
    uint64_t v17_8eb0 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8eb0 */
    goto *(v9_8eac);  /* unresolved indirect jump */  /* 0x100cf8eb4 */
    uint64_t v8_8ebc = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8ebc */
    *(uint64_t *)(frame + 0xd0) = (v24_8d0c == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf8ec8 */
    uint64_t v10_8ed0 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x50)) + (v24_8d0c == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0));  /* 0x100cf8ed0 */
    uint64_t v17_8ed4 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8ed4 */
    goto *(v10_8ed0);  /* unresolved indirect jump */  /* 0x100cf8ed8 */
    uint64_t v8_8ee0 = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24)) ? 1 : 0);  /* 0x100cf8ee0 */
    *(uint64_t *)(frame + 0x50) = v8_8ee0;  /* 0x100cf8ee4 */
    uint64_t v17_8ef0 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8ef0 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + v8_8ee0));  /* unresolved indirect jump */  /* 0x100cf8ef4 */
    uint64_t v8_8ef8 = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8ef8 */
    uint64_t v1_8efc = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8efc */
    uint64_t v2_8f00 = v8_8ef8 | (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8f00 */
    /* 0x100cf8f04: movi d0, #0000000000000000 */
    /* 0x100cf8f08: fmov s1, #1.00000000 */
    uint64_t v4_8f14 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8f14 */
    uint64_t t_8f18 = sub_100c53ed0(x20, v1_8efc, v2_8f00, *(uint32_t *)(a0 + 0xa4), v4_8f14, a5);  /* 0x100cf8f18 */
    uint64_t v8_8f24 = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24)) ? 1 : 0);  /* 0x100cf8f24 */
    *(uint64_t *)(frame + 0x50) = v8_8f24;  /* 0x100cf8f28 */
    uint64_t v17_8f34 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8f34 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + v8_8f24));  /* unresolved indirect jump */  /* 0x100cf8f38 */
    /* 0x100cf8f44: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x4)) < 0 ? 1 : 0);  /* 0x100cf8f4c */
    uint64_t v8_8f54 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(uint32_t *)(a0 + 0x4)) < 0 ? 1 : 0));  /* 0x100cf8f54 */
    goto *(v8_8f54);  /* unresolved indirect jump */  /* 0x100cf8f5c */
    /* 0x100cf8f64: fcmp s0, s1 */
    uint64_t v8_8f68 = ((*(uint32_t *)(a0 + 0x4)) < (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24)) ? 1 : 0);  /* 0x100cf8f68 */
    *(uint64_t *)(frame + 0x30) = v8_8f68;  /* 0x100cf8f6c */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + v8_8f68));  /* unresolved indirect jump */  /* 0x100cf8f7c */
    /* 0x100cf8f84: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x4)) < 0 ? 1 : 0);  /* 0x100cf8f8c */
    uint64_t v8_8f94 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(uint32_t *)(a0 + 0x4)) < 0 ? 1 : 0));  /* 0x100cf8f94 */
    goto *(v8_8f94);  /* unresolved indirect jump */  /* 0x100cf8f9c */
    *(uint64_t *)(frame + 0x2cc) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf8fa4 */
    *(uint64_t *)(frame + 0x2d4) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf8fa4 */
    *(uint64_t *)(frame + 0x2e4) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf8fa8 */
    *(uint64_t *)(frame + 0x2ec) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf8fa8 */
    /* 0x100cf8fb8: fmov s0, #1.00000000 */
    uint64_t t_8fc0 = sub_100c53b8c(x20, fp - (*(uint32_t *)(a0 + 0xac)), fp - (*(uint32_t *)(a0 + 0xac)), *(uint32_t *)(a0 + 0xa8), v4_8f14, a5);  /* 0x100cf8fc0 */
    goto L_100cf9070;  /* 0x100cf8fc4 */
L_100cf8fc8:;
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) == (*(uint32_t *)(a0 + 0xac)) ? 1 : 0);  /* 0x100cf8fd0 */
    uint64_t v8_8fd8 = *(uint64_t *)((*(uint64_t *)(fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264)))))) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) == (*(uint32_t *)(a0 + 0xac)) ? 1 : 0));  /* 0x100cf8fd8 */
    goto *(v8_8fd8);  /* unresolved indirect jump */  /* 0x100cf8fe0 */
    /* 0x100cf8fec: rev64 v0.2s, v0.2s */
    *(uint64_t *)(frame + 0x2e4) = *(uint32_t *)(frame + 0x2d0);  /* 0x100cf8ff0 */
    /* 0x100cf8ffc: fmov s0, #1.00000000 */
    uint64_t t_9008 = sub_100c53b8c(x20, fp - (*(uint32_t *)(frame + 0x2d0)), fp - (*(uint32_t *)(frame + 0x2d0)), *(uint32_t *)(a0 + 0xa4), v4_8f14, a5);  /* 0x100cf9008 */
    *(uint64_t *)(frame + 0x2e4) = *(uint32_t *)(frame + 0x2d8);  /* 0x100cf9014 */
    *(uint64_t *)(frame + 0x2ec) = *(uint32_t *)(frame + 0x2d8);  /* 0x100cf9014 */
    /* 0x100cf9020: fmov s0, #1.00000000 */
    uint64_t t_902c = sub_100c53b8c(x20, fp - (*(uint32_t *)(frame + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(frame + 0x2d8)), *(uint32_t *)(a0 + 0xa4), v4_8f14, a5);  /* 0x100cf902c */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(frame + 0x2d8)) ? 1 : 0);  /* 0x100cf903c */
    uint64_t v8_9044 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(frame + 0x2d8)) ? 1 : 0));  /* 0x100cf9044 */
    goto *(v8_9044);  /* unresolved indirect jump */  /* 0x100cf904c */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(frame + 0x2d8)) ? 1 : 0);  /* 0x100cf905c */
    uint64_t v8_9064 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(frame + 0x2d8)) ? 1 : 0));  /* 0x100cf9064 */
    goto *(v8_9064);  /* unresolved indirect jump */  /* 0x100cf906c */
L_100cf9070:;
    uint64_t t_9074 = sub_100c4ed58(x20, fp - (*(uint32_t *)(frame + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(frame + 0x2d8)), *(uint32_t *)(a0 + 0xa4), v4_8f14, a5);  /* 0x100cf9074 */
    return t_9074;  /* 0x100cf9098 */
    uint64_t t_909c = sub_1017a3d20(t_9074, fp - (*(uint32_t *)(frame + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(frame + 0x2d8)), *(uint32_t *)(a0 + 0xa4), v4_8f14, a5);  /* 0x100cf909c */
    uint64_t t_90a0 = sub_1017a4254(t_909c, fp - (*(uint32_t *)(frame + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(frame + 0x2d8)), *(uint32_t *)(a0 + 0xa4), v4_8f14, a5);  /* 0x100cf90a0 */
    uint64_t t_90a4 = sub_1017a393c(t_90a0, fp - (*(uint32_t *)(frame + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(frame + 0x2d8)), *(uint32_t *)(a0 + 0xa4), v4_8f14, a5);  /* 0x100cf90a4 */
}

// ---- 0x100cf90a8..0x100cfa468 (1264 insns) ----
uint64_t sub_100cf90a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x820];
    uint64_t t_95b8;
    uint64_t t_95ec;
    uint64_t t_95f4;
    uint64_t t_9c18;
    uint64_t t_9d38;
    uint64_t t_9d74;
    uint64_t t_9d7c;
    uint64_t t_9f54;
    uint64_t t_9f58;
    uint64_t t_9f5c;
    uint64_t t_9f60;
    uint64_t t_9f64;
    uint64_t t_a00c;
    uint64_t t_a010;
    uint64_t t_a308;
    uint64_t t_a45c;
    uint64_t t_a460;
    uint64_t v0_9f10;
    uint64_t v0_9f44;
    uint64_t v10_9c84;
    uint64_t v11_9e14;
    uint64_t v11_a01c;
    uint64_t v11_a03c;
    uint64_t v11_a090;
    uint64_t v11_a0b0;
    uint64_t v11_a31c;
    uint64_t v11_a334;
    uint64_t v11_a33c;
    uint64_t v11_a344;
    uint64_t v11_a3d0;
    uint64_t v12_9e24;
    uint64_t v12_a244;
    uint64_t v13_9ea4;
    uint64_t v13_a0d4;
    uint64_t v13_a144;
    uint64_t v13_a160;
    uint64_t v13_a188;
    uint64_t v13_a1a4;
    uint64_t v13_a228;
    uint64_t v13_a240;
    uint64_t v13_a278;
    uint64_t v14_9a94;
    uint64_t v14_9b34;
    uint64_t v14_9bc8;
    uint64_t v14_a0f8;
    uint64_t v14_a1b0;
    uint64_t v14_a1bc;
    uint64_t v14_a1fc;
    uint64_t v14_a2cc;
    uint64_t v15_99b8;
    uint64_t v15_9a80;
    uint64_t v15_9b20;
    uint64_t v15_9fb4;
    uint64_t v15_a104;
    uint64_t v15_a1c0;
    uint64_t v15_a1f8;
    uint64_t v16_9c00;
    uint64_t v16_9f04;
    uint64_t v16_9f08;
    uint64_t v16_9fe0;
    uint64_t v16_9ff4;
    uint64_t v16_a1e8;
    uint64_t v16_a248;
    uint64_t v16_a29c;
    uint64_t v17_9788;
    uint64_t v17_97a8;
    uint64_t v17_9900;
    uint64_t v17_9eec;
    uint64_t v17_9fe8;
    uint64_t v17_a004;
    uint64_t v17_a02c;
    uint64_t v17_a04c;
    uint64_t v17_a070;
    uint64_t v17_a134;
    uint64_t v17_a154;
    uint64_t v17_a174;
    uint64_t v17_a19c;
    uint64_t v17_a1dc;
    uint64_t v17_a218;
    uint64_t v17_a238;
    uint64_t v17_a254;
    uint64_t v17_a270;
    uint64_t v17_a294;
    uint64_t v17_a2a8;
    uint64_t v17_a2c4;
    uint64_t v17_a300;
    uint64_t v17_a32c;
    uint64_t v17_a354;
    uint64_t v17_a374;
    uint64_t v1_97f4;
    uint64_t v1_9878;
    uint64_t v23_9574;
    uint64_t v23_9d30;
    uint64_t v2_9938;
    uint64_t v5_9970;
    uint64_t v5_99c0;
    uint64_t v8_9d1c;
    uint64_t v8_9d58;
    uint64_t v8_9e78;
    uint64_t v8_a3ec;
    uint64_t v9_963c;
    uint64_t v9_9e40;
    uint64_t v9_a034;
    uint64_t v9_a30c;
L_100cf90a8:;
    *(uint64_t *)(frame + 0x5b8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100cf90d8 */
    *(uint64_t *)(frame + 0x530) = 0x101d90f10;  /* 0x100cf90e8 */
    /* ldr w9, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x52c) = (x0 == 0x0 ? 1 : 0);  /* 0x100cf9110 */
    *(uint64_t *)(frame + 0x520) = 0x101d898c0;  /* 0x100cf9120 */
    *(uint64_t *)(frame + 0x51c) = 0x3ab;  /* 0x100cf9128 */
    *(uint64_t *)(frame + 0x510) = 0x101d90f20;  /* 0x100cf9134 */
    *(uint64_t *)(frame + 0x500) = 0x101d90f30;  /* 0x100cf9140 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d898c0;  /* 0x100cf9144 */
    *(uint64_t *)(frame + 0x4ec) = 0x3b1;  /* 0x100cf914c */
    *(uint64_t *)(frame + 0x4e0) = 0x101d90f40;  /* 0x100cf9158 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d898c0;  /* 0x100cf915c */
    *(uint64_t *)(frame + 0x4cc) = 0x3b0;  /* 0x100cf9164 */
    *(uint64_t *)(frame + 0x4c0) = 0x101d898c0;  /* 0x100cf9168 */
    *(uint64_t *)(frame + 0x4bc) = 0x3b1;  /* 0x100cf916c */
    *(uint64_t *)(frame + 0x4b0) = 0x101d90f50;  /* 0x100cf9178 */
    *(uint64_t *)(frame + 0x4a0) = 0x101d898c0;  /* 0x100cf917c */
    *(uint64_t *)(frame + 0x49c) = 0x3b4;  /* 0x100cf9184 */
    *(uint64_t *)(frame + 0x490) = 0x101d90f60;  /* 0x100cf9190 */
    *(uint64_t *)(frame + 0x480) = 0x101d90f70;  /* 0x100cf919c */
    *(uint64_t *)(frame + 0x470) = 0x101d90f80;  /* 0x100cf91a8 */
    *(uint64_t *)(frame + 0x460) = 0x101d898c0;  /* 0x100cf91ac */
    *(uint64_t *)(frame + 0x45c) = 0x3b9;  /* 0x100cf91b4 */
    *(uint64_t *)(frame + 0x450) = 0x101d898c0;  /* 0x100cf91b8 */
    *(uint64_t *)(frame + 0x44c) = 0x3d9;  /* 0x100cf91c0 */
    *(uint64_t *)(frame + 0x440) = 0x101d90f90;  /* 0x100cf91cc */
    *(uint64_t *)(frame + 0x430) = 0x101d90fa0;  /* 0x100cf91d8 */
    *(uint64_t *)(frame + 0x420) = 0x101d90fb0;  /* 0x100cf91e4 */
    *(uint64_t *)(frame + 0x410) = 0x101d90fc0;  /* 0x100cf91f0 */
    *(uint64_t *)(frame + 0x400) = 0x101d898c0;  /* 0x100cf91f4 */
    *(uint64_t *)(frame + 0x3fc) = 0x3bf;  /* 0x100cf91fc */
    *(uint64_t *)(frame + 0x3f0) = 0x101d90fd0;  /* 0x100cf9208 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d90fe0;  /* 0x100cf9214 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d90ff0;  /* 0x100cf9220 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d898c0;  /* 0x100cf9224 */
    *(uint64_t *)(frame + 0x3bc) = 0x3c6;  /* 0x100cf922c */
    *(uint64_t *)(frame + 0x3b0) = 0x101d91000;  /* 0x100cf9238 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d898c0;  /* 0x100cf923c */
    *(uint64_t *)(frame + 0x39c) = 0x3c6;  /* 0x100cf9240 */
    *(uint64_t *)(frame + 0x390) = 0x101d898c0;  /* 0x100cf9244 */
    *(uint64_t *)(frame + 0x38c) = 0x3c6;  /* 0x100cf9248 */
    *(uint64_t *)(frame + 0x380) = 0x101d91010;  /* 0x100cf9254 */
    *(uint64_t *)(frame + 0x370) = 0x101d91020;  /* 0x100cf9260 */
    *(uint64_t *)(frame + 0x360) = 0x101d898c0;  /* 0x100cf9264 */
    *(uint64_t *)(frame + 0x35c) = 0x3c9;  /* 0x100cf926c */
    *(uint64_t *)(frame + 0x350) = 0x101d91030;  /* 0x100cf9278 */
    *(uint64_t *)(frame + 0x340) = 0x101d91040;  /* 0x100cf9284 */
    *(uint64_t *)(frame + 0x330) = 0x101d898c0;  /* 0x100cf9288 */
    *(uint64_t *)(frame + 0x32c) = 0x3cd;  /* 0x100cf9290 */
    *(uint64_t *)(frame + 0x320) = 0x101d91050;  /* 0x100cf929c */
    *(uint64_t *)(frame + 0x310) = 0x101d91060;  /* 0x100cf92a8 */
    *(uint64_t *)(frame + 0x300) = 0x101d898c0;  /* 0x100cf92ac */
    *(uint64_t *)(frame + 0x2fc) = 0x3d1;  /* 0x100cf92b4 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d91070;  /* 0x100cf92c0 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d898c0;  /* 0x100cf92c4 */
    *(uint64_t *)(frame + 0x2dc) = 0x3d3;  /* 0x100cf92cc */
    *(uint64_t *)(frame + 0x2d0) = 0x101d91080;  /* 0x100cf92d8 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d898c0;  /* 0x100cf92dc */
    *(uint64_t *)(frame + 0x2bc) = 0x3d5;  /* 0x100cf92e4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d91090;  /* 0x100cf92f0 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d898c0;  /* 0x100cf92f4 */
    *(uint64_t *)(frame + 0x29c) = 0x3d7;  /* 0x100cf92fc */
    *(uint64_t *)(frame + 0x290) = 0x101d898c0;  /* 0x100cf9300 */
    *(uint64_t *)(frame + 0x28c) = 0x3d8;  /* 0x100cf9308 */
    *(uint64_t *)(frame + 0x280) = 0x101d910a0;  /* 0x100cf9314 */
    *(uint64_t *)(frame + 0x270) = 0x101d910b0;  /* 0x100cf9320 */
    *(uint64_t *)(frame + 0x260) = 0x101d910c0;  /* 0x100cf932c */
    *(uint64_t *)(frame + 0x250) = 0x101d898c0;  /* 0x100cf9330 */
    *(uint64_t *)(frame + 0x24c) = 0x3e1;  /* 0x100cf9338 */
    *(uint64_t *)(frame + 0x240) = 0x101d910d0;  /* 0x100cf9344 */
    *(uint64_t *)(frame + 0x230) = 0x101d898c0;  /* 0x100cf9348 */
    *(uint64_t *)(frame + 0x22c) = 0x3de;  /* 0x100cf9350 */
    *(uint64_t *)(frame + 0x220) = 0x101d910e0;  /* 0x100cf935c */
    *(uint64_t *)(frame + 0x210) = 0x101d898c0;  /* 0x100cf9360 */
    *(uint64_t *)(frame + 0x20c) = 0x3e0;  /* 0x100cf9368 */
    *(uint64_t *)(frame + 0x200) = 0x101d898c0;  /* 0x100cf936c */
    *(uint64_t *)(frame + 0x1fc) = 0x3e1;  /* 0x100cf9370 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d910f0;  /* 0x100cf937c */
    *(uint64_t *)(frame + 0x1e0) = 0x101d898c0;  /* 0x100cf9380 */
    *(uint64_t *)(frame + 0x1dc) = 0x3e3;  /* 0x100cf9388 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d91100;  /* 0x100cf9394 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d91110;  /* 0x100cf93a0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d898c0;  /* 0x100cf93a4 */
    *(uint64_t *)(frame + 0x1ac) = 0x3e8;  /* 0x100cf93ac */
    *(uint64_t *)(frame + 0x1a0) = 0x101d91120;  /* 0x100cf93b8 */
    *(uint64_t *)(frame + 0x190) = 0x101d91130;  /* 0x100cf93c4 */
    *(uint64_t *)(frame + 0x180) = 0x101d91140;  /* 0x100cf93d0 */
    *(uint64_t *)(frame + 0x170) = 0x101d91150;  /* 0x100cf93dc */
    *(uint64_t *)(frame + 0x160) = 0x101d898c0;  /* 0x100cf93e0 */
    *(uint64_t *)(frame + 0x15c) = 0x3ec;  /* 0x100cf93e8 */
    *(uint64_t *)(frame + 0x150) = 0x101d91160;  /* 0x100cf93f4 */
    *(uint64_t *)(frame + 0x140) = 0x101d898c0;  /* 0x100cf93f8 */
    *(uint64_t *)(frame + 0x13c) = 0x3f0;  /* 0x100cf9400 */
    *(uint64_t *)(frame + 0x130) = 0x101d91170;  /* 0x100cf940c */
    *(uint64_t *)(frame + 0x120) = 0x101d898c0;  /* 0x100cf9410 */
    *(uint64_t *)(frame + 0x11c) = 0x3f1;  /* 0x100cf9418 */
    *(uint64_t *)(frame + 0x110) = 0x101d91180;  /* 0x100cf9424 */
    *(uint64_t *)(frame + 0x100) = 0x101d91190;  /* 0x100cf9430 */
    *(uint64_t *)(frame + 0xf0) = 0x101d911a0;  /* 0x100cf943c */
    *(uint64_t *)(frame + 0xe0) = 0x101d911b0;  /* 0x100cf9448 */
    *(uint64_t *)(frame + 0xd0) = 0x101d911c0;  /* 0x100cf9454 */
    *(uint64_t *)(frame + 0xc0) = 0x101d898c0;  /* 0x100cf9458 */
    *(uint64_t *)(frame + 0xbc) = 0x3f8;  /* 0x100cf9460 */
    *(uint64_t *)(frame + 0xb0) = 0x101d911d0;  /* 0x100cf946c */
    *(uint64_t *)(frame + 0xa0) = 0x101d911e0;  /* 0x100cf9478 */
    *(uint64_t *)(frame + 0x90) = 0x101d911f0;  /* 0x100cf9484 */
    *(uint64_t *)(frame + 0x80) = 0x101d898c0;  /* 0x100cf9488 */
    *(uint64_t *)(frame + 0x7c) = 0x3fd;  /* 0x100cf9490 */
    *(uint64_t *)(frame + 0x70) = 0x101d91200;  /* 0x100cf949c */
    *(uint64_t *)(frame + 0x60) = 0x101d91210;  /* 0x100cf94a8 */
    *(uint64_t *)(frame + 0x50) = 0x101d91220;  /* 0x100cf94b4 */
    *(uint64_t *)(frame + 0x40) = 0x101d91230;  /* 0x100cf94c0 */
    *(uint64_t *)(frame + 0x30) = 0x101d898c0;  /* 0x100cf94c4 */
    *(uint64_t *)(frame + 0x2c) = 0x403;  /* 0x100cf94cc */
    *(uint64_t *)(frame + 0x20) = 0x101d91240;  /* 0x100cf94d8 */
    *(uint64_t *)(frame + 0x10) = 0x101d898c0;  /* 0x100cf94dc */
    *(uint64_t *)(frame + 0xc) = 0x406;  /* 0x100cf94e4 */
    if ((x0 == 0x0 ) goto L_100cf94f0;  /* 0x100cf94ec */
    goto L_100cf9f60;  /* 0x100cf94ec */
    *(uint64_t *)((frame + 0x538) + 0 + 0x18) = 0;  /* 0x100cf9500 */
    *(uint64_t *)((frame + 0x538) + 0) = 0;  /* 0x100cf9504 */
    *(uint64_t *)((frame + 0x538) + 0 + 0x8) = 0;  /* 0x100cf9504 */
    *(uint64_t *)((frame + 0x538) + 0 + 0x10) = 0;  /* 0x100cf9508 */
    *(uint64_t *)(frame + 0x50c) = 0x0;  /* 0x100cf9518 */
    goto L_100cf952c;  /* dispatch[0] */  /* 0x100cf9528 */
    *(uint64_t *)((frame + 0x538) + 0x20 + 0x18) = 0;  /* 0x100cf9530 */
    *(uint64_t *)((frame + 0x538) + 0x20) = 0;  /* 0x100cf9534 */
    *(uint64_t *)((frame + 0x538) + 0x20 + 0x8) = 0;  /* 0x100cf9534 */
    *(uint64_t *)((frame + 0x538) + 0x20 + 0x10) = 0;  /* 0x100cf9538 */
    *(uint64_t *)(frame + 0x50c) = 0x0;  /* 0x100cf9548 */
    goto L_100cf952c;  /* dispatch[0] */  /* 0x100cf9558 */
    *(uint64_t *)(frame + 0x0) = (*(uint32_t *)(a0 + 0x6c)) << 0x1 + 0x23;  /* 0x100cf9568 */
    uint64_t v23_9574 = (*(uint32_t *)(a0 + 0x6c)) << 0x1 + 0x23 sbfx 0x3 & 0xfffffffffffffffc + (*(uint32_t *)(a0 + 0x6c)) << 0x1 + 0x23 sbfx 0x3 & 0xfffffffffffffffc;  /* 0x100cf9574 */
    *(uint64_t *)(frame + 0x4fc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a04)) < v23_9574 ? 1 : 0);  /* 0x100cf9584 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a04)) < v23_9574 ) goto L_100cf95a8;  /* 0x100cf9594 */
    goto L_100cf9598;  /* 0x100cf9594 */
    goto L_100cf960c;  /* 0x100cf95a4 */
L_100cf95a8:;
    uint64_t t_95b8 = sub_100d7dc8c(*(uint64_t *)(0x1020f86a0), a1, a2, a3, a4, a5);  /* 0x100cf95b8 */
    *(uint64_t *)(frame + 0x4dc) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) == 0x0 ? 1 : 0);  /* 0x100cf95d0 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) == 0x0 ) goto L_100cf95fc;  /* 0x100cf95e0 */
    goto L_100cf95e4;  /* 0x100cf95e0 */
    uint64_t t_95ec = (uint64_t)_memcpy(t_95b8, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08), *(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a00));  /* 0x100cf95ec */
    uint64_t t_95f4 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08), *(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a00), a3, a4, a5);  /* 0x100cf95f4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a04) = *(uint64_t *)(0x1020f86a0);  /* 0x100cf9600 */
L_100cf960c:;
    _bzero(t_95b8, *(uint64_t *)(0x1020f86a0));  /* 0x100cf9614 */
    *(uint64_t *)(frame + 0x550) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08);  /* 0x100cf961c */
    *(uint64_t *)(frame + 0x570) = (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0));  /* 0x100cf9624 */
    *(uint64_t *)(frame + 0x590) = (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0));  /* 0x100cf9634 */
    uint64_t v9_963c = (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) sbfiz 0x1 + (*(uint64_t *)(0x1020f86a0));  /* 0x100cf963c */
    *(uint64_t *)(frame + 0x5b0) = v9_963c;  /* 0x100cf9640 */
    *(uint64_t *)(frame + 0x4ac) = ((*(uint32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cf9650 */
    if (((*(uint32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100cf9664;  /* 0x100cf9660 */
    goto L_100cf9cbc;  /* 0x100cf9660 */
    *(uint64_t *)(frame + 0x47c) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + 0 ubfx 0x5)) >> 0x0 == 0x1 ? 1 : 0);  /* 0x100cf968c */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + 0 ubfx 0x5)) >> 0x0 == 0x1 ) goto L_100cf96a0;  /* 0x100cf969c */
    goto L_100cf96e8;  /* 0x100cf969c */
    *(uint64_t *)(frame + 0x26c) = (0x1 < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf96ac */
    if ((0x1 < (*(uint32_t *)(a0 + 0x6c)) ) goto L_100cf96c0;  /* 0x100cf96bc */
    goto L_100cf9c48;  /* 0x100cf96bc */
    *(uint64_t *)(frame + 0x47c) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + 0x1 ubfx 0x5)) >> 0x1 == 0x1 ? 1 : 0);  /* 0x100cf96d4 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + 0x1 ubfx 0x5)) >> 0x1 == 0x1 ) goto L_100cf96a0;  /* 0x100cf96e4 */
    goto L_100cf96e8;  /* 0x100cf96e4 */
    *(uint64_t *)(frame + 0x46c) = 0x1;  /* 0x100cf96fc */
    goto L_100cf9710;  /* dispatch[1] */  /* 0x100cf970c */
    /* ldr w16, [x22 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x43c) = (x0 > (*(uint16_t *)(0x74 + 0x64)) ? 1 : 0);  /* 0x100cf9734 */
    if ((x0 > (*(uint16_t *)(0x74 + 0x64)) ) goto L_100cf9748;  /* 0x100cf9744 */
    goto L_100cf9c18;  /* 0x100cf9744 */
    /* ldr x16, [x22 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x42c) = ((*(int32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) > 0x0 ? 1 : 0);  /* 0x100cf9760 */
    if (((*(int32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) > 0x0 ) goto L_100cf9774;  /* 0x100cf9770 */
    goto L_100cf9bbc;  /* 0x100cf9770 */
    /* 0x100cf977c: smaddl x2, w1, w17, x16 */
    uint64_t v17_9788 = ((*(uint32_t *)((dispatch_table_101d90fa0[((*(int32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) > 0x0 ? 1 : 0)]) + -0x20)) == 0x0 ? 1 : 0);  /* 0x100cf9788 */
    *(uint64_t *)(frame + 0x41c) = v17_9788;  /* 0x100cf978c */
    goto *(dispatch_101d90fb0[v17_9788]);  /* table 101d90fb0, 64 entries; first: 0x100cf97c0, 0x100cf97a0, 0x100cf97c0, 0x100cf97dc, 0x100cf9bbc, 0x100cf9800 ... */  /* 0x100cf979c */
    uint64_t v17_97a8 = ((*(uint64_t *)((dispatch_table_101d90fa0[((*(int32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) > 0x0 ? 1 : 0)]) + -0x18)) == 0x0 ? 1 : 0);  /* 0x100cf97a8 */
    *(uint64_t *)(frame + 0x40c) = v17_97a8;  /* 0x100cf97ac */
    goto *(dispatch_101d90fc0[v17_97a8]);  /* table 101d90fc0, 64 entries; first: 0x100cf97c0, 0x100cf97dc, 0x100cf9bbc, 0x100cf9800, 0x100cf9828, 0x100cf989c ... */  /* 0x100cf97bc */
    *(uint64_t *)(frame + 0x3ec) = ((*(int32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) == 0x1 ? 1 : 0);  /* 0x100cf97c8 */
    if (((*(int32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) == 0x1 ) goto L_100cf9800;  /* 0x100cf97d8 */
    goto L_100cf9bbc;  /* 0x100cf97d8 */
    *(uint64_t *)(x0 + (*(uint16_t *)(0x74 + 0x64))) = (dispatch_table_101d90fd0[((*(int32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) == 0x1 ? 1 : 0)]) - 0x1;  /* 0x100cf97e0 */
    *(uint64_t *)(frame + 0x3ec) = ((dispatch_table_101d90fd0[((*(int32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) == 0x1 ? 1 : 0)]) - 0x1 == 0x1 ? 1 : 0);  /* 0x100cf97ec */
    uint64_t v1_97f4 = dispatch_table_101d90fd0[((dispatch_table_101d90fd0[((*(int32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) == 0x1 ? 1 : 0)]) - 0x1 == 0x1 ? 1 : 0)];  /* 0x100cf97f4 */
    goto *(v1_97f4);  /* unresolved indirect jump */  /* 0x100cf97fc */
    *(uint64_t *)(frame + 0x3dc) = ((*(uint32_t *)(0x74)) | 0xfffffeff == 0x1 ? 1 : 0);  /* 0x100cf9814 */
    if (((*(uint32_t *)(0x74)) | 0xfffffeff == 0x1 ) goto L_100cf989c;  /* 0x100cf9824 */
    goto L_100cf9828;  /* 0x100cf9824 */
    *(uint64_t *)(frame + 0x36c) = ((*(int16_t *)(a0 + 0x22c)) < 0x1 ? 1 : 0);  /* 0x100cf9830 */
    if (((*(int16_t *)(a0 + 0x22c)) < 0x1 ) goto L_100cf98e4;  /* 0x100cf9840 */
    goto L_100cf9844;  /* 0x100cf9840 */
    uint64_t v1_9878 = (((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0) & 0x1 | ~ ((*(int16_t *)(a0 + 0x228)) < 0x1 ? 1 : 0) | ~ 0x1 != 0x1 ? 0 : 0x2);  /* 0x100cf9878 */
    *(uint64_t *)(frame + 0x34c) = ((*(uint32_t *)(a0 + 0x6c)) << 0x1 + 0x4 > (*(uint16_t *)(0x74 + 0x64)) ? 1 : 0);  /* 0x100cf9888 */
    if (((*(uint32_t *)(a0 + 0x6c)) << 0x1 + 0x4 > (*(uint16_t *)(0x74 + 0x64)) ) goto L_100cf9930;  /* 0x100cf9898 */
    goto L_100cf9f58;  /* 0x100cf9898 */
    *(uint64_t *)(frame + 0x3cc) = ((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0);  /* 0x100cf98a4 */
    if (((*(int16_t *)(a0 + 0x228)) > 0x0 ) goto L_100cf9b4c;  /* 0x100cf98b4 */
    goto L_100cf98b8;  /* 0x100cf98b4 */
    /* 0x100cf98bc: fcmp s0, s1 */
    /* 0x100cf98c0: fcsel s0, s0, s1, ge */
    /* 0x100cf98c8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x37c) = ((*(int16_t *)(a0 + 0x228)) <= 0x0 ? 1 : 0);  /* 0x100cf98d0 */
    if (((*(int16_t *)(a0 + 0x228)) <= 0x0 ) goto L_100cf9828;  /* 0x100cf98e0 */
    goto L_100cf9bbc;  /* 0x100cf98e0 */
    uint64_t v17_9900 = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) & 0x1 | ~ ((*(int16_t *)(a0 + 0x228)) < (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) | ~ 0x1;  /* 0x100cf9900 */
    *(uint64_t *)(frame + 0x34c) = ((*(uint32_t *)(a0 + 0x6c)) << 0x1 + 0x4 > (*(uint16_t *)(0x74 + 0x64)) ? 1 : 0);  /* 0x100cf991c */
    if (((*(uint32_t *)(a0 + 0x6c)) << 0x1 + 0x4 > (*(uint16_t *)(0x74 + 0x64)) ) goto L_100cf9930;  /* 0x100cf992c */
    goto L_100cf9f58;  /* 0x100cf992c */
    uint64_t v2_9938 = (fp - (*(uint32_t *)(0x74 + 0x2c))) + (v17_9900 != (*(uint32_t *)(0x74 + 0x2c)) ? 0 : *(uint32_t *)(0x74 + 0x2c)) | (0 ^ (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9938 */
    *(uint64_t *)(frame + 0x33c) = ((*(uint32_t *)(v2_9938 + 0x10)) == (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9948 */
    if (((*(uint32_t *)(v2_9938 + 0x10)) == (*(uint32_t *)(0x74 + 0x2c)) ) goto L_100cf99a4;  /* 0x100cf995c */
    goto L_100cf9960;  /* 0x100cf995c */
    uint64_t v5_9970 = *(uint32_t *)((*(uint64_t *)(v2_9938 + 0x18)) + (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9970 */
    *(uint64_t *)(*(uint64_t *)(v2_9938 + 0x18) + (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c))) = v5_9970 | (*(uint32_t *)(0x74 + 0x2c)) << (*(uint16_t *)(0x74 + 0x64));  /* 0x100cf9978 */
    *(uint64_t *)(v2_9938 + 0x10) = (*(uint32_t *)(v2_9938 + 0x10)) + (*(uint32_t *)(0x74 + 0x2c));  /* 0x100cf9980 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) < (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9990 */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) < (*(uint32_t *)(0x74 + 0x2c)) ) goto L_100cf9f54;  /* 0x100cf99a0 */
    goto L_100cf99f4;  /* 0x100cf99a0 */
    *(uint64_t *)(v2_9938) = 0x7f7fffff;  /* 0x100cf99ac */
    uint64_t v15_99b8 = 0x7f7fffff << (dispatch_table_101d91050[((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) < (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0)]);  /* 0x100cf99b8 */
    uint64_t v5_99c0 = *(uint32_t *)((*(uint64_t *)(v2_9938 + 0x18)) + (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff);  /* 0x100cf99c0 */
    *(uint64_t *)(*(uint64_t *)(v2_9938 + 0x18) + (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff) = v5_99c0 | v15_99b8;  /* 0x100cf99c8 */
    *(uint64_t *)(v2_9938 + 0x10) = (*(uint32_t *)(v2_9938 + 0x10)) + 0x7f7fffff;  /* 0x100cf99d0 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) < 0x7f7fffff ? 1 : 0);  /* 0x100cf99e0 */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) < 0x7f7fffff ) goto L_100cf9f54;  /* 0x100cf99f0 */
    goto L_100cf99f4;  /* 0x100cf99f0 */
    /* 0x100cf9a00: fcmp s4, s3 */
    *(uint64_t *)(frame + 0x30c) = ((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) > 0x7f7fffff ? 1 : 0);  /* 0x100cf9a08 */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) > 0x7f7fffff ) goto L_100cf9aac;  /* 0x100cf9a18 */
    goto L_100cf9a1c;  /* 0x100cf9a18 */
    /* 0x100cf9a20: fcmp s3, s2 */
    *(uint64_t *)(frame + 0x2ec) = ((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) > 0x7f7fffff ? 1 : 0);  /* 0x100cf9a28 */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) > 0x7f7fffff ) goto L_100cf9ad0;  /* 0x100cf9a38 */
    goto L_100cf9a3c;  /* 0x100cf9a38 */
    /* 0x100cf9a40: fcmp s2, s1 */
    *(uint64_t *)(frame + 0x2cc) = ((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) < 0 ? 1 : 0);  /* 0x100cf9a48 */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) < 0 ) goto L_100cf9af4;  /* 0x100cf9a58 */
    goto L_100cf9a5c;  /* 0x100cf9a58 */
    /* 0x100cf9a60: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x2ac) = ((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) < 0 ? 1 : 0);  /* 0x100cf9a68 */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)(0x74 + 0x64)))) < 0 ) goto L_100cf9b18;  /* 0x100cf9a78 */
    goto L_100cf9a7c;  /* 0x100cf9a78 */
    uint64_t v15_9a80 = (*(uint32_t *)(v2_9938 + 0xc)) << (v17_9900 != (*(uint32_t *)(0x74 + 0x2c)) ? 0 : *(uint32_t *)(0x74 + 0x2c)) | (0 ^ (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9a80 */
    uint64_t v14_9a94 = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(v2_9938 + 0xc)) ? 1 : 0) & ~ (0x1 ^ ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(v2_9938 + 0xc)) ? 1 : 0));  /* 0x100cf9a94 */
    *(uint64_t *)(frame + 0x27c) = v14_9a94;  /* 0x100cf9a98 */
    goto *(dispatch_101d910a0[v14_9a94]);  /* table 101d910a0, 64 entries; first: 0x100cf9c1c, 0x100cf9be0, 0x100cf9c48, 0x100cf96c0, 0x100cf9c90, 0x100cf9cf4 ... */  /* 0x100cf9aa8 */
    *(uint64_t *)(v2_9938) = *(uint32_t *)(v2_9938 + 0xc);  /* 0x100cf9aac */
    /* 0x100cf9ab4: fcmp s3, s2 */
    *(uint64_t *)(frame + 0x2ec) = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(v2_9938 + 0xc)) ? 1 : 0);  /* 0x100cf9abc */
    if (((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(v2_9938 + 0xc)) ) goto L_100cf9ad0;  /* 0x100cf9acc */
    goto L_100cf9a3c;  /* 0x100cf9acc */
    *(uint64_t *)(v2_9938 + 0x4) = *(uint32_t *)(v2_9938 + 0x4);  /* 0x100cf9ad0 */
    /* 0x100cf9ad8: fcmp s2, s1 */
    *(uint64_t *)(frame + 0x2cc) = ((*(int16_t *)(a0 + 0x228)) < 0 ? 1 : 0);  /* 0x100cf9ae0 */
    if (((*(int16_t *)(a0 + 0x228)) < 0 ) goto L_100cf9af4;  /* 0x100cf9af0 */
    goto L_100cf9a5c;  /* 0x100cf9af0 */
    *(uint64_t *)(v2_9938 + 0x8) = *(uint32_t *)(v2_9938 + 0x8);  /* 0x100cf9af4 */
    /* 0x100cf9afc: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x2ac) = ((*(int16_t *)(a0 + 0x228)) < 0 ? 1 : 0);  /* 0x100cf9b04 */
    if (((*(int16_t *)(a0 + 0x228)) < 0 ) goto L_100cf9b18;  /* 0x100cf9b14 */
    goto L_100cf9a7c;  /* 0x100cf9b14 */
    *(uint64_t *)(v2_9938 + 0xc) = *(uint32_t *)(v2_9938 + 0xc);  /* 0x100cf9b18 */
    uint64_t v15_9b20 = (*(uint32_t *)(v2_9938 + 0xc)) << (v17_9900 != (*(uint32_t *)(0x74 + 0x2c)) ? 0 : *(uint32_t *)(0x74 + 0x2c)) | (0 ^ (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9b20 */
    uint64_t v14_9b34 = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(v2_9938 + 0xc)) ? 1 : 0) & ~ (dispatch_table_101d910a0[v14_9a94] ^ ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(v2_9938 + 0xc)) ? 1 : 0));  /* 0x100cf9b34 */
    *(uint64_t *)(frame + 0x27c) = v14_9b34;  /* 0x100cf9b38 */
    goto *(dispatch_101d910a0[v14_9b34]);  /* table 101d910a0, 64 entries; first: 0x100cf9c1c, 0x100cf9be0, 0x100cf9c48, 0x100cf96c0, 0x100cf9c90, 0x100cf9cf4 ... */  /* 0x100cf9b48 */
    *(uint64_t *)(frame + 0x3ac) = dispatch_table_101d910a0[v14_9b34] & (*(uint32_t *)(v2_9938 + 0xc));  /* 0x100cf9b50 */
    goto *(dispatch_101d91000[dispatch_table_101d910a0[v14_9b34] & (*(uint32_t *)(v2_9938 + 0xc))]);  /* table 101d91000, 64 entries; first: 0x100cf9b68, 0x100cf9b8c, 0x100cf9bbc, 0x100cf9828, 0x100cf9844, 0x100cf98e4 ... */  /* 0x100cf9b64 */
    /* 0x100cf9b70: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x37c) = ((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(v2_9938 + 0xc)) ? 1 : 0);  /* 0x100cf9b78 */
    if (((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(v2_9938 + 0xc)) ) goto L_100cf9828;  /* 0x100cf9b88 */
    goto L_100cf9bbc;  /* 0x100cf9b88 */
    /* 0x100cf9b94: fcmp s0, s1 */
    /* 0x100cf9b98: fcsel s0, s0, s1, ge */
    /* 0x100cf9ba0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x37c) = ((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(v2_9938 + 0xc)) ? 1 : 0);  /* 0x100cf9ba8 */
    if (((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(v2_9938 + 0xc)) ) goto L_100cf9828;  /* 0x100cf9bb8 */
    goto L_100cf9bbc;  /* 0x100cf9bb8 */
    uint64_t v14_9bc8 = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) & ~ (dispatch_table_101d910a0[v14_9b34] ^ ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0));  /* 0x100cf9bc8 */
    *(uint64_t *)(frame + 0x27c) = v14_9bc8;  /* 0x100cf9bcc */
    goto *(dispatch_101d910a0[v14_9bc8]);  /* table 101d910a0, 64 entries; first: 0x100cf9c1c, 0x100cf9be0, 0x100cf9c48, 0x100cf96c0, 0x100cf9c90, 0x100cf9cf4 ... */  /* 0x100cf9bdc */
    /* ldr w16, [x22 + 0x8] (untracked base) */
    uint64_t v16_9c00 = (x0 > (*(uint16_t *)(0x74 + (0 != (*(uint32_t *)(0x74 + 0x2c)) ? *(uint32_t *)(0x74 + 0x2c) : *(uint32_t *)(0x74 + 0x2c)))) ? 1 : 0);  /* 0x100cf9c00 */
    *(uint64_t *)(frame + 0x43c) = v16_9c00;  /* 0x100cf9c04 */
    goto *(dispatch_101d90f90[v16_9c00]);  /* table 101d90f90, 64 entries; first: 0x100cf9c18, 0x100cf9748, 0x100cf9bbc, 0x100cf9774, 0x100cf97c0, 0x100cf97a0 ... */  /* 0x100cf9c14 */
    uint64_t t_9c18 = sub_1017a5230(dispatch_table_101d90f90[v16_9c00], dispatch_table_101d91010[((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(v2_9938 + 0xc)) ? 1 : 0)], v2_9938, *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cf9c18 */
    *(uint16_t *)(0x74 + 0x60) = *(uint32_t *)(0x74 + 0x2c);  /* 0x100cf9c20 */
    *(uint64_t *)(frame + 0x26c) = ((*(uint32_t *)(0x74 + 0x2c) + 0x1) < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf9c34 */
    if (((*(uint32_t *)(0x74 + 0x2c) + 0x1) < (*(uint32_t *)(a0 + 0x6c)) ) goto L_100cf96c0;  /* 0x100cf9c44 */
    goto L_100cf9c48;  /* 0x100cf9c44 */
    *(uint64_t *)(frame + 0x48c) = ((v15_9b20 | (v15_9a80 | 0x0)) == (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9c50 */
    if (((v15_9b20 | (v15_9a80 | 0x0)) == (*(uint32_t *)(0x74 + 0x2c)) ) goto L_100cf9cbc;  /* 0x100cf9c60 */
    goto L_100cf9c64;  /* 0x100cf9c60 */
    /* ldr w8, [x22 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x25c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f4)) < (x0 - (*(uint32_t *)(0x74 + 0x2c))) ? 1 : 0);  /* 0x100cf9c7c */
    uint64_t v10_9c84 = dispatch_table_101d910c0[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f4)) < (x0 - (*(uint32_t *)(0x74 + 0x2c))) ? 1 : 0)];  /* 0x100cf9c84 */
    goto *(v10_9c84);  /* unresolved indirect jump */  /* 0x100cf9c8c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0) = x0 - (*(uint32_t *)(0x74 + 0x2c));  /* 0x100cf9c94 */
    *(uint64_t *)(frame + 0x1ec) = (x0 > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9ca8 */
    if ((x0 > (*(uint32_t *)(0x74 + 0x2c)) ) goto L_100cf9ebc;  /* 0x100cf9cb8 */
    goto L_100cf9dec;  /* 0x100cf9cb8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100cfa464;  /* 0x100cf9cd0 */
L_100cf9cd4:;
    return t_9c18;  /* 0x100cf9cf0 */
    *(uint64_t *)(frame + 0x80c) = ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9cfc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint32_t *)(0x74 + 0x2c)) ) goto L_100cf9d24;  /* 0x100cf9d0c */
    goto L_100cf9d10;  /* 0x100cf9d0c */
    uint64_t v8_9d1c = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) cinc (*(uint32_t *)(0x74 + 0x2c));  /* 0x100cf9d1c */
    goto L_100cf9d2c;  /* 0x100cf9d20 */
L_100cf9d24:;
L_100cf9d2c:;
    uint64_t v23_9d30 = ((*(uint32_t *)(0x74 + 0x2c)) > (x0 - (*(uint32_t *)(0x74 + 0x2c))) ? *(uint32_t *)(0x74 + 0x2c) : x0 - (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9d30 */
    uint64_t t_9d38 = sub_100d7dc8c(v23_9d30 sbfiz (*(uint32_t *)(0x74 + 0x2c)), dispatch_table_101d91010[((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(v2_9938 + 0xc)) ? 1 : 0)], v2_9938, *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cf9d38 */
    *(uint64_t *)(frame + 0x7ec) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8)) == (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9d50 */
    uint64_t v8_9d58 = dispatch_table_101d910e0[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8)) == (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0)];  /* 0x100cf9d58 */
    goto *(v8_9d58);  /* unresolved indirect jump */  /* 0x100cf9d60 */
    uint64_t t_9d74 = (uint64_t)_memcpy(t_9d38, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9d74 */
    uint64_t t_9d7c = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cf9d7c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f4) = v23_9d30;  /* 0x100cf9d88 */
    /* ldr w8, [x22 + 0x4] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0) = x0 - (*(uint32_t *)(0x74 + 0x2c));  /* 0x100cf9d90 */
    *(uint64_t *)(frame + 0x7bc) = (x0 > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9da4 */
    if ((x0 > (*(uint32_t *)(0x74 + 0x2c)) ) goto L_100cf9ebc;  /* 0x100cf9db4 */
    goto L_100cf9dec;  /* 0x100cf9db4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f4) = v23_9d30;  /* 0x100cf9dbc */
    /* ldr w8, [x22 + 0x4] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0) = x0 - (*(uint32_t *)(0x74 + 0x2c));  /* 0x100cf9dc4 */
    *(uint64_t *)(frame + 0x7bc) = (x0 > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9dd8 */
    if ((x0 > (*(uint32_t *)(0x74 + 0x2c)) ) goto L_100cf9ebc;  /* 0x100cf9de8 */
    goto L_100cf9dec;  /* 0x100cf9de8 */
    uint64_t v11_9e14 = (0xbca30000 & ~ (*(uint32_t *)(0x74 + 0x2c)) << (*(uint16_t *)(a0 + 0x234))) | (*(uint32_t *)(0x74 + 0x2c)) << (*(uint16_t *)(a0 + 0x234)) & ~ 0xbca30000;  /* 0x100cf9e14 */
    /* 0x100cf9e18: eon w11, w12, w11 */
    uint64_t v12_9e24 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) + (*(uint16_t *)(a0 + 0x234)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9e24 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) + (*(uint16_t *)(a0 + 0x234)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c))) = (v12_9e24 | v11_9e14) & ~ (v12_9e24 ^ v11_9e14);  /* 0x100cf9e34 */
    uint64_t v9_9e40 = ((*(uint16_t *)(a0 + 0x234)) & (*(uint32_t *)(0x74 + 0x2c)) == (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) ^ ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9e40 */
    *(uint64_t *)(frame + 0x78c) = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) & ~ v9_9e40;  /* 0x100cf9e48 */
    goto *(dispatch_101d91110[((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) & ~ v9_9e40]);  /* table 101d91110, 64 entries; first: 0x100cf9e5c, 0x100cf9f64, 0x100cfa3dc, 0x100cfa334, 0x100cfa0d0, 0x100cfa014 ... */  /* 0x100cf9e58 */
    /* ldr w8, [x22 + 0x4] (untracked base) */
    uint64_t v8_9e78 = (x0 ^ (*(uint32_t *)(0x74 + 0x2c)) cinc (*(uint32_t *)(0x74 + 0x2c))) + (x0 & (*(uint32_t *)(0x74 + 0x2c)) cinc (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9e78 */
    uint64_t v13_9ea4 = ((*(uint32_t *)((fp - (*(uint32_t *)(a0 + 0x16c))) + (*(uint32_t *)(0x74 + 0x2c)) + 0x10)) == (*(uint32_t *)(a0 + 0x16c)) ? 1 : 0);  /* 0x100cf9ea4 */
    *(uint64_t *)(frame + 0x75c) = v13_9ea4;  /* 0x100cf9ea8 */
    goto *(dispatch_101d91130[v13_9ea4]);  /* table 101d91130, 64 entries; first: 0x100cfa0d0, 0x100cfa014, 0x100cfa15c, 0x100cfa13c, 0x100cfa15c, 0x100cfa17c ... */  /* 0x100cf9eb8 */
L_100cf9edc:;
    uint64_t v17_9eec = ((*(uint32_t *)(0x74 + 0x2c)) > (*(uint32_t *)(a0 + 0x16c)) | (*(uint32_t *)(a0 + 0x16c)) ? *(uint32_t *)(a0 + 0x16c) : (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(a0 + 0x16c)));  /* 0x100cf9eec */
    /* 0x100cf9f00: eon w17, w10, w17 */
    uint64_t v16_9f04 = (*(uint32_t *)(a0 + 0x16c)) << (*(uint32_t *)(a0 + 0x16c)) | (*(uint32_t *)(a0 + 0x16c)) & (*(uint32_t *)(a0 + 0x16c)) ^ (*(uint32_t *)(a0 + 0x16c));  /* 0x100cf9f04 */
    uint64_t v16_9f08 = v16_9f04 & (0x721d0000 & ~ (*(uint32_t *)(a0 + 0x16c)) << v17_9eec) | (*(uint32_t *)(a0 + 0x16c)) << v17_9eec & ~ 0x721d0000;  /* 0x100cf9f08 */
    uint64_t v0_9f10 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) + (*(uint32_t *)(a0 + 0x16c)) >> (*(uint32_t *)(a0 + 0x16c)));  /* 0x100cf9f10 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) + (*(uint32_t *)(a0 + 0x16c)) >> (*(uint32_t *)(a0 + 0x16c))) = (v16_9f08 & ~ v0_9f10) | ~ (v16_9f08 | v0_9f10);  /* 0x100cf9f28 */
    *(uint64_t *)(frame + 0x79c) = ((*(uint32_t *)(a0 + 0x16c)) & (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(a0 + 0x16c)) < v8_9e78 ? 1 : 0);  /* 0x100cf9f3c */
    uint64_t v0_9f44 = dispatch_table_101d91100[((*(uint32_t *)(a0 + 0x16c)) & (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(a0 + 0x16c)) < v8_9e78 ? 1 : 0)];  /* 0x100cf9f44 */
    goto *(v0_9f44);  /* unresolved indirect jump */  /* 0x100cf9f4c */
    goto L_100cf9edc;  /* 0x100cf9f50 */
L_100cf9f54:;
    uint64_t t_9f54 = sub_1017a5c6c(v0_9f44, v16_9f08 | v0_9f10, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cf9f54 */
    uint64_t t_9f58 = sub_1017a5634(t_9f54, v16_9f08 | v0_9f10, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cf9f58 */
    uint64_t t_9f5c = sub_1017a4d3c(t_9f58, v16_9f08 | v0_9f10, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cf9f5c */
    uint64_t t_9f60 = sub_1017a472c(t_9f5c, v16_9f08 | v0_9f10, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cf9f60 */
    uint64_t t_9f64 = sub_1017a80f8(t_9f60, v16_9f08 | v0_9f10, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cf9f64 */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x16c)) = *(uint32_t *)(a0 + 0x16c);  /* 0x100cf9f6c */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x16c)) + 0x8) = *(uint32_t *)(a0 + 0x16c);  /* 0x100cf9f6c */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x16c)) + 0x8) = *(uint32_t *)(a0 + 0x16c);  /* 0x100cf9f70 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x16c)) + 0x10) = *(uint32_t *)(a0 + 0x16c);  /* 0x100cf9f70 */
    *(uint64_t *)(t_9d38) = *(uint32_t *)(*(uint32_t *)(a0 + 0x16c));  /* 0x100cf9f78 */
    *(uint64_t *)(t_9d38 + 0x8) = *(uint32_t *)(*(uint32_t *)(a0 + 0x16c));  /* 0x100cf9f78 */
    /* ldr w14, [x22 + 0x4] (untracked base) */
    /* 0x100cf9f88: ccmp w11, #0, #4, lt */
    *(uint64_t *)(frame + 0x67c) = ((*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) != x0 ? 1 : 0);  /* 0x100cf9f90 */
    if (((*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) != x0 ) goto L_100cfa29c;  /* 0x100cf9fa0 */
    goto L_100cfa014;  /* 0x100cf9fa0 */
    /* ldr x14, [x22 + 0x10] (untracked base) */
    uint64_t v15_9fb4 = ((*(uint32_t *)(x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))))) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) ? 1 : 0);  /* 0x100cf9fb4 */
    *(uint64_t *)(frame + 0x6ac) = v15_9fb4;  /* 0x100cf9fb8 */
    goto *(dispatch_101d911b0[v15_9fb4]);  /* table 101d911b0, 64 entries; first: 0x100cfa00c, 0x100cf9fcc, 0x100cfa00c, 0x100cf9f68, 0x100cfa014, 0x100cfa29c ... */  /* 0x100cf9fc8 */
    /* 0x100cf9fd8: fcmp s17, s6 */
    /* 0x100cf9fdc: fccmp s16, s4, #8, ge */
    uint64_t v16_9fe0 = ((*(uint32_t *)(x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))))) >= (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) ? 1 : 0);  /* 0x100cf9fe0 */
    /* 0x100cf9fe4: fcmp s18, s7 */
    uint64_t v17_9fe8 = ((*(uint32_t *)(x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))))) <= (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) ? 1 : 0);  /* 0x100cf9fe8 */
    /* 0x100cf9ff0: fcmp s19, s5 */
    uint64_t v16_9ff4 = ((*(uint32_t *)(x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))))) > (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) ? 0 : v16_9fe0 & v17_9fe8);  /* 0x100cf9ff4 */
    *(uint64_t *)(frame + 0x69c) = v16_9ff4;  /* 0x100cf9ff8 */
    uint64_t v17_a004 = *(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8);  /* 0x100cfa004 */
    goto *(dispatch_101d911c0[v16_9ff4]);  /* table 101d911c0, 64 entries; first: 0x100cfa00c, 0x100cf9f68, 0x100cfa014, 0x100cfa29c, 0x100cfa034, 0x100cfa054 ... */  /* 0x100cfa008 */
    uint64_t t_a00c = sub_1017a63fc(dispatch_table_101d911c0[v16_9ff4], v16_9f08 | v0_9f10, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cfa00c */
    uint64_t t_a010 = sub_1017a76ec(t_a00c, v16_9f08 | v0_9f10, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cfa010 */
    /* 0x100cfa018: ccmp w25, #0, #4, eq */
    uint64_t v11_a01c = ((*(uint32_t *)(0x74 + 0x2c)) > (*(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8)) ? 1 : 0);  /* 0x100cfa01c */
    *(uint64_t *)(frame + 0x66c) = v11_a01c;  /* 0x100cfa020 */
    uint64_t v17_a02c = *(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8);  /* 0x100cfa02c */
    goto *(dispatch_101d911e0[v11_a01c]);  /* table 101d911e0, 64 entries; first: 0x100cfa034, 0x100cfa054, 0x100cfa45c, 0x100cfa078, 0x100cfa0a8, 0x100cfa30c ... */  /* 0x100cfa030 */
    uint64_t v9_a034 = (*(uint32_t *)(0x74 + 0x2c)) + (*(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8));  /* 0x100cfa034 */
    uint64_t v11_a03c = (v9_a034 == (*(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8)) ? 1 : 0);  /* 0x100cfa03c */
    *(uint64_t *)(frame + 0x63c) = v11_a03c;  /* 0x100cfa040 */
    uint64_t v17_a04c = *(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8);  /* 0x100cfa04c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x640)) + v11_a03c));  /* unresolved indirect jump */  /* 0x100cfa050 */
    /* ldr w12, [x22 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x65c) = (x0 > (*(uint16_t *)(a0 + 0x234)) ? 1 : 0);  /* 0x100cfa064 */
    uint64_t v17_a070 = *(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8);  /* 0x100cfa070 */
    if ((x0 > (*(uint16_t *)(a0 + 0x234)) ) goto L_100cfa078;  /* 0x100cfa074 */
    goto L_100cfa45c;  /* 0x100cfa074 */
    /* ldr x12, [x22 + 0x10] (untracked base) */
    *(uint64_t *)(t_9d38) = *(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)));  /* 0x100cfa084 */
    *(uint64_t *)(t_9d38 + 0x8) = *(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)));  /* 0x100cfa084 */
    uint64_t v11_a090 = ((v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) == (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)))) ? 1 : 0);  /* 0x100cfa090 */
    *(uint64_t *)(frame + 0x63c) = v11_a090;  /* 0x100cfa094 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x640)) + v11_a090));  /* unresolved indirect jump */  /* 0x100cfa0a4 */
    uint64_t v11_a0b0 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x10);  /* 0x100cfa0b0 */
    *(uint64_t *)(frame + 0x75c) = (v11_a0b0 == (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)))) ? 1 : 0);  /* 0x100cfa0bc */
    if ((v11_a0b0 == (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)))) ) goto L_100cfa014;  /* 0x100cfa0cc */
    goto L_100cfa0d0;  /* 0x100cfa0cc */
    uint64_t v13_a0d4 = ((v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) == (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)))) ? 1 : 0);  /* 0x100cfa0d4 */
    /* 0x100cfa0e4: fcmp s4, s0 */
    /* 0x100cfa0e8: fcsel s5, s4, s0, mi */
    /* 0x100cfa0f0: fcsel s4, s5, s4, ne */
    uint64_t v14_a0f8 = ((v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) > (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))))) ? 1 : 0);  /* 0x100cfa0f8 */
    uint64_t v15_a104 = ((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))))) ? 0 : v14_a0f8);  /* 0x100cfa104 */
    /* 0x100cfa108: fcmp s6, s1 */
    /* 0x100cfa114: fcsel s6, s6, s1, ne */
    /* 0x100cfa118: fcmp s7, s2 */
    /* 0x100cfa124: fcsel s7, s7, s2, ne */
    *(uint64_t *)(frame + 0x74c) = v14_a0f8;  /* 0x100cfa128 */
    uint64_t v17_a134 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa134 */
    goto *(dispatch_101d91140[v14_a0f8]);  /* table 101d91140, 64 entries; first: 0x100cfa15c, 0x100cfa13c, 0x100cfa15c, 0x100cfa17c, 0x100cfa220, 0x100cfa1a4 ... */  /* 0x100cfa138 */
    uint64_t v13_a144 = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa144 */
    *(uint64_t *)(frame + 0x73c) = v13_a144;  /* 0x100cfa148 */
    uint64_t v17_a154 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa154 */
    goto *(dispatch_101d91150[v13_a144]);  /* table 101d91150, 64 entries; first: 0x100cfa15c, 0x100cfa17c, 0x100cfa220, 0x100cfa1a4, 0x100cfa014, 0x100cfa240 ... */  /* 0x100cfa158 */
    uint64_t v13_a160 = (0x721d0000 > (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa160 */
    *(uint64_t *)(frame + 0x71c) = v13_a160;  /* 0x100cfa168 */
    uint64_t v17_a174 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa174 */
    goto *(dispatch_101d91160[v13_a160]);  /* table 101d91160, 64 entries; first: 0x100cfa220, 0x100cfa1a4, 0x100cfa014, 0x100cfa240, 0x100cfa1e4, 0x100cfa220 ... */  /* 0x100cfa178 */
    /* 0x100cfa17c: fcmp s5, s3 */
    /* 0x100cfa180: fcsel s5, s5, s3, ge */
    uint64_t v13_a188 = (0x721d0000 > (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa188 */
    *(uint64_t *)(frame + 0x71c) = v13_a188;  /* 0x100cfa190 */
    uint64_t v17_a19c = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa19c */
    goto *(dispatch_101d91160[v13_a188]);  /* table 101d91160, 64 entries; first: 0x100cfa220, 0x100cfa1a4, 0x100cfa014, 0x100cfa240, 0x100cfa1e4, 0x100cfa220 ... */  /* 0x100cfa1a0 */
    uint64_t v13_a1a4 = *(uint64_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x18);  /* 0x100cfa1a4 */
    uint64_t v14_a1b0 = (*(uint32_t *)(v13_a1a4 + xzr)) | ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) + xzr));  /* 0x100cfa1b0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) + xzr) = v14_a1b0;  /* 0x100cfa1b8 */
    uint64_t v14_a1bc = 0 & (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa1bc */
    uint64_t v15_a1c0 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa1c0 */
    *(uint64_t *)(frame + 0x6dc) = ((v14_a1bc + v15_a1c0) == 0x721d0000 ? 1 : 0);  /* 0x100cfa1d0 */
    uint64_t v17_a1dc = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa1dc */
    if (((v14_a1bc + v15_a1c0) == 0x721d0000 ) goto L_100cfa220;  /* 0x100cfa1e0 */
    goto L_100cfa1e4;  /* 0x100cfa1e0 */
    uint64_t v16_a1e8 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) + v14_a1bc + v15_a1c0);  /* 0x100cfa1e8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) + v14_a1bc + v15_a1c0) = (*(uint32_t *)(v13_a1a4 + v14_a1bc + v15_a1c0)) | ~ v16_a1e8;  /* 0x100cfa1f4 */
    uint64_t v15_a1f8 = (v14_a1bc + v15_a1c0) & (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa1f8 */
    uint64_t v14_a1fc = (v14_a1bc + v15_a1c0) | (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa1fc */
    *(uint64_t *)(frame + 0x6dc) = ((v15_a1f8 + v14_a1fc) == 0x721d0000 ? 1 : 0);  /* 0x100cfa20c */
    uint64_t v17_a218 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa218 */
    if (((v15_a1f8 + v14_a1fc) == 0x721d0000 ) goto L_100cfa220;  /* 0x100cfa21c */
    goto L_100cfa1e4;  /* 0x100cfa21c */
    /* ldr w14, [x22 + 0x4] (untracked base) */
    uint64_t v13_a228 = (x0 > (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa228 */
    *(uint64_t *)(frame + 0x6fc) = v13_a228;  /* 0x100cfa22c */
    uint64_t v17_a238 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa238 */
    goto *(dispatch_101d91170[v13_a228]);  /* table 101d91170, 64 entries; first: 0x100cfa014, 0x100cfa240, 0x100cfa1e4, 0x100cfa220, 0x100cfa2cc, 0x100cfa278 ... */  /* 0x100cfa23c */
    uint64_t v13_a240 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa240 */
    uint64_t v12_a244 = *(uint64_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x18);  /* 0x100cfa244 */
    uint64_t v16_a248 = 0 ubfx (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa248 */
    uint64_t v17_a254 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa254 */
    *(uint64_t *)(frame + 0x6cc) = ((*(uint32_t *)(v12_a244 + v16_a248)) == (v17_a254 << v13_a240) ? 1 : 0);  /* 0x100cfa264 */
    uint64_t v17_a270 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa270 */
    if (((*(uint32_t *)(v12_a244 + v16_a248)) == (v17_a254 << v13_a240) ) goto L_100cfa278;  /* 0x100cfa274 */
    goto L_100cfa2cc;  /* 0x100cfa274 */
    uint64_t v13_a278 = v13_a240 + (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa278 */
    /* 0x100cfa280: ccmp w11, #0, #4, lt */
    *(uint64_t *)(frame + 0x67c) = (v13_a278 != x0 ? 1 : 0);  /* 0x100cfa288 */
    uint64_t v17_a294 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa294 */
    if ((v13_a278 != x0 ) goto L_100cfa29c;  /* 0x100cfa298 */
    goto L_100cfa014;  /* 0x100cfa298 */
    uint64_t v16_a29c = v13_a278 ubfx (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa29c */
    uint64_t v17_a2a8 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa2a8 */
    *(uint64_t *)(frame + 0x6cc) = ((*(uint32_t *)(v12_a244 + v16_a29c)) == (v17_a2a8 << v13_a278) ? 1 : 0);  /* 0x100cfa2b8 */
    uint64_t v17_a2c4 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa2c4 */
    if (((*(uint32_t *)(v12_a244 + v16_a29c)) == (v17_a2a8 << v13_a278) ) goto L_100cfa278;  /* 0x100cfa2c8 */
    goto L_100cfa2cc;  /* 0x100cfa2c8 */
    uint64_t v14_a2cc = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa2cc */
    *(uint64_t *)(v12_a244 + v16_a29c) = (*(uint32_t *)(v12_a244 + v16_a29c)) | ~ (v14_a2cc ^ (v17_a2a8 << v13_a278)) + (v17_a2a8 << v13_a278);  /* 0x100cfa2e4 */
    /* ldrsw x14, [x22 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x6bc) = (v13_a278 < x0 ? 1 : 0);  /* 0x100cfa2f4 */
    uint64_t v17_a300 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa300 */
    if ((v13_a278 < x0 ) goto L_100cf9fa4;  /* 0x100cfa304 */
    goto L_100cfa308;  /* 0x100cfa304 */
    uint64_t t_a308 = sub_1017a604c(v17_a2a8 << v13_a278, dispatch_table_101d91190[((*(uint32_t *)(v12_a244 + v16_a29c)) == (v17_a2a8 << v13_a278) ? 1 : 0)], (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cfa308 */
    uint64_t v9_a30c = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa30c */
    /* ldr w10, [x22 + 0x4] (untracked base) */
    /* 0x100cfa318: ccmp w8, #0, #4, gt */
    uint64_t v11_a31c = (x0 != (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa31c */
    *(uint64_t *)(frame + 0x76c) = v11_a31c;  /* 0x100cfa320 */
    uint64_t v17_a32c = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa32c */
    goto *(dispatch_101d91120[v11_a31c]);  /* table 101d91120, 64 entries; first: 0x100cfa3dc, 0x100cfa334, 0x100cfa0d0, 0x100cfa014, 0x100cfa15c, 0x100cfa13c ... */  /* 0x100cfa330 */
    uint64_t v11_a334 = v9_a30c ubfx (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa334 */
    uint64_t v11_a33c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0)) + v11_a334)) >> v9_a30c;  /* 0x100cfa33c */
    uint64_t v11_a344 = (v11_a33c == (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa344 */
    *(uint64_t *)(frame + 0x61c) = v11_a344;  /* 0x100cfa348 */
    uint64_t v17_a354 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa354 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x620)) + v11_a344));  /* unresolved indirect jump */  /* 0x100cfa358 */
    /* ldrsw x10, [x22 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x60c) = (v9_a30c < x0 ? 1 : 0);  /* 0x100cfa368 */
    uint64_t v17_a374 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (v9_a034 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa374 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x610)) + (v9_a30c < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfa378 */
    /* ldr x10, [x22 + 0x10] (untracked base) */
    *(uint64_t *)(t_9d38) = *(uint32_t *)(x0 + v9_a30c);  /* 0x100cfa388 */
    *(uint64_t *)(t_9d38 + 0x8) = *(uint32_t *)(x0 + v9_a30c);  /* 0x100cfa388 */
    /* ldr w10, [x22 + 0x4] (untracked base) */
    /* 0x100cfa39c: ccmp w8, #0, #4, lt */
    *(uint64_t *)(frame + 0x5ec) = ((v9_a30c + (*(uint32_t *)(x0 + v9_a30c))) != x0 ? 1 : 0);  /* 0x100cfa3a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x5f0)) + ((v9_a30c + (*(uint32_t *)(x0 + v9_a30c))) != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfa3b4 */
    /* 0x100cfa3c0: ccmp w8, #0, #4, lt */
    *(uint64_t *)(frame + 0x5ec) = ((v9_a30c + (*(uint32_t *)(x0 + v9_a30c))) + (*(uint32_t *)(x0 + v9_a30c)) != x0 ? 1 : 0);  /* 0x100cfa3c8 */
    uint64_t v11_a3d0 = *(uint64_t *)((*(uint64_t *)(frame + 0x5f0)) + ((v9_a30c + (*(uint32_t *)(x0 + v9_a30c))) + (*(uint32_t *)(x0 + v9_a30c)) != x0 ? 1 : 0));  /* 0x100cfa3d0 */
    goto *(v11_a3d0);  /* unresolved indirect jump */  /* 0x100cfa3d8 */
    uint64_t v8_a3ec = (t_9d38 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8)) + (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) ? 1 : 0);  /* 0x100cfa3ec */
    *(uint64_t *)(frame + 0x62c) = v8_a3ec;  /* 0x100cfa3f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x630)) + v8_a3ec));  /* unresolved indirect jump */  /* 0x100cfa400 */
    /* ldr x8, [x22 + 0x10] (untracked base) */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100cfa464;  /* 0x100cfa41c */
L_100cfa420:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cfa458;  /* 0x100cfa450 */
L_100cfa454:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfa454 */
L_100cfa458:;
    goto L_1018dac64;  /* 0x100cfa458 */
L_100cfa45c:;
    uint64_t t_a45c = sub_1017a6f4c(x0 + (*(uint32_t *)(x0 + v9_a30c)), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (x0 sbfiz (*(uint32_t *)(x0 + v9_a30c))) - (*(uint32_t *)(x0 + v9_a30c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cfa45c */
    uint64_t t_a460 = sub_1017a730c(t_a45c, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (x0 sbfiz (*(uint32_t *)(x0 + v9_a30c))) - (*(uint32_t *)(x0 + v9_a30c)), *(uint32_t *)(v2_9938 + 0x10), (*(uint16_t *)(0x74 + 0x64)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, v5_99c0);  /* 0x100cfa460 */
L_100cfa464:;
    ___stack_chk_fail(t_a460, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (x0 sbfiz (*(uint32_t *)(x0 + v9_a30c))) - (*(uint32_t *)(x0 + v9_a30c)));  /* 0x100cfa464 */
}

// ---- 0x100cfa468..0x100cfa9a4 (335 insns) ----
uint64_t sub_100cfa468(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_a5c8;
    uint64_t t_a8f0;
    uint64_t t_a904;
    uint64_t t_a938;
    uint64_t t_a9a0;
    uint64_t v12_a8d8;
    uint64_t v17_a6e0;
    uint64_t v17_a708;
    uint64_t v17_a71c;
    uint64_t v17_a7b8;
    uint64_t v17_a828;
    uint64_t v17_a838;
    uint64_t v17_a858;
    uint64_t v17_a880;
    uint64_t v17_a890;
    uint64_t v1_a7a4;
    uint64_t v1_a8cc;
    uint64_t v2_a6d8;
    uint64_t v2_a720;
    uint64_t v2_a738;
    uint64_t v2_a748;
    uint64_t v3_a6e8;
    uint64_t v8_a8d4;
    uint64_t v8_a94c;
L_100cfa468:;
    *(uint64_t *)(frame + 0x134) = 0x101d91250;  /* 0x100cfa490 */
    *(uint8_t *)(a0 + 0x23f) = 0;  /* 0x100cfa494 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(a0 + 0x4)) == 0x10 ? 1 : 0);  /* 0x100cfa4a8 */
    *(uint64_t *)(frame + 0x124) = 0x101d91260;  /* 0x100cfa4b4 */
    *(uint64_t *)(frame + 0x114) = 0x101d898c0;  /* 0x100cfa4c0 */
    *(uint64_t *)(frame + 0x110) = 0x409;  /* 0x100cfa4c8 */
    *(uint64_t *)(frame + 0x104) = 0x101d91270;  /* 0x100cfa4d4 */
    *(uint64_t *)(frame + 0xf4) = 0x101d91280;  /* 0x100cfa4e0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d91290;  /* 0x100cfa4ec */
    *(uint64_t *)(frame + 0xd4) = 0x101d912a0;  /* 0x100cfa4f8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d898c0;  /* 0x100cfa4fc */
    *(uint64_t *)(frame + 0xc0) = 0x411;  /* 0x100cfa504 */
    *(uint64_t *)(frame + 0xb4) = 0x101d912b0;  /* 0x100cfa510 */
    *(uint64_t *)(frame + 0xa4) = 0x101d912c0;  /* 0x100cfa51c */
    *(uint64_t *)(frame + 0x94) = 0x101d898c0;  /* 0x100cfa520 */
    *(uint64_t *)(frame + 0x90) = 0x413;  /* 0x100cfa528 */
    *(uint64_t *)(frame + 0x84) = 0x101d912d0;  /* 0x100cfa534 */
    *(uint64_t *)(frame + 0x74) = 0x101d898c0;  /* 0x100cfa538 */
    *(uint64_t *)(frame + 0x70) = 0x415;  /* 0x100cfa540 */
    *(uint64_t *)(frame + 0x64) = 0x101d912e0;  /* 0x100cfa54c */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100cfa550 */
    *(uint64_t *)(frame + 0x50) = 0x417;  /* 0x100cfa558 */
    *(uint64_t *)(frame + 0x44) = 0x101d912f0;  /* 0x100cfa564 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cfa568 */
    *(uint64_t *)(frame + 0x30) = 0x419;  /* 0x100cfa570 */
    *(uint64_t *)(frame + 0x24) = 0x101d91300;  /* 0x100cfa57c */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100cfa580 */
    *(uint64_t *)(frame + 0x10) = 0x41b;  /* 0x100cfa588 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfa58c */
    *(uint64_t *)(frame + 0x0) = 0x41c;  /* 0x100cfa594 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x10 ) goto L_100cfa5b8;  /* 0x100cfa59c */
    goto L_100cfa5a0;  /* 0x100cfa59c */
    return a0;  /* 0x100cfa5b4 */
    uint64_t t_a5c8 = sub_100d03ca8(a0, a1, a2, a3, a4, a5);  /* 0x100cfa5c8 */
    *(uint64_t *)(frame + 0x120) = (t_a5c8 == 0x0 ? 1 : 0);  /* 0x100cfa5d4 */
    if ((t_a5c8 == 0x0 ) goto L_100cfa8e8;  /* 0x100cfa5e4 */
    goto L_100cfa5e8;  /* 0x100cfa5e4 */
    *(uint16_t *)(t_a5c8 + 0xc) = *(uint32_t *)(a0 + 0x6c);  /* 0x100cfa5f0 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(t_a5c8)) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100cfa604 */
    if (((*(uint32_t *)(t_a5c8)) == (*(uint32_t *)(a0)) ) goto L_100cfa618;  /* 0x100cfa614 */
    goto L_100cfa938;  /* 0x100cfa614 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(a0 + 0x6c)) == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cfa620 */
    if (((*(uint32_t *)(a0 + 0x6c)) == (*(uint32_t *)(a0 + 0x6c)) ) goto L_100cfa634;  /* 0x100cfa630 */
    goto L_100cfa9a0;  /* 0x100cfa630 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)(t_a5c8 + 0xe)) ? 1 : 0);  /* 0x100cfa640 */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)(t_a5c8 + 0xe)) ) goto L_100cfa9a0;  /* 0x100cfa650 */
    goto L_100cfa654;  /* 0x100cfa650 */
    *(uint64_t *)(t_a5c8 + 0x4) = 0;  /* 0x100cfa658 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cfa664 */
    /* 0x100cfa670: movi d0, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100cfa67c;  /* 0x100cfa678 */
    goto L_100cfa974;  /* 0x100cfa678 */
L_100cfa6a4:;
    *(uint64_t *)(t_a5c8 + 0x14) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c));  /* 0x100cfa6b8 */
    *(uint16_t *)((t_a5c8 + 0x14) + 0x8) = 0x0;  /* 0x100cfa6bc */
    *(uint16_t *)((t_a5c8 + 0x14) + 0xa) = *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x56);  /* 0x100cfa6c4 */
    *(uint16_t *)((t_a5c8 + 0x14) + 0xc) = *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e);  /* 0x100cfa6cc */
    uint64_t v2_a6d8 = (*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x71)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c)));  /* 0x100cfa6d8 */
    uint64_t v17_a6e0 = (*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x71)) + v2_a6d8 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c)));  /* 0x100cfa6e0 */
    uint64_t v3_a6e8 = (*(uint8_t *)((t_a5c8 + 0x14) + 0xe)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c)));  /* 0x100cfa6e8 */
    *(uint8_t *)((t_a5c8 + 0x14) + 0xe) = (v3_a6e8 & (*(uint8_t *)((t_a5c8 + 0x14) + 0xe))) & ~ v17_a6e0;  /* 0x100cfa6fc */
    uint64_t v17_a708 = (-13) & ~ (v3_a6e8 & (*(uint8_t *)((t_a5c8 + 0x14) + 0xe))) & ~ v17_a6e0 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x67));  /* 0x100cfa708 */
    *(uint8_t *)((t_a5c8 + 0x14) + 0xe) = v17_a708;  /* 0x100cfa710 */
    uint64_t v17_a71c = (-1) ^ (*(uint8_t *)(*(uint64_t *)(a0 + 0x18))) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c)));  /* 0x100cfa71c */
    uint64_t v2_a720 = v17_a708 | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c)));  /* 0x100cfa720 */
    *(uint8_t *)((t_a5c8 + 0x14) + 0xe) = v17_a71c & v2_a720;  /* 0x100cfa72c */
    uint64_t v2_a738 = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c))) ? 1 : 0);  /* 0x100cfa738 */
    /* 0x100cfa744: fcmp s1, s2 */
    uint64_t v2_a748 = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) != (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c))) ? 1 : 0);  /* 0x100cfa748 */
    *(uint64_t *)(frame + 0x220) = v2_a748;  /* 0x100cfa74c */
    goto *(dispatch_101d912c0[v2_a748]);  /* table 101d912c0, 64 entries; first: 0x100cfa764, 0x100cfa800, 0x100cfa784, 0x100cfa850, 0x100cfa870, 0x100cfa7b0 ... */  /* 0x100cfa760 */
    *(uint64_t *)(frame + 0x200) = (0x0 == (*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x56)) ? 1 : 0);  /* 0x100cfa770 */
    if ((0x0 == (*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x56)) ) goto L_100cfa850;  /* 0x100cfa780 */
    goto L_100cfa784;  /* 0x100cfa780 */
    *(uint64_t *)(t_a5c8 + 0x4) = (*(uint32_t *)(t_a5c8 + 0x4)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa78c */
    *(uint64_t *)(frame + 0x1e0) = ((*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) ? 1 : 0);  /* 0x100cfa79c */
    uint64_t v1_a7a4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + ((*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) ? 1 : 0));  /* 0x100cfa7a4 */
    goto *(v1_a7a4);  /* unresolved indirect jump */  /* 0x100cfa7ac */
    uint64_t v17_a7b8 = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ubfx (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) == (*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x67)) ? 1 : 0);  /* 0x100cfa7b8 */
    *(uint64_t *)(frame + 0x1c0) = v17_a7b8;  /* 0x100cfa7bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + v17_a7b8));  /* unresolved indirect jump */  /* 0x100cfa7cc */
    *(uint64_t *)(frame + 0x1a0) = (0x1 < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cfa7e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (0x1 < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfa7fc */
    /* 0x100cfa81c: bfxil w5, w3, #0, #1 */
    uint64_t v17_a828 = (0x868afb42 & ~ (*(uint32_t *)(t_a5c8 + 0x4))) | (*(uint32_t *)(t_a5c8 + 0x4)) & ~ 0x868afb42 ^ 0x868a0000 | (*(uint32_t *)(t_a5c8 + 0x4)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa828 */
    *(uint64_t *)(t_a5c8 + 0x4) = v17_a828;  /* 0x100cfa82c */
    uint64_t v17_a838 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (0x1 < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))) == (*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + 0x56)) ? 1 : 0);  /* 0x100cfa838 */
    *(uint64_t *)(frame + 0x200) = v17_a838;  /* 0x100cfa83c */
    goto *(dispatch_101d912d0[v17_a838]);  /* table 101d912d0, 64 entries; first: 0x100cfa784, 0x100cfa850, 0x100cfa870, 0x100cfa7b0, 0x100cfa7d0, 0x100cfa8a8 ... */  /* 0x100cfa84c */
    uint64_t v17_a858 = ((*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + 0x5e)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) ? 1 : 0);  /* 0x100cfa858 */
    *(uint64_t *)(frame + 0x1e0) = v17_a858;  /* 0x100cfa85c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + v17_a858));  /* unresolved indirect jump */  /* 0x100cfa86c */
    uint64_t v17_a880 = (*(uint32_t *)(t_a5c8 + 0x4)) + (*(uint32_t *)(t_a5c8 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) - (*(uint32_t *)(t_a5c8 + 0x4)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa880 */
    *(uint64_t *)(t_a5c8 + 0x4) = v17_a880;  /* 0x100cfa884 */
    uint64_t v17_a890 = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ubfx (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) == (*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + 0x67)) ? 1 : 0);  /* 0x100cfa890 */
    *(uint64_t *)(frame + 0x1c0) = v17_a890;  /* 0x100cfa894 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + v17_a890));  /* unresolved indirect jump */  /* 0x100cfa8a4 */
    *(uint64_t *)(t_a5c8 + 0x4) = (*(uint32_t *)(t_a5c8 + 0x4)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa8b0 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20) + 0x1) < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cfa8c4 */
    uint64_t v1_a8cc = *(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20) + 0x1) < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0));  /* 0x100cfa8cc */
    uint64_t v8_a8d4 = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa8d4 */
    uint64_t v12_a8d8 = (t_a5c8 + 0x14) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa8d8 */
    goto *(v1_a8cc);  /* unresolved indirect jump */  /* 0x100cfa8e0 */
    goto L_100cfa6a4;  /* 0x100cfa8e4 */
L_100cfa8e8:;
    uint64_t t_a8f0 = sub_100d03810(*(uint32_t *)(a0), *(uint32_t *)(a0 + 0x6c), (*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ubfx (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (*(uint32_t *)(t_a5c8 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (0x868afb42 & ~ (*(uint32_t *)(t_a5c8 + 0x4))) | (*(uint32_t *)(t_a5c8 + 0x4)) & ~ 0x868afb42, 0x868a0000);  /* 0x100cfa8f0 */
    uint64_t t_a904 = sub_100d03dc0(x22 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), t_a8f0, (*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ubfx (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (*(uint32_t *)(t_a5c8 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (0x868afb42 & ~ (*(uint32_t *)(t_a5c8 + 0x4))) | (*(uint32_t *)(t_a5c8 + 0x4)) & ~ 0x868afb42, 0x868a0000);  /* 0x100cfa904 */
    *(uint64_t *)(a0 + 0x64) = t_a904;  /* 0x100cfa908 */
    *(uint16_t *)(t_a8f0 + 0xc) = *(uint32_t *)(a0 + 0x6c);  /* 0x100cfa910 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(t_a8f0)) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100cfa924 */
    if (((*(uint32_t *)(t_a8f0)) == (*(uint32_t *)(a0)) ) goto L_100cfa618;  /* 0x100cfa934 */
    goto L_100cfa938;  /* 0x100cfa934 */
    uint64_t t_a938 = sub_1017a8b7c(t_a904, t_a8f0, (*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ubfx (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (*(uint32_t *)(t_a5c8 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (0x868afb42 & ~ (*(uint32_t *)(t_a5c8 + 0x4))) | (*(uint32_t *)(t_a5c8 + 0x4)) & ~ 0x868afb42, 0x868a0000);  /* 0x100cfa938 */
    uint64_t v8_a94c = (*(uint32_t *)(t_a8f0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | ~ (*(uint32_t *)(t_a8f0 + 0x4)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa94c */
    *(uint64_t *)(t_a8f0 + 0x4) = v8_a94c;  /* 0x100cfa950 */
    *(uint64_t *)(frame + 0x230) = (*(uint32_t *)(a0 + 0x6c)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa958 */
    goto *(dispatch_101d912b0[(*(uint32_t *)(a0 + 0x6c)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20))]);  /* table 101d912b0, 64 entries; first: 0x100cfa974, 0x100cfa970, 0x100cfa764, 0x100cfa800, 0x100cfa784, 0x100cfa850 ... */  /* 0x100cfa96c */
    *(uint64_t *)(t_a8f0 + 0x8) = *(uint32_t *)(a0 + 0xe4);  /* 0x100cfa974 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cfa99c;  /* 0x100cfa994 */
L_100cfa998:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfa998 */
L_100cfa99c:;
    goto L_100dfd3d8;  /* 0x100cfa99c */
L_100cfa9a0:;
    uint64_t t_a9a0 = sub_1017a90fc(t_a938, t_a8f0, (*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ubfx (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (*(uint32_t *)(t_a5c8 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (0x868afb42 & ~ (*(uint32_t *)(t_a5c8 + 0x4))) | (*(uint32_t *)(t_a5c8 + 0x4)) & ~ 0x868afb42, 0x868a0000);  /* 0x100cfa9a0 */
}

// ---- 0x100cfa9a4..0x100cfb6b4 (836 insns) ----
uint64_t sub_100cfa9a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_abd0;
    uint64_t t_ac0c;
    uint64_t t_b3cc;
    uint64_t t_b590;
    uint64_t t_b600;
    uint64_t t_b65c;
    uint64_t t_b6a0;
    uint64_t t_b6a4;
    uint64_t t_b6a8;
    uint64_t t_b6ac;
    uint64_t t_b6b0;
    uint64_t v8_b490;
    uint64_t v8_b550;
    uint64_t v8_b57c;
    uint64_t v8_b650;
    uint64_t v9_b45c;
L_100cfa9a4:;
    /* 0x100cfa9cc: fmov s8, s0 */
    *(uint64_t *)(frame + 0x174) = 0x101d91310;  /* 0x100cfa9e4 */
    *(uint64_t *)(frame + 0x170) = ((*(uint32_t *)(0x102080f10)) == 0x0 ? 1 : 0);  /* 0x100cfaa0c */
    *(uint64_t *)(frame + 0x164) = 0x101d898c0;  /* 0x100cfaa10 */
    *(uint64_t *)(frame + 0x160) = 0x41e;  /* 0x100cfaa18 */
    *(uint64_t *)(frame + 0x154) = 0x101d91320;  /* 0x100cfaa24 */
    *(uint64_t *)(frame + 0x144) = 0x101d91330;  /* 0x100cfaa30 */
    *(uint64_t *)(frame + 0x134) = 0x101d91340;  /* 0x100cfaa3c */
    *(uint64_t *)(frame + 0x124) = 0x101d91350;  /* 0x100cfaa48 */
    *(uint64_t *)(frame + 0x114) = 0x101d91360;  /* 0x100cfaa54 */
    *(uint64_t *)(frame + 0x104) = 0x101d91370;  /* 0x100cfaa60 */
    *(uint64_t *)(frame + 0xf4) = 0x101d91380;  /* 0x100cfaa6c */
    *(uint64_t *)(frame + 0xe4) = 0x101d91390;  /* 0x100cfaa78 */
    *(uint64_t *)(frame + 0xd4) = 0x101d913a0;  /* 0x100cfaa84 */
    *(uint64_t *)(frame + 0xc4) = 0x101d913b0;  /* 0x100cfaa90 */
    *(uint64_t *)(frame + 0xb4) = 0x101d898c0;  /* 0x100cfaa94 */
    *(uint64_t *)(frame + 0xb0) = 0x42f;  /* 0x100cfaa9c */
    *(uint64_t *)(frame + 0xa4) = 0x101d913c0;  /* 0x100cfaaa8 */
    *(uint64_t *)(frame + 0x94) = 0x101d913d0;  /* 0x100cfaab4 */
    *(uint64_t *)(frame + 0x84) = 0x101d913e0;  /* 0x100cfaac0 */
    *(uint64_t *)(frame + 0x74) = 0x101d898c0;  /* 0x100cfaac4 */
    *(uint64_t *)(frame + 0x70) = 0x433;  /* 0x100cfaacc */
    *(uint64_t *)(frame + 0x64) = 0x101d913f0;  /* 0x100cfaad8 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100cfaadc */
    *(uint64_t *)(frame + 0x50) = 0x435;  /* 0x100cfaae4 */
    *(uint64_t *)(frame + 0x44) = 0x101d91400;  /* 0x100cfaaf0 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cfaaf4 */
    *(uint64_t *)(frame + 0x30) = 0x437;  /* 0x100cfaafc */
    *(uint64_t *)(frame + 0x24) = 0x101d91410;  /* 0x100cfab08 */
    *(uint64_t *)(frame + 0x14) = 0x101d91420;  /* 0x100cfab14 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfab18 */
    *(uint64_t *)(frame + 0x0) = 0x43a;  /* 0x100cfab20 */
    if (((*(uint32_t *)(0x102080f10)) == 0x0 ) goto L_100cfac10;  /* 0x100cfab30 */
    goto L_100cfab34;  /* 0x100cfab30 */
    *(uint64_t *)(0x102080f10) = 0x1;  /* 0x100cfab38 */
    *(uint64_t *)(frame + 0x150) = (x21 == 0x0 ? 1 : 0);  /* 0x100cfab4c */
    if ((x21 == 0x0 ) goto L_100cfb3c4;  /* 0x100cfab5c */
    goto L_100cfab60;  /* 0x100cfab5c */
    /* ldrb w8, [x21 + 0x237] (untracked base) */
    *(uint64_t *)(frame + 0x130) = (x0 == 0x0 ? 1 : 0);  /* 0x100cfab6c */
    if ((x0 == 0x0 ) goto L_100cfab80;  /* 0x100cfab7c */
    goto L_100cfb6a0;  /* 0x100cfab7c */
    *(uint64_t *)(frame + 0x120) = ((a1 | 0xf000000) == (a1 ^ 0xf0ffffff) ? 1 : 0);  /* 0x100cfab90 */
    if (((a1 | 0xf000000) == (a1 ^ 0xf0ffffff) ) goto L_100cfaba4;  /* 0x100cfaba0 */
    goto L_100cfb6a8;  /* 0x100cfaba0 */
    /* ldrsh w8, [x21 + 0x206] (untracked base) */
    /* ldr w9, [x21 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x110) = (x0 > x0 ? 1 : 0);  /* 0x100cfabb4 */
    if ((x0 > x0 ) goto L_100cfb404;  /* 0x100cfabc4 */
    goto L_100cfabc8;  /* 0x100cfabc4 */
    uint64_t t_abd0 = sub_100d8ab40(0x101d7e900, a1, a1, a3, a4, a5);  /* 0x100cfabd0 */
    *(uint64_t *)(frame + 0x100) = t_abd0;  /* 0x100cfabd4 */
    goto *(dispatch_101d91370[t_abd0]);  /* table 101d91370, 64 entries; first: 0x100cfb3e4, 0x100cfabe8, 0x100cfac0c, 0x100cfb3e4, 0x100cfb434, 0x100cfb6ac ... */  /* 0x100cfabe4 */
    /* ldrsh w8, [x21 + 0x206] (untracked base) */
    /* ldr w9, [x21 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = (x0 > x0 ? 1 : 0);  /* 0x100cfabf8 */
    if ((x0 > x0 ) goto L_100cfb3e4;  /* 0x100cfac08 */
    goto L_100cfac0c;  /* 0x100cfac08 */
    uint64_t t_ac0c = sub_1017ab294(t_abd0, a1, a1, a3, a4, a5);  /* 0x100cfac0c */
    *(uint8_t *)(0x101d7e900) = 0x47;  /* 0x100cfac34 */
    *(uint8_t *)(0x101d7e900 + 0x1) = (0x5 & ~ 0x64) | 0x60;  /* 0x100cfac50 */
    *(uint8_t *)(0x101d7e900 + 0x2) = 0x6c;  /* 0x100cfac60 */
    *(uint8_t *)(0x101d7e900 + 0x3) = (0x1a | ~ 0x89) & 0xed;  /* 0x100cfac7c */
    *(uint8_t *)(0x101d7e900 + 0x4) = 0x6f;  /* 0x100cfac94 */
    *(uint8_t *)(0x101d7e900 + 0x5) = 0x64;  /* 0x100cfaca4 */
    *(uint8_t *)(0x101d7e900 + 0x6) = 0x20;  /* 0x100cfacb4 */
    *(uint8_t *)(0x101d7e900 + 0x7) = 0x54;  /* 0x100cfacc0 */
    *(uint8_t *)(0x101d7e900 + 0x8) = 0x88888861;  /* 0x100cfaccc */
    *(uint8_t *)(0x101d7e900 + 0x9) = 0x62;  /* 0x100cfacdc */
    *(uint8_t *)(0x101d7e900 + 0xa) = 0x9b;  /* 0x100cfacf4 */
    *(uint8_t *)(0x101d7e900 + 0xb) = 0xffffff65;  /* 0x100cfad00 */
    *(uint8_t *)(0x101d7e900 + 0xc) = 0x53;  /* 0x100cfad10 */
    *(uint8_t *)(0x101d7e900 + 0xd) = 0x65;  /* 0x100cfad20 */
    *(uint8_t *)(0x101d7e900 + 0xe) = 0x74;  /* 0x100cfad30 */
    *(uint8_t *)(0x101d7e900 + 0xf) = (0x91 & ~ 0x54) | 0x44 ^ 0xb0;  /* 0x100cfad54 */
    *(uint8_t *)(0x101d7e900 + 0x10) = 0x70;  /* 0x100cfad64 */
    *(uint8_t *)(0x101d7e900 + 0x11) = 0x43;  /* 0x100cfad70 */
    *(uint8_t *)(0x101d7e900 + 0x12) = 0xbe & (0x41 | ~ 0x2e);  /* 0x100cfad90 */
    *(uint8_t *)(0x101d7e900 + 0x13) = 0x6c;  /* 0x100cfad9c */
    *(uint8_t *)(0x101d7e900 + 0x14) = 0x75;  /* 0x100cfada4 */
    *(uint8_t *)(0x101d7e900 + 0x15) = 0x6d;  /* 0x100cfadb4 */
    *(uint8_t *)(0x101d7e900 + 0x16) = 0x6e;  /* 0x100cfadc0 */
    *(uint8_t *)(0x101d7e900 + 0x17) = 0x6a;  /* 0x100cfadd8 */
    *(uint8_t *)(0x101d7e900 + 0x18) = 0xffffffffffffffef;  /* 0x100cfadec */
    *(uint8_t *)(0x101d7e900 + 0x19) = 0x20;  /* 0x100cfadfc */
    *(uint8_t *)(0x101d7e900 + 0x1a) = (0x8d & ~ 0x44) | 0x40 ^ 0xbd;  /* 0x100cfae20 */
    *(uint8_t *)(0x101d7e900 + 0x1b) = 0xbbbbbb6f;  /* 0x100cfae2c */
    *(uint8_t *)(0x101d7e900 + 0x1c) = (0x19 & ~ 0x76) | 0x66;  /* 0x100cfae48 */
    *(uint8_t *)(0x101d7e900 + 0x1d) = 0xc0;  /* 0x100cfae60 */
    *(uint8_t *)(0x101d7e900 + 0x1e) = 0x6d;  /* 0x100cfae70 */
    *(uint8_t *)(0x101d7e900 + 0x1f) = (0x98 & ~ 0xf9) | 0x61;  /* 0x100cfae88 */
    *(uint8_t *)(0x101d7e900 + 0x20) = 0x6e;  /* 0x100cfae90 */
    *(uint8_t *)(0x101d7e900 + 0x21) = 0xba;  /* 0x100cfaeb0 */
    *(uint8_t *)(0x101d7e900 + 0x22) = 0x20;  /* 0x100cfaebc */
    *(uint8_t *)(0x101d7e900 + 0x23) = 0xaf & (0xda | ~ 0xae);  /* 0x100cfaedc */
    *(uint8_t *)(0x101d7e900 + 0x24) = 0x66666669;  /* 0x100cfaee8 */
    *(uint8_t *)(0x101d7e900 + 0x25) = (0xd2 & ~ 0x7) | 0x5 ^ 0xb8;  /* 0x100cfaf0c */
    *(uint8_t *)(0x101d7e900 + 0x26) = 0x6f;  /* 0x100cfaf20 */
    *(uint8_t *)(0x101d7e900 + 0x27) = (0xac | ~ 0x20) & 0x73;  /* 0x100cfaf3c */
    *(uint8_t *)(0x101d7e900 + 0x28) = 0x21;  /* 0x100cfaf48 */
    *(uint8_t *)(0x101d7e900 + 0x29) = 0x36;  /* 0x100cfaf60 */
    *(uint8_t *)(0x101d7e890) = (0xa3 & ~ 0xe0) | 0x40;  /* 0x100cfaf8c */
    *(uint8_t *)(0x101d7e890 + 0x1) = 0x61;  /* 0x100cfaf9c */
    *(uint8_t *)(0x101d7e890 + 0x2) = (0xb & ~ 0xb7) | 0xb4 ^ 0xd0;  /* 0x100cfafc0 */
    *(uint8_t *)(0x101d7e890 + 0x3) = 0x6c;  /* 0x100cfafd0 */
    *(uint8_t *)(0x101d7e890 + 0x4) = (0x92 & ~ 0xb2) | 0x20;  /* 0x100cfafe4 */
    *(uint8_t *)(0x101d7e890 + 0x5) = 0xf2;  /* 0x100cfaffc */
    *(uint8_t *)(0x101d7e890 + 0x6) = 0x2c;  /* 0x100cfb014 */
    *(uint8_t *)(0x101d7e890 + 0x7) = 0x7f;  /* 0x100cfb02c */
    *(uint8_t *)(0x101d7e890 + 0x8) = (0xce & ~ 0x51) | 0x11 ^ 0xea;  /* 0x100cfb050 */
    *(uint8_t *)(0x101d7e890 + 0x9) = 0x6c;  /* 0x100cfb05c */
    *(uint8_t *)(0x101d7e890 + 0xa) = 0x64;  /* 0x100cfb068 */
    *(uint8_t *)(0x101d7e890 + 0xb) = 0x20;  /* 0x100cfb078 */
    *(uint8_t *)(0x101d7e890 + 0xc) = (0xdb & ~ 0x5f) | 0x4 ^ 0xeb;  /* 0x100cfb09c */
    *(uint8_t *)(0x101d7e890 + 0xd) = 0x7e;  /* 0x100cfb0b4 */
    *(uint8_t *)(0x101d7e890 + 0xe) = 0x7f;  /* 0x100cfb0c8 */
    *(uint8_t *)(0x101d7e890 + 0xf) = 0x79;  /* 0x100cfb0d4 */
    /* 0x100cfb0e0: bfxil w21, w22, #0, #4 */
    *(uint8_t *)(0x101d7e890 + 0x10) = 0x2f;  /* 0x100cfb0e4 */
    *(uint8_t *)(0x101d7e890 + 0x11) = 0x33333362;  /* 0x100cfb0f0 */
    *(uint8_t *)(0x101d7e890 + 0x12) = (0x2d & ~ 0x48) | 0x40;  /* 0x100cfb104 */
    *(uint8_t *)(0x101d7e890 + 0x13) = 0x7a;  /* 0x100cfb11c */
    *(uint8_t *)(0x101d7e890 + 0x14) = 0x64;  /* 0x100cfb12c */
    *(uint8_t *)(0x101d7e890 + 0x15) = (0x32 & ~ 0x5d) | 0x4d;  /* 0x100cfb148 */
    *(uint8_t *)(0x101d7e890 + 0x16) = 0x6e;  /* 0x100cfb158 */
    *(uint8_t *)(0x101d7e890 + 0x17) = 0x65;  /* 0x100cfb168 */
    *(uint8_t *)(0x101d7e890 + 0x18) = 0x20;  /* 0x100cfb178 */
    *(uint8_t *)(0x101d7e890 + 0x19) = 0x7f;  /* 0x100cfb18c */
    *(uint8_t *)(0x101d7e890 + 0x1a) = (0x96 & ~ 0xfe) | 0x68;  /* 0x100cfb1a8 */
    *(uint8_t *)(0x101d7e890 + 0x1b) = 0xffffffffffffffef;  /* 0x100cfb1bc */
    *(uint8_t *)(0x101d7e890 + 0x1c) = 0x6c;  /* 0x100cfb1c8 */
    *(uint8_t *)(0x101d7e890 + 0x1d) = 0x65;  /* 0x100cfb1d8 */
    *(uint8_t *)(0x101d7e890 + 0x1e) = (0x89 & ~ 0xa9) | 0x20;  /* 0x100cfb1f4 */
    *(uint8_t *)(0x101d7e890 + 0x1f) = 0x69;  /* 0x100cfb200 */
    *(uint8_t *)(0x101d7e890 + 0x20) = 0x6e;  /* 0x100cfb20c */
    *(uint8_t *)(0x101d7e890 + 0x21) = 0xfd;  /* 0x100cfb224 */
    *(uint8_t *)(0x101d7e890 + 0x22) = (0xb4 | ~ 0x9) & 0x4b;  /* 0x100cfb240 */
    *(uint8_t *)(0x101d7e890 + 0x23) = 0x75;  /* 0x100cfb254 */
    *(uint8_t *)(0x101d7e890 + 0x24) = 0x67;  /* 0x100cfb264 */
    *(uint8_t *)(0x101d7e890 + 0x25) = 0x69;  /* 0x100cfb278 */
    *(uint8_t *)(0x101d7e890 + 0x26) = 0x6e;  /* 0x100cfb284 */
    *(uint8_t *)(0x101d7e890 + 0x27) = 0x54;  /* 0x100cfb294 */
    *(uint8_t *)(0x101d7e890 + 0x28) = 0x61;  /* 0x100cfb2a0 */
    *(uint8_t *)(0x101d7e890 + 0x29) = 0xffffff62;  /* 0x100cfb2ac */
    *(uint8_t *)(0x101d7e890 + 0x2a) = 0x7d;  /* 0x100cfb2c4 */
    *(uint8_t *)(0x101d7e890 + 0x2b) = 0x65;  /* 0x100cfb2d0 */
    *(uint8_t *)(0x101d7e890 + 0x2c) = 0x28;  /* 0x100cfb2e0 */
    *(uint8_t *)(0x101d7e890 + 0x2d) = 0x2b;  /* 0x100cfb2f4 */
    *(uint8_t *)(0x101d7e890 + 0x2e) = (0xd9 | ~ 0x6) & 0x26;  /* 0x100cfb310 */
    *(uint8_t *)(0x101d7e890 + 0x2f) = 0x73;  /* 0x100cfb31c */
    *(uint8_t *)(0x101d7e890 + 0x30) = 0x63;  /* 0x100cfb32c */
    *(uint8_t *)(0x101d7e890 + 0x31) = (0xae & ~ 0xc1) | 0x41;  /* 0x100cfb344 */
    *(uint8_t *)(0x101d7e890 + 0x32) = 0x70;  /* 0x100cfb350 */
    *(uint8_t *)(0x101d7e890 + 0x33) = 0xda & (0x2f | ~ 0x4a);  /* 0x100cfb368 */
    *(uint8_t *)(0x101d7e890 + 0x34) = (0xa4 & ~ 0x9) | 0x9 ^ 0x8c;  /* 0x100cfb388 */
    *(uint8_t *)(0x101d7e890 + 0x35) = 0x0;  /* 0x100cfb394 */
    *(uint64_t *)(dispatch_table_101d91380[(x0 > x0 ? 1 : 0)]) = 0x1;  /* 0x100cfb39c */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x100cfb3b0 */
    goto L_100cfab60;  /* dispatch[0] */  /* 0x100cfb3c0 */
    uint64_t t_b3cc = sub_100d8ab40(0x101d7e890, 0xd0, a1, 0x4b, 0x76, 0x24);  /* 0x100cfb3cc */
    *(uint64_t *)(frame + 0x140) = t_b3cc;  /* 0x100cfb3d0 */
    goto *(dispatch_101d91330[t_b3cc]);  /* table 101d91330, 64 entries; first: 0x100cfb3e4, 0x100cfb6a4, 0x100cfb6a0, 0x100cfab80, 0x100cfb6a8, 0x100cfaba4 ... */  /* 0x100cfb3e0 */
    return t_b3cc;  /* 0x100cfb400 */
    /* 0x100cfb410: smaddl x22, w8, w9, x10 */
    /* 0x100cfb418: ccmp x22, x11, #2, ge */
    *(uint64_t *)(frame + 0x2c0) = (dispatch_table_101d91330[t_b3cc] >= 0x0 ? 1 : 0);  /* 0x100cfb420 */
    if ((dispatch_table_101d91330[t_b3cc] >= 0x0 ) goto L_100cfb6ac;  /* 0x100cfb430 */
    goto L_100cfb434;  /* 0x100cfb430 */
    *(uint16_t *)(0x69 + 0x206) = (dispatch_table_101d91330[t_b3cc] & 0x1) + (dispatch_table_101d91330[t_b3cc] | 0x1);  /* 0x100cfb440 */
    /* 0x100cfb44c: fcmp s8, #0.0 */
    uint64_t v9_b45c = (dispatch_table_101d91330[t_b3cc] != 0x0 ? 0 : (dispatch_table_101d91330[t_b3cc] > 0x0 ? 1 : 0) & (*(uint8_t *)(0x69 + 0x244)));  /* 0x100cfb45c */
    *(uint64_t *)(frame + 0x2b0) = v9_b45c;  /* 0x100cfb460 */
    goto *(dispatch_101d913a0[v9_b45c]);  /* table 101d913a0, 64 entries; first: 0x100cfb474, 0x100cfb6b0, 0x100cfb4a8, 0x100cfb4fc, 0x100cfb530, 0x100cfb54c ... */  /* 0x100cfb470 */
    /* 0x100cfb47c: fcmp s8, #0.0 */
    uint64_t v8_b490 = ((a1 ^ 0xffffffe7) ands a1 == 0x0 ? 1 : 0) csinc 0 & ((a1 ^ 0xffffffe7) ands a1 == 0x0 ? 1 : 0) ^ ((a1 ^ 0xffffffe7) ands a1 > 0x0 ? 1 : 0) ^ 0x1;  /* 0x100cfb490 */
    *(uint64_t *)(frame + 0x2a0) = v8_b490;  /* 0x100cfb494 */
    goto *(dispatch_101d913b0[v8_b490]);  /* table 101d913b0, 64 entries; first: 0x100cfb4a8, 0x100cfb4fc, 0x100cfb530, 0x100cfb54c, 0x100cfb4a8, 0x100cfb568 ... */  /* 0x100cfb4a4 */
    *(uint64_t *)(frame + 0x240) = (a1 == 0x40000 ? 1 : 0);  /* 0x100cfb4b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + (a1 == 0x40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfb4c0 */
    *(uint16_t *)(0x69 + 0x208) = (*(uint16_t *)(0x69 + 0x208)) + 0x1;  /* 0x100cfb4f4 */
    goto L_100cfb588;  /* 0x100cfb4f8 */
L_100cfb4fc:;
    *(uint64_t *)(frame + 0x280) = ((*(uint16_t *)(0x69 + 0x4)) + (*(uint16_t *)(0x69 + 0x4)) | 0xe000 + 0x1 < 0x4 ? 1 : 0);  /* 0x100cfb51c */
    if (((*(uint16_t *)(0x69 + 0x4)) + (*(uint16_t *)(0x69 + 0x4)) | 0xe000 + 0x1 < 0x4 ) goto L_100cfb54c;  /* 0x100cfb52c */
    goto L_100cfb530;  /* 0x100cfb52c */
    *(uint64_t *)(frame + 0x270) = ((*(uint16_t *)(0x69 + 0x4)) + (*(uint16_t *)(0x69 + 0x4)) | 0xe000 + 0x1 == 0x4 ? 1 : 0);  /* 0x100cfb538 */
    if (((*(uint16_t *)(0x69 + 0x4)) + (*(uint16_t *)(0x69 + 0x4)) | 0xe000 + 0x1 == 0x4 ) goto L_100cfb568;  /* 0x100cfb548 */
    goto L_100cfb4a8;  /* 0x100cfb548 */
    uint64_t v8_b550 = ((dispatch_table_101d913d0[((*(uint16_t *)(0x69 + 0x4)) + (*(uint16_t *)(0x69 + 0x4)) | 0xe000 + 0x1 == 0x4 ? 1 : 0)]) == 0x2 ? 1 : 0);  /* 0x100cfb550 */
    *(uint64_t *)(frame + 0x260) = v8_b550;  /* 0x100cfb554 */
    goto *(dispatch_101d913e0[v8_b550]);  /* table 101d913e0, 64 entries; first: 0x100cfb4a8, 0x100cfb568, 0x100cfb4c4, 0x100cfb588, 0x100cfb5b4, 0x100cfb5d8 ... */  /* 0x100cfb564 */
    *(uint64_t *)(frame + 0x240) = ((0xd4ba975c & ~ a1) | (a1 & ~ 0xd4ba975c) ^ 0xd4ba875c | (a1 & 0x1000) | 0x10 == 0x40000 ? 1 : 0);  /* 0x100cfb574 */
    uint64_t v8_b57c = *(uint64_t *)((*(uint64_t *)(frame + 0x244)) + ((0xd4ba975c & ~ a1) | (a1 & ~ 0xd4ba975c) ^ 0xd4ba875c | (a1 & 0x1000) | 0x10 == 0x40000 ? 1 : 0));  /* 0x100cfb57c */
    goto *(v8_b57c);  /* unresolved indirect jump */  /* 0x100cfb584 */
L_100cfb588:;
    uint64_t t_b590 = sub_100cf2f3c(0x69, 0x2f, (0xd4ba975c & ~ a1) | (a1 & ~ 0xd4ba975c) ^ 0xd4ba875c | (a1 & 0x1000) | 0x10, 0x4b, 0x76, 0x24);  /* 0x100cfb590 */
    *(uint64_t *)(0x2f + 0x34) = a2;  /* 0x100cfb594 */
    *(uint64_t *)(0x2f + 0x20) = s8;  /* 0x100cfb598 */
    *(uint64_t *)(frame + 0x220) = *(uint8_t *)(0x69 + 0x239);  /* 0x100cfb5a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + *(uint8_t *)(0x69 + 0x239)));  /* unresolved indirect jump */  /* 0x100cfb5b0 */
    *(uint16_t *)(0x2f + 0x54) = 0xffff;  /* 0x100cfb5b8 */
    *(uint64_t *)(frame + 0x200) = (a0 == 0x0 ? 1 : 0);  /* 0x100cfb5c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfb5d4 */
    /* 0x100cfb5e4: fcmp s1, #0.0 */
    /* 0x100cfb5e8: movi d1, #0000000000000000 */
    /* 0x100cfb5ec: fccmp s0, s1, #0, mi */
    uint64_t t_b600 = sub_100cfb6b4(0x69, 0x2f, (a0 < 0 ? 1 : 0) | ~ (*(uint32_t *)(0x69 + 0x60)), 0x4b, 0x76, 0x24);  /* 0x100cfb600 */
    *(uint16_t *)(0x2f + 0x54) = *(uint32_t *)(0x2f + 0x1c);  /* 0x100cfb608 */
    *(uint64_t *)(frame + 0x200) = (a0 == (*(uint32_t *)(0x2f + 0x1c)) ? 1 : 0);  /* 0x100cfb614 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + (a0 == (*(uint32_t *)(0x2f + 0x1c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfb624 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint8_t *)(a0)) == (*(uint32_t *)(0x2f + 0x1c)) ? 1 : 0);  /* 0x100cfb634 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + ((*(uint8_t *)(a0)) == (*(uint32_t *)(0x2f + 0x1c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfb644 */
    uint64_t v8_b650 = ((*(uint8_t *)(a0)) < (*(uint32_t *)(0x2f + 0x1c)) ? 0 : (*(uint32_t *)(0x69 + 0x190)) subs (*(uint32_t *)(0x2f + 0x1c)));  /* 0x100cfb650 */
    *(uint16_t *)(0x2f + 0x54) = v8_b650;  /* 0x100cfb654 */
    uint64_t t_b65c = (uint64_t)_strlen(a0);  /* 0x100cfb65c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cfb69c;  /* 0x100cfb694 */
L_100cfb698:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfb698 */
L_100cfb69c:;
    goto L_100d85a20;  /* 0x100cfb69c */
L_100cfb6a0:;
    uint64_t t_b6a0 = sub_1017a9c20(*(uint32_t *)(0x2f + 0x1c) + 0x69, a0, (a0 + t_b65c) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6a0 */
    uint64_t t_b6a4 = sub_1017acebc(t_b6a0, a0, (a0 + t_b65c) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6a4 */
    uint64_t t_b6a8 = sub_1017aa694(t_b6a4, a0, (a0 + t_b65c) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6a8 */
    uint64_t t_b6ac = sub_1017ac9cc(t_b6a8, a0, (a0 + t_b65c) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6ac */
    uint64_t t_b6b0 = sub_1017abd00(t_b6ac, a0, (a0 + t_b65c) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6b0 */
}

// ---- 0x100cfb6b4..0x100cfb8e0 (139 insns) ----
uint64_t sub_100cfb6b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_b8dc;
    uint64_t v8_b870;
    uint64_t v9_b868;
    uint64_t v9_b8b4;
L_100cfb6b4:;
    *(uint64_t *)(frame + 0x94) = 0x101d91430;  /* 0x100cfb6d0 */
    *(uint64_t *)(frame + 0x90) = ((a2 | 0xfffffffe) == 0x1 ? 1 : 0);  /* 0x100cfb6ec */
    *(uint64_t *)(frame + 0x84) = 0x101d91440;  /* 0x100cfb6f8 */
    *(uint64_t *)(frame + 0x74) = 0x101d898c0;  /* 0x100cfb704 */
    *(uint64_t *)(frame + 0x70) = 0x43d;  /* 0x100cfb70c */
    *(uint64_t *)(frame + 0x64) = 0x101d91450;  /* 0x100cfb718 */
    *(uint64_t *)(frame + 0x54) = 0x101d91460;  /* 0x100cfb724 */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100cfb728 */
    *(uint64_t *)(frame + 0x40) = 0x441;  /* 0x100cfb730 */
    *(uint64_t *)(frame + 0x34) = 0x101d91470;  /* 0x100cfb73c */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100cfb740 */
    *(uint64_t *)(frame + 0x20) = 0x443;  /* 0x100cfb748 */
    *(uint64_t *)(frame + 0x14) = 0x101d91480;  /* 0x100cfb754 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfb758 */
    *(uint64_t *)(frame + 0x0) = 0x445;  /* 0x100cfb760 */
    if (((a2 | 0xfffffffe) == 0x1 ) goto L_100cfb7b4;  /* 0x100cfb768 */
    goto L_100cfb76c;  /* 0x100cfb768 */
    /* 0x100cfb778: fmov s1, #-1.00000000 */
    /* 0x100cfb77c: fcsel s2, s1, s0, eq */
    /* 0x100cfb780: fcmp s0, #0.0 */
    /* 0x100cfb788: fcsel s2, s2, s1, gt */
    /* 0x100cfb790: fcsel s0, s0, s1, ne */
    *(uint64_t *)(a1 + 0x10) = *(uint32_t *)(a1 + 0x20);  /* 0x100cfb794 */
    *(uint64_t *)(a1 + 0x1c) = *(uint32_t *)(a1 + 0x20);  /* 0x100cfb798 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a1)) > (*(uint32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100cfb79c */
    if (((*(uint32_t *)(a1)) > (*(uint32_t *)(a1 + 0x20)) ) goto L_100cfb7b0;  /* 0x100cfb7ac */
    goto L_100cfb7b4;  /* 0x100cfb7ac */
    *(uint8_t *)(a1 + 0x6f) = 0;  /* 0x100cfb7b0 */
    *(uint64_t *)(frame + 0x60) = ((a2 ^ (*(uint32_t *)(a1 + 0x20))) == a2 ? 1 : 0);  /* 0x100cfb7c0 */
    if (((a2 ^ (*(uint32_t *)(a1 + 0x20))) == a2 ) goto L_100cfb890;  /* 0x100cfb7d0 */
    goto L_100cfb7d4;  /* 0x100cfb7d0 */
    /* 0x100cfb7dc: ccmp x10, x1, #0, ls */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x18)) <= a1 ? 1 : 0);  /* 0x100cfb7e4 */
    if (((*(uint64_t *)(a0 + 0x18)) <= a1 ) goto L_100cfb8dc;  /* 0x100cfb7f4 */
    goto L_100cfb7f8;  /* 0x100cfb7f4 */
    *(uint16_t *)(a1 + 0x56) = (a1 - (*(uint64_t *)(a0 + 0x18))) >> (*(uint32_t *)(a1 + 0x20)) * 0x4f720000;  /* 0x100cfb80c */
    *(uint64_t *)(frame + 0x30) = (a2 == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100cfb818 */
    if ((a2 == (*(uint32_t *)(a1 + 0x20)) ) goto L_100cfb82c;  /* 0x100cfb828 */
    goto L_100cfb8ac;  /* 0x100cfb828 */
    *(uint64_t *)(frame + 0x10) = (a2 == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100cfb834 */
    if ((a2 == (*(uint32_t *)(a1 + 0x20)) ) goto L_100cfb884;  /* 0x100cfb844 */
    goto L_100cfb848;  /* 0x100cfb844 */
    uint64_t v9_b868 = ((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) | (*(uint32_t *)(a1 + 0x20)) + (*(uint32_t *)(a1 + 0x20)) == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100cfb868 */
    *(uint16_t *)(a1 + 0x5e) = v9_b868;  /* 0x100cfb86c */
    uint64_t v8_b870 = ((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) | (*(uint32_t *)(a1 + 0x20)) + (*(uint32_t *)(a1 + 0x20)) == (*(uint32_t *)(a1 + 0x20)) ? 0 : (*(uint32_t *)(a1 + 0x20)) cinc (*(uint32_t *)(a1 + 0x20)));  /* 0x100cfb870 */
    *(uint8_t *)(a1 + 0x71) = (*(uint8_t *)(a1 + 0x71)) & (*(uint32_t *)(a1 + 0x20)) | v8_b870;  /* 0x100cfb880 */
    return a0;  /* 0x100cfb88c */
    *(uint64_t *)(frame + 0xe0) = (a2 == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100cfb898 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + (a2 == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfb8a8 */
    uint64_t v9_b8b4 = ((*(uint8_t *)(a1 + 0x71)) & (*(uint32_t *)(a1 + 0x20)) | v8_b870 ^ (*(uint32_t *)(a1 + 0x20)) == (*(uint8_t *)(a1 + 0x71)) & (*(uint32_t *)(a1 + 0x20)) | v8_b870 ? 1 : 0);  /* 0x100cfb8b4 */
    *(uint8_t *)(a1 + 0x68) = v9_b8b4;  /* 0x100cfb8b8 */
    *(uint8_t *)(a1 + 0x67) = v9_b8b4;  /* 0x100cfb8bc */
    *(uint64_t *)(frame + 0xc0) = (a2 == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100cfb8c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + (a2 == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfb8d8 */
    uint64_t t_b8dc = sub_1017ad828(a0, a1, a2, a3, a4, a5);  /* 0x100cfb8dc */
}

// ---- 0x100cfb8e0..0x100cfc29c (623 insns) ----
uint64_t sub_100cfb8e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_bf5c;
    uint64_t t_bf74;
    uint64_t t_c17c;
    uint64_t t_c180;
    uint64_t t_c184;
    uint64_t t_c188;
    uint64_t t_c18c;
    uint64_t t_c190;
    uint64_t t_c194;
    uint64_t t_c198;
    uint64_t t_c19c;
    uint64_t v0_c088;
    uint64_t v0_c220;
    uint64_t v10_bab8;
    uint64_t v11_bacc;
    uint64_t v11_c040;
    uint64_t v12_bf90;
    uint64_t v12_c12c;
    uint64_t v12_c140;
    uint64_t v12_c158;
    uint64_t v13_c04c;
    uint64_t v13_c0ec;
    uint64_t v14_c0dc;
    uint64_t v15_c030;
    uint64_t v15_c0ac;
    uint64_t v8_c1bc;
    uint64_t v8_c22c;
    uint64_t v8_c268;
    uint64_t v9_ba60;
    uint64_t v9_bf3c;
    uint64_t v9_bfa4;
    uint64_t v9_bfb0;
    uint64_t v9_bfd4;
    uint64_t v9_c118;
    uint64_t v9_c1c8;
L_100cfb8e0:;
    *(uint64_t *)(frame + 0x130) = 0x101d91490;  /* 0x100cfb900 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint32_t *)(0x102080f14)) == 0x0 ? 1 : 0);  /* 0x100cfb928 */
    *(uint64_t *)(frame + 0x120) = 0x101d898c0;  /* 0x100cfb92c */
    *(uint64_t *)(frame + 0x11c) = 0x447;  /* 0x100cfb934 */
    *(uint64_t *)(frame + 0x110) = 0x101d914a0;  /* 0x100cfb940 */
    *(uint64_t *)(frame + 0x100) = 0x101d914b0;  /* 0x100cfb94c */
    *(uint64_t *)(frame + 0xf0) = 0x101d914c0;  /* 0x100cfb958 */
    *(uint64_t *)(frame + 0xe0) = 0x101d914d0;  /* 0x100cfb964 */
    *(uint64_t *)(frame + 0xd0) = 0x101d914e0;  /* 0x100cfb970 */
    *(uint64_t *)(frame + 0xc0) = 0x101d914f0;  /* 0x100cfb97c */
    *(uint64_t *)(frame + 0xb0) = 0x101d898c0;  /* 0x100cfb980 */
    *(uint64_t *)(frame + 0xac) = 0x452;  /* 0x100cfb988 */
    *(uint64_t *)(frame + 0xa0) = 0x101d91500;  /* 0x100cfb994 */
    *(uint64_t *)(frame + 0x90) = 0x101d898c0;  /* 0x100cfb998 */
    *(uint64_t *)(frame + 0x8c) = 0x454;  /* 0x100cfb9a0 */
    *(uint64_t *)(frame + 0x80) = 0x101d91510;  /* 0x100cfb9ac */
    *(uint64_t *)(frame + 0x70) = 0x101d91520;  /* 0x100cfb9b8 */
    *(uint64_t *)(frame + 0x60) = 0x101d91530;  /* 0x100cfb9c4 */
    *(uint64_t *)(frame + 0x50) = 0x101d91540;  /* 0x100cfb9d0 */
    *(uint64_t *)(frame + 0x40) = 0x101d91550;  /* 0x100cfb9dc */
    *(uint64_t *)(frame + 0x30) = 0x101d91560;  /* 0x100cfb9e8 */
    *(uint64_t *)(frame + 0x20) = 0x101d91570;  /* 0x100cfb9f4 */
    *(uint64_t *)(frame + 0x10) = 0x101d898c0;  /* 0x100cfb9f8 */
    *(uint64_t *)(frame + 0xc) = 0x462;  /* 0x100cfba00 */
    *(uint64_t *)(frame + 0x0) = 0x101d91580;  /* 0x100cfba0c */
    if (((*(uint32_t *)(0x102080f14)) == 0x0 ) goto L_100cfbad4;  /* 0x100cfba1c */
    goto L_100cfba20;  /* 0x100cfba1c */
    *(uint64_t *)(0x102080f14) = 0x1;  /* 0x100cfba24 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100cfba38 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ) goto L_100cfbf54;  /* 0x100cfba48 */
    goto L_100cfba4c;  /* 0x100cfba48 */
    *(uint64_t *)(frame + 0xec) = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x237)) == 0x0 ? 1 : 0);  /* 0x100cfba58 */
    uint64_t v9_ba60 = dispatch_table_101d914c0[((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x237)) == 0x0 ? 1 : 0)];  /* 0x100cfba60 */
    goto *(v9_ba60);  /* unresolved indirect jump */  /* 0x100cfba68 */
    *(uint64_t *)(frame + 0xdc) = (a0 > 0x1ff ? 1 : 0);  /* 0x100cfba74 */
    if ((a0 > 0x1ff ) goto L_100cfc198;  /* 0x100cfba84 */
    goto L_100cfba88;  /* 0x100cfba84 */
    *(uint64_t *)(frame + 0xcc) = (a1 > 0x7f ? 1 : 0);  /* 0x100cfba90 */
    if ((a1 > 0x7f ) goto L_100cfc19c;  /* 0x100cfbaa0 */
    goto L_100cfbaa4;  /* 0x100cfbaa0 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) == 0x1000000 ? 1 : 0);  /* 0x100cfbab0 */
    uint64_t v10_bab8 = dispatch_table_101d914f0[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) == 0x1000000 ? 1 : 0)];  /* 0x100cfbab8 */
    goto *(v10_bab8);  /* unresolved indirect jump */  /* 0x100cfbac0 */
    uint64_t v11_bacc = (a0 < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? a0 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c));  /* 0x100cfbacc */
    goto L_100cfbf7c;  /* 0x100cfbad0 */
L_100cfbad4:;
    *(uint8_t *)(0x101d7e970) = 0x43;  /* 0x100cfbaf0 */
    *(uint8_t *)(0x101d7e970 + 0x1) = 0x61;  /* 0x100cfbb00 */
    *(uint8_t *)(0x101d7e970 + 0x2) = 0x6c;  /* 0x100cfbb0c */
    *(uint8_t *)(0x101d7e970 + 0x3) = 0xffffff6c;  /* 0x100cfbb18 */
    *(uint8_t *)(0x101d7e970 + 0x4) = (0x28 & ~ 0xdf) | 0xd7 ^ 0xd7;  /* 0x100cfbb38 */
    *(uint8_t *)(0x101d7e970 + 0x5) = (0x5b & ~ 0xab) | 0xa0 ^ 0xffffff83;  /* 0x100cfbb58 */
    /* 0x100cfbb68: bfxil w12, w13, #0, #2 */
    *(uint8_t *)(0x101d7e970 + 0x6) = 0x69;  /* 0x100cfbb74 */
    *(uint8_t *)(0x101d7e970 + 0x7) = 0x7f;  /* 0x100cfbb8c */
    *(uint8_t *)(0x101d7e970 + 0x8) = 0x2 | (0xe9 & ~ 0x63);  /* 0x100cfbbac */
    *(uint8_t *)(0x101d7e970 + 0x9) = 0x6c;  /* 0x100cfbbbc */
    *(uint8_t *)(0x101d7e970 + 0xa) = 0x64;  /* 0x100cfbbcc */
    *(uint8_t *)(0x101d7e970 + 0xb) = (0xed & ~ 0xe0) | 0x0 ^ 0x2d;  /* 0x100cfbbf0 */
    *(uint8_t *)(0x101d7e970 + 0xc) = 0x6f;  /* 0x100cfbc08 */
    *(uint8_t *)(0x101d7e970 + 0xd) = 0xeeeeee6e;  /* 0x100cfbc14 */
    *(uint8_t *)(0x101d7e970 + 0xe) = 0x6c;  /* 0x100cfbc20 */
    *(uint8_t *)(0x101d7e970 + 0xf) = (0x9b & ~ 0xe2) | 0x60;  /* 0x100cfbc3c */
    *(uint8_t *)(0x101d7e970 + 0x10) = (0xb6 | ~ 0x69) & 0x69;  /* 0x100cfbc58 */
    *(uint8_t *)(0x101d7e970 + 0x11) = 0x62;  /* 0x100cfbc70 */
    *(uint8_t *)(0x101d7e970 + 0x12) = (0x6b | ~ 0xf1) & 0xf5;  /* 0x100cfbc8c */
    *(uint8_t *)(0x101d7e970 + 0x13) = 0x20;  /* 0x100cfbc98 */
    *(uint8_t *)(0x101d7e970 + 0x14) = 0xa5;  /* 0x100cfbcb4 */
    *(uint8_t *)(0x101d7e970 + 0x15) = 0x6f;  /* 0x100cfbcbc */
    *(uint8_t *)(0x101d7e970 + 0x16) = (0x64 & ~ 0xbf) | 0x9b ^ 0xb5;  /* 0x100cfbcd8 */
    *(uint8_t *)(0x101d7e970 + 0x17) = 0x65;  /* 0x100cfbce4 */
    *(uint8_t *)(0x101d7e970 + 0x18) = 0xff & (0x50 | ~ 0x70);  /* 0x100cfbd04 */
    *(uint8_t *)(0x101d7e970 + 0x19) = 0x77;  /* 0x100cfbd1c */
    *(uint8_t *)(0x101d7e970 + 0x1a) = 0x55555568;  /* 0x100cfbd28 */
    *(uint8_t *)(0x101d7e970 + 0x1b) = (0x6a & ~ 0x3) | 0x1;  /* 0x100cfbd44 */
    *(uint8_t *)(0x101d7e970 + 0x1c) = (0xb5 & ~ 0xd9) | 0x48;  /* 0x100cfbd5c */
    *(uint8_t *)(0x101d7e970 + 0x1d) = 0x65;  /* 0x100cfbd6c */
    *(uint8_t *)(0x101d7e970 + 0x1e) = 0x46;  /* 0x100cfbd88 */
    *(uint8_t *)(0x101d7e970 + 0x1f) = 0x69;  /* 0x100cfbd94 */
    *(uint8_t *)(0x101d7e970 + 0x20) = 0x6e;  /* 0x100cfbda4 */
    *(uint8_t *)(0x101d7e970 + 0x21) = 0x20;  /* 0x100cfbdb4 */
    *(uint8_t *)(0x101d7e970 + 0x22) = 0x42;  /* 0x100cfbdc4 */
    *(uint8_t *)(0x101d7e970 + 0x23) = (0x5f | ~ 0xc5) & 0xe5;  /* 0x100cfbde0 */
    *(uint8_t *)(0x101d7e970 + 0x24) = 0x67;  /* 0x100cfbdec */
    *(uint8_t *)(0x101d7e970 + 0x25) = (0xf5 & ~ 0x9c) | 0x8;  /* 0x100cfbe08 */
    *(uint8_t *)(0x101d7e970 + 0x26) = 0xffffff6e;  /* 0x100cfbe14 */
    *(uint8_t *)(0x101d7e970 + 0x27) = (0x46 & ~ 0x2b) | 0x29 ^ 0x39;  /* 0x100cfbe38 */
    *(uint8_t *)(0x101d7e970 + 0x28) = 0x69;  /* 0x100cfbe50 */
    *(uint8_t *)(0x101d7e970 + 0x29) = 0xffffff62;  /* 0x100cfbe5c */
    *(uint8_t *)(0x101d7e970 + 0x2a) = (0xd8 & ~ 0x14) | 0x4 ^ 0xa0;  /* 0x100cfbe7c */
    *(uint8_t *)(0x101d7e970 + 0x2b) = 0x65;  /* 0x100cfbe8c */
    *(uint8_t *)(0x101d7e970 + 0x2c) = (0x30 & ~ 0x18) | 0x8;  /* 0x100cfbea4 */
    *(uint8_t *)(0x101d7e970 + 0x2d) = 0x29;  /* 0x100cfbeac */
    *(uint8_t *)(0x101d7e970 + 0x2e) = 0x20;  /* 0x100cfbeb8 */
    /* 0x100cfbec8: bfxil w17, w14, #0, #6 */
    *(uint8_t *)(0x101d7e970 + 0x2f) = (0xc0 & ~ 0x4e) ^ 0xfffffffd;  /* 0x100cfbed0 */
    *(uint8_t *)(0x101d7e970 + 0x30) = 0x9c;  /* 0x100cfbedc */
    *(uint8_t *)(0x101d7e970 + 0x31) = 0x6f;  /* 0x100cfbee8 */
    *(uint8_t *)(0x101d7e970 + 0x32) = 0x70;  /* 0x100cfbef4 */
    *(uint8_t *)(0x101d7e970 + 0x33) = 0x75;  /* 0x100cfbf08 */
    *(uint8_t *)(0x101d7e970 + 0x34) = 0x21;  /* 0x100cfbf18 */
    *(uint8_t *)(0x101d7e970 + 0x35) = 0x0;  /* 0x100cfbf24 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) = 0x1;  /* 0x100cfbf2c */
    uint64_t v9_bf3c = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4))) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100cfbf3c */
    *(uint64_t *)(frame + 0x10c) = v9_bf3c;  /* 0x100cfbf40 */
    goto *(dispatch_101d914a0[v9_bf3c]);  /* table 101d914a0, 64 entries; first: 0x100cfba4c, 0x100cfbf54, 0x100cfbfe0, 0x100cfbf74, 0x100cfc194, 0x100cfba6c ... */  /* 0x100cfbf50 */
    uint64_t t_bf5c = sub_100d8ab40(0x101d7e970, a1, 0x27, 0x94, a4, a5);  /* 0x100cfbf5c */
    *(uint64_t *)(frame + 0xfc) = t_bf5c;  /* 0x100cfbf60 */
    goto *(dispatch_101d914b0[t_bf5c]);  /* table 101d914b0, 64 entries; first: 0x100cfbfe0, 0x100cfbf74, 0x100cfc194, 0x100cfba6c, 0x100cfba88, 0x100cfc198 ... */  /* 0x100cfbf70 */
    uint64_t t_bf74 = sub_1017b12d0(t_bf5c, a1, 0x27, 0x94, a4, a5);  /* 0x100cfbf74 */
L_100cfbf7c:;
    /* 0x100cfbf84: fcmp s0, #0.0 */
    *(uint16_t *)(dispatch_table_101d914b0[t_bf5c] + 0x22a) = 0x0;  /* 0x100cfbf88 */
    uint64_t v12_bf90 = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4))) + 0x2298)) != 0x0 ? 0x0 : 0);  /* 0x100cfbf90 */
    *(uint16_t *)(dispatch_table_101d914b0[t_bf5c] + 0x22c) = v12_bf90;  /* 0x100cfbf94 */
    uint64_t v9_bfa4 = ((dispatch_table_101d914a0[v9_bf3c] | (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98))) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 0 : a1);  /* 0x100cfbfa4 */
    *(uint16_t *)(dispatch_table_101d914b0[t_bf5c] + 0x226) = v9_bfa4;  /* 0x100cfbfa8 */
    /* 0x100cfbfac: fcmp s1, #0.0 */
    uint64_t v9_bfb0 = ((dispatch_table_101d914a0[v9_bf3c] | (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98))) != (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? v9_bfa4 : 0);  /* 0x100cfbfb0 */
    *(uint16_t *)(dispatch_table_101d914b0[t_bf5c] + 0x228) = v9_bfb0;  /* 0x100cfbfb4 */
    *(uint8_t *)(dispatch_table_101d914b0[t_bf5c] + 0x243) = (v9_bfb0 == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0);  /* 0x100cfbfc0 */
    *(uint64_t *)(frame + 0x9c) = (0x0 > (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0);  /* 0x100cfbfcc */
    uint64_t v9_bfd4 = dispatch_table_101d91500[(0x0 > (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0)];  /* 0x100cfbfd4 */
    goto *(v9_bfd4);  /* unresolved indirect jump */  /* 0x100cfbfdc */
    return t_bf74;  /* 0x100cfbfec */
    *(uint64_t *)(frame + 0x1dc) = ((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0 < 0xd3 ? 1 : 0);  /* 0x100cfc004 */
    if (((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0 < 0xd3 ) goto L_100cfc018;  /* 0x100cfc014 */
    goto L_100cfc17c;  /* 0x100cfc014 */
    /* 0x100cfc020: ccmp x9, x14, #4, ge */
    *(uint64_t *)(frame + 0x1cc) = ((*(int16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0)) == 0x0 ? 1 : 0);  /* 0x100cfc028 */
    uint64_t v15_c030 = *(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + ((*(int16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0)) == 0x0 ? 1 : 0));  /* 0x100cfc030 */
    goto *(v15_c030);  /* unresolved indirect jump */  /* 0x100cfc038 */
    uint64_t v11_c040 = (*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + (*(int16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0));  /* 0x100cfc040 */
    /* 0x100cfc048: ccmp x11, x13, #2, ge */
    uint64_t v13_c04c = ((*(int16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0)) >= (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0);  /* 0x100cfc04c */
    *(uint64_t *)(frame + 0x1bc) = v13_c04c;  /* 0x100cfc050 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c0)) + v13_c04c));  /* unresolved indirect jump */  /* 0x100cfc060 */
    /* 0x100cfc074: smaddl x13, w13, w17, x15 */
    /* 0x100cfc078: ccmp x13, x16, #2, ge */
    *(uint64_t *)(frame + 0x1ac) = ((*(int16_t *)(v11_c040)) >= (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0);  /* 0x100cfc080 */
    uint64_t v0_c088 = *(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + ((*(int16_t *)(v11_c040)) >= (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0));  /* 0x100cfc088 */
    goto *(v0_c088);  /* unresolved indirect jump */  /* 0x100cfc090 */
    /* 0x100cfc098: smaddl x14, w14, w17, x15 */
    *(uint64_t *)(frame + 0x19c) = ((*(int16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0)) < (*(uint64_t *)(frame + 0x1d0)) ? 1 : 0);  /* 0x100cfc0a4 */
    uint64_t v15_c0ac = *(uint64_t *)((*(uint64_t *)(frame + 0x1a0)) + ((*(int16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0)) < (*(uint64_t *)(frame + 0x1d0)) ? 1 : 0));  /* 0x100cfc0ac */
    goto *(v15_c0ac);  /* unresolved indirect jump */  /* 0x100cfc0b4 */
    *(uint16_t *)((*(int16_t *)(v11_c040)) + 0x56) = *(uint16_t *)((*(int16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0)) + 0x56);  /* 0x100cfc0c0 */
    *(uint16_t *)((*(int16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0)) + 0x56) = *(uint16_t *)((*(int16_t *)(v11_c040)) + 0x56);  /* 0x100cfc0c4 */
    *(uint64_t *)(frame + 0x18c) = (v11_c040 < (*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x30)) ? 1 : 0);  /* 0x100cfc0d4 */
    uint64_t v14_c0dc = *(uint64_t *)((*(uint64_t *)(frame + 0x190)) + (v11_c040 < (*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x30)) ? 1 : 0));  /* 0x100cfc0dc */
    goto *(v14_c0dc);  /* unresolved indirect jump */  /* 0x100cfc0e4 */
    uint64_t v13_c0ec = ((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0 < (*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x30)) ? 1 : 0);  /* 0x100cfc0ec */
    *(uint64_t *)(frame + 0x17c) = v13_c0ec;  /* 0x100cfc0f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + v13_c0ec));  /* unresolved indirect jump */  /* 0x100cfc100 */
    *(uint16_t *)(v11_c040) = *(uint16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0);  /* 0x100cfc10c */
    *(uint16_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + 0) = *(uint16_t *)(v11_c040);  /* 0x100cfc110 */
    uint64_t v9_c118 = (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98));  /* 0x100cfc118 */
    *(uint64_t *)(frame + 0x15c) = (v9_c118 < (*(uint16_t *)(dispatch_table_101d914b0[t_bf5c] + 0x22a)) ? 1 : 0);  /* 0x100cfc124 */
    uint64_t v12_c12c = *(uint64_t *)((*(uint64_t *)(frame + 0x160)) + (v9_c118 < (*(uint16_t *)(dispatch_table_101d914b0[t_bf5c] + 0x22a)) ? 1 : 0));  /* 0x100cfc12c */
    goto *(v12_c12c);  /* unresolved indirect jump */  /* 0x100cfc134 */
    uint64_t v12_c140 = ((v9_c118 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98))) < (*(uint16_t *)(dispatch_table_101d914b0[t_bf5c] + 0x22a)) ? 1 : 0);  /* 0x100cfc140 */
    *(uint64_t *)(frame + 0x15c) = v12_c140;  /* 0x100cfc144 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x160)) + v12_c140));  /* unresolved indirect jump */  /* 0x100cfc154 */
    uint64_t v12_c158 = (*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x28)) + (v9_c118 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)));  /* 0x100cfc158 */
    *(uint64_t *)(frame + 0x1dc) = (v12_c158 < (*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x30)) ? 1 : 0);  /* 0x100cfc168 */
    if ((v12_c158 < (*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x30)) ) goto L_100cfc018;  /* 0x100cfc178 */
    goto L_100cfc17c;  /* 0x100cfc178 */
    uint64_t t_c17c = sub_1017ae82c(v0_c088, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc17c */
    uint64_t t_c180 = sub_1017aed18(t_c17c, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc180 */
    uint64_t t_c184 = sub_1017af768(t_c180, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc184 */
    uint64_t t_c188 = sub_1017b0174(t_c184, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc188 */
    uint64_t t_c18c = sub_1017af258(t_c188, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc18c */
    uint64_t t_c190 = sub_1017afc84(t_c18c, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc190 */
    uint64_t t_c194 = sub_1017add94(t_c190, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc194 */
    uint64_t t_c198 = sub_1017b0ca8(t_c194, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc198 */
    uint64_t t_c19c = sub_1017b06b0(t_c198, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc19c */
    *(uint64_t *)(frame + 0x150) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x101d91000;  /* 0x100cfc1ac */
    uint64_t v8_c1bc = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x1020f8000)) + 0x2298);  /* 0x100cfc1bc */
    uint64_t v9_c1c8 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x101d91000) + (v8_c1bc == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0));  /* 0x100cfc1c8 */
    *(uint64_t *)(frame + 0x14c) = (v8_c1bc == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0);  /* 0x100cfc1cc */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x101d89000;  /* 0x100cfc1d8 */
    *(uint64_t *)(frame + 0x13c) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98);  /* 0x100cfc1e0 */
    goto *(v9_c1c8);  /* unresolved indirect jump */  /* 0x100cfc1e8 */
    goto L_100cfc1f8;  /* 0x100cfc1f0 */
L_100cfc1f4:;
L_100cfc1f8:;
    return *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98);  /* 0x100cfc1fc */
L_100cfc200:;
    *(uint64_t *)(frame + 0x150) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x101d91000;  /* 0x100cfc210 */
    uint64_t v0_c220 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x1020f8000)) + 0x2298);  /* 0x100cfc220 */
    uint64_t v8_c22c = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x101d91000) + (v0_c220 == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0));  /* 0x100cfc22c */
    *(uint64_t *)(frame + 0x14c) = (v0_c220 == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) ? 1 : 0);  /* 0x100cfc230 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x101d91000;  /* 0x100cfc23c */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x101d89000;  /* 0x100cfc248 */
    *(uint64_t *)(frame + 0x12c) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98);  /* 0x100cfc250 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x101d89000;  /* 0x100cfc254 */
    *(uint64_t *)(frame + 0x11c) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98);  /* 0x100cfc25c */
    goto *(v8_c22c);  /* unresolved indirect jump */  /* 0x100cfc264 */
    uint64_t v8_c268 = (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98)) >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98));  /* 0x100cfc268 */
    *(uint64_t *)(frame + 0x13c) = v8_c268;  /* 0x100cfc26c */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98) + 0x101d91000) + v8_c268));  /* unresolved indirect jump */  /* 0x100cfc27c */
    goto L_100cfc294;  /* 0x100cfc280 */
L_100cfc284:;
    return *(uint32_t *)((*(uint64_t *)(dispatch_table_101d914b0[t_bf5c] + 0x188)) + 0x98);  /* 0x100cfc28c */
L_100cfc290:;
L_100cfc294:;
}

// ---- 0x100cfc29c..0x100cfc3d8 (79 insns) ----
uint64_t sub_100cfc29c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_c3d0;
    uint64_t t_c3d4;
L_100cfc29c:;
    *(uint64_t *)(frame + 0x54) = 0x101d915c0;  /* 0x100cfc2b4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(a0 + 0x237)) == 0x0 ? 1 : 0);  /* 0x100cfc2c8 */
    *(uint64_t *)(frame + 0x44) = 0x101d915d0;  /* 0x100cfc2d4 */
    *(uint64_t *)(frame + 0x34) = 0x101d915e0;  /* 0x100cfc2e0 */
    *(uint64_t *)(frame + 0x24) = 0x101d915f0;  /* 0x100cfc2ec */
    *(uint64_t *)(frame + 0x14) = 0x101d91600;  /* 0x100cfc2f8 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfc304 */
    *(uint64_t *)(frame + 0x0) = 0x471;  /* 0x100cfc30c */
    if (((*(uint8_t *)(a0 + 0x237)) == 0x0 ) goto L_100cfc318;  /* 0x100cfc314 */
    goto L_100cfc340;  /* 0x100cfc314 */
    *(uint64_t *)(frame + 0x40) = ((*(int16_t *)(a0 + 0x206)) > a1 ? 1 : 0);  /* 0x100cfc324 */
    if (((*(int16_t *)(a0 + 0x206)) > a1 ) goto L_100cfc340;  /* 0x100cfc33c */
    goto L_100cfc3c0;  /* 0x100cfc33c */
    /* 0x100cfc348: smaddl x8, w1, w8, x9 */
    /* 0x100cfc350: ccmp x8, x10, #2, ge */
    *(uint64_t *)(frame + 0x30) = (a1 >= 0x0 ? 1 : 0);  /* 0x100cfc358 */
    if ((a1 >= 0x0 ) goto L_100cfc3d0;  /* 0x100cfc368 */
    goto L_100cfc36c;  /* 0x100cfc368 */
    *(uint64_t *)(frame + 0x20) = ((*(int16_t *)(0x74 + 0x54)) == 0x1 ? 1 : 0);  /* 0x100cfc378 */
    if (((*(int16_t *)(0x74 + 0x54)) == 0x1 ) goto L_100cfc3c0;  /* 0x100cfc390 */
    goto L_100cfc394;  /* 0x100cfc390 */
    /* 0x100cfc39c: ccmp w8, w9, #4, ge */
    *(uint64_t *)(frame + 0x10) = ((*(int16_t *)(0x74 + 0x54)) <= 0x0 ? 1 : 0);  /* 0x100cfc3a4 */
    if (((*(int16_t *)(0x74 + 0x54)) <= 0x0 ) goto L_100cfc3d4;  /* 0x100cfc3b4 */
    goto L_100cfc3b8;  /* 0x100cfc3b4 */
    return (*(uint64_t *)(a0 + 0x198)) + (*(int16_t *)(0x74 + 0x54));  /* 0x100cfc3cc */
    uint64_t t_c3d0 = sub_1017b2114((*(uint64_t *)(a0 + 0x198)) + (*(int16_t *)(0x74 + 0x54)), a1, a2, a3, a4, a5);  /* 0x100cfc3d0 */
    uint64_t t_c3d4 = sub_1017b1d24(t_c3d0, a1, a2, a3, a4, a5);  /* 0x100cfc3d4 */
}

// ---- 0x100cfc3d8..0x100cfca28 (404 insns) ----
uint64_t sub_100cfc3d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_c9f4;
    uint64_t t_ca18;
    uint64_t t_ca1c;
    uint64_t t_ca20;
    uint64_t t_ca24;
    uint64_t v9_c4d8;
    uint64_t v9_c530;
    uint64_t v9_c558;
L_100cfc3d8:;
    *(uint64_t *)(frame + 0x94) = 0x101d91610;  /* 0x100cfc3f4 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x102080f18)) == 0x0 ? 1 : 0);  /* 0x100cfc41c */
    *(uint64_t *)(frame + 0x84) = 0x101d898c0;  /* 0x100cfc420 */
    *(uint64_t *)(frame + 0x80) = 0x473;  /* 0x100cfc428 */
    *(uint64_t *)(frame + 0x74) = 0x101d91620;  /* 0x100cfc434 */
    *(uint64_t *)(frame + 0x64) = 0x101d91630;  /* 0x100cfc440 */
    *(uint64_t *)(frame + 0x54) = 0x101d91640;  /* 0x100cfc44c */
    *(uint64_t *)(frame + 0x44) = 0x101d91650;  /* 0x100cfc458 */
    *(uint64_t *)(frame + 0x34) = 0x101d91660;  /* 0x100cfc464 */
    *(uint64_t *)(frame + 0x24) = 0x101d91670;  /* 0x100cfc470 */
    *(uint64_t *)(frame + 0x14) = 0x101d91680;  /* 0x100cfc47c */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfc480 */
    *(uint64_t *)(frame + 0x0) = 0x47f;  /* 0x100cfc488 */
    if (((*(uint32_t *)(0x102080f18)) == 0x0 ) goto L_100cfc578;  /* 0x100cfc498 */
    goto L_100cfc49c;  /* 0x100cfc498 */
    *(uint64_t *)(0x102080f18) = 0x1;  /* 0x100cfc4a0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100cfc4b4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ) goto L_100cfc9ec;  /* 0x100cfc4c4 */
    goto L_100cfc4c8;  /* 0x100cfc4c4 */
    uint64_t v9_c4d8 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) | 0x4 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) ^ 0xfffffffb ? 1 : 0);  /* 0x100cfc4d8 */
    *(uint64_t *)(frame + 0x50) = v9_c4d8;  /* 0x100cfc4dc */
    goto *(dispatch_101d91640[v9_c4d8]);  /* table 101d91640, 64 entries; first: 0x100cfc4f0, 0x100cfca1c, 0x100cfc528, 0x100cfc508, 0x100cfca18, 0x100cfc528 ... */  /* 0x100cfc4ec */
    *(uint64_t *)(frame + 0x40) = a0 >> 0x1f;  /* 0x100cfc4f4 */
    goto *(dispatch_101d91650[a0 >> 0x1f]);  /* table 101d91650, 64 entries; first: 0x100cfc528, 0x100cfc508, 0x100cfca18, 0x100cfc528, 0x100cfca18, 0x100cfc548 ... */  /* 0x100cfc504 */
    *(uint64_t *)(frame + 0x30) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) >> 0x1f;  /* 0x100cfc514 */
    goto *(dispatch_101d91660[(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) >> 0x1f]);  /* table 101d91660, 64 entries; first: 0x100cfca18, 0x100cfc528, 0x100cfca18, 0x100cfc548, 0x100cfca24, 0x100cfc570 ... */  /* 0x100cfc524 */
    uint64_t v9_c530 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100cfc530 */
    *(uint64_t *)(frame + 0x20) = v9_c530;  /* 0x100cfc534 */
    goto *(dispatch_101d91670[v9_c530]);  /* table 101d91670, 64 entries; first: 0x100cfca18, 0x100cfc548, 0x100cfca24, 0x100cfc570, 0x100cfcab8, 0x100cfcb04 ... */  /* 0x100cfc544 */
    /* 0x100cfc550: umaddl x8, w0, w9, x10 */
    uint64_t v9_c558 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) < (dispatch_table_101d91610[((*(uint32_t *)(0x102080f18)) == 0x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100cfc558 */
    *(uint64_t *)(frame + 0x10) = v9_c558;  /* 0x100cfc55c */
    goto *(dispatch_101d91680[v9_c558]);  /* table 101d91680, 64 entries; first: 0x100cfca24, 0x100cfc570, 0x100cfcab8, 0x100cfcb04, 0x100cfcad0, 0x100cfcb0c ... */  /* 0x100cfc56c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x68) = a1;  /* 0x100cfc570 */
    goto L_100cfca0c;  /* 0x100cfc574 */
L_100cfc578:;
    *(uint8_t *)(0x101d7e9f0) = 0x57;  /* 0x100cfc59c */
    *(uint8_t *)(0x101d7e9f0 + 0x1) = 0x61;  /* 0x100cfc5a8 */
    *(uint8_t *)(0x101d7e9f0 + 0x2) = 0x6c;  /* 0x100cfc5b8 */
    *(uint8_t *)(0x101d7e9f0 + 0x3) = 0x6c;  /* 0x100cfc5c8 */
    *(uint8_t *)(0x101d7e9f0 + 0x4) = 0xffffff20;  /* 0x100cfc5d4 */
    *(uint8_t *)(0x101d7e9f0 + 0x5) = (0x40 & ~ 0x1e) | 0x1e ^ 0x2d;  /* 0x100cfc5f4 */
    *(uint8_t *)(0x101d7e9f0 + 0x6) = 0x68;  /* 0x100cfc604 */
    *(uint8_t *)(0x101d7e9f0 + 0x7) = 0x6f;  /* 0x100cfc610 */
    *(uint8_t *)(0x101d7e9f0 + 0x8) = 0x7f;  /* 0x100cfc624 */
    *(uint8_t *)(0x101d7e9f0 + 0x9) = 0x6c;  /* 0x100cfc634 */
    *(uint8_t *)(0x101d7e9f0 + 0xa) = 0xff & (0x8b | ~ 0xef);  /* 0x100cfc654 */
    *(uint8_t *)(0x101d7e9f0 + 0xb) = 0x72;  /* 0x100cfc66c */
    *(uint8_t *)(0x101d7e9f0 + 0xc) = 0x6f;  /* 0x100cfc678 */
    *(uint8_t *)(0x101d7e9f0 + 0xd) = (0x42 & ~ 0xa4) | 0xa4 ^ 0x88888888;  /* 0x100cfc698 */
    *(uint8_t *)(0x101d7e9f0 + 0xe) = 0x6c;  /* 0x100cfc6a4 */
    *(uint8_t *)(0x101d7e9f0 + 0xf) = (0x91 & ~ 0xe8) | 0x68;  /* 0x100cfc6c0 */
    *(uint8_t *)(0x101d7e9f0 + 0x10) = 0xffffff20;  /* 0x100cfc6cc */
    *(uint8_t *)(0x101d7e9f0 + 0x11) = 0x62;  /* 0x100cfc6d8 */
    *(uint8_t *)(0x101d7e9f0 + 0x12) = 0x65;  /* 0x100cfc6e8 */
    *(uint8_t *)(0x101d7e9f0 + 0x13) = 0x20;  /* 0x100cfc6f8 */
    *(uint8_t *)(0x101d7e9f0 + 0x14) = 0x64;  /* 0x100cfc708 */
    *(uint8_t *)(0x101d7e9f0 + 0x15) = 0x6f;  /* 0x100cfc720 */
    *(uint8_t *)(0x101d7e9f0 + 0x16) = 0xffffff6e;  /* 0x100cfc72c */
    *(uint8_t *)(0x101d7e9f0 + 0x17) = 0x65;  /* 0x100cfc73c */
    *(uint8_t *)(0x101d7e9f0 + 0x18) = 0x22222220;  /* 0x100cfc748 */
    *(uint8_t *)(0x101d7e9f0 + 0x19) = 0x77;  /* 0x100cfc758 */
    *(uint8_t *)(0x101d7e9f0 + 0x1a) = 0x68;  /* 0x100cfc768 */
    *(uint8_t *)(0x101d7e9f0 + 0x1b) = 0xfffffffffffffffb;  /* 0x100cfc77c */
    *(uint8_t *)(0x101d7e9f0 + 0x1c) = 0x6d;  /* 0x100cfc794 */
    *(uint8_t *)(0x101d7e9f0 + 0x1d) = 0x65;  /* 0x100cfc7a0 */
    *(uint8_t *)(0x101d7e9f0 + 0x1e) = (0xa3 & ~ 0x83) | 0x0;  /* 0x100cfc7b4 */
    *(uint8_t *)(0x101d7e9f0 + 0x1f) = 0x69;  /* 0x100cfc7c0 */
    *(uint8_t *)(0x101d7e9f0 + 0x20) = 0x6e;  /* 0x100cfc7d0 */
    *(uint8_t *)(0x101d7e9f0 + 0x21) = 0xffffff20;  /* 0x100cfc7dc */
    *(uint8_t *)(0x101d7e9f0 + 0x22) = 0x42;  /* 0x100cfc7ec */
    *(uint8_t *)(0x101d7e9f0 + 0x23) = (0x9c & ~ 0x58) | 0x40 ^ 0xa1;  /* 0x100cfc810 */
    *(uint8_t *)(0x101d7e9f0 + 0x24) = (0x59 & ~ 0x13) | 0x2 ^ 0x2d;  /* 0x100cfc82c */
    *(uint8_t *)(0x101d7e9f0 + 0x25) = 0xffffff69;  /* 0x100cfc838 */
    *(uint8_t *)(0x101d7e9f0 + 0x26) = 0x7e;  /* 0x100cfc850 */
    *(uint8_t *)(0x101d7e9f0 + 0x27) = (0x47 & ~ 0x62) | 0x20 ^ 0x71;  /* 0x100cfc874 */
    *(uint8_t *)(0x101d7e9f0 + 0x28) = (0x94 | ~ 0xa) & 0x6b;  /* 0x100cfc890 */
    *(uint8_t *)(0x101d7e9f0 + 0x29) = 0xaaaaaa62;  /* 0x100cfc89c */
    *(uint8_t *)(0x101d7e9f0 + 0x2a) = (0x2b & ~ 0xb) | 0x0 ^ 0x4c;  /* 0x100cfc8c0 */
    *(uint8_t *)(0x101d7e9f0 + 0x2b) = 0x9a | (0x25 & ~ 0xbf);  /* 0x100cfc8e0 */
    *(uint8_t *)(0x101d7e9f0 + 0x2c) = 0x28;  /* 0x100cfc8ec */
    *(uint8_t *)(0x101d7e9f0 + 0x2d) = 0x37;  /* 0x100cfc908 */
    *(uint8_t *)(0x101d7e9f0 + 0x2e) = (0xa0 & ~ 0x80) | 0x0;  /* 0x100cfc924 */
    *(uint8_t *)(0x101d7e9f0 + 0x2f) = 0x73;  /* 0x100cfc930 */
    *(uint8_t *)(0x101d7e9f0 + 0x30) = (0x35 & ~ 0xdf) | 0xca ^ 0x89;  /* 0x100cfc954 */
    *(uint8_t *)(0x101d7e9f0 + 0x31) = (0xb8 & ~ 0xd7) | 0x47;  /* 0x100cfc968 */
    *(uint8_t *)(0x101d7e9f0 + 0x32) = 0x70;  /* 0x100cfc974 */
    *(uint8_t *)(0x101d7e9f0 + 0x33) = 0x6d;  /* 0x100cfc98c */
    *(uint8_t *)(0x101d7e9f0 + 0x34) = 0x56 | (0xa8 & ~ 0x76);  /* 0x100cfc9ac */
    *(uint8_t *)(0x101d7e9f0 + 0x35) = 0x0;  /* 0x100cfc9bc */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) = 0x1;  /* 0x100cfc9c4 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)((*(uint64_t *)(dispatch_table_101d91680[v9_c558])) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100cfc9d8 */
    if (((*(uint64_t *)((*(uint64_t *)(dispatch_table_101d91680[v9_c558])) + 0x2298)) == 0x0 ) goto L_100cfc9ec;  /* 0x100cfc9e8 */
    goto L_100cfc4c8;  /* 0x100cfc9e8 */
    uint64_t t_c9f4 = sub_100d8ab40(0x101d7e9f0, a1, 0x59, 0x1, a4, a5);  /* 0x100cfc9f4 */
    *(uint64_t *)(frame + 0x60) = t_c9f4;  /* 0x100cfc9f8 */
    goto *(dispatch_101d91630[t_c9f4]);  /* table 101d91630, 64 entries; first: 0x100cfca0c, 0x100cfca20, 0x100cfc4f0, 0x100cfca1c, 0x100cfc528, 0x100cfc508 ... */  /* 0x100cfca08 */
L_100cfca0c:;
    return t_c9f4;  /* 0x100cfca14 */
    uint64_t t_ca18 = sub_1017b25dc(t_c9f4, a1, 0x59, 0x1, a4, a5);  /* 0x100cfca18 */
    uint64_t t_ca1c = sub_1017b3258(t_ca18, a1, 0x59, 0x1, a4, a5);  /* 0x100cfca1c */
    uint64_t t_ca20 = sub_1017b38f0(t_ca1c, a1, 0x59, 0x1, a4, a5);  /* 0x100cfca20 */
    uint64_t t_ca24 = sub_1017b2d7c(t_ca20, a1, 0x59, 0x1, a4, a5);  /* 0x100cfca24 */
}

// ---- 0x100cfca28..0x100cfcb70 (82 insns) ----
uint64_t sub_100cfca28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_cb6c;
    uint64_t v9_cb18;
    uint64_t v9_cb44;
L_100cfca28:;
    *(uint64_t *)(frame + 0x64) = 0x101d91690;  /* 0x100cfca40 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100cfca68 */
    *(uint64_t *)(frame + 0x54) = 0x101d916a0;  /* 0x100cfca6c */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100cfca78 */
    *(uint64_t *)(frame + 0x40) = 0x482;  /* 0x100cfca80 */
    *(uint64_t *)(frame + 0x34) = 0x101d916b0;  /* 0x100cfca8c */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100cfca90 */
    *(uint64_t *)(frame + 0x20) = 0x487;  /* 0x100cfca98 */
    *(uint64_t *)(frame + 0x14) = 0x101d916c0;  /* 0x100cfcaa4 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfcaa8 */
    *(uint64_t *)(frame + 0x0) = 0x487;  /* 0x100cfcaac */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ) goto L_100cfcb04;  /* 0x100cfcab4 */
    goto L_100cfcab8;  /* 0x100cfcab4 */
    *(uint64_t *)(frame + 0x50) = a0 >> 0x1f;  /* 0x100cfcabc */
    goto *(dispatch_101d916a0[a0 >> 0x1f]);  /* table 101d916a0, 64 entries; first: 0x100cfcad0, 0x100cfcb0c, 0x100cfcb30, 0x100cfcaf0, 0x100cfcb5c, 0x100cfcb6c ... */  /* 0x100cfcacc */
    *(uint64_t *)(frame + 0x30) = (a0 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100cfcadc */
    if ((a0 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ) goto L_100cfcaf0;  /* 0x100cfcaec */
    goto L_100cfcb30;  /* 0x100cfcaec */
    goto L_100cfcb60;  /* 0x100cfcb00 */
L_100cfcb04:;
    goto L_100cfcb60;  /* 0x100cfcb08 */
L_100cfcb0c:;
    uint64_t v9_cb18 = ((*(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0) + 0x74)) == (*(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0) + 0x6c)) ? 1 : 0);  /* 0x100cfcb18 */
    *(uint64_t *)(frame + 0x30) = v9_cb18;  /* 0x100cfcb1c */
    goto *(dispatch_101d916b0[v9_cb18]);  /* table 101d916b0, 64 entries; first: 0x100cfcb30, 0x100cfcaf0, 0x100cfcb5c, 0x100cfcb6c, 0x100cfcbb4, 0x100cfcbe0 ... */  /* 0x100cfcb2c */
    /* 0x100cfcb38: smaddl x8, w0, w9, x10 */
    /* 0x100cfcb40: ccmp x8, x11, #2, ge */
    uint64_t v9_cb44 = ((*(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0) + 0x74)) >= 0x0 ? 1 : 0);  /* 0x100cfcb44 */
    *(uint64_t *)(frame + 0x10) = v9_cb44;  /* 0x100cfcb48 */
    goto *(dispatch_101d916c0[v9_cb44]);  /* table 101d916c0, 64 entries; first: 0x100cfcb5c, 0x100cfcb6c, 0x100cfcbb4, 0x100cfcbe0, 0x100cfcc30, 0x100cfcc38 ... */  /* 0x100cfcb58 */
L_100cfcb60:;
    return *(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0));  /* 0x100cfcb68 */
    uint64_t t_cb6c = sub_1017b4238(*(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0)), a1, a2, a3, a4, a5);  /* 0x100cfcb6c */
}

// ---- 0x100cfcb70..0x100cfcc44 (53 insns) ----
uint64_t sub_100cfcb70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_cbe0;
    uint64_t v10_cc08;
L_100cfcb70:;
    *(uint64_t *)(frame + 0x4) = 0x101d916d0;  /* 0x100cfcb88 */
    /* 0x100cfcb94: smaddl x8, w1, w8, x10 */
    /* 0x100cfcb9c: ccmp x8, x11, #2, ge */
    *(uint64_t *)(frame + 0x0) = (a1 >= 0x0 ? 1 : 0);  /* 0x100cfcba4 */
    if ((a1 >= 0x0 ) goto L_100cfcbe0;  /* 0x100cfcbb0 */
    goto L_100cfcbb4;  /* 0x100cfcbb0 */
    /* 0x100cfcbbc: fcmp s0, s2 */
    /* 0x100cfcbc0: fcsel s0, s0, s2, ge */
    /* 0x100cfcbc8: fcmp s1, s2 */
    /* 0x100cfcbcc: fcsel s2, s1, s2, mi */
    return a0;  /* 0x100cfcbdc */
    uint64_t t_cbe0 = sub_1017b4738(a0, a1, a2, a3, a4, a5);  /* 0x100cfcbe0 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0x7c) + 0x101d91000;  /* 0x100cfcbf0 */
    uint64_t v10_cc08 = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a0 + 0x7c) + 0x1020f8000)) + 0x2298)) == (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cfcc08 */
    *(uint64_t *)(frame + 0x10) = v10_cc08;  /* 0x100cfcc10 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a0 + 0x7c) + 0x101d89000;  /* 0x100cfcc1c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x7c);  /* 0x100cfcc24 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x7c) + 0x101d91000) + v10_cc08));  /* unresolved indirect jump */  /* 0x100cfcc2c */
    goto L_100cfcc3c;  /* 0x100cfcc34 */
L_100cfcc38:;
L_100cfcc3c:;
    return *(uint32_t *)(a0 + 0x7c);  /* 0x100cfcc40 */
}

// ---- 0x100cfcc44..0x100cfcd40 (63 insns) ----
uint64_t sub_100cfcc44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_cd3c;
L_100cfcc44:;
    *(uint64_t *)(frame + 0x54) = 0x101d916f0;  /* 0x100cfcc64 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100cfcc78 */
    *(uint64_t *)(frame + 0x44) = 0x101d91700;  /* 0x100cfcc90 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cfcc94 */
    *(uint64_t *)(frame + 0x30) = 0x491;  /* 0x100cfcc9c */
    *(uint64_t *)(frame + 0x24) = 0x101d91710;  /* 0x100cfcca8 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100cfccac */
    *(uint64_t *)(frame + 0x10) = 0x491;  /* 0x100cfccb0 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfccb4 */
    *(uint64_t *)(frame + 0x0) = 0x492;  /* 0x100cfccbc */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ) goto L_100cfcd20;  /* 0x100cfccc4 */
    goto L_100cfccc8;  /* 0x100cfccc4 */
    *(uint64_t *)(frame + 0x40) = ((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x78)) == 0x0 ? 1 : 0);  /* 0x100cfccd4 */
    if (((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x78)) == 0x0 ) goto L_100cfcd28;  /* 0x100cfcce4 */
    goto L_100cfcce8;  /* 0x100cfcce4 */
    /* 0x100cfccf0: ccmp w10, w9, #8, ge */
    *(uint64_t *)(frame + 0x20) = ((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x78)) < 0x1 ? 1 : 0);  /* 0x100cfccf8 */
    if (((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x78)) < 0x1 ) goto L_100cfcd3c;  /* 0x100cfcd08 */
    goto L_100cfcd0c;  /* 0x100cfcd08 */
    /* 0x100cfcd14: umaddl x8, w9, w10, x8 */
    goto L_100cfcd2c;  /* 0x100cfcd1c */
L_100cfcd20:;
    goto L_100cfcd30;  /* 0x100cfcd24 */
L_100cfcd28:;
L_100cfcd2c:;
L_100cfcd30:;
    return *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1c8)) - 0x18 + 0x1a8 + 0x10);  /* 0x100cfcd38 */
    uint64_t t_cd3c = sub_1017b4c34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1c8)) - 0x18 + 0x1a8 + 0x10), a1, a2, a3, a4, a5);  /* 0x100cfcd3c */
}

// ---- 0x100cfcd40..0x100cfd6a8 (602 insns) ----
uint64_t sub_100cfcd40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_d458;
    uint64_t t_d464;
    uint64_t t_d634;
    uint64_t t_d638;
    uint64_t t_d63c;
    uint64_t t_d640;
    uint64_t t_d644;
    uint64_t v10_cf60;
    uint64_t v10_cf74;
    uint64_t v10_cf88;
    uint64_t v10_d49c;
    uint64_t v10_d4c0;
    uint64_t v10_d4d0;
    uint64_t v10_d4ec;
    uint64_t v10_d500;
    uint64_t v10_d51c;
    uint64_t v10_d53c;
    uint64_t v10_d5b4;
    uint64_t v10_d5e8;
    uint64_t v10_d61c;
    uint64_t v10_d66c;
    uint64_t v10_d67c;
    uint64_t v11_d41c;
    uint64_t v11_d504;
    uint64_t v11_d50c;
    uint64_t v11_d59c;
    uint64_t v11_d5d0;
    uint64_t v12_cfb0;
    uint64_t v12_cfcc;
    uint64_t v12_cfe0;
    uint64_t v12_cff4;
    uint64_t v12_d00c;
    uint64_t v12_d028;
    uint64_t v12_d044;
    uint64_t v12_d058;
    uint64_t v12_d068;
    uint64_t v12_d080;
    uint64_t v12_d090;
    uint64_t v12_d0a0;
    uint64_t v12_d0b8;
    uint64_t v12_d0cc;
    uint64_t v12_d0dc;
    uint64_t v12_d0ec;
    uint64_t v12_d0f8;
    uint64_t v12_d104;
    uint64_t v12_d118;
    uint64_t v12_d134;
    uint64_t v12_d14c;
    uint64_t v12_d168;
    uint64_t v12_d178;
    uint64_t v12_d188;
    uint64_t v12_d1a0;
    uint64_t v12_d1b4;
    uint64_t v12_d284;
    uint64_t v12_d298;
    uint64_t v12_d2b0;
    uint64_t v12_d2c8;
    uint64_t v12_d2e0;
    uint64_t v12_d2fc;
    uint64_t v12_d318;
    uint64_t v12_d32c;
    uint64_t v12_d344;
    uint64_t v12_d35c;
    uint64_t v12_d374;
    uint64_t v12_d388;
    uint64_t v12_d39c;
    uint64_t v12_d3ac;
    uint64_t v12_d3b8;
    uint64_t v12_d3d0;
    uint64_t v12_d3e4;
    uint64_t v12_d3fc;
    uint64_t v12_d414;
    uint64_t v12_d534;
    uint64_t v12_d55c;
    uint64_t v13_cfc8;
    uint64_t v13_cff0;
    uint64_t v13_d008;
    uint64_t v13_d020;
    uint64_t v13_d040;
    uint64_t v13_d078;
    uint64_t v13_d09c;
    uint64_t v13_d0b4;
    uint64_t v13_d114;
    uint64_t v13_d12c;
    uint64_t v13_d150;
    uint64_t v13_d164;
    uint64_t v13_d184;
    uint64_t v13_d19c;
    uint64_t v13_d1d4;
    uint64_t v13_d1f4;
    uint64_t v13_d20c;
    uint64_t v13_d228;
    uint64_t v13_d23c;
    uint64_t v13_d24c;
    uint64_t v13_d25c;
    uint64_t v13_d274;
    uint64_t v13_d294;
    uint64_t v13_d2c0;
    uint64_t v13_d2dc;
    uint64_t v13_d2f4;
    uint64_t v13_d310;
    uint64_t v13_d328;
    uint64_t v13_d340;
    uint64_t v13_d380;
    uint64_t v13_d3c8;
    uint64_t v13_d3f4;
    uint64_t v13_d540;
    uint64_t v14_d1f0;
    uint64_t v14_d208;
    uint64_t v14_d224;
    uint64_t v14_d258;
    uint64_t v14_d270;
    uint64_t v2_d4fc;
    uint64_t v8_d44c;
    uint64_t v8_d65c;
    uint64_t v9_d650;
L_100cfcd40:;
    *(uint64_t *)(frame + 0x164) = 0x101d91720;  /* 0x100cfcd60 */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)(0x102080f1c)) == 0x0 ? 1 : 0);  /* 0x100cfcd78 */
    *(uint64_t *)(frame + 0x154) = 0x101d898c0;  /* 0x100cfcd8c */
    *(uint64_t *)(frame + 0x150) = 0x494;  /* 0x100cfcd94 */
    *(uint64_t *)(frame + 0x144) = 0x101d91730;  /* 0x100cfcda8 */
    *(uint64_t *)(frame + 0x134) = 0x101d91740;  /* 0x100cfcdac */
    *(uint64_t *)(frame + 0x124) = 0x101d91750;  /* 0x100cfcdb8 */
    *(uint64_t *)(frame + 0x114) = 0x101d898c0;  /* 0x100cfcdbc */
    *(uint64_t *)(frame + 0x110) = 0x49a;  /* 0x100cfcdc4 */
    *(uint64_t *)(frame + 0x104) = 0x101d91760;  /* 0x100cfcdd8 */
    *(uint64_t *)(frame + 0xf4) = 0x101d91770;  /* 0x100cfcddc */
    *(uint64_t *)(frame + 0xe4) = 0x101d91780;  /* 0x100cfcdf0 */
    *(uint64_t *)(frame + 0xd4) = 0x101d91790;  /* 0x100cfcdf4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d917a0;  /* 0x100cfce00 */
    *(uint64_t *)(frame + 0xb4) = 0x101d898c0;  /* 0x100cfce04 */
    *(uint64_t *)(frame + 0xb0) = 0x4a0;  /* 0x100cfce0c */
    *(uint64_t *)(frame + 0xa4) = 0x101d917b0;  /* 0x100cfce20 */
    *(uint64_t *)(frame + 0x94) = 0x101d917c0;  /* 0x100cfce24 */
    *(uint64_t *)(frame + 0x84) = 0x101d898c0;  /* 0x100cfce28 */
    *(uint64_t *)(frame + 0x80) = 0x4a6;  /* 0x100cfce38 */
    *(uint64_t *)(frame + 0x74) = 0x101d917d0;  /* 0x100cfce3c */
    *(uint64_t *)(frame + 0x64) = 0x101d917e0;  /* 0x100cfce48 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100cfce4c */
    *(uint64_t *)(frame + 0x50) = 0x4a7;  /* 0x100cfce54 */
    *(uint64_t *)(frame + 0x44) = 0x101d917f0;  /* 0x100cfce60 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cfce64 */
    *(uint64_t *)(frame + 0x24) = 0x101d91800;  /* 0x100cfce74 */
    *(uint64_t *)(frame + 0x30) = 0x4af;  /* 0x100cfce80 */
    *(uint64_t *)(frame + 0x14) = 0x101d91810;  /* 0x100cfce84 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfce88 */
    *(uint64_t *)(frame + 0x0) = 0x4af;  /* 0x100cfce8c */
    if (((*(uint32_t *)(0x102080f1c)) == 0x0 ) goto L_100cfcfa0;  /* 0x100cfce9c */
    goto L_100cfcea0;  /* 0x100cfce9c */
    *(uint64_t *)(0x102080f1c) = 0x1;  /* 0x100cfcea4 */
    *(uint64_t *)(frame + 0x140) = (a0 == 0x0 ? 1 : 0);  /* 0x100cfceb8 */
    if ((a0 == 0x0 ) goto L_100cfd458;  /* 0x100cfcec8 */
    goto L_100cfcecc;  /* 0x100cfcec8 */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100cfced4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ) goto L_100cfd45c;  /* 0x100cfcee4 */
    goto L_100cfcee8;  /* 0x100cfcee4 */
    *(uint64_t *)(frame + 0x100) = (a0 < 0x3 ? 1 : 0);  /* 0x100cfcefc */
    if ((a0 < 0x3 ) goto L_100cfd48c;  /* 0x100cfcf0c */
    goto L_100cfcf10;  /* 0x100cfcf0c */
    *(uint64_t *)(frame + 0xf0) = (a0 == 0x3 ? 1 : 0);  /* 0x100cfcf18 */
    if ((a0 == 0x3 ) goto L_100cfcf2c;  /* 0x100cfcf28 */
    goto L_100cfd63c;  /* 0x100cfcf28 */
    /* 0x100cfcf34: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xd0) = (a0 > 0x3 ? 1 : 0);  /* 0x100cfcf3c */
    if ((a0 > 0x3 ) goto L_100cfd47c;  /* 0x100cfcf4c */
    goto L_100cfcf50;  /* 0x100cfcf4c */
    *(uint64_t *)(frame + 0xc0) = (a2 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfcf58 */
    uint64_t v10_cf60 = dispatch_table_101d917a0[(a2 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0)];  /* 0x100cfcf60 */
    goto *(v10_cf60);  /* unresolved indirect jump */  /* 0x100cfcf68 */
    uint64_t v10_cf74 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x58)) + a2 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)));  /* 0x100cfcf74 */
    uint64_t v10_cf88 = ((v10_cf74 >> (a2 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c))) & a2) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfcf88 */
    *(uint64_t *)(frame + 0xa0) = v10_cf88;  /* 0x100cfcf8c */
    goto *(dispatch_101d917b0[v10_cf88]);  /* table 101d917b0, 64 entries; first: 0x100cfd534, 0x100cfd47c, 0x100cfd558, 0x100cfd5cc, 0x100cfd644, 0x100cfd57c ... */  /* 0x100cfcf9c */
    uint64_t v12_cfb0 = (*(uint8_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcfb0 */
    *(uint8_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) = v12_cfb0;  /* 0x100cfcfbc */
    uint64_t v13_cfc8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcfc8 */
    uint64_t v12_cfcc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcfcc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1) = v13_cfc8 & v12_cfcc;  /* 0x100cfcfd4 */
    uint64_t v12_cfe0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcfe0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2) = v12_cfe0;  /* 0x100cfcfe4 */
    uint64_t v13_cff0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x3)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcff0 */
    uint64_t v12_cff4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x3)) - v13_cff0;  /* 0x100cfcff4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x3) = v12_cff4 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcffc */
    uint64_t v13_d008 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x4)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd008 */
    uint64_t v12_d00c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x4)) - v13_d008;  /* 0x100cfd00c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x4) = v12_d00c + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd014 */
    uint64_t v13_d020 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x5)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd020 */
    uint64_t v12_d028 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x5));  /* 0x100cfd028 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x5) = v13_d020 & v12_d028;  /* 0x100cfd034 */
    uint64_t v13_d040 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x6)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd040 */
    uint64_t v12_d044 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x6)) - v13_d040;  /* 0x100cfd044 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x6) = v12_d044 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd04c */
    uint64_t v12_d058 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd058 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x7) = v12_d058;  /* 0x100cfd05c */
    uint64_t v12_d068 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x8)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd068 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x8) = v12_d068;  /* 0x100cfd06c */
    uint64_t v13_d078 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x9)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd078 */
    uint64_t v12_d080 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x9));  /* 0x100cfd080 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x9) = v12_d080 & v13_d078;  /* 0x100cfd088 */
    uint64_t v12_d090 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xa)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd090 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xa) = v12_d090;  /* 0x100cfd094 */
    uint64_t v13_d09c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xb)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd09c */
    uint64_t v12_d0a0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xb)) - v13_d09c;  /* 0x100cfd0a0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xb) = v12_d0a0 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0a8 */
    uint64_t v13_d0b4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xc)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0b4 */
    uint64_t v12_d0b8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xc)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0b8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xc) = v13_d0b4 & v12_d0b8;  /* 0x100cfd0c0 */
    uint64_t v12_d0cc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xd)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0cc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xd) = v12_d0cc;  /* 0x100cfd0d0 */
    uint64_t v12_d0dc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xe)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0dc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xe) = v12_d0dc;  /* 0x100cfd0e0 */
    uint64_t v12_d0ec = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xf)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0ec */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xf) = v12_d0ec;  /* 0x100cfd0f0 */
    uint64_t v12_d0f8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x10)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0f8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x10) = v12_d0f8;  /* 0x100cfd0fc */
    uint64_t v12_d104 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x11)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd104 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x11) = v12_d104;  /* 0x100cfd108 */
    uint64_t v13_d114 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x12)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd114 */
    uint64_t v12_d118 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x12)) - v13_d114;  /* 0x100cfd118 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x12) = v12_d118 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd120 */
    uint64_t v13_d12c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x13)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd12c */
    uint64_t v12_d134 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x13));  /* 0x100cfd134 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x13) = v13_d12c | v12_d134;  /* 0x100cfd140 */
    uint64_t v12_d14c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x14)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd14c */
    uint64_t v13_d150 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x14)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd150 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x14) = v13_d150 & v12_d14c;  /* 0x100cfd158 */
    uint64_t v13_d164 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x15)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd164 */
    uint64_t v12_d168 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x15)) - v13_d164;  /* 0x100cfd168 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x15) = v12_d168 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd170 */
    uint64_t v12_d178 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x16)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd178 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x16) = v12_d178;  /* 0x100cfd17c */
    uint64_t v13_d184 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x17)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd184 */
    uint64_t v12_d188 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x17)) - v13_d184;  /* 0x100cfd188 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x17) = v12_d188 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd190 */
    uint64_t v13_d19c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x18)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd19c */
    uint64_t v12_d1a0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x18)) - v13_d19c;  /* 0x100cfd1a0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x18) = v12_d1a0 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1a8 */
    uint64_t v12_d1b4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x19)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1b4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x19) = v12_d1b4;  /* 0x100cfd1b8 */
    /* 0x100cfd1c4: bfxil w13, w12, #0, #3 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1a) = *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1a);  /* 0x100cfd1c8 */
    uint64_t v13_d1d4 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1b));  /* 0x100cfd1d4 */
    /* 0x100cfd1d8: bfxil w13, w12, #0, #4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1b) = v13_d1d4 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1e4 */
    uint64_t v14_d1f0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1c)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1f0 */
    uint64_t v13_d1f4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1c)) - v14_d1f0;  /* 0x100cfd1f4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1c) = v13_d1f4 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1fc */
    uint64_t v14_d208 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1d)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd208 */
    uint64_t v13_d20c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1d)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd20c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1d) = (v14_d208 | v13_d20c) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd21c */
    uint64_t v14_d224 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1e)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd224 */
    uint64_t v13_d228 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1e)) - v14_d224;  /* 0x100cfd228 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1e) = v13_d228 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd230 */
    uint64_t v13_d23c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1f)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd23c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1f) = v13_d23c;  /* 0x100cfd240 */
    uint64_t v13_d24c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x20)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd24c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x20) = v13_d24c;  /* 0x100cfd250 */
    uint64_t v14_d258 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x21)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd258 */
    uint64_t v13_d25c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x21)) - v14_d258;  /* 0x100cfd25c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x21) = v13_d25c + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd264 */
    uint64_t v14_d270 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x22)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd270 */
    uint64_t v13_d274 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x22)) - v14_d270;  /* 0x100cfd274 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x22) = v13_d274 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd27c */
    uint64_t v12_d284 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x23)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd284 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x23) = v12_d284;  /* 0x100cfd288 */
    uint64_t v13_d294 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x24));  /* 0x100cfd294 */
    uint64_t v12_d298 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x24)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd298 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x24) = (v13_d294 | v12_d298) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2a8 */
    uint64_t v12_d2b0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x25)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2b0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x25) = v12_d2b0;  /* 0x100cfd2b4 */
    uint64_t v13_d2c0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x26));  /* 0x100cfd2c0 */
    uint64_t v12_d2c8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x26)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2c8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x26) = v13_d2c0 | v12_d2c8;  /* 0x100cfd2d0 */
    uint64_t v13_d2dc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x27)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2dc */
    uint64_t v12_d2e0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x27)) - v13_d2dc;  /* 0x100cfd2e0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x27) = v12_d2e0 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2e8 */
    uint64_t v13_d2f4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x28)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2f4 */
    uint64_t v12_d2fc = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x28));  /* 0x100cfd2fc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x28) = v12_d2fc & v13_d2f4;  /* 0x100cfd304 */
    uint64_t v13_d310 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x29));  /* 0x100cfd310 */
    uint64_t v12_d318 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x29)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd318 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x29) = v13_d310 & v12_d318;  /* 0x100cfd320 */
    uint64_t v13_d328 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2a)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd328 */
    uint64_t v12_d32c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2a)) - v13_d328;  /* 0x100cfd32c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2a) = v12_d32c - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd334 */
    uint64_t v13_d340 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2b));  /* 0x100cfd340 */
    uint64_t v12_d344 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2b)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd344 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2b) = (v13_d340 | v12_d344) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd350 */
    uint64_t v12_d35c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2c)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd35c */
    /* 0x100cfd360: bfxil w12, w13, #0, #2 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2c) = v12_d35c;  /* 0x100cfd368 */
    uint64_t v12_d374 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2d)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd374 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2d) = v12_d374;  /* 0x100cfd378 */
    uint64_t v13_d380 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2e)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd380 */
    uint64_t v12_d388 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2e));  /* 0x100cfd388 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2e) = v13_d380 | v12_d388;  /* 0x100cfd394 */
    uint64_t v12_d39c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2f)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd39c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2f) = v12_d39c;  /* 0x100cfd3a0 */
    uint64_t v12_d3ac = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x30)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3ac */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x30) = v12_d3ac;  /* 0x100cfd3b0 */
    uint64_t v12_d3b8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x31)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3b8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x31) = v12_d3b8;  /* 0x100cfd3bc */
    uint64_t v13_d3c8 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x32));  /* 0x100cfd3c8 */
    uint64_t v12_d3d0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x32)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3d0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x32) = v13_d3c8 | v12_d3d0;  /* 0x100cfd3d8 */
    uint64_t v12_d3e4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x33)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3e4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x33) = v12_d3e4;  /* 0x100cfd3e8 */
    uint64_t v13_d3f4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x34)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3f4 */
    uint64_t v12_d3fc = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x34));  /* 0x100cfd3fc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x34) = v13_d3f4 | v12_d3fc;  /* 0x100cfd408 */
    uint64_t v12_d414 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x35)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd414 */
    uint64_t v11_d41c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x35));  /* 0x100cfd41c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x35) = v12_d414 | v11_d41c;  /* 0x100cfd428 */
    *(uint64_t *)((a1 == 0x1000000 ? 0 : a1)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c);  /* 0x100cfd430 */
    *(uint64_t *)(frame + 0x140) = (a0 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd444 */
    uint64_t v8_d44c = dispatch_table_101d91730[(a0 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0)];  /* 0x100cfd44c */
    goto *(v8_d44c);  /* unresolved indirect jump */  /* 0x100cfd454 */
    uint64_t t_d458 = sub_1017b6b5c(a0, a1, a2, a3, a4, a5);  /* 0x100cfd458 */
    uint64_t t_d464 = sub_100d8ab40(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000, a1, a2, a3, a4, a5);  /* 0x100cfd464 */
    *(uint64_t *)(frame + 0x120) = t_d464;  /* 0x100cfd468 */
    goto *(dispatch_101d91750[t_d464]);  /* table 101d91750, 64 entries; first: 0x100cfd47c, 0x100cfd638, 0x100cfcf10, 0x100cfd48c, 0x100cfd63c, 0x100cfcf2c ... */  /* 0x100cfd478 */
L_100cfd47c:;
    return t_d464;  /* 0x100cfd488 */
    *(uint64_t *)(frame + 0xe0) = (t_d464 > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd494 */
    uint64_t v10_d49c = dispatch_table_101d91780[(t_d464 > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0)];  /* 0x100cfd49c */
    goto *(v10_d49c);  /* unresolved indirect jump */  /* 0x100cfd4a4 */
    /* 0x100cfd4b0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1b0) = (t_d464 > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd4b8 */
    uint64_t v10_d4c0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + (t_d464 > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0));  /* 0x100cfd4c0 */
    goto *(v10_d4c0);  /* unresolved indirect jump */  /* 0x100cfd4c8 */
    uint64_t v10_d4d0 = (a2 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd4d0 */
    *(uint64_t *)(frame + 0x1a0) = v10_d4d0;  /* 0x100cfd4d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + v10_d4d0));  /* unresolved indirect jump */  /* 0x100cfd4e4 */
    uint64_t v10_d4ec = (t_d464 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd4ec */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + v10_d4ec + 0x9c) = dispatch_table_101d91750[t_d464];  /* 0x100cfd4f4 */
    goto L_100cfd47c;  /* 0x100cfd4f8 */
L_100cfd4fc:;
    uint64_t v2_d4fc = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + v10_d4ec + 0x74);  /* 0x100cfd4fc */
    uint64_t v10_d500 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + v10_d4ec + 0x58);  /* 0x100cfd500 */
    uint64_t v11_d504 = v2_d4fc >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c));  /* 0x100cfd504 */
    uint64_t v11_d50c = v2_d4fc ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c));  /* 0x100cfd50c */
    uint64_t v10_d51c = ((*(uint32_t *)(v10_d500 + v11_d504)) >> (v11_d50c & v2_d4fc) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd51c */
    *(uint64_t *)(frame + 0x230) = v10_d51c;  /* 0x100cfd520 */
    goto *(dispatch_101d917b0[v10_d51c]);  /* table 101d917b0, 64 entries; first: 0x100cfd534, 0x100cfd47c, 0x100cfd558, 0x100cfd5cc, 0x100cfd644, 0x100cfd57c ... */  /* 0x100cfd530 */
    uint64_t v12_d534 = *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + v10_d4ec + 0x22e);  /* 0x100cfd534 */
    uint64_t v10_d53c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + v10_d4ec + 0x38);  /* 0x100cfd53c */
    uint64_t v13_d540 = v12_d534 ubfx (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c));  /* 0x100cfd540 */
    *(uint64_t *)(frame + 0x220) = v13_d540;  /* 0x100cfd544 */
    goto *(dispatch_101d917c0[v13_d540]);  /* table 101d917c0, 64 entries; first: 0x100cfd558, 0x100cfd5cc, 0x100cfd644, 0x100cfd57c, 0x100cfd59c, 0x100cfd60c ... */  /* 0x100cfd554 */
    uint64_t v12_d55c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + v10_d4ec + 0x40);  /* 0x100cfd55c */
    *(uint64_t *)(frame + 0x200) = ((v10_d53c + v12_d534) < v12_d55c ? 1 : 0);  /* 0x100cfd568 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + ((v10_d53c + v12_d534) < v12_d55c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfd578 */
    *(uint64_t *)(frame + 0x1f0) = (v2_d4fc == (*(int16_t *)((v10_d53c + v12_d534) + 0x4)) ? 1 : 0);  /* 0x100cfd588 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + (v2_d4fc == (*(int16_t *)((v10_d53c + v12_d534) + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfd598 */
    uint64_t v11_d59c = v12_d534 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c));  /* 0x100cfd59c */
    *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + v10_d4ec + 0x22e) = v11_d59c;  /* 0x100cfd5a0 */
    /* 0x100cfd5b0: ccmp x9, x12, #2, ge */
    uint64_t v10_d5b4 = (v11_d59c >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd5b4 */
    *(uint64_t *)(frame + 0x1d0) = v10_d5b4;  /* 0x100cfd5b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + v10_d5b4));  /* unresolved indirect jump */  /* 0x100cfd5c8 */
    uint64_t v11_d5d0 = (*(uint64_t *)(frame + 0x1d4)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c));  /* 0x100cfd5d0 */
    *(uint16_t *)((v10_d53c + v11_d59c) + 0x22e) = v11_d5d0;  /* 0x100cfd5d4 */
    /* 0x100cfd5e4: ccmp x9, x12, #2, ge */
    uint64_t v10_d5e8 = (v11_d5d0 >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd5e8 */
    *(uint64_t *)(frame + 0x1d0) = v10_d5e8;  /* 0x100cfd5ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + v10_d5e8));  /* unresolved indirect jump */  /* 0x100cfd5fc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + v10_d5b4)) + v11_d5d0) = dispatch_table_101d91750[t_d464];  /* 0x100cfd600 */
    *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + v10_d5b4)) + v11_d5d0 + 0x4) = v2_d4fc;  /* 0x100cfd604 */
    goto L_100cfd47c;  /* 0x100cfd608 */
L_100cfd60c:;
    /* 0x100cfd618: ccmp x9, x12, #2, ge */
    uint64_t v10_d61c = ((*(uint64_t *)(frame + 0x1d4)) >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd61c */
    *(uint64_t *)(frame + 0x1d0) = v10_d61c;  /* 0x100cfd620 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + v10_d61c));  /* unresolved indirect jump */  /* 0x100cfd630 */
    uint64_t t_d634 = sub_1017b598c(t_d464, a1, v2_d4fc, a3, a4, a5);  /* 0x100cfd634 */
    uint64_t t_d638 = sub_1017b61e0(t_d634, a1, v2_d4fc, a3, a4, a5);  /* 0x100cfd638 */
    uint64_t t_d63c = sub_1017b5e54(t_d638, a1, v2_d4fc, a3, a4, a5);  /* 0x100cfd63c */
    uint64_t t_d640 = sub_1017b501c(t_d63c, a1, v2_d4fc, a3, a4, a5);  /* 0x100cfd640 */
    uint64_t t_d644 = sub_1017b549c(t_d640, a1, v2_d4fc, a3, a4, a5);  /* 0x100cfd644 */
    uint64_t v9_d650 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c) + 0x101d91000;  /* 0x100cfd650 */
    *(uint64_t *)(frame + 0x184) = v9_d650;  /* 0x100cfd654 */
    uint64_t v8_d65c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c) + 0x1020f8000;  /* 0x100cfd65c */
    uint64_t v10_d66c = ((*(uint64_t *)((*(uint64_t *)(v8_d65c)) + 0x2298)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd66c */
    *(uint64_t *)(frame + 0x180) = v10_d66c;  /* 0x100cfd674 */
    uint64_t v10_d67c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c) + 0x101d89000;  /* 0x100cfd67c */
    *(uint64_t *)(frame + 0x174) = v10_d67c;  /* 0x100cfd680 */
    *(uint64_t *)(frame + 0x170) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c);  /* 0x100cfd688 */
    goto *(*(uint64_t *)(v9_d650 + v10_d66c));  /* unresolved indirect jump */  /* 0x100cfd690 */
    goto L_100cfd6a0;  /* 0x100cfd698 */
L_100cfd69c:;
L_100cfd6a0:;
    return *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c);  /* 0x100cfd6a4 */
}

// ---- 0x100cfd6a8..0x100cfd7d0 (74 insns) ----
uint64_t sub_100cfd6a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_d72c;
    uint64_t t_d764;
    uint64_t t_d788;
L_100cfd6a8:;
    /* 0x100cfd6c4: fmov s8, s0 */
    *(uint64_t *)(frame + 0x34) = 0x101d91830;  /* 0x100cfd6dc */
    /* ldrb w9, [x19 + 0x237] (untracked base) */
    *(uint64_t *)(frame + 0x30) = x0;  /* 0x100cfd6f0 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100cfd6fc */
    *(uint64_t *)(frame + 0x20) = 0x4b3;  /* 0x100cfd704 */
    *(uint64_t *)(frame + 0x14) = 0x101d91840;  /* 0x100cfd710 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfd714 */
    *(uint64_t *)(frame + 0x0) = 0x4b5;  /* 0x100cfd71c */
    goto *(dispatch_101d91830[x0]);  /* table 101d91830, 64 entries; first: 0x100cfd728, 0x100cfd748, 0x100cfd768, 0x100cfd760, 0x100cfd858, 0x100cfd97c ... */  /* 0x100cfd724 */
    uint64_t t_d72c = sub_100cf04f0(x19, a1, a2, a3, a4, a5);  /* 0x100cfd72c */
    /* ldrb w8, [x19 + 0x238] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100cfd734 */
    goto *(dispatch_101d91840[x0]);  /* table 101d91840, 64 entries; first: 0x100cfd768, 0x100cfd760, 0x100cfd858, 0x100cfd97c, 0x100cfd8c8, 0x100cfd8a0 ... */  /* 0x100cfd744 */
    /* ldrb w8, [x19 + 0x238] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100cfd74c */
    goto *(dispatch_101d91840[x0]);  /* table 101d91840, 64 entries; first: 0x100cfd768, 0x100cfd760, 0x100cfd858, 0x100cfd97c, 0x100cfd8c8, 0x100cfd8a0 ... */  /* 0x100cfd75c */
    uint64_t t_d764 = sub_100cf723c(x19, a1, a2, a3, a4, a5);  /* 0x100cfd764 */
    /* ldr w8, [x19 + 0x94] (untracked base) */
    /* [x19 + 0x94] = (a0 ^ 0xffff0000) & a0 | x0; (untracked base) */  /* 0x100cfd778 */
    /* ldr s0, [x21 + 0xcb0] (untracked base) */
    /* [x19 + 0x84] = x0; (untracked base) */  /* 0x100cfd780 */
    /* [x19 + 0x8c] = x0; (untracked base) */  /* 0x100cfd780 */
    uint64_t t_d788 = sub_100cfd7d0(x19, a1, a2, a3, a4, a5);  /* 0x100cfd788 */
    /* ldr s0, [x19 + 0x88] (untracked base) */
    /* 0x100cfd790: fmov s1, #2.00000000 */
    /* ldp s3, [x19 + 0x7c] (untracked base) */
    /* 0x100cfd798: fmadd s0, s0, s1, s2 */
    /* 0x100cfd79c: fadd s1, s3, s8 */
    /* 0x100cfd7a0: fcmp s0, s1 */
    /* 0x100cfd7a4: fcsel s0, s0, s1, ge */
    /* [x19 + 0x80] = x0; (untracked base) */  /* 0x100cfd7a8 */
    /* ldr x8, [x19 + 0x188] (untracked base) */
    *(uint8_t *)(x0 + 0xd1) = x0;  /* 0x100cfd7b4 */
    return t_d788;  /* 0x100cfd7cc */
}

// ---- 0x100cfd7d0..0x100cfd980 (108 insns) ----
uint64_t sub_100cfd7d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_d930;
    uint64_t t_d944;
    uint64_t t_d97c;
L_100cfd7d0:;
    *(uint64_t *)(frame + 0x64) = 0x101d91850;  /* 0x100cfd7ec */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)(a0 + 0x238);  /* 0x100cfd7f8 */
    *(uint64_t *)(frame + 0x54) = 0x101d91860;  /* 0x100cfd808 */
    *(uint64_t *)(frame + 0x44) = 0x101d91870;  /* 0x100cfd814 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cfd820 */
    *(uint64_t *)(frame + 0x30) = 0x4ba;  /* 0x100cfd828 */
    *(uint64_t *)(frame + 0x24) = 0x101d91880;  /* 0x100cfd834 */
    *(uint64_t *)(frame + 0x14) = 0x101d91890;  /* 0x100cfd840 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfd844 */
    *(uint64_t *)(frame + 0x0) = 0x4bd;  /* 0x100cfd84c */
    goto *(dispatch_101d91850[*(uint8_t *)(a0 + 0x238)]);  /* table 101d91850, 64 entries; first: 0x100cfd858, 0x100cfd97c, 0x100cfd8c8, 0x100cfd8a0, 0x100cfd8c8, 0x100cfd8c0 ... */  /* 0x100cfd854 */
    *(uint64_t *)(a0 + 0x70) = (*(uint32_t *)(a0 + 0x70)) adds 0x1;  /* 0x100cfd868 */
    *(uint64_t *)(a0 + 0x78) = -1;  /* 0x100cfd868 */
    /* 0x100cfd86c: movi v0.2s, #1, lsl #24 */
    *(uint64_t *)(a0 + 0x9c) = d0;  /* 0x100cfd870 */
    *(uint16_t *)(a0 + 0x22e) = 0xffff;  /* 0x100cfd878 */
    *(uint8_t *)(a0 + 0x238) = 0x1;  /* 0x100cfd880 */
    *(uint64_t *)(frame + 0x50) = (eq ? 1 : 0);  /* 0x100cfd88c */
    if ((eq ) goto L_100cfd8a0;  /* 0x100cfd89c */
    goto L_100cfd8c8;  /* 0x100cfd89c */
    *(uint64_t *)(frame + 0x40) = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100cfd8ac */
    if (((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x80)) ) goto L_100cfd8c0;  /* 0x100cfd8bc */
    goto L_100cfd8c8;  /* 0x100cfd8bc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x11c) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cfd8c4 */
    *(uint64_t *)(a0 + 0x7c) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cfd8c8 */
    *(uint64_t *)(a0 + 0x84) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cfd8c8 */
    *(uint64_t *)(a0 + 0x8c) = 0;  /* 0x100cfd8cc */
    /* 0x100cfd8d8: fsub s1, s1, s2 */
    *(uint64_t *)(a0 + 0x90) = *(uint32_t *)(a0 + 0xb4);  /* 0x100cfd8dc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x154) = 0;  /* 0x100cfd8e0 */
    /* 0x100cfd8f0: fadd s1, s1, s2 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x120) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x118);  /* 0x100cfd8f4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x124) = *(uint32_t *)(a0 + 0x88);  /* 0x100cfd8f8 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x188)) + 0x158) = 0;  /* 0x100cfd8fc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x140) = 0;  /* 0x100cfd900 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x148) = 0;  /* 0x100cfd900 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x134) = *(uint32_t *)(a0 + 0x88);  /* 0x100cfd904 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0x88)) ? 1 : 0);  /* 0x100cfd914 */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0x88)) ) goto L_100cfd96c;  /* 0x100cfd924 */
    goto L_100cfd928;  /* 0x100cfd924 */
    /* 0x100cfd928: fmov s0, #1.00000000 */
    uint64_t t_d930 = sub_100d89ffc(*(uint32_t *)(a0 + 0x88), a1, a2, a3, a4, a5);  /* 0x100cfd930 */
    uint64_t t_d944 = sub_100cfcd40(*(uint32_t *)(a0 + 0x88), t_d930, *(uint32_t *)(a0 + 0x88), a3, a4, a5);  /* 0x100cfd944 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0 + 0x70)) == (*(uint32_t *)(a0 + 0x88)) ? 1 : 0);  /* 0x100cfd954 */
    if (((*(uint32_t *)(a0 + 0x70)) == (*(uint32_t *)(a0 + 0x88)) ) goto L_100cfd968;  /* 0x100cfd964 */
    goto L_100cfd96c;  /* 0x100cfd964 */
    *(uint8_t *)(a0 + 0x23b) = *(uint32_t *)(a0 + 0x88);  /* 0x100cfd968 */
    return t_d944;  /* 0x100cfd978 */
    uint64_t t_d97c = sub_1017b7140(t_d944, t_d930, *(uint32_t *)(a0 + 0x88), a3, a4, a5);  /* 0x100cfd97c */
}

// ---- 0x100cfd980..0x100cfdba4 (137 insns) ----
uint64_t sub_100cfd980(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_da90;
    uint64_t t_db40;
L_100cfd980:;
    /* 0x100cfd9a4: smaddl x20, w8, w9, x10 */
    *(uint64_t *)(frame + 0x64) = 0x101d918a0;  /* 0x100cfd9b0 */
    /* 0x100cfd9b8: ccmp x20, x11, #2, ge */
    *(uint64_t *)(frame + 0x60) = ((*(int32_t *)(a0 + 0x74)) >= 0x0 ? 1 : 0);  /* 0x100cfd9c0 */
    *(uint64_t *)(frame + 0x54) = 0x101d918b0;  /* 0x100cfd9d0 */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100cfd9dc */
    *(uint64_t *)(frame + 0x40) = 0x4c1;  /* 0x100cfd9e4 */
    *(uint64_t *)(frame + 0x34) = 0x101d918c0;  /* 0x100cfd9f0 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100cfd9f4 */
    *(uint64_t *)(frame + 0x20) = 0x4c3;  /* 0x100cfd9fc */
    *(uint64_t *)(frame + 0x14) = 0x101d918d0;  /* 0x100cfda08 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfda0c */
    *(uint64_t *)(frame + 0x0) = 0x4c5;  /* 0x100cfda14 */
    if (((*(int32_t *)(a0 + 0x74)) >= 0x0 ) goto L_100cfdb40;  /* 0x100cfda1c */
    goto L_100cfda20;  /* 0x100cfda1c */
    /* ldrb w8, [x21 + 0x159] (untracked base) */
    *(uint64_t *)(frame + 0x50) = x0;  /* 0x100cfda2c */
    goto *(dispatch_101d918b0[x0]);  /* table 101d918b0, 64 entries; first: 0x100cfda40, 0x100cfda90, 0x100cfda60, 0x100cfdab4, 0x100cfdb10, 0x100cfdaf4 ... */  /* 0x100cfda3c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x94)) == 0x1 ? 1 : 0);  /* 0x100cfda4c */
    if (((*(uint32_t *)(a0 + 0x94)) == 0x1 ) goto L_100cfdab4;  /* 0x100cfda5c */
    goto L_100cfda60;  /* 0x100cfda5c */
    /* ldr s0, [x200] (untracked base) */
    /* ldr s1, [x21 + 0x130] (untracked base) */
    /* 0x100cfda6c: fcmp s0, s1 */
    /* 0x100cfda70: fcsel s0, s0, s1, ge */
    /* [x20 + 0x0] = x0; (untracked base) */  /* 0x100cfda74 */
    /* ldrb w8, [x20 + 0x66] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100cfda7c */
    goto *(dispatch_101d918d0[x0]);  /* table 101d918d0, 64 entries; first: 0x100cfdb10, 0x100cfdaf4, 0x100cfdb90, 0x100cfdb98, 0x100cfdca4, 0x100cfdcd4 ... */  /* 0x100cfda8c */
    uint64_t t_da90 = sub_100dd1c18(a0, a1, a2, a3, a4, a5);  /* 0x100cfda90 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x94)) == x0 ? 1 : 0);  /* 0x100cfdaa0 */
    if (((*(uint32_t *)(a0 + 0x94)) == x0 ) goto L_100cfdab4;  /* 0x100cfdab0 */
    goto L_100cfda60;  /* 0x100cfdab0 */
    /* ldr s0, [x200] (untracked base) */
    /* ldr s1, [x21 + 0x130] (untracked base) */
    /* 0x100cfdad0: fcmp s0, s1 */
    /* 0x100cfdad4: fcsel s0, s0, s1, ge */
    /* [x20 + 0x0] = x0; (untracked base) */  /* 0x100cfdad8 */
    /* ldrb w8, [x20 + 0x66] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100cfdae0 */
    goto *(dispatch_101d918d0[x0]);  /* table 101d918d0, 64 entries; first: 0x100cfdb10, 0x100cfdaf4, 0x100cfdb90, 0x100cfdb98, 0x100cfdca4, 0x100cfdcd4 ... */  /* 0x100cfdaf0 */
    /* ldr s1, [x21 + 0x134] (untracked base) */
    /* 0x100cfdb00: fadd s1, s1, s2 */
    /* 0x100cfdb04: fcmp s0, s1 */
    /* 0x100cfdb08: fcsel s0, s0, s1, ge */
    *(uint64_t *)(a0 + 0x80) = *(uint32_t *)(a0 + 0x88);  /* 0x100cfdb0c */
    /* ldr s0, [x21 + 0x1e8] (untracked base) */
    /* [x20 + 0x40] = x0; (untracked base) */  /* 0x100cfdb14 */
    /* ldr s1, [x21 + 0x154] (untracked base) */
    /* 0x100cfdb20: fcmp s0, s1 */
    /* 0x100cfdb24: fcsel s0, s0, s1, ge */
    *(uint64_t *)(a0 + 0x8c) = x0;  /* 0x100cfdb28 */
    return t_da90;  /* 0x100cfdb3c */
    uint64_t t_db40 = sub_1017b75e8(t_da90, a1, a2, a3, a4, a5);  /* 0x100cfdb40 */
    *(uint64_t *)(frame + 0x94) = x0 + 0x101d91000;  /* 0x100cfdb50 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x2298)) == x0 ? 1 : 0);  /* 0x100cfdb70 */
    *(uint64_t *)(frame + 0x84) = x0 + 0x101d89000;  /* 0x100cfdb7c */
    *(uint64_t *)(frame + 0x80) = x0;  /* 0x100cfdb84 */
    goto *(*(uint64_t *)((x0 + 0x101d91000) + ((*(uint64_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x2298)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfdb8c */
    goto L_100cfdb9c;  /* 0x100cfdb94 */
L_100cfdb98:;
L_100cfdb9c:;
    return x0;  /* 0x100cfdba0 */
}

// ---- 0x100cfdba4..0x100cfe24c (426 insns) ----
uint64_t sub_100cfdba4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_e0f8;
    uint64_t t_e140;
    uint64_t t_e1d8;
    uint64_t t_e214;
    uint64_t t_e244;
    uint64_t t_e248;
L_100cfdba4:;
    *(uint64_t *)(frame + 0xd4) = 0x101d918f0;  /* 0x100cfdbcc */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(0x102080f20)) == 0x0 ? 1 : 0);  /* 0x100cfdbf4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d898c0;  /* 0x100cfdbf8 */
    *(uint64_t *)(frame + 0xc0) = 0x4c9;  /* 0x100cfdc00 */
    *(uint64_t *)(frame + 0xb4) = 0x101d91900;  /* 0x100cfdc0c */
    *(uint64_t *)(frame + 0xa4) = 0x101d91910;  /* 0x100cfdc18 */
    *(uint64_t *)(frame + 0x94) = 0x101d91920;  /* 0x100cfdc24 */
    *(uint64_t *)(frame + 0x84) = 0x101d898c0;  /* 0x100cfdc28 */
    *(uint64_t *)(frame + 0x80) = 0x4cd;  /* 0x100cfdc30 */
    *(uint64_t *)(frame + 0x74) = 0x101d91930;  /* 0x100cfdc3c */
    *(uint64_t *)(frame + 0x64) = 0x101d91940;  /* 0x100cfdc48 */
    *(uint64_t *)(frame + 0x54) = 0x101d91950;  /* 0x100cfdc54 */
    *(uint64_t *)(frame + 0x44) = 0x101d91960;  /* 0x100cfdc60 */
    *(uint64_t *)(frame + 0x34) = 0x101d91970;  /* 0x100cfdc6c */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100cfdc70 */
    *(uint64_t *)(frame + 0x20) = 0x4d4;  /* 0x100cfdc78 */
    *(uint64_t *)(frame + 0x14) = 0x101d91980;  /* 0x100cfdc84 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfdc88 */
    *(uint64_t *)(frame + 0x0) = 0x4d7;  /* 0x100cfdc90 */
    if (((*(uint32_t *)(0x102080f20)) == 0x0 ) goto L_100cfdcd4;  /* 0x100cfdca0 */
    goto L_100cfdca4;  /* 0x100cfdca0 */
    *(uint64_t *)(0x102080f20) = 0x1;  /* 0x100cfdcac */
    *(uint64_t *)(frame + 0xb0) = (x20 == 0x0 ? 1 : 0);  /* 0x100cfdcc0 */
    if ((x20 == 0x0 ) goto L_100cfe1f4;  /* 0x100cfdcd0 */
    goto L_100cfe0b8;  /* 0x100cfdcd0 */
    *(uint8_t *)(0x101d7eae0) = (0x63 & ~ 0xd5) | 0x94 ^ 0xe2;  /* 0x100cfdd08 */
    *(uint8_t *)(0x101d7eae0 + 0x1) = 0x61;  /* 0x100cfdd18 */
    *(uint8_t *)(0x101d7eae0 + 0x2) = 0x62;  /* 0x100cfdd24 */
    *(uint8_t *)(0x101d7eae0 + 0x3) = 0x6c;  /* 0x100cfdd34 */
    *(uint8_t *)(0x101d7eae0 + 0x4) = 0x65;  /* 0x100cfdd44 */
    *(uint8_t *)(0x101d7eae0 + 0x5) = (0xc9 & ~ 0x54) | 0x14 ^ 0xce;  /* 0x100cfdd68 */
    *(uint8_t *)(0x101d7eae0 + 0x6) = 0xfffffffffffffffd;  /* 0x100cfdd7c */
    *(uint8_t *)(0x101d7eae0 + 0x7) = 0x6c;  /* 0x100cfdd98 */
    *(uint8_t *)(0x101d7eae0 + 0x8) = 0x43;  /* 0x100cfdda8 */
    *(uint8_t *)(0x101d7eae0 + 0x9) = 0x6f;  /* 0x100cfddb4 */
    *(uint8_t *)(0x101d7eae0 + 0xa) = 0x6c;  /* 0x100cfddc4 */
    *(uint8_t *)(0x101d7eae0 + 0xb) = (0x36 & ~ 0x43) | 0x41;  /* 0x100cfddd8 */
    *(uint8_t *)(0x101d7eae0 + 0xc) = 0x7d;  /* 0x100cfddf0 */
    *(uint8_t *)(0x101d7eae0 + 0xd) = (0x4e & ~ 0x20) | 0x20;  /* 0x100cfde0c */
    *(uint8_t *)(0x101d7eae0 + 0xe) = 0xb6;  /* 0x100cfde18 */
    *(uint8_t *)(0x101d7eae0 + 0xf) = 0x6e;  /* 0x100cfde28 */
    *(uint8_t *)(0x101d7eae0 + 0x10) = (0xbc & ~ 0xd8) | 0x40;  /* 0x100cfde44 */
    *(uint8_t *)(0x101d7eae0 + 0x11) = 0x0 | (0xdb & ~ 0x41);  /* 0x100cfde64 */
    *(uint8_t *)(0x101d7eae0 + 0x12) = (0x9 | ~ 0x8e) & 0xfe;  /* 0x100cfde80 */
    *(uint8_t *)(0x101d7eae0 + 0x13) = 0x7e;  /* 0x100cfde98 */
    *(uint8_t *)(0x101d7eae0 + 0x14) = 0x29;  /* 0x100cfdea8 */
    *(uint8_t *)(0x101d7eae0 + 0x15) = 0x6c;  /* 0x100cfdebc */
    *(uint8_t *)(0x101d7eae0 + 0x16) = 0x69;  /* 0x100cfdecc */
    *(uint8_t *)(0x101d7eae0 + 0x17) = 0x6e;  /* 0x100cfdee0 */
    *(uint8_t *)(0x101d7eae0 + 0x18) = 0x0 | (0xb9 & ~ 0x30);  /* 0x100cfdf00 */
    *(uint8_t *)(0x101d7eae0 + 0x19) = 0x61;  /* 0x100cfdf10 */
    *(uint8_t *)(0x101d7eae0 + 0x1a) = 0x7f;  /* 0x100cfdf24 */
    *(uint8_t *)(0x101d7eae0 + 0x1b) = 0x69;  /* 0x100cfdf30 */
    *(uint8_t *)(0x101d7eae0 + 0x1c) = 0x9b & (0x76 | ~ 0x12);  /* 0x100cfdf50 */
    *(uint8_t *)(0x101d7eae0 + 0x1d) = 0xdb;  /* 0x100cfdf6c */
    *(uint8_t *)(0x101d7eae0 + 0x1e) = 0x63;  /* 0x100cfdf78 */
    *(uint8_t *)(0x101d7eae0 + 0x1f) = (0x4f & ~ 0x98) | 0x90 ^ 0xb8;  /* 0x100cfdf9c */
    *(uint8_t *)(0x101d7eae0 + 0x20) = 0x7e;  /* 0x100cfdfb4 */
    *(uint8_t *)(0x101d7eae0 + 0x21) = 0x75;  /* 0x100cfdfc4 */
    *(uint8_t *)(0x101d7eae0 + 0x22) = 0x92 | (0x29 & ~ 0xbb);  /* 0x100cfdfe4 */
    *(uint8_t *)(0x101d7eae0 + 0x23) = 0x8;  /* 0x100cfe000 */
    *(uint8_t *)(0x101d7eae0 + 0x24) = 0xffffff20;  /* 0x100cfe00c */
    *(uint8_t *)(0x101d7eae0 + 0x25) = (0x23 | ~ 0xb5) & 0xfd;  /* 0x100cfe028 */
    *(uint8_t *)(0x101d7eae0 + 0x26) = 0xffffff6e;  /* 0x100cfe034 */
    *(uint8_t *)(0x101d7eae0 + 0x27) = 0x64;  /* 0x100cfe040 */
    *(uint8_t *)(0x101d7eae0 + 0x28) = 0xffffff65;  /* 0x100cfe04c */
    *(uint8_t *)(0x101d7eae0 + 0x29) = 0x7d;  /* 0x100cfe064 */
    *(uint8_t *)(0x101d7eae0 + 0x2a) = 0x74;  /* 0x100cfe07c */
    *(uint8_t *)(0x101d7eae0 + 0x2b) = 0xdddddd00;  /* 0x100cfe088 */
    *(uint64_t *)(dispatch_table_101d91900[(x20 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100cfe090 */
    *(uint64_t *)(frame + 0xb0) = (x20 == 0x0 ? 1 : 0);  /* 0x100cfe0a4 */
    if ((x20 == 0x0 ) goto L_100cfe1f4;  /* 0x100cfe0b4 */
    goto L_100cfe0b8;  /* 0x100cfe0b4 */
    /* ldr w9, [x20 + 0x74] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == a0 ? 1 : 0);  /* 0x100cfe0c4 */
    if ((x0 == a0 ) goto L_100cfe180;  /* 0x100cfe0d4 */
    goto L_100cfe0d8;  /* 0x100cfe0d4 */
    *(uint64_t *)(frame + 0x90) = (x0 == 0x1 ? 1 : 0);  /* 0x100cfe0e0 */
    if ((x0 == 0x1 ) goto L_100cfe1b4;  /* 0x100cfe0f0 */
    goto L_100cfe0f4;  /* 0x100cfe0f0 */
    uint64_t t_e0f8 = sub_100cfd980(x20, a1, a2, a3, a4, a5);  /* 0x100cfe0f8 */
    *(uint64_t *)(frame + 0x70) = a0 >> 0x1f;  /* 0x100cfe104 */
    goto *(dispatch_101d91930[a0 >> 0x1f]);  /* table 101d91930, 64 entries; first: 0x100cfe1d0, 0x100cfe118, 0x100cfe138, 0x100cfe20c, 0x100cfe1f4, 0x100cfe15c ... */  /* 0x100cfe114 */
    /* ldr w8, [x20 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 > a0 ? 1 : 0);  /* 0x100cfe124 */
    if ((x0 > a0 ) goto L_100cfe20c;  /* 0x100cfe134 */
    goto L_100cfe138;  /* 0x100cfe134 */
    uint64_t t_e140 = sub_100d8ab40(0x101d7eae0, a1, a2, a3, a4, a5);  /* 0x100cfe140 */
    *(uint64_t *)(frame + 0x50) = t_e140;  /* 0x100cfe148 */
    goto *(dispatch_101d91950[t_e140]);  /* table 101d91950, 64 entries; first: 0x100cfe1f4, 0x100cfe15c, 0x100cfe1f4, 0x100cfe248, 0x100cfe248, 0x100cfe1f4 ... */  /* 0x100cfe158 */
    /* ldr w8, [x20 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 > a0 ? 1 : 0);  /* 0x100cfe16c */
    if ((x0 > a0 ) goto L_100cfe1f4;  /* 0x100cfe17c */
    goto L_100cfe248;  /* 0x100cfe17c */
    /* ldp x9, [x20 + 0x18] (untracked base) */
    /* 0x100cfe188: smaddl x8, w19, w8, x9 */
    /* 0x100cfe190: ccmp x8, x10, #2, ge */
    *(uint64_t *)(frame + 0x10) = (a0 >= 0x0 ? 1 : 0);  /* 0x100cfe198 */
    if ((a0 >= 0x0 ) goto L_100cfe244;  /* 0x100cfe1a8 */
    goto L_100cfe1ac;  /* 0x100cfe1a8 */
    goto L_100cfe1f4;  /* 0x100cfe1b0 */
L_100cfe1b4:;
    *(uint64_t *)(frame + 0x70) = a0 >> 0x1f;  /* 0x100cfe1bc */
    goto *(dispatch_101d91930[a0 >> 0x1f]);  /* table 101d91930, 64 entries; first: 0x100cfe1d0, 0x100cfe118, 0x100cfe138, 0x100cfe20c, 0x100cfe1f4, 0x100cfe15c ... */  /* 0x100cfe1cc */
    uint64_t t_e1d8 = sub_100d8ab40(0x101d7eae0, a1, a2, a3, a4, a5);  /* 0x100cfe1d8 */
    *(uint64_t *)(frame + 0x40) = t_e1d8;  /* 0x100cfe1e0 */
    goto *(dispatch_101d91960[t_e1d8]);  /* table 101d91960, 64 entries; first: 0x100cfe1f4, 0x100cfe248, 0x100cfe248, 0x100cfe1f4, 0x100cfe1ac, 0x100cfe244 ... */  /* 0x100cfe1f0 */
L_100cfe1f4:;
    return 0x0;  /* 0x100cfe208 */
    uint64_t t_e214 = sub_100cfe24c(x20, a0, a2, a3, a4, a5);  /* 0x100cfe214 */
    /* ldp x9, [x20 + 0x18] (untracked base) */
    /* 0x100cfe220: smaddl x8, w19, w8, x9 */
    /* 0x100cfe228: ccmp x8, x10, #2, ge */
    *(uint64_t *)(frame + 0x120) = (a0 >= 0x0 ? 1 : 0);  /* 0x100cfe230 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + (a0 >= 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfe240 */
    uint64_t t_e244 = sub_1017b8620(t_e214, a0, a2, a3, a4, a5);  /* 0x100cfe244 */
    uint64_t t_e248 = sub_1017b7abc(t_e244, a0, a2, a3, a4, a5);  /* 0x100cfe248 */
}

// ---- 0x100cfe24c..0x100cfe5ac (216 insns) ----
uint64_t sub_100cfe24c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_e424;
    uint64_t t_e4c4;
    uint64_t t_e544;
    uint64_t t_e58c;
    uint64_t v11_e3e0;
    uint64_t v12_e3c4;
    uint64_t v9_e418;
L_100cfe24c:;
    *(uint64_t *)(frame + 0xc4) = 0x101d91990;  /* 0x100cfe270 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(0x102080f24)) == 0x0 ? 1 : 0);  /* 0x100cfe288 */
    *(uint64_t *)(frame + 0xb0) = 0x4d9;  /* 0x100cfe2a0 */
    *(uint64_t *)(frame + 0xa4) = 0x101d919a0;  /* 0x100cfe2a4 */
    *(uint64_t *)(frame + 0xb4) = 0x101d898c0;  /* 0x100cfe2b8 */
    *(uint64_t *)(frame + 0x94) = 0x101d919b0;  /* 0x100cfe2bc */
    *(uint64_t *)(frame + 0x80) = 0x4dd;  /* 0x100cfe2c4 */
    *(uint64_t *)(frame + 0x84) = 0x101d898c0;  /* 0x100cfe2d0 */
    *(uint64_t *)(frame + 0x74) = 0x101d919c0;  /* 0x100cfe2d4 */
    *(uint64_t *)(frame + 0x60) = 0x4df;  /* 0x100cfe2dc */
    *(uint64_t *)(frame + 0x64) = 0x101d898c0;  /* 0x100cfe2e8 */
    *(uint64_t *)(frame + 0x54) = 0x101d919d0;  /* 0x100cfe2ec */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100cfe2f0 */
    *(uint64_t *)(frame + 0x40) = 0x4e2;  /* 0x100cfe2f8 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cfe2fc */
    *(uint64_t *)(frame + 0x30) = 0x4e2;  /* 0x100cfe300 */
    *(uint64_t *)(frame + 0x24) = 0x101d919e0;  /* 0x100cfe30c */
    *(uint64_t *)(frame + 0x14) = 0x101d919f0;  /* 0x100cfe318 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfe31c */
    *(uint64_t *)(frame + 0x0) = 0x4e5;  /* 0x100cfe324 */
    if (((*(uint32_t *)(0x102080f24)) == 0x0 ) goto L_100cfe3b0;  /* 0x100cfe334 */
    goto L_100cfe338;  /* 0x100cfe334 */
    *(uint64_t *)(0x102080f24) = 0x1;  /* 0x100cfe33c */
    /* 0x100cfe34c: smaddl x20, w1, w9, x10 */
    /* 0x100cfe354: ccmp x20, x11, #2, ge */
    *(uint64_t *)(frame + 0xa0) = (a1 >= 0x0 ? 1 : 0);  /* 0x100cfe35c */
    if ((a1 >= 0x0 ) goto L_100cfe424;  /* 0x100cfe36c */
    goto L_100cfe370;  /* 0x100cfe36c */
    *(uint64_t *)(a0 + 0x74) = a1;  /* 0x100cfe374 */
    /* ldr s0, [x20 + 0x38] (untracked base) */
    /* ldr w9, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x90) = ((x0 | x0) == (x0 ^ x0) ? 1 : 0);  /* 0x100cfe390 */
    if (((x0 | x0) == (x0 ^ x0) ) goto L_100cfe428;  /* 0x100cfe3a0 */
    goto L_100cfe3a4;  /* 0x100cfe3a0 */
    /* 0x100cfe3a8: fadd s1, s0, s1 */
    goto L_100cfe42c;  /* 0x100cfe3ac */
L_100cfe3b0:;
    uint64_t v12_e3c4 = (*(uint8_t *)(*(uint32_t *)(a0 + 0x90) + 0x101d7e000)) - (*(uint8_t *)(*(uint32_t *)(a0 + 0x90) + 0x101d7e000)) & (*(uint32_t *)(a0 + 0x90));  /* 0x100cfe3c4 */
    *(uint8_t *)(*(uint32_t *)(a0 + 0x90) + 0x101d7e000) = v12_e3c4 - (*(uint32_t *)(a0 + 0x90));  /* 0x100cfe3d4 */
    uint64_t v11_e3e0 = (*(uint8_t *)((*(uint32_t *)(a0 + 0x90) + 0x101d7e000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)(a0 + 0x90) + 0x101d7e000) + 0x1)) & (*(uint32_t *)(a0 + 0x90));  /* 0x100cfe3e0 */
    *(uint8_t *)((*(uint32_t *)(a0 + 0x90) + 0x101d7e000) + 0x1) = v11_e3e0 - (*(uint32_t *)(a0 + 0x90));  /* 0x100cfe3e8 */
    *(uint64_t *)(((x0 | x0) == (x0 ^ x0) ? 1 : 0)) = *(uint32_t *)(a0 + 0x90);  /* 0x100cfe3f0 */
    /* 0x100cfe400: smaddl x20, w1, w9, x10 */
    /* 0x100cfe408: ccmp x20, x11, #2, ge */
    *(uint64_t *)(frame + 0xa0) = (a1 >= (*(uint32_t *)(a0 + 0x90)) ? 1 : 0);  /* 0x100cfe410 */
    uint64_t v9_e418 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101d919b0[((x0 | x0) == (x0 ^ x0) ? 1 : 0)]) + 0x20)) + (a1 >= (*(uint32_t *)(a0 + 0x90)) ? 1 : 0));  /* 0x100cfe418 */
    goto *(v9_e418);  /* unresolved indirect jump */  /* 0x100cfe420 */
    uint64_t t_e424 = sub_1017b8b34(a0, a1, a2, a3, a4, a5);  /* 0x100cfe424 */
    /* 0x100cfe428: fmov s1, s0 */
L_100cfe42c:;
    /* 0x100cfe434: fadd s2, s2, s3 */
    /* ldr s3, [x21 + 0x28] (untracked base) */
    /* 0x100cfe43c: fsub s3, s1, s3 */
    /* ldr s5, [x21 + 0x15c] (untracked base) */
    /* 0x100cfe444: fsub s3, s3, s5 */
    /* [x21 + 0x118] = x0; (untracked base) */  /* 0x100cfe448 */
    /* [x21 + 0x11c] = x0; (untracked base) */  /* 0x100cfe44c */
    /* [x21 + 0x130] = x0; (untracked base) */  /* 0x100cfe450 */
    /* [x21 + 0x160] = x0; (untracked base) */  /* 0x100cfe454 */
    /* [x21 + 0x120] = x0; (untracked base) */  /* 0x100cfe458 */
    /* [x21 + 0x150] = x0; (untracked base) */  /* 0x100cfe45c */
    /* ldrsb w8, [x20 + 0x6e] (untracked base) */
    /* [x21 + 0x170] = x0; (untracked base) */  /* 0x100cfe464 */
    /* [x21 + 0x244] = x0; (untracked base) */  /* 0x100cfe468 */
    /* [x21 + 0x240] = x0; (untracked base) */  /* 0x100cfe46c */
    /* ldp s0, [x20 + 0x3c] (untracked base) */
    /* [x21 + 0x248] = x0; (untracked base) */  /* 0x100cfe474 */
    /* [x21 + 0x1e8] = x0; (untracked base) */  /* 0x100cfe478 */
    /* ldrb w8, [x20 + 0x6c] (untracked base) */
    /* [x21 + 0xd1] = x0; (untracked base) */  /* 0x100cfe480 */
    *(uint64_t *)(frame + 0x70) = x0;  /* 0x100cfe484 */
    goto *(dispatch_101d919c0[x0]);  /* table 101d919c0, 64 entries; first: 0x100cfe498, 0x100cfe4e4, 0x100cfe4b8, 0x100cfe50c, 0x100cfe598, 0x100cfe564 ... */  /* 0x100cfe494 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(t_e424 + 0x4)) == x0 ? 1 : 0);  /* 0x100cfe4a4 */
    if (((*(uint32_t *)(t_e424 + 0x4)) == x0 ) goto L_100cfe50c;  /* 0x100cfe4b4 */
    goto L_100cfe4b8;  /* 0x100cfe4b4 */
    /* ldr x1, [x21 + 0x2c8] (untracked base) */
    uint64_t t_e4c4 = sub_100c59624(*(uint64_t *)(t_e424 + 0x1a0), x0, x0, a3, a4, a5);  /* 0x100cfe4c4 */
    /* ldrb w8, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100cfe4d0 */
    goto *(dispatch_101d919e0[x0]);  /* table 101d919e0, 64 entries; first: 0x100cfe598, 0x100cfe564, 0x100cfe57c, 0x100cfe598, 0x100cfe64c, 0x100cfe6dc ... */  /* 0x100cfe4e0 */
    /* [x19 + 0x1e40] = 0; (untracked base) */  /* 0x100cfe4e4 */
    /* [x19 + 0x1e48] = 0; (untracked base) */  /* 0x100cfe4e8 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(t_e4c4 + 0x4)) == x0 ? 1 : 0);  /* 0x100cfe4f8 */
    if (((*(uint32_t *)(t_e4c4 + 0x4)) == x0 ) goto L_100cfe50c;  /* 0x100cfe508 */
    goto L_100cfe4b8;  /* 0x100cfe508 */
    /* ldp s0, [x20 + 0x24] (untracked base) */
    /* ldp s2, [x20 + 0x2c] (untracked base) */
    /* ldur q4, [x20 + 0x24] (untracked base) */
    /* [x21 + 0x260] = x0; (untracked base) */  /* 0x100cfe518 */
    /* ldr x1, [x21 + 0x2c8] (untracked base) */
    *(uint64_t *)(x0 + 0x60) = x0;  /* 0x100cfe520 */
    *(uint64_t *)(x0 + 0x68) = x0;  /* 0x100cfe520 */
    *(uint64_t *)(x0 + 0x68) = x0;  /* 0x100cfe524 */
    *(uint64_t *)(x0 + 0x70) = x0;  /* 0x100cfe524 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x10) = x0;  /* 0x100cfe534 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8) = x0;  /* 0x100cfe534 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8) = x0;  /* 0x100cfe538 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0))) = x0;  /* 0x100cfe538 */
    /* ldrh w2, [x20 + 0x60] (untracked base) */
    uint64_t t_e544 = sub_100c59624(*(uint64_t *)(t_e4c4 + 0x1a0), x0, x0, a3, a4, a5);  /* 0x100cfe544 */
    /* ldrb w8, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100cfe550 */
    goto *(dispatch_101d919e0[x0]);  /* table 101d919e0, 64 entries; first: 0x100cfe598, 0x100cfe564, 0x100cfe57c, 0x100cfe598, 0x100cfe64c, 0x100cfe6dc ... */  /* 0x100cfe560 */
    /* ldrb w8, [x20 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100cfe568 */
    goto *(dispatch_101d919f0[x0]);  /* table 101d919f0, 64 entries; first: 0x100cfe57c, 0x100cfe598, 0x100cfe64c, 0x100cfe6dc, 0x100cfe68c, 0x100cfe664 ... */  /* 0x100cfe578 */
    uint64_t t_e58c = sub_100d9249c(x21 + x0, x0 + 0x101d7e000, x0, a3, a4, a5);  /* 0x100cfe58c */
    /* [x19 + 0x2798] = x0; (untracked base) */  /* 0x100cfe594 */
    return t_e58c;  /* 0x100cfe5a8 */
}

// ---- 0x100cfe5ac..0x100cfe728 (95 insns) ----
uint64_t sub_100cfe5ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_e694;
    uint64_t t_e6a0;
    uint64_t t_e714;
    uint64_t t_e724;
L_100cfe5ac:;
    *(uint64_t *)(frame + 0x74) = 0x101d91a00;  /* 0x100cfe5d0 */
    *(uint64_t *)(frame + 0x70) = (x19 == 0x0 ? 1 : 0);  /* 0x100cfe5e4 */
    *(uint64_t *)(frame + 0x64) = 0x101d91a10;  /* 0x100cfe5fc */
    *(uint64_t *)(frame + 0x54) = 0x101d91a20;  /* 0x100cfe600 */
    *(uint64_t *)(frame + 0x44) = 0x101d91a30;  /* 0x100cfe614 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cfe618 */
    *(uint64_t *)(frame + 0x30) = 0x4eb;  /* 0x100cfe620 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100cfe624 */
    *(uint64_t *)(frame + 0x20) = 0x4eb;  /* 0x100cfe628 */
    *(uint64_t *)(frame + 0x14) = 0x101d91a40;  /* 0x100cfe634 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfe638 */
    *(uint64_t *)(frame + 0x0) = 0x4ee;  /* 0x100cfe640 */
    if ((x19 == 0x0 ) goto L_100cfe6dc;  /* 0x100cfe648 */
    goto L_100cfe64c;  /* 0x100cfe648 */
    /* ldrb w8, [x19 + 0x238] (untracked base) */
    *(uint64_t *)(frame + 0x60) = x0;  /* 0x100cfe650 */
    goto *(dispatch_101d91a10[x0]);  /* table 101d91a10, 64 entries; first: 0x100cfe68c, 0x100cfe664, 0x100cfe68c, 0x100cfe6f4, 0x100cfe710, 0x100cfe698 ... */  /* 0x100cfe660 */
    /* ldr w8, [x19 + 0x74] (untracked base) */
    /* ldr w10, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x50) = ((x0 + 0x1) < x0 ? 1 : 0);  /* 0x100cfe678 */
    if (((x0 + 0x1) < x0 ) goto L_100cfe6f4;  /* 0x100cfe688 */
    goto L_100cfe68c;  /* 0x100cfe688 */
    /* 0x100cfe68c: movi d0, #0000000000000000 */
    uint64_t t_e694 = sub_100cfd6a8(0x0, a1, a2, a3, a4, a5);  /* 0x100cfe694 */
L_100cfe69c:;
    uint64_t t_e6a0 = sub_100cfe24c(x19, 0x0, a2, a3, a4, a5);  /* 0x100cfe6a0 */
    /* ldrsw x8, [x19 + 0x74] (untracked base) */
    /* ldp x10, [x19 + 0x18] (untracked base) */
    /* 0x100cfe6b4: smaddl x8, w8, w9, x10 */
    /* 0x100cfe6b8: ccmp x8, x11, #2, ge */
    *(uint64_t *)(frame + 0x10) = (x0 >= 0x0 ? 1 : 0);  /* 0x100cfe6c0 */
    if ((x0 >= 0x0 ) goto L_100cfe724;  /* 0x100cfe6d0 */
    goto L_100cfe6d4;  /* 0x100cfe6d0 */
    goto L_100cfe6e0;  /* 0x100cfe6d8 */
L_100cfe6dc:;
L_100cfe6e0:;
    return 0x0;  /* 0x100cfe6f0 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100cfe6fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + 0x0));  /* unresolved indirect jump */  /* 0x100cfe70c */
    uint64_t t_e714 = sub_100cfd980(x19, 0x0, a2, a3, a4, a5);  /* 0x100cfe714 */
    /* ldr w8, [x19 + 0x74] (untracked base) */
    goto L_100cfe69c;  /* 0x100cfe720 */
L_100cfe724:;
    uint64_t t_e724 = sub_1017b9008(t_e714, x0 + 0x1, a2, a3, a4, a5);  /* 0x100cfe724 */
}

// ---- 0x100cfe728..0x100cfeab8 (228 insns) ----
uint64_t sub_100cfe728(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_e978;
    uint64_t t_eaa4;
    uint64_t t_eaa8;
    uint64_t t_eaac;
    uint64_t t_eab0;
    uint64_t t_eab4;
    uint64_t v10_e94c;
    uint64_t v11_ea44;
    uint64_t v12_e950;
    uint64_t v12_e9ec;
    uint64_t v12_ea04;
    uint64_t v12_ea18;
    uint64_t v12_ea8c;
    uint64_t v13_e8dc;
    uint64_t v13_e8fc;
    uint64_t v13_e924;
    uint64_t v13_e93c;
    uint64_t v9_ea5c;
L_100cfe728:;
    *(uint64_t *)(frame + 0x110) = 0x101d91a50;  /* 0x100cfe748 */
    *(uint64_t *)(frame + 0x10c) = ((*(int16_t *)(a0 + 0x220)) == 0x1 ? 1 : 0);  /* 0x100cfe75c */
    *(uint64_t *)(frame + 0x100) = 0x101d91a60;  /* 0x100cfe768 */
    *(uint64_t *)(frame + 0xf0) = 0x101d91a70;  /* 0x100cfe774 */
    *(uint64_t *)(frame + 0xe0) = 0x101d898c0;  /* 0x100cfe780 */
    *(uint64_t *)(frame + 0xdc) = 0x4f6;  /* 0x100cfe788 */
    *(uint64_t *)(frame + 0xd0) = 0x101d91a80;  /* 0x100cfe794 */
    *(uint64_t *)(frame + 0xc0) = 0x101d91a90;  /* 0x100cfe7a0 */
    *(uint64_t *)(frame + 0xb0) = 0x101d898c0;  /* 0x100cfe7a4 */
    *(uint64_t *)(frame + 0xac) = 0x500;  /* 0x100cfe7ac */
    *(uint64_t *)(frame + 0xa0) = 0x101d91aa0;  /* 0x100cfe7b8 */
    *(uint64_t *)(frame + 0x90) = 0x101d91ab0;  /* 0x100cfe7c4 */
    *(uint64_t *)(frame + 0x80) = 0x101d91ac0;  /* 0x100cfe7d0 */
    *(uint64_t *)(frame + 0x70) = 0x101d91ad0;  /* 0x100cfe7dc */
    *(uint64_t *)(frame + 0x60) = 0x101d898c0;  /* 0x100cfe7e0 */
    *(uint64_t *)(frame + 0x5c) = 0x4fd;  /* 0x100cfe7e8 */
    *(uint64_t *)(frame + 0x50) = 0x101d91ae0;  /* 0x100cfe7f4 */
    *(uint64_t *)(frame + 0x40) = 0x101d91af0;  /* 0x100cfe800 */
    *(uint64_t *)(frame + 0x30) = 0x101d91b00;  /* 0x100cfe80c */
    *(uint64_t *)(frame + 0x20) = 0x101d91b10;  /* 0x100cfe818 */
    *(uint64_t *)(frame + 0x10) = 0x101d91b20;  /* 0x100cfe824 */
    *(uint64_t *)(frame + 0x0) = 0x101d91b30;  /* 0x100cfe830 */
    if (((*(int16_t *)(a0 + 0x220)) == 0x1 ) goto L_100cfeab0;  /* 0x100cfe838 */
    goto L_100cfe83c;  /* 0x100cfe838 */
    *(uint64_t *)(frame + 0xfc) = ((*(int16_t *)(a0 + 0x222)) == 0x1 ? 1 : 0);  /* 0x100cfe848 */
    if (((*(int16_t *)(a0 + 0x222)) == 0x1 ) goto L_100cfeab0;  /* 0x100cfe858 */
    goto L_100cfe85c;  /* 0x100cfe858 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cfe868 */
    if (((*(uint32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100cfe87c;  /* 0x100cfe878 */
    goto L_100cfeab4;  /* 0x100cfe878 */
    /* 0x100cfe884: movi d0, #0000000000000000 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint64_t *)(a0 + 0x18)) < 0x101d91a70 ? 1 : 0);  /* 0x100cfe890 */
    /* 0x100cfe89c: movi d1, #0000000000000000 */
    if (((*(uint64_t *)(a0 + 0x18)) < 0x101d91a70 ) goto L_100cfe8a8;  /* 0x100cfe8a4 */
    goto L_100cfe978;  /* 0x100cfe8a4 */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x66);  /* 0x100cfe8ac */
    goto *(dispatch_101d91ab0[*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x66)]);  /* table 101d91ab0, 64 entries; first: 0x100cfe938, 0x100cfe8c0, 0x100cfe8e8, 0x100cfe938, 0x100cfe908, 0x100cfeaa8 ... */  /* 0x100cfe8bc */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) | 0x8 == (*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ^ 0xfffffff7 ? 1 : 0);  /* 0x100cfe8d4 */
    uint64_t v13_e8dc = dispatch_table_101d91ac0[((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) | 0x8 == (*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ^ 0xfffffff7 ? 1 : 0)];  /* 0x100cfe8dc */
    goto *(v13_e8dc);  /* unresolved indirect jump */  /* 0x100cfe8e4 */
    /* 0x100cfe8ec: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) | 0x8 <= (*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ^ 0xfffffff7 ? 1 : 0);  /* 0x100cfe8f4 */
    uint64_t v13_e8fc = dispatch_table_101d91ad0[((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) | 0x8 <= (*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ^ 0xfffffff7 ? 1 : 0)];  /* 0x100cfe8fc */
    goto *(v13_e8fc);  /* unresolved indirect jump */  /* 0x100cfe904 */
    /* 0x100cfe908: fadd s1, s1, s2 */
    /* 0x100cfe910: fadd s0, s0, s2 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(a0 + 0x6c)) - 0x1 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0);  /* 0x100cfe91c */
    uint64_t v13_e924 = dispatch_table_101d91ae0[((*(uint32_t *)(a0 + 0x6c)) - 0x1 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0)];  /* 0x100cfe924 */
    goto *(v13_e924);  /* unresolved indirect jump */  /* 0x100cfe934 */
    uint64_t v13_e93c = ((*(uint32_t *)(a0 + 0x6c)) - 0x1 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0);  /* 0x100cfe93c */
    *(uint64_t *)(frame + 0x4c) = v13_e93c;  /* 0x100cfe940 */
    uint64_t v10_e94c = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10));  /* 0x100cfe94c */
    uint64_t v12_e950 = (*(uint32_t *)(a0 + 0x6c)) - 0x1 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10));  /* 0x100cfe950 */
    goto *(dispatch_101d91ae0[v13_e93c]);  /* table 101d91ae0, 64 entries; first: 0x100cfe95c, 0x100cfe97c, 0x100cfeaa4, 0x100cfe9f8, 0x100cfea5c, 0x100cfea10 ... */  /* 0x100cfe958 */
    *(uint64_t *)(frame + 0x9c) = (v10_e94c < 0x101d91a70 ? 1 : 0);  /* 0x100cfe964 */
    if ((v10_e94c < 0x101d91a70 ) goto L_100cfe8a8;  /* 0x100cfe974 */
    goto L_100cfe978;  /* 0x100cfe974 */
    uint64_t t_e978 = sub_1017b94d8(a0, a1, a2, a3, a4, a5);  /* 0x100cfe978 */
    /* 0x100cfe97c: fcmp s1, #0.0 */
    /* 0x100cfe984: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xcc) = (v10_e94c <= 0x101d91a70 ? 1 : 0) csinc 0;  /* 0x100cfe98c */
    goto *(dispatch_101d91a80[(v10_e94c <= 0x101d91a70 ? 1 : 0) csinc 0]);  /* table 101d91a80, 64 entries; first: 0x100cfe9a0, 0x100cfeab4, 0x100cfe9bc, 0x100cfe9cc, 0x100cfe978, 0x100cfe8a8 ... */  /* 0x100cfe99c */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0);  /* 0x100cfe9a8 */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ) goto L_100cfe9cc;  /* 0x100cfe9b8 */
    goto L_100cfe9bc;  /* 0x100cfe9b8 */
    return t_e978;  /* 0x100cfe9c8 */
    *(uint64_t *)(frame + 0x17c) = ((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10))) < v12_e950 ? 1 : 0);  /* 0x100cfe9e4 */
    uint64_t v12_e9ec = *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + ((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10))) < v12_e950 ? 1 : 0));  /* 0x100cfe9ec */
    goto *(v12_e9ec);  /* unresolved indirect jump */  /* 0x100cfe9f4 */
    *(uint64_t *)(frame + 0x16c) = *(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10))) + 0x66);  /* 0x100cfe9fc */
    uint64_t v12_ea04 = *(uint64_t *)((*(uint64_t *)(frame + 0x170)) + *(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10))) + 0x66));  /* 0x100cfea04 */
    goto *(v12_ea04);  /* unresolved indirect jump */  /* 0x100cfea0c */
    uint64_t v12_ea18 = ((*(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)))) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0);  /* 0x100cfea18 */
    *(uint64_t *)(frame + 0x15c) = v12_ea18;  /* 0x100cfea1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x160)) + v12_ea18));  /* unresolved indirect jump */  /* 0x100cfea2c */
    /* 0x100cfea34: fdiv s2, s2, s0 */
    /* 0x100cfea38: fmul s2, s1, s2 */
    *(uint64_t *)((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10))) + 0x1c) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10))) + 0x10);  /* 0x100cfea3c */
    /* 0x100cfea40: fcmp s2, #0.0 */
    uint64_t v11_ea44 = ((*(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)))) <= (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0);  /* 0x100cfea44 */
    *(uint64_t *)(frame + 0x14c) = v11_ea44;  /* 0x100cfea48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x150)) + v11_ea44));  /* unresolved indirect jump */  /* 0x100cfea58 */
    uint64_t v9_ea5c = (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10))) + 0x10));  /* 0x100cfea5c */
    *(uint64_t *)(frame + 0x13c) = (v9_ea5c == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cfea68 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x140)) + (v9_ea5c == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfea78 */
    uint64_t v12_ea8c = ((v9_ea5c madd (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10))) + 0x10))) < (*(uint64_t *)(t_e978 + 0x20)) ? 1 : 0);  /* 0x100cfea8c */
    *(uint64_t *)(frame + 0x17c) = v12_ea8c;  /* 0x100cfea90 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + v12_ea8c));  /* unresolved indirect jump */  /* 0x100cfeaa0 */
    uint64_t t_eaa4 = sub_1017ba0dc(t_e978, a1, a2, a3, a4, a5);  /* 0x100cfeaa4 */
    uint64_t t_eaa8 = sub_1017b99d4(t_eaa4, a1, a2, a3, a4, a5);  /* 0x100cfeaa8 */
    uint64_t t_eaac = sub_1017ba5ac(t_eaa8, a1, a2, a3, a4, a5);  /* 0x100cfeaac */
    uint64_t t_eab0 = sub_1017bb534(t_eaac, a1, a2, a3, a4, a5);  /* 0x100cfeab0 */
    uint64_t t_eab4 = sub_1017bacc0(t_eab0, a1, a2, a3, a4, a5);  /* 0x100cfeab4 */
}

// ---- 0x100cfeab8..0x100cfec84 (115 insns) ----
uint64_t sub_100cfeab8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_ec20;
    uint64_t v9_ec6c;
L_100cfeab8:;
    *(uint64_t *)(frame + 0x60) = 0x101d91b40;  /* 0x100cfead0 */
    *(uint64_t *)(frame + 0x5c) = ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cfeae0 */
    *(uint64_t *)(frame + 0x50) = 0x101d898c0;  /* 0x100cfeaf0 */
    *(uint64_t *)(frame + 0x4c) = 0x509;  /* 0x100cfeaf8 */
    *(uint64_t *)(frame + 0x40) = 0x101d91b50;  /* 0x100cfeb04 */
    *(uint64_t *)(frame + 0x30) = 0x101d91b60;  /* 0x100cfeb10 */
    *(uint64_t *)(frame + 0x20) = 0x101d91b70;  /* 0x100cfeb1c */
    *(uint64_t *)(frame + 0x10) = 0x101d898c0;  /* 0x100cfeb20 */
    *(uint64_t *)(frame + 0xc) = 0x50e;  /* 0x100cfeb28 */
    *(uint64_t *)(frame + 0x0) = 0x101d91b80;  /* 0x100cfeb34 */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100cfeb4c;  /* 0x100cfeb3c */
    goto L_100cfeb40;  /* 0x100cfeb3c */
    return a0;  /* 0x100cfeb48 */
    *(uint64_t *)(frame + 0x3c) = (0x0 < x12 ? 1 : 0);  /* 0x100cfeb64 */
    if ((0x0 < x12 ) goto L_100cfeb78;  /* 0x100cfeb74 */
    goto L_100cfec20;  /* 0x100cfeb74 */
    *(uint64_t *)(frame + 0xac) = *(uint8_t *)(0x0 + 0x66);  /* 0x100cfeb7c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + *(uint8_t *)(0x0 + 0x66)));  /* unresolved indirect jump */  /* 0x100cfeb8c */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x0)) == 0x8 ? 1 : 0);  /* 0x100cfeb9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + ((*(uint32_t *)(0x0)) == 0x8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfebac */
    *(uint64_t *)(0x0 + 0x6f) = 0x102;  /* 0x100cfebb4 */
    *(uint64_t *)(frame + 0x7c) = (0x1 == (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cfebc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + (0x1 == (*(int32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfebd4 */
    *(uint64_t *)(frame + 0x7c) = (0x2 == (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cfebe4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + (0x2 == (*(int32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfebf4 */
    *(uint64_t *)(frame + 0x3c) = (0xe8 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cfec0c */
    if ((0xe8 < (*(uint64_t *)(a0 + 0x20)) ) goto L_100cfeb78;  /* 0x100cfec1c */
    goto L_100cfec20;  /* 0x100cfec1c */
    uint64_t t_ec20 = sub_1017bbff4(a0, a1, a2, a3, a4, a5);  /* 0x100cfec20 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260);  /* 0x100cfec3c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec54 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec5c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec5c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec60 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec60 */
    uint64_t v9_ec6c = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100cfec6c */
    *(uint64_t *)(v9_ec6c + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec70 */
    *(uint64_t *)(v9_ec6c + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec70 */
    *(uint64_t *)(v9_ec6c + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec74 */
    *(uint64_t *)(v9_ec6c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec74 */
    goto L_100c59624;  /* 0x100cfec80 */
}

// ---- 0x100cfec84..0x100cfed44 (48 insns) ----
uint64_t sub_100cfec84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_ed40;
    uint64_t v10_ed04;
    uint64_t v9_ece0;
L_100cfec84:;
    *(uint64_t *)(frame + 0x4) = 0x101d91b90;  /* 0x100cfec9c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecc8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecd0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecd0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecd4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecd4 */
    uint64_t v9_ece0 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100cfece0 */
    *(uint64_t *)(v9_ece0 + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfece4 */
    *(uint64_t *)(v9_ece0 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfece4 */
    *(uint64_t *)(v9_ece0 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfece8 */
    *(uint64_t *)(v9_ece0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfece8 */
    /* 0x100cfecf8: smaddl x9, w10, w9, x11 */
    /* 0x100cfed00: ccmp x9, x12, #2, ge */
    uint64_t v10_ed04 = ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170)) ? 1 : 0);  /* 0x100cfed04 */
    *(uint64_t *)(frame + 0x0) = v10_ed04;  /* 0x100cfed08 */
    goto *(dispatch_101d91b90[v10_ed04]);  /* table 101d91b90, 64 entries; first: 0x100cfed1c, 0x100cfed40, 0x100cfedb4, 0x100cfedc0, 0x100cfedec, 0x100cfee44 ... */  /* 0x100cfed18 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cfed3c;  /* 0x100cfed34 */
L_100cfed38:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfed38 */
L_100cfed3c:;
    goto L_100c59624;  /* 0x100cfed3c */
L_100cfed40:;
    uint64_t t_ed40 = sub_1017bc500(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1a0), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint16_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170)) + 0x60), a3, a4, a5);  /* 0x100cfed40 */
}

// ---- 0x100cfed44..0x100cfee48 (65 insns) ----
uint64_t sub_100cfed44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_ee44;
    uint64_t v10_ed88;
    uint64_t v9_ee14;
L_100cfed44:;
    *(uint64_t *)(frame + 0x24) = 0x101d91ba0;  /* 0x100cfed5c */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) | 0xffefffff == 0x1 ? 1 : 0);  /* 0x100cfed84 */
    uint64_t v10_ed88 = dispatch_table_101d91ba0[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) | 0xffefffff == 0x1 ? 1 : 0)];  /* 0x100cfed88 */
    *(uint64_t *)(frame + 0x14) = 0x101d91bb0;  /* 0x100cfed94 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfeda0 */
    *(uint64_t *)(frame + 0x0) = 0x514;  /* 0x100cfeda8 */
    goto *(v10_ed88);  /* unresolved indirect jump */  /* 0x100cfedb0 */
    return a0;  /* 0x100cfedbc */
    /* 0x100cfedc8: smaddl x10, w0, w10, x11 */
    /* 0x100cfedd0: ccmp x10, x12, #2, ge */
    *(uint64_t *)(frame + 0x50) = (a0 >= 0x0 ? 1 : 0);  /* 0x100cfedd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x54)) + (a0 >= 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfede8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfedfc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee04 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee04 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee08 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee08 */
    uint64_t v9_ee14 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100cfee14 */
    *(uint64_t *)(v9_ee14 + -0x10) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee18 */
    *(uint64_t *)(v9_ee14 + -0x8) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee18 */
    *(uint64_t *)(v9_ee14 + -0x8) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee1c */
    *(uint64_t *)(v9_ee14) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee1c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cfee40;  /* 0x100cfee38 */
L_100cfee3c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfee3c */
L_100cfee40:;
    goto L_100c59624;  /* 0x100cfee40 */
L_100cfee44:;
    uint64_t t_ee44 = sub_1017bc9f0(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1a0), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint16_t *)(0x74 + 0x60), a3, a4, a5);  /* 0x100cfee44 */
}

// ---- 0x100cfee48..0x100cff0e8 (168 insns) ----
uint64_t sub_100cfee48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_ef78;
    uint64_t v10_f020;
    uint64_t v11_ee80;
    uint64_t v11_f068;
    uint64_t v8_f0b4;
    uint64_t v9_ef3c;
    uint64_t v9_efa0;
    uint64_t v9_f014;
    uint64_t v9_f064;
L_100cfee48:;
    *(uint64_t *)(frame + 0x34) = 0x101d91bc0;  /* 0x100cfee60 */
    uint64_t v11_ee80 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) | 0x100000;  /* 0x100cfee80 */
    *(uint64_t *)(frame + 0x30) = (v11_ee80 == 0x1 ? 1 : 0);  /* 0x100cfee90 */
    *(uint64_t *)(frame + 0x24) = 0x101d91bd0;  /* 0x100cfee9c */
    *(uint64_t *)(frame + 0x14) = 0x101d91be0;  /* 0x100cfeea8 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cfeeb4 */
    *(uint64_t *)(frame + 0x0) = 0x519;  /* 0x100cfeebc */
    if ((v11_ee80 == 0x1 ) goto L_100cfeec8;  /* 0x100cfeec4 */
    goto L_100cfef6c;  /* 0x100cfeec4 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) == 0x1 ? 1 : 0);  /* 0x100cfeed4 */
    if (((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) == 0x1 ) goto L_100cfef6c;  /* 0x100cfeee4 */
    goto L_100cfeee8;  /* 0x100cfeee4 */
    /* 0x100cfeef0: smaddl x10, w11, w10, x12 */
    /* 0x100cfeef8: ccmp x10, x13, #2, ge */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) >= 0x0 ? 1 : 0);  /* 0x100cfef00 */
    if (((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) >= 0x0 ) goto L_100cfef78;  /* 0x100cfef10 */
    goto L_100cfef14;  /* 0x100cfef10 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef24 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef2c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef2c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef30 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef30 */
    uint64_t v9_ef3c = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100cfef3c */
    *(uint64_t *)(v9_ef3c + -0x10) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef40 */
    *(uint64_t *)(v9_ef3c + -0x8) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef40 */
    *(uint64_t *)(v9_ef3c + -0x8) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef44 */
    *(uint64_t *)(v9_ef3c) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef44 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cfef68;  /* 0x100cfef60 */
L_100cfef64:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfef64 */
L_100cfef68:;
    goto L_100c59624;  /* 0x100cfef68 */
L_100cfef6c:;
    return *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1a0);  /* 0x100cfef74 */
    uint64_t t_ef78 = sub_1017bcee8(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1a0), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint16_t *)(0x74 + 0x60), a3, a4, a5);  /* 0x100cfef78 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(0x74 + 0x24) + 0x101d91000;  /* 0x100cfef88 */
    *(uint64_t *)(frame + 0x90) = ((*(int16_t *)(t_ef78 + 0x212)) == (*(uint16_t *)(0x74 + 0x60)) ? 1 : 0);  /* 0x100cfef9c */
    uint64_t v9_efa0 = *(uint64_t *)((*(uint32_t *)(0x74 + 0x24) + 0x101d91000) + ((*(int16_t *)(t_ef78 + 0x212)) == (*(uint16_t *)(0x74 + 0x60)) ? 1 : 0));  /* 0x100cfefa0 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(0x74 + 0x24) + 0x101d91000;  /* 0x100cfefac */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(0x74 + 0x24) + 0x101d91000;  /* 0x100cfefb8 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(0x74 + 0x24) + 0x101d89000;  /* 0x100cfefc4 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(0x74 + 0x24) + 0x101d91000;  /* 0x100cfefd4 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfefe0 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(0x74 + 0x24) + 0x101d91000;  /* 0x100cfefe4 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(0x74 + 0x24) + 0x101d89000;  /* 0x100cfefe8 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfefec */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(0x74 + 0x24) + 0x101d89000;  /* 0x100cfeff0 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfeff4 */
    goto *(v9_efa0);  /* unresolved indirect jump */  /* 0x100cfeffc */
    uint64_t v9_f014 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + (*(uint32_t *)(0x74 + 0x24)) == (*(int16_t *)(t_ef78 + 0x22c)) ? 1 : 0);  /* 0x100cff014 */
    *(uint64_t *)(frame + 0x80) = ((*(int16_t *)(t_ef78 + 0x20c)) == (*(uint16_t *)(0x74 + 0x60)) ? 1 : 0);  /* 0x100cff018 */
    uint64_t v10_f020 = *(uint64_t *)((*(uint32_t *)(0x74 + 0x24) + 0x101d91000) + ((*(int16_t *)(t_ef78 + 0x20c)) == (*(uint16_t *)(0x74 + 0x60)) ? 1 : 0));  /* 0x100cff020 */
    goto *(v10_f020);  /* unresolved indirect jump */  /* 0x100cff02c */
    /* 0x100cff030: fmov s0, #1.00000000 */
    goto L_100d89ffc;  /* 0x100cff03c */
L_100cff040:;
    uint64_t v9_f064 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + (*(uint32_t *)(0x74 + 0x24)) == (*(int16_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x22c)) ? 1 : 0);  /* 0x100cff064 */
    uint64_t v11_f068 = ((*(uint16_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x7a)) == (*(uint16_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x78)) ? 1 : 0) | ((*(uint32_t *)(0x74 + 0x24)) == (*(uint16_t *)(0x74 + 0x60)) ? 1 : 0);  /* 0x100cff068 */
    *(uint64_t *)(frame + 0xf0) = v11_f068 & (*(uint32_t *)(0x74 + 0x24));  /* 0x100cff07c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + v11_f068 & (*(uint32_t *)(0x74 + 0x24))));  /* unresolved indirect jump */  /* 0x100cff090 */
    *(uint64_t *)(frame + 0xd0) = v9_f064;  /* 0x100cff094 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + v9_f064));  /* unresolved indirect jump */  /* 0x100cff0a4 */
    uint64_t v8_f0b4 = (*(uint32_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x4)) + (*(uint32_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x4)) | (*(uint32_t *)(0x74 + 0x24));  /* 0x100cff0b4 */
    *(uint64_t *)(frame + 0xc0) = (v8_f0b4 == (*(uint32_t *)(0x74 + 0x24)) ? 1 : 0);  /* 0x100cff0c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + (v8_f0b4 == (*(uint32_t *)(0x74 + 0x24)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cff0d0 */
    goto L_100cff0e0;  /* 0x100cff0d8 */
L_100cff0dc:;
L_100cff0e0:;
    return *(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0x74 + 0x24)) + 0xa4)) + 0xa8);  /* 0x100cff0e4 */
}

// ---- 0x100cff0e8..0x100cff1d4 (59 insns) ----
uint64_t sub_100cff0e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_f1b4;
    uint64_t t_f1bc;
L_100cff0e8:;
    *(uint64_t *)(frame + 0x44) = 0x101d91c40;  /* 0x100cff108 */
    *(uint64_t *)(frame + 0x40) = (x19 == 0x0 ? 1 : 0);  /* 0x100cff124 */
    *(uint64_t *)(frame + 0x34) = 0x101d91c50;  /* 0x100cff134 */
    *(uint64_t *)(frame + 0x24) = 0x101d91c60;  /* 0x100cff140 */
    *(uint64_t *)(frame + 0x10) = 0x525;  /* 0x100cff148 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100cff154 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cff158 */
    *(uint64_t *)(frame + 0x0) = 0x526;  /* 0x100cff160 */
    if ((x19 == 0x0 ) goto L_100cff1c4;  /* 0x100cff168 */
    goto L_100cff16c;  /* 0x100cff168 */
    /* ldr w8, [x19 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x30) = ((x0 | 0xfffffff7) == 0x1 ? 1 : 0);  /* 0x100cff184 */
    if (((x0 | 0xfffffff7) == 0x1 ) goto L_100cff1c4;  /* 0x100cff194 */
    goto L_100cff198;  /* 0x100cff194 */
    /* ldrb w8, [x19 + 0x237] (untracked base) */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100cff19c */
    goto *(dispatch_101d91c60[x0]);  /* table 101d91c60, 64 entries; first: 0x100cff1b0, 0x100cff1b8, 0x100cff238, 0x100cff2a4, 0x100cff2a4, 0x100cff264 ... */  /* 0x100cff1ac */
    uint64_t t_f1b4 = sub_100cf04f0(x19, a1, a2, a3, a4, a5);  /* 0x100cff1b4 */
    uint64_t t_f1bc = sub_100cf4c04(x19, a1, a2, a3, a4, a5);  /* 0x100cff1bc */
    return x19 + 0x1f0;  /* 0x100cff1d0 */
}

// ---- 0x100cff1d4..0x100cff2b4 (56 insns) ----
uint64_t sub_100cff1d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_f2b0;
L_100cff1d4:;
    *(uint64_t *)(frame + 0x34) = 0x101d91c70;  /* 0x100cff1ec */
    *(uint64_t *)(frame + 0x30) = ((*(int16_t *)(a1 + 0x5e)) == 0x1 ? 1 : 0);  /* 0x100cff200 */
    *(uint64_t *)(frame + 0x24) = 0x101d91c80;  /* 0x100cff20c */
    *(uint64_t *)(frame + 0x14) = 0x101d91c90;  /* 0x100cff218 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cff224 */
    *(uint64_t *)(frame + 0x0) = 0x52b;  /* 0x100cff22c */
    if (((*(int16_t *)(a1 + 0x5e)) == 0x1 ) goto L_100cff2a4;  /* 0x100cff234 */
    goto L_100cff238;  /* 0x100cff234 */
    *(uint64_t *)(frame + 0x20) = ((*(uint8_t *)(a1 + 0x71)) >> 0x4 >> (*(uint8_t *)(a1 + 0x71)) & 0x3 == 0x1 ? 1 : 0);  /* 0x100cff250 */
    if (((*(uint8_t *)(a1 + 0x71)) >> 0x4 >> (*(uint8_t *)(a1 + 0x71)) & 0x3 == 0x1 ) goto L_100cff264;  /* 0x100cff260 */
    goto L_100cff2a4;  /* 0x100cff260 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)(a1 + 0x71)) == 0xc ? 1 : 0);  /* 0x100cff26c */
    if (((*(uint8_t *)(a1 + 0x71)) == 0xc ) goto L_100cff2b0;  /* 0x100cff27c */
    goto L_100cff280;  /* 0x100cff27c */
    *(uint8_t *)(a1 + 0x71) = (*(uint8_t *)(a1 + 0x72)) & 0x3 | (*(uint8_t *)(a1 + 0x71)) | 0xfc & (*(uint8_t *)(a1 + 0x71)) ^ 0x3;  /* 0x100cff298 */
    *(uint8_t *)(a0 + 0x23a) = 0x1;  /* 0x100cff2a0 */
    return a0;  /* 0x100cff2ac */
    uint64_t t_f2b0 = sub_1017bd388(a0, a1, a2, a3, a4, a5);  /* 0x100cff2b0 */
}

// ---- 0x100cff2b4..0x100cff458 (105 insns) ----
uint64_t sub_100cff2b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_f41c;
    uint64_t t_f450;
    uint64_t t_f454;
    uint64_t v8_f43c;
L_100cff2b4:;
    *(uint64_t *)(frame + 0x74) = 0x101d91ca0;  /* 0x100cff2cc */
    /* 0x100cff2e4: bics wzr, w11, w10 */
    *(uint64_t *)(frame + 0x70) = (eq ? 1 : 0);  /* 0x100cff2ec */
    *(uint64_t *)(frame + 0x64) = 0x101d91cb0;  /* 0x100cff304 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100cff308 */
    *(uint64_t *)(frame + 0x50) = 0x530;  /* 0x100cff310 */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100cff314 */
    *(uint64_t *)(frame + 0x40) = 0x536;  /* 0x100cff31c */
    *(uint64_t *)(frame + 0x34) = 0x101d91cc0;  /* 0x100cff328 */
    *(uint64_t *)(frame + 0x24) = 0x101d91cd0;  /* 0x100cff334 */
    *(uint64_t *)(frame + 0x14) = 0x101d91ce0;  /* 0x100cff340 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cff344 */
    *(uint64_t *)(frame + 0x0) = 0x536;  /* 0x100cff348 */
    if ((eq ) goto L_100cff454;  /* 0x100cff350 */
    goto L_100cff354;  /* 0x100cff350 */
    *(uint64_t *)(frame + 0x60) = ((*(int16_t *)(a0 + 0x5e)) == 0x1 ? 1 : 0);  /* 0x100cff360 */
    if (((*(int16_t *)(a0 + 0x5e)) == 0x1 ) goto L_100cff420;  /* 0x100cff370 */
    goto L_100cff374;  /* 0x100cff370 */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)(a0 + 0x71)) ubfx 0x2 == 0 ? 1 : 0);  /* 0x100cff384 */
    if (((*(uint8_t *)(a0 + 0x71)) ubfx 0x2 == 0 ) goto L_100cff41c;  /* 0x100cff398 */
    goto L_100cff39c;  /* 0x100cff398 */
    /* 0x100cff3b4: bfxil w15, w14, #0, #1 */
    /* 0x100cff3b8: bfxil w13, w16, #0, #1 */
    *(uint64_t *)(frame + 0x20) = ((*(uint8_t *)(a0 + 0x71)) & 0x2 ^ (*(uint8_t *)(a0 + 0x72)) >> 0x0 & 0x2 == 0x0 ? 1 : 0);  /* 0x100cff3c8 */
    if (((*(uint8_t *)(a0 + 0x71)) & 0x2 ^ (*(uint8_t *)(a0 + 0x72)) >> 0x0 & 0x2 == 0x0 ) goto L_100cff428;  /* 0x100cff3d8 */
    goto L_100cff3dc;  /* 0x100cff3d8 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x100cff3e4 */
    goto L_100cff3f8;  /* dispatch[0] */  /* 0x100cff3f4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)(a0 + 0x71)) ubfx 0x2 == 0x1 ? 1 : 0);  /* 0x100cff408 */
    if (((*(uint8_t *)(a0 + 0x71)) ubfx 0x2 == 0x1 ) goto L_100cff41c;  /* 0x100cff418 */
    goto L_100cff39c;  /* 0x100cff418 */
    uint64_t t_f41c = sub_1017bdfd0(a0, a1, a2, a3, a4, a5);  /* 0x100cff41c */
    goto L_100cff440;  /* 0x100cff424 */
L_100cff428:;
    uint64_t v8_f43c = (dispatch_table_101d91cc0[((*(uint8_t *)(a0 + 0x71)) ubfx 0x2 == 0x1 ? 1 : 0)]) >> (0x2 / (*(uint8_t *)(a0 + 0x71)) ubfx 0x2) msub (*(uint8_t *)(a0 + 0x71)) ubfx 0x2 << 0x1;  /* 0x100cff43c */
L_100cff440:;
    return v8_f43c & 0x3;  /* 0x100cff44c */
    uint64_t t_f450 = sub_1017bdaf0(v8_f43c & 0x3, a1, a2, a3, a4, a5);  /* 0x100cff450 */
    uint64_t t_f454 = sub_1017be718(t_f450, a1, a2, a3, a4, a5);  /* 0x100cff454 */
}

// ---- 0x100cff458..0x100cff7f0 (230 insns) ----
uint64_t sub_100cff458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_f6c8;
    uint64_t t_f78c;
    uint64_t t_f7e4;
    uint64_t t_f7e8;
    uint64_t t_f7ec;
    uint64_t v8_f684;
    uint64_t v8_f69c;
    uint64_t v8_f7d8;
L_100cff458:;
    *(uint64_t *)(frame + 0xf4) = 0x101d91cf0;  /* 0x100cff480 */
    /* ldr w10, [x19 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = ((a1 | (x0 & 0x8000000)) == 0x0 ? 1 : 0);  /* 0x100cff4bc */
    *(uint64_t *)(frame + 0xe4) = 0x101d91d00;  /* 0x100cff4c8 */
    *(uint64_t *)(frame + 0xd4) = 0x101d91d10;  /* 0x100cff4d4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d898c0;  /* 0x100cff4e0 */
    *(uint64_t *)(frame + 0xc0) = 0x53c;  /* 0x100cff4e8 */
    *(uint64_t *)(frame + 0xb4) = 0x101d898c0;  /* 0x100cff4ec */
    *(uint64_t *)(frame + 0xb0) = 0x53f;  /* 0x100cff4f4 */
    *(uint64_t *)(frame + 0xa4) = 0x101d91d20;  /* 0x100cff500 */
    *(uint64_t *)(frame + 0x94) = 0x101d91d30;  /* 0x100cff50c */
    *(uint64_t *)(frame + 0x84) = 0x101d91d40;  /* 0x100cff518 */
    *(uint64_t *)(frame + 0x74) = 0x101d91d50;  /* 0x100cff524 */
    *(uint64_t *)(frame + 0x64) = 0x101d91d60;  /* 0x100cff530 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100cff534 */
    *(uint64_t *)(frame + 0x50) = 0x544;  /* 0x100cff53c */
    *(uint64_t *)(frame + 0x44) = 0x101d91d70;  /* 0x100cff548 */
    *(uint64_t *)(frame + 0x34) = 0x101d91d80;  /* 0x100cff554 */
    *(uint64_t *)(frame + 0x24) = 0x101d91d90;  /* 0x100cff560 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100cff564 */
    *(uint64_t *)(frame + 0x10) = 0x54a;  /* 0x100cff56c */
    *(uint64_t *)(frame + 0x4) = 0x101d91da0;  /* 0x100cff578 */
    if (((a1 | (x0 & 0x8000000)) == 0x0 ) goto L_100cff7ec;  /* 0x100cff580 */
    goto L_100cff584;  /* 0x100cff580 */
    *(uint64_t *)(frame + 0xe0) = ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2);  /* 0x100cff588 */
    goto *(dispatch_101d91d00[((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2)]);  /* table 101d91d00, 64 entries; first: 0x100cff5c0, 0x100cff59c, 0x100cff5c0, 0x100cff714, 0x100cff78c, 0x100cff73c ... */  /* 0x100cff598 */
    /* ldr w12, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = (x0 > 0x0 ? 1 : 0);  /* 0x100cff5a8 */
    if ((x0 > 0x0 ) goto L_100cff714;  /* 0x100cff5bc */
    goto L_100cff5c0;  /* 0x100cff5bc */
    /* ldp x11, [x19 + 0x18] (untracked base) */
    /* 0x100cff5c8: smaddl x21, w0, w10, x11 */
    /* 0x100cff5d0: ccmp x21, x12, #2, ge */
    *(uint64_t *)(frame + 0x80) = (a0 >= 0x0 ? 1 : 0);  /* 0x100cff5d8 */
    if ((a0 >= 0x0 ) goto L_100cff7e4;  /* 0x100cff5e8 */
    goto L_100cff5ec;  /* 0x100cff5e8 */
    /* ldrb w8, [x21 + 0x71] (untracked base) */
    /* [x21 + 0x71] = (x0 & 0xfc) | (a1 ands 0x3); (untracked base) */  /* 0x100cff5fc */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x0 ? 1 : 0);  /* 0x100cff604 */
    if ((a0 == 0x0 ) goto L_100cff640;  /* 0x100cff618 */
    goto L_100cff61c;  /* 0x100cff618 */
    /* ldrsh w8, [x21 + 0x5e] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x1 ? 0 : ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2));  /* 0x100cff628 */
    goto *(dispatch_101d91d60[(x0 == 0x1 ? 0 : ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2))]);  /* table 101d91d60, 64 entries; first: 0x100cff640, 0x100cff790, 0x100cff6f0, 0x100cff668, 0x100cff7e8, 0x100cff690 ... */  /* 0x100cff63c */
    /* [x21 + 0x5e] = 0x1; (untracked base) */  /* 0x100cff644 */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 > 0x0 ? 1 : 0);  /* 0x100cff654 */
    if ((x0 > 0x0 ) goto L_100cff668;  /* 0x100cff664 */
    goto L_100cff6f0;  /* 0x100cff664 */
    /* ldp x9, [x19 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (0x0 < (dispatch_table_101d91d60[(x0 == 0x1 ? 0 : ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2))]) ? 1 : 0);  /* 0x100cff67c */
    uint64_t v8_f684 = dispatch_table_101d91d80[(0x0 < (dispatch_table_101d91d60[(x0 == 0x1 ? 0 : ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2))]) ? 1 : 0)];  /* 0x100cff684 */
    goto *(v8_f684);  /* unresolved indirect jump */  /* 0x100cff68c */
    uint64_t v8_f69c = ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2) cinc eq - (0x0 != x21 ? 0 : ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2));  /* 0x100cff69c */
    *(uint64_t *)(frame + 0x20) = v8_f69c & 0x1;  /* 0x100cff6a4 */
    goto *(dispatch_101d91d90[v8_f69c & 0x1]);  /* table 101d91d90, 64 entries; first: 0x100cff6bc, 0x100cff6c4, 0x100cff6f0, 0x100cff668, 0x100cffa14, 0x100cfff88 ... */  /* 0x100cff6b8 */
    *(uint16_t *)(0x0 + 0x5e) = 0xffff;  /* 0x100cff6c0 */
    uint64_t t_f6c8 = sub_100cff1d4(x19, 0x0, a2, a3, a4, a5);  /* 0x100cff6c8 */
    /* ldrsw x8, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x0) = (0x1 < x0 ? 1 : 0);  /* 0x100cff6dc */
    if ((0x1 < x0 ) goto L_100cff668;  /* 0x100cff6ec */
    goto L_100cff6f0;  /* 0x100cff6ec */
    /* [x19 + 0x23f] = 0x1; (untracked base) */  /* 0x100cff6f4 */
    /* [x19 + 0x23a] = 0x1; (untracked base) */  /* 0x100cff6f8 */
    return t_f6c8;  /* 0x100cff710 */
    /* ldp x10, [x19 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 < x0 ? 1 : 0);  /* 0x100cff728 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + (x0 < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cff738 */
    *(uint64_t *)(frame + 0x1d0) = ((x0 - 0x1) == 0x0 ? 1 : 0);  /* 0x100cff754 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x10)) + ((x0 - 0x1) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cff764 */
    *(uint64_t *)(frame + 0xa0) = ((x0 + 0x74) < x0 ? 1 : 0);  /* 0x100cff778 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + ((x0 + 0x74) < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cff788 */
    uint64_t t_f78c = sub_1017bee44(t_f6c8, 0x0, a2, a3, a4, a5);  /* 0x100cff78c */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x180) = (x0 > 0x0 ? 1 : 0);  /* 0x100cff7a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + (x0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cff7b0 */
    /* ldp x11, [x19 + 0x18] (untracked base) */
    /* 0x100cff7c0: smaddl x21, w0, w10, x11 */
    /* 0x100cff7c8: ccmp x21, x12, #2, ge */
    *(uint64_t *)(frame + 0x1c0) = (t_f78c >= 0x0 ? 1 : 0);  /* 0x100cff7d0 */
    uint64_t v8_f7d8 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + (x0 > 0x0 ? 1 : 0)))) + (t_f78c >= 0x0 ? 1 : 0));  /* 0x100cff7d8 */
    goto *(v8_f7d8);  /* unresolved indirect jump */  /* 0x100cff7e0 */
    uint64_t t_f7e4 = sub_1017bf828(t_f78c, 0x0, a2, a3, a4, a5);  /* 0x100cff7e4 */
    uint64_t t_f7e8 = sub_1017bf328(t_f7e4, 0x0, a2, a3, a4, a5);  /* 0x100cff7e8 */
    uint64_t t_f7ec = sub_1017bfd2c(t_f7e8, 0x0, a2, a3, a4, a5);  /* 0x100cff7ec */
}

// ---- 0x100cff7f0..0x100d00018 (522 insns) ----
uint64_t sub_100cff7f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t t_fb58;
    uint64_t t_fcd8;
    uint64_t t_ff74;
    uint64_t t_ff78;
    uint64_t t_ff7c;
    uint64_t t_ff80;
    uint64_t t_ff84;
    uint64_t t_ff88;
    uint64_t t_ff8c;
    uint64_t t_ff90;
    uint64_t v10_fc00;
    uint64_t v13_fb90;
    uint64_t v13_fba0;
    uint64_t v13_ffcc;
    uint64_t v1_fdd4;
    uint64_t v8_fc18;
L_100cff7f0:;
    *(uint64_t *)(frame + 0x284) = 0x101d91db0;  /* 0x100cff810 */
    *(uint64_t *)(frame + 0x280) = ((*(uint32_t *)(a0 + 0x4)) == 0x8 ? 1 : 0);  /* 0x100cff82c */
    *(uint64_t *)(frame + 0x274) = 0x101d91dc0;  /* 0x100cff830 */
    *(uint64_t *)(frame + 0x264) = 0x101d898c0;  /* 0x100cff83c */
    *(uint64_t *)(frame + 0x260) = 0x551;  /* 0x100cff844 */
    *(uint64_t *)(frame + 0x254) = 0x101d898c0;  /* 0x100cff848 */
    *(uint64_t *)(frame + 0x250) = 0x54f;  /* 0x100cff850 */
    *(uint64_t *)(frame + 0x244) = 0x101d91dd0;  /* 0x100cff85c */
    *(uint64_t *)(frame + 0x234) = 0x101d898c0;  /* 0x100cff860 */
    *(uint64_t *)(frame + 0x230) = 0x55a;  /* 0x100cff868 */
    *(uint64_t *)(frame + 0x224) = 0x101d91de0;  /* 0x100cff874 */
    *(uint64_t *)(frame + 0x214) = 0x101d91df0;  /* 0x100cff880 */
    *(uint64_t *)(frame + 0x204) = 0x101d91e00;  /* 0x100cff88c */
    *(uint64_t *)(frame + 0x1f4) = 0x101d898c0;  /* 0x100cff890 */
    *(uint64_t *)(frame + 0x1f0) = 0x559;  /* 0x100cff898 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d91e10;  /* 0x100cff8a4 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d898c0;  /* 0x100cff8a8 */
    *(uint64_t *)(frame + 0x1d0) = 0x559;  /* 0x100cff8ac */
    *(uint64_t *)(frame + 0x1c4) = 0x101d91e20;  /* 0x100cff8b8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d91e30;  /* 0x100cff8c4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d91e40;  /* 0x100cff8d0 */
    *(uint64_t *)(frame + 0x194) = 0x101d91e50;  /* 0x100cff8dc */
    *(uint64_t *)(frame + 0x184) = 0x101d91e60;  /* 0x100cff8e8 */
    *(uint64_t *)(frame + 0x174) = 0x101d91e70;  /* 0x100cff8f4 */
    *(uint64_t *)(frame + 0x164) = 0x101d91e80;  /* 0x100cff900 */
    *(uint64_t *)(frame + 0x154) = 0x101d91e90;  /* 0x100cff90c */
    *(uint64_t *)(frame + 0x144) = 0x101d91ea0;  /* 0x100cff918 */
    *(uint64_t *)(frame + 0x134) = 0x101d898c0;  /* 0x100cff91c */
    *(uint64_t *)(frame + 0x130) = 0x565;  /* 0x100cff924 */
    *(uint64_t *)(frame + 0x124) = 0x101d91eb0;  /* 0x100cff930 */
    *(uint64_t *)(frame + 0x114) = 0x101d91ec0;  /* 0x100cff93c */
    *(uint64_t *)(frame + 0x104) = 0x101d91ed0;  /* 0x100cff948 */
    *(uint64_t *)(frame + 0xf4) = 0x101d91ee0;  /* 0x100cff954 */
    *(uint64_t *)(frame + 0xe4) = 0x101d898c0;  /* 0x100cff958 */
    *(uint64_t *)(frame + 0xe0) = 0x56c;  /* 0x100cff960 */
    *(uint64_t *)(frame + 0xd4) = 0x101d91ef0;  /* 0x100cff96c */
    *(uint64_t *)(frame + 0xc4) = 0x101d91f00;  /* 0x100cff978 */
    *(uint64_t *)(frame + 0xb4) = 0x101d898c0;  /* 0x100cff97c */
    *(uint64_t *)(frame + 0xb0) = 0x570;  /* 0x100cff984 */
    *(uint64_t *)(frame + 0xa4) = 0x101d91f10;  /* 0x100cff990 */
    *(uint64_t *)(frame + 0x94) = 0x101d91f20;  /* 0x100cff99c */
    *(uint64_t *)(frame + 0x84) = 0x101d91f30;  /* 0x100cff9a8 */
    *(uint64_t *)(frame + 0x74) = 0x101d91f40;  /* 0x100cff9b4 */
    *(uint64_t *)(frame + 0x64) = 0x101d898c0;  /* 0x100cff9b8 */
    *(uint64_t *)(frame + 0x60) = 0x575;  /* 0x100cff9c0 */
    *(uint64_t *)(frame + 0x54) = 0x101d91f50;  /* 0x100cff9cc */
    *(uint64_t *)(frame + 0x44) = 0x101d91f60;  /* 0x100cff9d8 */
    *(uint64_t *)(frame + 0x34) = 0x101d91f70;  /* 0x100cff9e4 */
    *(uint64_t *)(frame + 0x24) = 0x101d91f80;  /* 0x100cff9f0 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100cff9f4 */
    *(uint64_t *)(frame + 0x10) = 0x57d;  /* 0x100cff9fc */
    *(uint64_t *)(frame + 0x4) = 0x101d91f90;  /* 0x100cffa08 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x8 ) goto L_100cfff88;  /* 0x100cffa10 */
    goto L_100cffa14;  /* 0x100cffa10 */
    *(uint64_t *)(frame + 0x270) = ((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0);  /* 0x100cffa20 */
    if (((*(uint32_t *)(a0 + 0x6c)) < 0x1 ) goto L_100cffb5c;  /* 0x100cffa30 */
    goto L_100cffa34;  /* 0x100cffa30 */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)(a0 + 0x18)) < x15 ? 1 : 0);  /* 0x100cffa4c */
    if (((*(uint64_t *)(a0 + 0x18)) < x15 ) goto L_100cffa60;  /* 0x100cffa5c */
    goto L_100cffb58;  /* 0x100cffa5c */
    *(uint64_t *)(frame + 0x210) = ((*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e)) == 0x1 ? 1 : 0);  /* 0x100cffa6c */
    if (((*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e)) == 0x1 ) goto L_100cffac4;  /* 0x100cffa7c */
    goto L_100cffa80;  /* 0x100cffa7c */
    *(uint64_t *)(frame + 0x200) = *(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x66);  /* 0x100cffa84 */
    goto *(dispatch_101d91e00[*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x66)]);  /* table 101d91e00, 64 entries; first: 0x100cffa98, 0x100cffae8, 0x100cffb04, 0x100cfff84, 0x100cffb38, 0x100cffb68 ... */  /* 0x100cffa94 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e) = 0xffff;  /* 0x100cffa9c */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(a0 + 0x6c)) - 0x1 == 0x0 ? 1 : 0);  /* 0x100cffaa8 */
    if (((*(uint32_t *)(a0 + 0x6c)) - 0x1 == 0x0 ) goto L_100cffb68;  /* 0x100cffac0 */
    goto L_100cffb38;  /* 0x100cffac0 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(a0 + 0x6c)) - 0x1 - 0x1 == 0x0 ? 1 : 0);  /* 0x100cffacc */
    if (((*(uint32_t *)(a0 + 0x6c)) - 0x1 - 0x1 == 0x0 ) goto L_100cffb68;  /* 0x100cffae4 */
    goto L_100cffb38;  /* 0x100cffae4 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x100cffaf0 */
    goto L_100cffb04;  /* dispatch[0] */  /* 0x100cffb00 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(a0 + 0x6c)) - 0x1 - 0x1 - 0x1 == 0x0 ? 1 : 0);  /* 0x100cffb1c */
    if (((*(uint32_t *)(a0 + 0x6c)) - 0x1 - 0x1 - 0x1 == 0x0 ) goto L_100cffb68;  /* 0x100cffb34 */
    goto L_100cffb38;  /* 0x100cffb34 */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)(a0 + 0x18)) + 0x74 + 0x74 + 0x74 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cffb44 */
    if (((*(uint64_t *)(a0 + 0x18)) + 0x74 + 0x74 + 0x74 < (*(uint64_t *)(a0 + 0x20)) ) goto L_100cffa60;  /* 0x100cffb54 */
    goto L_100cffb58;  /* 0x100cffb54 */
    uint64_t t_fb58 = sub_1017c053c(a0, dispatch_table_101d91e10[0x0], a2, a3, a4, a5);  /* 0x100cffb58 */
    goto L_100cffb6c;  /* 0x100cffb64 */
L_100cffb68:;
L_100cffb6c:;
    /* 0x100cffb84: ccmp w11, #1, #4, eq */
    uint64_t v13_fb90 = (0x1 == (0x1 << (dispatch_table_101d91e20[((*(uint32_t *)(a0 + 0x6c)) - 0x1 - 0x1 == 0x0 ? 1 : 0)])) | 0x0 + 0x1 ? 1 : 0);  /* 0x100cffb90 */
    uint64_t v13_fba0 = (v13_fb90 ^ ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | 0x4000000 > 0x1 ? 1 : 0) ^ 0x1) | ~ ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | 0x4000000 > 0x1 ? 1 : 0) ^ 0x1 csinc 0;  /* 0x100cffba0 */
    *(uint64_t *)(frame + 0x240) = v13_fba0 & 0x0;  /* 0x100cffbb0 */
    goto *(dispatch_101d91dd0[v13_fba0 & 0x0]);  /* table 101d91dd0, 64 entries; first: 0x100cffbc4, 0x100cffcdc, 0x100cffb58, 0x100cffa60, 0x100cffa80, 0x100cffac4 ... */  /* 0x100cffbc0 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100cffbcc */
    goto L_100cffbe0;  /* dispatch[1] */  /* 0x100cffbdc */
    uint64_t v10_fc00 = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | 0x8000000 == 0x1 ? 1 : 0) ^ ((*(uint32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cffc00 */
    *(uint64_t *)(frame + 0x70) = v10_fc00 | ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | 0x8000000 == 0x1 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100cffc10 */
    uint64_t v8_fc18 = dispatch_table_101d91f40[v10_fc00 | ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | 0x8000000 == 0x1 ? 1 : 0) csinc 0 ^ 0x1];  /* 0x100cffc18 */
    goto *(v8_fc18);  /* unresolved indirect jump */  /* 0x100cffc20 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100cffc3c */
    goto L_100cffc50;  /* dispatch[1] */  /* 0x100cffc4c */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)(0x0 + 0x66);  /* 0x100cffc54 */
    goto *(dispatch_101d91f60[*(uint8_t *)(0x0 + 0x66)]);  /* table 101d91f60, 64 entries; first: 0x100cffc88, 0x100cffc68, 0x100cffc88, 0x100cfff3c, 0x100cfff60, 0x100cfff8c ... */  /* 0x100cffc64 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x0)) == 0x200 ? 1 : 0);  /* 0x100cffc74 */
    if (((*(uint32_t *)(0x0)) == 0x200 ) goto L_100cfff3c;  /* 0x100cffc84 */
    goto L_100cffc88;  /* 0x100cffc84 */
    *(uint64_t *)(frame + 0x0) = (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cffca0 */
    if ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ) goto L_100d00004;  /* 0x100cffcb0 */
    goto L_100cffcb4;  /* 0x100cffcb0 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100cffcc4 */
    goto L_100cffcd8;  /* dispatch[0] */  /* 0x100cffcd4 */
    uint64_t t_fcd8 = sub_1017c1c3c(t_fb58, dispatch_table_101d91e10[0x0], a2, a3, a4, a5);  /* 0x100cffcd8 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0);  /* 0x100cffcf0 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x130)) + ((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cffd04 */
    *(uint64_t *)(frame + 0x190) = ((0x1 | ~ 0x0) == 0x1 ? 1 : 0);  /* 0x100cffd20 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x110)) + ((0x1 | ~ 0x0) == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cffd30 */
    *(uint64_t *)(frame + 0x180) = (0x0 < a2 ? 1 : 0);  /* 0x100cffd48 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x100)) + (0x0 < a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cffd58 */
    *(uint64_t *)(frame + 0x170) = ((*(int16_t *)(0x0 + 0x5e)) == 0x1 ? 1 : 0);  /* 0x100cffd68 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xf0)) + ((*(int16_t *)(0x0 + 0x5e)) == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cffd78 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100cffd84 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xe0)) + 0x0));  /* unresolved indirect jump */  /* 0x100cffd94 */
    /* 0x100cffd9c: smaddl x1, w15, w17, x1 */
    /* 0x100cffda4: ccmp x1, x2, #2, ge */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x100cffdac */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xd0)) + 0x0));  /* unresolved indirect jump */  /* 0x100cffdbc */
    *(uint64_t *)(frame + 0x140) = ((*(int16_t *)(0x0 + 0x5e)) < (*(int16_t *)((*(uint64_t *)(t_fcd8 + 0x18)) + 0x5e)) ? 1 : 0);  /* 0x100cffdcc */
    uint64_t v1_fdd4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xc0)) + ((*(int16_t *)(0x0 + 0x5e)) < (*(int16_t *)((*(uint64_t *)(t_fcd8 + 0x18)) + 0x5e)) ? 1 : 0));  /* 0x100cffdd4 */
    goto *(v1_fdd4);  /* unresolved indirect jump */  /* 0x100cffddc */
    *(uint64_t *)(frame + 0x120) = (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cffdec */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cffdfc */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x100cffe08 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x120)) + 0x0));  /* unresolved indirect jump */  /* 0x100cffe18 */
    /* 0x100cffe24: smaddl x1, w15, w17, x16 */
    /* 0x100cffe2c: ccmp x1, x2, #2, ge */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x100cffe34 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x90)) + 0x0));  /* unresolved indirect jump */  /* 0x100cffe44 */
    *(uint16_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x120)) + 0x0)) + 0x5e) = 0x0;  /* 0x100cffe48 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x100cffe4c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x80)) + 0x1));  /* unresolved indirect jump */  /* 0x100cffe5c */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x100cffe6c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x10)) + 0x1));  /* unresolved indirect jump */  /* 0x100cffe7c */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0);  /* 0x100cffe98 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x130)) + ((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cffeac */
    *(uint64_t *)(frame + 0x120) = (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cffec0 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cffed0 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0);  /* 0x100cffedc */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x70)) + ((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cffef0 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x100cfff04 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x50)) + 0x1));  /* unresolved indirect jump */  /* 0x100cfff14 */
    *(uint64_t *)(frame + 0xa0) = (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cfff24 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x20)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cfff38 */
    *(uint16_t *)(0x1 + 0x5e) = 0;  /* 0x100cfff3c */
    *(uint64_t *)(frame + 0x20) = ((*(uint8_t *)(0x1 + 0x71)) == 0xc ? 1 : 0);  /* 0x100cfff4c */
    if (((*(uint8_t *)(0x1 + 0x71)) == 0xc ) goto L_100cfff8c;  /* 0x100cfff5c */
    goto L_100cfff60;  /* 0x100cfff5c */
    /* 0x100cfff64: bfxil w8, w9, #0, #2 */
    *(uint8_t *)(0x1 + 0x71) = *(uint8_t *)(0x1 + 0x71);  /* 0x100cfff68 */
    goto L_100d00004;  /* 0x100cfff70 */
L_100cfff74:;
    uint64_t t_ff74 = sub_1017c1234(t_fcd8, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x90)) + 0x0), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xe0)) + 0x0), a5);  /* 0x100cfff74 */
    uint64_t t_ff78 = sub_1017c1744(t_ff74, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x90)) + 0x0), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xe0)) + 0x0), a5);  /* 0x100cfff78 */
    uint64_t t_ff7c = sub_1017c32a8(t_ff78, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x90)) + 0x0), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xe0)) + 0x0), a5);  /* 0x100cfff7c */
    uint64_t t_ff80 = sub_1017c2dc8(t_ff7c, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x90)) + 0x0), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xe0)) + 0x0), a5);  /* 0x100cfff80 */
    uint64_t t_ff84 = sub_1017c0a54(t_ff80, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x90)) + 0x0), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xe0)) + 0x0), a5);  /* 0x100cfff84 */
    uint64_t t_ff88 = sub_1017c3a14(t_ff84, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x90)) + 0x0), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xe0)) + 0x0), a5);  /* 0x100cfff88 */
    uint64_t t_ff8c = sub_1017c2118(t_ff88, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x90)) + 0x0), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xe0)) + 0x0), a5);  /* 0x100cfff8c */
    uint64_t t_ff90 = sub_1017c28cc(t_ff8c, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xa0)) + (0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0x90)) + 0x0), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_fb58 + 0x18)) + 0xe0)) + 0x0), a5);  /* 0x100cfff90 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100cfff9c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x1 + 0x71)) + 0x50)) + 0x0));  /* unresolved indirect jump */  /* 0x100cfffac */
    *(uint64_t *)(frame + 0xc0) = (0x74d6624600 < (*(uint64_t *)(t_ff90 + 0x20)) ? 1 : 0);  /* 0x100cfffc4 */
    uint64_t v13_ffcc = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x1 + 0x71)) + 0x40)) + (0x74d6624600 < (*(uint64_t *)(t_ff90 + 0x20)) ? 1 : 0));  /* 0x100cfffcc */
    goto *(v13_ffcc);  /* unresolved indirect jump */  /* 0x100cfffd4 */
    *(uint16_t *)(0x74d6624600 + 0x5e) = 0xffff;  /* 0x100cfffdc */
    *(uint64_t *)(frame + 0xa0) = (0x101d91f81 == (*(uint8_t *)(0x1 + 0x72)) ? 1 : 0);  /* 0x100cfffec */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x1 + 0x71)) + 0x20)) + (0x101d91f81 == (*(uint8_t *)(0x1 + 0x72)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d00000 */
L_100d00004:;
    *(uint16_t *)(t_ff90 + 0x200) = 0x1;  /* 0x100d00004 */
    return t_ff90;  /* 0x100d00014 */
}
