// C / non-method helpers around 0x100d90000 (82 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d9219c..0x100d9249c (192 insns) ----
uint64_t sub_100d9219c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_22bc;
    uint64_t t_2424;
    uint64_t t_244c;
    uint64_t t_2478;
L_100d9219c:;
    *(uint64_t *)(frame + 0xec) = 0x101dede18;  /* 0x100d921d4 */
    *(uint64_t *)(frame + 0xcc) = s0;  /* 0x100d921d8 */
    *(uint64_t *)(frame + 0xd4) = s1;  /* 0x100d921d8 */
    *(uint64_t *)(frame + 0xe8) = a2;  /* 0x100d921ec */
    *(uint64_t *)(frame + 0xc4) = 0x101dede28;  /* 0x100d921f8 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d92204 */
    *(uint64_t *)(frame + 0xb0) = 0x3fc;  /* 0x100d9220c */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d92210 */
    *(uint64_t *)(frame + 0xa0) = 0x3fd;  /* 0x100d92218 */
    *(uint64_t *)(frame + 0x94) = 0x101dede38;  /* 0x100d92224 */
    *(uint64_t *)(frame + 0x84) = 0x101dede48;  /* 0x100d92230 */
    *(uint64_t *)(frame + 0x74) = 0x101dede58;  /* 0x100d9223c */
    *(uint64_t *)(frame + 0x64) = 0x101dede68;  /* 0x100d92248 */
    *(uint64_t *)(frame + 0x54) = 0x101dede78;  /* 0x100d92254 */
    *(uint64_t *)(frame + 0x44) = 0x101dede88;  /* 0x100d92260 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d92264 */
    *(uint64_t *)(frame + 0x30) = 0x404;  /* 0x100d9226c */
    *(uint64_t *)(frame + 0x24) = 0x101dede98;  /* 0x100d92278 */
    *(uint64_t *)(frame + 0x14) = 0x101dedea8;  /* 0x100d92284 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d92288 */
    *(uint64_t *)(frame + 0x0) = 0x407;  /* 0x100d92290 */
    goto *(dispatch_101dede18[a2]);  /* table 101dede18, 64 entries; first: 0x100d9229c, 0x100d922e0, 0x100d9247c, 0x100d92304, 0x100d923a4, 0x100d9233c ... */  /* 0x100d92298 */
    *(uint64_t *)(frame + 0x40) = (a1 == 0x0 ? 1 : 0);  /* 0x100d922a4 */
    if ((a1 == 0x0 ) goto L_100d922b8;  /* 0x100d922b4 */
    goto L_100d923e0;  /* 0x100d922b4 */
    uint64_t t_22bc = (uint64_t)_strlen(a0);  /* 0x100d922bc */
    *(uint64_t *)(frame + 0x20) = ((a0 + t_22bc) == a0 ? 1 : 0);  /* 0x100d922cc */
    if (((a0 + t_22bc) == a0 ) goto L_100d9247c;  /* 0x100d922dc */
    goto L_100d923fc;  /* 0x100d922dc */
    *(uint64_t *)(frame + 0xc0) = ((a0 + t_22bc) csinv 0 > a0 ? 1 : 0);  /* 0x100d922f0 */
    if (((a0 + t_22bc) csinv 0 > a0 ) goto L_100d92304;  /* 0x100d92300 */
    goto L_100d9247c;  /* 0x100d92300 */
    *(uint64_t *)(frame + 0x90) = ((*(uint8_t *)(a0)) < 0x23 ? 1 : 0);  /* 0x100d92324 */
    if (((*(uint8_t *)(a0)) < 0x23 ) goto L_100d9233c;  /* 0x100d92338 */
    goto L_100d923a4;  /* 0x100d92338 */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d92344 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d923e0;  /* 0x100d92354 */
    goto L_100d92358;  /* 0x100d92354 */
    *(uint64_t *)(frame + 0x50) = ((a0 + 0x1) == (a0 + t_22bc) csinv 0 ? 1 : 0);  /* 0x100d92364 */
    if (((a0 + 0x1) == (a0 + t_22bc) csinv 0 ) goto L_100d923e0;  /* 0x100d92378 */
    goto L_100d9237c;  /* 0x100d92378 */
    *(uint64_t *)(frame + 0x90) = ((*(uint8_t *)(a0 + 0x1)) < 0x23 ? 1 : 0);  /* 0x100d9238c */
    if (((*(uint8_t *)(a0 + 0x1)) < 0x23 ) goto L_100d9233c;  /* 0x100d923a0 */
    goto L_100d923a4;  /* 0x100d923a0 */
    *(uint64_t *)(frame + 0x80) = ((*(uint8_t *)(a0 + 0x1)) == 0x23 ? 1 : 0);  /* 0x100d923ac */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x23 ) goto L_100d923c0;  /* 0x100d923bc */
    goto L_100d92358;  /* 0x100d923bc */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)((a0 + 0x1) + 0x1)) == 0x23 ? 1 : 0);  /* 0x100d923cc */
    if (((*(uint8_t *)((a0 + 0x1) + 0x1)) == 0x23 ) goto L_100d923e0;  /* 0x100d923dc */
    goto L_100d92358;  /* 0x100d923dc */
    *(uint64_t *)(frame + 0x20) = ((a0 + 0x1) == a0 ? 1 : 0);  /* 0x100d923e8 */
    if (((a0 + 0x1) == a0 ) goto L_100d9247c;  /* 0x100d923f8 */
    goto L_100d923fc;  /* 0x100d923f8 */
    /* ldr s8, [x23 + 0x1150] (untracked base) */
    /* ldr q0, [x23 + 0xd60] (untracked base) */
    *(uint64_t *)(frame + 0xd4) = x0;  /* 0x100d9240c */
    /* ldr s0, [x23 + 0xc4c] (untracked base) */
    /* 0x100d92418: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(frame + 0xe0);  /* 0x100d9241c */
    uint64_t t_2424 = sub_100d83288(fp - (*(uint32_t *)(frame + 0xe0)), a1, a2, a3, a4, a5);  /* 0x100d92424 */
    /* 0x100d92430: movi d1, #0000000000000000 */
    /* 0x100d9243c: fmov s0, s8 */
    uint64_t t_244c = sub_100c562a0(x21, x22, fp - (*(uint32_t *)(frame + 0xe0)), t_2424, a0, a0 + 0x1);  /* 0x100d9244c */
    /* ldrb w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100d92458 */
    goto *(dispatch_101dedea8[x0]);  /* table 101dedea8, 64 entries; first: 0x100d9247c, 0x100d9246c, 0x100d92718, 0x100d92628, 0x100d92770, 0x100d929f0 ... */  /* 0x100d92468 */
    uint64_t t_2478 = sub_100d9249c(fp - (*(uint32_t *)(frame + 0xe0)), a0, a0 + 0x1, t_2424, a0, a0 + 0x1);  /* 0x100d92478 */
    return t_2478;  /* 0x100d92498 */
}

// ---- 0x100d9249c..0x100d92ae0 (401 insns) ----
uint64_t sub_100d9249c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_27e4;
    uint64_t t_27f4;
    uint64_t t_2830;
    uint64_t t_2898;
    uint64_t t_2908;
    uint64_t t_2958;
    uint64_t t_29a8;
    uint64_t v8_28c0;
L_100d9249c:;
    *(uint64_t *)(frame + 0x1b0) = 0x101dedeb8;  /* 0x100d924d8 */
    *(uint64_t *)(frame + 0x1ac) = ((*(uint32_t *)(0x102081860)) == 0x0 ? 1 : 0);  /* 0x100d92500 */
    *(uint64_t *)(frame + 0x1a0) = 0x101dd9c30;  /* 0x100d92504 */
    *(uint64_t *)(frame + 0x19c) = 0x409;  /* 0x100d9250c */
    *(uint64_t *)(frame + 0x190) = 0x101dd9c30;  /* 0x100d92510 */
    *(uint64_t *)(frame + 0x18c) = 0x40a;  /* 0x100d92518 */
    *(uint64_t *)(frame + 0x180) = 0x101dedec8;  /* 0x100d92524 */
    *(uint64_t *)(frame + 0x170) = 0x101deded8;  /* 0x100d92530 */
    *(uint64_t *)(frame + 0x160) = 0x101dd9c30;  /* 0x100d92534 */
    *(uint64_t *)(frame + 0x15c) = 0x40d;  /* 0x100d9253c */
    *(uint64_t *)(frame + 0x150) = 0x101dedee8;  /* 0x100d92548 */
    *(uint64_t *)(frame + 0x140) = 0x101dedef8;  /* 0x100d92554 */
    *(uint64_t *)(frame + 0x130) = 0x101dedf08;  /* 0x100d92560 */
    *(uint64_t *)(frame + 0x120) = 0x101dedf18;  /* 0x100d9256c */
    *(uint64_t *)(frame + 0x110) = 0x101dedf28;  /* 0x100d92578 */
    *(uint64_t *)(frame + 0x100) = 0x101dedf38;  /* 0x100d92584 */
    *(uint64_t *)(frame + 0xf0) = 0x101dedf48;  /* 0x100d92590 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100d92594 */
    *(uint64_t *)(frame + 0xdc) = 0x415;  /* 0x100d9259c */
    *(uint64_t *)(frame + 0xd0) = 0x101dedf58;  /* 0x100d925a8 */
    *(uint64_t *)(frame + 0xc0) = 0x101dd9c30;  /* 0x100d925ac */
    *(uint64_t *)(frame + 0xbc) = 0x417;  /* 0x100d925b4 */
    *(uint64_t *)(frame + 0xb0) = 0x101dedf68;  /* 0x100d925c0 */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100d925c4 */
    *(uint64_t *)(frame + 0x9c) = 0x419;  /* 0x100d925cc */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100d925d0 */
    *(uint64_t *)(frame + 0x8c) = 0x41a;  /* 0x100d925d8 */
    *(uint64_t *)(frame + 0x80) = 0x101dedf78;  /* 0x100d925e4 */
    *(uint64_t *)(frame + 0x70) = 0x101dedf88;  /* 0x100d925f0 */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100d925f4 */
    *(uint64_t *)(frame + 0x5c) = 0x41d;  /* 0x100d925fc */
    *(uint64_t *)(frame + 0x50) = 0x101dedf98;  /* 0x100d92608 */
    *(uint64_t *)(frame + 0x40) = 0x101dedfa8;  /* 0x100d92614 */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100d92618 */
    *(uint64_t *)(frame + 0x2c) = 0x40a;  /* 0x100d9261c */
    if (((*(uint32_t *)(0x102081860)) == 0x0 ) goto L_100d92628;  /* 0x100d92624 */
    goto L_100d92718;  /* 0x100d92624 */
    *(uint8_t *)(0x101dbc29f) = (0x98 & ~ 0xbd) | 0x25;  /* 0x100d92650 */
    *(uint8_t *)(0x101dbc29f + 0x1) = 0x2a;  /* 0x100d92660 */
    *(uint8_t *)(0x101dbc29f + 0x2) = 0x73;  /* 0x100d92674 */
    *(uint8_t *)(0x101dbc29f + 0x3) = 0xffffffffffffffff;  /* 0x100d92688 */
    *(uint8_t *)(0x101dbc29f + 0x4) = 0x2e;  /* 0x100d92694 */
    *(uint8_t *)(0x101dbc29f + 0x5) = 0x3a;  /* 0x100d926ac */
    *(uint8_t *)(0x101dbc29f + 0x6) = (0x5 & ~ 0x76) | 0x72;  /* 0x100d926c8 */
    *(uint8_t *)(0x101dbc29f + 0x7) = 0x0;  /* 0x100d926d8 */
    *(uint8_t *)(0x101dbc295) = 0xa;  /* 0x100d926f8 */
    *(uint8_t *)(0x101dbc295 + 0x1) = (0xd0 & ~ 0xd0) | 0x0;  /* 0x100d92714 */
    *(uint64_t *)(0x102081860) = 0x1;  /* 0x100d9272c */
    /* ldr x8, [x27 + 0x2790] (untracked base) */
    /* 0x100d92748: movi v0.2d, #0000000000000000 */
    /* [x27 + 0x0] = q0; (untracked base) */  /* 0x100d92750 */
    *(uint64_t *)(frame + 0x17c) = (a2 == 0x0 ? 1 : 0);  /* 0x100d92758 */
    if ((a2 == 0x0 ) goto L_100d929f0;  /* 0x100d9276c */
    goto L_100d92770;  /* 0x100d9276c */
    *(uint64_t *)(frame + 0xfc) = (a0 == 0x0 ? 1 : 0);  /* 0x100d92778 */
    if ((a0 == 0x0 ) goto L_100d927c4;  /* 0x100d92788 */
    goto L_100d9278c;  /* 0x100d92788 */
    /* ldr s1, [x27 + 0x2798] (untracked base) */
    /* ldr s2, [x27 + 0xc90] (untracked base) */
    /* 0x100d92798: fadd s1, s1, s2 */
    /* 0x100d9279c: fmov s2, #1.00000000 */
    /* 0x100d927a0: fadd s1, s1, s2 */
    /* 0x100d927a4: fcmp s0, s1 */
    /* [x27 + 0x2798] = x0; (untracked base) */  /* 0x100d927ac */
    *(uint64_t *)(frame + 0xec) = (a0 > 0x0 ? 1 : 0);  /* 0x100d927b0 */
    if ((a0 > 0x0 ) goto L_100d92828;  /* 0x100d927c0 */
    goto L_100d927c4;  /* 0x100d927c0 */
    *(uint64_t *)(frame + 0xcc) = (x23 == x0 ? 1 : 0);  /* 0x100d927cc */
    if ((x23 == x0 ) goto L_100d9285c;  /* 0x100d927dc */
    goto L_100d927e0;  /* 0x100d927dc */
    uint64_t t_27e4 = (uint64_t)_strlen(x23);  /* 0x100d927e4 */
    uint64_t t_27f4 = sub_100d9249c(a0, x23, x23 + t_27e4, a3, a4, a5);  /* 0x100d927f4 */
    /* ldr w9, [x27 + 0x27a0] (untracked base) */
    /* ldr w8, [x28 + 0x1a0] (untracked base) */
    *(uint64_t *)(frame + 0xac) = (x0 > x0 ? 1 : 0);  /* 0x100d92808 */
    if ((x0 > x0 ) goto L_100d9281c;  /* 0x100d92818 */
    goto L_100d92880;  /* 0x100d92818 */
    /* [x27 + 0x27a0] = x0; (untracked base) */  /* 0x100d9281c */
    goto L_100d92880;  /* 0x100d92824 */
L_100d92828:;
    uint64_t t_2830 = sub_100dfc25c(x0 + 0x101dbc000, x23, x23 + t_27e4, a3, a4, a5);  /* 0x100d92830 */
    /* [x27 + 0x0] = x0; (untracked base) */  /* 0x100d9283c */
    *(uint64_t *)(frame + 0xcc) = (x23 == x0 ? 1 : 0);  /* 0x100d92848 */
    if ((x23 == x0 ) goto L_100d9285c;  /* 0x100d92858 */
    goto L_100d927e0;  /* 0x100d92858 */
    /* ldr w9, [x27 + 0x27a0] (untracked base) */
    /* ldr w8, [x28 + 0x1a0] (untracked base) */
    *(uint64_t *)(frame + 0xac) = (x0 > x0 ? 1 : 0);  /* 0x100d9286c */
    if ((x0 > x0 ) goto L_100d9281c;  /* 0x100d9287c */
    goto L_100d92880;  /* 0x100d9287c */
L_100d92880:;
L_100d9288c:;
    uint64_t t_2898 = (uint64_t)_memchr(a1, x0, a2 - a1);  /* 0x100d92898 */
    uint64_t v8_28c0 = (a1 != (t_2898 == x0 ? a2 : t_2898) ? 1 : 0) csinc 0 & ((t_2898 == x0 ? a2 : t_2898) != a2 ? 0 : (a1 == (t_2898 == x0 ? a2 : t_2898) ? 1 : 0)) ^ x0;  /* 0x100d928c0 */
    *(uint64_t *)(frame + 0x7c) = v8_28c0;  /* 0x100d928c4 */
    goto *(dispatch_101dedf78[v8_28c0]);  /* table 101dedf78, 64 entries; first: 0x100d92930, 0x100d928d8, 0x100d92930, 0x100d92950, 0x100d92988, 0x100d92984 ... */  /* 0x100d928d4 */
    /* ldrb w9, [x270] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (t_2898 == x0 ? a2 : t_2898) + 0xf511c9045eaf3b74 - a1 - 0xf511c9045eaf3b74;  /* 0x100d928f8 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x100d928f8 */
    *(uint64_t *)(frame + 0x0) = (x0 - x0) << x0 csinc 0;  /* 0x100d928fc */
    *(uint64_t *)(frame + 0x8) = x0 + 0x10191c000;  /* 0x100d928fc */
    uint64_t t_2908 = sub_100dfc25c(x0 + 0x101dbc000, x0, a2 - a1, a3, a4, a5);  /* 0x100d92908 */
    /* [x27 + 0x0] = 0; (untracked base) */  /* 0x100d9290c */
    *(uint64_t *)(frame + 0x6c) = ((*(uint8_t *)((t_2898 == x0 ? a2 : t_2898))) == x0 ? 1 : 0);  /* 0x100d9291c */
    if (((*(uint8_t *)((t_2898 == x0 ? a2 : t_2898))) == x0 ) goto L_100d92950;  /* 0x100d9292c */
    goto L_100d92930;  /* 0x100d9292c */
    *(uint64_t *)(frame + 0x4c) = ((t_2898 == x0 ? a2 : t_2898) != a2 ? 1 : 0);  /* 0x100d9293c */
    if (((t_2898 == x0 ? a2 : t_2898) != a2 ) goto L_100d92984;  /* 0x100d9294c */
    goto L_100d92988;  /* 0x100d9294c */
    uint64_t t_2958 = sub_100dfc25c(x0 + 0x101dbc000, x0, a2 - a1, a3, a4, a5);  /* 0x100d92958 */
    /* [x27 + 0x0] = x0; (untracked base) */  /* 0x100d92960 */
    *(uint64_t *)(frame + 0x4c) = ((t_2898 == x0 ? a2 : t_2898) != a2 ? 1 : 0);  /* 0x100d92970 */
    if (((t_2898 == x0 ? a2 : t_2898) != a2 ) goto L_100d92984;  /* 0x100d92980 */
    goto L_100d92988;  /* 0x100d92980 */
    goto L_100d9288c;  /* 0x100d92984 */
L_100d92988:;
    *(uint64_t *)(frame + 0x3c) = (x0 == x0 ? 1 : 0);  /* 0x100d92990 */
    if ((x0 == x0 ) goto L_100d92ac0;  /* 0x100d929a0 */
    goto L_100d929a4;  /* 0x100d929a0 */
    uint64_t t_29a8 = (uint64_t)_strlen(x0);  /* 0x100d929a8 */
    /* ldr x8, [x27 + 0x2790] (untracked base) */
    /* 0x100d929c8: movi v0.2d, #0000000000000000 */
    /* [x27 + 0x0] = x0; (untracked base) */  /* 0x100d929d0 */
    *(uint64_t *)(frame + 0x17c) = (x0 == x0 ? 1 : 0);  /* 0x100d929d4 */
    if ((x0 == x0 ) goto L_100d929f0;  /* 0x100d929ec */
    goto L_100d92770;  /* 0x100d929ec */
    *(uint64_t *)(frame + 0x16c) = (x0 == x0 ? 1 : 0);  /* 0x100d929fc */
    if ((x0 == x0 ) goto L_100d92770;  /* 0x100d92a14 */
    goto L_100d92a18;  /* 0x100d92a14 */
    *(uint64_t *)(frame + 0x14c) = ((*(uint8_t *)(x0)) < x0 ? 1 : 0);  /* 0x100d92a28 */
    if (((*(uint8_t *)(x0)) < x0 ) goto L_100d92a7c;  /* 0x100d92a38 */
    goto L_100d92a3c;  /* 0x100d92a38 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint8_t *)(x0)) == x0 ? 1 : 0);  /* 0x100d92a44 */
    if (((*(uint8_t *)(x0)) == x0 ) goto L_100d92a58;  /* 0x100d92a54 */
    goto L_100d92a9c;  /* 0x100d92a54 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint8_t *)(x0 + 0x1)) == x0 ? 1 : 0);  /* 0x100d92a64 */
    if (((*(uint8_t *)(x0 + 0x1)) == x0 ) goto L_100d92770;  /* 0x100d92a78 */
    goto L_100d92a9c;  /* 0x100d92a78 */
    *(uint64_t *)(frame + 0x12c) = ((dispatch_table_101dedf18[((*(uint8_t *)(x0 + 0x1)) == x0 ? 1 : 0)]) == x0 ? 1 : 0);  /* 0x100d92a84 */
    if (((dispatch_table_101dedf18[((*(uint8_t *)(x0 + 0x1)) == x0 ? 1 : 0)]) == x0 ) goto L_100d92770;  /* 0x100d92a98 */
    goto L_100d92a9c;  /* 0x100d92a98 */
    *(uint64_t *)(frame + 0x10c) = ((x0 + x0) == x0 ? 1 : 0);  /* 0x100d92aa8 */
    if (((x0 + x0) == x0 ) goto L_100d92770;  /* 0x100d92abc */
    goto L_100d92a18;  /* 0x100d92abc */
    return t_29a8;  /* 0x100d92adc */
}

// ---- 0x100d92ae0..0x100d92c58 (94 insns) ----
uint64_t sub_100d92ae0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_2b98;
    uint64_t t_2be4;
    uint64_t t_2c0c;
    uint64_t t_2c38;
L_100d92ae0:;
    /* 0x100d92b00: fmov s8, s2 */
    *(uint64_t *)(frame + 0x3c) = s0;  /* 0x100d92b08 */
    *(uint64_t *)(frame + 0x44) = s1;  /* 0x100d92b08 */
    *(uint64_t *)(frame + 0x5c) = 0x101dedfb8;  /* 0x100d92b14 */
    *(uint64_t *)(frame + 0x58) = (a1 == 0x0 ? 1 : 0);  /* 0x100d92b2c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d92b3c */
    *(uint64_t *)(frame + 0x30) = 0x422;  /* 0x100d92b44 */
    *(uint64_t *)(frame + 0x24) = 0x101dedfc8;  /* 0x100d92b50 */
    *(uint64_t *)(frame + 0x14) = 0x101dedfd8;  /* 0x100d92b5c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d92b60 */
    *(uint64_t *)(frame + 0x0) = 0x425;  /* 0x100d92b68 */
    if ((a1 == 0x0 ) goto L_100d92b94;  /* 0x100d92b70 */
    goto L_100d92b74;  /* 0x100d92b70 */
    *(uint64_t *)(frame + 0x20) = (a1 == a0 ? 1 : 0);  /* 0x100d92b80 */
    if ((a1 == a0 ) goto L_100d92c3c;  /* 0x100d92b90 */
    goto L_100d92bbc;  /* 0x100d92b90 */
    uint64_t t_2b98 = (uint64_t)_strlen(a0);  /* 0x100d92b98 */
    *(uint64_t *)(frame + 0x20) = ((a0 + t_2b98) == a0 ? 1 : 0);  /* 0x100d92ba8 */
    if (((a0 + t_2b98) == a0 ) goto L_100d92c3c;  /* 0x100d92bb8 */
    goto L_100d92bbc;  /* 0x100d92bb8 */
    /* ldr s9, [x23 + 0x1150] (untracked base) */
    /* ldr q0, [x23 + 0xd60] (untracked base) */
    *(uint64_t *)(frame + 0x44) = x0;  /* 0x100d92bcc */
    /* ldr s0, [x23 + 0xc4c] (untracked base) */
    /* 0x100d92bd8: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(frame + 0x50);  /* 0x100d92bdc */
    uint64_t t_2be4 = sub_100d83288(sp + (*(uint32_t *)(frame + 0x50)), a1, a2, a3, a4, a5);  /* 0x100d92be4 */
    /* 0x100d92bf8: fmov s0, s9 */
    /* 0x100d92c04: fmov s1, s8 */
    uint64_t t_2c0c = sub_100c562a0(x21, x22, sp + (*(uint32_t *)(frame + 0x50)), t_2be4, a0, a0 + t_2b98);  /* 0x100d92c0c */
    /* ldrb w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100d92c18 */
    goto *(dispatch_101dedfd8[x0]);  /* table 101dedfd8, 64 entries; first: 0x100d92c3c, 0x100d92c2c, 0x100d92d8c, 0x100d92e40, 0x100d92e88, 0x100d92dc4 ... */  /* 0x100d92c28 */
    uint64_t t_2c38 = sub_100d9249c(sp + (*(uint32_t *)(frame + 0x50)), a0, a0 + t_2b98, t_2be4, a0, a0 + t_2b98);  /* 0x100d92c38 */
    return t_2c38;  /* 0x100d92c54 */
}

// ---- 0x100d92c58..0x100d93044 (251 insns) ----
uint64_t sub_100d92c58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_2e50;
    uint64_t t_2f3c;
    uint64_t t_2fcc;
    uint64_t t_2ff4;
    uint64_t v10_2e1c;
    uint64_t v10_2f8c;
    uint64_t v11_2de4;
    uint64_t v11_2e04;
    uint64_t v11_2e34;
    uint64_t v11_3038;
L_100d92c58:;
    *(uint64_t *)(frame + 0x11c) = 0x101dedfe8;  /* 0x100d92ca8 */
    *(uint64_t *)(frame + 0xfc) = *(uint64_t *)(a1);  /* 0x100d92cb0 */
    *(uint64_t *)(frame + 0x118) = (a5 == 0x0 ? 1 : 0);  /* 0x100d92cbc */
    *(uint64_t *)(frame + 0xe0) = 0x428;  /* 0x100d92cc8 */
    *(uint64_t *)(frame + 0xd0) = 0x428;  /* 0x100d92ccc */
    *(uint64_t *)(frame + 0xc4) = 0x101dedff8;  /* 0x100d92cd8 */
    /* 0x100d92ce0: fmov s9, w9 */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100d92cec */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100d92cf0 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d92cf4 */
    /* 0x100d92cf8: fmov s8, w10 */
    *(uint64_t *)(frame + 0xb0) = 0x42a;  /* 0x100d92d00 */
    *(uint64_t *)(frame + 0xa4) = 0x101dee008;  /* 0x100d92d0c */
    *(uint64_t *)(frame + 0x94) = 0x101dee018;  /* 0x100d92d18 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d92d1c */
    *(uint64_t *)(frame + 0x80) = 0x42d;  /* 0x100d92d24 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d92d28 */
    *(uint64_t *)(frame + 0x70) = 0x42e;  /* 0x100d92d30 */
    *(uint64_t *)(frame + 0x64) = 0x101dee028;  /* 0x100d92d3c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d92d40 */
    *(uint64_t *)(frame + 0x50) = 0x430;  /* 0x100d92d48 */
    *(uint64_t *)(frame + 0x44) = 0x101dee038;  /* 0x100d92d54 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d92d58 */
    *(uint64_t *)(frame + 0x30) = 0x432;  /* 0x100d92d60 */
    *(uint64_t *)(frame + 0x24) = 0x101dee048;  /* 0x100d92d6c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d92d70 */
    *(uint64_t *)(frame + 0x10) = 0x435;  /* 0x100d92d78 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d92d7c */
    *(uint64_t *)(frame + 0x0) = 0x435;  /* 0x100d92d80 */
    if ((a5 == 0x0 ) goto L_100d92e40;  /* 0x100d92d88 */
    goto L_100d92d8c;  /* 0x100d92d88 */
    /* 0x100d92da0: fadd s3, s0, s9 */
    /* 0x100d92da8: fcmp s3, s2 */
    *(uint64_t *)(frame + 0xc0) = (a7 < (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d92db0 */
    if ((a7 < (*(uint32_t *)(a5)) ) goto L_100d92dc4;  /* 0x100d92dc0 */
    goto L_100d92e88;  /* 0x100d92dc0 */
    /* 0x100d92dc4: fadd s3, s1, s8 */
    /* 0x100d92dcc: fcmp s3, s4 */
    *(uint64_t *)(frame + 0xa0) = (a7 == (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0);  /* 0x100d92ddc */
    uint64_t v11_2de4 = dispatch_table_101dee008[(a7 == (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0)];  /* 0x100d92de4 */
    goto *(v11_2de4);  /* unresolved indirect jump */  /* 0x100d92dec */
    /* 0x100d92df4: fcmp s3, s9 */
    *(uint64_t *)(frame + 0x90) = (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0);  /* 0x100d92dfc */
    uint64_t v11_2e04 = dispatch_table_101dee018[(a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0)];  /* 0x100d92e04 */
    goto *(v11_2e04);  /* unresolved indirect jump */  /* 0x100d92e0c */
    /* 0x100d92e14: fcmp s3, s8 */
    uint64_t v10_2e1c = (a7 >= (*(uint32_t *)(a5)) ? 1 : 0) | (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0);  /* 0x100d92e1c */
    /* 0x100d92e24: fcmp s3, #0.0 */
    *(uint64_t *)(frame + 0x60) = (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0);  /* 0x100d92e2c */
    uint64_t v11_2e34 = dispatch_table_101dee028[(a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0)];  /* 0x100d92e34 */
    goto *(v11_2e34);  /* unresolved indirect jump */  /* 0x100d92e3c */
    /* 0x100d92e40: movi d0, #0000000000000000 */
    uint64_t t_2e50 = sub_100d93044(a3, a4, *(uint32_t *)(a6), a3, a4, a5);  /* 0x100d92e50 */
    /* 0x100d92e64: fadd s3, s0, s9 */
    /* 0x100d92e6c: fcmp s3, s2 */
    *(uint64_t *)(frame + 0xc0) = (a7 < (*(uint32_t *)(a6)) ? 1 : 0);  /* 0x100d92e74 */
    if ((a7 < (*(uint32_t *)(a6)) ) goto L_100d92dc4;  /* 0x100d92e84 */
    goto L_100d92e88;  /* 0x100d92e84 */
    *(uint64_t *)(frame + 0xa0) = (a7 == (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))) ? 1 : 0);  /* 0x100d92e94 */
    if ((a7 == (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))) ) goto L_100d92ea8;  /* 0x100d92ea4 */
    goto L_100d92df0;  /* 0x100d92ea4 */
    /* 0x100d92eac: fcmp s3, #0.0 */
    *(uint64_t *)(frame + 0x60) = (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))) ? 1 : 0);  /* 0x100d92eb4 */
    if ((a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))) ) goto L_100d92ec8;  /* 0x100d92ec4 */
    goto L_100d92ee4;  /* 0x100d92ec4 */
    /* 0x100d92ecc: fsub s4, s4, s9 */
    /* 0x100d92ed0: fsub s0, s4, s0 */
    /* 0x100d92ed4: fmadd s0, s0, s3, s9 */
    /* 0x100d92ed8: fcmp s0, s9 */
    /* 0x100d92edc: fcsel s0, s9, s0, ls */
    *(uint64_t *)(frame + 0xfc) = *(uint32_t *)(a2);  /* 0x100d92ee0 */
    /* 0x100d92ee8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40) = (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))) ? 1 : 0);  /* 0x100d92ef0 */
    if ((a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))) ) goto L_100d92f68;  /* 0x100d92f00 */
    goto L_100d92f04;  /* 0x100d92f00 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))));  /* 0x100d92f04 */
    goto *(dispatch_101dee048[*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))]);  /* table 101dee048, 64 entries; first: 0x100d92f18, 0x100d92f98, 0x100d93180, 0x100d93110, 0x100d93134, 0x100d9313c ... */  /* 0x100d92f14 */
    *(uint64_t *)(frame + 0x104) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xd60);  /* 0x100d92f24 */
    /* 0x100d92f30: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(frame + 0x110);  /* 0x100d92f34 */
    uint64_t t_2f3c = sub_100d83288(fp - (*(uint32_t *)(frame + 0x110)), a4, *(uint32_t *)(a6), a3, a4, a5);  /* 0x100d92f3c */
    /* 0x100d92f44: movi d0, #0000000000000000 */
    /* 0x100d92f4c: movi d1, #0000000000000000 */
    goto L_100d92ff4;  /* 0x100d92f64 */
L_100d92f68:;
    /* 0x100d92f6c: fsub s3, s3, s8 */
    /* 0x100d92f70: fsub s1, s3, s1 */
    /* 0x100d92f74: fmadd s0, s1, s0, s8 */
    /* 0x100d92f78: fcmp s0, s8 */
    /* 0x100d92f7c: fcsel s0, s8, s0, ls */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a2 + 0x4);  /* 0x100d92f80 */
    *(uint64_t *)(frame + 0x20) = dispatch_table_101dee048[*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))];  /* 0x100d92f84 */
    uint64_t v10_2f8c = dispatch_table_101dee048[dispatch_table_101dee048[*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))]];  /* 0x100d92f8c */
    goto *(v10_2f8c);  /* unresolved indirect jump */  /* 0x100d92f94 */
    *(uint64_t *)(frame + 0xec) = *(uint32_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0));  /* 0x100d92fa0 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0));  /* 0x100d92fa4 */
    *(uint64_t *)(frame + 0xfc) = *(uint32_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0));  /* 0x100d92fa4 */
    *(uint64_t *)(frame + 0x104) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xd60);  /* 0x100d92fb4 */
    /* 0x100d92fc0: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(frame + 0x110);  /* 0x100d92fc4 */
    uint64_t t_2fcc = sub_100d83288(fp - (*(uint32_t *)(frame + 0x110)), *(uint32_t *)(frame + 0x110), fp - (*(uint32_t *)(frame + 0x110)), t_2f3c, a3, a4);  /* 0x100d92fcc */
    /* 0x100d92fd4: movi d0, #0000000000000000 */
    /* 0x100d92fdc: movi d1, #0000000000000000 */
L_100d92ff4:;
    uint64_t t_2ff4 = sub_100c562a0(a0, *(uint32_t *)(frame + 0x110), fp - (*(uint32_t *)(frame + 0x110)), t_2fcc, a3, a4);  /* 0x100d92ff4 */
    return t_2ff4;  /* 0x100d93018 */
    /* 0x100d93028: fcmp s3, #0.0 */
    *(uint64_t *)(frame + 0x200) = (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))) ? 1 : 0);  /* 0x100d93030 */
    uint64_t v11_3038 = *(uint64_t *)((*(uint64_t *)(frame + 0x204)) + (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))) ? 1 : 0));  /* 0x100d93038 */
    goto *(v11_3038);  /* unresolved indirect jump */  /* 0x100d93040 */
}

// ---- 0x100d93044..0x100d93270 (139 insns) ----
uint64_t sub_100d93044(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_31bc;
    uint64_t v11_3218;
L_100d93044:;
    /* 0x100d93054: fmov s2, s0 */
    *(uint64_t *)(frame + 0xb4) = 0x101dee058;  /* 0x100d9306c */
    *(uint64_t *)(frame + 0xb0) = a2;  /* 0x100d93078 */
    *(uint64_t *)(frame + 0xa4) = 0x101dee068;  /* 0x100d93084 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d93090 */
    *(uint64_t *)(frame + 0x90) = 0x441;  /* 0x100d9309c */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d930a0 */
    *(uint64_t *)(frame + 0x80) = 0x439;  /* 0x100d930a8 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d930ac */
    *(uint64_t *)(frame + 0x70) = 0x43a;  /* 0x100d930b4 */
    *(uint64_t *)(frame + 0x64) = 0x101dee078;  /* 0x100d930c0 */
    *(uint64_t *)(frame + 0x54) = 0x101dee088;  /* 0x100d930cc */
    *(uint64_t *)(frame + 0x44) = 0x101dee098;  /* 0x100d930d8 */
    *(uint64_t *)(frame + 0x34) = 0x101dee0a8;  /* 0x100d930e4 */
    *(uint64_t *)(frame + 0x24) = 0x101dee0b8;  /* 0x100d930f0 */
    *(uint64_t *)(frame + 0x14) = 0x101dee0c8;  /* 0x100d930fc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d93100 */
    *(uint64_t *)(frame + 0x0) = 0x441;  /* 0x100d93104 */
    goto *(dispatch_101dee058[a2]);  /* table 101dee058, 64 entries; first: 0x100d93180, 0x100d93110, 0x100d93134, 0x100d9313c, 0x100d93208, 0x100d93164 ... */  /* 0x100d9310c */
    *(uint64_t *)(frame + 0xa0) = ((a1 csinv 0) > a0 ? 1 : 0);  /* 0x100d93120 */
    if (((a1 csinv 0) > a0 ) goto L_100d9313c;  /* 0x100d93130 */
    goto L_100d93134;  /* 0x100d93130 */
    goto L_100d931d8;  /* 0x100d93138 */
L_100d9313c:;
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(a0)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ? 1 : 0);  /* 0x100d9314c */
    if (((*(uint8_t *)(a0)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ) goto L_100d93164;  /* 0x100d93160 */
    goto L_100d93208;  /* 0x100d93160 */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(a0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ? 1 : 0);  /* 0x100d9316c */
    if (((*(uint8_t *)(a0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ) goto L_100d93180;  /* 0x100d9317c */
    goto L_100d93224;  /* 0x100d9317c */
    *(uint64_t *)(frame + 0x10) = (a0 == a0 ? 1 : 0);  /* 0x100d9318c */
    if ((a0 == a0 ) goto L_100d931d8;  /* 0x100d9319c */
    goto L_100d931a0;  /* 0x100d9319c */
    /* 0x100d931a8: fmov s3, w9 */
    /* 0x100d931ac: fmov s0, s1 */
    /* 0x100d931b0: fmov s1, s3 */
    uint64_t t_31bc = sub_100ce3520(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1140), a0, a0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), a4, a5);  /* 0x100d931bc */
    /* 0x100d931c8: fadd s0, s0, s2 */
    /* 0x100d931cc: fcvtzs s0, s0 */
    /* 0x100d931d0: scvtf s0, s0 */
    goto L_100d931dc;  /* 0x100d931d4 */
L_100d931d8:;
    /* 0x100d931d8: movi d0, #0000000000000000 */
L_100d931dc:;
    return t_31bc;  /* 0x100d931e4 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x100d931f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + 0x0));  /* unresolved indirect jump */  /* 0x100d93204 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + 0x0)) == 0x3f7fff58 ? 1 : 0);  /* 0x100d93210 */
    uint64_t v11_3218 = *(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + 0x0)) == 0x3f7fff58 ? 1 : 0));  /* 0x100d93218 */
    goto *(v11_3218);  /* unresolved indirect jump */  /* 0x100d93220 */
    *(uint64_t *)(frame + 0xf0) = (0x1410ebf58 == (dispatch_table_101dee0c8[(a0 == a0 ? 1 : 0)]) ? 1 : 0);  /* 0x100d93230 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + (0x1410ebf58 == (dispatch_table_101dee0c8[(a0 == a0 ? 1 : 0)]) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d93244 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(0x1410ebf58)) < 0x3f7fff58 ? 1 : 0);  /* 0x100d93258 */
    if (((*(uint8_t *)(0x1410ebf58)) < 0x3f7fff58 ) goto L_100d93164;  /* 0x100d9326c */
    goto L_100d93208;  /* 0x100d9326c */
}

// ---- 0x100d93270..0x100d9350c (167 insns) ----
uint64_t sub_100d93270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_34a0;
    uint64_t v12_33b0;
    uint64_t v12_33f8;
L_100d93270:;
    *(uint64_t *)(frame + 0xc4) = 0x101dee0d8;  /* 0x100d932b0 */
    *(uint64_t *)(frame + 0xc0) = ((a3 csinv 0) > a2 ? 1 : 0);  /* 0x100d932c4 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d932d0 */
    *(uint64_t *)(frame + 0xa0) = 0x444;  /* 0x100d932d8 */
    *(uint64_t *)(frame + 0x90) = 0x445;  /* 0x100d932e0 */
    *(uint64_t *)(frame + 0x84) = 0x101dee0e8;  /* 0x100d932ec */
    *(uint64_t *)(frame + 0x74) = 0x101dee0f8;  /* 0x100d932f8 */
    *(uint64_t *)(frame + 0x64) = 0x101dee108;  /* 0x100d93304 */
    *(uint64_t *)(frame + 0x54) = 0x101dee118;  /* 0x100d93310 */
    *(uint64_t *)(frame + 0xb0) = 0x44b;  /* 0x100d93318 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d9331c */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d93320 */
    *(uint64_t *)(frame + 0x44) = 0x101dee128;  /* 0x100d93330 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d93334 */
    *(uint64_t *)(frame + 0x30) = 0x44b;  /* 0x100d93338 */
    *(uint64_t *)(frame + 0x24) = 0x101dee138;  /* 0x100d93344 */
    *(uint64_t *)(frame + 0x14) = 0x101dee148;  /* 0x100d93350 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d93354 */
    *(uint64_t *)(frame + 0x0) = 0x44e;  /* 0x100d9335c */
    if (((a3 csinv 0) > a2 ) goto L_100d93390;  /* 0x100d93364 */
    goto L_100d93368;  /* 0x100d93364 */
    *(uint64_t *)(frame + 0x20) = ((a2 - a2) ^ 0xffffffff00000000 == (a2 - a2) ? 1 : 0);  /* 0x100d93378 */
    if (((a2 - a2) ^ 0xffffffff00000000 == (a2 - a2) ) goto L_100d934c0;  /* 0x100d9338c */
    goto L_100d93484;  /* 0x100d9338c */
    *(uint64_t *)(frame + 0x80) = ((*(uint8_t *)((a2 + 0x1) + -0x1)) < 0x23 ? 1 : 0);  /* 0x100d933a8 */
    uint64_t v12_33b0 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101dee138[((a2 - a2) ^ 0xffffffff00000000 == (a2 - a2) ? 1 : 0)])) + ((*(uint8_t *)((a2 + 0x1) + -0x1)) < 0x23 ? 1 : 0));  /* 0x100d933b0 */
    goto *(v12_33b0);  /* unresolved indirect jump */  /* 0x100d933b8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)((a2 + 0x1) + -0x1)) == 0x0 ? 1 : 0);  /* 0x100d933c4 */
    if (((*(uint8_t *)((a2 + 0x1) + -0x1)) == 0x0 ) goto L_100d93460;  /* 0x100d933d4 */
    goto L_100d93440;  /* 0x100d933d4 */
    *(uint64_t *)(frame + 0x80) = ((*(uint8_t *)((a2 + 0x1) + 0x1 + -0x1)) < 0x23 ? 1 : 0);  /* 0x100d933f0 */
    uint64_t v12_33f8 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101dee138[((a2 - a2) ^ 0xffffffff00000000 == (a2 - a2) ? 1 : 0)])) + ((*(uint8_t *)((a2 + 0x1) + 0x1 + -0x1)) < 0x23 ? 1 : 0));  /* 0x100d933f8 */
    goto *(v12_33f8);  /* unresolved indirect jump */  /* 0x100d93400 */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)((a2 + 0x1) + 0x1 + -0x1)) == 0x23 ? 1 : 0);  /* 0x100d9340c */
    if (((*(uint8_t *)((a2 + 0x1) + 0x1 + -0x1)) == 0x23 ) goto L_100d93420;  /* 0x100d9341c */
    goto L_100d93440;  /* 0x100d9341c */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)((a2 + 0x1) + 0x1)) == 0x23 ? 1 : 0);  /* 0x100d9342c */
    if (((*(uint8_t *)((a2 + 0x1) + 0x1)) == 0x23 ) goto L_100d93460;  /* 0x100d9343c */
    goto L_100d93440;  /* 0x100d9343c */
    *(uint64_t *)(frame + 0x40) = ((a2 + 0x1) + 0x1 == 0x101dee138 ? 1 : 0);  /* 0x100d93448 */
    if (((a2 + 0x1) + 0x1 == 0x101dee138 ) goto L_100d93460;  /* 0x100d9345c */
    goto L_100d933d8;  /* 0x100d9345c */
    *(uint64_t *)(frame + 0x20) = ((a2 - 0x101dee138) ^ 0xffffffff00000000 == (a2 - 0x101dee138) ? 1 : 0);  /* 0x100d93470 */
    if (((a2 - 0x101dee138) ^ 0xffffffff00000000 == (a2 - 0x101dee138) ) goto L_100d934c0;  /* 0x100d93480 */
    goto L_100d93484;  /* 0x100d93480 */
    /* ldr x8, [x22 + 0x1460] (untracked base) */
    uint64_t t_34a0 = sub_100d92c58(*(uint64_t *)(x0 + 0x2c8), a0, a1, a2, 0x101dee138, a4);  /* 0x100d934a0 */
    /* ldrb w8, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100d934ac */
    goto *(dispatch_101dee148[x0]);  /* table 101dee148, 64 entries; first: 0x100d934c0, 0x100d934d8, 0x100d93748, 0x100d9367c, 0x100d936a0, 0x100d93748 ... */  /* 0x100d934bc */
    return t_34a0;  /* 0x100d934d4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d93508;  /* 0x100d93500 */
L_100d93504:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d93504 */
L_100d93508:;
    goto L_100d9249c;  /* 0x100d93508 */
}

// ---- 0x100d9350c..0x100d93a34 (330 insns) ----
uint64_t sub_100d9350c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_37b4;
    uint64_t t_37bc;
    uint64_t t_37fc;
    uint64_t t_38a4;
    uint64_t t_38ec;
    uint64_t t_3938;
    uint64_t t_3958;
    uint64_t t_3984;
    uint64_t t_39c0;
    uint64_t t_3a14;
    uint64_t v8_3878;
L_100d9350c:;
    /* 0x100d93544: fmov s8, s0 */
    *(uint64_t *)(frame + 0x18c) = 0x101dee158;  /* 0x100d9355c */
    *(uint64_t *)(frame + 0x188) = (a4 == 0x0 ? 1 : 0);  /* 0x100d93570 */
    *(uint64_t *)(frame + 0x144) = 0x101dee168;  /* 0x100d9357c */
    *(uint64_t *)(frame + 0x130) = 0x451;  /* 0x100d93584 */
    *(uint64_t *)(frame + 0x124) = 0x101dee178;  /* 0x100d93590 */
    *(uint64_t *)(frame + 0x114) = 0x101dee188;  /* 0x100d9359c */
    *(uint64_t *)(frame + 0x104) = 0x101dee198;  /* 0x100d935a8 */
    *(uint64_t *)(frame + 0xf4) = 0x101dee1a8;  /* 0x100d935b4 */
    *(uint64_t *)(frame + 0xe4) = 0x101dee1b8;  /* 0x100d935c0 */
    *(uint64_t *)(frame + 0xd4) = 0x101dee1c8;  /* 0x100d935cc */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100d935d8 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100d935dc */
    *(uint64_t *)(frame + 0xc0) = 0x459;  /* 0x100d935e8 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d935ec */
    *(uint64_t *)(frame + 0xb0) = 0x459;  /* 0x100d935f0 */
    *(uint64_t *)(frame + 0xa4) = 0x101dee1d8;  /* 0x100d935fc */
    *(uint64_t *)(frame + 0x94) = 0x101dee1e8;  /* 0x100d93608 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d9360c */
    *(uint64_t *)(frame + 0x80) = 0x45c;  /* 0x100d93614 */
    *(uint64_t *)(frame + 0x74) = 0x101dee1f8;  /* 0x100d93620 */
    *(uint64_t *)(frame + 0x64) = 0x101dee208;  /* 0x100d9362c */
    *(uint64_t *)(frame + 0x54) = 0x101dee218;  /* 0x100d93638 */
    *(uint64_t *)(frame + 0x44) = 0x101dee228;  /* 0x100d93644 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d93648 */
    *(uint64_t *)(frame + 0x30) = 0x462;  /* 0x100d93650 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d93654 */
    *(uint64_t *)(frame + 0x20) = 0x462;  /* 0x100d93658 */
    *(uint64_t *)(frame + 0x14) = 0x101dee238;  /* 0x100d93664 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d93668 */
    *(uint64_t *)(frame + 0x0) = 0x464;  /* 0x100d93670 */
    if ((a4 == 0x0 ) goto L_100d9367c;  /* 0x100d93678 */
    goto L_100d93748;  /* 0x100d93678 */
    *(uint64_t *)(frame + 0x140) = (a3 == 0x1 ? 1 : 0);  /* 0x100d93688 */
    if ((a3 == 0x1 ) goto L_100d93748;  /* 0x100d9369c */
    goto L_100d936a0;  /* 0x100d9369c */
    *(uint64_t *)(frame + 0x120) = ((*(uint8_t *)(a3)) < 0x23 ? 1 : 0);  /* 0x100d936b0 */
    if (((*(uint8_t *)(a3)) < 0x23 ) goto L_100d93704;  /* 0x100d936c0 */
    goto L_100d936c4;  /* 0x100d936c0 */
    *(uint64_t *)(frame + 0x110) = ((*(uint8_t *)(a3)) == 0x23 ? 1 : 0);  /* 0x100d936cc */
    if (((*(uint8_t *)(a3)) == 0x23 ) goto L_100d936e0;  /* 0x100d936dc */
    goto L_100d93724;  /* 0x100d936dc */
    *(uint64_t *)(frame + 0xf0) = ((*(uint8_t *)(a3 + 0x1)) == 0x23 ? 1 : 0);  /* 0x100d936ec */
    if (((*(uint8_t *)(a3 + 0x1)) == 0x23 ) goto L_100d93748;  /* 0x100d93700 */
    goto L_100d93724;  /* 0x100d93700 */
    *(uint64_t *)(frame + 0x100) = ((dispatch_table_101dee1a8[((*(uint8_t *)(a3 + 0x1)) == 0x23 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100d9370c */
    if (((dispatch_table_101dee1a8[((*(uint8_t *)(a3 + 0x1)) == 0x23 ? 1 : 0)]) == 0x0 ) goto L_100d93748;  /* 0x100d93720 */
    goto L_100d93724;  /* 0x100d93720 */
    *(uint64_t *)(frame + 0xe0) = ((a3 + 0x1) == 0x1 ? 1 : 0);  /* 0x100d93730 */
    if (((a3 + 0x1) == 0x1 ) goto L_100d93748;  /* 0x100d93744 */
    goto L_100d936a0;  /* 0x100d93744 */
    *(uint64_t *)(frame + 0xd0) = (a5 == 0x0 ? 1 : 0);  /* 0x100d93750 */
    if ((a5 == 0x0 ) goto L_100d939b0;  /* 0x100d93760 */
    goto L_100d93764;  /* 0x100d93760 */
    *(uint64_t *)(frame + 0x16c) = *(uint64_t *)(a5);  /* 0x100d93768 */
    /* 0x100d9376c: fmov s0, w8 */
    /* 0x100d93778: fsub s1, s1, s2 */
    /* 0x100d9377c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xa0) = (a5 > 0x0 ? 1 : 0);  /* 0x100d93784 */
    if ((a5 > 0x0 ) goto L_100d93798;  /* 0x100d93794 */
    goto L_100d939f0;  /* 0x100d93794 */
    *(uint64_t *)(frame + 0x164) = 0;  /* 0x100d937a4 */
    /* 0x100d937a8: fmov s1, #-1.00000000 */
    /* 0x100d937b0: fmov s0, s9 */
    uint64_t t_37b4 = sub_100ca1744(x24, a1, a2, a3, a4, a5);  /* 0x100d937b4 */
    /* ldrh w1, [x24 + 0x30] (untracked base) */
    uint64_t t_37bc = sub_100ce2190(t_37b4, x0, a2, a3, a4, a5);  /* 0x100d937bc */
    /* 0x100d937c0: fmul s0, s10, s0 */
    /* 0x100d937c8: fcmp s1, s8 */
    /* 0x100d937cc: fcsel s1, s1, s8, ge */
    /* 0x100d937d0: fsub s0, s1, s0 */
    /* 0x100d937d8: fsub s0, s0, s1 */
    /* 0x100d937dc: fmov s1, #1.00000000 */
    /* 0x100d937e0: fmaxnm s1, s0, s1 */
    /* 0x100d937e4: movi d2, #0000000000000000 */
    /* 0x100d937f0: fmov s0, s9 */
    uint64_t t_37fc = sub_100ce3520(x24, a3, -1, fp - (*(uint32_t *)(a1)), a4, a5);  /* 0x100d937fc */
    /* 0x100d93800: fmov s8, s0 */
    *(uint64_t *)(frame + 0x90) = (0 > a3 ? 1 : 0);  /* 0x100d93810 */
    if ((0 > a3 ) goto L_100d93824;  /* 0x100d93820 */
    goto L_100d938cc;  /* 0x100d93820 */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)(0 + -0x1)) < (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d93838 */
    if (((*(uint8_t *)(0 + -0x1)) < (*(uint32_t *)(a1)) ) goto L_100d93868;  /* 0x100d93848 */
    goto L_100d9384c;  /* 0x100d93848 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(0 + -0x1)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d93854 */
    if (((*(uint8_t *)(0 + -0x1)) == (*(uint32_t *)(a1)) ) goto L_100d93884;  /* 0x100d93864 */
    goto L_100d938cc;  /* 0x100d93864 */
    *(uint64_t *)(frame + 0x50) = ((dispatch_table_101dee208[((*(uint8_t *)(0 + -0x1)) == (*(uint32_t *)(a1)) ? 1 : 0)]) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d93870 */
    uint64_t v8_3878 = dispatch_table_101dee218[((dispatch_table_101dee208[((*(uint8_t *)(0 + -0x1)) == (*(uint32_t *)(a1)) ? 1 : 0)]) == (*(uint32_t *)(a1)) ? 1 : 0)];  /* 0x100d93878 */
    goto *(v8_3878);  /* unresolved indirect jump */  /* 0x100d93880 */
    *(uint64_t *)(frame + 0x164) = 0;  /* 0x100d93884 */
    /* 0x100d9388c: fmov s1, w8 */
    /* 0x100d93890: movi d2, #0000000000000000 */
    /* 0x100d93898: fmov s0, s9 */
    uint64_t t_38a4 = sub_100ce3520(x24, 0, 0, *(uint32_t *)(a1), 0, a5);  /* 0x100d938a4 */
    /* 0x100d938a8: fsub s8, s8, s0 */
    *(uint64_t *)(frame + 0x40) = (0 > a3 ? 1 : 0);  /* 0x100d938b8 */
    if ((0 > a3 ) goto L_100d93824;  /* 0x100d938c8 */
    goto L_100d938cc;  /* 0x100d938c8 */
    *(uint64_t *)(frame + 0x174) = 0;  /* 0x100d938cc */
    uint64_t t_38ec = sub_100d92c58(a0, a1, a2, a3, 0, fp - (*(uint32_t *)(a1)));  /* 0x100d938ec */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)(a2);  /* 0x100d93900 */
    /* 0x100d93904: fadd s1, s8, s0 */
    /* 0x100d9390c: fcvtzs v0.2s, v0.2s */
    /* 0x100d93910: scvtf v0.2s, v0.2s */
    *(uint64_t *)(frame + 0x14c) = *(uint32_t *)(a2);  /* 0x100d93914 */
    *(uint64_t *)(frame + 0x174) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xd60);  /* 0x100d93920 */
    /* 0x100d9392c: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(frame + 0x180);  /* 0x100d93930 */
    uint64_t t_3938 = sub_100d83288(fp - (*(uint32_t *)(frame + 0x180)), a1, a2, a3, 0, fp - (*(uint32_t *)(a1)));  /* 0x100d93938 */
    /* ldrh w4, [x24 + 0x30] (untracked base) */
    /* 0x100d93954: fmov s0, s9 */
    uint64_t t_3958 = sub_100ce3534(x24, a0, fp - (*(uint32_t *)(frame + 0x180)), t_3938, x0, fp - (*(uint32_t *)(frame + 0x180)));  /* 0x100d93958 */
    /* ldrb w8, [x250] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100d93964 */
    goto *(dispatch_101dee238[x0]);  /* table 101dee238, 64 entries; first: 0x100d93988, 0x100d93978, 0x100d93b70, 0x100d93ac8, 0x100d93ca0, 0x100d93bf0 ... */  /* 0x100d93974 */
    uint64_t t_3984 = sub_100d9249c(a1, a3, -1, t_3938, x0, fp - (*(uint32_t *)(frame + 0x180)));  /* 0x100d93984 */
    return t_3984;  /* 0x100d939ac */
    /* 0x100d939b0: movi d0, #0000000000000000 */
    uint64_t t_39c0 = sub_100d93044(a3, -1, *(uint32_t *)(frame + 0x180), t_3938, x0, fp - (*(uint32_t *)(frame + 0x180)));  /* 0x100d939c0 */
    *(uint64_t *)(frame + 0x16c) = *(uint32_t *)(frame + 0x180);  /* 0x100d939c4 */
    *(uint64_t *)(frame + 0x174) = *(uint32_t *)(frame + 0x180);  /* 0x100d939c4 */
    /* 0x100d939d0: fsub s1, s1, s2 */
    /* 0x100d939d4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x240) = (0 > a3 ? 1 : 0);  /* 0x100d939dc */
    if ((0 > a3 ) goto L_100d93798;  /* 0x100d939ec */
    goto L_100d939f0;  /* 0x100d939ec */
    *(uint64_t *)(frame + 0x174) = 0;  /* 0x100d939f0 */
    uint64_t t_3a14 = sub_100d92c58(a0, a1, a2, a3, -1, fp - (*(uint32_t *)(a1)));  /* 0x100d93a14 */
    /* ldrb w8, [x250] (untracked base) */
    *(uint64_t *)(frame + 0x1b0) = x0;  /* 0x100d93a20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + x0));  /* unresolved indirect jump */  /* 0x100d93a30 */
}

// ---- 0x100d93a34..0x100d93b88 (85 insns) ----
uint64_t sub_100d93a34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_3a90;
    uint64_t t_3b04;
    uint64_t t_3b24;
    uint64_t t_3b4c;
    uint64_t t_3b6c;
L_100d93a34:;
    /* 0x100d93a50: fmov s8, s4 */
    *(uint64_t *)(frame + 0x44) = 0x101dee248;  /* 0x100d93a64 */
    *(uint64_t *)(frame + 0x24) = s0;  /* 0x100d93a68 */
    *(uint64_t *)(frame + 0x2c) = s1;  /* 0x100d93a68 */
    *(uint64_t *)(frame + 0x1c) = s2;  /* 0x100d93a6c */
    *(uint64_t *)(frame + 0x24) = s3;  /* 0x100d93a6c */
    /* ldr x0, [x21 + 0x2c8] (untracked base) */
    /* 0x100d93a88: fmov s0, s4 */
    uint64_t t_3a90 = sub_100c54004(x0, frame + 0x24, frame + 0x1c, a0, 0x0, a5);  /* 0x100d93a90 */
    /* ldr s9, [x22 + 0xc98] (untracked base) */
    /* 0x100d93a98: fcmp s9, #0.0 */
    *(uint64_t *)(frame + 0x40) = (le ? 0 : a1);  /* 0x100d93aa8 */
    *(uint64_t *)(frame + 0x4) = x0 + 0x101dd9000;  /* 0x100d93ab4 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d93abc */
    goto *(dispatch_101dee248[(le ? 0 : a1)]);  /* table 101dee248, 64 entries; first: 0x100d93b70, 0x100d93ac8, 0x100d93ca0, 0x100d93bf0, 0x100d93ffc, 0x100d93dac ... */  /* 0x100d93ac4 */
    /* 0x100d93ad0: fmov v1.2s, #1.00000000 */
    /* 0x100d93ad4: fadd v2.2s, v0.2s, v1.2s */
    /* 0x100d93adc: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0xc) = s2;  /* 0x100d93ae0 */
    *(uint64_t *)(frame + 0x14) = s2;  /* 0x100d93ae0 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xdc0);  /* 0x100d93aec */
    /* 0x100d93af8: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(frame + 0x38);  /* 0x100d93afc */
    uint64_t t_3b04 = sub_100d83288(sp + (*(uint32_t *)(frame + 0x38)), frame + 0x24, frame + 0x1c, a0, 0x0, a5);  /* 0x100d93b04 */
    /* 0x100d93b18: fmov s0, s8 */
    /* 0x100d93b20: fmov s1, s9 */
    uint64_t t_3b24 = sub_100c53ed0(a1, sp + (*(uint32_t *)(frame + 0x38)), sp + (*(uint32_t *)(frame + 0x38)), t_3b04, *(uint32_t *)(frame + 0x38), a5);  /* 0x100d93b24 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xdb0);  /* 0x100d93b34 */
    /* 0x100d93b40: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(frame + 0x38);  /* 0x100d93b44 */
    uint64_t t_3b4c = sub_100d83288(sp + (*(uint32_t *)(frame + 0x38)), sp + (*(uint32_t *)(frame + 0x38)), sp + (*(uint32_t *)(frame + 0x38)), t_3b04, *(uint32_t *)(frame + 0x38), a5);  /* 0x100d93b4c */
    /* 0x100d93b60: fmov s0, s8 */
    /* 0x100d93b68: fmov s1, s9 */
    uint64_t t_3b6c = sub_100c53ed0(a1, sp + (*(uint32_t *)(frame + 0x38)), sp + (*(uint32_t *)(frame + 0x38)), t_3b4c, *(uint32_t *)(frame + 0x38), a5);  /* 0x100d93b6c */
    return t_3b6c;  /* 0x100d93b84 */
}

// ---- 0x100d93b88..0x100d93cb8 (76 insns) ----
uint64_t sub_100d93b88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_3c34;
    uint64_t t_3c54;
    uint64_t t_3c7c;
    uint64_t t_3c9c;
L_100d93b88:;
    *(uint64_t *)(frame + 0x24) = s0;  /* 0x100d93ba4 */
    *(uint64_t *)(frame + 0x2c) = s1;  /* 0x100d93ba4 */
    *(uint64_t *)(frame + 0x44) = 0x101dee258;  /* 0x100d93bb0 */
    *(uint64_t *)(frame + 0x1c) = s2;  /* 0x100d93bb4 */
    *(uint64_t *)(frame + 0x24) = s3;  /* 0x100d93bb4 */
    /* 0x100d93bc4: fcmp s9, #0.0 */
    *(uint64_t *)(frame + 0x40) = (gt ? 1 : 0);  /* 0x100d93bd0 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc98) + 0x101dd9000;  /* 0x100d93bdc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc98);  /* 0x100d93be4 */
    if ((gt ) goto L_100d93bf0;  /* 0x100d93bec */
    goto L_100d93ca0;  /* 0x100d93bec */
    /* 0x100d93bf0: fmov s8, s4 */
    /* 0x100d93bfc: fmov s4, #1.00000000 */
    /* 0x100d93c00: fadd s0, s0, s4 */
    /* 0x100d93c04: fadd s1, s1, s4 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc98);  /* 0x100d93c08 */
    *(uint64_t *)(frame + 0x1c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc98);  /* 0x100d93c08 */
    /* 0x100d93c0c: fadd s0, s2, s4 */
    /* 0x100d93c10: fadd s1, s3, s4 */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc98);  /* 0x100d93c14 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc98);  /* 0x100d93c14 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xdc0);  /* 0x100d93c1c */
    /* 0x100d93c28: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(frame + 0x38);  /* 0x100d93c2c */
    uint64_t t_3c34 = sub_100d83288(sp + (*(uint32_t *)(frame + 0x38)), a1, a2, a3, a4, a5);  /* 0x100d93c34 */
    /* 0x100d93c48: fmov s0, s8 */
    /* 0x100d93c50: fmov s1, s9 */
    uint64_t t_3c54 = sub_100c53ed0(x19, sp + (*(uint32_t *)(frame + 0x38)), sp + (*(uint32_t *)(frame + 0x38)), t_3c34, *(uint32_t *)(frame + 0x38), a5);  /* 0x100d93c54 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xdb0);  /* 0x100d93c64 */
    /* 0x100d93c70: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(frame + 0x38);  /* 0x100d93c74 */
    uint64_t t_3c7c = sub_100d83288(sp + (*(uint32_t *)(frame + 0x38)), sp + (*(uint32_t *)(frame + 0x38)), sp + (*(uint32_t *)(frame + 0x38)), t_3c34, *(uint32_t *)(frame + 0x38), a5);  /* 0x100d93c7c */
    /* 0x100d93c90: fmov s0, s8 */
    /* 0x100d93c98: fmov s1, s9 */
    uint64_t t_3c9c = sub_100c53ed0(x19, sp + (*(uint32_t *)(frame + 0x38)), sp + (*(uint32_t *)(frame + 0x38)), t_3c7c, *(uint32_t *)(frame + 0x38), a5);  /* 0x100d93c9c */
    return t_3c9c;  /* 0x100d93cb4 */
}

// ---- 0x100d93cb8..0x100d94018 (216 insns) ----
uint64_t sub_100d93cb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_3ee8;
    uint64_t t_3f08;
    uint64_t t_3f84;
    uint64_t t_3fbc;
    uint64_t t_3fdc;
    uint64_t t_3ff8;
L_100d93cb8:;
    *(uint64_t *)(frame + 0xf4) = 0x101dee268;  /* 0x100d93ce4 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == a1 ? 1 : 0);  /* 0x100d93cfc */
    *(uint64_t *)(frame + 0xc4) = 0x101dee278;  /* 0x100d93d14 */
    *(uint64_t *)(frame + 0xb4) = 0x101dee288;  /* 0x100d93d18 */
    *(uint64_t *)(frame + 0xa4) = 0x101dee298;  /* 0x100d93d2c */
    *(uint64_t *)(frame + 0x94) = 0x101dee2a8;  /* 0x100d93d30 */
    *(uint64_t *)(frame + 0x84) = 0x101dee2b8;  /* 0x100d93d44 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d93d48 */
    *(uint64_t *)(frame + 0x70) = 0x46f;  /* 0x100d93d50 */
    *(uint64_t *)(frame + 0x64) = 0x101dee2c8;  /* 0x100d93d5c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d93d60 */
    *(uint64_t *)(frame + 0x50) = 0x475;  /* 0x100d93d68 */
    *(uint64_t *)(frame + 0x44) = 0x101dee2d8;  /* 0x100d93d74 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d93d78 */
    *(uint64_t *)(frame + 0x30) = 0x473;  /* 0x100d93d80 */
    *(uint64_t *)(frame + 0x24) = 0x101dee2e8;  /* 0x100d93d8c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d93d90 */
    *(uint64_t *)(frame + 0x10) = 0x475;  /* 0x100d93d94 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d93d98 */
    *(uint64_t *)(frame + 0x0) = 0x476;  /* 0x100d93da0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == a1 ) goto L_100d93dac;  /* 0x100d93da8 */
    goto L_100d93ffc;  /* 0x100d93da8 */
    *(uint64_t *)(frame + 0xc0) = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) | (a2 & 0x4) & 0x1;  /* 0x100d93dc0 */
    goto *(dispatch_101dee278[(*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) | (a2 & 0x4) & 0x1]);  /* table 101dee278, 64 entries; first: 0x100d93ffc, 0x100d93dd8, 0x100d93e20, 0x100d93df8, 0x100d93ffc, 0x100d93e20 ... */  /* 0x100d93dd4 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) == a1 ? 1 : 0);  /* 0x100d93de4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) == a1 ) goto L_100d93df8;  /* 0x100d93df4 */
    goto L_100d93e20;  /* 0x100d93df4 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44)) | 0xfffffffd == 0x1 ? 1 : 0);  /* 0x100d93e0c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44)) | 0xfffffffd == 0x1 ) goto L_100d93e20;  /* 0x100d93e1c */
    goto L_100d93ffc;  /* 0x100d93e1c */
    /* ldrb w9, [x21 + 0x179] (untracked base) */
    *(uint64_t *)(frame + 0x90) = x0;  /* 0x100d93e28 */
    goto *(dispatch_101dee2a8[x0]);  /* table 101dee2a8, 64 entries; first: 0x100d93e3c, 0x100d93ffc, 0x100d93e58, 0x100d93e60, 0x100d93ec8, 0x100d93f10 ... */  /* 0x100d93e38 */
    *(uint64_t *)(frame + 0x80) = (a2 == 0x8 ? 1 : 0);  /* 0x100d93e44 */
    if ((a2 == 0x8 ) goto L_100d93e60;  /* 0x100d93e54 */
    goto L_100d93e58;  /* 0x100d93e54 */
    /* 0x100d93e58: movi d8, #0000000000000000 */
    goto L_100d93e64;  /* 0x100d93e5c */
L_100d93e60:;
L_100d93e64:;
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)(a0);  /* 0x100d93e68 */
    /* 0x100d93e74: rev64 v1.4s, v0.4s */
    /* ldr q0, [x21 + 0x260] (untracked base) */
    /* 0x100d93e7c: rev64 v0.4s, v0.4s */
    /* 0x100d93e80: fcmgt v2.4s, v0.4s, v1.4s */
    /* 0x100d93e84: xtn v2.4h, v2.4s */
    /* 0x100d93e88: fcmge v3.4s, v1.4s, v0.4s */
    /* 0x100d93e8c: xtn v3.4h, v3.4s */
    /* 0x100d93e94: sshll v2.4s, v3.4h, #0 */
    /* 0x100d93e98: bif v1.16b, v0.16b, v2.16b */
    /* 0x100d93e9c: rev64 v2.4s, v1.4s */
    *(uint64_t *)(frame + 0xcc) = x0;  /* 0x100d93ea0 */
    *(uint64_t *)(frame + 0x60) = ((a2 | x0) == (a2 ^ x0) ? 1 : 0);  /* 0x100d93eb4 */
    if (((a2 | x0) == (a2 ^ x0) ) goto L_100d93f10;  /* 0x100d93ec4 */
    goto L_100d93ec8;  /* 0x100d93ec4 */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x10d0);  /* 0x100d93ed0 */
    /* 0x100d93edc: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)(frame + 0xe8);  /* 0x100d93ee0 */
    uint64_t t_3ee8 = sub_100d83288(fp - (*(uint32_t *)(frame + 0xe8)), a1, a2, a3, a4, a5);  /* 0x100d93ee8 */
    /* 0x100d93ef8: fmov s1, #2.00000000 */
    /* 0x100d93f00: fmov s0, s8 */
    uint64_t t_3f08 = sub_100c53ed0(0x1020f8000, fp - (*(uint32_t *)(frame + 0xe8)), (fp - (*(uint32_t *)(a0))) | (*(uint32_t *)(frame + 0xe8)), t_3ee8, *(uint32_t *)(frame + 0xe8), a5);  /* 0x100d93f08 */
    goto L_100d93ffc;  /* 0x100d93f0c */
L_100d93f10:;
    /* 0x100d93f18: fadd v1.4s, v1.4s, v2.4s */
    /* 0x100d93f1c: rev64 v2.4s, v1.4s */
    *(uint64_t *)(frame + 0xcc) = 0xc0800000;  /* 0x100d93f20 */
    /* 0x100d93f24: fcmge v2.4s, v0.4s, v1.4s */
    /* 0x100d93f28: xtn v2.4h, v2.4s */
    /* 0x100d93f2c: fcmge v0.4s, v1.4s, v0.4s */
    /* 0x100d93f30: xtn v0.4h, v0.4s */
    /* 0x100d93f38: sshll v1.4s, v0.4h, #0 */
    /* 0x100d93f48: addv s1, v1.4s */
    /* 0x100d93f4c: fmov w23, s1 */
    /* 0x100d93f50: uminv h0, v0.4h */
    /* 0x100d93f54: fmov w9, s0 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100d93f5c */
    goto L_100d93f74;  /* dispatch[0] */  /* 0x100d93f70 */
    /* ldr x0, [x21 + 0x2c8] (untracked base) */
    uint64_t t_3f84 = sub_100c4eaf4(x0, frame + 0x13b, (fp - (*(uint32_t *)(a0))) | 0x1, 0x1, *(uint32_t *)(frame + 0xe8), a5);  /* 0x100d93f84 */
L_100d93f90:;
    /* 0x100d93f94: bics wzr, w9, w23 */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x10d0);  /* 0x100d93fa4 */
    /* 0x100d93fb0: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)(frame + 0xe8);  /* 0x100d93fb4 */
    uint64_t t_3fbc = sub_100d83288(fp - (*(uint32_t *)(frame + 0xe8)), frame + 0x13b, (fp - (*(uint32_t *)(a0))) | 0x1, 0x1, *(uint32_t *)(frame + 0xe8), a5);  /* 0x100d93fbc */
    /* 0x100d93fcc: fmov s1, #2.00000000 */
    /* 0x100d93fd4: fmov s0, s8 */
    uint64_t t_3fdc = sub_100c53ed0(0x1020f8000, fp - (*(uint32_t *)(frame + 0xe8)), (fp - (*(uint32_t *)(a0))) | (*(uint32_t *)(frame + 0xe8)), t_3fbc, *(uint32_t *)(frame + 0xe8), a5);  /* 0x100d93fdc */
    *(uint64_t *)(frame + 0x20) = ((a2 | x0) == (a2 ^ x0) ? 1 : 0);  /* 0x100d93fe0 */
    if (((a2 | x0) == (a2 ^ x0) ) goto L_100d93ffc;  /* 0x100d93ff0 */
    goto L_100d93ff4;  /* 0x100d93ff0 */
    /* ldr x0, [x21 + 0x2c8] (untracked base) */
    uint64_t t_3ff8 = sub_100c4ed58(x0, fp - (*(uint32_t *)(frame + 0xe8)), (fp - (*(uint32_t *)(a0))) | (*(uint32_t *)(frame + 0xe8)), t_3fbc, *(uint32_t *)(frame + 0xe8), a5);  /* 0x100d93ff8 */
L_100d93ffc:;
    return t_3ff8;  /* 0x100d94014 */
}

// ---- 0x100d94018..0x100d94954 (591 insns) ----
uint64_t sub_100d94018(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x580];
    uint64_t t_4404;
    uint64_t t_4504;
    uint64_t t_4518;
    uint64_t t_457c;
    uint64_t t_45d8;
    uint64_t t_4620;
    uint64_t t_4668;
    uint64_t t_46f4;
    uint64_t t_4718;
    uint64_t t_4724;
    uint64_t v10_47e0;
    uint64_t v10_481c;
    uint64_t v11_4814;
    uint64_t v11_483c;
    uint64_t v11_484c;
    uint64_t v11_4864;
    uint64_t v11_4874;
    uint64_t v11_488c;
    uint64_t v11_48a0;
    uint64_t v11_48b0;
    uint64_t v11_48d0;
    uint64_t v11_48e8;
    uint64_t v11_4900;
    uint64_t v11_490c;
    uint64_t v12_4834;
    uint64_t v12_48c8;
    uint64_t v12_48f8;
    uint64_t v12_4918;
    uint64_t v13_485c;
    uint64_t v13_4884;
    uint64_t v13_48b4;
    uint64_t v27_44f0;
    uint64_t v28_4728;
    uint64_t v3_4538;
    uint64_t v8_4438;
    uint64_t v8_449c;
    uint64_t v8_44b0;
    uint64_t v8_44c4;
    uint64_t v8_44d8;
    uint64_t v8_46a0;
    uint64_t v8_46d8;
    uint64_t v8_46e8;
    uint64_t v8_4738;
    uint64_t v8_474c;
    uint64_t v9_47d8;
    uint64_t v9_4924;
L_100d94018:;
    *(uint64_t *)(frame + 0x40c90e73) = a3;  /* 0x100d94050 */
    *(uint64_t *)(frame + 0x40c90e6f) = a2;  /* 0x100d94058 */
    *(uint64_t *)(frame + 0x40c90e77) = a1;  /* 0x100d94060 */
    /* 0x100d94064: fmov s8, s1 */
    /* 0x100d94068: fmov s9, s0 */
    *(uint64_t *)(frame + 0x40c90f3b) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d9407c */
    *(uint64_t *)(frame + 0x40c90f33) = 0x101dee2f8;  /* 0x100d94088 */
    *(uint64_t *)(frame + 0x40c90f2f) = ((*(uint32_t *)(0x102081864)) == 0x0 ? 1 : 0);  /* 0x100d940a0 */
    *(uint64_t *)(frame + 0x40c90f23) = 0x101dd9c30;  /* 0x100d940b4 */
    *(uint64_t *)(frame + 0x40c90f1f) = 0x478;  /* 0x100d940bc */
    *(uint64_t *)(frame + 0x40c90f13) = 0x101dee308;  /* 0x100d940c8 */
    *(uint64_t *)(frame + 0x40c90f03) = 0x101dd9c30;  /* 0x100d940cc */
    *(uint64_t *)(frame + 0x40c90eff) = 0x47b;  /* 0x100d940d4 */
    *(uint64_t *)(frame + 0x40c90ef3) = 0x101dee318;  /* 0x100d940e0 */
    *(uint64_t *)(frame + 0x40c90ee3) = 0x101dee328;  /* 0x100d940ec */
    *(uint64_t *)(frame + 0x40c90ed3) = 0x101dee338;  /* 0x100d940fc */
    *(uint64_t *)(frame + 0x40c90ec3) = 0x101dd9c30;  /* 0x100d94104 */
    *(uint64_t *)(frame + 0x40c90ebf) = 0x47f;  /* 0x100d94110 */
    *(uint64_t *)(frame + 0x40c90eb3) = 0x101dd9c30;  /* 0x100d94118 */
    *(uint64_t *)(frame + 0x40c90eaf) = 0x480;  /* 0x100d94124 */
    *(uint64_t *)(frame + 0x40c90ea3) = 0x101dd9c30;  /* 0x100d9412c */
    *(uint64_t *)(frame + 0x40c90e9f) = 0x481;  /* 0x100d94138 */
    *(uint64_t *)(frame + 0x40c90e93) = 0x101dee348;  /* 0x100d94148 */
    if (((*(uint32_t *)(0x102081864)) == 0x0 ) goto L_100d94154;  /* 0x100d94150 */
    goto L_100d9425c;  /* 0x100d94150 */
    *(uint8_t *)(0x101dbc2b4) = 0x6b;  /* 0x100d94178 */
    *(uint8_t *)(0x101dbc2b4 + 0x1) = 0x37;  /* 0x100d94190 */
    *(uint8_t *)(0x101dbc2b4 + 0x2) = 0x55555546;  /* 0x100d9419c */
    *(uint8_t *)(0x101dbc2b4 + 0x3) = (0x28 & ~ 0x47) | 0x47;  /* 0x100d941b8 */
    *(uint8_t *)(0x101dbc2b4 + 0x4) = 0x72;  /* 0x100d941c8 */
    *(uint8_t *)(0x101dbc2b4 + 0x5) = 0x12 | (0xa8 & ~ 0x32);  /* 0x100d941e8 */
    *(uint8_t *)(0x101dbc2b4 + 0x6) = 0x88888867;  /* 0x100d941f4 */
    *(uint8_t *)(0x101dbc2b4 + 0x7) = 0x72;  /* 0x100d94204 */
    *(uint8_t *)(0x101dbc2b4 + 0x8) = 0x6f;  /* 0x100d94210 */
    *(uint8_t *)(0x101dbc2b4 + 0x9) = 0x75;  /* 0x100d9421c */
    *(uint8_t *)(0x101dbc2b4 + 0xa) = 0x6f;  /* 0x100d94248 */
    *(uint8_t *)(0x101dbc2b4 + 0xb) = 0x64;  /* 0x100d9424c */
    *(uint8_t *)(0x101dbc2b4 + 0xc) = 0x18;  /* 0x100d94258 */
    *(uint64_t *)(0x102081864) = 0x1;  /* 0x100d94260 */
    *(uint64_t *)(frame + 0x40c90e63) = (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10 - 0x10;  /* 0x100d9428c */
    *(uint64_t *)(frame + 0x40c90e5b) = (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10 - 0x10 - 0x10;  /* 0x100d9429c */
    *(uint64_t *)(frame + 0x40c90e53) = (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d942ac */
    *(uint64_t *)(frame + 0x40c90e4b) = (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d942bc */
    *(uint64_t *)(frame + 0x40c90e43) = (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d942cc */
    *(uint64_t *)(frame + 0x40c90e3b) = (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d942dc */
    *(uint64_t *)(frame + 0x40c90e13) = (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d942ec */
    *(uint64_t *)(frame + 0x40c90e0b) = *(uint64_t *)(0x1020f8000 + 0x6a0);  /* 0x100d94310 */
    *(uint64_t *)(frame + 0x40c90f0f) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) == 0x0 ? 1 : 0);  /* 0x100d94320 */
    *(uint64_t *)(frame + 0x40c90e37) = (a0 > 0xa ? 0 : a0);  /* 0x100d94330 */
    *(uint64_t *)(frame + 0x40c90e2b) = x26;  /* 0x100d94338 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) == 0x0 ) goto L_100d9476c;  /* 0x100d94340 */
    goto L_100d94344;  /* 0x100d94340 */
    /* 0x100d94348: movi d0, #0000000000000000 */
    /* 0x100d9434c: fmul s13, s2, s0 */
    /* 0x100d94350: fadd s14, s2, s2 */
    *(uint64_t *)(frame + 0x40c90e1f) = (a0 > 0xa ? 0 : a0) & 0xe;  /* 0x100d9435c */
    /* 0x100d94360: fmov s0, #14.00000000 */
    /* 0x100d94364: fmul s0, s2, s0 */
    *(uint64_t *)(frame + 0x40c90e07) = s0;  /* 0x100d9436c */
    /* 0x100d94370: fmov s0, #6.00000000 */
    /* 0x100d94374: fmul s0, s2, s0 */
    *(uint64_t *)(frame + 0x40c90e03) = s0;  /* 0x100d9437c */
    /* 0x100d94380: fmov s0, #3.00000000 */
    *(uint64_t *)(frame + 0x40c90e7b) = q2;  /* 0x100d94388 */
    /* 0x100d9438c: fmul s0, s2, s0 */
    *(uint64_t *)(frame + 0x40c90dff) = s0;  /* 0x100d94394 */
    /* 0x100d943ac: movi d11, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) + -0x100) = 0x40c90fdb;  /* 0x100d943b8 */
    /* 0x100d943c0: fmov s12, #2.00000000 */
    *(uint64_t *)((frame + 0x232f93) + -0x100) = 0x40a5e048;  /* 0x100d943cc */
    *(uint64_t *)((frame + 0x232f93) + -0x100) = x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0));  /* 0x100d943d4 */
L_100d943d8:;
    /* 0x100d943e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x40c90ddb) - 0x10 - 0x20) = 0x40a5e048;  /* 0x100d943e8 */
    *(uint64_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 + 0x8) = 0x40a5e048;  /* 0x100d943e8 */
    uint64_t t_4404 = sub_100ca2200(x26, (a0 > 0xa ? 0 : a0), frame + 0x40c90ddb, (frame + 0x40c90ddb) - 0x10, (frame + 0x40c90ddb) - 0x10 - 0x20, (frame + 0x40c90ddb) - 0x10 - 0x20 + 0x40a5e048);  /* 0x100d94404 */
    *(uint64_t *)(frame + 0x40c90eef) = t_4404;  /* 0x100d94408 */
    goto *(dispatch_101dee318[t_4404]);  /* table 101dee318, 64 entries; first: 0x100d9441c, 0x100d94444, 0x100d944bc, 0x100d944e4, 0x100d94720, 0x100d94688 ... */  /* 0x100d94418 */
    *(uint64_t *)((frame + 0x232f93) + -0x100) = ((x28 + 0x40a5e048) == (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 1 : 0);  /* 0x100d9442c */
    uint64_t v8_4438 = *(uint64_t *)((*(uint64_t *)(frame + 0x232e93)) + ((x28 + 0x40a5e048) == (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 1 : 0));  /* 0x100d94438 */
    goto *(v8_4438);  /* unresolved indirect jump */  /* 0x100d94440 */
    /* 0x100d94448: fsub s0, s9, s0 */
    /* 0x100d9444c: fsub s1, s8, s1 */
    *(uint64_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10) = *(uint32_t *)(frame + 0x40c90ddb);  /* 0x100d94450 */
    *(uint64_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10 + 0x8) = *(uint32_t *)(frame + 0x40c90ddb);  /* 0x100d94450 */
    /* ldp s2, [x19 + 0x8] (untracked base) */
    /* ldp s4, [x19 + 0x10] (untracked base) */
    /* 0x100d9445c: fadd s4, s2, s4 */
    /* 0x100d94460: fadd s5, s3, s5 */
    /* 0x100d94468: fadd s6, s6, s12 */
    /* 0x100d9446c: fadd s7, s7, s12 */
    /* 0x100d94478: fmul s6, s6, s16 */
    /* 0x100d9447c: fmul s7, s7, s16 */
    /* 0x100d94480: fadd s6, s0, s6 */
    /* 0x100d94484: fadd s7, s1, s7 */
    /* 0x100d94488: fcmp s7, s3 */
    /* 0x100d94490: fcmp s0, s4 */
    /* 0x100d94494: fccmp s1, s5, #0, mi */
    uint64_t v8_449c = ((x28 + 0x40a5e048) < 0 ? 1 : 0) & ((x28 + 0x40a5e048) > (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 1 : 0);  /* 0x100d9449c */
    /* 0x100d944a0: fcmp s6, s2 */
    *(uint64_t *)(frame + 0x40c90edf) = ((x28 + 0x40a5e048) <= (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 0 : v8_449c);  /* 0x100d944a8 */
    uint64_t v8_44b0 = dispatch_table_101dee328[((x28 + 0x40a5e048) <= (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 0 : v8_449c)];  /* 0x100d944b0 */
    goto *(v8_44b0);  /* unresolved indirect jump */  /* 0x100d944b8 */
    uint64_t v8_44c4 = ((x28 + 0x40a5e048) + (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100)) == (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 1 : 0);  /* 0x100d944c4 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100) = v8_44c4;  /* 0x100d944cc */
    uint64_t v8_44d8 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100)) + v8_44c4);  /* 0x100d944d8 */
    goto *(v8_44d8);  /* unresolved indirect jump */  /* 0x100d944e0 */
    uint64_t v27_44f0 = ((*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100)) == (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100)) ? 1 : 0);  /* 0x100d944f0 */
    uint64_t t_4504 = sub_100da2c9c(x19, *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100), *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100) + 0x101dbc000, (frame + 0x40c90ddb) - 0x10, (frame + 0x40c90ddb) - 0x10 - 0x20, (frame + 0x40c90ddb) - 0x10 - 0x20 + 0x40a5e048);  /* 0x100d94504 */
    uint64_t t_4518 = sub_100c4edd8(t_4504, x19, x26, (frame + 0x40c90ddb) - 0x10, (frame + 0x40c90ddb) - 0x10 - 0x20, (frame + 0x40c90ddb) - 0x10 - 0x20 + 0x40a5e048);  /* 0x100d94518 */
    /* 0x100d94528: fadd s1, s0, s3 */
    /* 0x100d94530: fadd s2, s13, s2 */
    uint64_t v3_4538 = *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100))) + -0x100);  /* 0x100d94538 */
    *(uint64_t *)(v3_4538) = *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100);  /* 0x100d9453c */
    *(uint64_t *)(v3_4538 + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100);  /* 0x100d9453c */
    /* 0x100d94544: fadd v1.2s, v1.2s, v15.2s */
    /* 0x100d94548: fmul v1.2s, v1.2s, v3.s[0] */
    /* 0x100d9454c: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100)) = *(uint32_t *)((frame + 0x40c90ddb) - 0x10);  /* 0x100d94558 */
    uint64_t t_457c = sub_100c57484(t_4504, x19, x26, v3_4538, *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100), (frame + 0x40c90ddb) - 0x10 - 0x20 + (*(uint32_t *)((frame + 0x40c90ddb) - 0x10)));  /* 0x100d9457c */
    /* 0x100d94584: fadd s1, s14, s0 */
    /* 0x100d9458c: fadd s2, s13, s2 */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100)) = *(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10);  /* 0x100d94598 */
    *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100)) + 0x8) = *(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10);  /* 0x100d94598 */
    /* 0x100d945a0: fadd v1.2s, v1.2s, v10.2s */
    /* 0x100d945ac: fmul v1.2s, v1.2s, v2.s[0] */
    /* 0x100d945b0: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100)) = *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100);  /* 0x100d945bc */
    uint64_t t_45d8 = sub_100c57484(t_4504, x19, x26, *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100), *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100), (frame + 0x40c90ddb) - 0x10 - 0x20 + (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100)));  /* 0x100d945d8 */
    /* 0x100d945e8: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100d945f0: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100)) = *(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10);  /* 0x100d945fc */
    uint64_t t_4620 = sub_100c57484(t_4504, x19, x26, (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10, *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100), (frame + 0x40c90ddb) - 0x10 - 0x20 + (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10)));  /* 0x100d94620 */
    /* 0x100d94630: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100d94638: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100)) = *(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10);  /* 0x100d94644 */
    uint64_t t_4668 = sub_100c57484(t_4504, x19, x26, (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10, *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100), (frame + 0x40c90ddb) - 0x10 - 0x20);  /* 0x100d94668 */
    *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100) = v27_44f0;  /* 0x100d94670 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100)) + v27_44f0));  /* unresolved indirect jump */  /* 0x100d94684 */
    /* 0x100d94694: fcvt s0, d0 */
    /* 0x100d94698: fmov s1, #5.00000000 */
    /* 0x100d9469c: fmul s0, s0, s1 */
    uint64_t v8_46a0 = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100)) + 0x13a0));  /* 0x100d946a0 */
    _fmodf(t_4668, x19, x26);  /* 0x100d946a8 */
    /* 0x100d946ac: fmov s1, s0 */
    /* 0x100d946b8: fadd s2, s1, s0 */
    /* 0x100d946c8: fadd s0, s4, s0 */
    /* 0x100d946d4: fsub s3, s3, s4 */
    uint64_t v8_46d8 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100))) + -0x100));  /* 0x100d946d8 */
    *(uint64_t *)(*(uint64_t *)(v8_46d8 + -0x100)) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100))) + -0x100);  /* 0x100d946e0 */
    *(uint64_t *)((*(uint64_t *)(v8_46d8 + -0x100)) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100))) + -0x100);  /* 0x100d946e0 */
    uint64_t v8_46e8 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100))) + -0x100));  /* 0x100d946e8 */
    uint64_t t_46f4 = sub_100c51a18(t_4504, *(uint64_t *)(v8_46d8 + -0x100), *(uint32_t *)(v8_46e8 + -0x100), (frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10, *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10 - 0x20 - 0x10))) + -0x100), (frame + 0x40c90ddb) - 0x10 - 0x20);  /* 0x100d946f4 */
    uint64_t t_4718 = sub_100c4f790(t_4504, *(uint64_t *)(t_4504 + 0x58), *(uint32_t *)(t_4504 + 0x50), *(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100), *(uint32_t *)(v8_46e8 + -0x100), (frame + 0x40c90ddb) - 0x10 - 0x20);  /* 0x100d94718 */
    *(uint64_t *)(t_4504 + 0x50) = 0;  /* 0x100d9471c */
    uint64_t t_4724 = sub_100c4f014(t_4504, *(uint64_t *)(t_4504 + 0x58), *(uint32_t *)(t_4504 + 0x50), *(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100), *(uint32_t *)(v8_46e8 + -0x100), (frame + 0x40c90ddb) - 0x10 - 0x20);  /* 0x100d94724 */
    uint64_t v28_4728 = (x28 + 0x40a5e048) + (*(uint32_t *)((fp - (*(uint32_t *)((frame + 0x40c90ddb) - 0x10))) + -0x100)) + (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d94728 */
    uint64_t v8_4738 = (v28_4728 == (*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100))) + -0x100)) ? 1 : 0);  /* 0x100d94738 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100))) + -0x100) = v8_4738;  /* 0x100d94740 */
    uint64_t v8_474c = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100))) + -0x100)) + v8_4738);  /* 0x100d9474c */
    goto *(v8_474c);  /* unresolved indirect jump */  /* 0x100d94764 */
    goto L_100d943d8;  /* 0x100d94768 */
L_100d9476c:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d947b4;  /* 0x100d94780 */
L_100d94784:;
    return t_4724;  /* 0x100d947b0 */
L_100d947b4:;
    ___stack_chk_fail(t_4724, *(uint64_t *)(t_4504 + 0x58), *(uint32_t *)(t_4504 + 0x50));  /* 0x100d947b4 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100))) + 0x18) = *(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dee000;  /* 0x100d947c4 */
    uint64_t v9_47d8 = ((*(uint32_t *)(*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x102081000)) == (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100)) ? 1 : 0);  /* 0x100d947d8 */
    uint64_t v10_47e0 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100))) + 0x18)) + v9_47d8);  /* 0x100d947e0 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100))) + 0x14) = v9_47d8;  /* 0x100d947e4 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100))) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dd9000;  /* 0x100d947f0 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100))) + 0x4) = *(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100);  /* 0x100d947f8 */
    goto *(v10_47e0);  /* unresolved indirect jump */  /* 0x100d94800 */
    uint64_t v11_4814 = (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100)) & ~ (*(uint8_t *)(*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000));  /* 0x100d94814 */
    uint64_t v10_481c = (*(uint8_t *)(*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000)) & (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d9481c */
    *(uint8_t *)(*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) = v11_4814 | v10_481c;  /* 0x100d9482c */
    uint64_t v12_4834 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x1)) & (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d94834 */
    uint64_t v11_483c = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x1)) - v12_4834 + (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d9483c */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x1) = v11_483c;  /* 0x100d94840 */
    uint64_t v11_484c = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x2)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d9484c */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x2) = v11_484c;  /* 0x100d94850 */
    uint64_t v13_485c = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x3)) & (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d9485c */
    uint64_t v11_4864 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x3)) - v13_485c - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d94864 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x3) = v11_4864;  /* 0x100d94868 */
    uint64_t v11_4874 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x4)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d94874 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x4) = v11_4874;  /* 0x100d94878 */
    uint64_t v13_4884 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x5)) | (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d94884 */
    uint64_t v11_488c = (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100)) | ~ (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x5));  /* 0x100d9488c */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x5) = v13_4884 & v11_488c;  /* 0x100d94898 */
    uint64_t v11_48a0 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x6)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d948a0 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x6) = v11_48a0;  /* 0x100d948a4 */
    uint64_t v11_48b0 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x7)) | (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d948b0 */
    uint64_t v13_48b4 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x7)) | (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d948b4 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x7) = v11_48b0 & v13_48b4;  /* 0x100d948c0 */
    uint64_t v12_48c8 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x8)) | (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d948c8 */
    uint64_t v11_48d0 = (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100)) | ~ (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x8));  /* 0x100d948d0 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x8) = v12_48c8 & v11_48d0;  /* 0x100d948dc */
    uint64_t v11_48e8 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x9)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d948e8 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0x9) = v11_48e8;  /* 0x100d948ec */
    uint64_t v12_48f8 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0xa)) & (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d948f8 */
    uint64_t v11_4900 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0xa)) - v12_48f8 - (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d94900 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0xa) = v11_4900;  /* 0x100d94904 */
    uint64_t v11_490c = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0xb)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d9490c */
    uint64_t v12_4918 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0xc)) & (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d94918 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0xb) = v11_490c;  /* 0x100d9491c */
    uint64_t v9_4924 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0xc)) - v12_4918 + (*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100));  /* 0x100d94924 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x101dbc000) + 0xc) = v9_4924;  /* 0x100d94928 */
    *(uint64_t *)(*(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100) + 0x102081000) = *(uint32_t *)((fp - (*(uint32_t *)(v8_46e8 + -0x100))) + -0x100);  /* 0x100d94930 */
    goto L_100da2c9c;  /* 0x100d94944 */
L_100d94948:;
    *(uint64_t *)(0x1020f8000 + 0x6a0) = 0;  /* 0x100d9494c */
    return 0;  /* 0x100d94950 */
}

// ---- 0x100d94954..0x100d949ec (38 insns) ----
uint64_t sub_100d94954(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_4988;
    uint64_t t_4994;
    uint64_t t_499c;
L_100d94954:;
    *(uint64_t *)(frame + 0x14) = 0x101dee368;  /* 0x100d94978 */
    uint64_t t_4988 = sub_100d7dc8c(0x2a50, a1, a2, a3, a4, a5);  /* 0x100d94988 */
    uint64_t t_4994 = sub_100d97e20(t_4988, a0, a2, a3, a4, a5);  /* 0x100d94994 */
    *(uint64_t *)(0x1020f8000 + 0x6a0) = t_4994;  /* 0x100d94998 */
    uint64_t t_499c = sub_100d949ec(t_4994, a0, a2, a3, a4, a5);  /* 0x100d9499c */
    *(uint64_t *)(frame + 0x10) = (x22 == 0x0 ? 1 : 0);  /* 0x100d949b0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d949bc */
    *(uint64_t *)(frame + 0x0) = 0x485;  /* 0x100d949c4 */
    if ((x22 == 0x0 ) goto L_100d949d4;  /* 0x100d949cc */
    goto L_100d949d0;  /* 0x100d949cc */
    return t_4988;  /* 0x100d949e8 */
}

// ---- 0x100d949ec..0x100d963bc (1652 insns) ----
uint64_t sub_100d949ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_5e80;
    uint64_t t_5edc;
    uint64_t t_5ee0;
    uint64_t t_5fa8;
    uint64_t t_5fc0;
    uint64_t t_60bc;
    uint64_t t_60ec;
    uint64_t t_60f4;
    uint64_t t_6130;
    uint64_t t_6164;
    uint64_t t_616c;
    uint64_t t_627c;
    uint64_t t_6288;
    uint64_t t_6390;
    uint64_t v24_6128;
    uint64_t v8_60a0;
    uint64_t v9_6078;
L_100d949ec:;
    *(uint64_t *)(frame + 0x20e) = 0x101dee378;  /* 0x100d94a28 */
    *(uint64_t *)(frame + 0x20a) = ((*(uint32_t *)(0x102081870)) == 0x0 ? 1 : 0);  /* 0x100d94a38 */
    *(uint64_t *)(frame + 0x1fe) = 0x101dd9c30;  /* 0x100d94a4c */
    *(uint64_t *)(frame + 0x1fa) = 0x487;  /* 0x100d94a54 */
    *(uint64_t *)(frame + 0x1ee) = 0x101dee388;  /* 0x100d94a60 */
    *(uint64_t *)(frame + 0x1de) = 0x101dee398;  /* 0x100d94a6c */
    *(uint64_t *)(frame + 0x1ce) = 0x101dd9c30;  /* 0x100d94a70 */
    *(uint64_t *)(frame + 0x1ca) = 0x48b;  /* 0x100d94a78 */
    *(uint64_t *)(frame + 0x1be) = 0x101dee3a8;  /* 0x100d94a84 */
    *(uint64_t *)(frame + 0x1ae) = 0x101dee3b8;  /* 0x100d94a90 */
    *(uint64_t *)(frame + 0x19e) = 0x101dd9c30;  /* 0x100d94a94 */
    *(uint64_t *)(frame + 0x19a) = 0x493;  /* 0x100d94a9c */
    *(uint64_t *)(frame + 0x18e) = 0x101dee3c8;  /* 0x100d94aa8 */
    *(uint64_t *)(frame + 0x17e) = 0x101dd9c30;  /* 0x100d94aac */
    *(uint64_t *)(frame + 0x17a) = 0x490;  /* 0x100d94ab4 */
    *(uint64_t *)(frame + 0x16e) = 0x101dee3d8;  /* 0x100d94ac0 */
    *(uint64_t *)(frame + 0x15e) = 0x101dd9c30;  /* 0x100d94ac4 */
    *(uint64_t *)(frame + 0x15a) = 0x492;  /* 0x100d94acc */
    *(uint64_t *)(frame + 0x14e) = 0x101dd9c30;  /* 0x100d94ad0 */
    *(uint64_t *)(frame + 0x14a) = 0x493;  /* 0x100d94ad4 */
    *(uint64_t *)(frame + 0x13e) = 0x101dee3e8;  /* 0x100d94ae0 */
    *(uint64_t *)(frame + 0x12e) = 0x101dee3f8;  /* 0x100d94aec */
    *(uint64_t *)(frame + 0x11e) = 0x101dd9c30;  /* 0x100d94af0 */
    *(uint64_t *)(frame + 0x11a) = 0x496;  /* 0x100d94af8 */
    *(uint64_t *)(frame + 0x10e) = 0x101dee408;  /* 0x100d94b04 */
    *(uint64_t *)(frame + 0xfe) = 0x101dd9c30;  /* 0x100d94b08 */
    *(uint64_t *)(frame + 0xfa) = 0x498;  /* 0x100d94b10 */
    *(uint64_t *)(frame + 0xee) = 0x101dd9c30;  /* 0x100d94b14 */
    *(uint64_t *)(frame + 0xea) = 0x499;  /* 0x100d94b1c */
    *(uint64_t *)(frame + 0xde) = 0x101dee418;  /* 0x100d94b28 */
    *(uint64_t *)(frame + 0xce) = 0x101dd9c30;  /* 0x100d94b2c */
    *(uint64_t *)(frame + 0xca) = 0x49b;  /* 0x100d94b34 */
    *(uint64_t *)(frame + 0xbe) = 0x101dee428;  /* 0x100d94b40 */
    *(uint64_t *)(frame + 0xae) = 0x101dd9c30;  /* 0x100d94b44 */
    *(uint64_t *)(frame + 0xaa) = 0x49e;  /* 0x100d94b4c */
    *(uint64_t *)(frame + 0x9e) = 0x101dee438;  /* 0x100d94b58 */
    *(uint64_t *)(frame + 0x8e) = 0x101dee448;  /* 0x100d94b64 */
    *(uint64_t *)(frame + 0x7e) = 0x101dd9c30;  /* 0x100d94b68 */
    *(uint64_t *)(frame + 0x7a) = 0x4a1;  /* 0x100d94b78 */
    *(uint64_t *)(frame + 0x6e) = 0x101dee458;  /* 0x100d94b88 */
    if (((*(uint32_t *)(0x102081870)) == 0x0 ) goto L_100d94bc0;  /* 0x100d94b90 */
    goto L_100d94b94;  /* 0x100d94b90 */
    *(uint64_t *)(0x102081870) = 0x1;  /* 0x100d94b98 */
    /* ldrb w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x1ea) = x0;  /* 0x100d94bac */
    goto *(dispatch_101dee388[x0]);  /* table 101dee388, 64 entries; first: 0x100d95e40, 0x100d9627c, 0x100d95e5c, 0x100d9627c, 0x100d95f30, 0x100d95f64 ... */  /* 0x100d94bbc */
    *(uint8_t *)(0x101dbc491) = 0x28;  /* 0x100d94bdc */
    *(uint8_t *)(0x101dbc491 + 0x1) = 0x50;  /* 0x100d94bec */
    *(uint8_t *)(0x101dbc491 + 0x2) = 0x7f;  /* 0x100d94c04 */
    *(uint8_t *)(0x101dbc491 + 0x3) = (0x2b & ~ 0x5b) | 0x50;  /* 0x100d94c20 */
    *(uint8_t *)(0x101dbc491 + 0x4) = (0x89 & ~ 0xfc) | 0x74;  /* 0x100d94c3c */
    *(uint8_t *)(0x101dbc491 + 0x5) = 0x43;  /* 0x100d94c54 */
    *(uint8_t *)(0x101dbc491 + 0x6) = 0xfffffffffffffff9;  /* 0x100d94c68 */
    *(uint8_t *)(0x101dbc491 + 0x7) = (0xc8 & ~ 0xc8) | 0x0;  /* 0x100d94c84 */
    *(uint8_t *)(0x101dbc479) = 0x28;  /* 0x100d94ca4 */
    *(uint8_t *)(0x101dbc479 + 0x1) = 0x4d;  /* 0x100d94cb4 */
    *(uint8_t *)(0x101dbc479 + 0x2) = 0x77777761;  /* 0x100d94cc0 */
    *(uint8_t *)(0x101dbc479 + 0x3) = 0x14 | (0xab & ~ 0x3d);  /* 0x100d94ce0 */
    *(uint8_t *)(0x101dbc479 + 0x4) = 0x7e;  /* 0x100d94cf8 */
    *(uint8_t *)(0x101dbc479 + 0x5) = 0xffffff20;  /* 0x100d94d04 */
    *(uint8_t *)(0x101dbc479 + 0x6) = 0x7f;  /* 0x100d94d18 */
    *(uint8_t *)(0x101dbc479 + 0x7) = 0x88888865;  /* 0x100d94d24 */
    *(uint8_t *)(0x101dbc479 + 0x8) = 0x6e;  /* 0x100d94d34 */
    *(uint8_t *)(0x101dbc479 + 0x9) = 0x45;  /* 0x100d94d4c */
    *(uint8_t *)(0x101dbc479 + 0xa) = (0x93 & ~ 0xb3) | 0x20;  /* 0x100d94d68 */
    *(uint8_t *)(0x101dbc479 + 0xb) = (0x8e & ~ 0xec) | 0x60;  /* 0x100d94d84 */
    *(uint8_t *)(0x101dbc479 + 0xc) = 0x61;  /* 0x100d94d94 */
    *(uint8_t *)(0x101dbc479 + 0xd) = 0x72;  /* 0x100d94da0 */
    *(uint8_t *)(0x101dbc479 + 0xe) = (0xdb & ~ 0xf2) | 0x20;  /* 0x100d94dbc */
    *(uint8_t *)(0x101dbc479 + 0xf) = 0x0;  /* 0x100d94dcc */
    *(uint8_t *)(0x101dbc4a4) = 0x2c;  /* 0x100d94df4 */
    *(uint8_t *)(0x101dbc4a4 + 0x1) = (0xd3 & ~ 0x86) | 0x4;  /* 0x100d94e0c */
    *(uint8_t *)(0x101dbc4a4 + 0x2) = (0xae & ~ 0xc0) | 0x40;  /* 0x100d94e28 */
    *(uint8_t *)(0x101dbc4a4 + 0x3) = 0x1 | (0xfa & ~ 0x71);  /* 0x100d94e48 */
    *(uint8_t *)(0x101dbc4a4 + 0x4) = 0x6d;  /* 0x100d94e5c */
    *(uint8_t *)(0x101dbc4a4 + 0x5) = 0xffffff74;  /* 0x100d94e68 */
    *(uint8_t *)(0x101dbc4a4 + 0x6) = 0x6d;  /* 0x100d94e80 */
    *(uint8_t *)(0x101dbc4a4 + 0x7) = (0xa5 & ~ 0xc0) | 0x40;  /* 0x100d94e9c */
    *(uint8_t *)(0x101dbc4a4 + 0x8) = 0x64;  /* 0x100d94eac */
    *(uint8_t *)(0x101dbc4a4 + 0x9) = 0x29;  /* 0x100d94ebc */
    *(uint8_t *)(0x101dbc4a4 + 0xa) = 0x99999900;  /* 0x100d94ed0 */
    *(uint8_t *)(0x101dbc450) = 0x53;  /* 0x100d94eec */
    *(uint8_t *)(0x101dbc450 + 0x1) = 0x19;  /* 0x100d94f04 */
    *(uint8_t *)(0x101dbc450 + 0x2) = 0x73;  /* 0x100d94f14 */
    *(uint8_t *)(0x101dbc450 + 0x3) = 0x7f;  /* 0x100d94f2c */
    *(uint8_t *)(0x101dbc450 + 0x4) = 0x74;  /* 0x100d94f3c */
    *(uint8_t *)(0x101dbc450 + 0x5) = (0x93 & ~ 0xbd) | 0x2c ^ 0xe;  /* 0x100d94f54 */
    *(uint8_t *)(0x101dbc450 + 0x6) = 0x6f;  /* 0x100d94f5c */
    *(uint8_t *)(0x101dbc450 + 0x7) = 0x66666672;  /* 0x100d94f68 */
    *(uint8_t *)(0x101dbc450 + 0x8) = 0xfb & (0x9c | ~ 0xf8);  /* 0x100d94f8c */
    *(uint8_t *)(0x101dbc450 + 0x9) = 0x67;  /* 0x100d94fa4 */
    *(uint8_t *)(0x101dbc450 + 0xa) = 0x72;  /* 0x100d94fb0 */
    *(uint8_t *)(0x101dbc450 + 0xb) = 0x23;  /* 0x100d94fc0 */
    *(uint8_t *)(0x101dbc450 + 0xc) = 0xde & (0x21 | ~ 0x2);  /* 0x100d94fe0 */
    *(uint8_t *)(0x101dbc450 + 0xd) = 0x23;  /* 0x100d94fec */
    *(uint8_t *)(0x101dbc450 + 0xe) = 0x52;  /* 0x100d94ffc */
    *(uint8_t *)(0x101dbc450 + 0xf) = 0x65;  /* 0x100d95008 */
    *(uint8_t *)(0x101dbc450 + 0x10) = (0x7d & ~ 0x3) | 0x2 ^ 0xd;  /* 0x100d9502c */
    *(uint8_t *)(0x101dbc450 + 0x11) = 0x65;  /* 0x100d9503c */
    *(uint8_t *)(0x101dbc450 + 0x12) = (0x63 & ~ 0x30) | 0x10 ^ 0x27;  /* 0x100d95058 */
    *(uint8_t *)(0x101dbc450 + 0x13) = 0x4f;  /* 0x100d95064 */
    *(uint8_t *)(0x101dbc450 + 0x14) = 0x72;  /* 0x100d9507c */
    *(uint8_t *)(0x101dbc450 + 0x15) = 0x64;  /* 0x100d9508c */
    *(uint8_t *)(0x101dbc450 + 0x16) = (0x4 & ~ 0x61) | 0x61;  /* 0x100d950a4 */
    *(uint8_t *)(0x101dbc450 + 0x17) = 0x72;  /* 0x100d950b0 */
    *(uint8_t *)(0x101dbc450 + 0x18) = 0x0;  /* 0x100d950bc */
    *(uint8_t *)(0x101dbc3a0) = 0xae;  /* 0x100d950e4 */
    *(uint8_t *)(0x101dbc3a0 + 0x1) = (0x38 & ~ 0x51) | 0x41;  /* 0x100d950fc */
    *(uint8_t *)(0x101dbc3a0 + 0x2) = 0xfffffffffffffffb;  /* 0x100d95110 */
    *(uint8_t *)(0x101dbc3a0 + 0x3) = 0x7d;  /* 0x100d95124 */
    *(uint8_t *)(0x101dbc3a0 + 0x4) = 0x20;  /* 0x100d95134 */
    *(uint8_t *)(0x101dbc3a0 + 0x5) = 0x7b;  /* 0x100d9514c */
    *(uint8_t *)(0x101dbc3a0 + 0x6) = 0x82 | (0x31 & ~ 0xa2);  /* 0x100d95168 */
    *(uint8_t *)(0x101dbc3a0 + 0x7) = 0xdf & (0xb2 | ~ 0xde);  /* 0x100d95188 */
    *(uint8_t *)(0x101dbc3a0 + 0x8) = 0x20;  /* 0x100d95198 */
    *(uint8_t *)(0x101dbc3a0 + 0x9) = 0x63;  /* 0x100d951a4 */
    *(uint8_t *)(0x101dbc3a0 + 0xa) = 0x6f;  /* 0x100d951b4 */
    *(uint8_t *)(0x101dbc3a0 + 0xb) = 0xffffff6c;  /* 0x100d951c0 */
    *(uint8_t *)(0x101dbc3a0 + 0xc) = 0x75;  /* 0x100d951d0 */
    *(uint8_t *)(0x101dbc3a0 + 0xd) = 0xffffffffffffffed;  /* 0x100d951e4 */
    *(uint8_t *)(0x101dbc3a0 + 0xe) = (0x1d | ~ 0x8c) & 0xee;  /* 0x100d95200 */
    *(uint8_t *)(0x101dbc3a0 + 0xf) = (0x42 & ~ 0x31) | 0x31;  /* 0x100d9521c */
    *(uint8_t *)(0x101dbc3a0 + 0x10) = 0xeeeeee20;  /* 0x100d95228 */
    *(uint8_t *)(0x101dbc3a0 + 0x11) = (0x6c & ~ 0x18) | 0x10;  /* 0x100d9523c */
    *(uint8_t *)(0x101dbc3a0 + 0x12) = (0xce & ~ 0xa1) | 0x21;  /* 0x100d95250 */
    *(uint8_t *)(0x101dbc3a0 + 0x13) = (0xb7 & ~ 0x5b) | 0x48 ^ 0xcccccccc;  /* 0x100d95270 */
    *(uint8_t *)(0x101dbc3a0 + 0x14) = 0x7e;  /* 0x100d95288 */
    *(uint8_t *)(0x101dbc3a0 + 0x15) = 0x69;  /* 0x100d95294 */
    *(uint8_t *)(0x101dbc3a0 + 0x16) = 0x7c;  /* 0x100d952a8 */
    *(uint8_t *)(0x101dbc3a0 + 0x17) = 0x23;  /* 0x100d952b8 */
    *(uint8_t *)(0x101dbc3a0 + 0x18) = (0x1e & ~ 0x1d) | 0x1 ^ 0x20;  /* 0x100d952d4 */
    *(uint8_t *)(0x101dbc3a0 + 0x19) = 0x23;  /* 0x100d952e4 */
    *(uint8_t *)(0x101dbc3a0 + 0x1a) = (0x21 & ~ 0x1f) | 0x1e ^ 0x6d;  /* 0x100d95300 */
    *(uint8_t *)(0x101dbc3a0 + 0x1b) = (0xcd & ~ 0xa4) | 0x20;  /* 0x100d9531c */
    *(uint8_t *)(0x101dbc3a0 + 0x1c) = 0x7a;  /* 0x100d9532c */
    *(uint8_t *)(0x101dbc3a0 + 0x1d) = (0x4a | ~ 0xd0) & 0xf5;  /* 0x100d9534c */
    *(uint8_t *)(0x101dbc3a0 + 0x1e) = 0x41;  /* 0x100d95358 */
    *(uint8_t *)(0x101dbc3a0 + 0x1f) = 0x7f;  /* 0x100d95370 */
    /* 0x100d9537c: bfxil w17, w10, #0, #7 */
    *(uint8_t *)(0x101dbc3a0 + 0x20) = 0xec;  /* 0x100d95380 */
    /* 0x100d9538c: bfxil w13, w10, #0, #7 */
    *(uint8_t *)(0x101dbc3a0 + 0x21) = 0x80;  /* 0x100d95390 */
    *(uint8_t *)(0x101dbc310) = 0x44;  /* 0x100d953b0 */
    *(uint8_t *)(0x101dbc310 + 0x1) = 0x65;  /* 0x100d953c0 */
    *(uint8_t *)(0x101dbc310 + 0x2) = 0x67;  /* 0x100d953d8 */
    *(uint8_t *)(0x101dbc310 + 0x3) = (0xe4 & ~ 0x4f) | 0xb ^ 0xd9;  /* 0x100d953fc */
    *(uint8_t *)(0x101dbc310 + 0x4) = (0x62 & ~ 0xee) | 0x8c ^ 0xac;  /* 0x100d95418 */
    *(uint8_t *)(0x101dbc310 + 0x5) = (0x6d & ~ 0x24) | 0x0;  /* 0x100d95430 */
    *(uint8_t *)(0x101dbc310 + 0x6) = 0x12 | (0xad & ~ 0x3f);  /* 0x100d95450 */
    *(uint8_t *)(0x101dbc310 + 0x7) = 0x77;  /* 0x100d95468 */
    *(uint8_t *)(0x101dbc310 + 0x8) = 0x75;  /* 0x100d95478 */
    *(uint8_t *)(0x101dbc310 + 0x9) = 0x69;  /* 0x100d95488 */
    *(uint8_t *)(0x101dbc310 + 0xa) = 0x79;  /* 0x100d954a0 */
    *(uint8_t *)(0x101dbc310 + 0xb) = (0xa2 & ~ 0x61) | 0x41 ^ 0xf2;  /* 0x100d954c4 */
    *(uint8_t *)(0x101dbc310 + 0xc) = 0xffffff2e;  /* 0x100d954d0 */
    *(uint8_t *)(0x101dbc310 + 0xd) = 0xdddddd39;  /* 0x100d954dc */
    *(uint8_t *)(0x101dbc310 + 0xe) = 0x32;  /* 0x100d954e8 */
    *(uint8_t *)(0x101dbc310 + 0xf) = 0xffffff2e;  /* 0x100d954f4 */
    *(uint8_t *)(0x101dbc310 + 0x10) = 0x7f;  /* 0x100d95508 */
    *(uint8_t *)(0x101dbc310 + 0x11) = 0xffffffffffffffe7;  /* 0x100d9551c */
    *(uint8_t *)(0x101dbc310 + 0x12) = 0xce;  /* 0x100d95538 */
    *(uint8_t *)(0x101dbc310 + 0x13) = 0xc9;  /* 0x100d95554 */
    *(uint8_t *)(0x101dbc310 + 0x14) = 0x50;  /* 0x100d95564 */
    *(uint8_t *)(0x101dbc310 + 0x15) = 0x20;  /* 0x100d95570 */
    *(uint8_t *)(0x101dbc310 + 0x16) = 0x28;  /* 0x100d95580 */
    *(uint8_t *)(0x101dbc310 + 0x17) = 0x31;  /* 0x100d9558c */
    *(uint8_t *)(0x101dbc310 + 0x18) = 0x3d;  /* 0x100d955a0 */
    *(uint8_t *)(0x101dbc310 + 0x19) = 0x73;  /* 0x100d955b4 */
    *(uint8_t *)(0x101dbc310 + 0x1a) = 0x34;  /* 0x100d955c0 */
    *(uint8_t *)(0x101dbc310 + 0x1b) = 0x31;  /* 0x100d955cc */
    *(uint8_t *)(0x101dbc310 + 0x1c) = 0x17;  /* 0x100d955e8 */
    *(uint8_t *)(0x101dbc310 + 0x1d) = 0x26;  /* 0x100d95600 */
    *(uint8_t *)(0x101dbc4f0) = 0x43;  /* 0x100d95620 */
    *(uint8_t *)(0x101dbc4f0 + 0x1) = 0x7f;  /* 0x100d95634 */
    *(uint8_t *)(0x101dbc4f0 + 0x2) = (0x95 & ~ 0xe5) | 0x60;  /* 0x100d9564c */
    *(uint8_t *)(0x101dbc4f0 + 0x3) = 0x79;  /* 0x100d95664 */
    *(uint8_t *)(0x101dbc4f0 + 0x4) = 0x20;  /* 0x100d95670 */
    *(uint8_t *)(0x101dbc4f0 + 0x5) = 0xffffff4c;  /* 0x100d9567c */
    *(uint8_t *)(0x101dbc4f0 + 0x6) = 0x69;  /* 0x100d9568c */
    *(uint8_t *)(0x101dbc4f0 + 0x7) = 0x6e;  /* 0x100d9569c */
    *(uint8_t *)(0x101dbc4f0 + 0x8) = 0x97;  /* 0x100d956b8 */
    *(uint8_t *)(0x101dbc4f0 + 0x9) = (0x6b & ~ 0x48) | 0x0;  /* 0x100d956d4 */
    *(uint8_t *)(0x101dbc4f0 + 0xa) = 0x23;  /* 0x100d956e0 */
    *(uint8_t *)(0x101dbc4f0 + 0xb) = 0x3f;  /* 0x100d956f4 */
    *(uint8_t *)(0x101dbc4f0 + 0xc) = 0x43;  /* 0x100d95704 */
    *(uint8_t *)(0x101dbc4f0 + 0xd) = 0x10 | (0xc5 & ~ 0x55);  /* 0x100d95724 */
    *(uint8_t *)(0x101dbc4f0 + 0xe) = 0x70;  /* 0x100d95730 */
    *(uint8_t *)(0x101dbc4f0 + 0xf) = (0xe & ~ 0x5) | 0x1 ^ 0x72;  /* 0x100d95750 */
    *(uint8_t *)(0x101dbc4f0 + 0x10) = 0x4c;  /* 0x100d9575c */
    *(uint8_t *)(0x101dbc4f0 + 0x11) = 0x66666669;  /* 0x100d95768 */
    *(uint8_t *)(0x101dbc4f0 + 0x12) = 0x6e;  /* 0x100d95774 */
    *(uint8_t *)(0x101dbc4f0 + 0x13) = 0x6b;  /* 0x100d95784 */
    *(uint8_t *)(0x101dbc4f0 + 0x14) = 0xc;  /* 0x100d957a0 */
    *(uint8_t *)(0x101dbc400) = (0xb8 | ~ 0x14) & 0x57;  /* 0x100d957c0 */
    *(uint8_t *)(0x101dbc400 + 0x1) = 0x69;  /* 0x100d957d0 */
    *(uint8_t *)(0x101dbc400 + 0x2) = 0xf2;  /* 0x100d957e8 */
    *(uint8_t *)(0x101dbc400 + 0x3) = 0x65;  /* 0x100d957f4 */
    *(uint8_t *)(0x101dbc400 + 0x4) = 0x3e;  /* 0x100d95808 */
    *(uint8_t *)(0x101dbc400 + 0x5) = 0x73;  /* 0x100d9581c */
    *(uint8_t *)(0x101dbc400 + 0x6) = 0x6c;  /* 0x100d95830 */
    *(uint8_t *)(0x101dbc400 + 0x7) = 0x6c;  /* 0x100d95840 */
    *(uint8_t *)(0x101dbc400 + 0x8) = 0x6f;  /* 0x100d95854 */
    *(uint8_t *)(0x101dbc400 + 0x9) = 0x6b;  /* 0x100d9586c */
    *(uint8_t *)(0x101dbc400 + 0xa) = 0x7f;  /* 0x100d95880 */
    *(uint8_t *)(0x101dbc400 + 0xb) = 0xffffff6c;  /* 0x100d9588c */
    *(uint8_t *)(0x101dbc400 + 0xc) = 0xffffff75;  /* 0x100d95898 */
    /* 0x100d958a4: bfxil w10, w11, #0, #5 */
    *(uint8_t *)(0x101dbc400 + 0xd) = 0x72;  /* 0x100d958a8 */
    *(uint8_t *)(0x101dbc400 + 0xe) = 0x6e;  /* 0x100d958b4 */
    *(uint8_t *)(0x101dbc400 + 0xf) = 0x73;  /* 0x100d958c0 */
    *(uint8_t *)(0x101dbc400 + 0x10) = 0x20;  /* 0x100d958d0 */
    *(uint8_t *)(0x101dbc400 + 0x11) = (0x96 & ~ 0xe2) | 0x60;  /* 0x100d958e8 */
    *(uint8_t *)(0x101dbc400 + 0x12) = 0xffffff6f;  /* 0x100d958f4 */
    *(uint8_t *)(0x101dbc400 + 0x13) = 0x27;  /* 0x100d95908 */
    *(uint8_t *)(0x101dbc400 + 0x14) = (0x40 & ~ 0x24) | 0x24;  /* 0x100d95920 */
    *(uint8_t *)(0x101dbc400 + 0x15) = 0x65;  /* 0x100d9592c */
    *(uint8_t *)(0x101dbc400 + 0x16) = 0x66;  /* 0x100d95938 */
    *(uint8_t *)(0x101dbc400 + 0x17) = 0x61;  /* 0x100d95948 */
    *(uint8_t *)(0x101dbc400 + 0x18) = (0xf6 & ~ 0x10) | 0x0 ^ 0x93;  /* 0x100d95964 */
    *(uint8_t *)(0x101dbc400 + 0x19) = 0x6f;  /* 0x100d95978 */
    *(uint8_t *)(0x101dbc400 + 0x1a) = 0x74;  /* 0x100d95984 */
    *(uint8_t *)(0x101dbc400 + 0x1b) = 0x23;  /* 0x100d95994 */
    *(uint8_t *)(0x101dbc400 + 0x1c) = (0xbd & ~ 0x9e) | 0x2;  /* 0x100d959a8 */
    *(uint8_t *)(0x101dbc400 + 0x1d) = 0xdd & (0xfa | ~ 0xd9);  /* 0x100d959c0 */
    *(uint8_t *)(0x101dbc400 + 0x1e) = 0x53;  /* 0x100d959d0 */
    *(uint8_t *)(0x101dbc400 + 0x1f) = 0x69;  /* 0x100d959dc */
    *(uint8_t *)(0x101dbc400 + 0x20) = 0x7a;  /* 0x100d959e8 */
    *(uint8_t *)(0x101dbc400 + 0x21) = (0xa9 & ~ 0xcc) | 0x44;  /* 0x100d95a04 */
    *(uint8_t *)(0x101dbc400 + 0x22) = (0x37 & ~ 0x52) | 0x40 ^ 0x24;  /* 0x100d95a28 */
    *(uint8_t *)(0x101dbc400 + 0x23) = 0x6c;  /* 0x100d95a34 */
    *(uint8_t *)(0x101dbc400 + 0x24) = 0x6c;  /* 0x100d95a40 */
    *(uint8_t *)(0x101dbc400 + 0x25) = 0x0;  /* 0x100d95a58 */
    *(uint8_t *)(0x101dbc4b9) = 0x4f;  /* 0x100d95a70 */
    *(uint8_t *)(0x101dbc4b9 + 0x1) = (0xae & ~ 0xf7) | 0x51 ^ 0x29;  /* 0x100d95a94 */
    *(uint8_t *)(0x101dbc4b9 + 0x2) = 0x6d;  /* 0x100d95aa8 */
    *(uint8_t *)(0x101dbc4b9 + 0x3) = 0xa2;  /* 0x100d95ac4 */
    *(uint8_t *)(0x101dbc4b9 + 0x4) = 0xffffff20;  /* 0x100d95ad0 */
    *(uint8_t *)(0x101dbc4b9 + 0x5) = 0x27;  /* 0x100d95ae0 */
    *(uint8_t *)(0x101dbc4b9 + 0x6) = 0x33333325;  /* 0x100d95aec */
    *(uint8_t *)(0x101dbc4b9 + 0x7) = 0x84 | (0x59 & ~ 0xd5);  /* 0x100d95b08 */
    *(uint8_t *)(0x101dbc4b9 + 0x8) = 0xfffffffffffffff7;  /* 0x100d95b1c */
    *(uint8_t *)(0x101dbc4b9 + 0x9) = 0xffffff00;  /* 0x100d95b28 */
    *(uint8_t *)(0x101dbc350) = (0x84 & ~ 0xb1) | 0x31 ^ 0x66666666;  /* 0x100d95b54 */
    *(uint8_t *)(0x101dbc350 + 0x1) = (0x7b & ~ 0x12) | 0x0;  /* 0x100d95b68 */
    *(uint8_t *)(0x101dbc350 + 0x2) = 0x7a;  /* 0x100d95b78 */
    *(uint8_t *)(0x101dbc350 + 0x3) = 0x65;  /* 0x100d95b88 */
    *(uint8_t *)(0x101dbc350 + 0x4) = 0x20;  /* 0x100d95b98 */
    *(uint8_t *)(0x101dbc350 + 0x5) = 0x77;  /* 0x100d95bb0 */
    *(uint8_t *)(0x101dbc350 + 0x6) = 0x6f;  /* 0x100d95bbc */
    *(uint8_t *)(0x101dbc350 + 0x7) = (0x7d | ~ 0xee) & 0xee;  /* 0x100d95bd4 */
    *(uint8_t *)(0x101dbc350 + 0x8) = 0x75;  /* 0x100d95be4 */
    *(uint8_t *)(0x101dbc350 + 0x9) = (0xc8 & ~ 0xa5) | 0x25;  /* 0x100d95bf8 */
    *(uint8_t *)(0x101dbc350 + 0xa) = 0x6c;  /* 0x100d95c14 */
    *(uint8_t *)(0x101dbc350 + 0xb) = 0x70;  /* 0x100d95c2c */
    *(uint8_t *)(0x101dbc350 + 0xc) = 0xaaaaaa74;  /* 0x100d95c38 */
    *(uint8_t *)(0x101dbc350 + 0xd) = 0x6f;  /* 0x100d95c44 */
    *(uint8_t *)(0x101dbc350 + 0xe) = 0x4 | (0xdb & ~ 0x4);  /* 0x100d95c64 */
    *(uint8_t *)(0x101dbc350 + 0xf) = 0x91 | (0x8 & ~ 0x91);  /* 0x100d95c80 */
    *(uint8_t *)(0x101dbc350 + 0x10) = 0xffffff69;  /* 0x100d95c8c */
    *(uint8_t *)(0x101dbc350 + 0x11) = 0xdb & (0x24 | ~ 0x50);  /* 0x100d95ca4 */
    *(uint8_t *)(0x101dbc350 + 0x12) = 0x23;  /* 0x100d95cb4 */
    *(uint8_t *)(0x101dbc350 + 0x13) = 0x23;  /* 0x100d95cc4 */
    *(uint8_t *)(0x101dbc350 + 0x14) = 0x23;  /* 0x100d95cd4 */
    *(uint8_t *)(0x101dbc350 + 0x15) = 0x8c | (0x61 & ~ 0xcd);  /* 0x100d95cf4 */
    *(uint8_t *)(0x101dbc350 + 0x16) = (0x7c & ~ 0xbd) | 0x81 ^ 0xa8;  /* 0x100d95d14 */
    /* 0x100d95d20: bfxil w14, w13, #0, #1 */
    *(uint8_t *)(0x101dbc350 + 0x17) = 0x84;  /* 0x100d95d24 */
    *(uint8_t *)(0x101dbc350 + 0x18) = 0x65;  /* 0x100d95d34 */
    *(uint8_t *)(0x101dbc350 + 0x19) = 0x4f;  /* 0x100d95d40 */
    *(uint8_t *)(0x101dbc350 + 0x1a) = 0x6e;  /* 0x100d95d4c */
    *(uint8_t *)(0x101dbc350 + 0x1b) = 0x65;  /* 0x100d95d58 */
    *(uint8_t *)(0x101dbc350 + 0x1c) = 0x3a;  /* 0x100d95d6c */
    *(uint8_t *)(0x101dbc2e2) = (0xcd & ~ 0x9a) | 0x12;  /* 0x100d95d88 */
    *(uint8_t *)(0x101dbc2e2 + 0x1) = 0x69;  /* 0x100d95d98 */
    *(uint8_t *)(0x101dbc2e2 + 0x2) = (0xc & ~ 0x94) | 0x90 ^ 0xf6;  /* 0x100d95db4 */
    *(uint8_t *)(0x101dbc2e2 + 0x3) = 0x6f;  /* 0x100d95dc8 */
    *(uint8_t *)(0x101dbc2e2 + 0x4) = (0xca & ~ 0xa5) | 0x25;  /* 0x100d95de0 */
    *(uint8_t *)(0x101dbc2e2 + 0x5) = 0x77;  /* 0x100d95df4 */
    *(uint8_t *)(0x101dbc2e2 + 0x6) = (0x2e & ~ 0xa7) | 0x81 ^ 0x89;  /* 0x100d95e08 */
    *(uint64_t *)(0x102081870) = 0x1;  /* 0x100d95e18 */
    *(uint64_t *)(frame + 0x1ea) = *(uint8_t *)(0xf6);  /* 0x100d95e2c */
    goto *(dispatch_101dee388[*(uint8_t *)(0xf6)]);  /* table 101dee388, 64 entries; first: 0x100d95e40, 0x100d9627c, 0x100d95e5c, 0x100d9627c, 0x100d95f30, 0x100d95f64 ... */  /* 0x100d95e3c */
    *(uint64_t *)(frame + 0x1da) = *(uint8_t *)(0xf6 + 0x26b0);  /* 0x100d95e48 */
    goto *(dispatch_101dee398[*(uint8_t *)(0xf6 + 0x26b0)]);  /* table 101dee398, 64 entries; first: 0x100d95e5c, 0x100d9627c, 0x100d95f30, 0x100d95f64, 0x100d96008, 0x100d96070 ... */  /* 0x100d95e58 */
    /* 0x100d95e5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x38) = q0;  /* 0x100d95e60 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x28) = q0;  /* 0x100d95e64 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x18) = q0;  /* 0x100d95e68 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x8) = q0;  /* 0x100d95e6c */
    *(uint64_t *)((frame + 0xe) - 0x50) = 0x101dbc2e2;  /* 0x100d95e70 */
    uint64_t t_5e80 = sub_100d8078c(0x101dbc2e2, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95e80 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x8) = t_5e80;  /* 0x100d95e84 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x10) = 0x100d99580;  /* 0x100d95e94 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x20) = 0x100d9965c;  /* 0x100d95ea4 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x28) = 0x100d996fc;  /* 0x100d95eb4 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x30) = 0x100d99d18;  /* 0x100d95ec4 */
    *(uint64_t *)((frame + 0xe) - 0x50 + 0x38) = 0x100d99e64;  /* 0x100d95ed4 */
    uint64_t t_5edc = sub_100d9a838((frame + 0xe) - 0x50, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95edc */
    uint64_t t_5ee0 = sub_100d03e20(t_5edc, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95ee0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2710 + 0x0) = 0x10000001dbc310;  /* 0x100d95f04 */
    *(uint64_t *)(frame + 0x1ba) = 0x0;  /* 0x100d95f14 */
    goto L_100d95f30;  /* dispatch[0] */  /* 0x100d95f2c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2710 + 0x1) = 0x10000001dbc350;  /* 0x100d95f38 */
    *(uint64_t *)(frame + 0x1ba) = 0x0;  /* 0x100d95f48 */
    goto L_100d95f30;  /* dispatch[0] */  /* 0x100d95f60 */
    *(uint64_t *)(0xf6 + 0xbe0) = 0x100d9aaf8;  /* 0x100d95f70 */
    *(uint64_t *)(0xf6 + 0xbe8) = 0x100d9ab4c;  /* 0x100d95f80 */
    *(uint64_t *)(0xf6 + 0xbf8) = 0x100d9ad8c;  /* 0x100d95f90 */
    *(uint64_t *)(0xf6 + 0xc08) = 0x100d9ad94;  /* 0x100d95fa0 */
    uint64_t t_5fa8 = sub_100d7dc8c(0xe0, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95fa8 */
    /* 0x100d95fb0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_5fa8) = q0;  /* 0x100d95fb4 */
    *(uint64_t *)(t_5fa8 + 0x8) = q0;  /* 0x100d95fb4 */
    *(uint64_t *)(t_5fa8 + 0x20) = q0;  /* 0x100d95fb8 */
    *(uint64_t *)(t_5fa8 + 0x28) = q0;  /* 0x100d95fb8 */
    uint64_t t_5fc0 = sub_100e40acc(t_5fa8 + 0x58, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95fc0 */
    /* 0x100d95fc4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_5fa8 + 0xc0) = q0;  /* 0x100d95fc8 */
    *(uint64_t *)(t_5fa8 + 0xc8) = q0;  /* 0x100d95fc8 */
    *(uint64_t *)(t_5fa8 + 0xa0) = q0;  /* 0x100d95fcc */
    *(uint64_t *)(t_5fa8 + 0xa8) = q0;  /* 0x100d95fcc */
    /* 0x100d95fd0: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)(t_5fa8 + 0x40) = d0;  /* 0x100d95fd4 */
    *(uint64_t *)(t_5fa8 + 0x48) = 0;  /* 0x100d95fd8 */
    *(uint64_t *)(t_5fa8 + 0x50) = 0;  /* 0x100d95fd8 */
    *(uint64_t *)(t_5fa8) = 0x11111111;  /* 0x100d95fe0 */
    *(uint64_t *)(frame + 0x1aa) = ((*(uint32_t *)(0xf6 + 0x1fa0)) == (*(uint32_t *)(0xf6 + 0x1fa4)) ? 1 : 0);  /* 0x100d95ff4 */
    if (((*(uint32_t *)(0xf6 + 0x1fa0)) == (*(uint32_t *)(0xf6 + 0x1fa4)) ) goto L_100d96070;  /* 0x100d96004 */
    goto L_100d96008;  /* 0x100d96004 */
    *(uint64_t *)(0xf6 + 0x1fa0) = (*(uint32_t *)(0xf6 + 0x1fa0)) & 0x1 + (*(uint32_t *)(0xf6 + 0x1fa0)) | 0x1;  /* 0x100d96020 */
    *(uint64_t *)(frame + 0x13a) = ((*(uint32_t *)(0xf6 + 0x2a04)) < 0xc01 ? 1 : 0);  /* 0x100d96030 */
    if (((*(uint32_t *)(0xf6 + 0x2a04)) < 0xc01 ) goto L_100d96044;  /* 0x100d96040 */
    goto L_100d961b4;  /* 0x100d96040 */
    *(uint64_t *)(frame + 0x12a) = ((*(uint32_t *)(0xf6 + 0x2a04)) == 0x0 ? 1 : 0);  /* 0x100d9604c */
    if (((*(uint32_t *)(0xf6 + 0x2a04)) == 0x0 ) goto L_100d960a8;  /* 0x100d9605c */
    goto L_100d96060;  /* 0x100d9605c */
    goto L_100d960ac;  /* 0x100d9606c */
L_100d96070:;
    uint64_t v9_6078 = (*(uint32_t *)(0xf6 + 0x2a04)) + (*(uint32_t *)(0xf6 + 0x2a04)) cinc lt & 0x1 + (*(uint32_t *)(0xf6 + 0x2a04)) + (*(uint32_t *)(0xf6 + 0x2a04)) cinc lt | 0x1;  /* 0x100d96078 */
    *(uint64_t *)(frame + 0x18a) = ((*(uint32_t *)(0xf6 + 0x2a04)) + (*(uint32_t *)(0xf6 + 0x2a04)) cinc lt == 0x0 ? 1 : 0);  /* 0x100d96084 */
    if (((*(uint32_t *)(0xf6 + 0x2a04)) + (*(uint32_t *)(0xf6 + 0x2a04)) cinc lt == 0x0 ) goto L_100d96120;  /* 0x100d96094 */
    goto L_100d96098;  /* 0x100d96094 */
    uint64_t v8_60a0 = (*(uint32_t *)(0xf6 + 0x2a04)) + (*(uint32_t *)(0xf6 + 0x2a04)) cinc lt + (*(uint32_t *)(0xf6 + 0x2a04)) + (*(uint32_t *)(0xf6 + 0x2a04)) cinc lt cinc lt;  /* 0x100d960a0 */
    goto L_100d96124;  /* 0x100d960a4 */
L_100d960a8:;
L_100d960ac:;
    uint64_t t_60bc = sub_100d7dc8c(0xc01, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d960bc */
    *(uint64_t *)(frame + 0x10a) = ((*(uint64_t *)(0xf6 + 0x2a08)) == 0x0 ? 1 : 0);  /* 0x100d960d0 */
    if (((*(uint64_t *)(0xf6 + 0x2a08)) == 0x0 ) goto L_100d961d4;  /* 0x100d960e0 */
    goto L_100d960e4;  /* 0x100d960e0 */
    uint64_t t_60ec = (uint64_t)_memcpy(t_60bc, *(uint64_t *)(0xf6 + 0x2a08), *(int32_t *)(0xf6 + 0x2a00));  /* 0x100d960ec */
    uint64_t t_60f4 = sub_100d7dea4(*(uint64_t *)(0xf6 + 0x2a08), *(uint64_t *)(0xf6 + 0x2a08), *(int32_t *)(0xf6 + 0x2a00), 0x37, 0x59, 0x79);  /* 0x100d960f4 */
    *(uint64_t *)(0xf6 + 0x2a04) = 0xc01;  /* 0x100d960fc */
    *(uint64_t *)(frame + 0xda) = ((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ? 1 : 0);  /* 0x100d9610c */
    if (((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ) goto L_100d961fc;  /* 0x100d9611c */
    goto L_100d9624c;  /* 0x100d9611c */
L_100d96124:;
    uint64_t v24_6128 = (0x8 > (dispatch_table_101dee418[((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ? 1 : 0)]) ? 0x8 : dispatch_table_101dee418[((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ? 1 : 0)]);  /* 0x100d96128 */
    uint64_t t_6130 = sub_100d7dc8c(v24_6128 sbfiz 0x3, *(uint64_t *)(0xf6 + 0x2a08), *(int32_t *)(0xf6 + 0x2a00), 0x37, 0x59, 0x79);  /* 0x100d96130 */
    *(uint64_t *)(frame + 0x16a) = ((*(uint64_t *)(0xf6 + 0x1fa8)) == 0x0 ? 1 : 0);  /* 0x100d96144 */
    if (((*(uint64_t *)(0xf6 + 0x1fa8)) == 0x0 ) goto L_100d96170;  /* 0x100d96154 */
    goto L_100d96158;  /* 0x100d96154 */
    uint64_t t_6164 = (uint64_t)_memcpy(t_6130, *(uint64_t *)(0xf6 + 0x1fa8), (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3);  /* 0x100d96164 */
    uint64_t t_616c = sub_100d7dea4(*(uint64_t *)(0xf6 + 0x1fa8), *(uint64_t *)(0xf6 + 0x1fa8), (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3, 0x37, 0x59, 0x79);  /* 0x100d9616c */
    *(uint64_t *)(0xf6 + 0x1fa4) = v24_6128;  /* 0x100d96174 */
    *(uint64_t *)(0xf6 + 0x1fa0) = (*(uint32_t *)(0xf6 + 0x1fa0)) & 0x1 + (*(uint32_t *)(0xf6 + 0x1fa0)) | 0x1;  /* 0x100d96190 */
    *(uint64_t *)(frame + 0x13a) = ((*(uint32_t *)(0xf6 + 0x2a04)) < 0xc01 ? 1 : 0);  /* 0x100d961a0 */
    if (((*(uint32_t *)(0xf6 + 0x2a04)) < 0xc01 ) goto L_100d96044;  /* 0x100d961b0 */
    goto L_100d961b4;  /* 0x100d961b0 */
    *(uint64_t *)(frame + 0xda) = ((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ? 1 : 0);  /* 0x100d961c0 */
    if (((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ) goto L_100d961fc;  /* 0x100d961d0 */
    goto L_100d9624c;  /* 0x100d961d0 */
    *(uint64_t *)(0xf6 + 0x2a04) = 0xc01;  /* 0x100d961d8 */
    *(uint64_t *)(frame + 0xda) = ((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ? 1 : 0);  /* 0x100d961e8 */
    if (((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ) goto L_100d961fc;  /* 0x100d961f8 */
    goto L_100d9624c;  /* 0x100d961f8 */
    *(uint8_t *)(*(uint64_t *)(0xf6 + 0x2a08) + *(int32_t *)(0xf6 + 0x2a00)) = 0;  /* 0x100d96200 */
    *(uint64_t *)(frame + 0xba) = ((*(int32_t *)(0xf6 + 0x2a00)) + 0x1 == 0xc01 ? 1 : 0);  /* 0x100d96210 */
    if (((*(int32_t *)(0xf6 + 0x2a00)) + 0x1 == 0xc01 ) goto L_100d9624c;  /* 0x100d96220 */
    goto L_100d96224;  /* 0x100d96220 */
    *(uint8_t *)(*(uint64_t *)(0xf6 + 0x2a08) + (*(int32_t *)(0xf6 + 0x2a00)) + 0x1) = 0;  /* 0x100d96228 */
    *(uint64_t *)(frame + 0xba) = ((*(int32_t *)(0xf6 + 0x2a00)) + 0x1 + 0x1 == 0xc01 ? 1 : 0);  /* 0x100d96238 */
    if (((*(int32_t *)(0xf6 + 0x2a00)) + 0x1 + 0x1 == 0xc01 ) goto L_100d9624c;  /* 0x100d96248 */
    goto L_100d96224;  /* 0x100d96248 */
    *(uint64_t *)(0xf6 + 0x2a00) = 0xc01;  /* 0x100d96250 */
    *(uint64_t *)(frame + 0x9a) = 0x0;  /* 0x100d96268 */
    goto L_100d962d4;  /* dispatch[0] */  /* 0x100d96278 */
    uint64_t t_627c = sub_1018421b4(t_616c, *(uint64_t *)(0xf6 + 0x1fa8), (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3, 0x37, 0x59, 0x79);  /* 0x100d9627c */
    uint64_t t_6288 = sub_100d9ad98(0x1636, 0x200, (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3, 0x37, 0x59, 0x79);  /* 0x100d96288 */
    *(uint64_t *)(frame + 0x6a) = 0x0;  /* 0x100d962a0 */
    goto L_100d962b4;  /* dispatch[0] */  /* 0x100d962b0 */
    *(uint64_t *)(frame + 0x9a) = 0x0;  /* 0x100d962c0 */
    goto L_100d962d4;  /* dispatch[0] */  /* 0x100d962d0 */
    /* 0x100d962f8: dup v0.2s, w20 */
    /* 0x100d962fc: dup v1.2s, w9 */
    /* 0x100d96300: dup v2.2s, w8 */
    /* 0x100d96320: cmeq v2.4s, v2.4s, v3.4s */
    /* 0x100d96324: cmeq v0.4s, v0.4s, v1.4s */
    /* 0x100d96328: uzp1 v0.8h, v0.8h, v2.8h */
    /* 0x100d9632c: xtn v0.8b, v0.8h */
    /* 0x100d96330: umaxv b0, v0.8b */
    /* 0x100d96334: fmov w9, s0 */
    /* 0x100d96338: ccmp w8, #2, #0, hs */
    *(uint64_t *)(frame + 0x8a) = 0x0;  /* 0x100d96348 */
    goto L_100d96360;  /* dispatch[0] */  /* 0x100d9635c */
    *(uint64_t *)(frame + 0x6a) = 0x0;  /* 0x100d96374 */
    goto L_100d962b4;  /* dispatch[0] */  /* 0x100d96384 */
    uint64_t t_6390 = sub_100d9adfc(*(uint64_t *)(0xf6 + 0x40), 0x200, (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3, 0x37, 0x59, 0x79);  /* 0x100d96390 */
    *(uint8_t *)(0xf6) = 0x26e;  /* 0x100d96398 */
    return t_6390;  /* 0x100d963b8 */
}

// ---- 0x100d963bc..0x100d96474 (46 insns) ----
uint64_t sub_100d963bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_63f4;
    uint64_t t_6438;
L_100d963bc:;
    *(uint64_t *)(frame + 0x14) = 0x101dee468;  /* 0x100d963dc */
    uint64_t t_63f4 = sub_100d96474(a0, a1, a2, a3, a4, a5);  /* 0x100d963f4 */
    *(uint64_t *)(0x1020f8000 + 0x6a0) = (x21 == (a0 == 0x0 ? x21 : a0) ? 0 : x21);  /* 0x100d96400 */
    *(uint64_t *)(frame + 0x10) = ((a0 == 0x0 ? x21 : a0) == 0x0 ? 1 : 0);  /* 0x100d96414 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d96420 */
    *(uint64_t *)(frame + 0x0) = 0x4a3;  /* 0x100d96428 */
    if (((a0 == 0x0 ? x21 : a0) == 0x0 ) goto L_100d96460;  /* 0x100d96430 */
    goto L_100d96434;  /* 0x100d96430 */
    uint64_t t_6438 = sub_100e43484((a0 == 0x0 ? x21 : a0), a1, a2, a3, a4, a5);  /* 0x100d96438 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d9645c;  /* 0x100d96454 */
L_100d96458:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d96458 */
L_100d9645c:;
    goto L_100d7dea4;  /* 0x100d9645c */
L_100d96460:;
    return t_6438;  /* 0x100d96470 */
}

// ---- 0x100d96474..0x100d97e20 (1643 insns) ----
uint64_t sub_100d96474(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6b0];
    uint64_t t_7010;
    uint64_t t_7070;
    uint64_t t_70d8;
    uint64_t t_7124;
    uint64_t t_7128;
    uint64_t t_7174;
    uint64_t t_71e8;
    uint64_t t_7338;
    uint64_t t_733c;
    uint64_t t_738c;
    uint64_t t_73dc;
    uint64_t t_7430;
    uint64_t t_7458;
    uint64_t t_7484;
    uint64_t t_74d4;
    uint64_t t_7504;
    uint64_t t_7554;
    uint64_t t_75a4;
    uint64_t t_75f8;
    uint64_t t_7648;
    uint64_t t_7698;
    uint64_t t_774c;
    uint64_t t_7750;
    uint64_t t_77a0;
    uint64_t t_77b0;
    uint64_t t_77dc;
    uint64_t t_784c;
    uint64_t t_78f0;
    uint64_t t_7940;
    uint64_t t_7950;
    uint64_t t_795c;
    uint64_t t_7988;
    uint64_t t_7998;
    uint64_t t_7a38;
    uint64_t t_7a88;
    uint64_t t_7ad8;
    uint64_t t_7ae8;
    uint64_t t_7b14;
    uint64_t t_7b6c;
    uint64_t t_7bdc;
    uint64_t t_7c2c;
    uint64_t t_7c84;
    uint64_t t_7cd4;
    uint64_t t_7d24;
    uint64_t t_7d74;
    uint64_t t_7de8;
    uint64_t t_7e10;
    uint64_t t_7e14;
    uint64_t t_7e18;
    uint64_t t_7e1c;
L_100d96474:;
    *(uint64_t *)(frame + 0x624) = 0x101dee478;  /* 0x100d9649c */
    *(uint64_t *)(frame + 0x620) = ((*(uint32_t *)(0x102081878)) == 0x0 ? 1 : 0);  /* 0x100d964b4 */
    *(uint64_t *)(frame + 0x610) = 0x4a5;  /* 0x100d964cc */
    *(uint64_t *)(frame + 0x604) = 0x101dee488;  /* 0x100d964d0 */
    *(uint64_t *)(frame + 0x5f4) = 0x101dee498;  /* 0x100d964e4 */
    *(uint64_t *)(frame + 0x5e4) = 0x101dee4a8;  /* 0x100d964e8 */
    *(uint64_t *)(frame + 0x5d4) = 0x101dee4b8;  /* 0x100d964fc */
    *(uint64_t *)(frame + 0x5c4) = 0x101dee4c8;  /* 0x100d96500 */
    *(uint64_t *)(frame + 0x5b4) = 0x101dee4d8;  /* 0x100d96514 */
    *(uint64_t *)(frame + 0x5a4) = 0x101dee4e8;  /* 0x100d96518 */
    *(uint64_t *)(frame + 0x614) = 0x101dd9c30;  /* 0x100d9652c */
    *(uint64_t *)(frame + 0x594) = 0x101dee4f8;  /* 0x100d96530 */
    *(uint64_t *)(frame + 0x580) = 0x4b0;  /* 0x100d96538 */
    *(uint64_t *)(frame + 0x584) = 0x101dd9c30;  /* 0x100d96544 */
    *(uint64_t *)(frame + 0x574) = 0x101dee508;  /* 0x100d96548 */
    *(uint64_t *)(frame + 0x564) = 0x101dee518;  /* 0x100d96554 */
    *(uint64_t *)(frame + 0x550) = 0x4b3;  /* 0x100d9655c */
    *(uint64_t *)(frame + 0x544) = 0x101dee528;  /* 0x100d96568 */
    *(uint64_t *)(frame + 0x554) = 0x101dd9c30;  /* 0x100d96574 */
    *(uint64_t *)(frame + 0x534) = 0x101dee538;  /* 0x100d96578 */
    *(uint64_t *)(frame + 0x524) = 0x101dee548;  /* 0x100d96584 */
    *(uint64_t *)(frame + 0x510) = 0x4b7;  /* 0x100d9658c */
    *(uint64_t *)(frame + 0x504) = 0x101dee558;  /* 0x100d96598 */
    *(uint64_t *)(frame + 0x514) = 0x101dd9c30;  /* 0x100d965a4 */
    *(uint64_t *)(frame + 0x4f4) = 0x101dee568;  /* 0x100d965a8 */
    *(uint64_t *)(frame + 0x4e0) = 0x4ba;  /* 0x100d965b0 */
    *(uint64_t *)(frame + 0x4e4) = 0x101dd9c30;  /* 0x100d965bc */
    *(uint64_t *)(frame + 0x4d4) = 0x101dee578;  /* 0x100d965c0 */
    *(uint64_t *)(frame + 0x4c4) = 0x101dee588;  /* 0x100d965cc */
    *(uint64_t *)(frame + 0x4b4) = 0x101dd9c30;  /* 0x100d965d0 */
    *(uint64_t *)(frame + 0x4b0) = 0x4bf;  /* 0x100d965d8 */
    *(uint64_t *)(frame + 0x4a4) = 0x101dee598;  /* 0x100d965e4 */
    *(uint64_t *)(frame + 0x494) = 0x101dd9c30;  /* 0x100d965e8 */
    *(uint64_t *)(frame + 0x490) = 0x4c2;  /* 0x100d965f0 */
    *(uint64_t *)(frame + 0x484) = 0x101dee5a8;  /* 0x100d965fc */
    *(uint64_t *)(frame + 0x470) = 0x4c1;  /* 0x100d96604 */
    *(uint64_t *)(frame + 0x464) = 0x101dee5b8;  /* 0x100d96610 */
    *(uint64_t *)(frame + 0x474) = 0x101dd9c30;  /* 0x100d9661c */
    *(uint64_t *)(frame + 0x454) = 0x101dee5c8;  /* 0x100d96620 */
    *(uint64_t *)(frame + 0x440) = 0x4c4;  /* 0x100d96628 */
    *(uint64_t *)(frame + 0x444) = 0x101dd9c30;  /* 0x100d96634 */
    *(uint64_t *)(frame + 0x434) = 0x101dee5d8;  /* 0x100d96638 */
    *(uint64_t *)(frame + 0x420) = 0x4c6;  /* 0x100d96640 */
    *(uint64_t *)(frame + 0x424) = 0x101dd9c30;  /* 0x100d9664c */
    *(uint64_t *)(frame + 0x414) = 0x101dee5e8;  /* 0x100d96650 */
    *(uint64_t *)(frame + 0x400) = 0x4c8;  /* 0x100d96658 */
    *(uint64_t *)(frame + 0x404) = 0x101dd9c30;  /* 0x100d96664 */
    *(uint64_t *)(frame + 0x3f4) = 0x101dee5f8;  /* 0x100d96668 */
    *(uint64_t *)(frame + 0x3e0) = 0x4ca;  /* 0x100d96670 */
    *(uint64_t *)(frame + 0x3e4) = 0x101dd9c30;  /* 0x100d9667c */
    *(uint64_t *)(frame + 0x3d4) = 0x101dee608;  /* 0x100d96680 */
    *(uint64_t *)(frame + 0x3c0) = 0x4cc;  /* 0x100d96688 */
    *(uint64_t *)(frame + 0x3c4) = 0x101dd9c30;  /* 0x100d96694 */
    *(uint64_t *)(frame + 0x3b4) = 0x101dee618;  /* 0x100d96698 */
    *(uint64_t *)(frame + 0x3a0) = 0x4ce;  /* 0x100d966a0 */
    *(uint64_t *)(frame + 0x3a4) = 0x101dd9c30;  /* 0x100d966ac */
    *(uint64_t *)(frame + 0x394) = 0x101dee628;  /* 0x100d966b0 */
    *(uint64_t *)(frame + 0x380) = 0x4d0;  /* 0x100d966b8 */
    *(uint64_t *)(frame + 0x384) = 0x101dd9c30;  /* 0x100d966c4 */
    *(uint64_t *)(frame + 0x374) = 0x101dee638;  /* 0x100d966c8 */
    *(uint64_t *)(frame + 0x360) = 0x4d2;  /* 0x100d966d0 */
    *(uint64_t *)(frame + 0x364) = 0x101dd9c30;  /* 0x100d966dc */
    *(uint64_t *)(frame + 0x354) = 0x101dee648;  /* 0x100d966e0 */
    *(uint64_t *)(frame + 0x340) = 0x4d4;  /* 0x100d966e8 */
    *(uint64_t *)(frame + 0x344) = 0x101dd9c30;  /* 0x100d966f4 */
    *(uint64_t *)(frame + 0x334) = 0x101dee658;  /* 0x100d966f8 */
    *(uint64_t *)(frame + 0x320) = 0x4d6;  /* 0x100d96700 */
    *(uint64_t *)(frame + 0x324) = 0x101dd9c30;  /* 0x100d9670c */
    *(uint64_t *)(frame + 0x314) = 0x101dee668;  /* 0x100d96710 */
    *(uint64_t *)(frame + 0x300) = 0x4da;  /* 0x100d96718 */
    *(uint64_t *)(frame + 0x304) = 0x101dd9c30;  /* 0x100d96724 */
    *(uint64_t *)(frame + 0x2f4) = 0x101dee678;  /* 0x100d96728 */
    *(uint64_t *)(frame + 0x2e0) = 0x4dd;  /* 0x100d96730 */
    *(uint64_t *)(frame + 0x2e4) = 0x101dd9c30;  /* 0x100d9673c */
    *(uint64_t *)(frame + 0x2d4) = 0x101dee688;  /* 0x100d96740 */
    *(uint64_t *)(frame + 0x2c0) = 0x4dc;  /* 0x100d96748 */
    *(uint64_t *)(frame + 0x2c4) = 0x101dd9c30;  /* 0x100d96754 */
    *(uint64_t *)(frame + 0x2b4) = 0x101dee698;  /* 0x100d96758 */
    *(uint64_t *)(frame + 0x2a4) = 0x101dee6a8;  /* 0x100d96764 */
    *(uint64_t *)(frame + 0x294) = 0x101dd9c30;  /* 0x100d96768 */
    *(uint64_t *)(frame + 0x290) = 0x4df;  /* 0x100d96770 */
    *(uint64_t *)(frame + 0x284) = 0x101dee6b8;  /* 0x100d9677c */
    *(uint64_t *)(frame + 0x274) = 0x101dd9c30;  /* 0x100d96780 */
    *(uint64_t *)(frame + 0x270) = 0x4e1;  /* 0x100d96788 */
    *(uint64_t *)(frame + 0x264) = 0x101dee6c8;  /* 0x100d96794 */
    *(uint64_t *)(frame + 0x254) = 0x101dd9c30;  /* 0x100d96798 */
    *(uint64_t *)(frame + 0x250) = 0x4e5;  /* 0x100d967a0 */
    *(uint64_t *)(frame + 0x244) = 0x101dee6d8;  /* 0x100d967ac */
    *(uint64_t *)(frame + 0x234) = 0x101dd9c30;  /* 0x100d967b0 */
    *(uint64_t *)(frame + 0x230) = 0x4ea;  /* 0x100d967b8 */
    *(uint64_t *)(frame + 0x224) = 0x101dee6e8;  /* 0x100d967c4 */
    *(uint64_t *)(frame + 0x210) = 0x4e9;  /* 0x100d967cc */
    *(uint64_t *)(frame + 0x204) = 0x101dee6f8;  /* 0x100d967d8 */
    *(uint64_t *)(frame + 0x214) = 0x101dd9c30;  /* 0x100d967e4 */
    *(uint64_t *)(frame + 0x1f4) = 0x101dee708;  /* 0x100d967e8 */
    *(uint64_t *)(frame + 0x1e0) = 0x4ec;  /* 0x100d967f0 */
    *(uint64_t *)(frame + 0x1e4) = 0x101dd9c30;  /* 0x100d967fc */
    *(uint64_t *)(frame + 0x1d4) = 0x101dee718;  /* 0x100d96800 */
    *(uint64_t *)(frame + 0x1c0) = 0x4f0;  /* 0x100d96808 */
    *(uint64_t *)(frame + 0x1c4) = 0x101dd9c30;  /* 0x100d96814 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dee728;  /* 0x100d96818 */
    *(uint64_t *)(frame + 0x1a0) = 0x4f5;  /* 0x100d96820 */
    *(uint64_t *)(frame + 0x1a4) = 0x101dd9c30;  /* 0x100d9682c */
    *(uint64_t *)(frame + 0x194) = 0x101dee738;  /* 0x100d96830 */
    *(uint64_t *)(frame + 0x180) = 0x4f4;  /* 0x100d96838 */
    *(uint64_t *)(frame + 0x184) = 0x101dd9c30;  /* 0x100d96844 */
    *(uint64_t *)(frame + 0x174) = 0x101dee748;  /* 0x100d96848 */
    *(uint64_t *)(frame + 0x164) = 0x101dee758;  /* 0x100d96854 */
    *(uint64_t *)(frame + 0x154) = 0x101dd9c30;  /* 0x100d96858 */
    *(uint64_t *)(frame + 0x150) = 0x4f7;  /* 0x100d96860 */
    *(uint64_t *)(frame + 0x144) = 0x101dee768;  /* 0x100d9686c */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100d96870 */
    *(uint64_t *)(frame + 0x130) = 0x4f9;  /* 0x100d96878 */
    *(uint64_t *)(frame + 0x124) = 0x101dee778;  /* 0x100d96884 */
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100d96888 */
    *(uint64_t *)(frame + 0x110) = 0x4fb;  /* 0x100d96890 */
    *(uint64_t *)(frame + 0x104) = 0x101dee788;  /* 0x100d9689c */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100d968a0 */
    *(uint64_t *)(frame + 0xf0) = 0x4fd;  /* 0x100d968a8 */
    *(uint64_t *)(frame + 0xe4) = 0x101dee798;  /* 0x100d968b4 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100d968b8 */
    *(uint64_t *)(frame + 0xd0) = 0x4ff;  /* 0x100d968c0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dee7a8;  /* 0x100d968cc */
    *(uint64_t *)(frame + 0xb0) = 0x501;  /* 0x100d968d4 */
    *(uint64_t *)(frame + 0xa4) = 0x101dee7b8;  /* 0x100d968e0 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d968ec */
    *(uint64_t *)(frame + 0x94) = 0x101dee7c8;  /* 0x100d968f0 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d968f4 */
    *(uint64_t *)(frame + 0x80) = 0x504;  /* 0x100d968fc */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d96900 */
    *(uint64_t *)(frame + 0x70) = 0x505;  /* 0x100d96908 */
    *(uint64_t *)(frame + 0x64) = 0x101dee7d8;  /* 0x100d96914 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d96918 */
    *(uint64_t *)(frame + 0x50) = 0x507;  /* 0x100d96920 */
    *(uint64_t *)(frame + 0x44) = 0x101dee7e8;  /* 0x100d9692c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d96930 */
    *(uint64_t *)(frame + 0x30) = 0x509;  /* 0x100d96938 */
    *(uint64_t *)(frame + 0x24) = 0x101dee7f8;  /* 0x100d96944 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d96948 */
    *(uint64_t *)(frame + 0x10) = 0x50b;  /* 0x100d96950 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d96954 */
    *(uint64_t *)(frame + 0x0) = 0x50c;  /* 0x100d96960 */
    if (((*(uint32_t *)(0x102081878)) == 0x0 ) goto L_100d96998;  /* 0x100d96968 */
    goto L_100d9696c;  /* 0x100d96968 */
    *(uint64_t *)(0x102081878) = 0x1;  /* 0x100d96970 */
    /* ldr x8, [x19 + 0x98] (untracked base) */
    *(uint64_t *)(frame + 0x600) = (x0 == 0x0 ? 1 : 0);  /* 0x100d96984 */
    if ((x0 == 0x0 ) goto L_100d97048;  /* 0x100d96994 */
    goto L_100d97008;  /* 0x100d96994 */
    *(uint8_t *)(0x101dbc5a0) = 0x46;  /* 0x100d969b4 */
    *(uint8_t *)(0x101dbc5a0 + 0x1) = 0x7f;  /* 0x100d969cc */
    *(uint8_t *)(0x101dbc5a0 + 0x2) = 0x72;  /* 0x100d969e0 */
    *(uint8_t *)(0x101dbc5a0 + 0x3) = 0xdc & (0x23 | ~ 0x44);  /* 0x100d96a00 */
    *(uint8_t *)(0x101dbc5a0 + 0x4) = 0x6f;  /* 0x100d96a10 */
    *(uint8_t *)(0x101dbc5a0 + 0x5) = 0x74;  /* 0x100d96a20 */
    *(uint8_t *)(0x101dbc5a0 + 0x6) = 0x77;  /* 0x100d96a38 */
    *(uint8_t *)(0x101dbc5a0 + 0x7) = 0x22222274;  /* 0x100d96a44 */
    *(uint8_t *)(0x101dbc5a0 + 0x8) = 0x6f;  /* 0x100d96a50 */
    *(uint8_t *)(0x101dbc5a0 + 0x9) = (0xdc & ~ 0xfc) | 0x20;  /* 0x100d96a64 */
    *(uint8_t *)(0x101dbc5a0 + 0xa) = (0xa7 & ~ 0xd4) | 0x50;  /* 0x100d96a80 */
    *(uint8_t *)(0x101dbc5a0 + 0xb) = 0x68;  /* 0x100d96a90 */
    *(uint8_t *)(0x101dbc5a0 + 0xc) = 0xffffff75;  /* 0x100d96a9c */
    *(uint8_t *)(0x101dbc5a0 + 0xd) = (0x4b & ~ 0x3f) | 0x34;  /* 0x100d96ab8 */
    *(uint8_t *)(0x101dbc5a0 + 0xe) = 0x66;  /* 0x100d96ad0 */
    *(uint8_t *)(0x101dbc5a0 + 0xf) = 0x6f;  /* 0x100d96adc */
    *(uint8_t *)(0x101dbc5a0 + 0x10) = (0x47 & ~ 0x30) | 0x30;  /* 0x100d96af8 */
    *(uint8_t *)(0x101dbc5a0 + 0x11) = 0x6e;  /* 0x100d96b0c */
    *(uint8_t *)(0x101dbc5a0 + 0x12) = 0xffffffffffffffaa;  /* 0x100d96b20 */
    *(uint8_t *)(0x101dbc5a0 + 0x13) = 0x52;  /* 0x100d96b2c */
    *(uint8_t *)(0x101dbc5a0 + 0x14) = 0xba & (0xd7 | ~ 0xb2);  /* 0x100d96b4c */
    *(uint8_t *)(0x101dbc5a0 + 0x15) = 0xed;  /* 0x100d96b64 */
    *(uint8_t *)(0x101dbc5a0 + 0x16) = 0x64;  /* 0x100d96b74 */
    *(uint8_t *)(0x101dbc5a0 + 0x17) = 0x6d;  /* 0x100d96b8c */
    *(uint8_t *)(0x101dbc5a0 + 0x18) = 0x71;  /* 0x100d96ba8 */
    *(uint8_t *)(0x101dbc5a0 + 0x19) = 0xb8;  /* 0x100d96bc4 */
    *(uint8_t *)(0x101dbc5a0 + 0x1a) = 0xffffff72;  /* 0x100d96bd0 */
    *(uint8_t *)(0x101dbc5a0 + 0x1b) = 0x7c;  /* 0x100d96be4 */
    *(uint8_t *)(0x101dbc5a0 + 0x1c) = 0x7e;  /* 0x100d96bfc */
    *(uint8_t *)(0x101dbc5a0 + 0x1d) = 0x61;  /* 0x100d96c08 */
    *(uint8_t *)(0x101dbc5a0 + 0x1e) = 0x67;  /* 0x100d96c1c */
    *(uint8_t *)(0x101dbc5a0 + 0x1f) = 0x6b;  /* 0x100d96c2c */
    *(uint8_t *)(0x101dbc5a0 + 0x20) = 0xffffff65;  /* 0x100d96c38 */
    *(uint8_t *)(0x101dbc5a0 + 0x21) = (0xf2 & ~ 0x9c) | 0xc;  /* 0x100d96c54 */
    *(uint8_t *)(0x101dbc5a0 + 0x22) = 0x64;  /* 0x100d96c64 */
    *(uint8_t *)(0x101dbc5a0 + 0x23) = (0x25 & ~ 0x1a) | 0x1a;  /* 0x100d96c7c */
    *(uint8_t *)(0x101dbc5a0 + 0x24) = 0xee;  /* 0x100d96c94 */
    *(uint8_t *)(0x101dbc540) = 0x46;  /* 0x100d96cb4 */
    *(uint8_t *)(0x101dbc540 + 0x1) = (0x75 & ~ 0xd1) | 0x80 ^ 0xcb;  /* 0x100d96cd8 */
    *(uint8_t *)(0x101dbc540 + 0x2) = 0x9f & (0xe4 | ~ 0x96);  /* 0x100d96cf8 */
    *(uint8_t *)(0x101dbc540 + 0x3) = 0x67;  /* 0x100d96d08 */
    *(uint8_t *)(0x101dbc540 + 0x4) = 0x18;  /* 0x100d96d24 */
    *(uint8_t *)(0x101dbc540 + 0x5) = (0x19 & ~ 0x4c) | 0x44 ^ 0x21;  /* 0x100d96d48 */
    *(uint8_t *)(0x101dbc540 + 0x6) = 0x22;  /* 0x100d96d5c */
    *(uint8_t *)(0x101dbc540 + 0x7) = (0x3d & ~ 0xdf) | 0xc2 ^ 0x96;  /* 0x100d96d80 */
    *(uint8_t *)(0x101dbc540 + 0x8) = 0xac;  /* 0x100d96da0 */
    *(uint8_t *)(0x101dbc540 + 0x9) = 0x20;  /* 0x100d96db0 */
    *(uint8_t *)(0x101dbc540 + 0xa) = 0x7b;  /* 0x100d96dc8 */
    *(uint8_t *)(0x101dbc540 + 0xb) = 0x68;  /* 0x100d96dd8 */
    *(uint8_t *)(0x101dbc540 + 0xc) = (0x21 & ~ 0x54) | 0x54;  /* 0x100d96df0 */
    *(uint8_t *)(0x101dbc540 + 0xd) = 0x74;  /* 0x100d96dfc */
    *(uint8_t *)(0x101dbc540 + 0xe) = 0x64;  /* 0x100d96e08 */
    *(uint8_t *)(0x101dbc540 + 0xf) = (0xa8 & ~ 0xc7) | 0x47;  /* 0x100d96e20 */
    *(uint8_t *)(0x101dbc540 + 0x10) = (0xa6 & ~ 0xe4) | 0x40 ^ 0x35;  /* 0x100d96e44 */
    *(uint8_t *)(0x101dbc540 + 0x11) = 0xaaaaaa6e;  /* 0x100d96e50 */
    *(uint8_t *)(0x101dbc540 + 0x12) = 0xffffffffffffffff;  /* 0x100d96e64 */
    *(uint8_t *)(0x101dbc540 + 0x13) = (0xb & ~ 0x5b) | 0x50;  /* 0x100d96e7c */
    *(uint8_t *)(0x101dbc540 + 0x14) = (0x60 & ~ 0xc) | 0xc;  /* 0x100d96e94 */
    *(uint8_t *)(0x101dbc540 + 0x15) = 0x61;  /* 0x100d96ea4 */
    *(uint8_t *)(0x101dbc540 + 0x16) = 0x7c;  /* 0x100d96eb8 */
    *(uint8_t *)(0x101dbc540 + 0x17) = 0x76;  /* 0x100d96ed0 */
    *(uint8_t *)(0x101dbc540 + 0x18) = (0x8a & ~ 0x20) | 0x20 ^ 0xc5;  /* 0x100d96eec */
    *(uint8_t *)(0x101dbc540 + 0x19) = 0xffffff72;  /* 0x100d96ef8 */
    *(uint8_t *)(0x101dbc540 + 0x1a) = 0x6f;  /* 0x100d96f0c */
    *(uint8_t *)(0x101dbc540 + 0x1b) = 0x20;  /* 0x100d96f1c */
    *(uint8_t *)(0x101dbc540 + 0x1c) = (0xc8 & ~ 0x80) | 0x0 ^ 0x2a;  /* 0x100d96f40 */
    *(uint8_t *)(0x101dbc540 + 0x1d) = 0x61;  /* 0x100d96f50 */
    /* 0x100d96f5c: bfxil w16, w10, #0, #4 */
    *(uint8_t *)(0x101dbc540 + 0x1e) = 0x93;  /* 0x100d96f60 */
    *(uint8_t *)(0x101dbc540 + 0x1f) = (0x75 & ~ 0x1e) | 0xa;  /* 0x100d96f74 */
    *(uint8_t *)(0x101dbc540 + 0x20) = 0x75;  /* 0x100d96f88 */
    *(uint8_t *)(0x101dbc540 + 0x21) = (0xb9 | ~ 0x28) & 0x6e;  /* 0x100d96fa4 */
    *(uint8_t *)(0x101dbc540 + 0x22) = 0x64;  /* 0x100d96fb0 */
    *(uint8_t *)(0x101dbc540 + 0x23) = 0x3f;  /* 0x100d96fc0 */
    *(uint8_t *)(0x101dbc540 + 0x24) = 0x46 | (0xb9 & ~ 0x46);  /* 0x100d96fd8 */
    *(uint64_t *)(dispatch_table_101dee488[(x0 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100d96fe0 */
    /* ldr x8, [x19 + 0x98] (untracked base) */
    *(uint64_t *)(frame + 0x600) = (x0 == 0x0 ? 1 : 0);  /* 0x100d96ff4 */
    if ((x0 == 0x0 ) goto L_100d97048;  /* 0x100d97004 */
    goto L_100d97008;  /* 0x100d97004 */
    uint64_t t_7010 = sub_100d8ab40(0x101dbc540, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97010 */
    *(uint64_t *)(frame + 0x5f0) = t_7010;  /* 0x100d97014 */
    goto *(dispatch_101dee498[t_7010]);  /* table 101dee498, 64 entries; first: 0x100d97048, 0x100d97028, 0x100d97e10, 0x100d97048, 0x100d97068, 0x100d970a8 ... */  /* 0x100d97024 */
    /* ldr x8, [x19 + 0x98] (untracked base) */
    *(uint64_t *)(frame + 0x5e0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97034 */
    if ((x0 == 0x0 ) goto L_100d97048;  /* 0x100d97044 */
    goto L_100d97e10;  /* 0x100d97044 */
    /* ldr x8, [x19 + 0xa0] (untracked base) */
    *(uint64_t *)(frame + 0x5d0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97054 */
    if ((x0 == 0x0 ) goto L_100d970a8;  /* 0x100d97064 */
    goto L_100d97068;  /* 0x100d97064 */
    uint64_t t_7070 = sub_100d8ab40(0x101dbc5a0, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97070 */
    *(uint64_t *)(frame + 0x5c0) = t_7070;  /* 0x100d97074 */
    goto *(dispatch_101dee4c8[t_7070]);  /* table 101dee4c8, 64 entries; first: 0x100d970a8, 0x100d97088, 0x100d97e14, 0x100d970a8, 0x100d970d0, 0x100d9714c ... */  /* 0x100d97084 */
    /* ldr x8, [x19 + 0xa0] (untracked base) */
    *(uint64_t *)(frame + 0x5b0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97094 */
    if ((x0 == 0x0 ) goto L_100d970a8;  /* 0x100d970a4 */
    goto L_100d97e14;  /* 0x100d970a4 */
    /* ldrsw x8, [x19 + 0x1130] (untracked base) */
    *(uint64_t *)(frame + 0x5a0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d970bc */
    if ((x0 == 0x0 ) goto L_100d9714c;  /* 0x100d970cc */
    goto L_100d970d0;  /* 0x100d970cc */
    uint64_t t_70d8 = sub_100d9b09c(x20, 0xde, 0xc2, a3, a4, a5);  /* 0x100d970d8 */
    /* ldr w8, [x20 + 0x2d4] (untracked base) */
    *(uint64_t *)(frame + 0x560) = (x0 == 0x0 ? 1 : 0);  /* 0x100d970e8 */
    if ((x0 == 0x0 ) goto L_100d9711c;  /* 0x100d970f8 */
    goto L_100d970fc;  /* 0x100d970f8 */
    *(uint64_t *)(frame + 0x540) = ((x22 + 0x8) == (x22 + x0) ? 1 : 0);  /* 0x100d97108 */
    if (((x22 + 0x8) == (x22 + x0) ) goto L_100d9714c;  /* 0x100d97118 */
    goto L_100d970d0;  /* 0x100d97118 */
    /* [x20 + 0x50] = 0; (untracked base) */  /* 0x100d9711c */
    uint64_t t_7124 = sub_100c5c3c0(x20, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97124 */
    uint64_t t_7128 = sub_100d7dea4(t_7124, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97128 */
    *(uint64_t *)(frame + 0x540) = ((x22 + 0x8) + 0x8 == (x22 + x0) ? 1 : 0);  /* 0x100d97138 */
    if (((x22 + 0x8) + 0x8 == (x22 + x0) ) goto L_100d9714c;  /* 0x100d97148 */
    goto L_100d970d0;  /* 0x100d97148 */
    /* ldr x0, [x19 + 0x11b8] (untracked base) */
    *(uint64_t *)(frame + 0x590) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97158 */
    if ((x0 == 0x0 ) goto L_100d97194;  /* 0x100d97168 */
    goto L_100d9716c;  /* 0x100d97168 */
    /* 0x100d9716c: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x11b0] = d0; (untracked base) */  /* 0x100d97170 */
    uint64_t t_7174 = sub_100d7dea4(x0, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97174 */
    /* [x19 + 0x11b8] = 0; (untracked base) */  /* 0x100d97178 */
    /* ldrb w8, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x570) = x0;  /* 0x100d97180 */
    goto *(dispatch_101dee508[x0]);  /* table 101dee508, 64 entries; first: 0x100d97d84, 0x100d971ac, 0x100d970fc, 0x100d9711c, 0x100d970d0, 0x100d9714c ... */  /* 0x100d97190 */
    /* ldrb w8, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x570) = x0;  /* 0x100d97198 */
    goto *(dispatch_101dee508[x0]);  /* table 101dee508, 64 entries; first: 0x100d97d84, 0x100d971ac, 0x100d970fc, 0x100d9711c, 0x100d970d0, 0x100d9714c ... */  /* 0x100d971a8 */
    /* ldrb w8, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x530) = x0;  /* 0x100d971b4 */
    goto *(dispatch_101dee538[x0]);  /* table 101dee538, 64 entries; first: 0x100d97214, 0x100d971c8, 0x100d971e8, 0x100d97214, 0x100d9723c, 0x100d972ac ... */  /* 0x100d971c4 */
    /* ldr x0, [x19 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x520) = (x0 == 0x0 ? 1 : 0);  /* 0x100d971d4 */
    if ((x0 == 0x0 ) goto L_100d97214;  /* 0x100d971e4 */
    goto L_100d971e8;  /* 0x100d971e4 */
    uint64_t t_71e8 = sub_100d9b310(x0, 0xde, 0xc2, a3, a4, a5);  /* 0x100d971e8 */
    /* ldrsw x8, [x19 + 0x26f8] (untracked base) */
    *(uint64_t *)(frame + 0x500) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97200 */
    if ((x0 == 0x0 ) goto L_100d972ac;  /* 0x100d97210 */
    goto L_100d9723c;  /* 0x100d97210 */
    /* ldrsw x8, [x19 + 0x26f8] (untracked base) */
    *(uint64_t *)(frame + 0x500) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97228 */
    if ((x0 == 0x0 ) goto L_100d972ac;  /* 0x100d97238 */
    goto L_100d9723c;  /* 0x100d97238 */
    /* ldr w8, [x20 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x4f0) = (x0 == 0x6 ? 1 : 0);  /* 0x100d97248 */
    if ((x0 == 0x6 ) goto L_100d9727c;  /* 0x100d97258 */
    goto L_100d9725c;  /* 0x100d97258 */
    *(uint64_t *)(frame + 0x4d0) = ((x20 + 0x20) == (x20 + x0) ? 1 : 0);  /* 0x100d97268 */
    if (((x20 + 0x20) == (x20 + x0) ) goto L_100d972ac;  /* 0x100d97278 */
    goto L_100d9723c;  /* 0x100d97278 */
    /* indirect call through *(uint64_t *)((x20 + 0x20) + 0x10) */  /* 0x100d97288 */
    *(uint64_t *)(frame + 0x4d0) = ((x20 + 0x20) + 0x20 == (x20 + x0) ? 1 : 0);  /* 0x100d97298 */
    if (((x20 + 0x20) + 0x20 == (x20 + x0) ) goto L_100d972ac;  /* 0x100d972a8 */
    goto L_100d9723c;  /* 0x100d972a8 */
    /* ldr w8, [x19 + 0x1400] (untracked base) */
    *(uint64_t *)(frame + 0x4c0) = (x0 > 0x0 ? 1 : 0);  /* 0x100d972b8 */
    if ((x0 > 0x0 ) goto L_100d972cc;  /* 0x100d972c8 */
    goto L_100d97364;  /* 0x100d972c8 */
    /* ldr x9, [x19 + 0x1408] (untracked base) */
    *(uint64_t *)(frame + 0x480) = ((*(uint64_t *)(x0 + xzr)) == 0x0 ? 1 : 0);  /* 0x100d972e0 */
    if (((*(uint64_t *)(x0 + xzr)) == 0x0 ) goto L_100d972f4;  /* 0x100d972f0 */
    goto L_100d97338;  /* 0x100d972f0 */
    *(uint64_t *)(frame + 0x460) = (0x1 < x0 ? 1 : 0);  /* 0x100d97300 */
    if ((0x1 < x0 ) goto L_100d97314;  /* 0x100d97310 */
    goto L_100d97364;  /* 0x100d97310 */
    /* ldr x9, [x19 + 0x1408] (untracked base) */
    *(uint64_t *)(frame + 0x480) = ((*(uint64_t *)(x0 + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d97324 */
    if (((*(uint64_t *)(x0 + 0x1)) == 0x0 ) goto L_100d972f4;  /* 0x100d97334 */
    goto L_100d97338;  /* 0x100d97334 */
    uint64_t t_7338 = sub_100d9c90c(*(uint64_t *)(x0 + 0x1), x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97338 */
    uint64_t t_733c = sub_100d7dea4(t_7338, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9733c */
    /* ldr w8, [x19 + 0x1400] (untracked base) */
    *(uint64_t *)(frame + 0x460) = (0x2 < x0 ? 1 : 0);  /* 0x100d97350 */
    if ((0x2 < x0 ) goto L_100d97314;  /* 0x100d97360 */
    goto L_100d97364;  /* 0x100d97360 */
    /* ldr x0, [x19 + 0x1408] (untracked base) */
    *(uint64_t *)(frame + 0x4a0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97370 */
    if ((x0 == 0x0 ) goto L_100d9757c;  /* 0x100d97380 */
    goto L_100d97384;  /* 0x100d97380 */
    /* 0x100d97384: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1400] = d0; (untracked base) */  /* 0x100d97388 */
    uint64_t t_738c = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9738c */
    /* [x19 + 0x1408] = 0; (untracked base) */  /* 0x100d97390 */
    /* ldr x0, [x19 + 0x1418] (untracked base) */
    *(uint64_t *)(frame + 0x450) = (x0 == 0x0 ? 1 : 0);  /* 0x100d973a0 */
    if ((x0 == 0x0 ) goto L_100d973b4;  /* 0x100d973b0 */
    goto L_100d9759c;  /* 0x100d973b0 */
    /* ldr x0, [x19 + 0x1428] (untracked base) */
    *(uint64_t *)(frame + 0x430) = (x0 == 0x0 ? 1 : 0);  /* 0x100d973c0 */
    if ((x0 == 0x0 ) goto L_100d975cc;  /* 0x100d973d0 */
    goto L_100d973d4;  /* 0x100d973d0 */
    /* 0x100d973d4: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1420] = d0; (untracked base) */  /* 0x100d973d8 */
    uint64_t t_73dc = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d973dc */
    /* [x19 + 0x1428] = 0; (untracked base) */  /* 0x100d973e0 */
    /* [x19 + 0x1460] = 0; (untracked base) */  /* 0x100d973e4 */
    /* ldr x0, [x19 + 0x1438] (untracked base) */
    *(uint64_t *)(frame + 0x410) = (x0 == 0x0 ? 1 : 0);  /* 0x100d973f4 */
    if ((x0 == 0x0 ) goto L_100d97408;  /* 0x100d97404 */
    goto L_100d975f0;  /* 0x100d97404 */
    /* ldr x0, [x19 + 0x1448] (untracked base) */
    *(uint64_t *)(frame + 0x3f0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97414 */
    if ((x0 == 0x0 ) goto L_100d97438;  /* 0x100d97424 */
    goto L_100d97428;  /* 0x100d97424 */
    /* 0x100d97428: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1440] = d0; (untracked base) */  /* 0x100d9742c */
    uint64_t t_7430 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97430 */
    /* [x19 + 0x1448] = 0; (untracked base) */  /* 0x100d97434 */
    /* [x19 + 0x1fb8] = 0; (untracked base) */  /* 0x100d97438 */
    /* [x19 + 0x14f8] = 0; (untracked base) */  /* 0x100d9743c */
    /* [x19 + 0x1480] = 0; (untracked base) */  /* 0x100d97440 */
    /* 0x100d97448: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x0] = q0; (untracked base) */  /* 0x100d97450 */
    uint64_t t_7458 = sub_100d9b5d4(x19 + 0x1c98, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97458 */
    /* ldr x0, [x19 + 0x1f18] (untracked base) */
    *(uint64_t *)(frame + 0x3d0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97468 */
    if ((x0 == 0x0 ) goto L_100d97620;  /* 0x100d97478 */
    goto L_100d9747c;  /* 0x100d97478 */
    /* 0x100d9747c: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f10] = d0; (untracked base) */  /* 0x100d97480 */
    uint64_t t_7484 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97484 */
    /* [x19 + 0x1f18] = 0; (untracked base) */  /* 0x100d97488 */
    /* ldr x0, [x19 + 0x1f28] (untracked base) */
    *(uint64_t *)(frame + 0x3b0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97498 */
    if ((x0 == 0x0 ) goto L_100d974ac;  /* 0x100d974a8 */
    goto L_100d97640;  /* 0x100d974a8 */
    /* ldr x0, [x19 + 0x1f38] (untracked base) */
    *(uint64_t *)(frame + 0x390) = (x0 == 0x0 ? 1 : 0);  /* 0x100d974b8 */
    if ((x0 == 0x0 ) goto L_100d974dc;  /* 0x100d974c8 */
    goto L_100d974cc;  /* 0x100d974c8 */
    /* 0x100d974cc: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f30] = d0; (untracked base) */  /* 0x100d974d0 */
    uint64_t t_74d4 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d974d4 */
    /* [x19 + 0x1f38] = 0; (untracked base) */  /* 0x100d974d8 */
    /* ldr x0, [x19 + 0x1f78] (untracked base) */
    *(uint64_t *)(frame + 0x370) = (x0 == 0x0 ? 1 : 0);  /* 0x100d974e8 */
    if ((x0 == 0x0 ) goto L_100d97670;  /* 0x100d974f8 */
    goto L_100d974fc;  /* 0x100d974f8 */
    /* 0x100d974fc: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f70] = d0; (untracked base) */  /* 0x100d97500 */
    uint64_t t_7504 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97504 */
    /* [x19 + 0x1f78] = 0; (untracked base) */  /* 0x100d97508 */
    /* ldr x0, [x19 + 0x1f88] (untracked base) */
    *(uint64_t *)(frame + 0x350) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97518 */
    if ((x0 == 0x0 ) goto L_100d9752c;  /* 0x100d97528 */
    goto L_100d97690;  /* 0x100d97528 */
    /* ldr x0, [x19 + 0x1f98] (untracked base) */
    *(uint64_t *)(frame + 0x330) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97538 */
    if ((x0 == 0x0 ) goto L_100d976c0;  /* 0x100d97548 */
    goto L_100d9754c;  /* 0x100d97548 */
    /* 0x100d9754c: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f90] = d0; (untracked base) */  /* 0x100d97550 */
    uint64_t t_7554 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97554 */
    /* [x19 + 0x1f98] = 0; (untracked base) */  /* 0x100d97558 */
    /* ldr w8, [x19 + 0x1fa0] (untracked base) */
    *(uint64_t *)(frame + 0x310) = (x0 > 0x0 ? 1 : 0);  /* 0x100d97568 */
    if ((x0 > 0x0 ) goto L_100d976e0;  /* 0x100d97578 */
    goto L_100d97778;  /* 0x100d97578 */
    /* ldr x0, [x19 + 0x1418] (untracked base) */
    *(uint64_t *)(frame + 0x450) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97588 */
    if ((x0 == 0x0 ) goto L_100d973b4;  /* 0x100d97598 */
    goto L_100d9759c;  /* 0x100d97598 */
    /* 0x100d9759c: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1410] = d0; (untracked base) */  /* 0x100d975a0 */
    uint64_t t_75a4 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d975a4 */
    /* [x19 + 0x1418] = 0; (untracked base) */  /* 0x100d975a8 */
    /* ldr x0, [x19 + 0x1428] (untracked base) */
    *(uint64_t *)(frame + 0x430) = (x0 == 0x0 ? 1 : 0);  /* 0x100d975b8 */
    if ((x0 == 0x0 ) goto L_100d975cc;  /* 0x100d975c8 */
    goto L_100d973d4;  /* 0x100d975c8 */
    /* [x19 + 0x1460] = 0; (untracked base) */  /* 0x100d975cc */
    /* ldr x0, [x19 + 0x1438] (untracked base) */
    *(uint64_t *)(frame + 0x410) = (x0 == 0x0 ? 1 : 0);  /* 0x100d975dc */
    if ((x0 == 0x0 ) goto L_100d97408;  /* 0x100d975ec */
    goto L_100d975f0;  /* 0x100d975ec */
    /* 0x100d975f0: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1430] = d0; (untracked base) */  /* 0x100d975f4 */
    uint64_t t_75f8 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d975f8 */
    /* [x19 + 0x1438] = 0; (untracked base) */  /* 0x100d975fc */
    /* ldr x0, [x19 + 0x1448] (untracked base) */
    *(uint64_t *)(frame + 0x3f0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9760c */
    if ((x0 == 0x0 ) goto L_100d97438;  /* 0x100d9761c */
    goto L_100d97428;  /* 0x100d9761c */
    /* ldr x0, [x19 + 0x1f28] (untracked base) */
    *(uint64_t *)(frame + 0x3b0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9762c */
    if ((x0 == 0x0 ) goto L_100d974ac;  /* 0x100d9763c */
    goto L_100d97640;  /* 0x100d9763c */
    /* 0x100d97640: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f20] = d0; (untracked base) */  /* 0x100d97644 */
    uint64_t t_7648 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97648 */
    /* [x19 + 0x1f28] = 0; (untracked base) */  /* 0x100d9764c */
    /* ldr x0, [x19 + 0x1f38] (untracked base) */
    *(uint64_t *)(frame + 0x390) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9765c */
    if ((x0 == 0x0 ) goto L_100d974dc;  /* 0x100d9766c */
    goto L_100d974cc;  /* 0x100d9766c */
    /* ldr x0, [x19 + 0x1f88] (untracked base) */
    *(uint64_t *)(frame + 0x350) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9767c */
    if ((x0 == 0x0 ) goto L_100d9752c;  /* 0x100d9768c */
    goto L_100d97690;  /* 0x100d9768c */
    /* 0x100d97690: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f80] = d0; (untracked base) */  /* 0x100d97694 */
    uint64_t t_7698 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97698 */
    /* [x19 + 0x1f88] = 0; (untracked base) */  /* 0x100d9769c */
    /* ldr x0, [x19 + 0x1f98] (untracked base) */
    *(uint64_t *)(frame + 0x330) = (x0 == 0x0 ? 1 : 0);  /* 0x100d976ac */
    if ((x0 == 0x0 ) goto L_100d976c0;  /* 0x100d976bc */
    goto L_100d9754c;  /* 0x100d976bc */
    /* ldr w8, [x19 + 0x1fa0] (untracked base) */
    *(uint64_t *)(frame + 0x310) = (x0 > 0x0 ? 1 : 0);  /* 0x100d976cc */
    if ((x0 > 0x0 ) goto L_100d976e0;  /* 0x100d976dc */
    goto L_100d97778;  /* 0x100d976dc */
    /* ldr x9, [x19 + 0x1fa8] (untracked base) */
    *(uint64_t *)(frame + 0x2d0) = ((*(uint64_t *)(x0 + xzr)) == 0x0 ? 1 : 0);  /* 0x100d976f4 */
    if (((*(uint64_t *)(x0 + xzr)) == 0x0 ) goto L_100d97708;  /* 0x100d97704 */
    goto L_100d9774c;  /* 0x100d97704 */
    *(uint64_t *)(frame + 0x2b0) = (0x1 < x0 ? 1 : 0);  /* 0x100d97714 */
    if ((0x1 < x0 ) goto L_100d97728;  /* 0x100d97724 */
    goto L_100d97778;  /* 0x100d97724 */
    /* ldr x9, [x19 + 0x1fa8] (untracked base) */
    *(uint64_t *)(frame + 0x2d0) = ((*(uint64_t *)(x0 + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d97738 */
    if (((*(uint64_t *)(x0 + 0x1)) == 0x0 ) goto L_100d97708;  /* 0x100d97748 */
    goto L_100d9774c;  /* 0x100d97748 */
    uint64_t t_774c = sub_100e44124(*(uint64_t *)(x0 + 0x1), x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9774c */
    uint64_t t_7750 = sub_100d7dea4(t_774c, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97750 */
    /* ldr w8, [x19 + 0x1fa0] (untracked base) */
    *(uint64_t *)(frame + 0x2b0) = (0x2 < x0 ? 1 : 0);  /* 0x100d97764 */
    if ((0x2 < x0 ) goto L_100d97728;  /* 0x100d97774 */
    goto L_100d97778;  /* 0x100d97774 */
    /* ldr x0, [x19 + 0x1fa8] (untracked base) */
    *(uint64_t *)(frame + 0x2f0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97784 */
    if ((x0 == 0x0 ) goto L_100d977a8;  /* 0x100d97794 */
    goto L_100d97798;  /* 0x100d97794 */
    /* 0x100d97798: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1fa0] = d0; (untracked base) */  /* 0x100d9779c */
    uint64_t t_77a0 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d977a0 */
    /* [x19 + 0x1fa8] = 0; (untracked base) */  /* 0x100d977a4 */
    uint64_t t_77b0 = sub_100d9b6e4(x19 + 0x2308, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d977b0 */
    /* ldr x0, [x19 + 0x2338] (untracked base) */
    *(uint64_t *)(frame + 0x2a0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d977c0 */
    if ((x0 == 0x0 ) goto L_100d97824;  /* 0x100d977d0 */
    goto L_100d977d4;  /* 0x100d977d0 */
    /* 0x100d977d4: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x2330] = d0; (untracked base) */  /* 0x100d977d8 */
    uint64_t t_77dc = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d977dc */
    /* [x19 + 0x2338] = 0; (untracked base) */  /* 0x100d977e0 */
    /* ldr x0, [x19 + 0x2348] (untracked base) */
    *(uint64_t *)(frame + 0x280) = (x0 == 0x0 ? 1 : 0);  /* 0x100d977f0 */
    if ((x0 == 0x0 ) goto L_100d97804;  /* 0x100d97800 */
    goto L_100d97844;  /* 0x100d97800 */
    /* ldr w8, [x19 + 0x2288] (untracked base) */
    *(uint64_t *)(frame + 0x260) = (x0 > 0x0 ? 1 : 0);  /* 0x100d97810 */
    if ((x0 > 0x0 ) goto L_100d97874;  /* 0x100d97820 */
    goto L_100d97918;  /* 0x100d97820 */
    /* ldr x0, [x19 + 0x2348] (untracked base) */
    *(uint64_t *)(frame + 0x280) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97830 */
    if ((x0 == 0x0 ) goto L_100d97804;  /* 0x100d97840 */
    goto L_100d97844;  /* 0x100d97840 */
    /* 0x100d97844: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x2340] = d0; (untracked base) */  /* 0x100d97848 */
    uint64_t t_784c = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9784c */
    /* [x19 + 0x2348] = 0; (untracked base) */  /* 0x100d97850 */
    /* ldr w8, [x19 + 0x2288] (untracked base) */
    *(uint64_t *)(frame + 0x260) = (x0 > 0x0 ? 1 : 0);  /* 0x100d97860 */
    if ((x0 > 0x0 ) goto L_100d97874;  /* 0x100d97870 */
    goto L_100d97918;  /* 0x100d97870 */
    /* ldr x9, [x19 + 0x2290] (untracked base) */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)(0x0 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100d97890 */
    if (((*(uint64_t *)(0x0 + 0x20)) == 0x0 ) goto L_100d978a4;  /* 0x100d978a0 */
    goto L_100d978f0;  /* 0x100d978a0 */
    *(uint64_t *)(frame + 0x200) = (0x1 < x0 ? 1 : 0);  /* 0x100d978b0 */
    if ((0x1 < x0 ) goto L_100d978c4;  /* 0x100d978c0 */
    goto L_100d97918;  /* 0x100d978c0 */
    /* ldr x9, [x19 + 0x2290] (untracked base) */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)(0x28 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100d978dc */
    if (((*(uint64_t *)(0x28 + 0x20)) == 0x0 ) goto L_100d978a4;  /* 0x100d978ec */
    goto L_100d978f0;  /* 0x100d978ec */
    uint64_t t_78f0 = sub_100d7dea4(*(uint64_t *)(0x28 + 0x20), x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d978f0 */
    /* ldr w8, [x19 + 0x2288] (untracked base) */
    *(uint64_t *)(frame + 0x200) = (0x2 < x0 ? 1 : 0);  /* 0x100d97904 */
    if ((0x2 < x0 ) goto L_100d978c4;  /* 0x100d97914 */
    goto L_100d97918;  /* 0x100d97914 */
    /* ldr x0, [x19 + 0x2290] (untracked base) */
    *(uint64_t *)(frame + 0x240) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97924 */
    if ((x0 == 0x0 ) goto L_100d97948;  /* 0x100d97934 */
    goto L_100d97938;  /* 0x100d97934 */
    /* 0x100d97938: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x2288] = d0; (untracked base) */  /* 0x100d9793c */
    uint64_t t_7940 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97940 */
    /* [x19 + 0x2290] = 0; (untracked base) */  /* 0x100d97944 */
    uint64_t t_7950 = sub_100d9b948(x19 + 0x22b8, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97950 */
    uint64_t t_795c = sub_100d9bb64(x19 + 0x22a8, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9795c */
    /* ldr x0, [x19 + 0x22f8] (untracked base) */
    *(uint64_t *)(frame + 0x1f0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9796c */
    if ((x0 == 0x0 ) goto L_100d97990;  /* 0x100d9797c */
    goto L_100d97980;  /* 0x100d9797c */
    /* 0x100d97980: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x22f0] = d0; (untracked base) */  /* 0x100d97984 */
    uint64_t t_7988 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97988 */
    /* [x19 + 0x22f8] = 0; (untracked base) */  /* 0x100d9798c */
    uint64_t t_7998 = sub_100d9bccc(x19 + 0x23d8, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97998 */
    /* ldr w8, [x19 + 0x23c8] (untracked base) */
    *(uint64_t *)(frame + 0x1d0) = (x0 > 0x0 ? 1 : 0);  /* 0x100d979a8 */
    if ((x0 > 0x0 ) goto L_100d979bc;  /* 0x100d979b8 */
    goto L_100d97a60;  /* 0x100d979b8 */
    /* ldr x9, [x19 + 0x23d0] (untracked base) */
    *(uint64_t *)(frame + 0x190) = ((*(uint64_t *)(0x0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d979d8 */
    if (((*(uint64_t *)(0x0 + 0x8)) == 0x0 ) goto L_100d979ec;  /* 0x100d979e8 */
    goto L_100d97a38;  /* 0x100d979e8 */
    *(uint64_t *)(frame + 0x170) = (0x1 < x0 ? 1 : 0);  /* 0x100d979f8 */
    if ((0x1 < x0 ) goto L_100d97a0c;  /* 0x100d97a08 */
    goto L_100d97a60;  /* 0x100d97a08 */
    /* ldr x9, [x19 + 0x23d0] (untracked base) */
    *(uint64_t *)(frame + 0x190) = ((*(uint64_t *)(0x60 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d97a24 */
    if (((*(uint64_t *)(0x60 + 0x8)) == 0x0 ) goto L_100d979ec;  /* 0x100d97a34 */
    goto L_100d97a38;  /* 0x100d97a34 */
    uint64_t t_7a38 = sub_100d7dea4(*(uint64_t *)(0x60 + 0x8), x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97a38 */
    /* ldr w8, [x19 + 0x23c8] (untracked base) */
    *(uint64_t *)(frame + 0x170) = (0x2 < x0 ? 1 : 0);  /* 0x100d97a4c */
    if ((0x2 < x0 ) goto L_100d97a0c;  /* 0x100d97a5c */
    goto L_100d97a60;  /* 0x100d97a5c */
    /* ldr x0, [x19 + 0x23d0] (untracked base) */
    *(uint64_t *)(frame + 0x1b0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97a6c */
    if ((x0 == 0x0 ) goto L_100d97c04;  /* 0x100d97a7c */
    goto L_100d97a80;  /* 0x100d97a7c */
    /* 0x100d97a80: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x23c8] = d0; (untracked base) */  /* 0x100d97a84 */
    uint64_t t_7a88 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97a88 */
    /* [x19 + 0x23d0] = 0; (untracked base) */  /* 0x100d97a8c */
    /* ldr x0, [x19 + 0x25f8] (untracked base) */
    *(uint64_t *)(frame + 0x160) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97a9c */
    if ((x0 == 0x0 ) goto L_100d97ab0;  /* 0x100d97aac */
    goto L_100d97c24;  /* 0x100d97aac */
    /* ldr x0, [x19 + 0x2608] (untracked base) */
    *(uint64_t *)(frame + 0x140) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97abc */
    if ((x0 == 0x0 ) goto L_100d97ae0;  /* 0x100d97acc */
    goto L_100d97ad0;  /* 0x100d97acc */
    /* 0x100d97ad0: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x2600] = d0; (untracked base) */  /* 0x100d97ad4 */
    uint64_t t_7ad8 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97ad8 */
    /* [x19 + 0x2608] = 0; (untracked base) */  /* 0x100d97adc */
    uint64_t t_7ae8 = sub_100d9be94(x19 + 0x2428, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97ae8 */
    /* ldr x0, [x19 + 0x24b0] (untracked base) */
    *(uint64_t *)(frame + 0x120) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97af8 */
    if ((x0 == 0x0 ) goto L_100d97c54;  /* 0x100d97b08 */
    goto L_100d97b0c;  /* 0x100d97b08 */
    /* 0x100d97b0c: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x24a8] = d0; (untracked base) */  /* 0x100d97b10 */
    uint64_t t_7b14 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97b14 */
    /* [x19 + 0x24b0] = 0; (untracked base) */  /* 0x100d97b18 */
    /* [x19 + 0x24b8] = 0; (untracked base) */  /* 0x100d97b1c */
    /* [x19 + 0x24c0] = 0; (untracked base) */  /* 0x100d97b20 */
    /* ldr x0, [x19 + 0x24d0] (untracked base) */
    *(uint64_t *)(frame + 0x100) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97b30 */
    if ((x0 == 0x0 ) goto L_100d97b44;  /* 0x100d97b40 */
    goto L_100d97c7c;  /* 0x100d97b40 */
    /* ldr x0, [x19 + 0x26e0] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97b50 */
    if ((x0 == 0x0 ) goto L_100d97cac;  /* 0x100d97b60 */
    goto L_100d97b64;  /* 0x100d97b60 */
    /* 0x100d97b64: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x26d8] = d0; (untracked base) */  /* 0x100d97b68 */
    uint64_t t_7b6c = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97b6c */
    /* [x19 + 0x26e0] = 0; (untracked base) */  /* 0x100d97b70 */
    /* ldr x0, [x19 + 0x26d0] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97b80 */
    if ((x0 == 0x0 ) goto L_100d97b94;  /* 0x100d97b90 */
    goto L_100d97ccc;  /* 0x100d97b90 */
    /* ldr x0, [x19 + 0x2770] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97ba0 */
    if ((x0 == 0x0 ) goto L_100d97cfc;  /* 0x100d97bb0 */
    goto L_100d97bb4;  /* 0x100d97bb0 */
    *(uint64_t *)(frame + 0x90) = (x0 == (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec8))) ? 1 : 0);  /* 0x100d97bc8 */
    if ((x0 == (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec8))) ) goto L_100d97d9c;  /* 0x100d97bd8 */
    goto L_100d97bdc;  /* 0x100d97bd8 */
    uint64_t t_7bdc = (uint64_t)_fclose(x0, x20 + 0x20, 0xc2);  /* 0x100d97bdc */
    /* [x19 + 0x2770] = 0; (untracked base) */  /* 0x100d97be0 */
    /* ldr x0, [x19 + 0x2780] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97bf0 */
    if ((x0 == 0x0 ) goto L_100d97dc0;  /* 0x100d97c00 */
    goto L_100d97d1c;  /* 0x100d97c00 */
    /* ldr x0, [x19 + 0x25f8] (untracked base) */
    *(uint64_t *)(frame + 0x160) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97c10 */
    if ((x0 == 0x0 ) goto L_100d97ab0;  /* 0x100d97c20 */
    goto L_100d97c24;  /* 0x100d97c20 */
    /* 0x100d97c24: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x25f0] = d0; (untracked base) */  /* 0x100d97c28 */
    uint64_t t_7c2c = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97c2c */
    /* [x19 + 0x25f8] = 0; (untracked base) */  /* 0x100d97c30 */
    /* ldr x0, [x19 + 0x2608] (untracked base) */
    *(uint64_t *)(frame + 0x140) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97c40 */
    if ((x0 == 0x0 ) goto L_100d97ae0;  /* 0x100d97c50 */
    goto L_100d97ad0;  /* 0x100d97c50 */
    /* [x19 + 0x24b8] = 0; (untracked base) */  /* 0x100d97c54 */
    /* [x19 + 0x24c0] = 0; (untracked base) */  /* 0x100d97c58 */
    /* ldr x0, [x19 + 0x24d0] (untracked base) */
    *(uint64_t *)(frame + 0x100) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97c68 */
    if ((x0 == 0x0 ) goto L_100d97b44;  /* 0x100d97c78 */
    goto L_100d97c7c;  /* 0x100d97c78 */
    /* 0x100d97c7c: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x24c8] = d0; (untracked base) */  /* 0x100d97c80 */
    uint64_t t_7c84 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97c84 */
    /* [x19 + 0x24d0] = 0; (untracked base) */  /* 0x100d97c88 */
    /* ldr x0, [x19 + 0x26e0] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97c98 */
    if ((x0 == 0x0 ) goto L_100d97cac;  /* 0x100d97ca8 */
    goto L_100d97b64;  /* 0x100d97ca8 */
    /* ldr x0, [x19 + 0x26d0] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97cb8 */
    if ((x0 == 0x0 ) goto L_100d97b94;  /* 0x100d97cc8 */
    goto L_100d97ccc;  /* 0x100d97cc8 */
    /* 0x100d97ccc: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x26c8] = d0; (untracked base) */  /* 0x100d97cd0 */
    uint64_t t_7cd4 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97cd4 */
    /* [x19 + 0x26d0] = 0; (untracked base) */  /* 0x100d97cd8 */
    /* ldr x0, [x19 + 0x2770] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97ce8 */
    if ((x0 == 0x0 ) goto L_100d97cfc;  /* 0x100d97cf8 */
    goto L_100d97bb4;  /* 0x100d97cf8 */
    /* ldr x0, [x19 + 0x2780] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97d08 */
    if ((x0 == 0x0 ) goto L_100d97dc0;  /* 0x100d97d18 */
    goto L_100d97d1c;  /* 0x100d97d18 */
    /* 0x100d97d1c: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x2778] = d0; (untracked base) */  /* 0x100d97d20 */
    uint64_t t_7d24 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97d24 */
    /* [x19 + 0x2780] = 0; (untracked base) */  /* 0x100d97d28 */
    /* ldr x0, [x19 + 0x2800] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97d38 */
    if ((x0 == 0x0 ) goto L_100d97d4c;  /* 0x100d97d48 */
    goto L_100d97de0;  /* 0x100d97d48 */
    /* ldr x0, [x19 + 0x2810] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97d58 */
    if ((x0 == 0x0 ) goto L_100d97d7c;  /* 0x100d97d68 */
    goto L_100d97d6c;  /* 0x100d97d68 */
    /* 0x100d97d6c: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x2808] = d0; (untracked base) */  /* 0x100d97d70 */
    uint64_t t_7d74 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97d74 */
    /* [x19 + 0x2810] = 0; (untracked base) */  /* 0x100d97d78 */
    /* [x19 + 0x2818] = 0; (untracked base) */  /* 0x100d97d7c */
    /* [x19 + 0x0] = 0; (untracked base) */  /* 0x100d97d80 */
    return t_7d74;  /* 0x100d97d98 */
    /* [x19 + 0x2770] = 0; (untracked base) */  /* 0x100d97d9c */
    /* ldr x0, [x19 + 0x2780] (untracked base) */
    *(uint64_t *)(frame + 0x690) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97dac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x694)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d97dbc */
    /* ldr x0, [x19 + 0x2800] (untracked base) */
    *(uint64_t *)(frame + 0x670) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97dcc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x674)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d97ddc */
    /* 0x100d97de0: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x27f8] = d0; (untracked base) */  /* 0x100d97de4 */
    uint64_t t_7de8 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97de8 */
    /* [x19 + 0x2800] = 0; (untracked base) */  /* 0x100d97dec */
    /* ldr x0, [x19 + 0x2810] (untracked base) */
    *(uint64_t *)(frame + 0x650) = (x0 == 0x0 ? 1 : 0);  /* 0x100d97dfc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x654)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d97e0c */
    uint64_t t_7e10 = sub_1018426e4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97e10 */
    uint64_t t_7e14 = sub_101842f70(t_7e10, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97e14 */
    uint64_t t_7e18 = sub_1001850e0(t_7e14, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97e18 */
    uint64_t t_7e1c = sub_1001850e0(t_7e18, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97e1c */
}

// ---- 0x100d97e20..0x100d98908 (698 insns) ----
uint64_t sub_100d97e20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_7e68;
    uint64_t t_7f38;
    uint64_t t_7f4c;
    uint64_t t_800c;
    uint64_t t_81cc;
    uint64_t t_81f8;
    uint64_t t_8358;
    uint64_t t_835c;
    uint64_t t_86ac;
    uint64_t t_86b4;
    uint64_t t_86bc;
    uint64_t t_86c4;
    uint64_t t_86d0;
    uint64_t t_86d8;
    uint64_t t_86e4;
    uint64_t t_86f0;
    uint64_t t_86fc;
    uint64_t t_8704;
    uint64_t t_8710;
    uint64_t t_871c;
    uint64_t t_8728;
    uint64_t t_8734;
    uint64_t t_8744;
    uint64_t t_8750;
    uint64_t t_875c;
    uint64_t t_8788;
    uint64_t t_8790;
    uint64_t t_8798;
    uint64_t t_87a0;
    uint64_t t_87a8;
    uint64_t t_87b0;
    uint64_t t_87b8;
    uint64_t t_87c0;
    uint64_t t_87c8;
    uint64_t t_87d4;
    uint64_t t_87dc;
    uint64_t t_87e8;
    uint64_t t_87f4;
    uint64_t t_8800;
    uint64_t t_880c;
    uint64_t t_8818;
    uint64_t t_8824;
    uint64_t t_8830;
    uint64_t t_883c;
    uint64_t t_8848;
    uint64_t t_8854;
    uint64_t t_8860;
    uint64_t t_886c;
    uint64_t t_8894;
    uint64_t t_889c;
    uint64_t t_88a4;
    uint64_t t_88ac;
    uint64_t t_88b4;
    uint64_t t_88bc;
    uint64_t t_88c4;
    uint64_t t_88d0;
    uint64_t t_88e4;
    uint64_t t_88ec;
    uint64_t t_88f4;
    uint64_t t_88fc;
L_100d97e20:;
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x100d97e44 */
    *(uint64_t *)(frame + 0x114) = 0x50f;  /* 0x100d97e60 */
    uint64_t t_7e68 = sub_100d79f14(a0 + 0x8, a1, a2, a3, a4, a5);  /* 0x100d97e68 */
    /* 0x100d97e6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0xc10) = q0;  /* 0x100d97e70 */
    *(uint64_t *)(a0 + 0xc30) = q0;  /* 0x100d97e74 */
    *(uint64_t *)(a0 + 0xc20) = q0;  /* 0x100d97e78 */
    *(uint64_t *)(a0 + 0xc00) = q0;  /* 0x100d97e7c */
    *(uint64_t *)(a0 + 0xbf0) = q0;  /* 0x100d97e80 */
    *(uint64_t *)(a0 + 0xbe0) = q0;  /* 0x100d97e84 */
    *(uint16_t *)(a0 + 0xc18) = 0x2e;  /* 0x100d97e8c */
    *(uint64_t *)(frame + 0x108) = 0x101dee808;  /* 0x100d97e98 */
    *(uint64_t *)(frame + 0xf8) = 0x101dee818;  /* 0x100d97ea4 */
    *(uint64_t *)(frame + 0xe4) = 0x51f;  /* 0x100d97eb0 */
    *(uint64_t *)(frame + 0xd4) = 0x51f;  /* 0x100d97eb8 */
    *(uint64_t *)(frame + 0xc4) = 0x525;  /* 0x100d97ec4 */
    *(uint64_t *)(frame + 0xb4) = 0x524;  /* 0x100d97ed0 */
    *(uint64_t *)(frame + 0xa4) = 0x523;  /* 0x100d97edc */
    *(uint64_t *)(frame + 0x94) = 0x522;  /* 0x100d97ee8 */
    *(uint64_t *)(frame + 0x84) = 0x521;  /* 0x100d97ef4 */
    *(uint64_t *)(frame + 0x74) = 0x520;  /* 0x100d97f00 */
    *(uint64_t *)(frame + 0x64) = 0x520;  /* 0x100d97f08 */
    *(uint64_t *)(frame + 0x54) = 0x521;  /* 0x100d97f10 */
    *(uint64_t *)(frame + 0x44) = 0x522;  /* 0x100d97f18 */
    *(uint64_t *)(frame + 0x34) = 0x523;  /* 0x100d97f20 */
    *(uint64_t *)(frame + 0x24) = 0x524;  /* 0x100d97f28 */
    *(uint64_t *)(frame + 0x14) = 0x525;  /* 0x100d97f30 */
    uint64_t t_7f38 = sub_100d79d88(a0 + 0xc40, a1, a2, a3, a4, a5);  /* 0x100d97f38 */
    /* 0x100d97f3c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x1130) = q0;  /* 0x100d97f40 */
    uint64_t t_7f4c = sub_100c4aa98(a0 + 0x1168, a1, a2, a3, a4, a5);  /* 0x100d97f4c */
    /* 0x100d97f60: movi d0, #0000000000000000 */
    *(uint64_t *)(a0 + 0x1490) = d0;  /* 0x100d97f64 */
    *(uint64_t *)(a0 + 0x14f0) = d0;  /* 0x100d97f68 */
    /* 0x100d97f6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x1540) = q0;  /* 0x100d97f70 */
    *(uint64_t *)(a0 + 0x1550) = 0;  /* 0x100d97f74 */
    *(uint64_t *)(a0 + 0x13d8) = q0;  /* 0x100d97f78 */
    *(uint64_t *)((a0 + 0x13d8) + 0x8) = q0;  /* 0x100d97f78 */
    *(uint64_t *)(frame + 0x0) = a0 + 0x13d8;  /* 0x100d97f7c */
    *(uint64_t *)(a0 + 0x1400) = q0;  /* 0x100d97f80 */
    *(uint64_t *)(a0 + 0x1410) = q0;  /* 0x100d97f84 */
    *(uint64_t *)(a0 + 0x1420) = q0;  /* 0x100d97f88 */
    *(uint64_t *)(a0 + 0x1430) = q0;  /* 0x100d97f8c */
    *(uint64_t *)(a0 + 0x1440) = q0;  /* 0x100d97f90 */
    *(uint64_t *)(a0 + 0x14a4) = q0;  /* 0x100d97f98 */
    /* 0x100d97fa4: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)((a0 + 0x13b4) + 0x1a9 + -0x9) = d0;  /* 0x100d97fa8 */
    *(uint64_t *)((a0 + 0x13b4) + 0x1a9 + -0x1) = 0;  /* 0x100d97fac */
    *(uint64_t *)(frame + 0x104) = 0x0;  /* 0x100d97fb8 */
    goto L_100d97fd4;  /* dispatch[0] */  /* 0x100d97fd0 */
    /* 0x100d97fd4: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)((a0 + 0x13b4) + 0x1a9 + 0xc + -0x9) = d0;  /* 0x100d97fd8 */
    *(uint64_t *)((a0 + 0x13b4) + 0x1a9 + 0xc + -0x1) = 0;  /* 0x100d97fdc */
    *(uint64_t *)(frame + 0x104) = 0x0;  /* 0x100d97fe8 */
    goto L_100d97fd4;  /* dispatch[0] */  /* 0x100d98000 */
    uint64_t t_800c = sub_100e40a18(a0 + 0x1c98, a1, a2, a3, a4, a5);  /* 0x100d9800c */
    *(uint64_t *)(a0 + 0x1e38) = 0;  /* 0x100d98014 */
    /* 0x100d9801c: movi v1.2d, #0000000000000000 */
    *(uint64_t *)((a0 + 0x1e08) + 0x10) = q1;  /* 0x100d98020 */
    *(uint64_t *)((a0 + 0x1e08) + 0x18) = q1;  /* 0x100d98020 */
    *(uint64_t *)(a0 + 0x1e08) = q1;  /* 0x100d98024 */
    *(uint64_t *)(a0 + 0x1fd8) = q1;  /* 0x100d98030 */
    *(uint64_t *)(a0 + 0x1e18) = -1;  /* 0x100d98034 */
    *(uint64_t *)(a0 + 0x2010) = q1;  /* 0x100d98038 */
    *(uint64_t *)(a0 + 0x2020) = q1;  /* 0x100d9803c */
    *(uint64_t *)(a0 + 0x2030) = 0;  /* 0x100d98040 */
    *(uint64_t *)(a0 + 0x1e40) = q1;  /* 0x100d98044 */
    *(uint64_t *)(a0 + 0x1e50) = q1;  /* 0x100d98048 */
    *(uint64_t *)(a0 + 0x1e60) = q1;  /* 0x100d9804c */
    *(uint64_t *)(a0 + 0x1e70) = q1;  /* 0x100d98050 */
    *(uint64_t *)(a0 + 0x1e80) = q1;  /* 0x100d98054 */
    *(uint64_t *)(a0 + 0x1e90) = q1;  /* 0x100d98058 */
    *(uint64_t *)(a0 + 0x1ea0) = q1;  /* 0x100d9805c */
    *(uint64_t *)(a0 + 0x1eb0) = q1;  /* 0x100d98060 */
    *(uint64_t *)(a0 + 0x1ec0) = q1;  /* 0x100d98064 */
    *(uint64_t *)(a0 + 0x1ed0) = q1;  /* 0x100d98068 */
    *(uint64_t *)(a0 + 0x1ee0) = q1;  /* 0x100d9806c */
    *(uint64_t *)(a0 + 0x1ef0) = q1;  /* 0x100d98070 */
    *(uint64_t *)(a0 + 0x1f00) = 0;  /* 0x100d98074 */
    *(uint64_t *)(a0 + 0x1fa0) = q1;  /* 0x100d98078 */
    *(uint64_t *)(a0 + 0x1f90) = q1;  /* 0x100d9807c */
    *(uint64_t *)(a0 + 0x1f80) = q1;  /* 0x100d98080 */
    *(uint64_t *)(a0 + 0x1f70) = q1;  /* 0x100d98084 */
    *(uint64_t *)(a0 + 0x1f60) = q1;  /* 0x100d98088 */
    *(uint64_t *)(a0 + 0x1f50) = q1;  /* 0x100d9808c */
    *(uint64_t *)(a0 + 0x1f40) = q1;  /* 0x100d98090 */
    *(uint64_t *)(a0 + 0x1f30) = q1;  /* 0x100d98094 */
    *(uint64_t *)(a0 + 0x1f20) = q1;  /* 0x100d98098 */
    *(uint64_t *)(a0 + 0x1f10) = q1;  /* 0x100d9809c */
    *(uint64_t *)(a0 + 0x2040) = -1;  /* 0x100d980a0 */
    /* 0x100d980a4: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100d980a8: fneg v0.2s, v0.2s */
    *(uint64_t *)(a0 + 0x2038) = d0;  /* 0x100d980ac */
    *(uint64_t *)(a0 + 0x2034) = 0x7f7fffff;  /* 0x100d980b4 */
    *(uint64_t *)(a0 + 0x2090) = q1;  /* 0x100d980c0 */
    *(uint64_t *)(a0 + 0x20a0) = q1;  /* 0x100d980c4 */
    *(uint64_t *)(a0 + 0x20b0) = 0;  /* 0x100d980c8 */
    *(uint64_t *)(a0 + 0x2064) = q1;  /* 0x100d980cc */
    *(uint64_t *)((a0 + 0x2064) + 0x8) = q1;  /* 0x100d980cc */
    *(uint64_t *)(a0 + 0x20c0) = -1;  /* 0x100d980d0 */
    *(uint64_t *)(a0 + 0x20b8) = d0;  /* 0x100d980d4 */
    *(uint64_t *)(a0 + 0x20b4) = 0x7f7fffff;  /* 0x100d980d8 */
    *(uint64_t *)(a0 + 0x20c8) = q1;  /* 0x100d980e4 */
    *(uint64_t *)((a0 + 0x20c8) + 0x8) = q1;  /* 0x100d980e4 */
    *(uint64_t *)(a0 + 0x20e8) = 0x7f7fffff00000000;  /* 0x100d980f0 */
    *(uint64_t *)(a0 + 0x20f8) = -1;  /* 0x100d980f4 */
    *(uint64_t *)(a0 + 0x20f0) = d0;  /* 0x100d980f8 */
    *(uint64_t *)(a0 + 0x2100) = q1;  /* 0x100d980fc */
    *(uint64_t *)(a0 + 0x2110) = q1;  /* 0x100d98100 */
    *(uint64_t *)(a0 + 0x2120) = 0x7f7fffff00000000;  /* 0x100d98104 */
    *(uint64_t *)(a0 + 0x2130) = -1;  /* 0x100d98108 */
    *(uint64_t *)(a0 + 0x2128) = d0;  /* 0x100d9810c */
    *(uint64_t *)(a0 + 0x2158) = 0;  /* 0x100d98118 */
    *(uint64_t *)(a0 + 0x2138) = q1;  /* 0x100d9811c */
    *(uint64_t *)((a0 + 0x2138) + 0x8) = q1;  /* 0x100d9811c */
    *(uint64_t *)(a0 + 0x2168) = -1;  /* 0x100d98120 */
    *(uint64_t *)(a0 + 0x2160) = d0;  /* 0x100d98124 */
    *(uint64_t *)(a0 + 0x215c) = 0x7f7fffff;  /* 0x100d98128 */
    *(uint8_t *)((a0 + 0x21f8) + 0x20) = 0;  /* 0x100d98134 */
    *(uint64_t *)(a0 + 0x21f8) = q1;  /* 0x100d98138 */
    *(uint64_t *)((a0 + 0x21f8) + 0x8) = q1;  /* 0x100d98138 */
    *(uint64_t *)(a0 + 0x21f0) = 0;  /* 0x100d9813c */
    *(uint64_t *)(a0 + 0x21e0) = q1;  /* 0x100d98140 */
    *(uint64_t *)(a0 + 0x21bc) = q1;  /* 0x100d98148 */
    *(uint64_t *)(a0 + 0x21f4) = -1;  /* 0x100d98150 */
    *(uint8_t *)((a0 + 0x13b4) + 0xe66) = 0;  /* 0x100d98154 */
    *(uint8_t *)((a0 + 0x13b4) + 0xe65) = 0;  /* 0x100d98158 */
    *(uint64_t *)(a0 + 0x2260) = q1;  /* 0x100d9815c */
    *(uint64_t *)(a0 + 0x2288) = q1;  /* 0x100d98164 */
    /* 0x100d98180: movi d0, #0000000000000000 */
    *(uint64_t *)(a0 + 0x2420) = d0;  /* 0x100d98184 */
    *(uint64_t *)(a0 + 0x2230) = q1;  /* 0x100d9818c */
    *(uint64_t *)(a0 + 0x2220) = q1;  /* 0x100d98190 */
    *(uint64_t *)(a0 + 0x22f8) = 0;  /* 0x100d98194 */
    *(uint64_t *)((a0 + 0x22a8) + 0x30) = q1;  /* 0x100d98198 */
    *(uint64_t *)((a0 + 0x22a8) + 0x38) = q1;  /* 0x100d98198 */
    *(uint64_t *)((a0 + 0x22a8) + 0x10) = q1;  /* 0x100d9819c */
    *(uint64_t *)((a0 + 0x22a8) + 0x18) = q1;  /* 0x100d9819c */
    *(uint64_t *)(a0 + 0x22a8) = q1;  /* 0x100d981a0 */
    *(uint64_t *)((a0 + 0x2308) + 0x90) = q1;  /* 0x100d981a4 */
    *(uint64_t *)((a0 + 0x2308) + 0x98) = q1;  /* 0x100d981a4 */
    *(uint64_t *)((a0 + 0x2308) + 0x70) = q1;  /* 0x100d981a8 */
    *(uint64_t *)((a0 + 0x2308) + 0x78) = q1;  /* 0x100d981a8 */
    *(uint64_t *)((a0 + 0x2308) + 0x50) = q1;  /* 0x100d981ac */
    *(uint64_t *)((a0 + 0x2308) + 0x58) = q1;  /* 0x100d981ac */
    *(uint64_t *)((a0 + 0x2308) + 0x30) = q1;  /* 0x100d981b0 */
    *(uint64_t *)((a0 + 0x2308) + 0x38) = q1;  /* 0x100d981b0 */
    *(uint64_t *)((a0 + 0x2308) + 0x10) = q1;  /* 0x100d981b4 */
    *(uint64_t *)((a0 + 0x2308) + 0x18) = q1;  /* 0x100d981b4 */
    *(uint64_t *)(a0 + 0x2308) = q1;  /* 0x100d981b8 */
    *(uint64_t *)(a0 + 0x23f8) = 0;  /* 0x100d981bc */
    *(uint64_t *)((a0 + 0x23c8) + 0x10) = q1;  /* 0x100d981c0 */
    *(uint64_t *)((a0 + 0x23c8) + 0x18) = q1;  /* 0x100d981c0 */
    *(uint64_t *)(a0 + 0x23c8) = q1;  /* 0x100d981c4 */
    uint64_t t_81cc = sub_100d3c3b4(a0 + 0x2428, a1, a2, a3, a4, a5);  /* 0x100d981cc */
    /* 0x100d981d4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x24a8) = q0;  /* 0x100d981d8 */
    *(uint64_t *)(a0 + 0x24b8) = 0;  /* 0x100d981dc */
    *(uint64_t *)(a0 + 0x24c0) = 0;  /* 0x100d981e8 */
    *(uint64_t *)((a0 + 0x24c0) + 0x8) = q0;  /* 0x100d981ec */
    uint64_t t_81f8 = sub_100ca41e4(a0 + 0x24d8, a1, a2, a3, a4, a5);  /* 0x100d981f8 */
    /* 0x100d98200: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x2778) = q0;  /* 0x100d98204 */
    /* 0x100d98208: movi d1, #0000000000000000 */
    *(uint64_t *)(a0 + 0x27c0) = d1;  /* 0x100d9820c */
    *(uint64_t *)(a0 + 0x27d0) = q0;  /* 0x100d98214 */
    *(uint64_t *)((a0 + 0x27d0) + 0xe) = 0;  /* 0x100d98220 */
    *(uint64_t *)(a0 + 0x2570) = q0;  /* 0x100d9822c */
    *(uint64_t *)(a0 + 0x2580) = q0;  /* 0x100d98238 */
    *(uint64_t *)(a0 + 0x2590) = q0;  /* 0x100d98244 */
    *(uint64_t *)(a0 + 0x25a0) = q0;  /* 0x100d98250 */
    *(uint64_t *)(a0 + 0x25b0) = q0;  /* 0x100d98254 */
    *(uint64_t *)(a0 + 0x25f0) = q0;  /* 0x100d98258 */
    *(uint64_t *)(a0 + 0x2600) = q0;  /* 0x100d9825c */
    *(uint64_t *)(a0 + 0x2610) = q0;  /* 0x100d98260 */
    *(uint64_t *)(a0 + 0x2620) = q0;  /* 0x100d98264 */
    *(uint64_t *)(a0 + 0x2630) = q0;  /* 0x100d98268 */
    *(uint64_t *)(a0 + 0x2640) = q0;  /* 0x100d9826c */
    *(uint64_t *)(a0 + 0x2650) = q0;  /* 0x100d98270 */
    *(uint64_t *)(a0 + 0x2660) = q0;  /* 0x100d98274 */
    *(uint64_t *)(a0 + 0x2670) = q0;  /* 0x100d98278 */
    *(uint64_t *)(a0 + 0x2680) = q0;  /* 0x100d9827c */
    *(uint64_t *)(a0 + 0x2690) = q0;  /* 0x100d98280 */
    *(uint64_t *)(a0 + 0x26a0) = q0;  /* 0x100d98284 */
    *(uint64_t *)((a0 + 0x26b8) + 0x30) = q0;  /* 0x100d98288 */
    *(uint64_t *)((a0 + 0x26b8) + 0x38) = q0;  /* 0x100d98288 */
    *(uint64_t *)((a0 + 0x26b8) + 0x10) = q0;  /* 0x100d9828c */
    *(uint64_t *)((a0 + 0x26b8) + 0x18) = q0;  /* 0x100d9828c */
    *(uint64_t *)(a0 + 0x26b8) = q0;  /* 0x100d98290 */
    *(uint64_t *)(a0 + 0x27f8) = q0;  /* 0x100d98294 */
    *(uint64_t *)((a0 + 0x27f8) + 0x8) = q0;  /* 0x100d98294 */
    *(uint64_t *)(a0 + 0x2818) = 0;  /* 0x100d98298 */
    *(uint64_t *)((a0 + 0x283c) + 0xd) = 0;  /* 0x100d9829c */
    *(uint64_t *)(a0 + 0x283c) = q0;  /* 0x100d982a0 */
    *(uint64_t *)((a0 + 0x25c0) + 0x291) = 0x101;  /* 0x100d982ac */
    *(uint64_t *)((a0 + 0x25c0) + 0x101) = 0xffffffff;  /* 0x100d982bc */
    *(uint8_t *)((a0 + 0x25c0) + 0x2a8) = 0xffffffff;  /* 0x100d982c4 */
    *(uint64_t *)(a0 + 0x2870) = 0xffffffff;  /* 0x100d982c8 */
    *(uint64_t *)(a0 + 0x2890) = 0xffffffff;  /* 0x100d982cc */
    *(uint64_t *)(a0 + 0x28a0) = 0xffffffff;  /* 0x100d982d0 */
    *(uint64_t *)(a0 + 0x28b0) = 0;  /* 0x100d982d4 */
    *(uint64_t *)(a0 + 0x2880) = 0xffffffff;  /* 0x100d982d8 */
    *(uint64_t *)(a0 + 0x2870) = 0xffffffff;  /* 0x100d982e0 */
    *(uint8_t *)((a0 + 0x25c0) + 0x2d1) = 0xffffffff;  /* 0x100d982e4 */
    *(uint64_t *)(a0 + 0x2894) = 0xffffffff;  /* 0x100d982ec */
    *(uint64_t *)((a0 + 0xffffffff) + 0x2c) = 0xffffffff;  /* 0x100d982f8 */
    *(uint64_t *)((a0 + 0xffffffff) + 0x10) = 0xffffffff;  /* 0x100d982fc */
    *(uint64_t *)((a0 + 0xffffffff) + 0x18) = 0xffffffff;  /* 0x100d982fc */
    *(uint64_t *)(a0 + 0xffffffff) = 0xffffffff;  /* 0x100d98300 */
    *(uint64_t *)(a0 + 0x2a00) = 0xffffffff;  /* 0x100d98304 */
    *(uint8_t *)(a0) = 0;  /* 0x100d98310 */
    *(uint64_t *)(a0 + 0x1160) = 0;  /* 0x100d98314 */
    *(uint64_t *)(a0 + 0x1158) = 0;  /* 0x100d98318 */
    *(uint64_t *)(a0 + 0x1150) = 0;  /* 0x100d9831c */
    *(uint64_t *)(a0 + 0x1140) = 0xffffffff;  /* 0x100d98320 */
    *(uint64_t *)(a0 + 0x115c) = 0xffffffff;  /* 0x100d98328 */
    *(uint64_t *)(frame + 0xf4) = (a1 == 0xffffffff ? 1 : 0);  /* 0x100d98338 */
    if ((a1 == 0xffffffff ) goto L_100d98354;  /* 0x100d98348 */
    goto L_100d9834c;  /* 0x100d98348 */
    *(uint64_t *)(a0 + 0x40) = a1;  /* 0x100d9834c */
    goto L_100d98368;  /* 0x100d98350 */
L_100d98354:;
    uint64_t t_8358 = sub_100d7dc8c(0xffffffff, a1, a2, a3, a4, a5);  /* 0x100d98358 */
    uint64_t t_835c = sub_100c5b5c0(t_8358, a1, a2, a3, a4, a5);  /* 0x100d9835c */
    *(uint64_t *)(a0 + 0x40) = t_835c;  /* 0x100d98360 */
L_100d98368:;
    *(uint64_t *)(a0 + 0x13a0) = 0;  /* 0x100d98368 */
    *(uint64_t *)(a0 + 0x13b0) = 0xffffffff;  /* 0x100d98370 */
    /* 0x100d98374: movi d0, #0xffffffff00000000 */
    *(uint64_t *)(a0 + 0x13a8) = 0xffffffff;  /* 0x100d98378 */
    *(uint64_t *)(a0 + 0x13f8) = 0xffffffff;  /* 0x100d98388 */
    *(uint64_t *)(a0 + 0x13b4) = 0;  /* 0x100d9838c */
    *(uint64_t *)(a0 + 0x13c0) = 0;  /* 0x100d98390 */
    /* 0x100d98394: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((a0 + 0xffffffff) + 0x8) = 0xffffffff;  /* 0x100d98398 */
    *(uint64_t *)(a0 + 0x1450) = 0;  /* 0x100d9839c */
    *(uint64_t *)(a0 + 0x1460) = 0xffffffff;  /* 0x100d983a0 */
    *(uint64_t *)(a0 + 0x1470) = 0xffffffff;  /* 0x100d983a4 */
    *(uint64_t *)(a0 + 0x1480) = 0xffffffff;  /* 0x100d983a8 */
    /* 0x100d983ac: movi v1.2d, #0xffffffffffffffff */
    *(uint64_t *)(a0 + 0x1498) = 0xffffffff;  /* 0x100d983b0 */
    *(uint64_t *)(a0 + 0x14a0) = 0;  /* 0x100d983b4 */
    *(uint64_t *)(a0 + 0xffffffff) = 0;  /* 0x100d983c8 */
    *(uint64_t *)((a0 + 0xffffffff) + 0x8) = 0xffffffff;  /* 0x100d983cc */
    *(uint64_t *)((a0 + 0xffffffff) + 0x17) = 0;  /* 0x100d983d0 */
    *(uint64_t *)((a0 + 0xffffffff) + 0xf) = 0;  /* 0x100d983d4 */
    *(uint64_t *)(a0 + 0xffffffff) = 0xffffffff;  /* 0x100d983d8 */
    /* 0x100d983dc: fmov v2.2s, #-1.00000000 */
    *(uint64_t *)(a0 + 0x14f0) = 0xffffffff;  /* 0x100d983e0 */
    *(uint64_t *)(a0 + 0x14f8) = 0;  /* 0x100d983e4 */
    *(uint64_t *)(a0 + 0x1500) = 0;  /* 0x100d983e8 */
    *(uint64_t *)(a0 + 0x14e8) = 0;  /* 0x100d983ec */
    *(uint8_t *)((a0 + 0x13b4) + 0x138) = 0xffffffff;  /* 0x100d983f4 */
    *(uint64_t *)(a0 + 0xffffffff) = 0xffffffff;  /* 0x100d98400 */
    *(uint64_t *)((a0 + 0xffffffff) + 0x8) = 0xffffffff;  /* 0x100d98400 */
    *(uint64_t *)(a0 + 0x1528) = 0xffffffff;  /* 0x100d98408 */
    /* 0x100d9840c: fmov v3.2d, #-1.00000000 */
    *(uint64_t *)(a0 + 0x1530) = 0xffffffff;  /* 0x100d98410 */
    *(uint64_t *)(a0 + 0x1df0) = 0;  /* 0x100d98414 */
    *(uint64_t *)(a0 + 0xffffffff) = 0;  /* 0x100d9841c */
    *(uint8_t *)((a0 + 0x13b4) + 0xa40) = 0;  /* 0x100d98420 */
    *(uint8_t *)((a0 + 0x13b4) + 0xb54) = 0;  /* 0x100d98424 */
    *(uint64_t *)(a0 + 0x1fb0) = 0xffffffff;  /* 0x100d98428 */
    *(uint64_t *)(a0 + 0x1fc0) = 0xffffffff;  /* 0x100d9842c */
    *(uint64_t *)(a0 + 0x1fd0) = 0;  /* 0x100d98430 */
    *(uint64_t *)(a0 + 0xffffffff) = 0xffffffff;  /* 0x100d98438 */
    *(uint64_t *)(a0 + 0x1ff8) = 0xffffffff;  /* 0x100d98440 */
    *(uint64_t *)(a0 + 0x2000) = 0xffffffff;  /* 0x100d98448 */
    *(uint16_t *)((a0 + 0x13b4) + 0xc94) = 0;  /* 0x100d9844c */
    *(uint8_t *)((a0 + 0x13b4) + 0xc96) = 0;  /* 0x100d98450 */
    *(uint64_t *)(a0 + 0xffffffff) = 0xffffffff;  /* 0x100d9845c */
    *(uint64_t *)(a0 + 0x2008) = 0;  /* 0x100d98460 */
    *(uint64_t *)((a0 + 0x13b4) + 0xffffffff) = 0x0;  /* 0x100d9846c */
    *(uint64_t *)(a0 + 0x2084) = 0;  /* 0x100d98470 */
    /* 0x100d98474: movi v3.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x2088) = 0x0;  /* 0x100d98478 */
    *(uint16_t *)((a0 + 0x0) + 0x10) = 0;  /* 0x100d98484 */
    *(uint64_t *)(a0 + 0x2170) = 0x0;  /* 0x100d98488 */
    *(uint8_t *)((a0 + 0x13b4) + 0xdce) = 0x0;  /* 0x100d98490 */
    *(uint64_t *)(a0 + 0x2184) = ((*(uint8_t *)(a0 + 0x59)) != 0x0 ? 0x0 : 0x0);  /* 0x100d984a8 */
    *(uint64_t *)(a0 + 0x2188) = ((*(uint8_t *)(a0 + 0x59)) != 0x0 ? 0x0 : 0x0);  /* 0x100d984b8 */
    *(uint64_t *)(a0 + 0x21b8) = 0;  /* 0x100d984c4 */
    *(uint64_t *)(a0 + 0x21d4) = 0;  /* 0x100d984d0 */
    *(uint64_t *)(a0 + 0x2190) = 0x0;  /* 0x100d984d4 */
    *(uint64_t *)(a0 + 0x21a0) = 0x0;  /* 0x100d984d8 */
    *(uint64_t *)((a0 + 0x0) + 0x1d) = 0;  /* 0x100d984dc */
    *(uint64_t *)((a0 + 0x0) + 0x3) = 0;  /* 0x100d984e0 */
    *(uint64_t *)(a0 + 0x21cc) = 0;  /* 0x100d984e4 */
    *(uint64_t *)(a0 + 0x21d8) = 0x0;  /* 0x100d984e8 */
    *(uint64_t *)(a0 + 0x2250) = 0;  /* 0x100d984ec */
    *(uint64_t *)(a0 + 0x2240) = 0x0;  /* 0x100d984f0 */
    /* 0x100d984f4: movi d3, #0x000000ffffffff */
    *(uint64_t *)(a0 + 0x2258) = 0x0;  /* 0x100d984f8 */
    *(uint64_t *)(a0 + 0x2298) = 0;  /* 0x100d984fc */
    *(uint64_t *)(a0 + 0x22a4) = 0;  /* 0x100d98500 */
    *(uint64_t *)(a0 + 0x2300) = 0;  /* 0x100d98504 */
    *(uint64_t *)(a0 + 0x23b8) = 0;  /* 0x100d98508 */
    *(uint64_t *)(a0 + 0x23c0) = 0;  /* 0x100d9850c */
    *(uint64_t *)(a0 + 0x2280) = 0;  /* 0x100d98510 */
    *(uint64_t *)(a0 + 0x2270) = 0x0;  /* 0x100d98514 */
    *(uint64_t *)(a0 + 0x2410) = 0x0;  /* 0x100d98518 */
    *(uint64_t *)(a0 + 0x2400) = 0x0;  /* 0x100d9851c */
    *(uint64_t *)(a0 + 0x2550) = 0;  /* 0x100d98520 */
    *(uint64_t *)(a0 + 0x2540) = 0x0;  /* 0x100d98524 */
    *(uint64_t *)(a0 + 0x2558) = 0x0;  /* 0x100d9852c */
    *(uint8_t *)(a0 + 0x25c0) = 0;  /* 0x100d98530 */
    *(uint64_t *)(a0 + 0x25d4) = 0;  /* 0x100d98534 */
    *(uint64_t *)(a0 + 0x0) = 0x0;  /* 0x100d9853c */
    *(uint64_t *)(a0 + 0x0) = 0x0;  /* 0x100d98544 */
    *(uint64_t *)(a0 + 0x256c) = 0;  /* 0x100d98548 */
    *(uint64_t *)(a0 + 0x25d8) = 0x3c230000;  /* 0x100d98554 */
    *(uint64_t *)(a0 + 0x0) = 0;  /* 0x100d9855c */
    *(uint64_t *)(a0 + 0x25e8) = 0;  /* 0x100d98560 */
    *(uint64_t *)((a0 + 0x25c0) + 0x1c) = 0;  /* 0x100d98564 */
    *(uint64_t *)(a0 + 0x2690) = 0x0;  /* 0x100d98568 */
    *(uint8_t *)((a0 + 0x25c0) + 0xf0) = 0;  /* 0x100d9856c */
    *(uint64_t *)(a0 + 0x26b4) = 0;  /* 0x100d98570 */
    *(uint64_t *)(a0 + 0x2708) = 0;  /* 0x100d98574 */
    *(uint8_t *)((a0 + 0x0) + 0x50) = 0;  /* 0x100d98580 */
    *(uint64_t *)(a0 + 0x2750) = 0x0;  /* 0x100d98584 */
    *(uint64_t *)(a0 + 0x2740) = 0x0;  /* 0x100d98588 */
    *(uint64_t *)(a0 + 0x2730) = 0x0;  /* 0x100d9858c */
    *(uint64_t *)(a0 + 0x2720) = 0x0;  /* 0x100d98590 */
    *(uint64_t *)(a0 + 0x2710) = 0x0;  /* 0x100d98594 */
    *(uint64_t *)(a0 + 0x0) = 0x0;  /* 0x100d9859c */
    *(uint64_t *)(a0 + 0x2774) = 0;  /* 0x100d985a0 */
    *(uint64_t *)(a0 + 0x0) = 0x0;  /* 0x100d985a8 */
    *(uint64_t *)(a0 + 0x2798) = 0x0;  /* 0x100d985b0 */
    *(uint8_t *)((a0 + 0x25c0) + 0x1dc) = 0;  /* 0x100d985b4 */
    *(uint64_t *)(a0 + 0x27a8) = 0xffffffff;  /* 0x100d985b8 */
    *(uint64_t *)(a0 + 0x27a0) = 0x0;  /* 0x100d985c4 */
    *(uint64_t *)(a0 + 0x27b0) = 0x0;  /* 0x100d985c8 */
    *(uint8_t *)((a0 + 0x25c0) + 0x208) = 0x0;  /* 0x100d985cc */
    *(uint64_t *)(a0 + 0x27cc) = 0;  /* 0x100d985d0 */
    *(uint64_t *)(a0 + 0x27e8) = 0;  /* 0x100d985d4 */
    *(uint64_t *)(a0 + 0x27f0) = 0x0;  /* 0x100d985e0 */
    *(uint64_t *)(a0 + 0x1e04) = 0;  /* 0x100d985e4 */
    *(uint16_t *)((a0 + 0x0) + 0x8) = 0;  /* 0x100d985f0 */
    *(uint64_t *)(a0 + 0x2820) = 0;  /* 0x100d985f4 */
    *(uint16_t *)((a0 + 0x25c0) + 0x270) = 0xffffffff;  /* 0x100d985f8 */
    *(uint8_t *)((a0 + 0x25c0) + 0x272) = 0;  /* 0x100d985fc */
    *(uint64_t *)(a0 + 0x0) = 0;  /* 0x100d98604 */
    *(uint64_t *)(a0 + 0x1f0c) = 0x0;  /* 0x100d9860c */
    *(uint64_t *)(a0 + 0x1458) = 0;  /* 0x100d98610 */
    *(uint64_t *)(a0 + 0x22a0) = 0;  /* 0x100d98614 */
    *(uint8_t *)((a0 + 0x25c0) + 0x26a) = 0;  /* 0x100d98618 */
    *(uint64_t *)(a0 + 0x282c) = 0x0;  /* 0x100d98620 */
    *(uint64_t *)(a0 + 0x1df8) = 0;  /* 0x100d98624 */
    *(uint64_t *)(a0 + 0x29e0) = 0x0;  /* 0x100d98630 */
    *(uint64_t *)((a0 + 0x0) + 0xd0) = 0x0;  /* 0x100d98634 */
    *(uint64_t *)((a0 + 0x0) + 0xd8) = 0x0;  /* 0x100d98634 */
    *(uint64_t *)((a0 + 0x0) + 0xb0) = 0x0;  /* 0x100d98638 */
    *(uint64_t *)((a0 + 0x0) + 0xb8) = 0x0;  /* 0x100d98638 */
    *(uint64_t *)((a0 + 0x0) + 0x90) = 0x0;  /* 0x100d9863c */
    *(uint64_t *)((a0 + 0x0) + 0x98) = 0x0;  /* 0x100d9863c */
    *(uint64_t *)((a0 + 0x0) + 0x70) = 0x0;  /* 0x100d98640 */
    *(uint64_t *)((a0 + 0x0) + 0x78) = 0x0;  /* 0x100d98640 */
    *(uint64_t *)((a0 + 0x0) + 0x50) = 0x0;  /* 0x100d98644 */
    *(uint64_t *)((a0 + 0x0) + 0x58) = 0x0;  /* 0x100d98644 */
    *(uint64_t *)((a0 + 0x0) + 0x30) = 0x0;  /* 0x100d98648 */
    *(uint64_t *)((a0 + 0x0) + 0x38) = 0x0;  /* 0x100d98648 */
    *(uint64_t *)((a0 + 0x0) + 0x10) = 0x0;  /* 0x100d9864c */
    *(uint64_t *)((a0 + 0x0) + 0x18) = 0x0;  /* 0x100d9864c */
    *(uint64_t *)(a0 + 0x0) = 0x0;  /* 0x100d98650 */
    *(uint64_t *)(a0 + 0x29f8) = 0xffffffff;  /* 0x100d98654 */
    *(uint64_t *)(a0 + 0x29f0) = 0x0;  /* 0x100d98658 */
    *(uint64_t *)(a0 + 0x2a40) = 0x0;  /* 0x100d9865c */
    *(uint64_t *)(a0 + 0x2a30) = 0x0;  /* 0x100d98660 */
    *(uint64_t *)(a0 + 0x2a20) = 0x0;  /* 0x100d98664 */
    *(uint64_t *)(a0 + 0x2a10) = 0x0;  /* 0x100d98668 */
    return a0;  /* 0x100d9868c */
L_100d98694:;
    *(uint64_t *)(frame + 0x198) = a0;  /* 0x100d98694 */
    uint64_t t_86ac = sub_100d3c358(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986ac */
    uint64_t t_86b4 = sub_100d98908(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986b4 */
    uint64_t t_86bc = sub_100d989cc(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986bc */
    uint64_t t_86c4 = sub_100d98a28(a0 + 0x27f8, a1, a2, a3, a4, a5);  /* 0x100d986c4 */
    uint64_t t_86d0 = sub_100d98a28(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986d0 */
    uint64_t t_86d8 = sub_100d98a84(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986d8 */
    uint64_t t_86e4 = sub_100d06a48(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986e4 */
    uint64_t t_86f0 = sub_100d98ae0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986f0 */
    uint64_t t_86fc = sub_100d98b3c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986fc */
    uint64_t t_8704 = sub_100d98a28(a0 + 0x26b8, a1, a2, a3, a4, a5);  /* 0x100d98704 */
    uint64_t t_8710 = sub_100d98b98(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98710 */
    uint64_t t_871c = sub_100d98bf4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9871c */
    uint64_t t_8728 = sub_100d3c358(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98728 */
    uint64_t t_8734 = sub_100ca4204(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98734 */
    goto L_100d98740;  /* 0x100d98738 */
L_100d9873c:;
    *(uint64_t *)(frame + 0x198) = t_8734;  /* 0x100d9873c */
L_100d98740:;
    uint64_t t_8744 = sub_100d98c50(a0 + 0x24c0, a1, a2, a3, a4, a5);  /* 0x100d98744 */
    uint64_t t_8750 = sub_100d989cc(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98750 */
    uint64_t t_875c = sub_100d3c4b0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9875c */
    goto L_100d98768;  /* 0x100d98760 */
L_100d98764:;
    *(uint64_t *)(frame + 0x198) = t_875c;  /* 0x100d98764 */
L_100d98768:;
    uint64_t t_8788 = sub_100e44088(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98788 */
    uint64_t t_8790 = sub_100d98cac(a0 + 0x23c8, a1, a2, a3, a4, a5);  /* 0x100d98790 */
    uint64_t t_8798 = sub_100d98d08(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98798 */
    uint64_t t_87a0 = sub_100d98d64(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987a0 */
    uint64_t t_87a8 = sub_100e43fec(a0 + 0x2308, a1, a2, a3, a4, a5);  /* 0x100d987a8 */
    uint64_t t_87b0 = sub_100d98dc0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987b0 */
    uint64_t t_87b8 = sub_100d98e1c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987b8 */
    uint64_t t_87c0 = sub_100e43f50(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987c0 */
    uint64_t t_87c8 = sub_100d98e78(a0 + 0x22a8, a1, a2, a3, a4, a5);  /* 0x100d987c8 */
    uint64_t t_87d4 = sub_100d98ed4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987d4 */
    uint64_t t_87dc = sub_100c4b7ac(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987dc */
    uint64_t t_87e8 = sub_100d98f30(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987e8 */
    uint64_t t_87f4 = sub_100d98f8c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987f4 */
    uint64_t t_8800 = sub_100d98fe8(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98800 */
    uint64_t t_880c = sub_100d99044(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9880c */
    uint64_t t_8818 = sub_100d99044(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98818 */
    uint64_t t_8824 = sub_100d990a0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98824 */
    uint64_t t_8830 = sub_100d990fc(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98830 */
    uint64_t t_883c = sub_100d98f30(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9883c */
    uint64_t t_8848 = sub_100d99158(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98848 */
    uint64_t t_8854 = sub_100d991b4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98854 */
    uint64_t t_8860 = sub_100d99210(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98860 */
    uint64_t t_886c = sub_100d9926c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9886c */
    goto L_100d98878;  /* 0x100d98870 */
L_100d98874:;
    *(uint64_t *)(frame + 0x198) = t_886c;  /* 0x100d98874 */
L_100d98878:;
    uint64_t t_8894 = sub_100d992fc(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98894 */
    uint64_t t_889c = sub_100d99358(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9889c */
    uint64_t t_88a4 = sub_100d993b4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988a4 */
    uint64_t t_88ac = sub_100d993b4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988ac */
    uint64_t t_88b4 = sub_100d993b4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988b4 */
    uint64_t t_88bc = sub_100d99410(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988bc */
    uint64_t t_88c4 = sub_100d99410(*(uint64_t *)(frame + 0x190), a1, a2, a3, a4, a5);  /* 0x100d988c4 */
    uint64_t t_88d0 = sub_100c4b1f0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988d0 */
    goto L_100d988dc;  /* 0x100d988d4 */
L_100d988d8:;
    *(uint64_t *)(frame + 0x198) = t_88d0;  /* 0x100d988d8 */
L_100d988dc:;
    uint64_t t_88e4 = sub_100d9946c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988e4 */
L_100d988e8:;
    uint64_t t_88ec = sub_100d994c8(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988ec */
    uint64_t t_88f4 = sub_100d99524(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988f4 */
    uint64_t t_88fc = (uint64_t)__Unwind_Resume(t_88d0, a1, a2);  /* 0x100d988fc */
    *(uint64_t *)(frame + 0x198) = t_88fc;  /* 0x100d98900 */
    goto L_100d988e8;  /* 0x100d98904 */
}

// ---- 0x100d98908..0x100d989cc (49 insns) ----
uint64_t sub_100d98908(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_8960;
    uint64_t t_8984;
    uint64_t t_89a8;
    uint64_t t_89c0;
    uint64_t t_89c4;
    uint64_t t_89c8;
L_100d98908:;
    *(uint64_t *)(frame + 0x24) = 0x101dee828;  /* 0x100d98928 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100d98938 */
    *(uint64_t *)(frame + 0x14) = 0x101dee838;  /* 0x100d98948 */
    *(uint64_t *)(frame + 0x4) = 0x101dee848;  /* 0x100d98954 */
    if (((*(uint64_t *)(a0 + 0x40)) == 0x0 ) goto L_100d98964;  /* 0x100d9895c */
    goto L_100d98960;  /* 0x100d9895c */
    uint64_t t_8960 = sub_100d7dea4(*(uint64_t *)(a0 + 0x40), a1, a2, a3, a4, a5);  /* 0x100d98960 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x30)) == 0x0 ? 1 : 0);  /* 0x100d98970 */
    if (((*(uint64_t *)(a0 + 0x30)) == 0x0 ) goto L_100d98988;  /* 0x100d98980 */
    goto L_100d98984;  /* 0x100d98980 */
    uint64_t t_8984 = sub_100d7dea4(*(uint64_t *)(a0 + 0x30), a1, a2, a3, a4, a5);  /* 0x100d98984 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100d98994 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100d989ac;  /* 0x100d989a4 */
    goto L_100d989a8;  /* 0x100d989a4 */
    uint64_t t_89a8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d989a8 */
    return a0;  /* 0x100d989bc */
    uint64_t t_89c0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d989c0 */
    uint64_t t_89c4 = sub_1001850e0(t_89c0, a1, a2, a3, a4, a5);  /* 0x100d989c4 */
    uint64_t t_89c8 = sub_1001850e0(t_89c4, a1, a2, a3, a4, a5);  /* 0x100d989c8 */
}

// ---- 0x100d989cc..0x100d98a28 (23 insns) ----
uint64_t sub_100d989cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8a0c;
    uint64_t t_8a24;
L_100d989cc:;
    *(uint64_t *)(frame + 0x4) = 0x101dee858;  /* 0x100d989ec */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d989fc */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98a10;  /* 0x100d98a08 */
    goto L_100d98a0c;  /* 0x100d98a08 */
    uint64_t t_8a0c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98a0c */
    return a0;  /* 0x100d98a20 */
    uint64_t t_8a24 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98a24 */
}

// ---- 0x100d98a28..0x100d98a84 (23 insns) ----
uint64_t sub_100d98a28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8a68;
    uint64_t t_8a80;
L_100d98a28:;
    *(uint64_t *)(frame + 0x4) = 0x101dee868;  /* 0x100d98a48 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98a58 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98a6c;  /* 0x100d98a64 */
    goto L_100d98a68;  /* 0x100d98a64 */
    uint64_t t_8a68 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98a68 */
    return a0;  /* 0x100d98a7c */
    uint64_t t_8a80 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98a80 */
}

// ---- 0x100d98a84..0x100d98ae0 (23 insns) ----
uint64_t sub_100d98a84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8ac4;
    uint64_t t_8adc;
L_100d98a84:;
    *(uint64_t *)(frame + 0x4) = 0x101dee878;  /* 0x100d98aa4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98ab4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98ac8;  /* 0x100d98ac0 */
    goto L_100d98ac4;  /* 0x100d98ac0 */
    uint64_t t_8ac4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98ac4 */
    return a0;  /* 0x100d98ad8 */
    uint64_t t_8adc = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98adc */
}

// ---- 0x100d98ae0..0x100d98b3c (23 insns) ----
uint64_t sub_100d98ae0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8b20;
    uint64_t t_8b38;
L_100d98ae0:;
    *(uint64_t *)(frame + 0x4) = 0x101dee888;  /* 0x100d98b00 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98b10 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98b24;  /* 0x100d98b1c */
    goto L_100d98b20;  /* 0x100d98b1c */
    uint64_t t_8b20 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98b20 */
    return a0;  /* 0x100d98b34 */
    uint64_t t_8b38 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98b38 */
}

// ---- 0x100d98b3c..0x100d98b98 (23 insns) ----
uint64_t sub_100d98b3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8b7c;
    uint64_t t_8b94;
L_100d98b3c:;
    *(uint64_t *)(frame + 0x4) = 0x101dee898;  /* 0x100d98b5c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98b6c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98b80;  /* 0x100d98b78 */
    goto L_100d98b7c;  /* 0x100d98b78 */
    uint64_t t_8b7c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98b7c */
    return a0;  /* 0x100d98b90 */
    uint64_t t_8b94 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98b94 */
}

// ---- 0x100d98b98..0x100d98bf4 (23 insns) ----
uint64_t sub_100d98b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8bd8;
    uint64_t t_8bf0;
L_100d98b98:;
    *(uint64_t *)(frame + 0x4) = 0x101dee8a8;  /* 0x100d98bb8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98bc8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98bdc;  /* 0x100d98bd4 */
    goto L_100d98bd8;  /* 0x100d98bd4 */
    uint64_t t_8bd8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98bd8 */
    return a0;  /* 0x100d98bec */
    uint64_t t_8bf0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98bf0 */
}

// ---- 0x100d98bf4..0x100d98c50 (23 insns) ----
uint64_t sub_100d98bf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8c34;
    uint64_t t_8c4c;
L_100d98bf4:;
    *(uint64_t *)(frame + 0x4) = 0x101dee8b8;  /* 0x100d98c14 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98c24 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98c38;  /* 0x100d98c30 */
    goto L_100d98c34;  /* 0x100d98c30 */
    uint64_t t_8c34 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98c34 */
    return a0;  /* 0x100d98c48 */
    uint64_t t_8c4c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98c4c */
}

// ---- 0x100d98c50..0x100d98cac (23 insns) ----
uint64_t sub_100d98c50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8c90;
    uint64_t t_8ca8;
L_100d98c50:;
    *(uint64_t *)(frame + 0x4) = 0x101dee8c8;  /* 0x100d98c70 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100d98c80 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100d98c94;  /* 0x100d98c8c */
    goto L_100d98c90;  /* 0x100d98c8c */
    uint64_t t_8c90 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), a1, a2, a3, a4, a5);  /* 0x100d98c90 */
    return a0;  /* 0x100d98ca4 */
    uint64_t t_8ca8 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98ca8 */
}

// ---- 0x100d98cac..0x100d98d08 (23 insns) ----
uint64_t sub_100d98cac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8cec;
    uint64_t t_8d04;
L_100d98cac:;
    *(uint64_t *)(frame + 0x4) = 0x101dee8d8;  /* 0x100d98ccc */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98cdc */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98cf0;  /* 0x100d98ce8 */
    goto L_100d98cec;  /* 0x100d98ce8 */
    uint64_t t_8cec = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98cec */
    return a0;  /* 0x100d98d00 */
    uint64_t t_8d04 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98d04 */
}

// ---- 0x100d98d08..0x100d98d64 (23 insns) ----
uint64_t sub_100d98d08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8d48;
    uint64_t t_8d60;
L_100d98d08:;
    *(uint64_t *)(frame + 0x4) = 0x101dee8e8;  /* 0x100d98d28 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98d38 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98d4c;  /* 0x100d98d44 */
    goto L_100d98d48;  /* 0x100d98d44 */
    uint64_t t_8d48 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98d48 */
    return a0;  /* 0x100d98d5c */
    uint64_t t_8d60 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98d60 */
}

// ---- 0x100d98d64..0x100d98dc0 (23 insns) ----
uint64_t sub_100d98d64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8da4;
    uint64_t t_8dbc;
L_100d98d64:;
    *(uint64_t *)(frame + 0x4) = 0x101dee8f8;  /* 0x100d98d84 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98d94 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98da8;  /* 0x100d98da0 */
    goto L_100d98da4;  /* 0x100d98da0 */
    uint64_t t_8da4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98da4 */
    return a0;  /* 0x100d98db8 */
    uint64_t t_8dbc = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98dbc */
}

// ---- 0x100d98dc0..0x100d98e1c (23 insns) ----
uint64_t sub_100d98dc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8e00;
    uint64_t t_8e18;
L_100d98dc0:;
    *(uint64_t *)(frame + 0x4) = 0x101dee908;  /* 0x100d98de0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98df0 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98e04;  /* 0x100d98dfc */
    goto L_100d98e00;  /* 0x100d98dfc */
    uint64_t t_8e00 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98e00 */
    return a0;  /* 0x100d98e14 */
    uint64_t t_8e18 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98e18 */
}

// ---- 0x100d98e1c..0x100d98e78 (23 insns) ----
uint64_t sub_100d98e1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8e5c;
    uint64_t t_8e74;
L_100d98e1c:;
    *(uint64_t *)(frame + 0x4) = 0x101dee918;  /* 0x100d98e3c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98e4c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98e60;  /* 0x100d98e58 */
    goto L_100d98e5c;  /* 0x100d98e58 */
    uint64_t t_8e5c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98e5c */
    return a0;  /* 0x100d98e70 */
    uint64_t t_8e74 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98e74 */
}

// ---- 0x100d98e78..0x100d98ed4 (23 insns) ----
uint64_t sub_100d98e78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8eb8;
    uint64_t t_8ed0;
L_100d98e78:;
    *(uint64_t *)(frame + 0x4) = 0x101dee928;  /* 0x100d98e98 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98ea8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98ebc;  /* 0x100d98eb4 */
    goto L_100d98eb8;  /* 0x100d98eb4 */
    uint64_t t_8eb8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98eb8 */
    return a0;  /* 0x100d98ecc */
    uint64_t t_8ed0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98ed0 */
}

// ---- 0x100d98ed4..0x100d98f30 (23 insns) ----
uint64_t sub_100d98ed4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8f14;
    uint64_t t_8f2c;
L_100d98ed4:;
    *(uint64_t *)(frame + 0x4) = 0x101dee938;  /* 0x100d98ef4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98f04 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98f18;  /* 0x100d98f10 */
    goto L_100d98f14;  /* 0x100d98f10 */
    uint64_t t_8f14 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98f14 */
    return a0;  /* 0x100d98f28 */
    uint64_t t_8f2c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98f2c */
}

// ---- 0x100d98f30..0x100d98f8c (23 insns) ----
uint64_t sub_100d98f30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8f70;
    uint64_t t_8f88;
L_100d98f30:;
    *(uint64_t *)(frame + 0x4) = 0x101dee948;  /* 0x100d98f50 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98f60 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98f74;  /* 0x100d98f6c */
    goto L_100d98f70;  /* 0x100d98f6c */
    uint64_t t_8f70 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98f70 */
    return a0;  /* 0x100d98f84 */
    uint64_t t_8f88 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98f88 */
}

// ---- 0x100d98f8c..0x100d98fe8 (23 insns) ----
uint64_t sub_100d98f8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8fcc;
    uint64_t t_8fe4;
L_100d98f8c:;
    *(uint64_t *)(frame + 0x4) = 0x101dee958;  /* 0x100d98fac */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d98fbc */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d98fd0;  /* 0x100d98fc8 */
    goto L_100d98fcc;  /* 0x100d98fc8 */
    uint64_t t_8fcc = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98fcc */
    return a0;  /* 0x100d98fe0 */
    uint64_t t_8fe4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98fe4 */
}

// ---- 0x100d98fe8..0x100d99044 (23 insns) ----
uint64_t sub_100d98fe8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9028;
    uint64_t t_9040;
L_100d98fe8:;
    *(uint64_t *)(frame + 0x4) = 0x101dee968;  /* 0x100d99008 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d99018 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9902c;  /* 0x100d99024 */
    goto L_100d99028;  /* 0x100d99024 */
    uint64_t t_9028 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99028 */
    return a0;  /* 0x100d9903c */
    uint64_t t_9040 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99040 */
}

// ---- 0x100d99044..0x100d990a0 (23 insns) ----
uint64_t sub_100d99044(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9084;
    uint64_t t_909c;
L_100d99044:;
    *(uint64_t *)(frame + 0x4) = 0x101dee978;  /* 0x100d99064 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d99074 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d99088;  /* 0x100d99080 */
    goto L_100d99084;  /* 0x100d99080 */
    uint64_t t_9084 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99084 */
    return a0;  /* 0x100d99098 */
    uint64_t t_909c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9909c */
}

// ---- 0x100d990a0..0x100d990fc (23 insns) ----
uint64_t sub_100d990a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_90e0;
    uint64_t t_90f8;
L_100d990a0:;
    *(uint64_t *)(frame + 0x4) = 0x101dee988;  /* 0x100d990c0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d990d0 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d990e4;  /* 0x100d990dc */
    goto L_100d990e0;  /* 0x100d990dc */
    uint64_t t_90e0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d990e0 */
    return a0;  /* 0x100d990f4 */
    uint64_t t_90f8 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d990f8 */
}

// ---- 0x100d990fc..0x100d99158 (23 insns) ----
uint64_t sub_100d990fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_913c;
    uint64_t t_9154;
L_100d990fc:;
    *(uint64_t *)(frame + 0x4) = 0x101dee998;  /* 0x100d9911c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9912c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d99140;  /* 0x100d99138 */
    goto L_100d9913c;  /* 0x100d99138 */
    uint64_t t_913c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9913c */
    return a0;  /* 0x100d99150 */
    uint64_t t_9154 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99154 */
}

// ---- 0x100d99158..0x100d991b4 (23 insns) ----
uint64_t sub_100d99158(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9198;
    uint64_t t_91b0;
L_100d99158:;
    *(uint64_t *)(frame + 0x4) = 0x101dee9a8;  /* 0x100d99178 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d99188 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9919c;  /* 0x100d99194 */
    goto L_100d99198;  /* 0x100d99194 */
    uint64_t t_9198 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99198 */
    return a0;  /* 0x100d991ac */
    uint64_t t_91b0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d991b0 */
}

// ---- 0x100d991b4..0x100d99210 (23 insns) ----
uint64_t sub_100d991b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_91f4;
    uint64_t t_920c;
L_100d991b4:;
    *(uint64_t *)(frame + 0x4) = 0x101dee9b8;  /* 0x100d991d4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d991e4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d991f8;  /* 0x100d991f0 */
    goto L_100d991f4;  /* 0x100d991f0 */
    uint64_t t_91f4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d991f4 */
    return a0;  /* 0x100d99208 */
    uint64_t t_920c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9920c */
}

// ---- 0x100d99210..0x100d9926c (23 insns) ----
uint64_t sub_100d99210(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9250;
    uint64_t t_9268;
L_100d99210:;
    *(uint64_t *)(frame + 0x4) = 0x101dee9c8;  /* 0x100d99230 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d99240 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d99254;  /* 0x100d9924c */
    goto L_100d99250;  /* 0x100d9924c */
    uint64_t t_9250 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99250 */
    return a0;  /* 0x100d99264 */
    uint64_t t_9268 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99268 */
}

// ---- 0x100d9926c..0x100d992fc (36 insns) ----
uint64_t sub_100d9926c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_92b8;
    uint64_t t_92dc;
    uint64_t t_92f4;
    uint64_t t_92f8;
L_100d9926c:;
    *(uint64_t *)(frame + 0x14) = 0x101dee9d8;  /* 0x100d9928c */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x150)) == 0x0 ? 1 : 0);  /* 0x100d9929c */
    *(uint64_t *)(frame + 0x4) = 0x101dee9e8;  /* 0x100d992ac */
    if (((*(uint64_t *)(a0 + 0x150)) == 0x0 ) goto L_100d992bc;  /* 0x100d992b4 */
    goto L_100d992b8;  /* 0x100d992b4 */
    uint64_t t_92b8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x150), a1, a2, a3, a4, a5);  /* 0x100d992b8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x140)) == 0x0 ? 1 : 0);  /* 0x100d992c8 */
    if (((*(uint64_t *)(a0 + 0x140)) == 0x0 ) goto L_100d992e0;  /* 0x100d992d8 */
    goto L_100d992dc;  /* 0x100d992d8 */
    uint64_t t_92dc = sub_100d7dea4(*(uint64_t *)(a0 + 0x140), a1, a2, a3, a4, a5);  /* 0x100d992dc */
    return a0;  /* 0x100d992f0 */
    uint64_t t_92f4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d992f4 */
    uint64_t t_92f8 = sub_1001850e0(t_92f4, a1, a2, a3, a4, a5);  /* 0x100d992f8 */
}

// ---- 0x100d992fc..0x100d99358 (23 insns) ----
uint64_t sub_100d992fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_933c;
    uint64_t t_9354;
L_100d992fc:;
    *(uint64_t *)(frame + 0x4) = 0x101dee9f8;  /* 0x100d9931c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9932c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d99340;  /* 0x100d99338 */
    goto L_100d9933c;  /* 0x100d99338 */
    uint64_t t_933c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9933c */
    return a0;  /* 0x100d99350 */
    uint64_t t_9354 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99354 */
}

// ---- 0x100d99358..0x100d993b4 (23 insns) ----
uint64_t sub_100d99358(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9398;
    uint64_t t_93b0;
L_100d99358:;
    *(uint64_t *)(frame + 0x4) = 0x101deea08;  /* 0x100d99378 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d99388 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9939c;  /* 0x100d99394 */
    goto L_100d99398;  /* 0x100d99394 */
    uint64_t t_9398 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99398 */
    return a0;  /* 0x100d993ac */
    uint64_t t_93b0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d993b0 */
}

// ---- 0x100d993b4..0x100d99410 (23 insns) ----
uint64_t sub_100d993b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_93f4;
    uint64_t t_940c;
L_100d993b4:;
    *(uint64_t *)(frame + 0x4) = 0x101deea18;  /* 0x100d993d4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d993e4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d993f8;  /* 0x100d993f0 */
    goto L_100d993f4;  /* 0x100d993f0 */
    uint64_t t_93f4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d993f4 */
    return a0;  /* 0x100d99408 */
    uint64_t t_940c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9940c */
}

// ---- 0x100d99410..0x100d9946c (23 insns) ----
uint64_t sub_100d99410(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9450;
    uint64_t t_9468;
L_100d99410:;
    *(uint64_t *)(frame + 0x4) = 0x101deea28;  /* 0x100d99430 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d99440 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d99454;  /* 0x100d9944c */
    goto L_100d99450;  /* 0x100d9944c */
    uint64_t t_9450 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99450 */
    return a0;  /* 0x100d99464 */
    uint64_t t_9468 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99468 */
}

// ---- 0x100d9946c..0x100d994c8 (23 insns) ----
uint64_t sub_100d9946c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_94ac;
    uint64_t t_94c4;
L_100d9946c:;
    *(uint64_t *)(frame + 0x4) = 0x101deea38;  /* 0x100d9948c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9949c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d994b0;  /* 0x100d994a8 */
    goto L_100d994ac;  /* 0x100d994a8 */
    uint64_t t_94ac = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d994ac */
    return a0;  /* 0x100d994c0 */
    uint64_t t_94c4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d994c4 */
}

// ---- 0x100d994c8..0x100d99524 (23 insns) ----
uint64_t sub_100d994c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9508;
    uint64_t t_9520;
L_100d994c8:;
    *(uint64_t *)(frame + 0x4) = 0x101deea48;  /* 0x100d994e8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100d994f8 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100d9950c;  /* 0x100d99504 */
    goto L_100d99508;  /* 0x100d99504 */
    uint64_t t_9508 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), a1, a2, a3, a4, a5);  /* 0x100d99508 */
    return a0;  /* 0x100d9951c */
    uint64_t t_9520 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99520 */
}

// ---- 0x100d99524..0x100d99580 (23 insns) ----
uint64_t sub_100d99524(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9564;
    uint64_t t_957c;
L_100d99524:;
    *(uint64_t *)(frame + 0x4) = 0x101deea58;  /* 0x100d99544 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0xbb0)) == 0x0 ? 1 : 0);  /* 0x100d99554 */
    if (((*(uint64_t *)(a0 + 0xbb0)) == 0x0 ) goto L_100d99568;  /* 0x100d99560 */
    goto L_100d99564;  /* 0x100d99560 */
    uint64_t t_9564 = sub_100d7dea4(*(uint64_t *)(a0 + 0xbb0), a1, a2, a3, a4, a5);  /* 0x100d99564 */
    return a0;  /* 0x100d99578 */
    uint64_t t_957c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9957c */
}

// ---- 0x100d99580..0x100d9965c (55 insns) ----
uint64_t sub_100d99580(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_9644;
    uint64_t v10_9610;
L_100d99580:;
    *(uint64_t *)(frame + 0x34) = 0x101deea68;  /* 0x100d995a0 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x1400)) == 0x0 ? 1 : 0);  /* 0x100d995bc */
    *(uint64_t *)(frame + 0x24) = 0x101deea78;  /* 0x100d995c8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d995d4 */
    *(uint64_t *)(frame + 0x10) = 0x5a6;  /* 0x100d995dc */
    *(uint64_t *)(frame + 0x4) = 0x101deea88;  /* 0x100d995e8 */
    if (((*(int32_t *)(a0 + 0x1400)) == 0x0 ) goto L_100d9961c;  /* 0x100d995f0 */
    goto L_100d995f4;  /* 0x100d995f0 */
    *(uint64_t *)((dispatch_table_101deea68[((*(int32_t *)(a0 + 0x1400)) == 0x0 ? 1 : 0)]) + 0x2c4) = -1;  /* 0x100d995fc */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x1408)) == (*(uint64_t *)(a0 + 0x1408)) + (*(int32_t *)(a0 + 0x1400)) ? 1 : 0);  /* 0x100d99608 */
    uint64_t v10_9610 = dispatch_table_101deea88[((*(uint64_t *)(a0 + 0x1408)) == (*(uint64_t *)(a0 + 0x1408)) + (*(int32_t *)(a0 + 0x1400)) ? 1 : 0)];  /* 0x100d99610 */
    goto *(v10_9610);  /* unresolved indirect jump */  /* 0x100d99618 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x26e0)) == 0x0 ? 1 : 0);  /* 0x100d99628 */
    if (((*(uint64_t *)(a0 + 0x26e0)) == 0x0 ) goto L_100d9964c;  /* 0x100d99638 */
    goto L_100d9963c;  /* 0x100d99638 */
    /* 0x100d9963c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x26d8) = d0;  /* 0x100d99640 */
    uint64_t t_9644 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26e0), a1, a2, a3, a4, a5);  /* 0x100d99644 */
    *(uint64_t *)(a0 + 0x26e0) = 0;  /* 0x100d99648 */
    return t_9644;  /* 0x100d99658 */
}

// ---- 0x100d9965c..0x100d996fc (40 insns) ----
uint64_t sub_100d9965c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_968c;
    uint64_t t_9694;
    uint64_t t_96dc;
L_100d9965c:;
    *(uint64_t *)(frame + 0x24) = 0x101deea98;  /* 0x100d9967c */
    uint64_t t_968c = sub_100d8078c(a2, 0x0, 0x0, a3, a4, a5);  /* 0x100d9968c */
    uint64_t t_9694 = sub_100dfe70c(t_968c, 0x0, 0x0, a3, a4, a5);  /* 0x100d99694 */
    *(uint64_t *)(frame + 0x20) = (t_9694 == 0x0 ? 1 : 0);  /* 0x100d996b0 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d996b4 */
    *(uint64_t *)(frame + 0x10) = 0x5aa;  /* 0x100d996bc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d996c0 */
    *(uint64_t *)(frame + 0x0) = 0x5aa;  /* 0x100d996c4 */
    if ((t_9694 == 0x0 ) goto L_100d996d8;  /* 0x100d996cc */
    goto L_100d996d0;  /* 0x100d996cc */
    *(uint64_t *)(t_9694) = 0;  /* 0x100d996d0 */
    *(uint64_t *)(t_9694 + 0x8) = 0;  /* 0x100d996d0 */
    goto L_100d996e0;  /* 0x100d996d4 */
L_100d996d8:;
    uint64_t t_96dc = sub_100dfe410(a2, 0x0, 0x0, a3, a4, a5);  /* 0x100d996dc */
L_100d996e0:;
    *(uint64_t *)(t_96dc) = t_968c;  /* 0x100d996e0 */
    *(uint8_t *)(t_96dc + 0xe) = 0x1;  /* 0x100d996e8 */
    return t_96dc;  /* 0x100d996f8 */
}

// ---- 0x100d996fc..0x100d99d18 (391 insns) ----
uint64_t sub_100d996fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_9bf4;
    uint64_t t_9c28;
    uint64_t t_9c5c;
    uint64_t t_9c90;
L_100d996fc:;
    *(uint64_t *)(frame + 0xa8) = 0x101deeaa8;  /* 0x100d9972c */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(0x10208187c)) == 0x0 ? 1 : 0);  /* 0x100d99744 */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100d99758 */
    *(uint64_t *)(frame + 0x94) = 0x5ac;  /* 0x100d99760 */
    *(uint64_t *)(frame + 0x88) = 0x101deeab8;  /* 0x100d9976c */
    *(uint64_t *)(frame + 0x78) = 0x101dd9c30;  /* 0x100d99770 */
    *(uint64_t *)(frame + 0x74) = 0x5b4;  /* 0x100d99778 */
    *(uint64_t *)(frame + 0x68) = 0x101deeac8;  /* 0x100d99784 */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100d99788 */
    *(uint64_t *)(frame + 0x54) = 0x5b4;  /* 0x100d9978c */
    *(uint64_t *)(frame + 0x48) = 0x101deead8;  /* 0x100d99798 */
    *(uint64_t *)(frame + 0x38) = 0x101dd9c30;  /* 0x100d9979c */
    *(uint64_t *)(frame + 0x34) = 0x5b4;  /* 0x100d997a0 */
    *(uint64_t *)(frame + 0x28) = 0x101deeae8;  /* 0x100d997ac */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100d997b0 */
    *(uint64_t *)(frame + 0x14) = 0x5b4;  /* 0x100d997b4 */
    if (((*(uint32_t *)(0x10208187c)) == 0x0 ) goto L_100d997c0;  /* 0x100d997bc */
    goto L_100d99bc4;  /* 0x100d997bc */
    *(uint8_t *)(0x101dbc614) = 0x49;  /* 0x100d997dc */
    *(uint8_t *)(0x101dbc614 + 0x1) = 0xed & (0x16 | ~ 0x65);  /* 0x100d997fc */
    *(uint8_t *)(0x101dbc614 + 0x2) = 0x43;  /* 0x100d9980c */
    *(uint8_t *)(0x101dbc614 + 0x3) = 0x97 & (0x7a | ~ 0x12);  /* 0x100d9982c */
    *(uint8_t *)(0x101dbc614 + 0x4) = (0xc4 & ~ 0x40) | 0x0 ^ 0xed;  /* 0x100d99850 */
    *(uint8_t *)(0x101dbc614 + 0x5) = 0x6c;  /* 0x100d99860 */
    *(uint8_t *)(0x101dbc614 + 0x6) = 0x64;  /* 0x100d99870 */
    *(uint8_t *)(0x101dbc614 + 0x7) = 0x7d;  /* 0x100d99888 */
    *(uint8_t *)(0x101dbc614 + 0x8) = 0x25;  /* 0x100d99898 */
    *(uint8_t *)(0x101dbc614 + 0x9) = (0x73 & ~ 0x17) | 0x4;  /* 0x100d998b4 */
    *(uint8_t *)(0x101dbc614 + 0xa) = 0x0;  /* 0x100d998c4 */
    *(uint8_t *)(0x101dbc5e4) = 0x53;  /* 0x100d998e8 */
    *(uint8_t *)(0x101dbc5e4 + 0x1) = (0xd7 & ~ 0x2d) | 0x28 ^ 0x93;  /* 0x100d9990c */
    *(uint8_t *)(0x101dbc5e4 + 0x2) = 0x7a;  /* 0x100d9991c */
    *(uint8_t *)(0x101dbc5e4 + 0x3) = 0x0 | (0xbe & ~ 0x24);  /* 0x100d9993c */
    *(uint8_t *)(0x101dbc5e4 + 0x4) = 0xffffff3d;  /* 0x100d99948 */
    *(uint8_t *)(0x101dbc5e4 + 0x5) = 0x6d;  /* 0x100d9995c */
    *(uint8_t *)(0x101dbc5e4 + 0x6) = 0xf6 & (0x89 | ~ 0xe0);  /* 0x100d9997c */
    *(uint8_t *)(0x101dbc5e4 + 0x7) = 0x7d;  /* 0x100d99994 */
    *(uint8_t *)(0x101dbc5e4 + 0x8) = 0xc2 | (0x18 & ~ 0xc2);  /* 0x100d999b0 */
    *(uint8_t *)(0x101dbc5e4 + 0x9) = 0x97 & (0xe8 | ~ 0x81);  /* 0x100d999d0 */
    *(uint8_t *)(0x101dbc5e4 + 0xa) = 0x0;  /* 0x100d999e0 */
    *(uint8_t *)(0x101dbc5fc) = 0xb4 | (0xb & ~ 0xb7);  /* 0x100d99a10 */
    *(uint8_t *)(0x101dbc5fc + 0x1) = 0x6f;  /* 0x100d99a1c */
    *(uint8_t *)(0x101dbc5fc + 0x2) = 0x6c;  /* 0x100d99a2c */
    *(uint8_t *)(0x101dbc5fc + 0x3) = 0x6e;  /* 0x100d99a44 */
    *(uint8_t *)(0x101dbc5fc + 0x4) = 0x71;  /* 0x100d99a58 */
    *(uint8_t *)(0x101dbc5fc + 0x5) = 0x70;  /* 0x100d99a64 */
    *(uint8_t *)(0x101dbc5fc + 0x6) = 0x73;  /* 0x100d99a74 */
    *(uint8_t *)(0x101dbc5fc + 0x7) = 0x65;  /* 0x100d99a80 */
    *(uint8_t *)(0x101dbc5fc + 0x8) = 0xffffff64;  /* 0x100d99a8c */
    *(uint8_t *)(0x101dbc5fc + 0x9) = (0xdc & ~ 0xe1) | 0x21;  /* 0x100d99aa8 */
    *(uint8_t *)(0x101dbc5fc + 0xa) = 0x25;  /* 0x100d99ab8 */
    *(uint8_t *)(0x101dbc5fc + 0xb) = 0x64;  /* 0x100d99ac8 */
    *(uint8_t *)(0x101dbc5fc + 0xc) = 0x90 | (0x6f & ~ 0x90);  /* 0x100d99ae8 */
    *(uint8_t *)(0x101dbc5cf) = 0x50;  /* 0x100d99b08 */
    *(uint8_t *)(0x101dbc5cf + 0x1) = (0x1e & ~ 0x71) | 0x61;  /* 0x100d99b20 */
    *(uint8_t *)(0x101dbc5cf + 0x2) = 0x7f;  /* 0x100d99b38 */
    *(uint8_t *)(0x101dbc5cf + 0x3) = 0x3d;  /* 0x100d99b48 */
    *(uint8_t *)(0x101dbc5cf + 0x4) = 0x25;  /* 0x100d99b58 */
    *(uint8_t *)(0x101dbc5cf + 0x5) = 0x6d;  /* 0x100d99b70 */
    *(uint8_t *)(0x101dbc5cf + 0x6) = 0x2c;  /* 0x100d99b80 */
    *(uint8_t *)(0x101dbc5cf + 0x7) = 0xffffffffffffffe7;  /* 0x100d99b98 */
    *(uint8_t *)(0x101dbc5cf + 0x8) = (0xe9 & ~ 0x80) | 0x0;  /* 0x100d99bb0 */
    *(uint8_t *)(0x101dbc5cf + 0x9) = (0x5d & ~ 0x63) | 0x22 ^ 0x3e;  /* 0x100d99bc0 */
    *(uint64_t *)(0x10208187c) = 0x1;  /* 0x100d99bc8 */
    uint64_t t_9bf4 = (uint64_t)_sscanf(a3, 0x101dbc5cf, a2);  /* 0x100d99bf4 */
    *(uint64_t *)(frame + 0x84) = (t_9bf4 == 0x2 ? 1 : 0);  /* 0x100d99c04 */
    if ((t_9bf4 == 0x2 ) goto L_100d99cc8;  /* 0x100d99c14 */
    goto L_100d99c18;  /* 0x100d99c14 */
    uint64_t t_9c28 = (uint64_t)_sscanf(a3, 0x101dbc5e4, a2);  /* 0x100d99c28 */
    *(uint64_t *)(frame + 0x64) = (t_9c28 == 0x2 ? 1 : 0);  /* 0x100d99c38 */
    if ((t_9c28 == 0x2 ) goto L_100d99cdc;  /* 0x100d99c48 */
    goto L_100d99c4c;  /* 0x100d99c48 */
    uint64_t t_9c5c = (uint64_t)_sscanf(a3, 0x101dbc5fc, a2);  /* 0x100d99c5c */
    *(uint64_t *)(frame + 0x44) = (t_9c5c == 0x1 ? 1 : 0);  /* 0x100d99c6c */
    if ((t_9c5c == 0x1 ) goto L_100d99cf0;  /* 0x100d99c7c */
    goto L_100d99c80;  /* 0x100d99c7c */
    uint64_t t_9c90 = (uint64_t)_sscanf(a3, 0x101dbc614, a2);  /* 0x100d99c90 */
    *(uint64_t *)(frame + 0x24) = (t_9c90 == 0x1 ? 1 : 0);  /* 0x100d99ca0 */
    if ((t_9c90 == 0x1 ) goto L_100d99cb4;  /* 0x100d99cb0 */
    goto L_100d99d00;  /* 0x100d99cb0 */
    *(uint8_t *)(a2 + 0xd) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) != 0x0 ? 1 : 0);  /* 0x100d99cc0 */
    goto L_100d99d00;  /* 0x100d99cc4 */
L_100d99cc8:;
    *(uint64_t *)(a2 + 0x4) = (*(uint16_t *)(frame + 0x0)) | (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100d99cd4 */
    goto L_100d99d00;  /* 0x100d99cd8 */
L_100d99cdc:;
    *(uint64_t *)(a2 + 0x8) = (*(uint16_t *)(frame + 0x0)) | (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100d99ce8 */
    goto L_100d99d00;  /* 0x100d99cec */
L_100d99cf0:;
    *(uint8_t *)(a2 + 0xc) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) != 0x0 ? 1 : 0);  /* 0x100d99cfc */
L_100d99d00:;
    return t_9c90;  /* 0x100d99d14 */
}

// ---- 0x100d99d18..0x100d99e64 (83 insns) ----
uint64_t sub_100d99d18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_9dd0;
    uint64_t t_9de0;
    uint64_t t_9e30;
L_100d99d18:;
    *(uint64_t *)(frame + 0x64) = 0x101deeaf8;  /* 0x100d99d38 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x26e0)) == 0x0 ? 1 : 0);  /* 0x100d99d48 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d99d58 */
    *(uint64_t *)(frame + 0x50) = 0x5b7;  /* 0x100d99d60 */
    *(uint64_t *)(frame + 0x44) = 0x101deeb08;  /* 0x100d99d6c */
    *(uint64_t *)(frame + 0x34) = 0x101deeb18;  /* 0x100d99d78 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d99d7c */
    *(uint64_t *)(frame + 0x20) = 0x5ba;  /* 0x100d99d84 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d99d88 */
    *(uint64_t *)(frame + 0x10) = 0x5bb;  /* 0x100d99d90 */
    *(uint64_t *)(frame + 0x4) = 0x101deeb28;  /* 0x100d99d9c */
    if (((*(uint64_t *)(a0 + 0x26e0)) == 0x0 ) goto L_100d99e50;  /* 0x100d99da4 */
    goto L_100d99da8;  /* 0x100d99da4 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((*(uint64_t *)(a0 + 0x26e0)) + 0x4 + 0xe);  /* 0x100d99db8 */
    goto *(dispatch_101deeb08[*(uint8_t *)((*(uint64_t *)(a0 + 0x26e0)) + 0x4 + 0xe)]);  /* table 101deeb08, 64 entries; first: 0x100d99dd8, 0x100d99e1c, 0x100d99dcc, 0x100d99dd4, 0x100d99e00, 0x100d99e50 ... */  /* 0x100d99dc8 */
    uint64_t t_9dd0 = sub_100e433b4(a0, (*(uint64_t *)(a0 + 0x26e0)) + 0x4, a2, a3, a4, a5);  /* 0x100d99dd0 */
    *(uint8_t *)((*(uint64_t *)(a0 + 0x26e0)) + 0x4 + 0xe) = 0;  /* 0x100d99dd4 */
    uint64_t t_9de0 = sub_100dfe838(a0 + 0x26d8, (*(uint64_t *)(a0 + 0x26e0)) + 0x4, a2, a3, a4, a5);  /* 0x100d99de0 */
    *(uint64_t *)(frame + 0x0) = (t_9de0 == 0x0 ? 1 : 0);  /* 0x100d99dec */
    if ((t_9de0 == 0x0 ) goto L_100d99e50;  /* 0x100d99dfc */
    goto L_100d99e00;  /* 0x100d99dfc */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)(t_9de0 + 0xe);  /* 0x100d99e08 */
    goto *(dispatch_101deeb08[*(uint8_t *)(t_9de0 + 0xe)]);  /* table 101deeb08, 64 entries; first: 0x100d99dd8, 0x100d99e1c, 0x100d99dcc, 0x100d99dd4, 0x100d99e00, 0x100d99e50 ... */  /* 0x100d99e18 */
    uint64_t t_9e30 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, *(uint32_t *)(t_9de0), a2, a3, a4, a5);  /* 0x100d99e30 */
    *(uint64_t *)(frame + 0x30) = (t_9e30 == 0x0 ? 1 : 0);  /* 0x100d99e3c */
    if ((t_9e30 == 0x0 ) goto L_100d99dd4;  /* 0x100d99e4c */
    goto L_100d99dcc;  /* 0x100d99e4c */
    return t_9e30;  /* 0x100d99e60 */
}

// ---- 0x100d99e64..0x100d9a838 (629 insns) ----
uint64_t sub_100d99e64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_a554;
    uint64_t t_a67c;
    uint64_t t_a6c4;
    uint64_t t_a6d4;
    uint64_t t_a700;
    uint64_t t_a71c;
    uint64_t t_a750;
    uint64_t t_a76c;
    uint64_t t_a7a0;
    uint64_t t_a7bc;
    uint64_t t_a7d0;
    uint64_t t_a7dc;
    uint64_t v1_a674;
L_100d99e64:;
    *(uint64_t *)(frame + 0x138) = 0x101deeb38;  /* 0x100d99ea0 */
    *(uint64_t *)(frame + 0x134) = ((*(uint32_t *)(0x102081884)) == 0x0 ? 1 : 0);  /* 0x100d99ec8 */
    *(uint64_t *)(frame + 0x128) = 0x101dd9c30;  /* 0x100d99ecc */
    *(uint64_t *)(frame + 0x124) = 0x5bd;  /* 0x100d99ed4 */
    *(uint64_t *)(frame + 0x118) = 0x101deeb48;  /* 0x100d99ee0 */
    *(uint64_t *)(frame + 0x108) = 0x101dd9c30;  /* 0x100d99ee4 */
    *(uint64_t *)(frame + 0x104) = 0x5c1;  /* 0x100d99eec */
    *(uint64_t *)(frame + 0xf8) = 0x101deeb58;  /* 0x100d99ef8 */
    *(uint64_t *)(frame + 0xe8) = 0x101dd9c30;  /* 0x100d99efc */
    *(uint64_t *)(frame + 0xe4) = 0x5c9;  /* 0x100d99f04 */
    *(uint64_t *)(frame + 0xd8) = 0x101deeb68;  /* 0x100d99f10 */
    *(uint64_t *)(frame + 0xc8) = 0x101deeb78;  /* 0x100d99f1c */
    *(uint64_t *)(frame + 0xb8) = 0x101dd9c30;  /* 0x100d99f20 */
    *(uint64_t *)(frame + 0xb4) = 0x5c4;  /* 0x100d99f28 */
    *(uint64_t *)(frame + 0xa8) = 0x101deeb88;  /* 0x100d99f34 */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100d99f38 */
    *(uint64_t *)(frame + 0x94) = 0x5c7;  /* 0x100d99f40 */
    *(uint64_t *)(frame + 0x88) = 0x101deeb98;  /* 0x100d99f4c */
    *(uint64_t *)(frame + 0x78) = 0x101deeba8;  /* 0x100d99f58 */
    *(uint64_t *)(frame + 0x68) = 0x101deebb8;  /* 0x100d99f64 */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100d99f68 */
    *(uint64_t *)(frame + 0x54) = 0x5ce;  /* 0x100d99f70 */
    *(uint64_t *)(frame + 0x48) = 0x101deebc8;  /* 0x100d99f7c */
    *(uint64_t *)(frame + 0x38) = 0x101dd9c30;  /* 0x100d99f80 */
    *(uint64_t *)(frame + 0x34) = 0x5ce;  /* 0x100d99f84 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100d99f88 */
    *(uint64_t *)(frame + 0x24) = 0x5cf;  /* 0x100d99f90 */
    *(uint64_t *)(frame + 0x18) = 0x101deebd8;  /* 0x100d99f9c */
    if (((*(uint32_t *)(0x102081884)) == 0x0 ) goto L_100d99fd8;  /* 0x100d99fa4 */
    goto L_100d99fa8;  /* 0x100d99fa4 */
    *(uint64_t *)(0x102081884) = 0x1;  /* 0x100d99fac */
    *(uint64_t *)(frame + 0x114) = ((*(int32_t *)(a0 + 0x1400)) == 0x0 ? 1 : 0);  /* 0x100d99fc4 */
    if (((*(int32_t *)(a0 + 0x1400)) == 0x0 ) goto L_100d9a648;  /* 0x100d99fd4 */
    goto L_100d9a528;  /* 0x100d99fd4 */
    *(uint8_t *)(0x101dbc688) = 0xfffffffffffffffb;  /* 0x100d99ff8 */
    *(uint8_t *)(0x101dbc688 + 0x1) = 0x6f;  /* 0x100d9a010 */
    *(uint8_t *)(0x101dbc688 + 0x2) = 0x7c;  /* 0x100d9a028 */
    *(uint8_t *)(0x101dbc688 + 0x3) = (0x59 | ~ 0xca) & 0xee;  /* 0x100d9a044 */
    *(uint8_t *)(0x101dbc688 + 0x4) = 0x61;  /* 0x100d9a050 */
    *(uint8_t *)(0x101dbc688 + 0x5) = 0x70;  /* 0x100d9a060 */
    *(uint8_t *)(0x101dbc688 + 0x6) = 0x73;  /* 0x100d9a06c */
    *(uint8_t *)(0x101dbc688 + 0x7) = 0x67;  /* 0x100d9a080 */
    *(uint8_t *)(0x101dbc688 + 0x8) = 0x6f;  /* 0x100d9a098 */
    *(uint8_t *)(0x101dbc688 + 0x9) = (0x39 & ~ 0x4) | 0x4;  /* 0x100d9a0b4 */
    *(uint8_t *)(0x101dbc688 + 0xa) = 0x31;  /* 0x100d9a0c4 */
    *(uint8_t *)(0x101dbc688 + 0xb) = (0x42 & ~ 0x72) | 0x30 ^ 0x3a;  /* 0x100d9a0e8 */
    *(uint8_t *)(0x101dbc688 + 0xc) = (0xd7 & ~ 0xd7) | 0x0;  /* 0x100d9a104 */
    *(uint8_t *)(0x101dbc659) = 0x53;  /* 0x100d9a120 */
    *(uint8_t *)(0x101dbc659 + 0x1) = (0xed & ~ 0x84) | 0x0;  /* 0x100d9a138 */
    *(uint8_t *)(0x101dbc659 + 0x2) = (0x10 & ~ 0x6a) | 0x6a;  /* 0x100d9a150 */
    *(uint8_t *)(0x101dbc659 + 0x3) = 0x67;  /* 0x100d9a164 */
    *(uint8_t *)(0x101dbc659 + 0x4) = (0x20 & ~ 0x1d) | 0x1d;  /* 0x100d9a17c */
    *(uint8_t *)(0x101dbc659 + 0x5) = 0xfb & (0x14 | ~ 0x31);  /* 0x100d9a19c */
    *(uint8_t *)(0x101dbc659 + 0x6) = 0x64;  /* 0x100d9a1ac */
    *(uint8_t *)(0x101dbc659 + 0x7) = 0x2c;  /* 0x100d9a1bc */
    *(uint8_t *)(0x101dbc659 + 0x8) = 0x25;  /* 0x100d9a1cc */
    *(uint8_t *)(0x101dbc659 + 0x9) = 0xe7;  /* 0x100d9a1e4 */
    *(uint8_t *)(0x101dbc659 + 0xa) = (0xad & ~ 0x2) | 0x2 ^ 0xa5;  /* 0x100d9a208 */
    *(uint8_t *)(0x101dbc659 + 0xb) = 0x0;  /* 0x100d9a214 */
    *(uint8_t *)(0x101dbc642) = 0x49;  /* 0x100d9a234 */
    *(uint8_t *)(0x101dbc642 + 0x1) = 0x73;  /* 0x100d9a244 */
    *(uint8_t *)(0x101dbc642 + 0x2) = 0x43;  /* 0x100d9a250 */
    *(uint8_t *)(0x101dbc642 + 0x3) = 0xffffffffffffffef;  /* 0x100d9a264 */
    *(uint8_t *)(0x101dbc642 + 0x4) = (0xeb | ~ 0x7d) & 0x7d;  /* 0x100d9a278 */
    *(uint8_t *)(0x101dbc642 + 0x5) = (0x4b & ~ 0x27) | 0x24;  /* 0x100d9a294 */
    *(uint8_t *)(0x101dbc642 + 0x6) = 0x64;  /* 0x100d9a2a4 */
    *(uint8_t *)(0x101dbc642 + 0x7) = 0x3f;  /* 0x100d9a2b8 */
    *(uint8_t *)(0x101dbc642 + 0x8) = 0x31;  /* 0x100d9a2c4 */
    *(uint8_t *)(0x101dbc642 + 0x9) = 0x1b;  /* 0x100d9a2e4 */
    *(uint8_t *)(0x101dbc642 + 0xa) = (0xaf & ~ 0xaf) | 0x0;  /* 0x100d9a2fc */
    *(uint8_t *)(0x101dbc670) = 0xbf & (0x45 | ~ 0x15);  /* 0x100d9a32c */
    *(uint8_t *)(0x101dbc670 + 0x1) = (0x31 & ~ 0x5e) | 0x4e;  /* 0x100d9a348 */
    *(uint8_t *)(0x101dbc670 + 0x2) = 0x73;  /* 0x100d9a358 */
    *(uint8_t *)(0x101dbc670 + 0x3) = 0x3d;  /* 0x100d9a370 */
    *(uint8_t *)(0x101dbc670 + 0x4) = 0xe2;  /* 0x100d9a388 */
    *(uint8_t *)(0x101dbc670 + 0x5) = 0x64;  /* 0x100d9a398 */
    *(uint8_t *)(0x101dbc670 + 0x6) = 0x7e;  /* 0x100d9a3b0 */
    *(uint8_t *)(0x101dbc670 + 0x7) = 0x25;  /* 0x100d9a3c0 */
    *(uint8_t *)(0x101dbc670 + 0x8) = 0x74;  /* 0x100d9a3d4 */
    *(uint8_t *)(0x101dbc670 + 0x9) = 0xa;  /* 0x100d9a3e0 */
    *(uint8_t *)(0x101dbc670 + 0xa) = 0x0;  /* 0x100d9a3f0 */
    *(uint8_t *)(0x101dbc62d) = 0x5b;  /* 0x100d9a410 */
    *(uint8_t *)(0x101dbc62d + 0x1) = 0x25;  /* 0x100d9a420 */
    *(uint8_t *)(0x101dbc62d + 0x2) = 0x73;  /* 0x100d9a430 */
    *(uint8_t *)(0x101dbc62d + 0x3) = 0x5d;  /* 0x100d9a440 */
    *(uint8_t *)(0x101dbc62d + 0x4) = (0xa4 & ~ 0xff) | 0x5b;  /* 0x100d9a45c */
    *(uint8_t *)(0x101dbc62d + 0x5) = 0x25;  /* 0x100d9a46c */
    *(uint8_t *)(0x101dbc62d + 0x6) = (0xa8 | ~ 0x24) & 0x77;  /* 0x100d9a488 */
    *(uint8_t *)(0x101dbc62d + 0x7) = 0x5d;  /* 0x100d9a494 */
    *(uint8_t *)(0x101dbc62d + 0x8) = 0x64 | (0x91 & ~ 0x64);  /* 0x100d9a4b4 */
    *(uint8_t *)(0x101dbc62d + 0x9) = 0x3a;  /* 0x100d9a4c8 */
    *(uint8_t *)(0x101dbc621) = 0xa;  /* 0x100d9a4e8 */
    *(uint8_t *)(0x101dbc621 + 0x1) = 0x0;  /* 0x100d9a4f4 */
    *(uint64_t *)(dispatch_table_101deeb48[((*(int32_t *)(a0 + 0x1400)) == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100d9a4fc */
    *(uint64_t *)(frame + 0x114) = ((*(int32_t *)(a0 + 0x1400)) == 0x0 ? 1 : 0);  /* 0x100d9a514 */
    if (((*(int32_t *)(a0 + 0x1400)) == 0x0 ) goto L_100d9a648;  /* 0x100d9a524 */
    goto L_100d9a528;  /* 0x100d9a524 */
    /* ldr w8, [x22 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0xd4) = (x0 == 0x100 ? 1 : 0);  /* 0x100d9a53c */
    if ((x0 == 0x100 ) goto L_100d9a550;  /* 0x100d9a54c */
    goto L_100d9a628;  /* 0x100d9a54c */
    uint64_t t_a554 = sub_100dfe920(x22, a1, a2, a3, a4, a5);  /* 0x100d9a554 */
    *(uint64_t *)(frame + 0xc4) = (t_a554 == 0x0 ? 1 : 0);  /* 0x100d9a560 */
    if ((t_a554 == 0x0 ) goto L_100d9a6c0;  /* 0x100d9a570 */
    goto L_100d9a574;  /* 0x100d9a570 */
    /* ldr w9, [x22 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(t_a554)) == x0 ? 1 : 0);  /* 0x100d9a588 */
    if (((*(uint32_t *)(t_a554)) == x0 ) goto L_100d9a59c;  /* 0x100d9a598 */
    goto L_100d9a700;  /* 0x100d9a598 */
    /* ldp s0, [x22 + 0x28] (untracked base) */
    /* 0x100d9a5a0: fcvtzs w8, s0 */
    /* 0x100d9a5a4: fcvtzs w9, s1 */
    /* 0x100d9a5a8: bfi w8, w9, #0x10, #0x10 */
    *(uint64_t *)(t_a554 + 0x4) = dispatch_table_101deeb88[((*(uint32_t *)(t_a554)) == x0 ? 1 : 0)];  /* 0x100d9a5ac */
    /* ldp s0, [x22 + 0x38] (untracked base) */
    /* 0x100d9a5b4: fcvtzs w8, s0 */
    /* 0x100d9a5b8: fcvtzs w9, s1 */
    /* 0x100d9a5bc: bfi w8, w9, #0x10, #0x10 */
    *(uint64_t *)(t_a554 + 0x8) = dispatch_table_101deeb88[((*(uint32_t *)(t_a554)) == x0 ? 1 : 0)];  /* 0x100d9a5c0 */
    /* ldrb w8, [x22 + 0x17] (untracked base) */
    *(uint8_t *)(t_a554 + 0xd) = (x0 | x0) & (x0 ^ x0);  /* 0x100d9a5d4 */
    /* ldrb w8, [x22 + 0xcf] (untracked base) */
    *(uint8_t *)(t_a554 + 0xc) = x0;  /* 0x100d9a5dc */
    *(uint8_t *)(t_a554 + 0xf) = 0;  /* 0x100d9a5e0 */
    *(uint64_t *)(frame + 0x84) = ((x25 + x0) == (x25 + (*(int32_t *)(a0 + 0x1400))) ? 1 : 0);  /* 0x100d9a5f0 */
    if (((x25 + x0) == (x25 + (*(int32_t *)(a0 + 0x1400))) ) goto L_100d9a648;  /* 0x100d9a600 */
    goto L_100d9a604;  /* 0x100d9a600 */
    /* ldr w8, [x22 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0xd4) = (x0 == x0 ? 1 : 0);  /* 0x100d9a614 */
    if ((x0 == x0 ) goto L_100d9a550;  /* 0x100d9a624 */
    goto L_100d9a628;  /* 0x100d9a624 */
    *(uint64_t *)(frame + 0x84) = ((x25 + x0) + x0 == (x25 + (*(int32_t *)(a0 + 0x1400))) ? 1 : 0);  /* 0x100d9a634 */
    if (((x25 + x0) + x0 == (x25 + (*(int32_t *)(a0 + 0x1400))) ) goto L_100d9a648;  /* 0x100d9a644 */
    goto L_100d9a604;  /* 0x100d9a644 */
    uint64_t v1_a674 = (*(uint32_t *)(a0 + 0x26d8)) | x0 madd (*(uint32_t *)(a0 + 0x26d8)) & x0 + ((x25 + x0) + x0 < (x25 + (*(int32_t *)(a0 + 0x1400))) ? 0 : (*(uint32_t *)(a2)) subs x0);  /* 0x100d9a674 */
    uint64_t t_a67c = sub_100d0fbe4(a2, v1_a674, a2, a3, a4, a5);  /* 0x100d9a67c */
    *(uint64_t *)(frame + 0xf4) = ((*(uint64_t *)(a0 + 0x26e0)) == x0 ? 1 : 0);  /* 0x100d9a68c */
    if (((*(uint64_t *)(a0 + 0x26e0)) == x0 ) goto L_100d9a818;  /* 0x100d9a69c */
    goto L_100d9a6a0;  /* 0x100d9a69c */
    *(uint64_t *)(frame + 0x74) = *(uint8_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0xf);  /* 0x100d9a6ac */
    goto *(dispatch_101deeba8[*(uint8_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0xf)]);  /* table 101deeba8, 64 entries; first: 0x100d9a704, 0x100d9a7d4, 0x100d9a738, 0x100d9a794, 0x100d9a7c0, 0x100d9a788 ... */  /* 0x100d9a6bc */
    uint64_t t_a6c4 = sub_100dfe410(*(uint64_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0x8), v1_a674, a2, a3, a4, a5);  /* 0x100d9a6c4 */
    uint64_t t_a6d4 = sub_100e412b4(a0 + 0x26d8, t_a6c4, a2, a3, a4, a5);  /* 0x100d9a6d4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0x2c4) = t_a6d4;  /* 0x100d9a6d8 */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(t_a6c4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0x10)) ? 1 : 0);  /* 0x100d9a6ec */
    if (((*(uint32_t *)(t_a6c4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0x10)) ) goto L_100d9a59c;  /* 0x100d9a6fc */
    goto L_100d9a700;  /* 0x100d9a6fc */
    uint64_t t_a700 = sub_101843828(t_a6d4, t_a6c4, a2, a3, a4, a5);  /* 0x100d9a700 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(a1);  /* 0x100d9a70c */
    *(uint64_t *)(frame + 0x8) = (*(uint64_t *)(a0 + 0x26e0)) + x0 + x0;  /* 0x100d9a70c */
    uint64_t t_a71c = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a71c */
    *(uint64_t *)(frame + 0x64) = *(uint8_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0xd);  /* 0x100d9a724 */
    goto *(dispatch_101deebb8[*(uint8_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0xd)]);  /* table 101deebb8, 64 entries; first: 0x100d9a738, 0x100d9a794, 0x100d9a7c0, 0x100d9a788, 0x100d9a7fc, 0x100d9a818 ... */  /* 0x100d9a734 */
    *(uint64_t *)(frame + 0x0) = *(int16_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0x4);  /* 0x100d9a740 */
    *(uint64_t *)(frame + 0x8) = *(int16_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0x6);  /* 0x100d9a740 */
    uint64_t t_a750 = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a750 */
    *(uint64_t *)(frame + 0x0) = *(int16_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0x8);  /* 0x100d9a75c */
    *(uint64_t *)(frame + 0x8) = *(int16_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0xa);  /* 0x100d9a75c */
    uint64_t t_a76c = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a76c */
    *(uint64_t *)(frame + 0x44) = *(uint8_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0xc);  /* 0x100d9a774 */
    goto *(dispatch_101deebc8[*(uint8_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0xc)]);  /* table 101deebc8, 64 entries; first: 0x100d9a7c0, 0x100d9a788, 0x100d9a7fc, 0x100d9a818, 0x100d9aa2c, 0x100d9a8dc ... */  /* 0x100d9a784 */
    goto L_100d9a7b8;  /* 0x100d9a790 */
L_100d9a794:;
    uint64_t t_a7a0 = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a7a0 */
    *(uint64_t *)(frame + 0x0) = *(int16_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0x8);  /* 0x100d9a7ac */
    *(uint64_t *)(frame + 0x8) = *(int16_t *)((*(uint64_t *)(a0 + 0x26e0)) + x0 + 0xa);  /* 0x100d9a7ac */
L_100d9a7b8:;
    uint64_t t_a7bc = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a7bc */
    uint64_t t_a7d0 = sub_100d85a20(a2, x0 + 0x101dbc000, x0, a3, a4, a5);  /* 0x100d9a7d0 */
    uint64_t t_a7dc = sub_100dfe838(a0 + t_a6c4, (*(uint64_t *)(a0 + 0x26e0)) + x0, x0, a3, a4, a5);  /* 0x100d9a7dc */
    *(uint64_t *)(frame + 0x14) = (t_a7dc == x0 ? 1 : 0);  /* 0x100d9a7e8 */
    if ((t_a7dc == x0 ) goto L_100d9a818;  /* 0x100d9a7f8 */
    goto L_100d9a7fc;  /* 0x100d9a7f8 */
    *(uint64_t *)(frame + 0x74) = *(uint8_t *)(t_a7dc + 0xf);  /* 0x100d9a804 */
    goto *(dispatch_101deeba8[*(uint8_t *)(t_a7dc + 0xf)]);  /* table 101deeba8, 64 entries; first: 0x100d9a704, 0x100d9a7d4, 0x100d9a738, 0x100d9a794, 0x100d9a7c0, 0x100d9a788 ... */  /* 0x100d9a814 */
    return t_a7dc;  /* 0x100d9a834 */
}

// ---- 0x100d9a838..0x100d9ab4c (197 insns) ----
uint64_t sub_100d9a838(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_a864;
    uint64_t t_a974;
    uint64_t t_a9cc;
    uint64_t t_a9d4;
    uint64_t t_aa2c;
    uint64_t v11_aab4;
    uint64_t v11_aae4;
    uint64_t v8_ab14;
L_100d9a838:;
    *(uint64_t *)(frame + 0x74) = 0x101deebe8;  /* 0x100d9a85c */
    uint64_t t_a864 = sub_100dfd430(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x100d9a864 */
    *(uint64_t *)(frame + 0x70) = (t_a864 == 0x0 ? 1 : 0);  /* 0x100d9a870 */
    *(uint64_t *)(frame + 0x64) = 0x101deebf8;  /* 0x100d9a88c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d9a890 */
    *(uint64_t *)(frame + 0x50) = 0x5d8;  /* 0x100d9a898 */
    *(uint64_t *)(frame + 0x44) = 0x101deec08;  /* 0x100d9a8a4 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d9a8a8 */
    *(uint64_t *)(frame + 0x30) = 0x5d5;  /* 0x100d9a8b0 */
    *(uint64_t *)(frame + 0x24) = 0x101deec18;  /* 0x100d9a8bc */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d9a8c0 */
    *(uint64_t *)(frame + 0x10) = 0x5d7;  /* 0x100d9a8c8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d9a8cc */
    *(uint64_t *)(frame + 0x0) = 0x5d8;  /* 0x100d9a8d0 */
    if ((t_a864 == 0x0 ) goto L_100d9a8dc;  /* 0x100d9a8d8 */
    goto L_100d9aa2c;  /* 0x100d9a8d8 */
    /* ldr w8, [x21 + 0x26c8] (untracked base) */
    /* ldr w9, [x21 + 0x26cc] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100d9a8f4 */
    if ((x0 == x0 ) goto L_100d9a910;  /* 0x100d9a904 */
    goto L_100d9a908;  /* 0x100d9a904 */
    goto L_100d9a9e4;  /* 0x100d9a90c */
L_100d9a910:;
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9a91c */
    if ((x0 == 0x0 ) goto L_100d9a940;  /* 0x100d9a92c */
    goto L_100d9a930;  /* 0x100d9a92c */
    goto L_100d9a944;  /* 0x100d9a93c */
L_100d9a940:;
L_100d9a944:;
    /* 0x100d9a964: smull x8, w8, w10 */
    /* 0x100d9a970: smaddl x0, w9, w10, x8 */
    uint64_t t_a974 = sub_100d7dc8c(t_a864, a1, a2, a3, a4, a5);  /* 0x100d9a974 */
    /* ldr x1, [x21 + 0x26d0] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9a988 */
    if ((x0 == 0x0 ) goto L_100d9a9d8;  /* 0x100d9a998 */
    goto L_100d9a99c;  /* 0x100d9a998 */
    /* ldrsw x8, [x21 + 0x26c8] (untracked base) */
    /* 0x100d9a9c4: smaddl x2, w8, w11, x9 */
    uint64_t t_a9cc = (uint64_t)_memcpy(t_a974, x0, a2);  /* 0x100d9a9cc */
    /* ldr x0, [x21 + 0x26d0] (untracked base) */
    uint64_t t_a9d4 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100d9a9d4 */
    /* [x21 + 0x26cc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d9a9dc */
    /* ldr w8, [x21 + 0x26c8] (untracked base) */
L_100d9a9e4:;
    /* 0x100d9a9e8: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(x0) = *(uint32_t *)(a0);  /* 0x100d9a9f0 */
    *(uint64_t *)(x0 + 0x40) = *(uint64_t *)(a0 + 0x40);  /* 0x100d9aa00 */
    *(uint64_t *)(x0 + 0x20) = *(uint32_t *)(a0 + 0x30);  /* 0x100d9aa04 */
    *(uint64_t *)(x0 + 0x28) = *(uint32_t *)(a0 + 0x30);  /* 0x100d9aa04 */
    *(uint64_t *)(x0 + 0x10) = *(uint32_t *)(a0 + 0x30);  /* 0x100d9aa08 */
    /* ldr w8, [x21 + 0x26c8] (untracked base) */
    /* [x21 + 0x26c8] = x0 + (*(uint32_t *)(a0 + 0x30)); (untracked base) */  /* 0x100d9aa14 */
    return t_a9d4;  /* 0x100d9aa28 */
    uint64_t t_aa2c = sub_101843e1c(t_a9d4, x0, a2, a3, a4, a5);  /* 0x100d9aa2c */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a0 + 0x30) + 0x101dee000;  /* 0x100d9aa3c */
    *(uint64_t *)(frame + 0xa0) = (x0 > (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100d9aa48 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a0 + 0x30) + 0x101dd9000;  /* 0x100d9aa58 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(a0 + 0x30);  /* 0x100d9aa60 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a0 + 0x30) + 0x101dee000;  /* 0x100d9aa6c */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dee000) + (x0 > (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9aa74 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a0 + 0x30)) + *(int32_t *)(t_aa2c + 0)) = *(uint64_t *)((t_aa2c + 0) + 0x8);  /* 0x100d9aa9c */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)) == x0 ? 1 : 0);  /* 0x100d9aaac */
    uint64_t v11_aab4 = *(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dee000) + ((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)) == x0 ? 1 : 0));  /* 0x100d9aab4 */
    goto *(v11_aab4);  /* unresolved indirect jump */  /* 0x100d9aabc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a0 + 0x30)) + *(int32_t *)(t_aa2c + (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)))) = *(uint64_t *)((t_aa2c + (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30))) + 0x8);  /* 0x100d9aacc */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)) == x0 ? 1 : 0);  /* 0x100d9aadc */
    uint64_t v11_aae4 = *(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dee000) + ((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)) == x0 ? 1 : 0));  /* 0x100d9aae4 */
    goto *(v11_aae4);  /* unresolved indirect jump */  /* 0x100d9aaec */
    return t_aa2c;  /* 0x100d9aaf4 */
L_100d9aaf8:;
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a0 + 0x30) + 0x101dee000;  /* 0x100d9ab04 */
    uint64_t v8_ab14 = *(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dee000) + ((*(uint32_t *)(t_aa2c + 0x25f0)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0));  /* 0x100d9ab14 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(t_aa2c + 0x25f0)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100d9ab18 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a0 + 0x30) + 0x101dd9000;  /* 0x100d9ab24 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(a0 + 0x30);  /* 0x100d9ab2c */
    goto *(v8_ab14);  /* unresolved indirect jump */  /* 0x100d9ab34 */
    goto L_100d9ab44;  /* 0x100d9ab3c */
L_100d9ab40:;
L_100d9ab44:;
    return *(uint32_t *)(a0 + 0x30);  /* 0x100d9ab48 */
}

// ---- 0x100d9ab4c..0x100d9ad98 (147 insns) ----
uint64_t sub_100d9ab4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_ac18;
    uint64_t t_ac24;
    uint64_t t_ad00;
    uint64_t t_ad30;
    uint64_t t_ad38;
    uint64_t t_ad84;
    uint64_t t_ad88;
L_100d9ab4c:;
    *(uint64_t *)(frame + 0x94) = 0x101deec58;  /* 0x100d9ab7c */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x25f8)) == 0x0 ? 1 : 0);  /* 0x100d9ab90 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d9ab9c */
    *(uint64_t *)(frame + 0x80) = 0x5df;  /* 0x100d9aba4 */
    *(uint64_t *)(frame + 0x74) = 0x101deec68;  /* 0x100d9abb0 */
    *(uint64_t *)(frame + 0x64) = 0x101deec78;  /* 0x100d9abbc */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d9abc0 */
    *(uint64_t *)(frame + 0x50) = 0x5e2;  /* 0x100d9abc8 */
    *(uint64_t *)(frame + 0x44) = 0x101deec88;  /* 0x100d9abd4 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d9abd8 */
    *(uint64_t *)(frame + 0x30) = 0x5e4;  /* 0x100d9abe0 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d9abe4 */
    *(uint64_t *)(frame + 0x20) = 0x5e5;  /* 0x100d9abec */
    *(uint64_t *)(frame + 0x14) = 0x101deec98;  /* 0x100d9abf8 */
    *(uint64_t *)(frame + 0x4) = 0x101deeca8;  /* 0x100d9ac04 */
    if (((*(uint64_t *)(a0 + 0x25f8)) == 0x0 ) goto L_100d9ac20;  /* 0x100d9ac0c */
    goto L_100d9ac10;  /* 0x100d9ac0c */
    /* 0x100d9ac10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x25f0) = d0;  /* 0x100d9ac14 */
    uint64_t t_ac18 = sub_100d7dea4(*(uint64_t *)(a0 + 0x25f8), a1, a2, a3, a4, a5);  /* 0x100d9ac18 */
    *(uint64_t *)(a0 + 0x25f8) = 0;  /* 0x100d9ac1c */
    uint64_t t_ac24 = (uint64_t)_strlen(a1);  /* 0x100d9ac24 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x25f4)) > t_ac24 ? 1 : 0);  /* 0x100d9ac3c */
    if (((*(uint32_t *)(a0 + 0x25f4)) > t_ac24 ) goto L_100d9ac7c;  /* 0x100d9ac4c */
    goto L_100d9ac50;  /* 0x100d9ac4c */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x25f4)) == 0x0 ? 1 : 0);  /* 0x100d9ac58 */
    if (((*(uint32_t *)(a0 + 0x25f4)) == 0x0 ) goto L_100d9acf0;  /* 0x100d9ac68 */
    goto L_100d9ac6c;  /* 0x100d9ac68 */
    goto L_100d9acf4;  /* 0x100d9ac78 */
L_100d9ac7c:;
    *(uint64_t *)(a0 + 0x25f0) = t_ac24 + 0x1;  /* 0x100d9ac80 */
    *(uint64_t *)(frame + 0x10) = t_ac24 >> 0x1f;  /* 0x100d9ac88 */
    goto *(dispatch_101deec98[t_ac24 >> 0x1f]);  /* table 101deec98, 64 entries; first: 0x100d9ac9c, 0x100d9ad84, 0x100d9ad88, 0x100d9accc, 0x100d9add0, 0x100d9adf8 ... */  /* 0x100d9ac98 */
    _memcpy(0x0, a1, t_ac24);  /* 0x100d9aca8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0 + 0x25f0)) > t_ac24 ? 1 : 0);  /* 0x100d9acb8 */
    if (((*(uint32_t *)(a0 + 0x25f0)) > t_ac24 ) goto L_100d9accc;  /* 0x100d9acc8 */
    goto L_100d9ad88;  /* 0x100d9acc8 */
    *(uint8_t *)(*(uint64_t *)(a0 + 0x25f8) + t_ac24 & 0x7fffffff) = 0;  /* 0x100d9acd4 */
    return 0;  /* 0x100d9acec */
L_100d9acf4:;
    uint64_t t_ad00 = sub_100d7dc8c((0x8 > (t_ac24 + 0x1) ? 0x8 : t_ac24 + 0x1), a1, t_ac24, a3, a4, a5);  /* 0x100d9ad00 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(a0 + 0x25f8)) == 0x0 ? 1 : 0);  /* 0x100d9ad14 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint64_t *)(a0 + 0x25f8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9ad24 */
    uint64_t t_ad30 = (uint64_t)_memcpy(t_ad00, *(uint64_t *)(a0 + 0x25f8), *(int32_t *)(a0 + 0x25f0));  /* 0x100d9ad30 */
    uint64_t t_ad38 = sub_100d7dea4(*(uint64_t *)(a0 + 0x25f8), *(uint64_t *)(a0 + 0x25f8), *(int32_t *)(a0 + 0x25f0), a3, a4, a5);  /* 0x100d9ad38 */
    *(uint64_t *)(a0 + 0x25f4) = (0x8 > (t_ac24 + 0x1) ? 0x8 : t_ac24 + 0x1);  /* 0x100d9ad40 */
    *(uint64_t *)(a0 + 0x25f0) = t_ac24 + 0x1;  /* 0x100d9ad44 */
    *(uint64_t *)(frame + 0xf0) = t_ac24 >> 0x1f;  /* 0x100d9ad4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + t_ac24 >> 0x1f));  /* unresolved indirect jump */  /* 0x100d9ad5c */
    *(uint64_t *)(a0 + 0x25f4) = (0x8 > (t_ac24 + 0x1) ? 0x8 : t_ac24 + 0x1);  /* 0x100d9ad64 */
    *(uint64_t *)(a0 + 0x25f0) = t_ac24 + 0x1;  /* 0x100d9ad68 */
    *(uint64_t *)(frame + 0xf0) = t_ac24 >> 0x1f;  /* 0x100d9ad70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + t_ac24 >> 0x1f));  /* unresolved indirect jump */  /* 0x100d9ad80 */
    uint64_t t_ad84 = sub_1018448b4(t_ad38, *(uint64_t *)(a0 + 0x25f8), *(int32_t *)(a0 + 0x25f0), a3, a4, a5);  /* 0x100d9ad84 */
    uint64_t t_ad88 = sub_1018444e0(t_ad84, *(uint64_t *)(a0 + 0x25f8), *(int32_t *)(a0 + 0x25f0), a3, a4, a5);  /* 0x100d9ad88 */
    return 0x0;  /* 0x100d9ad90 */
L_100d9ad94:;
    return 0x0;  /* 0x100d9ad94 */
}

// ---- 0x100d9ad98..0x100d9adfc (25 insns) ----
uint64_t sub_100d9ad98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_adf8;
L_100d9ad98:;
    *(uint64_t *)(frame + 0x4) = 0x101deecb8;  /* 0x100d9adb0 */
    *(uint64_t *)(frame + 0x0) = ((a1 - 0x29b) < 0x9b ? 1 : 0);  /* 0x100d9adc0 */
    if (((a1 - 0x29b) < 0x9b ) goto L_100d9adf8;  /* 0x100d9adcc */
    goto L_100d9add0;  /* 0x100d9adcc */
    *(uint64_t *)(a0 + (a1 - 0x200) >> 0x5) = (*(uint32_t *)(a0 + (a1 - 0x200) >> 0x5)) | (0x1 << a1);  /* 0x100d9ade8 */
    return a0;  /* 0x100d9adf4 */
    uint64_t t_adf8 = sub_101844c48(a0, a1, a2, a3, a4, a5);  /* 0x100d9adf8 */
}

// ---- 0x100d9adfc..0x100d9b09c (168 insns) ----
uint64_t sub_100d9adfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_afa0;
    uint64_t t_afd4;
    uint64_t t_afdc;
    uint64_t t_b008;
    uint64_t t_b098;
    uint64_t v8_af24;
    uint64_t v8_af44;
    uint64_t v9_aef0;
    uint64_t v9_af80;
L_100d9adfc:;
    *(uint64_t *)(frame + 0xa4) = 0x101deecc8;  /* 0x100d9ae28 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) == 0x0 ? 1 : 0);  /* 0x100d9ae40 */
    *(uint64_t *)(frame + 0x94) = 0x101deecd8;  /* 0x100d9ae54 */
    *(uint64_t *)(frame + 0x84) = 0x101deece8;  /* 0x100d9ae60 */
    *(uint64_t *)(frame + 0x74) = 0x101deecf8;  /* 0x100d9ae6c */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d9ae78 */
    *(uint64_t *)(frame + 0x60) = 0x5f1;  /* 0x100d9ae84 */
    *(uint64_t *)(frame + 0x54) = 0x101deed08;  /* 0x100d9ae90 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d9ae94 */
    *(uint64_t *)(frame + 0x40) = 0x5f3;  /* 0x100d9ae9c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d9aea0 */
    *(uint64_t *)(frame + 0x30) = 0x5f4;  /* 0x100d9aea8 */
    *(uint64_t *)(frame + 0x24) = 0x101deed18;  /* 0x100d9aeb4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d9aeb8 */
    *(uint64_t *)(frame + 0x10) = 0x5f7;  /* 0x100d9aec0 */
    *(uint64_t *)(frame + 0x4) = 0x101deed28;  /* 0x100d9aecc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) == 0x0 ) goto L_100d9af2c;  /* 0x100d9aed4 */
    goto L_100d9aed8;  /* 0x100d9aed4 */
    *(uint64_t *)(a0 + 0x2d4) = (*(uint32_t *)(a0 + 0x2d4)) + 0x1;  /* 0x100d9aee4 */
    uint64_t v9_aef0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x4)) ? 1 : 0);  /* 0x100d9aef0 */
    *(uint64_t *)(frame + 0x70) = v9_aef0;  /* 0x100d9aef4 */
    goto *(dispatch_101deecf8[v9_aef0]);  /* table 101deecf8, 64 entries; first: 0x100d9afec, 0x100d9af08, 0x100d9afc8, 0x100d9afe0, 0x100d9b030, 0x100d9b080 ... */  /* 0x100d9af04 */
    uint64_t v8_af24 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) cinc lt;  /* 0x100d9af24 */
    goto L_100d9af94;  /* 0x100d9af28 */
L_100d9af2c:;
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + -4336)) == a0 ? 1 : 0);  /* 0x100d9af3c */
    uint64_t v8_af44 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) - 0xb8340c71 + 0x1 + 0xb8340c71 + 0x10)) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + -4336)) == a0 ? 1 : 0));  /* 0x100d9af44 */
    goto *(v8_af44);  /* unresolved indirect jump */  /* 0x100d9af4c */
    *(uint64_t *)(a0 + 0x2d4) = (*(uint32_t *)(a0 + 0x2d4)) & 0x1 + (*(uint32_t *)(a0 + 0x2d4)) | 0x1;  /* 0x100d9af68 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d9af78 */
    uint64_t v9_af80 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) - 0xb8340c71 + 0x1 + 0xb8340c71)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x4)) == 0x0 ? 1 : 0));  /* 0x100d9af80 */
    goto *(v9_af80);  /* unresolved indirect jump */  /* 0x100d9af88 */
L_100d9af94:;
    uint64_t t_afa0 = sub_100d7dc8c(0x8 sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100d9afa0 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9afb4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x8)) == 0x0 ) goto L_100d9afe0;  /* 0x100d9afc4 */
    goto L_100d9afc8;  /* 0x100d9afc4 */
    uint64_t t_afd4 = (uint64_t)_memcpy(t_afa0, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x8), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) << 0x3);  /* 0x100d9afd4 */
    uint64_t t_afdc = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x8), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x8), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) << 0x3, a3, a4, a5);  /* 0x100d9afdc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x4) = 0x8;  /* 0x100d9afe4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) + 0x1;  /* 0x100d9affc */
    uint64_t t_b008 = sub_100ca55a0(a0, (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x38, (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) << 0x3, a3, a4, a5);  /* 0x100d9b008 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100d9b01c */
    if (((*(int32_t *)(a0 + 0x40)) == 0x0 ) goto L_100d9b080;  /* 0x100d9b02c */
    goto L_100d9b030;  /* 0x100d9b02c */
    *(uint16_t *)(0x101deed18 + 0x54) = *(uint32_t *)(a0 + 0x2d4);  /* 0x100d9b03c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100d9b048 */
    if (((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ) goto L_100d9b080;  /* 0x100d9b058 */
    goto L_100d9b05c;  /* 0x100d9b058 */
    *(uint16_t *)((dispatch_table_101deed28[((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ? 1 : 0)]) + 0x54) = *(uint32_t *)(a0 + 0x2d4);  /* 0x100d9b060 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100d9b06c */
    if (((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ) goto L_100d9b080;  /* 0x100d9b07c */
    goto L_100d9b05c;  /* 0x100d9b07c */
    return t_b008;  /* 0x100d9b094 */
    uint64_t t_b098 = sub_101845110(t_b008, (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130 + 0x38, (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) << 0x3, a3, a4, a5);  /* 0x100d9b098 */
}

// ---- 0x100d9b09c..0x100d9b310 (157 insns) ----
uint64_t sub_100d9b09c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_b168;
    uint64_t t_b308;
    uint64_t t_b30c;
    uint64_t v10_b24c;
L_100d9b09c:;
    *(uint64_t *)(frame + 0x94) = 0x101deed38;  /* 0x100d9b0c0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x2d4)) < 0x1 ? 1 : 0);  /* 0x100d9b0d4 */
    *(uint64_t *)(frame + 0x84) = 0x101deed48;  /* 0x100d9b0e0 */
    *(uint64_t *)(frame + 0x74) = 0x101deed58;  /* 0x100d9b0ec */
    *(uint64_t *)(frame + 0x64) = 0x101deed68;  /* 0x100d9b0f8 */
    *(uint64_t *)(frame + 0x54) = 0x101deed78;  /* 0x100d9b104 */
    *(uint64_t *)(frame + 0x44) = 0x101deed88;  /* 0x100d9b110 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d9b11c */
    *(uint64_t *)(frame + 0x30) = 0x600;  /* 0x100d9b124 */
    *(uint64_t *)(frame + 0x24) = 0x101deed98;  /* 0x100d9b130 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d9b134 */
    *(uint64_t *)(frame + 0x10) = 0x603;  /* 0x100d9b13c */
    *(uint64_t *)(frame + 0x4) = 0x101deeda8;  /* 0x100d9b148 */
    if (((*(uint32_t *)(a0 + 0x2d4)) < 0x1 ) goto L_100d9b308;  /* 0x100d9b150 */
    goto L_100d9b154;  /* 0x100d9b150 */
    uint64_t t_b168 = sub_100ca577c(a0, x20 + 0x1168, a2, a3, a4, a5);  /* 0x100d9b168 */
    /* ldr x9, [x20 + 0x1138] (untracked base) */
    /* ldrsw x8, [x20 + 0x1130] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 > 0x0 ? 1 : 0);  /* 0x100d9b180 */
    if ((x0 > 0x0 ) goto L_100d9b198;  /* 0x100d9b194 */
    goto L_100d9b1d8;  /* 0x100d9b194 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(x0)) == a0 ? 1 : 0);  /* 0x100d9b1a4 */
    if (((*(uint64_t *)(x0)) == a0 ) goto L_100d9b1d8;  /* 0x100d9b1b4 */
    goto L_100d9b1b8;  /* 0x100d9b1b4 */
    *(uint64_t *)(frame + 0x60) = ((x0 + 0x8) < (x0 + x0) ? 1 : 0);  /* 0x100d9b1c4 */
    if (((x0 + 0x8) < (x0 + x0) ) goto L_100d9b198;  /* 0x100d9b1d4 */
    goto L_100d9b1d8;  /* 0x100d9b1d4 */
    *(uint64_t *)(frame + 0x50) = ((x0 + 0x8) < (x0 + x0) ? 1 : 0);  /* 0x100d9b1e0 */
    if (((x0 + 0x8) < (x0 + x0) ) goto L_100d9b228;  /* 0x100d9b1f0 */
    goto L_100d9b1f4;  /* 0x100d9b1f0 */
    *(uint64_t *)(a0 + 0x2d4) = (*(uint32_t *)(a0 + 0x2d4)) - 0x1;  /* 0x100d9b1fc */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100d9b214 */
    if (((*(int32_t *)(a0 + 0x40)) == 0x0 ) goto L_100d9b2f4;  /* 0x100d9b224 */
    goto L_100d9b2ac;  /* 0x100d9b224 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x48)) > (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100d9b230 */
    if (((*(uint64_t *)(a0 + 0x48)) > (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ) goto L_100d9b30c;  /* 0x100d9b240 */
    goto L_100d9b244;  /* 0x100d9b240 */
    uint64_t v10_b24c = (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) & ~ (*(uint64_t *)(a0 + 0x48)) - (*(uint64_t *)(a0 + 0x48)) & ~ (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40));  /* 0x100d9b24c */
    _memmove((*(uint64_t *)(a0 + 0x48)) + v10_b24c, (*(uint64_t *)(a0 + 0x48)) + v10_b24c + 0x8, (-1) ^ v10_b24c + (*(uint32_t *)(a0 + 0x2d4)) - 0x1 << 0x3);  /* 0x100d9b268 */
    /* ldr w8, [x20 + 0x1130] (untracked base) */
    /* [x20 + 0x1130] = x0 - 0x1; (untracked base) */  /* 0x100d9b274 */
    *(uint64_t *)(a0 + 0x2d4) = (*(uint32_t *)(a0 + 0x2d4)) - 0x1;  /* 0x100d9b280 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100d9b298 */
    if (((*(int32_t *)(a0 + 0x40)) == 0x0 ) goto L_100d9b2f4;  /* 0x100d9b2a8 */
    goto L_100d9b2ac;  /* 0x100d9b2a8 */
    *(uint16_t *)((dispatch_table_101deed98[((*(int32_t *)(a0 + 0x40)) == 0x0 ? 1 : 0)]) + 0x54) = (*(uint32_t *)(a0 + 0x2d4)) - 0x1;  /* 0x100d9b2b0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100d9b2bc */
    if (((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ) goto L_100d9b2f4;  /* 0x100d9b2cc */
    goto L_100d9b2d0;  /* 0x100d9b2cc */
    *(uint16_t *)((dispatch_table_101deeda8[((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ? 1 : 0)]) + 0x54) = (*(uint32_t *)(a0 + 0x2d4)) - 0x1;  /* 0x100d9b2d4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100d9b2e0 */
    if (((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ) goto L_100d9b2f4;  /* 0x100d9b2f0 */
    goto L_100d9b2d0;  /* 0x100d9b2f0 */
    return 0;  /* 0x100d9b304 */
    uint64_t t_b308 = sub_1018459e8(0, (*(uint64_t *)(a0 + 0x48)) + v10_b24c + 0x8, (-1) ^ v10_b24c + (*(uint32_t *)(a0 + 0x2d4)) - 0x1 << 0x3, a3, a4, a5);  /* 0x100d9b308 */
    uint64_t t_b30c = sub_10184558c(t_b308, (*(uint64_t *)(a0 + 0x48)) + v10_b24c + 0x8, (-1) ^ v10_b24c + (*(uint32_t *)(a0 + 0x2d4)) - 0x1 << 0x3, a3, a4, a5);  /* 0x100d9b30c */
}

// ---- 0x100d9b310..0x100d9b4d4 (113 insns) ----
uint64_t sub_100d9b310(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_b468;
    uint64_t t_b47c;
    uint64_t t_b4b0;
L_100d9b310:;
    *(uint64_t *)(frame + 0x68) = 0x101deedb8;  /* 0x100d9b334 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(0x10208188c)) == 0x0 ? 1 : 0);  /* 0x100d9b34c */
    *(uint64_t *)(frame + 0x54) = 0x605;  /* 0x100d9b35c */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100d9b370 */
    *(uint64_t *)(frame + 0x48) = 0x101deedc8;  /* 0x100d9b374 */
    *(uint64_t *)(frame + 0x38) = 0x101deedd8;  /* 0x100d9b380 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100d9b384 */
    *(uint64_t *)(frame + 0x24) = 0x608;  /* 0x100d9b38c */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100d9b390 */
    *(uint64_t *)(frame + 0x14) = 0x609;  /* 0x100d9b398 */
    if (((*(uint32_t *)(0x10208188c)) == 0x0 ) goto L_100d9b3dc;  /* 0x100d9b3a4 */
    goto L_100d9b3a8;  /* 0x100d9b3a4 */
    *(uint64_t *)(0x10208188c) = 0x1;  /* 0x100d9b3ac */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = 0;  /* 0x100d9b3bc */
    *(uint64_t *)(frame + 0x44) = (a0 == 0x0 ? 1 : 0);  /* 0x100d9b3c8 */
    if ((a0 == 0x0 ) goto L_100d9b4c0;  /* 0x100d9b3d8 */
    goto L_100d9b460;  /* 0x100d9b3d8 */
    *(uint8_t *)(0x101dbc698) = 0x77;  /* 0x100d9b3f8 */
    *(uint8_t *)(0x101dbc698 + 0x1) = 0x74;  /* 0x100d9b408 */
    *(uint8_t *)(0x101dbc698 + 0x2) = 0xff & (0xe4 | ~ 0xe4);  /* 0x100d9b428 */
    *(uint64_t *)(dispatch_table_101deedc8[(a0 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100d9b430 */
    *(uint64_t *)(0x80087a1400d9e854 + 0x26b4) = 0;  /* 0x100d9b440 */
    *(uint64_t *)(frame + 0x44) = (a0 == 0x0 ? 1 : 0);  /* 0x100d9b44c */
    if ((a0 == 0x0 ) goto L_100d9b4c0;  /* 0x100d9b45c */
    goto L_100d9b460;  /* 0x100d9b45c */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100d9b460 */
    uint64_t t_b468 = sub_100dfe15c((frame + 0x0) - 0x10, a1, a2, a3, a4, a5);  /* 0x100d9b468 */
    uint64_t t_b47c = (uint64_t)_fopen(a0, 0x101dbc698, a2);  /* 0x100d9b47c */
    *(uint64_t *)(frame + 0x34) = (t_b47c == 0x0 ? 1 : 0);  /* 0x100d9b488 */
    if ((t_b47c == 0x0 ) goto L_100d9b4c0;  /* 0x100d9b498 */
    goto L_100d9b49c;  /* 0x100d9b498 */
    uint64_t t_b4b0 = (uint64_t)_fwrite(t_b468, 0x1, *(uint64_t *)((frame + 0x0) - 0x10));  /* 0x100d9b4b0 */
    _fclose(t_b47c, 0x1, *(uint64_t *)((frame + 0x0) - 0x10));  /* 0x100d9b4b8 */
L_100d9b4c0:;
    return 0;  /* 0x100d9b4d0 */
}

// ---- 0x100d9b4d4..0x100d9b5d4 (64 insns) ----
uint64_t sub_100d9b4d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
L_100d9b4d4:;
    *(uint64_t *)(frame + 0x34) = 0x101deede8;  /* 0x100d9b4fc */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x26f8)) == 0x0 ? 1 : 0);  /* 0x100d9b518 */
    *(uint64_t *)(frame + 0x24) = 0x101deedf8;  /* 0x100d9b524 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d9b530 */
    *(uint64_t *)(frame + 0x10) = 0x60d;  /* 0x100d9b538 */
    *(uint64_t *)(frame + 0x4) = 0x101deee08;  /* 0x100d9b544 */
    if (((*(int32_t *)(a0 + 0x26f8)) == 0x0 ) goto L_100d9b5c0;  /* 0x100d9b54c */
    goto L_100d9b550;  /* 0x100d9b54c */
    /* ldr w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == a1 ? 1 : 0);  /* 0x100d9b55c */
    if ((x0 == a1 ) goto L_100d9b590;  /* 0x100d9b56c */
    goto L_100d9b570;  /* 0x100d9b56c */
    *(uint64_t *)(frame + 0x0) = ((x21 + 0x20) == (x21 + (*(int32_t *)(a0 + 0x26f8))) ? 1 : 0);  /* 0x100d9b57c */
    if (((x21 + 0x20) == (x21 + (*(int32_t *)(a0 + 0x26f8))) ) goto L_100d9b5c0;  /* 0x100d9b58c */
    goto L_100d9b550;  /* 0x100d9b58c */
    /* indirect call through *(uint64_t *)((x21 + 0x20) + 0x10) */  /* 0x100d9b59c */
    *(uint64_t *)(frame + 0x0) = ((x21 + 0x20) + 0x20 == (x21 + (*(int32_t *)(a0 + 0x26f8))) ? 1 : 0);  /* 0x100d9b5ac */
    if (((x21 + 0x20) + 0x20 == (x21 + (*(int32_t *)(a0 + 0x26f8))) ) goto L_100d9b5c0;  /* 0x100d9b5bc */
    goto L_100d9b550;  /* 0x100d9b5bc */
    return a0;  /* 0x100d9b5d0 */
}

// ---- 0x100d9b5d4..0x100d9b6e4 (68 insns) ----
uint64_t sub_100d9b5d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_b680;
    uint64_t t_b6cc;
L_100d9b5d4:;
    *(uint64_t *)(frame + 0x34) = 0x101deee18;  /* 0x100d9b5f4 */
    /* 0x100d9b5f8: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)(a0) = q0;  /* 0x100d9b5fc */
    *(uint64_t *)(a0 + 0x8) = q0;  /* 0x100d9b5fc */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x100d9b600 */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100d9b600 */
    *(uint64_t *)(a0 + 0x40) = q0;  /* 0x100d9b604 */
    *(uint64_t *)(a0 + 0x48) = q0;  /* 0x100d9b604 */
    *(uint64_t *)(a0 + 0x60) = q0;  /* 0x100d9b608 */
    *(uint64_t *)(a0 + 0x68) = q0;  /* 0x100d9b608 */
    *(uint64_t *)(a0 + 0x80) = q0;  /* 0x100d9b60c */
    *(uint64_t *)(a0 + 0x88) = q0;  /* 0x100d9b60c */
    *(uint64_t *)(a0 + 0xa0) = q0;  /* 0x100d9b610 */
    *(uint64_t *)(a0 + 0xa8) = q0;  /* 0x100d9b610 */
    *(uint64_t *)(a0 + 0xc0) = q0;  /* 0x100d9b614 */
    *(uint64_t *)(a0 + 0xc8) = q0;  /* 0x100d9b614 */
    *(uint64_t *)(a0 + 0xe0) = q0;  /* 0x100d9b618 */
    *(uint64_t *)(a0 + 0xe8) = q0;  /* 0x100d9b618 */
    *(uint64_t *)(a0 + 0x100) = q0;  /* 0x100d9b61c */
    *(uint64_t *)(a0 + 0x108) = q0;  /* 0x100d9b61c */
    *(uint64_t *)(a0 + 0x120) = q0;  /* 0x100d9b620 */
    *(uint64_t *)(a0 + 0x12e) = -1;  /* 0x100d9b62c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x140)) == 0x0 ? 1 : 0);  /* 0x100d9b644 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d9b650 */
    *(uint64_t *)(frame + 0x20) = 0x60f;  /* 0x100d9b658 */
    *(uint64_t *)(frame + 0x14) = 0x101deee28;  /* 0x100d9b664 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d9b668 */
    *(uint64_t *)(frame + 0x0) = 0x611;  /* 0x100d9b670 */
    if (((*(uint64_t *)(a0 + 0x140)) == 0x0 ) goto L_100d9b6a8;  /* 0x100d9b678 */
    goto L_100d9b67c;  /* 0x100d9b678 */
    *(uint64_t *)(a0 + 0x138) = 0;  /* 0x100d9b67c */
    uint64_t t_b680 = sub_100d7dea4(*(uint64_t *)(a0 + 0x140), a1, a2, a3, a4, a5);  /* 0x100d9b680 */
    *(uint64_t *)(a0 + 0x140) = 0;  /* 0x100d9b684 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x150)) == 0x0 ? 1 : 0);  /* 0x100d9b694 */
    if (((*(uint64_t *)(a0 + 0x150)) == 0x0 ) goto L_100d9b6d4;  /* 0x100d9b6a4 */
    goto L_100d9b6c8;  /* 0x100d9b6a4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x150)) == 0x0 ? 1 : 0);  /* 0x100d9b6b4 */
    if (((*(uint64_t *)(a0 + 0x150)) == 0x0 ) goto L_100d9b6d4;  /* 0x100d9b6c4 */
    goto L_100d9b6c8;  /* 0x100d9b6c4 */
    *(uint64_t *)(a0 + 0x148) = 0;  /* 0x100d9b6c8 */
    uint64_t t_b6cc = sub_100d7dea4(*(uint64_t *)(a0 + 0x150), a1, a2, a3, a4, a5);  /* 0x100d9b6cc */
    *(uint64_t *)(a0 + 0x150) = 0;  /* 0x100d9b6d0 */
    return t_b6cc;  /* 0x100d9b6e0 */
}

// ---- 0x100d9b6e4..0x100d9b948 (153 insns) ----
uint64_t sub_100d9b6e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_b7d0;
    uint64_t t_b84c;
    uint64_t t_b8bc;
    uint64_t t_b8e0;
    uint64_t t_b93c;
    uint64_t t_b940;
    uint64_t t_b944;
    uint64_t v9_b884;
    uint64_t v9_b930;
L_100d9b6e4:;
    *(uint64_t *)(frame + 0xa0) = 0x101deee38;  /* 0x100d9b70c */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(a0 + 0x10)) > 0x0 ? 1 : 0);  /* 0x100d9b71c */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100d9b72c */
    *(uint64_t *)(frame + 0x8c) = 0x618;  /* 0x100d9b734 */
    *(uint64_t *)(frame + 0x80) = 0x101deee48;  /* 0x100d9b740 */
    *(uint64_t *)(frame + 0x70) = 0x101dd9c30;  /* 0x100d9b744 */
    *(uint64_t *)(frame + 0x6c) = 0x615;  /* 0x100d9b74c */
    *(uint64_t *)(frame + 0x60) = 0x101deee58;  /* 0x100d9b758 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100d9b75c */
    *(uint64_t *)(frame + 0x4c) = 0x617;  /* 0x100d9b764 */
    *(uint64_t *)(frame + 0x40) = 0x101deee68;  /* 0x100d9b770 */
    *(uint64_t *)(frame + 0x30) = 0x101deee78;  /* 0x100d9b77c */
    *(uint64_t *)(frame + 0x20) = 0x101deee88;  /* 0x100d9b788 */
    *(uint64_t *)(frame + 0x10) = 0x101deee98;  /* 0x100d9b794 */
    *(uint64_t *)(frame + 0x0) = 0x101deeea8;  /* 0x100d9b7a0 */
    if (((*(uint32_t *)(a0 + 0x10)) > 0x0 ) goto L_100d9b7f8;  /* 0x100d9b7a8 */
    goto L_100d9b7ac;  /* 0x100d9b7a8 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100d9b7b8 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100d9b828;  /* 0x100d9b7c8 */
    goto L_100d9b7cc;  /* 0x100d9b7c8 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100d9b7cc */
    uint64_t t_b7d0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d9b7d0 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100d9b7d4 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9b7e4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9b854;  /* 0x100d9b7f4 */
    goto L_100d9b848;  /* 0x100d9b7f4 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0 + 0x8)) == (-1) ? 1 : 0);  /* 0x100d9b814 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0 + 0x8)) == (-1) ) goto L_100d9b8e4;  /* 0x100d9b824 */
    goto L_100d9b86c;  /* 0x100d9b824 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9b834 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9b854;  /* 0x100d9b844 */
    goto L_100d9b848;  /* 0x100d9b844 */
    *(uint64_t *)(a0) = 0;  /* 0x100d9b848 */
    uint64_t t_b84c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9b84c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9b850 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d9b854 */
    return t_b84c;  /* 0x100d9b868 */
    /* 0x100d9b874: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x10c) = ((dispatch_table_101deee58[((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)]) <= 0x0 ? 1 : 0);  /* 0x100d9b87c */
    uint64_t v9_b884 = *(uint64_t *)((*(uint64_t *)(frame + 0x110)) + ((dispatch_table_101deee58[((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)]) <= 0x0 ? 1 : 0));  /* 0x100d9b884 */
    goto *(v9_b884);  /* unresolved indirect jump */  /* 0x100d9b88c */
    /* 0x100d9b898: umaddl x22, w8, w10, x9 */
    /* ldr x0, [x22 + 0xa8] (untracked base) */
    *(uint64_t *)(frame + 0xfc) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9b8a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x100)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9b8b8 */
    uint64_t t_b8bc = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9b8bc */
    /* ldr x0, [x22 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0xec) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9b8cc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9b8dc */
    uint64_t t_b8e0 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9b8e0 */
    *(uint64_t *)(frame + 0xdc) = (0x1 < (*(int32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100d9b8fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + (0x1 < (*(int32_t *)(a0 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9b90c */
    *(uint64_t *)(frame + 0x11c) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x1 + 0x8)) == (-1) ? 1 : 0);  /* 0x100d9b928 */
    uint64_t v9_b930 = *(uint64_t *)((*(uint64_t *)(frame + 0x120)) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x1 + 0x8)) == (-1) ? 1 : 0));  /* 0x100d9b930 */
    goto *(v9_b930);  /* unresolved indirect jump */  /* 0x100d9b938 */
    uint64_t t_b93c = sub_101845eb4(t_b8e0, a1, a2, a3, a4, a5);  /* 0x100d9b93c */
    uint64_t t_b940 = sub_1001850e0(t_b93c, a1, a2, a3, a4, a5);  /* 0x100d9b940 */
    uint64_t t_b944 = sub_1001850e0(t_b940, a1, a2, a3, a4, a5);  /* 0x100d9b944 */
}

// ---- 0x100d9b948..0x100d9bb64 (135 insns) ----
uint64_t sub_100d9b948(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_baac;
    uint64_t t_baf8;
    uint64_t t_bb44;
    uint64_t t_bb60;
L_100d9b948:;
    *(uint64_t *)(frame + 0x94) = 0x101deeeb8;  /* 0x100d9b96c */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x10)) > 0x0 ? 1 : 0);  /* 0x100d9b980 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d9b98c */
    *(uint64_t *)(frame + 0x80) = 0x628;  /* 0x100d9b994 */
    *(uint64_t *)(frame + 0x74) = 0x101deeec8;  /* 0x100d9b9a0 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d9b9a4 */
    *(uint64_t *)(frame + 0x60) = 0x625;  /* 0x100d9b9ac */
    *(uint64_t *)(frame + 0x54) = 0x101deeed8;  /* 0x100d9b9b8 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d9b9bc */
    *(uint64_t *)(frame + 0x40) = 0x627;  /* 0x100d9b9c4 */
    *(uint64_t *)(frame + 0x34) = 0x101deeee8;  /* 0x100d9b9d0 */
    *(uint64_t *)(frame + 0x24) = 0x101deeef8;  /* 0x100d9b9dc */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d9b9e0 */
    *(uint64_t *)(frame + 0x10) = 0x62c;  /* 0x100d9b9e8 */
    *(uint64_t *)(frame + 0x4) = 0x101deef08;  /* 0x100d9b9f4 */
    if (((*(uint32_t *)(a0 + 0x10)) > 0x0 ) goto L_100d9ba00;  /* 0x100d9b9fc */
    goto L_100d9bad4;  /* 0x100d9b9fc */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0 + 0x8)) == (-1) ? 1 : 0);  /* 0x100d9ba1c */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0 + 0x8)) == (-1) ) goto L_100d9ba30;  /* 0x100d9ba2c */
    goto L_100d9ba7c;  /* 0x100d9ba2c */
    *(uint64_t *)(frame + 0x0) = (0x1 < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100d9ba3c */
    if ((0x1 < (*(uint32_t *)(a0 + 0x10)) ) goto L_100d9ba50;  /* 0x100d9ba4c */
    goto L_100d9bad4;  /* 0x100d9ba4c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x1 + 0x8)) == (-1) ? 1 : 0);  /* 0x100d9ba68 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x1 + 0x8)) == (-1) ) goto L_100d9ba30;  /* 0x100d9ba78 */
    goto L_100d9ba7c;  /* 0x100d9ba78 */
    /* 0x100d9ba84: ccmp w8, w9, #4, ge */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x1 + 0x8)) <= 0x0 ? 1 : 0);  /* 0x100d9ba8c */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x1 + 0x8)) <= 0x0 ) goto L_100d9bb60;  /* 0x100d9ba9c */
    goto L_100d9baa0;  /* 0x100d9ba9c */
    /* 0x100d9baa8: umaddl x0, w9, w10, x8 */
    uint64_t t_baac = sub_100d10088(a0, a1, a2, a3, a4, a5);  /* 0x100d9baac */
    *(uint64_t *)(frame + 0x0) = (0x2 < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100d9bac0 */
    if ((0x2 < (*(uint32_t *)(a0 + 0x10)) ) goto L_100d9ba50;  /* 0x100d9bad0 */
    goto L_100d9bad4;  /* 0x100d9bad0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100d9bae0 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100d9bb20;  /* 0x100d9baf0 */
    goto L_100d9baf4;  /* 0x100d9baf0 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100d9baf4 */
    uint64_t t_baf8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d9baf8 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100d9bafc */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9bb0c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9bb4c;  /* 0x100d9bb1c */
    goto L_100d9bb40;  /* 0x100d9bb1c */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9bb2c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9bb4c;  /* 0x100d9bb3c */
    goto L_100d9bb40;  /* 0x100d9bb3c */
    *(uint64_t *)(a0) = 0;  /* 0x100d9bb40 */
    uint64_t t_bb44 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9bb44 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9bb48 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d9bb4c */
    return t_bb44;  /* 0x100d9bb5c */
    uint64_t t_bb60 = sub_1018462b0(t_bb44, a1, a2, a3, a4, a5);  /* 0x100d9bb60 */
}

// ---- 0x100d9bb64..0x100d9bccc (90 insns) ----
uint64_t sub_100d9bb64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_bc1c;
    uint64_t t_bc4c;
    uint64_t t_bc70;
    uint64_t t_bc94;
    uint64_t t_bcc0;
    uint64_t t_bcc4;
    uint64_t t_bcc8;
L_100d9bb64:;
    *(uint64_t *)(frame + 0x60) = 0x101deef18;  /* 0x100d9bb88 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100d9bb98 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100d9bba8 */
    *(uint64_t *)(frame + 0x4c) = 0x631;  /* 0x100d9bbb0 */
    *(uint64_t *)(frame + 0x40) = 0x101deef28;  /* 0x100d9bbbc */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100d9bbc0 */
    *(uint64_t *)(frame + 0x2c) = 0x630;  /* 0x100d9bbc8 */
    *(uint64_t *)(frame + 0x20) = 0x101deef38;  /* 0x100d9bbd4 */
    *(uint64_t *)(frame + 0x10) = 0x101deef48;  /* 0x100d9bbe0 */
    *(uint64_t *)(frame + 0x0) = 0x101deef58;  /* 0x100d9bbec */
    if (((*(uint32_t *)(a0)) > 0x0 ) goto L_100d9bc38;  /* 0x100d9bbf4 */
    goto L_100d9bbf8;  /* 0x100d9bbf4 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9bc04 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9bc24;  /* 0x100d9bc14 */
    goto L_100d9bc18;  /* 0x100d9bc14 */
    *(uint64_t *)(a0) = 0;  /* 0x100d9bc18 */
    uint64_t t_bc1c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9bc1c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9bc20 */
    return t_bc1c;  /* 0x100d9bc34 */
L_100d9bc40:;
    uint64_t t_bc4c = sub_100c4d448(0x28, a1, a2, a3, a4, a5);  /* 0x100d9bc4c */
    *(uint64_t *)(frame + 0xbc) = ((*(uint64_t *)(0x0 + 0x38)) == 0x0 ? 1 : 0);  /* 0x100d9bc5c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + ((*(uint64_t *)(0x0 + 0x38)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9bc6c */
    uint64_t t_bc70 = sub_100d7dea4(*(uint64_t *)(0x0 + 0x38), a1, a2, a3, a4, a5);  /* 0x100d9bc70 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)(0x0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100d9bc80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + ((*(uint64_t *)(0x0 + 0x18)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9bc90 */
    uint64_t t_bc94 = sub_100d7dea4(*(uint64_t *)(0x0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d9bc94 */
    *(uint64_t *)(frame + 0x9c) = (0x1 < (*(int32_t *)(a0)) ? 1 : 0);  /* 0x100d9bca8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + (0x1 < (*(int32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9bcb8 */
    goto L_100d9bc40;  /* 0x100d9bcbc */
L_100d9bcc0:;
    uint64_t t_bcc0 = sub_1001850e0(t_bc94, a1, a2, a3, a4, a5);  /* 0x100d9bcc0 */
    uint64_t t_bcc4 = sub_1001850e0(t_bcc0, a1, a2, a3, a4, a5);  /* 0x100d9bcc4 */
    uint64_t t_bcc8 = sub_1001850e0(t_bcc4, a1, a2, a3, a4, a5);  /* 0x100d9bcc8 */
}

// ---- 0x100d9bccc..0x100d9be94 (114 insns) ----
uint64_t sub_100d9bccc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_bd98;
    uint64_t t_bdc4;
    uint64_t t_be2c;
    uint64_t v11_be58;
    uint64_t v12_be88;
L_100d9bccc:;
    *(uint64_t *)(frame + 0x80) = 0x101deef68;  /* 0x100d9bcec */
    *(uint64_t *)(frame + 0x7c) = ((*(int32_t *)(a0 + 0x10)) > 0x0 ? 1 : 0);  /* 0x100d9bd00 */
    *(uint64_t *)(frame + 0x70) = 0x101dd9c30;  /* 0x100d9bd10 */
    *(uint64_t *)(frame + 0x6c) = 0x640;  /* 0x100d9bd18 */
    *(uint64_t *)(frame + 0x60) = 0x101deef78;  /* 0x100d9bd24 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100d9bd28 */
    *(uint64_t *)(frame + 0x4c) = 0x63d;  /* 0x100d9bd30 */
    *(uint64_t *)(frame + 0x40) = 0x101deef88;  /* 0x100d9bd3c */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100d9bd40 */
    *(uint64_t *)(frame + 0x2c) = 0x63f;  /* 0x100d9bd48 */
    *(uint64_t *)(frame + 0x20) = 0x101deef98;  /* 0x100d9bd54 */
    *(uint64_t *)(frame + 0x10) = 0x101deefa8;  /* 0x100d9bd60 */
    *(uint64_t *)(frame + 0x0) = 0x101deefb8;  /* 0x100d9bd6c */
    if (((*(int32_t *)(a0 + 0x10)) > 0x0 ) goto L_100d9bde0;  /* 0x100d9bd74 */
    goto L_100d9bd78;  /* 0x100d9bd74 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100d9bd80 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100d9be0c;  /* 0x100d9bd90 */
    goto L_100d9bd94;  /* 0x100d9bd90 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100d9bd94 */
    uint64_t t_bd98 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d9bd98 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100d9bd9c */
    *(uint64_t *)(frame + 0x3c) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9bdac */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9bdcc;  /* 0x100d9bdbc */
    goto L_100d9bdc0;  /* 0x100d9bdbc */
    *(uint64_t *)(a0) = 0;  /* 0x100d9bdc0 */
    uint64_t t_bdc4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9bdc4 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9bdc8 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d9bdcc */
    return t_bdc4;  /* 0x100d9bddc */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((t_bdc4 + 0) + 0x8)) == 0x1 ? 1 : 0);  /* 0x100d9bdf8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + ((*(uint32_t *)((t_bdc4 + 0) + 0x8)) == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9be08 */
    *(uint64_t *)(frame + 0xec) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9be18 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9be28 */
    uint64_t t_be2c = sub_10184665c(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9be2c */
    /* 0x100d9be34: ccmp w10, w11, #4, ge */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)((t_bdc4 + 0) + 0x8)) <= 0x0 ? 1 : 0);  /* 0x100d9be3c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + ((*(uint32_t *)((t_bdc4 + 0) + 0x8)) <= 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9be4c */
    uint64_t v11_be58 = ((*(uint64_t *)(frame + 0xf0)) + 0x1 == (*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))) ? 1 : 0);  /* 0x100d9be58 */
    *(uint64_t *)(frame + 0xac) = v11_be58;  /* 0x100d9be5c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + v11_be58));  /* unresolved indirect jump */  /* 0x100d9be6c */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((t_be2c + (*(uint64_t *)(frame + 0xf0)) + 0x1) + 0x8)) == 0x1 ? 1 : 0);  /* 0x100d9be80 */
    uint64_t v12_be88 = *(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + ((*(uint32_t *)((t_be2c + (*(uint64_t *)(frame + 0xf0)) + 0x1) + 0x8)) == 0x1 ? 1 : 0));  /* 0x100d9be88 */
    goto *(v12_be88);  /* unresolved indirect jump */  /* 0x100d9be90 */
}

// ---- 0x100d9be94..0x100d9bf68 (53 insns) ----
uint64_t sub_100d9be94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_bf04;
    uint64_t t_bf50;
L_100d9be94:;
    *(uint64_t *)(frame + 0x34) = 0x101deefc8;  /* 0x100d9beb4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x30)) == 0x0 ? 1 : 0);  /* 0x100d9bec8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d9bed4 */
    *(uint64_t *)(frame + 0x20) = 0x645;  /* 0x100d9bedc */
    *(uint64_t *)(frame + 0x14) = 0x101deefd8;  /* 0x100d9bee8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d9beec */
    *(uint64_t *)(frame + 0x0) = 0x647;  /* 0x100d9bef4 */
    if (((*(uint64_t *)(a0 + 0x30)) == 0x0 ) goto L_100d9bf2c;  /* 0x100d9befc */
    goto L_100d9bf00;  /* 0x100d9befc */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d9bf00 */
    uint64_t t_bf04 = sub_100d7dea4(*(uint64_t *)(a0 + 0x30), a1, a2, a3, a4, a5);  /* 0x100d9bf04 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100d9bf08 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100d9bf18 */
    if (((*(uint64_t *)(a0 + 0x40)) == 0x0 ) goto L_100d9bf58;  /* 0x100d9bf28 */
    goto L_100d9bf4c;  /* 0x100d9bf28 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100d9bf38 */
    if (((*(uint64_t *)(a0 + 0x40)) == 0x0 ) goto L_100d9bf58;  /* 0x100d9bf48 */
    goto L_100d9bf4c;  /* 0x100d9bf48 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100d9bf4c */
    uint64_t t_bf50 = sub_100d7dea4(*(uint64_t *)(a0 + 0x40), a1, a2, a3, a4, a5);  /* 0x100d9bf50 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100d9bf54 */
    return t_bf50;  /* 0x100d9bf64 */
}

// ---- 0x100d9bf68..0x100d9c1e0 (158 insns) ----
uint64_t sub_100d9bf68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_c0d8;
    uint64_t t_c12c;
    uint64_t t_c160;
    uint64_t t_c168;
    uint64_t t_c1dc;
    uint64_t v22_c124;
    uint64_t v8_c114;
L_100d9bf68:;
    *(uint64_t *)(frame + 0xa4) = 0x101deefe8;  /* 0x100d9bf8c */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a1 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100d9bfa8 */
    *(uint64_t *)(frame + 0x94) = 0x101deeff8;  /* 0x100d9bfac */
    *(uint64_t *)(frame + 0x84) = 0x101def008;  /* 0x100d9bfc0 */
    *(uint64_t *)(frame + 0x74) = 0x101def018;  /* 0x100d9bfc4 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d9bfd0 */
    *(uint64_t *)(frame + 0x60) = 0x652;  /* 0x100d9bfd8 */
    *(uint64_t *)(frame + 0x54) = 0x101def028;  /* 0x100d9bfe4 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d9bfe8 */
    *(uint64_t *)(frame + 0x40) = 0x64f;  /* 0x100d9bff0 */
    *(uint64_t *)(frame + 0x34) = 0x101def038;  /* 0x100d9bffc */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d9c000 */
    *(uint64_t *)(frame + 0x20) = 0x651;  /* 0x100d9c008 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d9c00c */
    *(uint64_t *)(frame + 0x10) = 0x652;  /* 0x100d9c010 */
    *(uint64_t *)(frame + 0x4) = 0x101def048;  /* 0x100d9c01c */
    if (((*(uint64_t *)(a1 + 0x10)) == 0x0 ) goto L_100d9c1dc;  /* 0x100d9c024 */
    goto L_100d9c028;  /* 0x100d9c024 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100d9c038 */
    if (((*(uint32_t *)(a1)) == 0x0 ) goto L_100d9c04c;  /* 0x100d9c048 */
    goto L_100d9c1dc;  /* 0x100d9c048 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a1 + 0x4)) == 0x7 ? 1 : 0);  /* 0x100d9c058 */
    if (((*(uint32_t *)(a1 + 0x4)) == 0x7 ) goto L_100d9c1dc;  /* 0x100d9c068 */
    goto L_100d9c06c;  /* 0x100d9c068 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x26f8)) == (*(uint32_t *)(a0 + 0x26fc)) ? 1 : 0);  /* 0x100d9c080 */
    if (((*(uint32_t *)(a0 + 0x26f8)) == (*(uint32_t *)(a0 + 0x26fc)) ) goto L_100d9c0dc;  /* 0x100d9c090 */
    goto L_100d9c094;  /* 0x100d9c090 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x2700)) + (*(uint32_t *)(a0 + 0x26f8))) = *(uint32_t *)(a1);  /* 0x100d9c0a4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x2700)) + (*(uint32_t *)(a0 + 0x26f8)) + 0x8) = *(uint32_t *)(a1);  /* 0x100d9c0a4 */
    *(uint64_t *)(a0 + 0x26f8) = (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1));  /* 0x100d9c0b0 */
    *(uint64_t *)(a0 + 0x2708) = (*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1));  /* 0x100d9c0bc */
    *(uint64_t *)(frame + 0x0) = (*(uint32_t *)(a0 + 0x26f8)) >> (*(uint32_t *)(a1));  /* 0x100d9c0c4 */
    goto *(dispatch_101def048[(*(uint32_t *)(a0 + 0x26f8)) >> (*(uint32_t *)(a1))]);  /* table 101def048, 64 entries; first: 0x100d9c1b8, 0x100d9c0d8, 0x100d9c24c, 0x100d9c2e8, 0x100d9c274, 0x100d9c2dc ... */  /* 0x100d9c0d4 */
    uint64_t t_c0d8 = sub_101846a24((*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1)), a1, a2, a3, a4, a5);  /* 0x100d9c0d8 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d9c0f8 */
    if (((*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ) goto L_100d9c11c;  /* 0x100d9c108 */
    goto L_100d9c10c;  /* 0x100d9c108 */
    uint64_t v8_c114 = (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) cinc (*(uint32_t *)(a1));  /* 0x100d9c114 */
    goto L_100d9c120;  /* 0x100d9c118 */
L_100d9c11c:;
L_100d9c120:;
    uint64_t v22_c124 = ((*(uint32_t *)(a1)) > (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) - 0xd2c0000 + (*(uint32_t *)(a1)) + 0xd2c0000 ? *(uint32_t *)(a1) : (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) - 0xd2c0000 + (*(uint32_t *)(a1)) + 0xd2c0000);  /* 0x100d9c124 */
    uint64_t t_c12c = sub_100d7dc8c(v22_c124 sbfiz (*(uint32_t *)(a1)), a1, a2, a3, a4, a5);  /* 0x100d9c12c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x2700)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d9c140 */
    if (((*(uint64_t *)(a0 + 0x2700)) == (*(uint32_t *)(a1)) ) goto L_100d9c16c;  /* 0x100d9c150 */
    goto L_100d9c154;  /* 0x100d9c150 */
    uint64_t t_c160 = (uint64_t)_memcpy(t_c12c, *(uint64_t *)(a0 + 0x2700), (*(int32_t *)(a0 + 0x26f8)) << (*(uint32_t *)(a1)));  /* 0x100d9c160 */
    uint64_t t_c168 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2700), *(uint64_t *)(a0 + 0x2700), (*(int32_t *)(a0 + 0x26f8)) << (*(uint32_t *)(a1)), a3, a4, a5);  /* 0x100d9c168 */
    *(uint64_t *)(a0 + 0x26fc) = v22_c124;  /* 0x100d9c170 */
    *(uint64_t *)(t_c12c + (*(uint32_t *)(a0 + 0x26f8))) = *(uint32_t *)(a1);  /* 0x100d9c184 */
    *(uint64_t *)((t_c12c + (*(uint32_t *)(a0 + 0x26f8))) + 0x8) = *(uint32_t *)(a1);  /* 0x100d9c184 */
    *(uint64_t *)(a0 + 0x26f8) = (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1));  /* 0x100d9c190 */
    *(uint64_t *)(a0 + 0x2708) = (*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1));  /* 0x100d9c19c */
    *(uint64_t *)(frame + 0x0) = (*(uint32_t *)(a0 + 0x26f8)) >> (*(uint32_t *)(a1));  /* 0x100d9c1a4 */
    goto *(dispatch_101def048[(*(uint32_t *)(a0 + 0x26f8)) >> (*(uint32_t *)(a1))]);  /* table 101def048, 64 entries; first: 0x100d9c1b8, 0x100d9c0d8, 0x100d9c24c, 0x100d9c2e8, 0x100d9c274, 0x100d9c2dc ... */  /* 0x100d9c1b4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x2700)) + (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) + -0x20) = (*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1));  /* 0x100d9c1c4 */
    return (*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1));  /* 0x100d9c1d8 */
    uint64_t t_c1dc = sub_101846cd0((*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1)), *(uint64_t *)(a0 + 0x2700), (*(int32_t *)(a0 + 0x26f8)) << (*(uint32_t *)(a1)), a3, a4, a5);  /* 0x100d9c1dc */
}

// ---- 0x100d9c1e0..0x100d9c2ec (67 insns) ----
uint64_t sub_100d9c1e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_c2e8;
    uint64_t v10_c2a8;
    uint64_t v10_c2d0;
L_100d9c1e0:;
    *(uint64_t *)(frame + 0x44) = 0x101def058;  /* 0x100d9c1f8 */
    *(uint64_t *)(frame + 0x40) = (a1 == 0x0 ? 1 : 0);  /* 0x100d9c204 */
    *(uint64_t *)(frame + 0x34) = 0x101def068;  /* 0x100d9c214 */
    *(uint64_t *)(frame + 0x24) = 0x101def078;  /* 0x100d9c220 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d9c22c */
    *(uint64_t *)(frame + 0x10) = 0x65a;  /* 0x100d9c234 */
    *(uint64_t *)(frame + 0x4) = 0x101def088;  /* 0x100d9c240 */
    if ((a1 == 0x0 ) goto L_100d9c2e8;  /* 0x100d9c248 */
    goto L_100d9c24c;  /* 0x100d9c248 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x26f8)) == 0x0 ? 1 : 0);  /* 0x100d9c260 */
    if (((*(int32_t *)(a0 + 0x26f8)) == 0x0 ) goto L_100d9c2dc;  /* 0x100d9c270 */
    goto L_100d9c274;  /* 0x100d9c270 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x2700))) == a1 ? 1 : 0);  /* 0x100d9c280 */
    if (((*(uint32_t *)(*(uint64_t *)(a0 + 0x2700))) == a1 ) goto L_100d9c2b4;  /* 0x100d9c290 */
    goto L_100d9c294;  /* 0x100d9c290 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x2700)) + 0x20 == (*(uint64_t *)(a0 + 0x2700)) + (*(int32_t *)(a0 + 0x26f8)) ? 1 : 0);  /* 0x100d9c2a0 */
    uint64_t v10_c2a8 = dispatch_table_101def088[((*(uint64_t *)(a0 + 0x2700)) + 0x20 == (*(uint64_t *)(a0 + 0x2700)) + (*(int32_t *)(a0 + 0x26f8)) ? 1 : 0)];  /* 0x100d9c2a8 */
    goto *(v10_c2a8);  /* unresolved indirect jump */  /* 0x100d9c2b0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x2700)) + 0x20 + 0x4) = 0x7;  /* 0x100d9c2b8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x2700)) + 0x20 + 0x20 == (*(uint64_t *)(a0 + 0x2700)) + (*(int32_t *)(a0 + 0x26f8)) ? 1 : 0);  /* 0x100d9c2c8 */
    uint64_t v10_c2d0 = dispatch_table_101def088[((*(uint64_t *)(a0 + 0x2700)) + 0x20 + 0x20 == (*(uint64_t *)(a0 + 0x2700)) + (*(int32_t *)(a0 + 0x26f8)) ? 1 : 0)];  /* 0x100d9c2d0 */
    goto *(v10_c2d0);  /* unresolved indirect jump */  /* 0x100d9c2d8 */
    return a0;  /* 0x100d9c2e4 */
    uint64_t t_c2e8 = sub_101847714(a0, a1, a2, a3, a4, a5);  /* 0x100d9c2e8 */
}

// ---- 0x100d9c2ec..0x100d9c6f0 (257 insns) ----
uint64_t sub_100d9c2ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_c4cc;
    uint64_t t_c4e4;
    uint64_t t_c4f0;
    uint64_t t_c500;
    uint64_t t_c50c;
    uint64_t t_c524;
    uint64_t t_c598;
    uint64_t t_c5cc;
    uint64_t t_c5d4;
    uint64_t t_c610;
    uint64_t t_c684;
    uint64_t t_c6c4;
    uint64_t t_c6cc;
    uint64_t t_c6d4;
    uint64_t t_c6dc;
    uint64_t t_c6e4;
L_100d9c2ec:;
    *(uint64_t *)(frame + 0xa8) = 0x101def098;  /* 0x100d9c324 */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(0x102081894)) == 0x0 ? 1 : 0);  /* 0x100d9c33c */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100d9c350 */
    *(uint64_t *)(frame + 0x94) = 0x65c;  /* 0x100d9c358 */
    *(uint64_t *)(frame + 0x88) = 0x101def0a8;  /* 0x100d9c364 */
    *(uint64_t *)(frame + 0x78) = 0x101dd9c30;  /* 0x100d9c368 */
    *(uint64_t *)(frame + 0x74) = 0x666;  /* 0x100d9c370 */
    *(uint64_t *)(frame + 0x68) = 0x101def0b8;  /* 0x100d9c37c */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100d9c380 */
    *(uint64_t *)(frame + 0x54) = 0x662;  /* 0x100d9c388 */
    *(uint64_t *)(frame + 0x48) = 0x101def0c8;  /* 0x100d9c394 */
    *(uint64_t *)(frame + 0x38) = 0x101dd9c30;  /* 0x100d9c398 */
    *(uint64_t *)(frame + 0x34) = 0x666;  /* 0x100d9c39c */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100d9c3a0 */
    *(uint64_t *)(frame + 0x24) = 0x66b;  /* 0x100d9c3a8 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100d9c3ac */
    *(uint64_t *)(frame + 0x14) = 0x66b;  /* 0x100d9c3b0 */
    if (((*(uint32_t *)(0x102081894)) == 0x0 ) goto L_100d9c3bc;  /* 0x100d9c3b8 */
    goto L_100d9c43c;  /* 0x100d9c3b8 */
    *(uint8_t *)(0x101dbc6a1) = 0x23;  /* 0x100d9c3d8 */
    *(uint8_t *)(0x101dbc6a1 + 0x1) = (0x2d & ~ 0x60) | 0x40;  /* 0x100d9c3f4 */
    *(uint8_t *)(0x101dbc6a1 + 0x2) = 0x6f;  /* 0x100d9c40c */
    *(uint8_t *)(0x101dbc6a1 + 0x3) = 0x56;  /* 0x100d9c418 */
    *(uint8_t *)(0x101dbc6a1 + 0x4) = 0x45;  /* 0x100d9c428 */
    *(uint8_t *)(0x101dbc6a1 + 0x5) = 0x0;  /* 0x100d9c438 */
    *(uint64_t *)(0x102081894) = 0x1;  /* 0x100d9c440 */
    *(uint64_t *)(a0 + 0x1b0) = 0;  /* 0x100d9c450 */
    *(uint64_t *)(a0 + 0x1b8) = 0;  /* 0x100d9c450 */
    *(uint64_t *)(a0 + 0x164) = 0;  /* 0x100d9c458 */
    *(uint64_t *)(a0 + 0x15c) = 0;  /* 0x100d9c45c */
    *(uint64_t *)(a0 + 0x16c) = 0;  /* 0x100d9c460 */
    /* 0x100d9c464: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x17c) = q0;  /* 0x100d9c468 */
    *(uint64_t *)((a0 + 0x17c) + 0x8) = q0;  /* 0x100d9c468 */
    *(uint64_t *)(a0 + 0x19c) = 0;  /* 0x100d9c46c */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100d9c478 */
    *(uint64_t *)(a0 + 0x38) = q0;  /* 0x100d9c47c */
    *(uint64_t *)(a0 + 0x48) = q0;  /* 0x100d9c480 */
    *(uint64_t *)(a0 + 0x58) = 0;  /* 0x100d9c484 */
    *(uint64_t *)(a0 + 0x98) = q0;  /* 0x100d9c488 */
    *(uint64_t *)(a0 + 0xa8) = q0;  /* 0x100d9c48c */
    *(uint64_t *)(a0 + 0xb8) = q0;  /* 0x100d9c490 */
    *(uint64_t *)(a0 + 0xf4) = 0;  /* 0x100d9c494 */
    *(uint64_t *)(a0 + 0xfc) = 0;  /* 0x100d9c498 */
    *(uint64_t *)(a0 + 0x148) = 0;  /* 0x100d9c49c */
    *(uint64_t *)((a0 + 0x108) + 0x20) = q0;  /* 0x100d9c4a0 */
    *(uint64_t *)((a0 + 0x108) + 0x28) = q0;  /* 0x100d9c4a0 */
    *(uint64_t *)(a0 + 0x108) = q0;  /* 0x100d9c4a4 */
    *(uint64_t *)((a0 + 0x108) + 0x8) = q0;  /* 0x100d9c4a4 */
    *(uint64_t *)(a0 + 0x280) = 0;  /* 0x100d9c4a8 */
    *(uint64_t *)(a0 + 0x260) = q0;  /* 0x100d9c4ac */
    *(uint64_t *)(a0 + 0x268) = q0;  /* 0x100d9c4ac */
    *(uint64_t *)(a0 + 0x240) = q0;  /* 0x100d9c4b0 */
    *(uint64_t *)(a0 + 0x248) = q0;  /* 0x100d9c4b0 */
    *(uint64_t *)(a0 + 0x220) = q0;  /* 0x100d9c4b4 */
    *(uint64_t *)(a0 + 0x228) = q0;  /* 0x100d9c4b4 */
    *(uint64_t *)(a0 + 0x200) = q0;  /* 0x100d9c4b8 */
    *(uint64_t *)(a0 + 0x208) = q0;  /* 0x100d9c4b8 */
    *(uint64_t *)(a0 + 0x1f0) = q0;  /* 0x100d9c4bc */
    *(uint64_t *)(a0 + 0x298) = q0;  /* 0x100d9c4c0 */
    *(uint64_t *)((a0 + 0x298) + 0x8) = q0;  /* 0x100d9c4c0 */
    uint64_t t_c4cc = sub_100c4ba3c(a0 + 0x2d0, 0x0, a2, a3, a4, a5);  /* 0x100d9c4cc */
    _bzero(a0 + 0x8, 0x430);  /* 0x100d9c4d8 */
    uint64_t t_c4e4 = (uint64_t)_strlen(a2);  /* 0x100d9c4e4 */
    uint64_t t_c4f0 = sub_100d7dc8c(t_c4e4 + 0x1, 0x430, a2, a3, a4, a5);  /* 0x100d9c4f0 */
    uint64_t t_c500 = (uint64_t)_memcpy(t_c4f0, a2, t_c4e4 + 0x1);  /* 0x100d9c500 */
    uint64_t t_c50c = (uint64_t)_strlen(a2);  /* 0x100d9c50c */
    *(uint64_t *)(a0 + 0x88) = t_c50c + 0x1;  /* 0x100d9c514 */
    uint64_t t_c524 = sub_100d8078c(a2, 0x0, 0x0, a3, a4, a5);  /* 0x100d9c524 */
    *(uint64_t *)(a0 + 0x10) = t_c524;  /* 0x100d9c528 */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)(a0 + 0x108)) == (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0);  /* 0x100d9c53c */
    if (((*(uint32_t *)(a0 + 0x108)) == (*(uint32_t *)(a0 + 0x10c)) ) goto L_100d9c558;  /* 0x100d9c54c */
    goto L_100d9c550;  /* 0x100d9c54c */
    goto L_100d9c5e8;  /* 0x100d9c554 */
L_100d9c558:;
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(a0 + 0x108)) == 0x0 ? 1 : 0);  /* 0x100d9c564 */
    if (((*(uint32_t *)(a0 + 0x108)) == 0x0 ) goto L_100d9c588;  /* 0x100d9c574 */
    goto L_100d9c578;  /* 0x100d9c574 */
    goto L_100d9c58c;  /* 0x100d9c584 */
L_100d9c588:;
L_100d9c58c:;
    uint64_t t_c598 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x108)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x108)) + 0x1) sbfiz 0x2, 0x0, 0x0, a3, a4, a5);  /* 0x100d9c598 */
    *(uint64_t *)(frame + 0x44) = ((*(uint64_t *)(a0 + 0x110)) == 0x0 ? 1 : 0);  /* 0x100d9c5ac */
    if (((*(uint64_t *)(a0 + 0x110)) == 0x0 ) goto L_100d9c5d8;  /* 0x100d9c5bc */
    goto L_100d9c5c0;  /* 0x100d9c5bc */
    uint64_t t_c5cc = (uint64_t)_memcpy(t_c598, *(uint64_t *)(a0 + 0x110), (*(int32_t *)(a0 + 0x108)) << 0x2);  /* 0x100d9c5cc */
    uint64_t t_c5d4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x110), *(uint64_t *)(a0 + 0x110), (*(int32_t *)(a0 + 0x108)) << 0x2, a3, a4, a5);  /* 0x100d9c5d4 */
    *(uint64_t *)(a0 + 0x10c) = (0x8 > (*(uint32_t *)(a0 + 0x108)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x108)) + 0x1);  /* 0x100d9c5dc */
L_100d9c5e8:;
    *(uint64_t *)(t_c598 + *(uint32_t *)(a0 + 0x108)) = *(uint32_t *)(a0 + 0x10);  /* 0x100d9c5e8 */
    *(uint64_t *)(a0 + 0x108) = (*(uint32_t *)(a0 + 0x108)) ^ 0x1 + (*(uint32_t *)(a0 + 0x108)) & 0x1;  /* 0x100d9c5fc */
    uint64_t t_c610 = sub_100d9c6f0(a0, 0x101dbc6a1, 0x0, a3, a4, a5);  /* 0x100d9c610 */
    *(uint64_t *)(a0 + 0x8c) = t_c610;  /* 0x100d9c614 */
    *(uint64_t *)(a0 + 0xa8) = 0x7f7fffff;  /* 0x100d9c620 */
    *(uint16_t *)(a0 + 0xe4) = 0x7f7fffff;  /* 0x100d9c628 */
    *(uint64_t *)(a0 + 0xe8) = 0x7f7fffff;  /* 0x100d9c630 */
    *(uint64_t *)(a0 + 0xf0) = (*(uint8_t *)(a0 + 0xf3)) << 0x7f7fffff;  /* 0x100d9c63c */
    /* 0x100d9c640: mvni v0.4s, #0x80, lsl #16 */
    /* 0x100d9c644: fneg v0.4s, v0.4s */
    *(uint64_t *)(frame + 0x0) = 0x7f7fffff;  /* 0x100d9c648 */
    *(uint64_t *)(a0 + 0xf4) = 0x7f7fffff;  /* 0x100d9c64c */
    *(uint64_t *)(a0 + 0x288) = 0xbf8000007f7fffff;  /* 0x100d9c658 */
    *(uint64_t *)(a0 + 0x2c0) = 0x7f7fffff;  /* 0x100d9c660 */
    /* 0x100d9c664: fmov v0.2s, #1.00000000 */
    *(uint64_t *)(a0 + 0x2b8) = 0x7f7fffff;  /* 0x100d9c668 */
    *(uint64_t *)(a0 + 0x3a8) = 0x7f7fffff;  /* 0x100d9c670 */
    uint64_t t_c684 = sub_100c4b464(a0 + 0x2d0, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c684 */
    *(uint64_t *)(a0 + 0x7f7fffff) = 0x7f7fffff;  /* 0x100d9c690 */
    return a0;  /* 0x100d9c6b0 */
    goto L_100d9c6c8;  /* 0x100d9c6b8 */
L_100d9c6bc:;
    uint64_t t_c6c4 = sub_100c4befc(a0 + 0x2d0, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6c4 */
L_100d9c6c8:;
    uint64_t t_c6cc = sub_100d9c7ec(a0 + 0x7f7fffff, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6cc */
    uint64_t t_c6d4 = sub_100d992fc(a0 + 0x298, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6d4 */
    uint64_t t_c6dc = sub_100d9c848(a0 + 0x7f7fffff, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6dc */
    uint64_t t_c6e4 = sub_100d98bf4(a0 + 0x108, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6e4 */
    __Unwind_Resume(a0, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0);  /* 0x100d9c6ec */
}

// ---- 0x100d9c6f0..0x100d9c7ec (63 insns) ----
uint64_t sub_100d9c6f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_c790;
    uint64_t t_c7cc;
    uint64_t t_c7e8;
L_100d9c6f0:;
    *(uint64_t *)(frame + 0x24) = 0x101def0d8;  /* 0x100d9c710 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0 + 0x108)) < 0x1 ? 1 : 0);  /* 0x100d9c720 */
    *(uint64_t *)(frame + 0x14) = 0x101def0e8;  /* 0x100d9c730 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d9c73c */
    *(uint64_t *)(frame + 0x0) = 0x66f;  /* 0x100d9c744 */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1 ) goto L_100d9c7e8;  /* 0x100d9c74c */
    goto L_100d9c750;  /* 0x100d9c74c */
    uint64_t t_c790 = sub_100d8078c(a1, (a2 == 0x0 ? 0 : (a2 - 0x20655865c2879140) - a1 + 0x20655865c2879140), *(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4), a3, a4, a5);  /* 0x100d9c790 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == t_c790 ? 1 : 0);  /* 0x100d9c7a8 */
    if (((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == t_c790 ) goto L_100d9c7bc;  /* 0x100d9c7b8 */
    goto L_100d9c7d0;  /* 0x100d9c7b8 */
    uint64_t t_c7cc = sub_100ddad30(t_c790, 0xb, a1, a2, a4, a5);  /* 0x100d9c7cc */
    return t_c790;  /* 0x100d9c7e4 */
    uint64_t t_c7e8 = sub_101847b24(t_c790, 0xb, a1, a2, a4, a5);  /* 0x100d9c7e8 */
}

// ---- 0x100d9c7ec..0x100d9c848 (23 insns) ----
uint64_t sub_100d9c7ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_c82c;
    uint64_t t_c844;
L_100d9c7ec:;
    *(uint64_t *)(frame + 0x4) = 0x101def0f8;  /* 0x100d9c80c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9c81c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9c830;  /* 0x100d9c828 */
    goto L_100d9c82c;  /* 0x100d9c828 */
    uint64_t t_c82c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9c82c */
    return a0;  /* 0x100d9c840 */
    uint64_t t_c844 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9c844 */
}

// ---- 0x100d9c848..0x100d9c90c (49 insns) ----
uint64_t sub_100d9c848(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_c8a0;
    uint64_t t_c8c4;
    uint64_t t_c8e8;
    uint64_t t_c900;
    uint64_t t_c904;
    uint64_t t_c908;
L_100d9c848:;
    *(uint64_t *)(frame + 0x24) = 0x101def108;  /* 0x100d9c868 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0xf0)) == 0x0 ? 1 : 0);  /* 0x100d9c878 */
    *(uint64_t *)(frame + 0x14) = 0x101def118;  /* 0x100d9c888 */
    *(uint64_t *)(frame + 0x4) = 0x101def128;  /* 0x100d9c894 */
    if (((*(uint64_t *)(a0 + 0xf0)) == 0x0 ) goto L_100d9c8a4;  /* 0x100d9c89c */
    goto L_100d9c8a0;  /* 0x100d9c89c */
    uint64_t t_c8a0 = sub_100d7dea4(*(uint64_t *)(a0 + 0xf0), a1, a2, a3, a4, a5);  /* 0x100d9c8a0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0xe0)) == 0x0 ? 1 : 0);  /* 0x100d9c8b0 */
    if (((*(uint64_t *)(a0 + 0xe0)) == 0x0 ) goto L_100d9c8c8;  /* 0x100d9c8c0 */
    goto L_100d9c8c4;  /* 0x100d9c8c0 */
    uint64_t t_c8c4 = sub_100d7dea4(*(uint64_t *)(a0 + 0xe0), a1, a2, a3, a4, a5);  /* 0x100d9c8c4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0xa0)) == 0x0 ? 1 : 0);  /* 0x100d9c8d4 */
    if (((*(uint64_t *)(a0 + 0xa0)) == 0x0 ) goto L_100d9c8ec;  /* 0x100d9c8e4 */
    goto L_100d9c8e8;  /* 0x100d9c8e4 */
    uint64_t t_c8e8 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa0), a1, a2, a3, a4, a5);  /* 0x100d9c8e8 */
    return a0;  /* 0x100d9c8fc */
    uint64_t t_c900 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9c900 */
    uint64_t t_c904 = sub_1001850e0(t_c900, a1, a2, a3, a4, a5);  /* 0x100d9c904 */
    uint64_t t_c908 = sub_1001850e0(t_c904, a1, a2, a3, a4, a5);  /* 0x100d9c908 */
}

// ---- 0x100d9c90c..0x100d9cf64 (406 insns) ----
uint64_t sub_100d9c90c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_ce48;
    uint64_t t_ce50;
    uint64_t t_ce58;
    uint64_t t_ce7c;
    uint64_t t_cea0;
    uint64_t t_cec4;
    uint64_t t_cee8;
    uint64_t t_cf0c;
    uint64_t t_cf30;
    uint64_t t_cf48;
    uint64_t t_cf4c;
    uint64_t t_cf50;
    uint64_t t_cf54;
    uint64_t t_cf58;
    uint64_t t_cf5c;
    uint64_t t_cf60;
L_100d9c90c:;
    *(uint64_t *)(frame + 0x94) = 0x101def138;  /* 0x100d9c930 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x102081898)) == 0x0 ? 1 : 0);  /* 0x100d9c950 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d9c95c */
    *(uint64_t *)(frame + 0x80) = 0x67d;  /* 0x100d9c964 */
    *(uint64_t *)(frame + 0x74) = 0x101def148;  /* 0x100d9c970 */
    *(uint64_t *)(frame + 0x64) = 0x101def158;  /* 0x100d9c97c */
    *(uint64_t *)(frame + 0x54) = 0x101def168;  /* 0x100d9c988 */
    *(uint64_t *)(frame + 0x44) = 0x101def178;  /* 0x100d9c994 */
    *(uint64_t *)(frame + 0x34) = 0x101def188;  /* 0x100d9c9a0 */
    *(uint64_t *)(frame + 0x24) = 0x101def198;  /* 0x100d9c9ac */
    *(uint64_t *)(frame + 0x14) = 0x101def1a8;  /* 0x100d9c9b8 */
    *(uint64_t *)(frame + 0x4) = 0x101def1b8;  /* 0x100d9c9c4 */
    if (((*(uint32_t *)(0x102081898)) == 0x0 ) goto L_100d9ca20;  /* 0x100d9c9cc */
    goto L_100d9c9d0;  /* 0x100d9c9cc */
    *(uint64_t *)(0x102081898) = 0x1;  /* 0x100d9c9d4 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0x2c8)) == (a0 + 0x2d0) ? 1 : 0);  /* 0x100d9c9e8 */
    if (((*(uint64_t *)(a0 + 0x2c8)) == (a0 + 0x2d0) ) goto L_100d9ce28;  /* 0x100d9c9f8 */
    goto L_100d9c9fc;  /* 0x100d9c9f8 */
    ___assert_rtn(0x101dbc6b4, 0x101dbc714, 0x117d);  /* 0x100d9ca18 */
    __builtin_trap();  /* brk ##1 */  /* 0x100d9ca1c */
L_100d9ca20:;
    *(uint8_t *)(0x101dbc714) = 0x69;  /* 0x100d9ca40 */
    *(uint8_t *)(0x101dbc714 + 0x1) = 0x7f;  /* 0x100d9ca58 */
    *(uint8_t *)(0x101dbc714 + 0x2) = 0xffffff67;  /* 0x100d9ca64 */
    *(uint8_t *)(0x101dbc714 + 0x3) = 0x75;  /* 0x100d9ca74 */
    *(uint8_t *)(0x101dbc714 + 0x4) = 0x69;  /* 0x100d9ca7c */
    *(uint8_t *)(0x101dbc714 + 0x5) = 0x2e;  /* 0x100d9ca88 */
    *(uint8_t *)(0x101dbc714 + 0x6) = (0x7a & ~ 0x19) | 0x1;  /* 0x100d9caa4 */
    *(uint8_t *)(0x101dbc714 + 0x7) = 0x70;  /* 0x100d9cab4 */
    *(uint8_t *)(0x101dbc714 + 0x8) = 0xffffff70;  /* 0x100d9cac0 */
    *(uint8_t *)(0x101dbc714 + 0x9) = 0x0;  /* 0x100d9cad0 */
    *(uint8_t *)(0x101dbc6f0) = 0x44;  /* 0x100d9caec */
    *(uint8_t *)(0x101dbc6f0 + 0x1) = 0x72;  /* 0x100d9cafc */
    *(uint8_t *)(0x101dbc6f0 + 0x2) = (0xa8 & ~ 0x85) | 0x5 ^ 0x4c;  /* 0x100d9cb20 */
    *(uint8_t *)(0x101dbc6f0 + 0x3) = 0x77;  /* 0x100d9cb2c */
    *(uint8_t *)(0x101dbc6f0 + 0x4) = (0xb5 & ~ 0x55) | 0x40 ^ 0xac;  /* 0x100d9cb50 */
    *(uint8_t *)(0x101dbc6f0 + 0x5) = 0x9a;  /* 0x100d9cb68 */
    *(uint8_t *)(0x101dbc6f0 + 0x6) = 0x73;  /* 0x100d9cb7c */
    *(uint8_t *)(0x101dbc6f0 + 0x7) = 0x74;  /* 0x100d9cb8c */
    *(uint8_t *)(0x101dbc6f0 + 0x8) = 0x20;  /* 0x100d9cb98 */
    *(uint8_t *)(0x101dbc6f0 + 0x9) = 0x3d;  /* 0x100d9cba8 */
    *(uint8_t *)(0x101dbc6f0 + 0xa) = 0x3d;  /* 0x100d9cbb8 */
    *(uint8_t *)(0x101dbc6f0 + 0xb) = 0x20;  /* 0x100d9cbc8 */
    *(uint8_t *)(0x101dbc6f0 + 0xc) = 0x26;  /* 0x100d9cbd8 */
    *(uint8_t *)(0x101dbc6f0 + 0xd) = (0x84 & ~ 0x9f) | 0x1b ^ 0x5f;  /* 0x100d9cbfc */
    *(uint8_t *)(0x101dbc6f0 + 0xe) = 0x72;  /* 0x100d9cc0c */
    *(uint8_t *)(0x101dbc6f0 + 0xf) = 0x61;  /* 0x100d9cc20 */
    *(uint8_t *)(0x101dbc6f0 + 0x10) = 0x77;  /* 0x100d9cc38 */
    *(uint8_t *)(0x101dbc6f0 + 0x11) = 0x6c;  /* 0x100d9cc50 */
    *(uint8_t *)(0x101dbc6f0 + 0x12) = (0x78 & ~ 0x11) | 0x1;  /* 0x100d9cc68 */
    *(uint8_t *)(0x101dbc6f0 + 0x13) = 0x73;  /* 0x100d9cc74 */
    *(uint8_t *)(0x101dbc6f0 + 0x14) = 0xffffff74;  /* 0x100d9cc80 */
    *(uint8_t *)(0x101dbc6f0 + 0x15) = 0xce;  /* 0x100d9cca0 */
    *(uint8_t *)(0x101dbc6f0 + 0x16) = (0xdc | ~ 0x4d) & 0x6f;  /* 0x100d9ccbc */
    *(uint8_t *)(0x101dbc6f0 + 0x17) = 0x73;  /* 0x100d9cccc */
    *(uint8_t *)(0x101dbc6f0 + 0x18) = 0xa | (0xd1 & ~ 0x5a);  /* 0x100d9cce8 */
    *(uint8_t *)(0x101dbc6f0 + 0x19) = 0xff & (0x82 | ~ 0x82);  /* 0x100d9cd08 */
    *(uint8_t *)(0x101dbc6b4) = 0x7e;  /* 0x100d9cd28 */
    *(uint8_t *)(0x101dbc6b4 + 0x1) = 0xffffffffffffffef;  /* 0x100d9cd3c */
    *(uint8_t *)(0x101dbc6b4 + 0x2) = 0x6d;  /* 0x100d9cd50 */
    *(uint8_t *)(0x101dbc6b4 + 0x3) = 0x47;  /* 0x100d9cd5c */
    *(uint8_t *)(0x101dbc6b4 + 0x4) = 0x75;  /* 0x100d9cd68 */
    *(uint8_t *)(0x101dbc6b4 + 0x5) = 0x69;  /* 0x100d9cd78 */
    *(uint8_t *)(0x101dbc6b4 + 0x6) = 0x57;  /* 0x100d9cd84 */
    *(uint8_t *)(0x101dbc6b4 + 0x7) = 0x69;  /* 0x100d9cd98 */
    *(uint8_t *)(0x101dbc6b4 + 0x8) = (0xea | ~ 0x7b) & 0x7f;  /* 0x100d9cdb4 */
    *(uint8_t *)(0x101dbc6b4 + 0x9) = 0x64;  /* 0x100d9cdc4 */
    *(uint8_t *)(0x101dbc6b4 + 0xa) = 0xffffff6f;  /* 0x100d9cdd0 */
    *(uint8_t *)(0x101dbc6b4 + 0xb) = 0x77;  /* 0x100d9cde0 */
    *(uint8_t *)(0x101dbc6b4 + 0xc) = 0xe1;  /* 0x100d9cdf8 */
    *(uint64_t *)(dispatch_table_101def148[((*(uint64_t *)(a0 + 0x2c8)) == (a0 + 0x2d0) ? 1 : 0)]) = 0x1;  /* 0x100d9ce00 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0x2c8)) == (a0 + 0x2d0) ? 1 : 0);  /* 0x100d9ce14 */
    if (((*(uint64_t *)(a0 + 0x2c8)) == (a0 + 0x2d0) ) goto L_100d9ce28;  /* 0x100d9ce24 */
    goto L_100d9c9fc;  /* 0x100d9ce24 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9ce34 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9ce4c;  /* 0x100d9ce44 */
    goto L_100d9ce48;  /* 0x100d9ce44 */
    uint64_t t_ce48 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9ce48 */
    uint64_t t_ce50 = sub_100d9cf64(a0 + 0x2a8, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9ce50 */
    uint64_t t_ce58 = sub_100c4befc(a0 + 0x2d0, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9ce58 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100d9ce68 */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100d9ce80;  /* 0x100d9ce78 */
    goto L_100d9ce7c;  /* 0x100d9ce78 */
    uint64_t t_ce7c = sub_100d7dea4(*(uint64_t *)(a0 + 0x2b0), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9ce7c */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x2a0)) == 0x0 ? 1 : 0);  /* 0x100d9ce8c */
    if (((*(uint64_t *)(a0 + 0x2a0)) == 0x0 ) goto L_100d9cea4;  /* 0x100d9ce9c */
    goto L_100d9cea0;  /* 0x100d9ce9c */
    uint64_t t_cea0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2a0), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cea0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x208)) == 0x0 ? 1 : 0);  /* 0x100d9ceb0 */
    if (((*(uint64_t *)(a0 + 0x208)) == 0x0 ) goto L_100d9cec8;  /* 0x100d9cec0 */
    goto L_100d9cec4;  /* 0x100d9cec0 */
    uint64_t t_cec4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x208), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cec4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x1f8)) == 0x0 ? 1 : 0);  /* 0x100d9ced4 */
    if (((*(uint64_t *)(a0 + 0x1f8)) == 0x0 ) goto L_100d9ceec;  /* 0x100d9cee4 */
    goto L_100d9cee8;  /* 0x100d9cee4 */
    uint64_t t_cee8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f8), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cee8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x1b8)) == 0x0 ? 1 : 0);  /* 0x100d9cef8 */
    if (((*(uint64_t *)(a0 + 0x1b8)) == 0x0 ) goto L_100d9cf10;  /* 0x100d9cf08 */
    goto L_100d9cf0c;  /* 0x100d9cf08 */
    uint64_t t_cf0c = sub_100d7dea4(*(uint64_t *)(a0 + 0x1b8), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf0c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x110)) == 0x0 ? 1 : 0);  /* 0x100d9cf1c */
    if (((*(uint64_t *)(a0 + 0x110)) == 0x0 ) goto L_100d9cf34;  /* 0x100d9cf2c */
    goto L_100d9cf30;  /* 0x100d9cf2c */
    uint64_t t_cf30 = sub_100d7dea4(*(uint64_t *)(a0 + 0x110), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf30 */
    return a0;  /* 0x100d9cf44 */
    uint64_t t_cf48 = sub_1001850e0(a0, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf48 */
    uint64_t t_cf4c = sub_1001850e0(t_cf48, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf4c */
    uint64_t t_cf50 = sub_1001850e0(t_cf4c, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf50 */
    uint64_t t_cf54 = sub_1001850e0(t_cf50, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf54 */
    uint64_t t_cf58 = sub_1001850e0(t_cf54, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf58 */
    uint64_t t_cf5c = sub_1001850e0(t_cf58, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf5c */
    uint64_t t_cf60 = sub_1001850e0(t_cf5c, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf60 */
}

// ---- 0x100d9cf64..0x100d9d0cc (90 insns) ----
uint64_t sub_100d9cf64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_d01c;
    uint64_t t_d04c;
    uint64_t t_d070;
    uint64_t t_d094;
    uint64_t t_d0c0;
    uint64_t t_d0c4;
    uint64_t t_d0c8;
L_100d9cf64:;
    *(uint64_t *)(frame + 0x60) = 0x101def1c8;  /* 0x100d9cf88 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100d9cf98 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100d9cfa8 */
    *(uint64_t *)(frame + 0x4c) = 0x69b;  /* 0x100d9cfb0 */
    *(uint64_t *)(frame + 0x40) = 0x101def1d8;  /* 0x100d9cfbc */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100d9cfc0 */
    *(uint64_t *)(frame + 0x2c) = 0x69a;  /* 0x100d9cfc8 */
    *(uint64_t *)(frame + 0x20) = 0x101def1e8;  /* 0x100d9cfd4 */
    *(uint64_t *)(frame + 0x10) = 0x101def1f8;  /* 0x100d9cfe0 */
    *(uint64_t *)(frame + 0x0) = 0x101def208;  /* 0x100d9cfec */
    if (((*(uint32_t *)(a0)) > 0x0 ) goto L_100d9d038;  /* 0x100d9cff4 */
    goto L_100d9cff8;  /* 0x100d9cff4 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9d004 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d9d024;  /* 0x100d9d014 */
    goto L_100d9d018;  /* 0x100d9d014 */
    *(uint64_t *)(a0) = 0;  /* 0x100d9d018 */
    uint64_t t_d01c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9d01c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9d020 */
    return t_d01c;  /* 0x100d9d034 */
L_100d9d040:;
    uint64_t t_d04c = sub_100c4d448(0x70, a1, a2, a3, a4, a5);  /* 0x100d9d04c */
    *(uint64_t *)(frame + 0xbc) = ((*(uint64_t *)(0x0 + 0x80)) == 0x0 ? 1 : 0);  /* 0x100d9d05c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + ((*(uint64_t *)(0x0 + 0x80)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9d06c */
    uint64_t t_d070 = sub_100d7dea4(*(uint64_t *)(0x0 + 0x80), a1, a2, a3, a4, a5);  /* 0x100d9d070 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)(0x0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100d9d080 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + ((*(uint64_t *)(0x0 + 0x68)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9d090 */
    uint64_t t_d094 = sub_100d7dea4(*(uint64_t *)(0x0 + 0x68), a1, a2, a3, a4, a5);  /* 0x100d9d094 */
    *(uint64_t *)(frame + 0x9c) = (0x1 < (*(int32_t *)(a0)) ? 1 : 0);  /* 0x100d9d0a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + (0x1 < (*(int32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9d0b8 */
    goto L_100d9d040;  /* 0x100d9d0bc */
L_100d9d0c0:;
    uint64_t t_d0c0 = sub_1001850e0(t_d094, a1, a2, a3, a4, a5);  /* 0x100d9d0c0 */
    uint64_t t_d0c4 = sub_1001850e0(t_d0c0, a1, a2, a3, a4, a5);  /* 0x100d9d0c4 */
    uint64_t t_d0c8 = sub_1001850e0(t_d0c4, a1, a2, a3, a4, a5);  /* 0x100d9d0c8 */
}

// ---- 0x100d9d0cc..0x100d9d404 (206 insns) ----
uint64_t sub_100d9d0cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_d1d0;
    uint64_t t_d220;
    uint64_t t_d278;
    uint64_t t_d344;
    uint64_t t_d394;
    uint64_t t_d39c;
    uint64_t t_d3cc;
    uint64_t t_d400;
L_100d9d0cc:;
    *(uint64_t *)(frame + 0xe4) = 0x101def218;  /* 0x100d9d0f0 */
    /* ldr x0, [x19 + 0x1f58] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9d108 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100d9d118 */
    *(uint64_t *)(frame + 0xd0) = 0x6a5;  /* 0x100d9d120 */
    *(uint64_t *)(frame + 0xc4) = 0x101def228;  /* 0x100d9d12c */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d9d130 */
    *(uint64_t *)(frame + 0xb0) = 0x6a7;  /* 0x100d9d138 */
    *(uint64_t *)(frame + 0xa4) = 0x101def238;  /* 0x100d9d144 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d9d148 */
    *(uint64_t *)(frame + 0x90) = 0x6a9;  /* 0x100d9d150 */
    *(uint64_t *)(frame + 0x84) = 0x101def248;  /* 0x100d9d15c */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d9d160 */
    *(uint64_t *)(frame + 0x70) = 0x6ad;  /* 0x100d9d168 */
    *(uint64_t *)(frame + 0x64) = 0x101def258;  /* 0x100d9d174 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d9d178 */
    *(uint64_t *)(frame + 0x50) = 0x6b2;  /* 0x100d9d180 */
    *(uint64_t *)(frame + 0x44) = 0x101def268;  /* 0x100d9d18c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d9d190 */
    *(uint64_t *)(frame + 0x30) = 0x6b1;  /* 0x100d9d198 */
    *(uint64_t *)(frame + 0x24) = 0x101def278;  /* 0x100d9d1a4 */
    *(uint64_t *)(frame + 0x14) = 0x101def288;  /* 0x100d9d1b0 */
    *(uint64_t *)(frame + 0x4) = 0x101def298;  /* 0x100d9d1bc */
    if ((x0 == 0x0 ) goto L_100d9d250;  /* 0x100d9d1c4 */
    goto L_100d9d1c8;  /* 0x100d9d1c4 */
    /* 0x100d9d1c8: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f50] = d0; (untracked base) */  /* 0x100d9d1cc */
    uint64_t t_d1d0 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9d1d0 */
    /* [x19 + 0x1f58] = 0; (untracked base) */  /* 0x100d9d1d4 */
    /* ldr x0, [x19 + 0x1f68] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9d1e4 */
    if ((x0 == 0x0 ) goto L_100d9d1f8;  /* 0x100d9d1f4 */
    goto L_100d9d270;  /* 0x100d9d1f4 */
    /* ldr x0, [x19 + 0x24b0] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9d204 */
    if ((x0 == 0x0 ) goto L_100d9d2a0;  /* 0x100d9d214 */
    goto L_100d9d218;  /* 0x100d9d214 */
    /* 0x100d9d218: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x24a8] = d0; (untracked base) */  /* 0x100d9d21c */
    uint64_t t_d220 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9d220 */
    /* [x19 + 0x24b0] = 0; (untracked base) */  /* 0x100d9d224 */
    /* [x19 + 0x24b8] = 0; (untracked base) */  /* 0x100d9d228 */
    /* [x19 + 0x23c0] = 0; (untracked base) */  /* 0x100d9d22c */
    /* ldr w8, [x19 + 0x23c8] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 > 0x0 ? 1 : 0);  /* 0x100d9d23c */
    if ((x0 > 0x0 ) goto L_100d9d2c8;  /* 0x100d9d24c */
    goto L_100d9d36c;  /* 0x100d9d24c */
    /* ldr x0, [x19 + 0x1f68] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9d25c */
    if ((x0 == 0x0 ) goto L_100d9d1f8;  /* 0x100d9d26c */
    goto L_100d9d270;  /* 0x100d9d26c */
    /* 0x100d9d270: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f60] = d0; (untracked base) */  /* 0x100d9d274 */
    uint64_t t_d278 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9d278 */
    /* [x19 + 0x1f68] = 0; (untracked base) */  /* 0x100d9d27c */
    /* ldr x0, [x19 + 0x24b0] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9d28c */
    if ((x0 == 0x0 ) goto L_100d9d2a0;  /* 0x100d9d29c */
    goto L_100d9d218;  /* 0x100d9d29c */
    /* [x19 + 0x24b8] = 0; (untracked base) */  /* 0x100d9d2a0 */
    /* [x19 + 0x23c0] = 0; (untracked base) */  /* 0x100d9d2a4 */
    /* ldr w8, [x19 + 0x23c8] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 > 0x0 ? 1 : 0);  /* 0x100d9d2b4 */
    if ((x0 > 0x0 ) goto L_100d9d2c8;  /* 0x100d9d2c4 */
    goto L_100d9d36c;  /* 0x100d9d2c4 */
    /* ldr x9, [x19 + 0x23d0] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(0x0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9d2e4 */
    if (((*(uint64_t *)(0x0 + 0x8)) == 0x0 ) goto L_100d9d2f8;  /* 0x100d9d2f4 */
    goto L_100d9d344;  /* 0x100d9d2f4 */
    *(uint64_t *)(frame + 0x20) = (0x1 < x0 ? 1 : 0);  /* 0x100d9d304 */
    if ((0x1 < x0 ) goto L_100d9d318;  /* 0x100d9d314 */
    goto L_100d9d36c;  /* 0x100d9d314 */
    /* ldr x9, [x19 + 0x23d0] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(0x60 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d9d330 */
    if (((*(uint64_t *)(0x60 + 0x8)) == 0x0 ) goto L_100d9d2f8;  /* 0x100d9d340 */
    goto L_100d9d344;  /* 0x100d9d340 */
    uint64_t t_d344 = sub_100d7dea4(*(uint64_t *)(0x60 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9d344 */
    /* ldr w8, [x19 + 0x23c8] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (0x2 < x0 ? 1 : 0);  /* 0x100d9d358 */
    if ((0x2 < x0 ) goto L_100d9d318;  /* 0x100d9d368 */
    goto L_100d9d36c;  /* 0x100d9d368 */
    /* ldr x0, [x19 + 0x23d0] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9d378 */
    if ((x0 == 0x0 ) goto L_100d9d39c;  /* 0x100d9d388 */
    goto L_100d9d38c;  /* 0x100d9d388 */
    /* 0x100d9d38c: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x23c8] = d0; (untracked base) */  /* 0x100d9d390 */
    uint64_t t_d394 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9d394 */
    /* [x19 + 0x23d0] = 0; (untracked base) */  /* 0x100d9d398 */
    uint64_t t_d39c = sub_100d06664(t_d394, a1, a2, a3, a4, a5);  /* 0x100d9d39c */
    /* ldrsw x8, [x19 + 0x1130] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9d3b4 */
    if ((x0 == 0x0 ) goto L_100d9d3ec;  /* 0x100d9d3c4 */
    goto L_100d9d3c8;  /* 0x100d9d3c4 */
    uint64_t t_d3cc = sub_100c5c3c4(t_d39c, a1, a2, a3, a4, a5);  /* 0x100d9d3cc */
    *(uint64_t *)(frame + 0x0) = (0x2 == (x0 + 0x2) ? 1 : 0);  /* 0x100d9d3d8 */
    if ((0x2 == (x0 + 0x2) ) goto L_100d9d3ec;  /* 0x100d9d3e8 */
    goto L_100d9d3c8;  /* 0x100d9d3e8 */
    return t_d3cc;  /* 0x100d9d3fc */
    uint64_t t_d400 = sub_1001850e0(t_d3cc, a1, a2, a3, a4, a5);  /* 0x100d9d400 */
}

// ---- 0x100d9d404..0x100d9d5b0 (107 insns) ----
uint64_t sub_100d9d404(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_d4c4;
    uint64_t t_d4d4;
    uint64_t t_d4fc;
    uint64_t t_d54c;
    uint64_t t_d588;
L_100d9d404:;
    *(uint64_t *)(frame + 0x74) = 0x101def2a8;  /* 0x100d9d424 */
    *(uint8_t *)(a0 + 0x434) = 0x1;  /* 0x100d9d42c */
    *(uint64_t *)(a0 + 0x42c) = *(uint32_t *)((*(uint64_t *)(a0 + 0x2c8)) + 0x14);  /* 0x100d9d438 */
    *(uint64_t *)(a0 + 0x430) = *(uint32_t *)((*(uint64_t *)(a0 + 0x2c8)) + 0x24);  /* 0x100d9d440 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0x110)) == 0x0 ? 1 : 0);  /* 0x100d9d454 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d9d460 */
    *(uint64_t *)(frame + 0x60) = 0x6b6;  /* 0x100d9d468 */
    *(uint64_t *)(frame + 0x54) = 0x101def2b8;  /* 0x100d9d474 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d9d478 */
    *(uint64_t *)(frame + 0x40) = 0x6b8;  /* 0x100d9d480 */
    *(uint64_t *)(frame + 0x34) = 0x101def2c8;  /* 0x100d9d48c */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d9d490 */
    *(uint64_t *)(frame + 0x20) = 0x6ba;  /* 0x100d9d498 */
    *(uint64_t *)(frame + 0x14) = 0x101def2d8;  /* 0x100d9d4a4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d9d4a8 */
    *(uint64_t *)(frame + 0x0) = 0x6bc;  /* 0x100d9d4b0 */
    if (((*(uint64_t *)(a0 + 0x110)) == 0x0 ) goto L_100d9d4d4;  /* 0x100d9d4b8 */
    goto L_100d9d4bc;  /* 0x100d9d4b8 */
    *(uint64_t *)(a0 + 0x108) = 0;  /* 0x100d9d4bc */
    uint64_t t_d4c4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x110), a1, a2, a3, a4, a5);  /* 0x100d9d4c4 */
    *(uint64_t *)(a0 + 0x110) = 0;  /* 0x100d9d4c8 */
L_100d9d4d4:;
    uint64_t t_d4d4 = sub_100c4bc2c(*(uint64_t *)(a0 + 0x2c8), a1, a2, a3, a4, a5);  /* 0x100d9d4d4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x1b8)) == 0x0 ? 1 : 0);  /* 0x100d9d4e4 */
    if (((*(uint64_t *)(a0 + 0x1b8)) == 0x0 ) goto L_100d9d564;  /* 0x100d9d4f4 */
    goto L_100d9d4f8;  /* 0x100d9d4f4 */
    *(uint64_t *)(a0 + 0x1b0) = 0;  /* 0x100d9d4f8 */
    uint64_t t_d4fc = sub_100d7dea4(*(uint64_t *)(a0 + 0x1b8), a1, a2, a3, a4, a5);  /* 0x100d9d4fc */
    *(uint64_t *)(a0 + 0x1b8) = 0;  /* 0x100d9d500 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x1f8)) == 0x0 ? 1 : 0);  /* 0x100d9d510 */
    if (((*(uint64_t *)(a0 + 0x1f8)) == 0x0 ) goto L_100d9d524;  /* 0x100d9d520 */
    goto L_100d9d584;  /* 0x100d9d520 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x208)) == 0x0 ? 1 : 0);  /* 0x100d9d530 */
    if (((*(uint64_t *)(a0 + 0x208)) == 0x0 ) goto L_100d9d554;  /* 0x100d9d540 */
    goto L_100d9d544;  /* 0x100d9d540 */
    /* 0x100d9d544: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x200) = d0;  /* 0x100d9d548 */
    uint64_t t_d54c = sub_100d7dea4(*(uint64_t *)(a0 + 0x208), a1, a2, a3, a4, a5);  /* 0x100d9d54c */
    *(uint64_t *)(a0 + 0x208) = 0;  /* 0x100d9d550 */
    return t_d54c;  /* 0x100d9d560 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a0 + 0x1f8)) == 0x0 ? 1 : 0);  /* 0x100d9d570 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + ((*(uint64_t *)(a0 + 0x1f8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9d580 */
    *(uint64_t *)(a0 + 0x1f0) = 0;  /* 0x100d9d584 */
    uint64_t t_d588 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f8), a1, a2, a3, a4, a5);  /* 0x100d9d588 */
    *(uint64_t *)(a0 + 0x1f8) = 0;  /* 0x100d9d58c */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a0 + 0x208)) == 0x0 ? 1 : 0);  /* 0x100d9d59c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + ((*(uint64_t *)(a0 + 0x208)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d9d5ac */
}

// ---- 0x100d9d5b0..0x100d9d7c8 (134 insns) ----
uint64_t sub_100d9d5b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_d694;
    uint64_t t_d6c8;
    uint64_t t_d6d0;
    uint64_t t_d760;
    uint64_t t_d798;
    uint64_t t_d7a0;
L_100d9d5b0:;
    *(uint64_t *)(frame + 0x74) = 0x101def2e8;  /* 0x100d9d5d8 */
    *(uint8_t *)(a0 + 0x434) = 0;  /* 0x100d9d5dc */
    /* ldr w9, [x22 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 < (*(uint32_t *)(a0 + 0x42c)) ? 1 : 0);  /* 0x100d9d5fc */
    *(uint64_t *)(frame + 0x64) = 0x101def2f8;  /* 0x100d9d608 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d9d614 */
    *(uint64_t *)(frame + 0x50) = 0x6bf;  /* 0x100d9d61c */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d9d620 */
    *(uint64_t *)(frame + 0x40) = 0x6c0;  /* 0x100d9d628 */
    *(uint64_t *)(frame + 0x34) = 0x101def308;  /* 0x100d9d634 */
    *(uint64_t *)(frame + 0x24) = 0x101def318;  /* 0x100d9d640 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d9d644 */
    *(uint64_t *)(frame + 0x10) = 0x6c3;  /* 0x100d9d64c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d9d650 */
    *(uint64_t *)(frame + 0x0) = 0x6c4;  /* 0x100d9d658 */
    if ((x0 < (*(uint32_t *)(a0 + 0x42c)) ) goto L_100d9d68c;  /* 0x100d9d660 */
    goto L_100d9d664;  /* 0x100d9d660 */
    /* ldr w9, [x22 + 0x24] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 < (*(uint32_t *)(a0 + 0x430)) ? 1 : 0);  /* 0x100d9d678 */
    if ((x0 < (*(uint32_t *)(a0 + 0x430)) ) goto L_100d9d73c;  /* 0x100d9d688 */
    goto L_100d9d7ac;  /* 0x100d9d688 */
    uint64_t t_d694 = sub_100d7dc8c((*(uint32_t *)(a0 + 0x42c)) << 0x1, a1, a2, a3, a4, a5);  /* 0x100d9d694 */
    /* ldr x1, [x22 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9d6a8 */
    if ((x0 == 0x0 ) goto L_100d9d708;  /* 0x100d9d6b8 */
    goto L_100d9d6bc;  /* 0x100d9d6b8 */
    /* ldrsw x8, [x22 + 0x10] (untracked base) */
    uint64_t t_d6c8 = (uint64_t)_memcpy(t_d694, x0, x0 << 0x1);  /* 0x100d9d6c8 */
    /* ldr x0, [x22 + 0x18] (untracked base) */
    uint64_t t_d6d0 = sub_100d7dea4(x0, x0, x0 << 0x1, a3, a4, a5);  /* 0x100d9d6d0 */
    /* [x22 + 0x14] = *(uint32_t *)(a0 + 0x42c); (untracked base) */  /* 0x100d9d6d8 */
    /* ldr w9, [x22 + 0x24] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 < (*(uint32_t *)(a0 + 0x430)) ? 1 : 0);  /* 0x100d9d6f4 */
    if ((x0 < (*(uint32_t *)(a0 + 0x430)) ) goto L_100d9d73c;  /* 0x100d9d704 */
    goto L_100d9d7ac;  /* 0x100d9d704 */
    /* [x22 + 0x14] = *(uint32_t *)(a0 + 0x42c); (untracked base) */  /* 0x100d9d70c */
    /* ldr w9, [x22 + 0x24] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 < (*(uint32_t *)(a0 + 0x430)) ? 1 : 0);  /* 0x100d9d728 */
    if ((x0 < (*(uint32_t *)(a0 + 0x430)) ) goto L_100d9d73c;  /* 0x100d9d738 */
    goto L_100d9d7ac;  /* 0x100d9d738 */
    /* 0x100d9d750: smull x9, w10, w9 */
    /* 0x100d9d75c: smaddl x0, w8, w10, x9 */
    uint64_t t_d760 = sub_100d7dc8c(t_d6d0, x0, x0 << 0x1, a3, a4, a5);  /* 0x100d9d760 */
    /* ldr x1, [x22 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100d9d774 */
    if ((x0 == 0x0 ) goto L_100d9d7a4;  /* 0x100d9d784 */
    goto L_100d9d788;  /* 0x100d9d784 */
    /* ldrsw x8, [x22 + 0x20] (untracked base) */
    uint64_t t_d798 = (uint64_t)_memcpy(t_d760, x0, (x0 + x0) << 0x2);  /* 0x100d9d798 */
    /* ldr x0, [x22 + 0x28] (untracked base) */
    uint64_t t_d7a0 = sub_100d7dea4(x0, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d9d7a0 */
    /* [x22 + 0x24] = *(uint32_t *)(a0 + 0x430); (untracked base) */  /* 0x100d9d7a8 */
    *(uint64_t *)(a0 + 0x42c) = 0;  /* 0x100d9d7ac */
    return t_d7a0;  /* 0x100d9d7c4 */
}

// ---- 0x100d9d7c8..0x100d9e690 (946 insns) ----
uint64_t sub_100d9d7c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_e2b0;
    uint64_t t_e3dc;
    uint64_t t_e448;
    uint64_t t_e59c;
    uint64_t v8_e264;
    uint64_t v8_e274;
    uint64_t v9_e2e0;
    uint64_t v9_e3c8;
L_100d9d7c8:;
    *(uint64_t *)(frame + 0x198) = 0x101def328;  /* 0x100d9d7fc */
    *(uint64_t *)(frame + 0x194) = ((*(uint32_t *)(0x1020818a0)) == 0x0 ? 1 : 0);  /* 0x100d9d814 */
    *(uint64_t *)(frame + 0x184) = 0x6c6;  /* 0x100d9d824 */
    *(uint64_t *)(frame + 0x188) = 0x101dd9c30;  /* 0x100d9d838 */
    *(uint64_t *)(frame + 0x178) = 0x101def338;  /* 0x100d9d83c */
    *(uint64_t *)(frame + 0x168) = 0x101def348;  /* 0x100d9d848 */
    *(uint64_t *)(frame + 0x154) = 0x6c9;  /* 0x100d9d850 */
    *(uint64_t *)(frame + 0x148) = 0x101def358;  /* 0x100d9d85c */
    *(uint64_t *)(frame + 0x158) = 0x101dd9c30;  /* 0x100d9d868 */
    *(uint64_t *)(frame + 0x138) = 0x101def368;  /* 0x100d9d86c */
    *(uint64_t *)(frame + 0x128) = 0x101def378;  /* 0x100d9d878 */
    *(uint64_t *)(frame + 0x118) = 0x101dd9c30;  /* 0x100d9d87c */
    *(uint64_t *)(frame + 0x114) = 0x6cd;  /* 0x100d9d884 */
    *(uint64_t *)(frame + 0x104) = 0x6ce;  /* 0x100d9d88c */
    *(uint64_t *)(frame + 0xf8) = 0x101def388;  /* 0x100d9d898 */
    *(uint64_t *)(frame + 0xe8) = 0x101def398;  /* 0x100d9d8a4 */
    *(uint64_t *)(frame + 0x108) = 0x101dd9c30;  /* 0x100d9d8b0 */
    *(uint64_t *)(frame + 0xd8) = 0x101def3a8;  /* 0x100d9d8b4 */
    *(uint64_t *)(frame + 0xc4) = 0x6d2;  /* 0x100d9d8bc */
    *(uint64_t *)(frame + 0xc8) = 0x101dd9c30;  /* 0x100d9d8c8 */
    *(uint64_t *)(frame + 0xb8) = 0x101def3b8;  /* 0x100d9d8cc */
    *(uint64_t *)(frame + 0xa8) = 0x101dd9c30;  /* 0x100d9d8d0 */
    *(uint64_t *)(frame + 0xa4) = 0x6d4;  /* 0x100d9d8d8 */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100d9d8dc */
    *(uint64_t *)(frame + 0x94) = 0x6d5;  /* 0x100d9d8e4 */
    *(uint64_t *)(frame + 0x88) = 0x101def3c8;  /* 0x100d9d8f0 */
    *(uint64_t *)(frame + 0x74) = 0x6d7;  /* 0x100d9d8f8 */
    *(uint64_t *)(frame + 0x68) = 0x101def3d8;  /* 0x100d9d904 */
    *(uint64_t *)(frame + 0x78) = 0x101dd9c30;  /* 0x100d9d910 */
    *(uint64_t *)(frame + 0x58) = 0x101def3e8;  /* 0x100d9d914 */
    *(uint64_t *)(frame + 0x48) = 0x101def3f8;  /* 0x100d9d920 */
    *(uint64_t *)(frame + 0x38) = 0x101dd9c30;  /* 0x100d9d924 */
    *(uint64_t *)(frame + 0x34) = 0x6dd;  /* 0x100d9d92c */
    *(uint64_t *)(frame + 0x28) = 0x101def408;  /* 0x100d9d93c */
    if (((*(uint32_t *)(0x1020818a0)) == 0x0 ) goto L_100d9d980;  /* 0x100d9d944 */
    goto L_100d9d948;  /* 0x100d9d944 */
    *(uint64_t *)(0x1020818a0) = 0x1;  /* 0x100d9d950 */
    *(uint64_t *)(frame + 0x174) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0 ? 1 : 0);  /* 0x100d9d96c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0 ) goto L_100d9e2f8;  /* 0x100d9d97c */
    goto L_100d9e23c;  /* 0x100d9d97c */
    *(uint8_t *)(0x101dbc7d0) = 0x53;  /* 0x100d9d9a0 */
    *(uint8_t *)(0x101dbc7d0 + 0x1) = 0xffffff30;  /* 0x100d9d9bc */
    *(uint8_t *)(0x101dbc7d0 + 0x2) = 0xb5;  /* 0x100d9d9d4 */
    *(uint8_t *)(0x101dbc7d0 + 0x3) = 0x41;  /* 0x100d9d9e4 */
    *(uint8_t *)(0x101dbc7d0 + 0x4) = (0xe6 & ~ 0x85) | 0x1;  /* 0x100d9da00 */
    *(uint8_t *)(0x101dbc7d0 + 0x5) = 0x7d;  /* 0x100d9da18 */
    *(uint8_t *)(0x101dbc7d0 + 0x6) = 0xfffffffffffffffd;  /* 0x100d9da2c */
    *(uint8_t *)(0x101dbc7d0 + 0x7) = 0xffffff76;  /* 0x100d9da38 */
    *(uint8_t *)(0x101dbc7d0 + 0x8) = 0x65;  /* 0x100d9da48 */
    *(uint8_t *)(0x101dbc7d0 + 0x9) = 0xbf & (0xe4 | ~ 0xad);  /* 0x100d9da68 */
    *(uint8_t *)(0x101dbc7d0 + 0xa) = 0x44;  /* 0x100d9da78 */
    *(uint8_t *)(0x101dbc7d0 + 0xb) = (0x3b & ~ 0x13) | 0x0;  /* 0x100d9da94 */
    *(uint8_t *)(0x101dbc7d0 + 0xc) = (0x20 & ~ 0x9) | 0x9;  /* 0x100d9daac */
    *(uint8_t *)(0x101dbc7d0 + 0xd) = 0x20;  /* 0x100d9dabc */
    *(uint8_t *)(0x101dbc7d0 + 0xe) = 0x6f;  /* 0x100d9dacc */
    *(uint8_t *)(0x101dbc7d0 + 0xf) = 0x6c;  /* 0x100d9dadc */
    *(uint8_t *)(0x101dbc7d0 + 0x10) = 0x64;  /* 0x100d9dae8 */
    *(uint8_t *)(0x101dbc7d0 + 0x11) = 0x3a;  /* 0x100d9daf8 */
    *(uint8_t *)(0x101dbc7d0 + 0x12) = 0x30;  /* 0x100d9db04 */
    *(uint8_t *)(0x101dbc7d0 + 0x13) = 0x78;  /* 0x100d9db18 */
    *(uint8_t *)(0x101dbc7d0 + 0x14) = 0x67;  /* 0x100d9db30 */
    *(uint8_t *)(0x101dbc7d0 + 0x15) = 0xb8;  /* 0x100d9db48 */
    *(uint8_t *)(0x101dbc7d0 + 0x16) = 0xffffff38;  /* 0x100d9db54 */
    *(uint8_t *)(0x101dbc7d0 + 0x17) = 0x5b;  /* 0x100d9db68 */
    *(uint8_t *)(0x101dbc7d0 + 0x18) = 0xb9;  /* 0x100d9db80 */
    *(uint8_t *)(0x101dbc7d0 + 0x19) = 0x7e;  /* 0x100d9db98 */
    *(uint8_t *)(0x101dbc7d0 + 0x1a) = (0x5 & ~ 0x72) | 0x72;  /* 0x100d9dbb4 */
    *(uint8_t *)(0x101dbc7d0 + 0x1b) = 0xde & (0x27 | ~ 0x4e);  /* 0x100d9dbd4 */
    *(uint8_t *)(0x101dbc7d0 + 0x1c) = 0x9b & (0xf5 | ~ 0x9b);  /* 0x100d9dbf4 */
    *(uint8_t *)(0x101dbc7d0 + 0x1d) = (0x60 & ~ 0x4) | 0x4;  /* 0x100d9dc0c */
    *(uint8_t *)(0x101dbc7d0 + 0x1e) = 0x6f;  /* 0x100d9dc1c */
    *(uint8_t *)(0x101dbc7d0 + 0x1f) = (0xc9 & ~ 0xff) | 0x36 ^ 0x41;  /* 0x100d9dc40 */
    *(uint8_t *)(0x101dbc7d0 + 0x20) = 0x20;  /* 0x100d9dc50 */
    *(uint8_t *)(0x101dbc7d0 + 0x21) = 0xffffff22;  /* 0x100d9dc5c */
    *(uint8_t *)(0x101dbc7d0 + 0x22) = 0xdc;  /* 0x100d9dc74 */
    *(uint8_t *)(0x101dbc7d0 + 0x23) = (0xeb & ~ 0x98) | 0x10;  /* 0x100d9dc90 */
    *(uint8_t *)(0x101dbc7d0 + 0x24) = (0x4d & ~ 0x6f) | 0x22;  /* 0x100d9dcac */
    *(uint8_t *)(0x101dbc7d0 + 0x25) = 0x29;  /* 0x100d9dcbc */
    *(uint8_t *)(0x101dbc7d0 + 0x26) = 0xffffff20;  /* 0x100d9dcc8 */
    *(uint8_t *)(0x101dbc7d0 + 0x27) = 0x6d;  /* 0x100d9dce0 */
    *(uint8_t *)(0x101dbc7d0 + 0x28) = 0x3e;  /* 0x100d9dcf0 */
    *(uint8_t *)(0x101dbc7d0 + 0x29) = 0x20;  /* 0x100d9dd00 */
    *(uint8_t *)(0x101dbc7d0 + 0x2a) = 0xd3 & (0xbd | ~ 0xd3);  /* 0x100d9dd1c */
    *(uint8_t *)(0x101dbc7d0 + 0x2b) = 0xb8;  /* 0x100d9dd34 */
    *(uint8_t *)(0x101dbc7d0 + 0x2c) = 0xab & (0xd4 | ~ 0xa3);  /* 0x100d9dd54 */
    *(uint8_t *)(0x101dbc7d0 + 0x2d) = 0x3a;  /* 0x100d9dd64 */
    *(uint8_t *)(0x101dbc7d0 + 0x2e) = 0x8f;  /* 0x100d9dd80 */
    *(uint8_t *)(0x101dbc7d0 + 0x2f) = (0x6c & ~ 0x18) | 0x10 ^ 0xc;  /* 0x100d9dda0 */
    *(uint8_t *)(0x101dbc7d0 + 0x30) = 0x25;  /* 0x100d9ddac */
    *(uint8_t *)(0x101dbc7d0 + 0x31) = 0x35;  /* 0x100d9ddc4 */
    *(uint8_t *)(0x101dbc7d0 + 0x32) = (0xde & ~ 0xa1) | 0x21 ^ 0x47;  /* 0x100d9dde8 */
    *(uint8_t *)(0x101dbc7d0 + 0x33) = 0x5a;  /* 0x100d9de00 */
    *(uint8_t *)(0x101dbc7d0 + 0x34) = 0x20;  /* 0x100d9de0c */
    *(uint8_t *)(0x101dbc7d0 + 0x35) = 0x28;  /* 0x100d9de1c */
    *(uint8_t *)(0x101dbc7d0 + 0x36) = 0x7f;  /* 0x100d9de30 */
    *(uint8_t *)(0x101dbc7d0 + 0x37) = 0x78;  /* 0x100d9de48 */
    *(uint8_t *)(0x101dbc7d0 + 0x38) = (0xbc | ~ 0x2d) & 0x6f;  /* 0x100d9de64 */
    *(uint8_t *)(0x101dbc7d0 + 0x39) = 0x64;  /* 0x100d9de74 */
    *(uint8_t *)(0x101dbc7d0 + 0x3a) = (0x50 & ~ 0x3f) | 0x2f;  /* 0x100d9de90 */
    *(uint8_t *)(0x101dbc7d0 + 0x3b) = 0xffffff77;  /* 0x100d9de9c */
    *(uint8_t *)(0x101dbc7d0 + 0x3c) = (0xd4 & ~ 0xfb) | 0x2b ^ 0xf;  /* 0x100d9deb4 */
    *(uint8_t *)(0x101dbc7d0 + 0x3d) = 0x2b;  /* 0x100d9decc */
    *(uint8_t *)(0x101dbc7d0 + 0x3e) = 0x25;  /* 0x100d9dedc */
    *(uint8_t *)(0x101dbc7d0 + 0x3f) = 0x66666673;  /* 0x100d9dee8 */
    *(uint8_t *)(0x101dbc7d0 + 0x40) = 0xc3;  /* 0x100d9df04 */
    *(uint8_t *)(0x101dbc7d0 + 0x41) = 0xffffff29;  /* 0x100d9df10 */
    *(uint8_t *)(0x101dbc7d0 + 0x42) = 0xfd & (0x96 | ~ 0x9c);  /* 0x100d9df2c */
    *(uint8_t *)(0x101dbc7d0 + 0x43) = 0xef;  /* 0x100d9df44 */
    *(uint8_t *)(0x101dbc750) = 0xad & (0x56 | ~ 0x5);  /* 0x100d9df70 */
    *(uint8_t *)(0x101dbc750 + 0x1) = (0xb & ~ 0xb3) | 0xb0 ^ 0xdddddddd;  /* 0x100d9df8c */
    *(uint8_t *)(0x101dbc750 + 0x2) = 0x7e;  /* 0x100d9dfa0 */
    *(uint8_t *)(0x101dbc750 + 0x3) = 0x41;  /* 0x100d9dfb0 */
    *(uint8_t *)(0x101dbc750 + 0x4) = 0x63;  /* 0x100d9dfc0 */
    *(uint8_t *)(0x101dbc750 + 0x5) = 0x74;  /* 0x100d9dfd0 */
    *(uint8_t *)(0x101dbc750 + 0x6) = 0x7b;  /* 0x100d9dfe8 */
    *(uint8_t *)(0x101dbc750 + 0x7) = 0x76;  /* 0x100d9dff4 */
    *(uint8_t *)(0x101dbc750 + 0x8) = 0x65;  /* 0x100d9e004 */
    *(uint8_t *)(0x101dbc750 + 0x9) = 0x7b;  /* 0x100d9e01c */
    *(uint8_t *)(0x101dbc750 + 0xa) = 0x44;  /* 0x100d9e02c */
    *(uint8_t *)(0x101dbc750 + 0xb) = 0x28;  /* 0x100d9e038 */
    *(uint8_t *)(0x101dbc750 + 0xc) = (0x32 & ~ 0x82) | 0x80 ^ 0x99999999;  /* 0x100d9e054 */
    *(uint8_t *)(0x101dbc750 + 0xd) = 0x20;  /* 0x100d9e060 */
    *(uint8_t *)(0x101dbc750 + 0xe) = 0x63;  /* 0x100d9e070 */
    *(uint8_t *)(0x101dbc750 + 0xf) = (0x7a & ~ 0xd4) | 0x84 ^ 0xffffffcf;  /* 0x100d9e090 */
    *(uint8_t *)(0x101dbc750 + 0x10) = 0x10 | (0xed & ~ 0x7c);  /* 0x100d9e0b0 */
    *(uint8_t *)(0x101dbc750 + 0x11) = (0x40 & ~ 0x23) | 0x23;  /* 0x100d9e0c8 */
    *(uint8_t *)(0x101dbc750 + 0x12) = (0x6b & ~ 0xe) | 0x4;  /* 0x100d9e0e4 */
    *(uint8_t *)(0x101dbc750 + 0x13) = 0xeeeeee6c;  /* 0x100d9e0f0 */
    *(uint8_t *)(0x101dbc750 + 0x14) = 0x20;  /* 0x100d9e0fc */
    *(uint8_t *)(0x101dbc750 + 0x15) = 0x4d;  /* 0x100d9e110 */
    *(uint8_t *)(0x101dbc750 + 0x16) = 0x6f;  /* 0x100d9e120 */
    *(uint8_t *)(0x101dbc750 + 0x17) = 0x76;  /* 0x100d9e130 */
    *(uint8_t *)(0x101dbc750 + 0x18) = 0x6f;  /* 0x100d9e148 */
    *(uint8_t *)(0x101dbc750 + 0x19) = 0x6e;  /* 0x100d9e154 */
    *(uint8_t *)(0x101dbc750 + 0x1a) = 0x67;  /* 0x100d9e160 */
    *(uint8_t *)(0x101dbc750 + 0x1b) = 0x57;  /* 0x100d9e174 */
    *(uint8_t *)(0x101dbc750 + 0x1c) = (0x21 & ~ 0x69) | 0x48 ^ 0x21;  /* 0x100d9e18c */
    *(uint8_t *)(0x101dbc750 + 0x1d) = 0xe9;  /* 0x100d9e1a4 */
    *(uint8_t *)(0x101dbc750 + 0x1e) = (0x50 & ~ 0xd4) | 0x84 ^ 0xe0;  /* 0x100d9e1bc */
    *(uint8_t *)(0x101dbc750 + 0x1f) = 0x6f;  /* 0x100d9e1cc */
    *(uint8_t *)(0x101dbc750 + 0x20) = (0x20 & ~ 0x57) | 0x57;  /* 0x100d9e1e0 */
    *(uint8_t *)(0x101dbc750 + 0x21) = 0xa;  /* 0x100d9e1ec */
    *(uint8_t *)(0x101dbc750 + 0x22) = (0xa6 & ~ 0xa6) | 0x0;  /* 0x100d9e204 */
    *(uint64_t *)(dispatch_table_101def338[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100d9e20c */
    *(uint64_t *)(frame + 0x174) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0 ? 1 : 0);  /* 0x100d9e228 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0 ) goto L_100d9e2f8;  /* 0x100d9e238 */
    goto L_100d9e23c;  /* 0x100d9e238 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x34) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4);  /* 0x100d9e250 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x3c) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 - 0x12c)) cinc ne;  /* 0x100d9e250 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x3c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x10);  /* 0x100d9e258 */
    uint64_t v8_e264 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) ? 1 : 0);  /* 0x100d9e264 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x3d) = v8_e264;  /* 0x100d9e268 */
    uint64_t v8_e274 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xf68)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) ? 1 : 0);  /* 0x100d9e274 */
    *(uint64_t *)(frame + 0x164) = v8_e274;  /* 0x100d9e278 */
    goto *(dispatch_101def348[v8_e274]);  /* table 101def348, 64 entries; first: 0x100d9e28c, 0x100d9e2b0, 0x100d9e2d8, 0x100d9e2f8, 0x100d9e2f8, 0x100d9e3ac ... */  /* 0x100d9e288 */
    *(uint64_t *)(frame + 0x144) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + -0x54)) == 0x0 ? 1 : 0);  /* 0x100d9e298 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + -0x54)) == 0x0 ) goto L_100d9e2f8;  /* 0x100d9e2ac */
    goto L_100d9e2d8;  /* 0x100d9e2ac */
    uint64_t t_e2b0 = sub_100d3ff78(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4), 0xde, 0x21, 0x50, 0xaf, 0x76);  /* 0x100d9e2b0 */
    *(uint64_t *)(frame + 0x144) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + -0x54)) == 0x0 ? 1 : 0);  /* 0x100d9e2c4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + -0x54)) == 0x0 ) goto L_100d9e2f8;  /* 0x100d9e2d4 */
    goto L_100d9e2d8;  /* 0x100d9e2d4 */
    uint64_t v9_e2e0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + -0x54)) + 0x8c)) ? 1 : 0);  /* 0x100d9e2e0 */
    *(uint64_t *)(frame + 0x134) = v9_e2e0;  /* 0x100d9e2e4 */
    goto *(dispatch_101def368[v9_e2e0]);  /* table 101def368, 64 entries; first: 0x100d9e2f8, 0x100d9e3ac, 0x100d9e3d4, 0x100d9e4ac, 0x100d9e4d4, 0x100d9e318 ... */  /* 0x100d9e2f4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0 ? 1 : 0);  /* 0x100d9e300 */
    *(uint64_t *)(frame + 0xf4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0 ? 1 : 0);  /* 0x100d9e304 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0 ) goto L_100d9e318;  /* 0x100d9e314 */
    goto L_100d9e4d4;  /* 0x100d9e314 */
    *(uint64_t *)(frame + 0xe4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x1320)) == 0x2 ? 1 : 0);  /* 0x100d9e324 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x1320)) == 0x2 ) goto L_100d9e380;  /* 0x100d9e334 */
    goto L_100d9e338;  /* 0x100d9e334 */
    *(uint64_t *)(frame + 0xd4) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x24)) == 0x0 ? 1 : 0);  /* 0x100d9e344 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x24)) == 0x0 ) goto L_100d9e40c;  /* 0x100d9e354 */
    goto L_100d9e358;  /* 0x100d9e354 */
    *(uint64_t *)(frame + 0xb4) = (a1 == 0x0 ? 1 : 0);  /* 0x100d9e364 */
    if ((a1 == 0x0 ) goto L_100d9e430;  /* 0x100d9e374 */
    goto L_100d9e378;  /* 0x100d9e374 */
    goto L_100d9e438;  /* 0x100d9e37c */
L_100d9e380:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x8) = 0;  /* 0x100d9e380 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xf) = 0;  /* 0x100d9e384 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x18) = 0xff;  /* 0x100d9e38c */
    *(uint64_t *)(frame + 0x84) = (a0 == 0x0 ? 1 : 0);  /* 0x100d9e398 */
    if ((a0 == 0x0 ) goto L_100d9e4d4;  /* 0x100d9e3a8 */
    goto L_100d9e478;  /* 0x100d9e3a8 */
    *(uint64_t *)(frame + 0x124) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x1320)) | 0xfffffffd == 0x1 ? 1 : 0);  /* 0x100d9e3c0 */
    uint64_t v9_e3c8 = dispatch_table_101def378[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x1320)) | 0xfffffffd == 0x1 ? 1 : 0)];  /* 0x100d9e3c8 */
    goto *(v9_e3c8);  /* unresolved indirect jump */  /* 0x100d9e3d0 */
    uint64_t t_e3dc = sub_100d7ccb8(0x101dbc750, 0xde, 0x21, 0x50, 0xaf, 0x76);  /* 0x100d9e3dc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480) = 0;  /* 0x100d9e3e8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0 ? 1 : 0);  /* 0x100d9e3f4 */
    *(uint64_t *)(frame + 0xf4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0 ? 1 : 0);  /* 0x100d9e3f8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0 ) goto L_100d9e318;  /* 0x100d9e408 */
    goto L_100d9e4d4;  /* 0x100d9e408 */
    *(uint64_t *)(frame + 0xb4) = (a1 == 0x0 ? 1 : 0);  /* 0x100d9e41c */
    if ((a1 == 0x0 ) goto L_100d9e430;  /* 0x100d9e42c */
    goto L_100d9e378;  /* 0x100d9e42c */
L_100d9e438:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x100d9e438 */
    *(uint64_t *)(frame + 0x18) = 0x10191c0c2;  /* 0x100d9e438 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4);  /* 0x100d9e43c */
    *(uint64_t *)(frame + 0x8) = 0x10191c0c2;  /* 0x100d9e43c */
    uint64_t t_e448 = sub_100d7ccb8(0x101dbc7d0, 0xde, 0x21, 0x50, 0xaf, 0x76);  /* 0x100d9e448 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x8) = 0;  /* 0x100d9e44c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xf) = 0;  /* 0x100d9e450 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x18) = 0xff;  /* 0x100d9e458 */
    *(uint64_t *)(frame + 0x84) = (a0 == 0x0 ? 1 : 0);  /* 0x100d9e464 */
    if ((a0 == 0x0 ) goto L_100d9e4d4;  /* 0x100d9e474 */
    goto L_100d9e478;  /* 0x100d9e474 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x48) = a0;  /* 0x100d9e478 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x50) = 0;  /* 0x100d9e478 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) = a0;  /* 0x100d9e47c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xd) = 0;  /* 0x100d9e480 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x24) = a1;  /* 0x100d9e484 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x11) = 0;  /* 0x100d9e488 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x14) = 0;  /* 0x100d9e48c */
    *(uint64_t *)(frame + 0x64) = (a0 == 0x0 ? 1 : 0);  /* 0x100d9e498 */
    if ((a0 == 0x0 ) goto L_100d9e578;  /* 0x100d9e4a8 */
    goto L_100d9e504;  /* 0x100d9e4a8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480) = 0;  /* 0x100d9e4b0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xc) = ((dispatch_table_101def3d8[(a0 == 0x0 ? 1 : 0)]) != a0 ? 1 : 0);  /* 0x100d9e4bc */
    *(uint64_t *)(frame + 0xf4) = ((dispatch_table_101def3d8[(a0 == 0x0 ? 1 : 0)]) != a0 ? 1 : 0);  /* 0x100d9e4c0 */
    if (((dispatch_table_101def3d8[(a0 == 0x0 ? 1 : 0)]) != a0 ) goto L_100d9e318;  /* 0x100d9e4d0 */
    goto L_100d9e4d4;  /* 0x100d9e4d0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) = a0;  /* 0x100d9e4d4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xd) = 0;  /* 0x100d9e4d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x24) = a1;  /* 0x100d9e4dc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x11) = 0;  /* 0x100d9e4e0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x14) = 0;  /* 0x100d9e4e4 */
    *(uint64_t *)(frame + 0x64) = (a0 == 0x0 ? 1 : 0);  /* 0x100d9e4f0 */
    if ((a0 == 0x0 ) goto L_100d9e578;  /* 0x100d9e500 */
    goto L_100d9e504;  /* 0x100d9e500 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x4) = a0;  /* 0x100d9e504 */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xaf4)) == a0 ? 1 : 0);  /* 0x100d9e514 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xaf4)) == a0 ) goto L_100d9e554;  /* 0x100d9e524 */
    goto L_100d9e528;  /* 0x100d9e524 */
    *(uint64_t *)(frame + 0x44) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xca0)) == a0 ? 1 : 0);  /* 0x100d9e534 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xca0)) == a0 ) goto L_100d9e554;  /* 0x100d9e544 */
    goto L_100d9e548;  /* 0x100d9e544 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x2c) = 0x1;  /* 0x100d9e54c */
    goto L_100d9e578;  /* 0x100d9e550 */
L_100d9e554:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x2c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xb24);  /* 0x100d9e558 */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xb24)) == 0x0 ? 1 : 0);  /* 0x100d9e564 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0xb24)) == 0x0 ) goto L_100d9e59c;  /* 0x100d9e574 */
    goto L_100d9e578;  /* 0x100d9e574 */
L_100d9e578:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x91c) = 0;  /* 0x100d9e578 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4 + 0x920) = 0;  /* 0x100d9e57c */
    return t_e448;  /* 0x100d9e598 */
    uint64_t t_e59c = sub_101847d50(t_e448, 0xde, 0x21, 0x50, 0xaf, 0x76);  /* 0x100d9e59c */
    goto L_100d9d7c8;  /* 0x100d9e5a8 */
L_100d9e5ac:;
    *(uint64_t *)(frame + 0x1e8) = 0x101def418;  /* 0x100d9e5b8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc) = 0x0;  /* 0x100d9e5c4 */
    *(uint8_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x14d0) = 0;  /* 0x100d9e5cc */
    *(uint64_t *)(frame + 0x1e4) = 0x1;  /* 0x100d9e5d8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101def428;  /* 0x100d9e5e8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101dd9c30;  /* 0x100d9e5f4 */
    *(uint64_t *)(frame + 0x1c4) = 0x6e0;  /* 0x100d9e5fc */
    goto L_100d9e630;  /* dispatch[1] */  /* 0x100d9e604 */
    *(uint64_t *)(frame + 0x1d4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) == 0x0 ? 1 : 0);  /* 0x100d9e614 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) == 0x0 ) goto L_100d9e630;  /* 0x100d9e624 */
    goto L_100d9e628;  /* 0x100d9e624 */
    /* 0x100d9e628: movi d0, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c8) = d0;  /* 0x100d9e62c */
    return 0x0;  /* 0x100d9e634 */
L_100d9e638:;
    *(uint64_t *)(frame + 0x1e8) = 0x101def438;  /* 0x100d9e644 */
    *(uint64_t *)(frame + 0x1e4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == 0x0 ? 1 : 0);  /* 0x100d9e660 */
    *(uint64_t *)(frame + 0x1d8) = 0x101dd9c30;  /* 0x100d9e66c */
    *(uint64_t *)(frame + 0x1d4) = 0x6e2;  /* 0x100d9e674 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == 0x0 ) goto L_100d9e684;  /* 0x100d9e67c */
    goto L_100d9e680;  /* 0x100d9e67c */
    goto L_100d9e688;  /* 0x100d9e680 */
L_100d9e684:;
L_100d9e688:;
    return *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0);  /* 0x100d9e68c */
}

// ---- 0x100d9e690..0x100d9eab4 (265 insns) ----
uint64_t sub_100d9e690(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_e820;
    uint64_t v10_e768;
    uint64_t v10_e918;
    uint64_t v10_e934;
    uint64_t v11_e970;
    uint64_t v11_e974;
    uint64_t v8_e94c;
    uint64_t v8_e994;
    uint64_t v8_e9c0;
    uint64_t v8_e9e0;
    uint64_t v9_e780;
L_100d9e690:;
    *(uint64_t *)(frame + 0x94) = 0x101def448;  /* 0x100d9e6ac */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44)) == 0x10000 ? 1 : 0);  /* 0x100d9e6c8 */
    *(uint64_t *)(frame + 0x84) = 0x101def458;  /* 0x100d9e6d4 */
    *(uint64_t *)(frame + 0x74) = 0x101def468;  /* 0x100d9e6e0 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d9e6ec */
    *(uint64_t *)(frame + 0x60) = 0x6ec;  /* 0x100d9e6f4 */
    *(uint64_t *)(frame + 0x54) = 0x101def478;  /* 0x100d9e700 */
    *(uint64_t *)(frame + 0x44) = 0x101def488;  /* 0x100d9e70c */
    *(uint64_t *)(frame + 0x34) = 0x101def498;  /* 0x100d9e718 */
    *(uint64_t *)(frame + 0x24) = 0x101def4a8;  /* 0x100d9e724 */
    *(uint64_t *)(frame + 0x14) = 0x101def4b8;  /* 0x100d9e730 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d9e734 */
    *(uint64_t *)(frame + 0x0) = 0x6ed;  /* 0x100d9e73c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44)) == 0x10000 ) goto L_100d9e748;  /* 0x100d9e744 */
    goto L_100d9e860;  /* 0x100d9e744 */
    uint64_t v10_e768 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + -0x10)) == a0 ? 1 : 0) ^ ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + -0x10)) == 0x0 ? 1 : 0);  /* 0x100d9e768 */
    *(uint64_t *)(frame + 0x80) = v10_e768 | ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + -0x10)) != a0 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100d9e778 */
    uint64_t v9_e780 = dispatch_table_101def458[v10_e768 | ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + -0x10)) != a0 ? 1 : 0) csinc 0 ^ 0x1];  /* 0x100d9e780 */
    goto *(v9_e780);  /* unresolved indirect jump */  /* 0x100d9e788 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0xcec);  /* 0x100d9e790 */
    goto *(dispatch_101def478[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0xcec)]);  /* table 101def478, 64 entries; first: 0x100d9e7a4, 0x100d9e854, 0x100d9e7c4, 0x100d9e854, 0x100d9e854, 0x100d9e7e4 ... */  /* 0x100d9e7a0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0x20)) == a0 ? 1 : 0);  /* 0x100d9e7b0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0x20)) == a0 ) goto L_100d9e854;  /* 0x100d9e7c0 */
    goto L_100d9e7c4;  /* 0x100d9e7c0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0xc90)) == 0x0 ? 1 : 0);  /* 0x100d9e7d0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0xc90)) == 0x0 ) goto L_100d9e7e4;  /* 0x100d9e7e0 */
    goto L_100d9e854;  /* 0x100d9e7e0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0xed4)) == 0x0 ? 1 : 0);  /* 0x100d9e7f4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0xed4)) == 0x0 ) goto L_100d9e820;  /* 0x100d9e804 */
    goto L_100d9e808;  /* 0x100d9e804 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0xe70);  /* 0x100d9e80c */
    goto *(dispatch_101def4b8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0xe70)]);  /* table 101def4b8, 64 entries; first: 0x100d9e820, 0x100d9e854, 0x100d9e904, 0x100d9ea18, 0x100d9e928, 0x100d9ea18 ... */  /* 0x100d9e81c */
    uint64_t t_e820 = sub_1018482f4(a0, a1, a2, a3, a4, a5);  /* 0x100d9e820 */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) = 0x101;  /* 0x100d9e828 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0x24)) == t_e820 ? 1 : 0);  /* 0x100d9e838 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0x24)) == t_e820 ) goto L_100d9e84c;  /* 0x100d9e848 */
    goto L_100d9e854;  /* 0x100d9e848 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0x2c) = 0x1;  /* 0x100d9e850 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0x964) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4 + 0x964)) | 0x4;  /* 0x100d9e85c */
    return t_e820;  /* 0x100d9e868 */
    *(uint64_t *)(frame + 0xa4) = 0x101def4c8;  /* 0x100d9e878 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ? 1 : 0);  /* 0x100d9e89c */
    *(uint64_t *)(frame + 0x94) = 0x101def4d8;  /* 0x100d9e8a0 */
    *(uint64_t *)(frame + 0x84) = 0x101def4e8;  /* 0x100d9e8b4 */
    *(uint64_t *)(frame + 0x74) = 0x101def4f8;  /* 0x100d9e8b8 */
    *(uint64_t *)(frame + 0x64) = 0x101def508;  /* 0x100d9e8cc */
    *(uint64_t *)(frame + 0x54) = 0x101def518;  /* 0x100d9e8d0 */
    *(uint64_t *)(frame + 0x44) = 0x101def528;  /* 0x100d9e8e4 */
    *(uint64_t *)(frame + 0x34) = 0x101def538;  /* 0x100d9e8e8 */
    *(uint64_t *)(frame + 0x24) = 0x101def548;  /* 0x100d9e8f4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ) goto L_100d9ea18;  /* 0x100d9e900 */
    goto L_100d9e904;  /* 0x100d9e900 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) == 0x0 ? 1 : 0);  /* 0x100d9e910 */
    uint64_t v10_e918 = dispatch_table_101def4d8[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) == 0x0 ? 1 : 0)];  /* 0x100d9e918 */
    goto *(v10_e918);  /* unresolved indirect jump */  /* 0x100d9e924 */
    *(uint64_t *)(frame + 0x80) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0xcd);  /* 0x100d9e92c */
    uint64_t v10_e934 = dispatch_table_101def4e8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0xcd)];  /* 0x100d9e934 */
    goto *(v10_e934);  /* unresolved indirect jump */  /* 0x100d9e940 */
    uint64_t v8_e94c = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) == (*(uint64_t *)(t_e820 + 0x3c0)) ? 1 : 0);  /* 0x100d9e94c */
    *(uint64_t *)(frame + 0x70) = v8_e94c;  /* 0x100d9e950 */
    goto *(dispatch_101def4f8[v8_e94c]);  /* table 101def4f8, 64 entries; first: 0x100d9e968, 0x100d9ea18, 0x100d9e9b8, 0x100d9e994, 0x100d9ea18, 0x100d9e9b8 ... */  /* 0x100d9e964 */
    uint64_t v11_e970 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x14)) | 0x8000000;  /* 0x100d9e970 */
    uint64_t v11_e974 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x14)) + v11_e970;  /* 0x100d9e974 */
    *(uint64_t *)(frame + 0x60) = (v11_e974 == 0x1 ? 1 : 0);  /* 0x100d9e980 */
    if ((v11_e974 == 0x1 ) goto L_100d9e994;  /* 0x100d9e990 */
    goto L_100d9e9b8;  /* 0x100d9e990 */
    uint64_t v8_e994 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x14)) ubfx 0x1a;  /* 0x100d9e994 */
    *(uint64_t *)(frame + 0x50) = (a1 != 0x20 ? 0 : v8_e994);  /* 0x100d9e9a0 */
    goto *(dispatch_101def518[(a1 != 0x20 ? 0 : v8_e994)]);  /* table 101def518, 64 entries; first: 0x100d9ea18, 0x100d9e9b8, 0x100d9e9dc, 0x100d9ea18, 0x100d9e9f8, 0x100d9ea18 ... */  /* 0x100d9e9b4 */
    uint64_t v8_e9c0 = ((*(uint64_t *)((*(uint64_t *)(t_e820 + 0x3c0)) + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) ? 1 : 0);  /* 0x100d9e9c0 */
    *(uint64_t *)(frame + 0x40) = v8_e9c0;  /* 0x100d9e9c4 */
    goto *(dispatch_101def528[v8_e9c0]);  /* table 101def528, 64 entries; first: 0x100d9e9dc, 0x100d9ea18, 0x100d9e9f8, 0x100d9ea18, 0x100d9e9dc, 0x100d9ea18 ... */  /* 0x100d9e9d8 */
    uint64_t v8_e9e0 = ((*(uint64_t *)(t_e820 + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) ? 1 : 0);  /* 0x100d9e9e0 */
    *(uint64_t *)(frame + 0x30) = v8_e9e0;  /* 0x100d9e9e4 */
    goto *(dispatch_101def538[v8_e9e0]);  /* table 101def538, 64 entries; first: 0x100d9e9f8, 0x100d9ea18, 0x100d9e9dc, 0x100d9ea18, 0x100d9ea6c, 0x100d9eaa8 ... */  /* 0x100d9e9f4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)(t_e820 + 0x3c0)) + 0x3b8)) == 0x0 ? 1 : 0);  /* 0x100d9ea04 */
    if (((*(uint64_t *)((*(uint64_t *)(t_e820 + 0x3c0)) + 0x3b8)) == 0x0 ) goto L_100d9ea18;  /* 0x100d9ea14 */
    goto L_100d9e9dc;  /* 0x100d9ea14 */
    return v8_e9e0;  /* 0x100d9ea20 */
L_100d9ea24:;
    *(uint64_t *)(frame + 0xa4) = 0x101def558;  /* 0x100d9ea30 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(v8_e9e0 + 0x3c0)) == a1 ? 1 : 0);  /* 0x100d9ea4c */
    *(uint64_t *)(frame + 0x94) = 0x101def568;  /* 0x100d9ea50 */
    *(uint64_t *)(frame + 0x84) = 0x101def578;  /* 0x100d9ea5c */
    if (((*(uint64_t *)(v8_e9e0 + 0x3c0)) == a1 ) goto L_100d9eaa8;  /* 0x100d9ea68 */
    goto L_100d9ea6c;  /* 0x100d9ea68 */
    *(uint64_t *)(frame + 0x90) = (v8_e9e0 == a1 ? 1 : 0);  /* 0x100d9ea74 */
    if ((v8_e9e0 == a1 ) goto L_100d9eaa8;  /* 0x100d9ea84 */
    goto L_100d9ea88;  /* 0x100d9ea84 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(v8_e9e0 + 0x3b8)) == 0x0 ? 1 : 0);  /* 0x100d9ea94 */
    if (((*(uint64_t *)(v8_e9e0 + 0x3b8)) == 0x0 ) goto L_100d9eaa8;  /* 0x100d9eaa4 */
    goto L_100d9ea6c;  /* 0x100d9eaa4 */
    return (v8_e9e0 == a1 ? 1 : 0);  /* 0x100d9eab0 */
}

// ---- 0x100d9eab4..0x100d9f5f8 (721 insns) ----
uint64_t sub_100d9eab4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x280];
    uint64_t t_f038;
    uint64_t t_f34c;
    uint64_t t_f500;
    uint64_t t_f5f4;
    uint64_t v0_f588;
    uint64_t v0_f5ac;
    uint64_t v10_f360;
    uint64_t v17_f48c;
    uint64_t v17_f4b4;
    uint64_t v17_f4d4;
    uint64_t v17_f4f0;
    uint64_t v17_f51c;
    uint64_t v17_f53c;
    uint64_t v17_f560;
    uint64_t v17_f580;
    uint64_t v17_f5a4;
    uint64_t v19_f1e0;
    uint64_t v1_f4f8;
    uint64_t v22_f470;
    uint64_t v22_f498;
    uint64_t v8_f188;
    uint64_t v8_f25c;
    uint64_t v8_f308;
    uint64_t v8_f32c;
    uint64_t v8_f390;
    uint64_t v8_f3e8;
    uint64_t v8_f408;
    uint64_t v8_f42c;
    uint64_t v8_f474;
    uint64_t v8_f47c;
    uint64_t v8_f49c;
    uint64_t v8_f4a4;
    uint64_t v9_f0fc;
    uint64_t v9_f1d4;
    uint64_t v9_f2b0;
    uint64_t v9_f3fc;
    uint64_t v9_f454;
    uint64_t v9_f4c4;
    uint64_t v9_f4e0;
    uint64_t v9_f50c;
    uint64_t v9_f54c;
    uint64_t v9_f56c;
L_100d9eab4:;
    *(uint64_t *)(frame + 0x274) = 0x101def588;  /* 0x100d9eae8 */
    *(uint64_t *)(frame + 0x270) = ((*(uint32_t *)(0x1020818a8)) == 0x0 ? 1 : 0);  /* 0x100d9eb08 */
    *(uint64_t *)(frame + 0x264) = 0x101dd9c30;  /* 0x100d9eb14 */
    *(uint64_t *)(frame + 0x260) = 0x6fb;  /* 0x100d9eb1c */
    *(uint64_t *)(frame + 0x254) = 0x101def598;  /* 0x100d9eb28 */
    *(uint64_t *)(frame + 0x244) = 0x101def5a8;  /* 0x100d9eb34 */
    *(uint64_t *)(frame + 0x234) = 0x101def5b8;  /* 0x100d9eb40 */
    *(uint64_t *)(frame + 0x224) = 0x101def5c8;  /* 0x100d9eb4c */
    *(uint64_t *)(frame + 0x214) = 0x101def5d8;  /* 0x100d9eb58 */
    *(uint64_t *)(frame + 0x204) = 0x101def5e8;  /* 0x100d9eb64 */
    *(uint64_t *)(frame + 0x1f4) = 0x101def5f8;  /* 0x100d9eb70 */
    *(uint64_t *)(frame + 0x1e4) = 0x101dd9c30;  /* 0x100d9eb74 */
    *(uint64_t *)(frame + 0x1e0) = 0x714;  /* 0x100d9eb7c */
    *(uint64_t *)(frame + 0x1d4) = 0x101def608;  /* 0x100d9eb88 */
    *(uint64_t *)(frame + 0x1c4) = 0x101def618;  /* 0x100d9eb94 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dd9c30;  /* 0x100d9eb98 */
    *(uint64_t *)(frame + 0x1b0) = 0x707;  /* 0x100d9eba0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101def628;  /* 0x100d9ebac */
    *(uint64_t *)(frame + 0x194) = 0x101def638;  /* 0x100d9ebb8 */
    *(uint64_t *)(frame + 0x184) = 0x101def648;  /* 0x100d9ebc4 */
    *(uint64_t *)(frame + 0x174) = 0x101def658;  /* 0x100d9ebd0 */
    *(uint64_t *)(frame + 0x164) = 0x101def668;  /* 0x100d9ebdc */
    *(uint64_t *)(frame + 0x154) = 0x101def678;  /* 0x100d9ebe8 */
    *(uint64_t *)(frame + 0x144) = 0x101def688;  /* 0x100d9ebf4 */
    *(uint64_t *)(frame + 0x134) = 0x101def698;  /* 0x100d9ec00 */
    *(uint64_t *)(frame + 0x124) = 0x101def6a8;  /* 0x100d9ec0c */
    *(uint64_t *)(frame + 0x114) = 0x101def6b8;  /* 0x100d9ec18 */
    *(uint64_t *)(frame + 0x104) = 0x101def6c8;  /* 0x100d9ec24 */
    *(uint64_t *)(frame + 0xf4) = 0x101def6d8;  /* 0x100d9ec30 */
    *(uint64_t *)(frame + 0xe4) = 0x101def6e8;  /* 0x100d9ec3c */
    *(uint64_t *)(frame + 0xd4) = 0x101def6f8;  /* 0x100d9ec48 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100d9ec4c */
    *(uint64_t *)(frame + 0xc0) = 0x718;  /* 0x100d9ec54 */
    *(uint64_t *)(frame + 0xb4) = 0x101def708;  /* 0x100d9ec60 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d9ec64 */
    *(uint64_t *)(frame + 0xa0) = 0x718;  /* 0x100d9ec70 */
    *(uint64_t *)(frame + 0x94) = 0x101def718;  /* 0x100d9ec74 */
    *(uint64_t *)(frame + 0x84) = 0x101def728;  /* 0x100d9ec80 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d9ec84 */
    *(uint64_t *)(frame + 0x70) = 0x71b;  /* 0x100d9ec8c */
    *(uint64_t *)(frame + 0x64) = 0x101def738;  /* 0x100d9eca0 */
    *(uint64_t *)(frame + 0x54) = 0x101def748;  /* 0x100d9eca4 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d9eca8 */
    *(uint64_t *)(frame + 0x40) = 0x71e;  /* 0x100d9ecb8 */
    *(uint64_t *)(frame + 0x34) = 0x101def758;  /* 0x100d9ecbc */
    *(uint64_t *)(frame + 0x24) = 0x101def768;  /* 0x100d9ecd0 */
    *(uint64_t *)(frame + 0x14) = 0x101def778;  /* 0x100d9ecd4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d9ecd8 */
    *(uint64_t *)(frame + 0x0) = 0x722;  /* 0x100d9ece4 */
    if (((*(uint32_t *)(0x1020818a8)) == 0x0 ) goto L_100d9ed30;  /* 0x100d9ecec */
    goto L_100d9ecf0;  /* 0x100d9ecec */
    *(uint64_t *)(0x1020818a8) = 0x1;  /* 0x100d9ecf4 */
    *(uint64_t *)(frame + 0x250) = ((a0 + (0xfffc005f | ~ a0)) == 0x1 ? 1 : 0);  /* 0x100d9ed1c */
    if (((a0 + (0xfffc005f | ~ a0)) == 0x1 ) goto L_100d9f050;  /* 0x100d9ed2c */
    goto L_100d9f030;  /* 0x100d9ed2c */
    *(uint8_t *)(0x101dbc850) = 0x5f;  /* 0x100d9ed54 */
    *(uint8_t *)(0x101dbc850 + 0x1) = (0x18 & ~ 0x76) | 0x66;  /* 0x100d9ed6c */
    *(uint8_t *)(0x101dbc850 + 0x2) = 0x76;  /* 0x100d9ed78 */
    *(uint8_t *)(0x101dbc850 + 0x3) = 0x61;  /* 0x100d9ed84 */
    *(uint8_t *)(0x101dbc850 + 0x4) = 0x6c;  /* 0x100d9ed94 */
    *(uint8_t *)(0x101dbc850 + 0x5) = 0x69;  /* 0x100d9eda4 */
    *(uint8_t *)(0x101dbc850 + 0x6) = 0x64;  /* 0x100d9edb4 */
    *(uint8_t *)(0x101dbc850 + 0x7) = 0x20;  /* 0x100d9edc4 */
    *(uint8_t *)(0x101dbc850 + 0x8) = 0x66;  /* 0x100d9edd4 */
    *(uint8_t *)(0x101dbc850 + 0x9) = 0x6c;  /* 0x100d9ede4 */
    *(uint8_t *)(0x101dbc850 + 0xa) = 0x73;  /* 0x100d9edfc */
    *(uint8_t *)(0x101dbc850 + 0xb) = 0x67;  /* 0x100d9ee0c */
    *(uint8_t *)(0x101dbc850 + 0xc) = 0xffffff73;  /* 0x100d9ee18 */
    *(uint8_t *)(0x101dbc850 + 0xd) = 0xdddddd20;  /* 0x100d9ee24 */
    *(uint8_t *)(0x101dbc850 + 0xe) = 0x7e;  /* 0x100d9ee3c */
    *(uint8_t *)(0x101dbc850 + 0xf) = 0x6f;  /* 0x100d9ee4c */
    *(uint8_t *)(0x101dbc850 + 0x10) = 0xfffffffffffffff3;  /* 0x100d9ee60 */
    *(uint8_t *)(0x101dbc850 + 0x11) = 0x20;  /* 0x100d9ee70 */
    *(uint8_t *)(0x101dbc850 + 0x12) = 0x80 | (0x37 & ~ 0x81);  /* 0x100d9ee90 */
    *(uint8_t *)(0x101dbc850 + 0x13) = 0x73;  /* 0x100d9ee9c */
    *(uint8_t *)(0x101dbc850 + 0x14) = 0x49;  /* 0x100d9eeac */
    *(uint8_t *)(0x101dbc850 + 0x15) = 0xffffff74;  /* 0x100d9eeb8 */
    *(uint8_t *)(0x101dbc850 + 0x16) = 0x75;  /* 0x100d9eed0 */
    *(uint8_t *)(0x101dbc850 + 0x17) = 0x8c;  /* 0x100d9eef0 */
    *(uint8_t *)(0x101dbc850 + 0x18) = 0xffffff48;  /* 0x100d9eefc */
    *(uint8_t *)(0x101dbc850 + 0x19) = (0x5d | ~ 0xcd) & 0xef;  /* 0x100d9ef18 */
    *(uint8_t *)(0x101dbc850 + 0x1a) = 0x76;  /* 0x100d9ef3c */
    *(uint8_t *)(0x101dbc850 + 0x1b) = 0xcccccc65;  /* 0x100d9ef40 */
    *(uint8_t *)(0x101dbc850 + 0x1c) = 0x7e;  /* 0x100d9ef58 */
    *(uint8_t *)(0x101dbc850 + 0x1d) = 0xa9;  /* 0x100d9ef70 */
    *(uint8_t *)(0x101dbc850 + 0x1e) = 0xe7;  /* 0x100d9ef84 */
    *(uint8_t *)(0x101dbc850 + 0x1f) = 0x28;  /* 0x100d9efa0 */
    *(uint8_t *)(0x101dbc850 + 0x20) = (0x48 & ~ 0xe7) | 0xa7 ^ 0x86;  /* 0x100d9efb8 */
    *(uint8_t *)(0x101dbc850 + 0x21) = (0x7d & ~ 0x44) | 0x0 ^ 0x18;  /* 0x100d9efd4 */
    *(uint8_t *)(0x101dbc850 + 0x22) = 0x26;  /* 0x100d9efec */
    *(uint64_t *)(dispatch_table_101def598[((a0 + (0xfffc005f | ~ a0)) == 0x1 ? 1 : 0)]) = 0x1;  /* 0x100d9eff4 */
    *(uint64_t *)(frame + 0x250) = ((a0 + (0xfffc005f | ~ a0)) == 0x1 ? 1 : 0);  /* 0x100d9f01c */
    if (((a0 + (0xfffc005f | ~ a0)) == 0x1 ) goto L_100d9f050;  /* 0x100d9f02c */
    goto L_100d9f030;  /* 0x100d9f02c */
    uint64_t t_f038 = sub_100d8ab40(0x101dbc850, a1, a2, a3, a4, a5);  /* 0x100d9f038 */
    *(uint64_t *)(frame + 0x240) = t_f038;  /* 0x100d9f03c */
    goto *(dispatch_101def5a8[t_f038]);  /* table 101def5a8, 64 entries; first: 0x100d9f050, 0x100d9f5f4, 0x100d9f08c, 0x100d9f068, 0x100d9f08c, 0x100d9f134 ... */  /* 0x100d9f04c */
    *(uint64_t *)(frame + 0x230) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb1);  /* 0x100d9f054 */
    goto *(dispatch_101def5b8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb1)]);  /* table 101def5b8, 64 entries; first: 0x100d9f08c, 0x100d9f068, 0x100d9f08c, 0x100d9f134, 0x100d9f5d4, 0x100d9f164 ... */  /* 0x100d9f064 */
    *(uint64_t *)(frame + 0x220) = (a0 == 0x800 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb0));  /* 0x100d9f078 */
    goto *(dispatch_101def5c8[(a0 == 0x800 ? 1 : 0) & (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb0))]);  /* table 101def5c8, 64 entries; first: 0x100d9f08c, 0x100d9f134, 0x100d9f5d4, 0x100d9f164, 0x100d9f1a0, 0x100d9f5d4 ... */  /* 0x100d9f088 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe48)) == 0x1 ? 1 : 0);  /* 0x100d9f09c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe48)) == 0x1 ) goto L_100d9f5d4;  /* 0x100d9f0ac */
    goto L_100d9f0b0;  /* 0x100d9f0ac */
    *(uint64_t *)(frame + 0x1c0) = ((a0 | 0x1000) == (a0 ^ 0xffffefff) ? 1 : 0);  /* 0x100d9f0c0 */
    if (((a0 | 0x1000) == (a0 ^ 0xffffefff) ) goto L_100d9f250;  /* 0x100d9f0d0 */
    goto L_100d9f0d4;  /* 0x100d9f0d0 */
    uint64_t v9_f0fc = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x11c)) csinv (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x11c)) | ~ 0xfffe2fff;  /* 0x100d9f0fc */
    /* 0x100d9f118: ccmp w8, #0, #0, ne */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x468)) == x20 ? 1 : 0);  /* 0x100d9f120 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x468)) == x20 ) goto L_100d9f5d4;  /* 0x100d9f130 */
    goto L_100d9f284;  /* 0x100d9f130 */
    /* 0x100d9f148: ccmp w9, w8, #0, ne */
    *(uint64_t *)(frame + 0x210) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == 0x0 ? 1 : 0);  /* 0x100d9f150 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == 0x0 ) goto L_100d9f164;  /* 0x100d9f160 */
    goto L_100d9f5d4;  /* 0x100d9f160 */
    uint64_t v8_f188 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe44)) | 0x400 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe44)) ^ 0xfffffbff ? 0 : ((v9_f0fc | a0) | 0x400 == (v9_f0fc | a0) ^ 0xfffffbff ? 1 : 0));  /* 0x100d9f188 */
    *(uint64_t *)(frame + 0x200) = v8_f188;  /* 0x100d9f18c */
    goto *(dispatch_101def5e8[v8_f188]);  /* table 101def5e8, 64 entries; first: 0x100d9f1a0, 0x100d9f5d4, 0x100d9f1c4, 0x100d9f444, 0x100d9f0b0, 0x100d9f5d4 ... */  /* 0x100d9f19c */
    *(uint64_t *)(frame + 0x1f0) = ((v9_f0fc | a0) | 0xffffefff == 0x1 ? 1 : 0);  /* 0x100d9f1b0 */
    if (((v9_f0fc | a0) | 0xffffefff == 0x1 ) goto L_100d9f444;  /* 0x100d9f1c0 */
    goto L_100d9f1c4;  /* 0x100d9f1c0 */
    uint64_t v9_f1d4 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x120)) & ~ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x120)) ^ 0xfffe2fff;  /* 0x100d9f1d4 */
    uint64_t v19_f1e0 = ((v9_f0fc | a0) == 0x1c000 ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x120) : v9_f1d4) | (v9_f0fc | a0);  /* 0x100d9f1e0 */
    *(uint64_t *)(frame + 0xd0) = ((v19_f1e0 | 0x10000) == (v19_f1e0 ^ 0xfffeffff) ? 1 : 0);  /* 0x100d9f1f8 */
    if (((v19_f1e0 | 0x10000) == (v19_f1e0 ^ 0xfffeffff) ) goto L_100d9f20c;  /* 0x100d9f208 */
    goto L_100d9f46c;  /* 0x100d9f208 */
    *(uint64_t *)(frame + 0xb0) = (v19_f1e0 == 0x8000 ? 1 : 0);  /* 0x100d9f214 */
    if ((v19_f1e0 == 0x8000 ) goto L_100d9f494;  /* 0x100d9f224 */
    goto L_100d9f228;  /* 0x100d9f224 */
    /* 0x100d9f234: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x90) = (v19_f1e0 > 0x8000 ? 0 : (v19_f1e0 == 0x8000 ? 1 : 0));  /* 0x100d9f23c */
    goto *(dispatch_101def718[(v19_f1e0 > 0x8000 ? 0 : (v19_f1e0 == 0x8000 ? 1 : 0))]);  /* table 101def718, 64 entries; first: 0x100d9f4bc, 0x100d9f5d0, 0x100d9f4dc, 0x100d9f4f8, 0x100d9f524, 0x100d9f568 ... */  /* 0x100d9f24c */
    uint64_t v8_f25c = (dispatch_table_101def718[(v19_f1e0 > 0x8000 ? 0 : (v19_f1e0 == 0x8000 ? 1 : 0))]) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114));  /* 0x100d9f25c */
    /* 0x100d9f268: ccmp w8, #0, #0, ne */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x468)) == x20 ? 1 : 0);  /* 0x100d9f270 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x468)) == x20 ) goto L_100d9f5d4;  /* 0x100d9f280 */
    goto L_100d9f284;  /* 0x100d9f280 */
    *(uint64_t *)(frame + 0x190) = (v19_f1e0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114)) ? 1 : 0);  /* 0x100d9f290 */
    if ((v19_f1e0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114)) ) goto L_100d9f2a4;  /* 0x100d9f2a0 */
    goto L_100d9f344;  /* 0x100d9f2a0 */
    /* 0x100d9f2ac: ccmp w8, w24, #4, ne */
    uint64_t v9_f2b0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114)) ? 1 : 0);  /* 0x100d9f2b0 */
    *(uint64_t *)(frame + 0x180) = v9_f2b0;  /* 0x100d9f2b4 */
    goto *(dispatch_101def648[v9_f2b0]);  /* table 101def648, 64 entries; first: 0x100d9f2c8, 0x100d9f344, 0x100d9f2e0, 0x100d9f344, 0x100d9f5d4, 0x100d9f304 ... */  /* 0x100d9f2c4 */
    *(uint64_t *)(frame + 0x170) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4e1);  /* 0x100d9f2cc */
    goto *(dispatch_101def658[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4e1)]);  /* table 101def658, 64 entries; first: 0x100d9f2e0, 0x100d9f344, 0x100d9f5d4, 0x100d9f304, 0x100d9f320, 0x100d9f344 ... */  /* 0x100d9f2dc */
    /* ldr w9, [x20 + 0x8c] (untracked base) */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4d4)) == x0 ? 1 : 0);  /* 0x100d9f2f0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4d4)) == x0 ) goto L_100d9f304;  /* 0x100d9f300 */
    goto L_100d9f5d4;  /* 0x100d9f300 */
    uint64_t v8_f308 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe40)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114)) ? 1 : 0);  /* 0x100d9f308 */
    *(uint64_t *)(frame + 0x150) = v8_f308;  /* 0x100d9f30c */
    goto *(dispatch_101def678[v8_f308]);  /* table 101def678, 64 entries; first: 0x100d9f320, 0x100d9f344, 0x100d9f5d4, 0x100d9f344, 0x100d9f5d4, 0x100d9f380 ... */  /* 0x100d9f31c */
    uint64_t v8_f32c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4e8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe40)) ? 1 : 0);  /* 0x100d9f32c */
    *(uint64_t *)(frame + 0x140) = v8_f32c;  /* 0x100d9f330 */
    goto *(dispatch_101def688[v8_f32c]);  /* table 101def688, 64 entries; first: 0x100d9f5d4, 0x100d9f344, 0x100d9f5d4, 0x100d9f380, 0x100d9f3a8, 0x100d9f5d4 ... */  /* 0x100d9f340 */
    uint64_t t_f34c = sub_100d9e86c(x20, v19_f1e0, a2, a3, a4, a5);  /* 0x100d9f34c */
    uint64_t v10_f360 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe44)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114));  /* 0x100d9f360 */
    *(uint64_t *)(frame + 0x130) = t_f34c csinc 0;  /* 0x100d9f36c */
    goto *(dispatch_101def698[t_f34c csinc 0]);  /* table 101def698, 64 entries; first: 0x100d9f5d4, 0x100d9f380, 0x100d9f3a8, 0x100d9f5d4, 0x100d9f3e4, 0x100d9f3c8 ... */  /* 0x100d9f37c */
    uint64_t v8_f390 = (v19_f1e0 ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) csinc 0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114));  /* 0x100d9f390 */
    *(uint64_t *)(frame + 0x120) = v8_f390;  /* 0x100d9f394 */
    goto *(dispatch_101def6a8[v8_f390]);  /* table 101def6a8, 64 entries; first: 0x100d9f3a8, 0x100d9f5d4, 0x100d9f3e4, 0x100d9f3c8, 0x100d9f3e4, 0x100d9f5d4 ... */  /* 0x100d9f3a4 */
    /* ldr w8, [x20 + 0x8c] (untracked base) */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe40)) == x0 ? 1 : 0);  /* 0x100d9f3b4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe40)) == x0 ) goto L_100d9f3c8;  /* 0x100d9f3c4 */
    goto L_100d9f3e4;  /* 0x100d9f3c4 */
    /* ldrb w8, [x20 + 0xce] (untracked base) */
    *(uint64_t *)(frame + 0x100) = x0;  /* 0x100d9f3d0 */
    goto *(dispatch_101def6c8[x0]);  /* table 101def6c8, 64 entries; first: 0x100d9f3e4, 0x100d9f5d4, 0x100d9f444, 0x100d9f420, 0x100d9f5d4, 0x100d9f444 ... */  /* 0x100d9f3e0 */
    uint64_t v8_f3e8 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe44)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114));  /* 0x100d9f3e8 */
    uint64_t v9_f3fc = ((v19_f1e0 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) == (v19_f1e0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 1 : 0);  /* 0x100d9f3fc */
    /* 0x100d9f404: ccmp w24, #0, #4, ne */
    uint64_t v8_f408 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe44)) + v8_f3e8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114)) ? 0 : v9_f3fc);  /* 0x100d9f408 */
    *(uint64_t *)(frame + 0xf0) = v8_f408;  /* 0x100d9f40c */
    goto *(dispatch_101def6d8[v8_f408]);  /* table 101def6d8, 64 entries; first: 0x100d9f444, 0x100d9f420, 0x100d9f5d4, 0x100d9f444, 0x100d9f46c, 0x100d9f20c ... */  /* 0x100d9f41c */
    uint64_t v8_f42c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4c0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe40)) ? 1 : 0);  /* 0x100d9f42c */
    *(uint64_t *)(frame + 0xe0) = v8_f42c;  /* 0x100d9f430 */
    goto *(dispatch_101def6e8[v8_f42c]);  /* table 101def6e8, 64 entries; first: 0x100d9f5d4, 0x100d9f444, 0x100d9f46c, 0x100d9f20c, 0x100d9f228, 0x100d9f494 ... */  /* 0x100d9f440 */
    uint64_t v9_f454 = ((v19_f1e0 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) == (v19_f1e0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 1 : 0);  /* 0x100d9f454 */
    *(uint64_t *)(frame + 0xd0) = v9_f454;  /* 0x100d9f458 */
    goto *(dispatch_101def6f8[v9_f454]);  /* table 101def6f8, 64 entries; first: 0x100d9f46c, 0x100d9f20c, 0x100d9f228, 0x100d9f494, 0x100d9f4bc, 0x100d9f5d0 ... */  /* 0x100d9f468 */
    uint64_t v22_f470 = v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118));  /* 0x100d9f470 */
    uint64_t v8_f474 = ((v19_f1e0 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) == (v19_f1e0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 1 : 0);  /* 0x100d9f474 */
    /* 0x100d9f478: fcmp s8, #0.0 */
    uint64_t v8_f47c = ((v19_f1e0 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) > (v19_f1e0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 0 : v8_f474);  /* 0x100d9f47c */
    *(uint64_t *)(frame + 0x90) = v8_f47c;  /* 0x100d9f480 */
    uint64_t v17_f48c = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f48c */
    goto *(dispatch_101def718[v8_f47c]);  /* table 101def718, 64 entries; first: 0x100d9f4bc, 0x100d9f5d0, 0x100d9f4dc, 0x100d9f4f8, 0x100d9f524, 0x100d9f568 ... */  /* 0x100d9f490 */
    /* 0x100d9f494: movi d8, #0000000000000000 */
    uint64_t v22_f498 = v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118));  /* 0x100d9f498 */
    uint64_t v8_f49c = ((v19_f1e0 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) == (v19_f1e0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 1 : 0);  /* 0x100d9f49c */
    /* 0x100d9f4a0: fcmp s8, #0.0 */
    uint64_t v8_f4a4 = ((v19_f1e0 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) > (v19_f1e0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 0 : v8_f49c);  /* 0x100d9f4a4 */
    *(uint64_t *)(frame + 0x90) = v8_f4a4;  /* 0x100d9f4a8 */
    uint64_t v17_f4b4 = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f4b4 */
    goto *(dispatch_101def718[v8_f4a4]);  /* table 101def718, 64 entries; first: 0x100d9f4bc, 0x100d9f5d0, 0x100d9f4dc, 0x100d9f4f8, 0x100d9f524, 0x100d9f568 ... */  /* 0x100d9f4b8 */
    uint64_t v9_f4c4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe40)) == (*(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118)) ? 1 : 0);  /* 0x100d9f4c4 */
    *(uint64_t *)(frame + 0x80) = v9_f4c4;  /* 0x100d9f4c8 */
    uint64_t v17_f4d4 = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f4d4 */
    goto *(dispatch_101def728[v9_f4c4]);  /* table 101def728, 64 entries; first: 0x100d9f4dc, 0x100d9f4f8, 0x100d9f524, 0x100d9f568, 0x100d9f544, 0x100d9f568 ... */  /* 0x100d9f4d8 */
    uint64_t v9_f4e0 = (v19_f1e0 == (*(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118)) ? 1 : 0);  /* 0x100d9f4e0 */
    *(uint64_t *)(frame + 0x60) = v9_f4e0;  /* 0x100d9f4e4 */
    uint64_t v17_f4f0 = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f4f0 */
    goto *(dispatch_101def738[v9_f4e0]);  /* table 101def738, 64 entries; first: 0x100d9f524, 0x100d9f568, 0x100d9f544, 0x100d9f568, 0x100d9f588, 0x100d9f5ac ... */  /* 0x100d9f4f4 */
    uint64_t v1_f4f8 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + (*(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118));  /* 0x100d9f4f8 */
    uint64_t t_f500 = sub_100d9f5f8(x20, v1_f4f8, a2, a3, a4, a5);  /* 0x100d9f500 */
    uint64_t v9_f50c = (v19_f1e0 == (*(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118)) ? 1 : 0);  /* 0x100d9f50c */
    *(uint64_t *)(frame + 0x60) = v9_f50c;  /* 0x100d9f510 */
    uint64_t v17_f51c = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f51c */
    goto *(dispatch_101def738[v9_f50c]);  /* table 101def738, 64 entries; first: 0x100d9f524, 0x100d9f568, 0x100d9f544, 0x100d9f568, 0x100d9f588, 0x100d9f5ac ... */  /* 0x100d9f520 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1404)) == t_f500 ? 1 : 0);  /* 0x100d9f530 */
    uint64_t v17_f53c = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f53c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1404)) == t_f500 ) goto L_100d9f568;  /* 0x100d9f540 */
    goto L_100d9f544;  /* 0x100d9f540 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1408) = 0;  /* 0x100d9f544 */
    uint64_t v9_f54c = (v22_f498 == (*(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118)) ? 1 : 0);  /* 0x100d9f54c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1400) = t_f500;  /* 0x100d9f550 */
    *(uint64_t *)(frame + 0x30) = v9_f54c;  /* 0x100d9f554 */
    uint64_t v17_f560 = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f560 */
    goto *(dispatch_101def758[v9_f54c]);  /* table 101def758, 64 entries; first: 0x100d9f588, 0x100d9f5ac, 0x100d9f5d4, 0x100d9f5ac, 0x100d9f5d4, 0x100d9f5d0 ... */  /* 0x100d9f564 */
    uint64_t v9_f56c = (v22_f498 == (*(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118)) ? 1 : 0);  /* 0x100d9f56c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1400) = t_f500;  /* 0x100d9f570 */
    *(uint64_t *)(frame + 0x30) = v9_f56c;  /* 0x100d9f574 */
    uint64_t v17_f580 = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f580 */
    goto *(dispatch_101def758[v9_f56c]);  /* table 101def758, 64 entries; first: 0x100d9f588, 0x100d9f5ac, 0x100d9f5d4, 0x100d9f5ac, 0x100d9f5d4, 0x100d9f5d0 ... */  /* 0x100d9f584 */
    uint64_t v0_f588 = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f588 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1410)) == t_f500 ? 1 : 0);  /* 0x100d9f598 */
    uint64_t v17_f5a4 = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f5a4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1410)) == t_f500 ) goto L_100d9f5ac;  /* 0x100d9f5a8 */
    goto L_100d9f5d4;  /* 0x100d9f5a8 */
    uint64_t v0_f5ac = *(uint32_t *)((*(uint64_t *)((v19_f1e0 ands (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) + 0x6a0)) + 0x1118);  /* 0x100d9f5ac */
    /* 0x100d9f5b4: fcmp s0, s8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1410)) >= 0 ? 1 : 0);  /* 0x100d9f5bc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1410)) >= 0 ) goto L_100d9f5d0;  /* 0x100d9f5cc */
    goto L_100d9f5d4;  /* 0x100d9f5cc */
    return *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1408);  /* 0x100d9f5f0 */
    uint64_t t_f5f4 = sub_101849320(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x1408), v1_f4f8, a2, a3, a4, a5);  /* 0x100d9f5f4 */
}

// ---- 0x100d9f5f8..0x100da108c (1701 insns) ----
uint64_t sub_100d9f5f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_1088;
    uint64_t v11_1048;
    uint64_t v12_1028;
    uint64_t v12_103c;
    uint64_t v12_f6e0;
L_100d9f5f8:;
    *(uint64_t *)(frame + 0x58) = 0x101def788;  /* 0x100d9f618 */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)(0x1020818b0)) == 0x0 ? 1 : 0);  /* 0x100d9f628 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100d9f63c */
    *(uint64_t *)(frame + 0x44) = 0x724;  /* 0x100d9f644 */
    *(uint64_t *)(frame + 0x38) = 0x101def798;  /* 0x100d9f650 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100d9f654 */
    *(uint64_t *)(frame + 0x24) = 0x727;  /* 0x100d9f65c */
    *(uint64_t *)(frame + 0x18) = 0x101def7a8;  /* 0x100d9f668 */
    if (((*(uint32_t *)(0x1020818b0)) == 0x0 ) goto L_100d9f67c;  /* 0x100d9f678 */
    goto L_100da0fcc;  /* 0x100d9f678 */
    *(uint64_t *)(0x101dbcc80) = 0xee98a53;  /* 0x100d9f6bc */
    *(uint64_t *)(0x101dbcc80 + 0x8) = (0xed9ef8a3 & ~ w13) | (w13 & ~ 0xed9ef8a3) ^ 0xd6f5d654;  /* 0x100d9f6bc */
    uint64_t v12_f6e0 = (0xd9ed4885 & ~ (0xed9ef8a3 & ~ w13) | (w13 & ~ 0xed9ef8a3) ^ 0xd6f5d654) | (0xed9ef8a3 & ~ w13) | (w13 & ~ 0xed9ef8a3) ^ 0xd6f5d654 & ~ 0xd9ed4885;  /* 0x100d9f6e0 */
    *(uint64_t *)(0x101dbcc80 + 0x8) = 0xe13b70f7;  /* 0x100d9f6f0 */
    *(uint64_t *)(0x101dbcc80 + 0x10) = v12_f6e0 ^ 0x623b4f90;  /* 0x100d9f6f0 */
    *(uint64_t *)(0x101dbcc80 + 0x10) = 0xd7bb9f9f;  /* 0x100d9f728 */
    *(uint64_t *)(0x101dbcc80 + 0x18) = (v12_f6e0 ^ 0x623b4f90) & 0xfaa6f7c3 | ~ (v12_f6e0 ^ 0x623b4f90) | ~ 0x559083c;  /* 0x100d9f728 */
    *(uint64_t *)(0x101dbcc80 + 0x18) = 0x26a1e7e8;  /* 0x100d9f748 */
    *(uint64_t *)(0x101dbcc80 + 0x20) = (v12_f6e0 ^ 0x623b4f90) & 0xfaa6f7c3 | ~ (v12_f6e0 ^ 0x623b4f90) | ~ 0x559083c ^ 0x82da5dbd;  /* 0x100d9f748 */
    *(uint64_t *)(0x101dbcc80 + 0x20) = 0xfbfdd8ff;  /* 0x100d9f770 */
    *(uint64_t *)(0x101dbcc80 + 0x28) = (v12_f6e0 ^ 0x623b4f90) & 0xfaa6f7c3 | ~ (v12_f6e0 ^ 0x623b4f90) | ~ 0x559083c ^ 0x82da5dbd ^ 0xe5e31b44;  /* 0x100d9f770 */
    *(uint64_t *)(0x101dbcc80 + 0x28) = 0x6be22838;  /* 0x100d9f790 */
    *(uint64_t *)(0x101dbcc80 + 0x30) = 0x3853b6f1;  /* 0x100d9f790 */
    *(uint64_t *)(0x101dbcc80 + 0x30) = 0x4d43cfd0;  /* 0x100d9f7bc */
    *(uint64_t *)(0x101dbcc80 + 0x38) = (0xe5e31b44 | ~ 0xe1f79543) & (0xe1f79543 | ~ 0xe5e31b44);  /* 0x100d9f7bc */
    *(uint64_t *)(0x101dbcc80 + 0x38) = 0xac78bf27;  /* 0x100d9f7e8 */
    *(uint64_t *)(0x101dbcc80 + 0x40) = (0xe5e31b44 | ~ 0x1772b5da) & ~ (0xe5e31b44 & ~ 0x1772b5da);  /* 0x100d9f7e8 */
    *(uint64_t *)(0x101dbcc80 + 0x40) = (0x3beb2448 & ~ 0x4bd66493) | (0x4bd66493 & ~ 0x3beb2448) ^ 0x606387b4;  /* 0x100d9f81c */
    *(uint64_t *)(0x101dbcc80 + 0x48) = 0x3608960f;  /* 0x100d9f81c */
    *(uint64_t *)(0x101dbcc80 + 0x48) = (0x2790e47 & ~ 0xf31cb9df) | (0xf31cb9df & ~ 0x2790e47);  /* 0x100d9f850 */
    *(uint64_t *)(0x101dbcc80 + 0x50) = (0xe5e31b44 | ~ 0x2498a03c) & ~ (0xe5e31b44 & ~ 0x2498a03c);  /* 0x100d9f850 */
    *(uint64_t *)(0x101dbcc80 + 0x50) = 0xd7c45070;  /* 0x100d9f878 */
    *(uint64_t *)(0x101dbcc80 + 0x58) = 0xedefbfd5;  /* 0x100d9f878 */
    *(uint64_t *)(0x101dbcc80 + 0x58) = (0x48a9b2ea & ~ 0x35a5245a) | (0x35a5245a & ~ 0x48a9b2ea) ^ 0x4bf3b637;  /* 0x100d9f8ac */
    *(uint64_t *)(0x101dbcc80 + 0x60) = 0xdabf4d1a;  /* 0x100d9f8ac */
    *(uint64_t *)(0x101dbcc80 + 0x60) = 0x9a879fa0;  /* 0x100d9f8d4 */
    *(uint64_t *)(0x101dbcc80 + 0x68) = 0xffe71bf6;  /* 0x100d9f8d4 */
    *(uint64_t *)(0x101dbcc80 + 0x68) = (0x502f9b3c & ~ 0x2b93746b) | (0x2b93746b & ~ 0x502f9b3c);  /* 0x100d9f8fc */
    *(uint64_t *)(0x101dbcc80 + 0x70) = 0x605c03a7;  /* 0x100d9f8fc */
    *(uint64_t *)(0x101dbcc80 + 0x70) = 0x5d1d08bf;  /* 0x100d9f924 */
    *(uint64_t *)(0x101dbcc80 + 0x78) = 0xe7e3df7e;  /* 0x100d9f924 */
    *(uint64_t *)(0x101dbcc80 + 0x78) = 0xbc267848;  /* 0x100d9f944 */
    *(uint64_t *)(0x101dbcc80 + 0x80) = 0x7a4a9729;  /* 0x100d9f944 */
    *(uint64_t *)(0x101dbcc80 + 0x80) = 0x32ff8eff;  /* 0x100d9f974 */
    *(uint64_t *)(0x101dbcc80 + 0x88) = 0xefe77bfc;  /* 0x100d9f974 */
    *(uint64_t *)(0x101dbcc80 + 0x88) = 0xc186fe29;  /* 0x100d9f99c */
    *(uint64_t *)(0x101dbcc80 + 0x90) = 0xffe79bfd;  /* 0x100d9f99c */
    *(uint64_t *)(0x101dbcc80 + 0x90) = 0xe72719c1;  /* 0x100d9f9bc */
    *(uint64_t *)(0x101dbcc80 + 0x98) = 0xfec7e4b4;  /* 0x100d9f9bc */
    *(uint64_t *)(0x101dbcc80 + 0x98) = (0x36a7de92 & ~ 0x82befc68) | (0x82befc68 & ~ 0x36a7de92) ^ 0xb2054bcc;  /* 0x100d9f9f0 */
    *(uint64_t *)(0x101dbcc80 + 0xa0) = 0x7c4231cc;  /* 0x100d9f9f0 */
    *(uint64_t *)(0x101dbcc80 + 0xa0) = (0xe1d99351 & ~ 0xdebf9f94) | (0xdebf9f94 & ~ 0xe1d99351) ^ 0x9502dad4;  /* 0x100d9fa2c */
    *(uint64_t *)(0x101dbcc80 + 0xa8) = (0x726fa2a8 & ~ 0xe5e31b44) | (0xe5e31b44 & ~ 0x726fa2a8);  /* 0x100d9fa2c */
    *(uint64_t *)(0x101dbcc80 + 0xa8) = (0xd90af905 & ~ 0x92555fe3) | (0x92555fe3 & ~ 0xd90af905);  /* 0x100d9fa54 */
    *(uint64_t *)(0x101dbcc80 + 0xb0) = 0x776253c6;  /* 0x100d9fa54 */
    *(uint64_t *)(0x101dbcc80 + 0xb0) = 0xeffef7af;  /* 0x100d9fa7c */
    *(uint64_t *)(0x101dbcc80 + 0xb8) = 0x57835259;  /* 0x100d9fa7c */
    *(uint64_t *)(0x101dbcc80 + 0xb8) = (0xc6e208ff & ~ 0x4a273906) | (0x4a273906 & ~ 0xc6e208ff);  /* 0x100d9faa4 */
    *(uint64_t *)(0x101dbcc80 + 0xc0) = 0x42c595da;  /* 0x100d9faa4 */
    *(uint64_t *)(0x101dbcc80 + 0xc0) = 0x30e349b1;  /* 0x100d9fad8 */
    *(uint64_t *)(0x101dbcc80 + 0xc8) = (0xba50bf6b & ~ 0xe5e31b44) | (0xe5e31b44 & ~ 0xba50bf6b) ^ 0x4ece2ef2;  /* 0x100d9fad8 */
    *(uint64_t *)(0x101dbcc80 + 0xc8) = 0xd1d83946;  /* 0x100d9fb00 */
    *(uint64_t *)(0x101dbcc80 + 0xd0) = (0xf0bb185a & ~ 0x4ece2ef2) | (0x4ece2ef2 & ~ 0xf0bb185a);  /* 0x100d9fb00 */
    *(uint64_t *)(0x101dbcc80 + 0xd0) = 0xf779deae;  /* 0x100d9fb28 */
    *(uint64_t *)(0x101dbcc80 + 0xd8) = 0xfeff2ff2;  /* 0x100d9fb28 */
    *(uint64_t *)(0x101dbcc80 + 0xd8) = (0x437ba5bc & ~ 0x55390be5) | (0x55390be5 & ~ 0x437ba5bc);  /* 0x100d9fb50 */
    *(uint64_t *)(0x101dbcc80 + 0xe0) = 0x5ae91bf3;  /* 0x100d9fb50 */
    *(uint64_t *)(0x101dbcc80 + 0xe0) = 0xba3a117e;  /* 0x100d9fb70 */
    *(uint64_t *)(0x101dbcc80 + 0xe8) = 0x2ecbc702;  /* 0x100d9fb70 */
    *(uint64_t *)(0x101dbcc80 + 0xe8) = 0x5b016189;  /* 0x100d9fb90 */
    *(uint64_t *)(0x101dbcc80 + 0xf0) = 0x34fdb0b7;  /* 0x100d9fb90 */
    *(uint64_t *)(0x101dbcc80 + 0xf0) = (0xc7bc66f8 | ~ 0xba1ce099) & ~ (0xc7bc66f8 & ~ 0xba1ce099);  /* 0x100d9fbbc */
    *(uint64_t *)(0x101dbcc80 + 0xf8) = 0xecb8a6e3;  /* 0x100d9fbbc */
    *(uint64_t *)(0x101dbcc80 + 0xf8) = 0x9c9bf696;  /* 0x100d9fbdc */
    *(uint64_t *)(0x101dbcc80 + 0x100) = 0x52e56795;  /* 0x100d9fbdc */
    *(uint64_t *)(0x101dbcc80 + 0x100) = (0x7be2952 & ~ 0x46c534ee) | ~ (0x7be2952 | ~ 0x46c534ee);  /* 0x100d9fbf8 */
    *(uint64_t *)(0x101dbcc80 + 0x104) = (0xacb8a5ff & ~ 0xdd67aa16) | (0xdd67aa16 & ~ 0xacb8a5ff) ^ 0xc2cf9156;  /* 0x100d9fc20 */
    *(uint64_t *)(0x101dbcc80 + 0x108) = (0xecd572f7 & ~ 0x4c951fbc) | (0x4c951fbc & ~ 0xecd572f7);  /* 0x100d9fc3c */
    *(uint64_t *)(0x101dbcc80 + 0x10c) = 0x522bee48;  /* 0x100d9fc50 */
    *(uint64_t *)(0x101dbcc80 + 0x110) = 0x86e18aa3;  /* 0x100d9fc64 */
    *(uint64_t *)(0x101dbcc80 + 0x114) = (0xcb559f42 & ~ 0xbfdf96e2) | (0xbfdf96e2 & ~ 0xcb559f42);  /* 0x100d9fc80 */
    *(uint64_t *)(0x101dbcc80 + 0x118) = 0x67dafa54;  /* 0x100d9fc94 */
    *(uint64_t *)(0x101dbcc80 + 0x11c) = 0x95b17957;  /* 0x100d9fca8 */
    *(uint64_t *)(0x101dbcc80 + 0x120) = 0xcfbffdfb;  /* 0x100d9fcc4 */
    *(uint64_t *)(0x101dbcc80 + 0x124) = (0x21ab86e3 | ~ 0xe79dbf6c) & ~ (0xe79dbf6c & ~ 0xde54791c);  /* 0x100d9fcec */
    *(uint64_t *)(0x101dbcc80 + 0x128) = 0x6abdbfb6;  /* 0x100d9fd08 */
    *(uint64_t *)(0x101dbcc80 + 0x12c) = 0xfbf6bfbf;  /* 0x100d9fd24 */
    *(uint64_t *)(0x101dbcc80 + 0x130) = 0xc38d26c;  /* 0x100d9fd38 */
    *(uint64_t *)(0x101dbcc80 + 0x134) = 0xfe53516f;  /* 0x100d9fd4c */
    *(uint64_t *)(0x101dbcc80 + 0x138) = (0x283e7ccb & ~ 0xc53dde50) | (0xc53dde50 & ~ 0x283e7ccb);  /* 0x100d9fd68 */
    *(uint64_t *)(0x101dbcc80 + 0x13c) = (0x53d680f8 | ~ 0x4cbea160) & ~ (0x53d680f8 & ~ 0x4cbea160);  /* 0x100d9fd88 */
    *(uint64_t *)(0x101dbcc80 + 0x140) = 0x713fded3;  /* 0x100d9fda4 */
    *(uint64_t *)(0x101dbcc80 + 0x144) = (0xbad8d020 | ~ 0x199689f0) & ~ (0xbad8d020 & ~ 0x199689f0);  /* 0x100d9fdc4 */
    *(uint64_t *)(0x101dbcc80 + 0x148) = 0xb01eaa24;  /* 0x100d9fdd8 */
    *(uint64_t *)(0x101dbcc80 + 0x14c) = 0x42752927;  /* 0x100d9fdec */
    *(uint64_t *)(0x101dbcc80 + 0x150) = (0x57fd6ef7 & ~ 0xc142233b) | ~ (0x57fd6ef7 | ~ 0xc142233b);  /* 0x100d9fe10 */
    *(uint64_t *)(0x101dbcc80 + 0x154) = 0x64d4cecf;  /* 0x100d9fe24 */
    *(uint64_t *)(0x101dbcc80 + 0x158) = 0x77ce3dbb;  /* 0x100d9fe40 */
    *(uint64_t *)(0x101dbcc80 + 0x15c) = (0x23b8a55a & ~ 0xa6571b62) | 0x84471a20;  /* 0x100d9fe64 */
    *(uint64_t *)(0x101dbcc80 + 0x160) = 0xfbfef65f;  /* 0x100d9fe80 */
    *(uint64_t *)(0x101dbcc80 + 0x164) = 0x7fbf895f;  /* 0x100d9fe9c */
    *(uint64_t *)(0x101dbcc80 + 0x168) = 0x5280c00 | (0x35af5e82 & ~ 0xf68ac69);  /* 0x100d9fec0 */
    *(uint64_t *)(0x101dbcc80 + 0x16c) = (0x58624e4e & ~ 0x90ce3fa6) | (0x90ce3fa6 & ~ 0x58624e4e);  /* 0x100d9fedc */
    *(uint64_t *)(0x101dbcc80 + 0x170) = 0xfe6ef5d7;  /* 0x100d9fef8 */
    *(uint64_t *)(0x101dbcc80 + 0x174) = 0xee0d9600;  /* 0x100d9ff0c */
    *(uint64_t *)(0x101dbcc80 + 0x178) = 0xfd5d65f4;  /* 0x100d9ff20 */
    *(uint64_t *)(0x101dbcc80 + 0x17c) = (0xd545be29 & ~ 0x50b0f6cf) | (0x50b0f6cf & ~ 0xd545be29) ^ 0x8ac3ae11;  /* 0x100d9ff48 */
    *(uint64_t *)(0x101dbcc80 + 0x180) = (0xeea2d2ee & ~ 0x8f64418c) | (0x8f64418c & ~ 0xeea2d2ee);  /* 0x100d9ff64 */
    *(uint64_t *)(0x101dbcc80 + 0x184) = 0xb3edbdeb;  /* 0x100d9ff80 */
    *(uint64_t *)(0x101dbcc80 + 0x188) = 0x80fde395;  /* 0x100d9ff94 */
    *(uint64_t *)(0x101dbcc80 + 0x18c) = (0xec15bf0f & ~ 0x9e83df99) | (0x9e83df99 & ~ 0xec15bf0f);  /* 0x100d9ffb0 */
    *(uint64_t *)(0x101dbcc80 + 0x190) = 0xb67cb4fd;  /* 0x100d9ffcc */
    *(uint64_t *)(0x101dbcc80 + 0x194) = 0x5437877e;  /* 0x100d9ffe0 */
    *(uint64_t *)(0x101dbcc80 + 0x198) = (0x9b581f1d & ~ 0x6b5fe7ae) | (0x6b5fe7ae & ~ 0x9b581f1d) ^ 0xb7608c39;  /* 0x100da0008 */
    *(uint64_t *)(0x101dbcc80 + 0x19c) = 0xb50cf789;  /* 0x100da001c */
    *(uint64_t *)(0x101dbcc80 + 0x1a0) = (0x370a3130 & ~ 0xdc15fa9d) | (0xdc15fa9d & ~ 0x370a3130);  /* 0x100da0038 */
    *(uint64_t *)(0x101dbcc80 + 0x1a4) = 0xdffd7aef;  /* 0x100da0054 */
    *(uint64_t *)(0x101dbcc80 + 0x1a8) = 0xa24bb5a;  /* 0x100da0068 */
    *(uint64_t *)(0x101dbcc80 + 0x1ac) = 0xf84f3859;  /* 0x100da007c */
    *(uint64_t *)(0x101dbcc80 + 0x1b0) = 0x2c855cb2;  /* 0x100da0090 */
    *(uint64_t *)(0x101dbcc80 + 0x1b4) = 0xdeeedfb1;  /* 0x100da00a4 */
    *(uint64_t *)(0x101dbcc80 + 0x1b8) = 0xcdbe2c45;  /* 0x100da00b8 */
    *(uint64_t *)(0x101dbcc80 + 0x1bc) = (0x16f3a1ba & ~ 0x29260efc) | ~ (0x16f3a1ba | ~ 0x29260efc);  /* 0x100da00dc */
    *(uint64_t *)(0x101dbcc80 + 0x1c0) = (0xb1c9197a & ~ 0x6f69efb7) | (0x6f69efb7 & ~ 0xb1c9197a) ^ 0xaf38a2c0;  /* 0x100da0104 */
    *(uint64_t *)(0x101dbcc80 + 0x1c4) = 0x83f3d70e;  /* 0x100da0118 */
    *(uint64_t *)(0x101dbcc80 + 0x1c8) = 0x90a324fa;  /* 0x100da012c */
    *(uint64_t *)(0x101dbcc80 + 0x1cc) = 0x62c8a7f9;  /* 0x100da0140 */
    *(uint64_t *)(0x101dbcc80 + 0x1d0) = (0x8543b9ba & ~ 0x33417aa8) | 0x32004200;  /* 0x100da0164 */
    *(uint64_t *)(0x101dbcc80 + 0x1d4) = (0x643f5996 & ~ 0x1b688791) | (0x1b688791 & ~ 0x643f5996) ^ 0x3b3e9e16;  /* 0x100da018c */
    *(uint64_t *)(0x101dbcc80 + 0x1d8) = 0x5739b3e5;  /* 0x100da01a0 */
    *(uint64_t *)(0x101dbcc80 + 0x1dc) = (0x3bf7be06 & ~ 0xb8452f0e) | (0xb8452f0e & ~ 0x3bf7be06) ^ 0x26e0a1ee;  /* 0x100da01c8 */
    *(uint64_t *)(0x101dbcc80 + 0x1e0) = (0x79acaec4 & ~ 0x82eda206) | ~ (0x79acaec4 | ~ 0x82eda206);  /* 0x100da01ec */
    *(uint64_t *)(0x101dbcc80 + 0x1e4) = (0x147a9aa7 | ~ 0x1d501566) & ~ (0x147a9aa7 & ~ 0x1d501566);  /* 0x100da020c */
    *(uint64_t *)(0x101dbcc80 + 0x1e8) = 0xda7e7df7;  /* 0x100da0228 */
    *(uint64_t *)(0x101dbcc80 + 0x1ec) = 0xfa57ff77;  /* 0x100da0244 */
    *(uint64_t *)(0x101dbcc80 + 0x1f0) = 0x40046422 | (0x640ffda7 & ~ 0x58d4667a);  /* 0x100da0268 */
    *(uint64_t *)(0x101dbcc80 + 0x1f4) = 0xceb018de;  /* 0x100da027c */
    *(uint64_t *)(0x101dbcc80 + 0x1f8) = 0xdde0eb2a;  /* 0x100da0290 */
    *(uint64_t *)(0x101dbcc80 + 0x1fc) = 0x2f8b6829;  /* 0x100da02a4 */
    *(uint64_t *)(0x101dbcc80 + 0x200) = 0x82f63b78;  /* 0x100da02b8 */
    *(uint64_t *)(0x101dbcc80 + 0x204) = (0xdf801924 & ~ 0xaf1da15f) | (0xaf1da15f & ~ 0xdf801924);  /* 0x100da02d4 */
    *(uint64_t *)(0x101dbcc80 + 0x208) = 0x63cd4b8f;  /* 0x100da02e8 */
    *(uint64_t *)(0x101dbcc80 + 0x20c) = 0xbbb7edcd;  /* 0x100da0304 */
    *(uint64_t *)(0x101dbcc80 + 0x210) = 0x456cac67;  /* 0x100da0318 */
    *(uint64_t *)(0x101dbcc80 + 0x214) = (0xc09a3109 & ~ 0x81f62e39) | (0x81f62e39 & ~ 0xc09a3109) ^ 0xf66b3054;  /* 0x100da0340 */
    *(uint64_t *)(0x101dbcc80 + 0x218) = 0xa457dc90;  /* 0x100da0354 */
    *(uint64_t *)(0x101dbcc80 + 0x21c) = 0x563c5f93;  /* 0x100da0368 */
    *(uint64_t *)(0x101dbcc80 + 0x220) = 0xd82f67f7;  /* 0x100da0384 */
    *(uint64_t *)(0x101dbcc80 + 0x224) = (0x47df98da & ~ 0xbd9b786e) | ~ (0x47df98da | ~ 0xbd9b786e);  /* 0x100da03a0 */
    *(uint64_t *)(0x101dbcc80 + 0x228) = (0x5036869d & ~ 0xb92295dd) | (0xb92295dd & ~ 0x5036869d);  /* 0x100da03bc */
    *(uint64_t *)(0x101dbcc80 + 0x22c) = 0x1b7f9043;  /* 0x100da03d0 */
    *(uint64_t *)(0x101dbcc80 + 0x230) = (0x208c4ccc & ~ 0xef39b864) | (0xef39b864 & ~ 0x208c4ccc);  /* 0x100da03ec */
    *(uint64_t *)(0x101dbcc80 + 0x234) = 0x3dde77ab;  /* 0x100da0400 */
    *(uint64_t *)(0x101dbcc80 + 0x238) = 0x2e8e845f;  /* 0x100da0414 */
    *(uint64_t *)(0x101dbcc80 + 0x23c) = (0x43142b0f | ~ 0x600ed3ac) & 0xfcefd7fc;  /* 0x100da0438 */
    *(uint64_t *)(0x101dbcc80 + 0x240) = 0x92a8fc17;  /* 0x100da044c */
    *(uint64_t *)(0x101dbcc80 + 0x244) = 0x60c37f14;  /* 0x100da0460 */
    *(uint64_t *)(0x101dbcc80 + 0x248) = 0xf79faefa;  /* 0x100da047c */
    *(uint64_t *)(0x101dbcc80 + 0x24c) = (0xcda57324 & ~ 0x4c5d7cc7) | (0x4c5d7cc7 & ~ 0xcda57324);  /* 0x100da0498 */
    *(uint64_t *)(0x101dbcc80 + 0x250) = (0xf3013971 | ~ 0xa6335279) & ~ (0xf3013971 & ~ 0xa6335279);  /* 0x100da04b8 */
    *(uint64_t *)(0x101dbcc80 + 0x254) = 0xa759e80b;  /* 0x100da04cc */
    *(uint64_t *)(0x101dbcc80 + 0x258) = 0xb4091bff;  /* 0x100da04e0 */
    *(uint64_t *)(0x101dbcc80 + 0x25c) = 0x466298fc;  /* 0x100da04f4 */
    *(uint64_t *)(0x101dbcc80 + 0x260) = 0x7afbe5d8;  /* 0x100da0510 */
    *(uint64_t *)(0x101dbcc80 + 0x264) = 0xea1a27db;  /* 0x100da0524 */
    *(uint64_t *)(0x101dbcc80 + 0x268) = 0xf94ad42f;  /* 0x100da0538 */
    *(uint64_t *)(0x101dbcc80 + 0x26c) = 0xb21572c;  /* 0x100da054c */
    *(uint64_t *)(0x101dbcc80 + 0x270) = (0xfd810b9d & ~ 0xe41cdd58) | (0xe41cdd58 & ~ 0xfd810b9d) ^ 0xc676e502;  /* 0x100da0574 */
    *(uint64_t *)(0x101dbcc80 + 0x274) = 0x2d9191f6;  /* 0x100da0584 */
    *(uint64_t *)(0x101dbcc80 + 0x278) = 0x7ff7f7f0;  /* 0x100da05a0 */
    *(uint64_t *)(0x101dbcc80 + 0x27c) = 0xc829c033 | ~ (0xd969c4b3 | ~ 0x15d20480);  /* 0x100da05c4 */
    *(uint64_t *)(0x101dbcc80 + 0x280) = 0xa24bb5a6;  /* 0x100da05d8 */
    *(uint64_t *)(0x101dbcc80 + 0x284) = 0x502036a5;  /* 0x100da05ec */
    *(uint64_t *)(0x101dbcc80 + 0x288) = (0x17d54938 & ~ 0x54a58c69) | (0x54a58c69 & ~ 0x17d54938);  /* 0x100da0608 */
    *(uint64_t *)(0x101dbcc80 + 0x28c) = (0x1a46295c & ~ 0x93d23bc4) | (0x93d23bc4 & ~ 0x1a46295c) ^ 0x388f54ca;  /* 0x100da0630 */
    *(uint64_t *)(0x101dbcc80 + 0x290) = 0xe5f3ebbf;  /* 0x100da064c */
    *(uint64_t *)(0x101dbcc80 + 0x294) = 0x97baa1ba;  /* 0x100da0660 */
    *(uint64_t *)(0x101dbcc80 + 0x298) = (0xa028326e | ~ 0x24c26020) & ~ (0xa028326e & ~ 0x24c26020);  /* 0x100da0680 */
    *(uint64_t *)(0x101dbcc80 + 0x29c) = 0x7681d14d;  /* 0x100da0694 */
    *(uint64_t *)(0x101dbcc80 + 0x2a0) = (0xf335015e & ~ 0xdba7ec37) | (0xdba7ec37 & ~ 0xf335015e);  /* 0x100da06b0 */
    *(uint64_t *)(0x101dbcc80 + 0x2a4) = 0xdaf96e6a;  /* 0x100da06c4 */
    *(uint64_t *)(0x101dbcc80 + 0x2a8) = 0xc9a99d9e;  /* 0x100da06d8 */
    *(uint64_t *)(0x101dbcc80 + 0x2ac) = (0xaa36c1c8 & ~ 0x91f4df55) | ~ (0xaa36c1c8 | ~ 0x91f4df55);  /* 0x100da06f4 */
    *(uint64_t *)(0x101dbcc80 + 0x2b0) = 0xff49fbff;  /* 0x100da0710 */
    *(uint64_t *)(0x101dbcc80 + 0x2b4) = 0x1d63f975;  /* 0x100da0724 */
    *(uint64_t *)(0x101dbcc80 + 0x2b8) = (0x6ef552ea | ~ 0x60c6586b) & (0x60c6586b | ~ 0x6ef552ea);  /* 0x100da0744 */
    *(uint64_t *)(0x101dbcc80 + 0x2bc) = 0xfc588982;  /* 0x100da0758 */
    *(uint64_t *)(0x101dbcc80 + 0x2c0) = 0xb21572c9;  /* 0x100da076c */
    *(uint64_t *)(0x101dbcc80 + 0x2c4) = (0x3b1b7bbd | ~ 0x849a7588) & 0xc4fef5ca;  /* 0x100da0790 */
    *(uint64_t *)(0x101dbcc80 + 0x2c8) = (0x8229ee25 & ~ 0xd107ec1b) | ~ (0x8229ee25 | ~ 0xd107ec1b);  /* 0x100da07b4 */
    *(uint64_t *)(0x101dbcc80 + 0x2cc) = (0x5d53eff5 & ~ 0xfc166ec8) | ~ (0x5d53eff5 | ~ 0xfc166ec8);  /* 0x100da07d8 */
    *(uint64_t *)(0x101dbcc80 + 0x2d0) = 0xffafe5f7;  /* 0x100da07f4 */
    *(uint64_t *)(0x101dbcc80 + 0x2d4) = 0x87e466d5;  /* 0x100da0808 */
    *(uint64_t *)(0x101dbcc80 + 0x2d8) = 0x2b494254 | (0xbf5dc755 & ~ 0x2be95274);  /* 0x100da082c */
    *(uint64_t *)(0x101dbcc80 + 0x2dc) = 0x66df1622;  /* 0x100da0840 */
    *(uint64_t *)(0x101dbcc80 + 0x2e0) = 0x38cc2a06;  /* 0x100da0854 */
    *(uint64_t *)(0x101dbcc80 + 0x2e4) = 0xcaa7a905;  /* 0x100da0868 */
    *(uint64_t *)(0x101dbcc80 + 0x2e8) = 0xd9f75af1;  /* 0x100da087c */
    *(uint64_t *)(0x101dbcc80 + 0x2ec) = 0x228848d2 | ~ (0x62e868d7 | ~ 0x4974b125);  /* 0x100da08a0 */
    *(uint64_t *)(0x101dbcc80 + 0x2f0) = 0xff56bd19;  /* 0x100da08b4 */
    *(uint64_t *)(0x101dbcc80 + 0x2f4) = (0xd7b58441 & ~ 0x696e4ce8) | (0x696e4ce8 & ~ 0xd7b58441) ^ 0xb3e6f6b3;  /* 0x100da08dc */
    *(uint64_t *)(0x101dbcc80 + 0x2f8) = 0xe0023001 | (0xfe4bfd85 & ~ 0xe026306b);  /* 0x100da0900 */
    *(uint64_t *)(0x101dbcc80 + 0x2fc) = (0xc0064622 & ~ 0xef34edef) | (0xef34edef & ~ 0xc0064622) ^ 0xc334e520;  /* 0x100da0928 */
    *(uint64_t *)(0x101dbcc80 + 0x300) = 0xcbefaed5;  /* 0x100da0944 */
    *(uint64_t *)(0x101dbcc80 + 0x304) = 0x77ffbfdf;  /* 0x100da0960 */
    *(uint64_t *)(0x101dbcc80 + 0x308) = 0x22b65633;  /* 0x100da0974 */
    *(uint64_t *)(0x101dbcc80 + 0x30c) = (0xf5c49b86 | ~ 0x25194eb6) & 0xf5dddfb6;  /* 0x100da0994 */
    *(uint64_t *)(0x101dbcc80 + 0x310) = (0x46c519e & ~ 0x2281bfca) | (0x2281bfca & ~ 0x46c519e) ^ 0x22fa5f8f;  /* 0x100da09bc */
    *(uint64_t *)(0x101dbcc80 + 0x314) = 0xf67c32d8;  /* 0x100da09d0 */
    *(uint64_t *)(0x101dbcc80 + 0x318) = 0xff6ec13e;  /* 0x100da09ec */
    *(uint64_t *)(0x101dbcc80 + 0x31c) = 0x77e7537f;  /* 0x100da0a08 */
    *(uint64_t *)(0x101dbcc80 + 0x320) = (0x875454a6 & ~ 0xce002aad) | (0xce002aad & ~ 0x875454a6);  /* 0x100da0a24 */
    *(uint64_t *)(0x101dbcc80 + 0x324) = 0xfb7ffd59;  /* 0x100da0a40 */
    *(uint64_t *)(0x101dbcc80 + 0x328) = 0xa86f0efc;  /* 0x100da0a54 */
    *(uint64_t *)(0x101dbcc80 + 0x32c) = 0x5a048dff;  /* 0x100da0a68 */
    *(uint64_t *)(0x101dbcc80 + 0x330) = 0x8ecee914;  /* 0x100da0a7c */
    *(uint64_t *)(0x101dbcc80 + 0x334) = (0x39ecbc11 & ~ 0xfac70834) | (0xfac70834 & ~ 0x39ecbc11) ^ 0xbf8ede32;  /* 0x100da0aa4 */
    *(uint64_t *)(0x101dbcc80 + 0x338) = 0x6ff599e3;  /* 0x100da0ab8 */
    *(uint64_t *)(0x101dbcc80 + 0x33c) = (0x1baa60fb & ~ 0x86347a1b) | (0x86347a1b & ~ 0x1baa60fb);  /* 0x100da0ad4 */
    *(uint64_t *)(0x101dbcc80 + 0x340) = 0xd3d3e1ab;  /* 0x100da0ae8 */
    *(uint64_t *)(0x101dbcc80 + 0x344) = 0x21b862a8;  /* 0x100da0afc */
    *(uint64_t *)(0x101dbcc80 + 0x348) = 0x32e8915c;  /* 0x100da0b10 */
    *(uint64_t *)(0x101dbcc80 + 0x34c) = 0xc083125f;  /* 0x100da0b24 */
    *(uint64_t *)(0x101dbcc80 + 0x350) = 0x144976b4;  /* 0x100da0b38 */
    *(uint64_t *)(0x101dbcc80 + 0x354) = (0xe7c0ff2 & ~ 0xe85efa45) | (0xe85efa45 & ~ 0xe7c0ff2);  /* 0x100da0b54 */
    *(uint64_t *)(0x101dbcc80 + 0x358) = 0xfd76165b;  /* 0x100da0b70 */
    *(uint64_t *)(0x101dbcc80 + 0x35c) = (0xd236a3af & ~ 0xd52f26ef) | (0xd52f26ef & ~ 0xd236a3af);  /* 0x100da0b8c */
    *(uint64_t *)(0x101dbcc80 + 0x360) = 0x590ab964;  /* 0x100da0ba0 */
    *(uint64_t *)(0x101dbcc80 + 0x364) = (0x408e7968 & ~ 0xd188589b) | (0xd188589b & ~ 0x408e7968) ^ 0x3a671b94;  /* 0x100da0bc8 */
    *(uint64_t *)(0x101dbcc80 + 0x368) = 0x106102c | (0x3927982e & ~ 0x811651bd);  /* 0x100da0bec */
    *(uint64_t *)(0x101dbcc80 + 0x36c) = 0xfedeefda;  /* 0x100da0c08 */
    *(uint64_t *)(0x101dbcc80 + 0x370) = 0xdffa2e7b;  /* 0x100da0c24 */
    *(uint64_t *)(0x101dbcc80 + 0x374) = (0xaca15899 & ~ 0xe29d31b7) | (0xe29d31b7 & ~ 0xaca15899) ^ 0x22c7c456;  /* 0x100da0c4c */
    *(uint64_t *)(0x101dbcc80 + 0x378) = 0x7fab5e8c;  /* 0x100da0c60 */
    *(uint64_t *)(0x101dbcc80 + 0x37c) = 0x8dc0dd8f;  /* 0x100da0c74 */
    *(uint64_t *)(0x101dbcc80 + 0x380) = (0xfbf45f28 & ~ 0x18c4f732) | (0x18c4f732 & ~ 0xfbf45f28);  /* 0x100da0c90 */
    *(uint64_t *)(0x101dbcc80 + 0x384) = 0x1ddb2bfb;  /* 0x100da0cac */
    *(uint64_t *)(0x101dbcc80 + 0x388) = 0x20bd8ed;  /* 0x100da0cc0 */
    *(uint64_t *)(0x101dbcc80 + 0x38c) = 0xf0605bee;  /* 0x100da0cd4 */
    *(uint64_t *)(0x101dbcc80 + 0x390) = (0xedc75ed7 & ~ 0xc96d61d2) | (0xc96d61d2 & ~ 0xedc75ed7);  /* 0x100da0cf0 */
    *(uint64_t *)(0x101dbcc80 + 0x394) = (0x5024401f | ~ 0x86e5fc19) & ~ (0x5024401f & ~ 0x86e5fc19);  /* 0x100da0d10 */
    *(uint64_t *)(0x101dbcc80 + 0x398) = 0xc5914ff2;  /* 0x100da0d24 */
    *(uint64_t *)(0x101dbcc80 + 0x39c) = 0x36f28440 | ~ (0x76f6854a | ~ 0x410c49bb);  /* 0x100da0d48 */
    *(uint64_t *)(0x101dbcc80 + 0x3a0) = 0x7feffcdf;  /* 0x100da0d64 */
    *(uint64_t *)(0x101dbcc80 + 0x3a4) = (0x4b5c5a09 & ~ 0xd0de29df) | (0xd0de29df & ~ 0x4b5c5a09);  /* 0x100da0d80 */
    *(uint64_t *)(0x101dbcc80 + 0x3a8) = (0x65f9a957 | ~ 0x12d4d68a) & 0x9ad6d6aa;  /* 0x100da0da4 */
    *(uint64_t *)(0x101dbcc80 + 0x3ac) = (0xe8d4192e | ~ 0x926d1a0f) & ~ (0xe8d4192e & ~ 0x926d1a0f);  /* 0x100da0dc4 */
    *(uint64_t *)(0x101dbcc80 + 0x3b0) = 0xae7367ca;  /* 0x100da0dd8 */
    *(uint64_t *)(0x101dbcc80 + 0x3b4) = 0x5c18e4c9;  /* 0x100da0dec */
    *(uint64_t *)(0x101dbcc80 + 0x3b8) = (0x1a5da197 & ~ 0x5515b6aa) | (0x5515b6aa & ~ 0x1a5da197);  /* 0x100da0e08 */
    *(uint64_t *)(0x101dbcc80 + 0x3bc) = 0xbd23943e;  /* 0x100da0e1c */
    *(uint64_t *)(0x101dbcc80 + 0x3c0) = 0xf36f7ff5;  /* 0x100da0e38 */
    *(uint64_t *)(0x101dbcc80 + 0x3c4) = 0xd12deff7;  /* 0x100da0e54 */
    *(uint64_t *)(0x101dbcc80 + 0x3c8) = 0x12551f82;  /* 0x100da0e68 */
    *(uint64_t *)(0x101dbcc80 + 0x3cc) = (0x5000da24 & ~ 0xb03e46a5) | ~ (0x5000da24 | ~ 0xb03e46a5);  /* 0x100da0e8c */
    *(uint64_t *)(0x101dbcc80 + 0x3d0) = 0x34f4f86a;  /* 0x100da0ea0 */
    *(uint64_t *)(0x101dbcc80 + 0x3d4) = (0x4aad5f9 | ~ 0xc235ae90) & (0xc235ae90 | ~ 0x4aad5f9);  /* 0x100da0ec0 */
    *(uint64_t *)(0x101dbcc80 + 0x3d8) = 0xddffbbdf;  /* 0x100da0edc */
    *(uint64_t *)(0x101dbcc80 + 0x3dc) = 0x27a40b9e;  /* 0x100da0ef0 */
    *(uint64_t *)(0x101dbcc80 + 0x3e0) = (0xde6ab43a & ~ 0xa7dd8380) | (0xa7dd8380 & ~ 0xde6ab43a);  /* 0x100da0f0c */
    *(uint64_t *)(0x101dbcc80 + 0x3e4) = 0x8bdcb4b9;  /* 0x100da0f20 */
    *(uint64_t *)(0x101dbcc80 + 0x3e8) = (0xdd616ac3 | ~ 0x45ed2d8e) & ~ (0xdd616ac3 & ~ 0x45ed2d8e);  /* 0x100da0f40 */
    *(uint64_t *)(0x101dbcc80 + 0x3ec) = (0x7ad6b456 & ~ 0xca7a97be) | (0xca7a97be & ~ 0x7ad6b456) ^ 0xda4be7a6;  /* 0x100da0f68 */
    *(uint64_t *)(0x101dbcc80 + 0x3f0) = 0x41405548 | (0xef697549 & ~ 0x5144d5ec);  /* 0x100da0f8c */
    *(uint64_t *)(0x101dbcc80 + 0x3f4) = 0x4c4623a6;  /* 0x100da0fa0 */
    *(uint64_t *)(0x101dbcc80 + 0x3f8) = 0x5f16d052;  /* 0x100da0fbc */
    *(uint64_t *)(0x101dbcc80 + 0x3fc) = 0xad7d5351;  /* 0x100da0fc8 */
    *(uint64_t *)(0x1020818b0) = 0x1;  /* 0x100da0fd0 */
    *(uint64_t *)(frame + 0x34) = ((*(int32_t *)(a0 + 0x108)) < 0x1 ? 1 : 0);  /* 0x100da0fe8 */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1 ) goto L_100da1088;  /* 0x100da0ff8 */
    goto L_100da0ffc;  /* 0x100da0ff8 */
    /* 0x100da1014: fsub v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1);  /* 0x100da1018 */
L_100da1020:;
    uint64_t v12_1028 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) | (*(uint32_t *)(a1)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) ^ (*(uint32_t *)(a1));  /* 0x100da1028 */
    uint64_t v12_103c = *(uint32_t *)(0x101dbcc80 + (v12_1028 + (*(uint8_t *)((frame + 0x0) + 0x0))) - (v12_1028 & (*(uint8_t *)((frame + 0x0) + 0x0))));  /* 0x100da103c */
    uint64_t v11_1048 = (v12_103c + (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4))) - (v12_103c & (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)));  /* 0x100da1048 */
    *(uint64_t *)(frame + 0x14) = (0x0 == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100da1054 */
    if ((0x0 == (*(uint32_t *)(a1)) ) goto L_100da1070;  /* 0x100da1064 */
    goto L_100da1068;  /* 0x100da1064 */
    goto L_100da1020;  /* 0x100da106c */
L_100da1070:;
    return (*(uint32_t *)(a1)) ^ v11_1048 + v11_1048;  /* 0x100da1084 */
    uint64_t t_1088 = sub_101849df4((*(uint32_t *)(a1)) ^ v11_1048 + v11_1048, a1, a2, a3, a4, a5);  /* 0x100da1088 */
}
