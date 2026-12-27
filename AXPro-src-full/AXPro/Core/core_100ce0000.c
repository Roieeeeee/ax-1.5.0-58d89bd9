// C / non-method helpers around 0x100ce0000 (56 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100ce04bc..0x100ce066c (108 insns) ----
uint64_t sub_100ce04bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_5bc;
    uint64_t t_668;
    uint64_t v8_630;
L_100ce04bc:;
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100ce04e8 */
    *(uint64_t *)(frame + 0x80) = 0xac2;  /* 0x100ce04f0 */
    *(uint64_t *)(frame + 0x74) = 0x101d7b540;  /* 0x100ce04fc */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100ce0500 */
    *(uint64_t *)(frame + 0x60) = 0xac5;  /* 0x100ce0508 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100ce050c */
    *(uint64_t *)(frame + 0x50) = 0xac5;  /* 0x100ce0510 */
    *(uint64_t *)(frame + 0x44) = 0x101d7b550;  /* 0x100ce051c */
    *(uint64_t *)(frame + 0x34) = 0x101d7b560;  /* 0x100ce0528 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100ce052c */
    *(uint64_t *)(frame + 0x20) = 0xacb;  /* 0x100ce0534 */
    *(uint64_t *)(frame + 0x14) = 0x101d7b570;  /* 0x100ce0540 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce0544 */
    *(uint64_t *)(frame + 0x0) = 0xac2;  /* 0x100ce0548 */
    *(uint64_t *)(frame + 0x70) = (a2 == 0x0 ? 1 : 0);  /* 0x100ce0554 */
    if ((a2 == 0x0 ) goto L_100ce0568;  /* 0x100ce0564 */
    goto L_100ce0588;  /* 0x100ce0564 */
    *(uint64_t *)(frame + 0x40) = ((*(int8_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100ce0574 */
    if (((*(int8_t *)(a1)) == 0x0 ) goto L_100ce0654;  /* 0x100ce0584 */
    goto L_100ce05ac;  /* 0x100ce0584 */
    *(uint64_t *)(frame + 0x40) = ((a1 < a2 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100ce0598 */
    if (((a1 < a2 ? 1 : 0) == 0x0 ) goto L_100ce0654;  /* 0x100ce05a8 */
    goto L_100ce05ac;  /* 0x100ce05a8 */
    *(uint64_t *)(frame + 0x7c) = 0;  /* 0x100ce05ac */
    uint64_t t_5bc = sub_100d7a918(frame + 0x7c, a1, a2, a3, a4, a5);  /* 0x100ce05bc */
    *(uint64_t *)(frame + 0x30) = (t_5bc == 0x0 ? 1 : 0);  /* 0x100ce05c8 */
    if ((t_5bc == 0x0 ) goto L_100ce0654;  /* 0x100ce05d8 */
    goto L_100ce05dc;  /* 0x100ce05d8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100ce05f0 */
    if (((*(uint32_t *)(a0)) > 0x0 ) goto L_100ce0604;  /* 0x100ce0600 */
    goto L_100ce0668;  /* 0x100ce0600 */
    uint64_t v8_630 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0 ubfx 0x5)) + 0x1 - (0x1 & (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0 ubfx 0x5)));  /* 0x100ce0630 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8) + 0 ubfx 0x5) = v8_630;  /* 0x100ce0634 */
    *(uint64_t *)(frame + 0x70) = (a2 == 0x0 ? 1 : 0);  /* 0x100ce0640 */
    if ((a2 == 0x0 ) goto L_100ce0568;  /* 0x100ce0650 */
    goto L_100ce0588;  /* 0x100ce0650 */
    return t_5bc;  /* 0x100ce0664 */
    uint64_t t_668 = sub_10176c7ec(t_5bc, a1, a2, a3, a4, a5);  /* 0x100ce0668 */
}

// ---- 0x100ce066c..0x100ce07ec (96 insns) ----
uint64_t sub_100ce066c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_7dc;
    uint64_t v12_7d0;
L_100ce066c:;
    *(uint64_t *)(frame + 0x64) = 0x101d7b580;  /* 0x100ce0684 */
    *(uint64_t *)(frame + 0x60) = ((*(uint16_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100ce0694 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100ce06a4 */
    *(uint64_t *)(frame + 0x50) = 0xacd;  /* 0x100ce06ac */
    *(uint64_t *)(frame + 0x44) = 0x101d7b590;  /* 0x100ce06b8 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100ce06bc */
    *(uint64_t *)(frame + 0x30) = 0xad0;  /* 0x100ce06c4 */
    *(uint64_t *)(frame + 0x24) = 0x101d7b5a0;  /* 0x100ce06d0 */
    *(uint64_t *)(frame + 0x14) = 0x101d7b5b0;  /* 0x100ce06dc */
    *(uint64_t *)(frame + 0x4) = 0x101d7b5c0;  /* 0x100ce06e8 */
    if (((*(uint16_t *)(a1)) == 0x0 ) goto L_100ce07e0;  /* 0x100ce06f0 */
    goto L_100ce06f4;  /* 0x100ce06f0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint16_t *)(a1)) > (*(uint16_t *)(a1 + 0x2)) ? 1 : 0);  /* 0x100ce0700 */
    if (((*(uint16_t *)(a1)) > (*(uint16_t *)(a1 + 0x2)) ) goto L_100ce0714;  /* 0x100ce0710 */
    goto L_100ce0754;  /* 0x100ce0710 */
    *(uint64_t *)(frame + 0x20) = ((*(uint16_t *)(a1 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100ce0720 */
    if (((*(uint16_t *)(a1 + 0x4)) == 0x0 ) goto L_100ce07e0;  /* 0x100ce0730 */
    goto L_100ce0734;  /* 0x100ce0730 */
    *(uint64_t *)(frame + 0x40) = ((*(uint16_t *)(a1 + 0x4)) > (*(uint16_t *)(a1 + 0x2)) ? 1 : 0);  /* 0x100ce0740 */
    if (((*(uint16_t *)(a1 + 0x4)) > (*(uint16_t *)(a1 + 0x2)) ) goto L_100ce0714;  /* 0x100ce0750 */
    goto L_100ce0754;  /* 0x100ce0750 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0)) > (*(uint16_t *)(a1 + 0x4)) ubfx 0x5 ? 1 : 0);  /* 0x100ce0768 */
    if (((*(uint32_t *)(a0)) > (*(uint16_t *)(a1 + 0x4)) ubfx 0x5 ) goto L_100ce077c;  /* 0x100ce0778 */
    goto L_100ce07dc;  /* 0x100ce0778 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8) + (*(uint16_t *)(a1 + 0x4)) ubfx 0x5) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint16_t *)(a1 + 0x4)) ubfx 0x5)) | (0x1 << (*(uint16_t *)(a1 + 0x4)));  /* 0x100ce078c */
    *(uint64_t *)(frame + 0x0) = ((*(uint16_t *)(a1 + 0x4)) < (*(uint16_t *)(a1 + 0x2)) ? 1 : 0);  /* 0x100ce0798 */
    if (((*(uint16_t *)(a1 + 0x4)) < (*(uint16_t *)(a1 + 0x2)) ) goto L_100ce07ac;  /* 0x100ce07a8 */
    goto L_100ce0714;  /* 0x100ce07a8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0)) > (*(uint16_t *)(a1 + 0x4)) ^ 0x1 + (*(uint16_t *)(a1 + 0x4)) & 0x1 ubfx 0x5 ? 1 : 0);  /* 0x100ce07c8 */
    uint64_t v12_7d0 = dispatch_table_101d7b5b0[((*(uint32_t *)(a0)) > (*(uint16_t *)(a1 + 0x4)) ^ 0x1 + (*(uint16_t *)(a1 + 0x4)) & 0x1 ubfx 0x5 ? 1 : 0)];  /* 0x100ce07d0 */
    goto *(v12_7d0);  /* unresolved indirect jump */  /* 0x100ce07d8 */
    uint64_t t_7dc = sub_10176cbd4(a0, a1, a2, a3, a4, a5);  /* 0x100ce07dc */
    return t_7dc;  /* 0x100ce07e8 */
}

// ---- 0x100ce07ec..0x100ce0e50 (409 insns) ----
uint64_t sub_100ce07ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_ab8;
    uint64_t t_aec;
    uint64_t t_af4;
    uint64_t t_c80;
    uint64_t t_cb4;
    uint64_t t_cbc;
    uint64_t t_d68;
    uint64_t t_dd4;
    uint64_t t_e08;
    uint64_t t_e10;
    uint64_t t_e4c;
L_100ce07ec:;
    *(uint64_t *)(frame + 0x1e4) = 0x101d6cae0;  /* 0x100ce0824 */
    *(uint64_t *)(frame + 0x1e0) = 0xadc;  /* 0x100ce082c */
    *(uint64_t *)(frame + 0x1d4) = 0x101d7b5d0;  /* 0x100ce0838 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d6cae0;  /* 0x100ce083c */
    *(uint64_t *)(frame + 0x1b4) = 0x101d7b5e0;  /* 0x100ce0848 */
    *(uint64_t *)(frame + 0x1a0) = 0xad8;  /* 0x100ce0850 */
    *(uint64_t *)(frame + 0x194) = 0x101d7b5f0;  /* 0x100ce085c */
    *(uint64_t *)(frame + 0x180) = 0xada;  /* 0x100ce0864 */
    *(uint64_t *)(frame + 0x1c0) = 0xadb;  /* 0x100ce086c */
    *(uint64_t *)(frame + 0x1a4) = 0x101d6cae0;  /* 0x100ce0870 */
    *(uint64_t *)(frame + 0x184) = 0x101d6cae0;  /* 0x100ce0874 */
    *(uint64_t *)(frame + 0x170) = 0xadb;  /* 0x100ce0878 */
    *(uint64_t *)(frame + 0x164) = 0x101d7b600;  /* 0x100ce0884 */
    *(uint64_t *)(frame + 0x154) = 0x101d7b610;  /* 0x100ce0890 */
    *(uint64_t *)(frame + 0x144) = 0x101d7b620;  /* 0x100ce089c */
    *(uint64_t *)(frame + 0x174) = 0x101d6cae0;  /* 0x100ce08a8 */
    *(uint64_t *)(frame + 0x124) = 0x101d7b630;  /* 0x100ce08ac */
    *(uint64_t *)(frame + 0x110) = 0xae3;  /* 0x100ce08b4 */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100ce08c0 */
    *(uint64_t *)(frame + 0x104) = 0x101d7b640;  /* 0x100ce08c4 */
    *(uint64_t *)(frame + 0xf0) = 0xae5;  /* 0x100ce08cc */
    *(uint64_t *)(frame + 0x130) = 0xae6;  /* 0x100ce08d4 */
    *(uint64_t *)(frame + 0x114) = 0x101d6cae0;  /* 0x100ce08d8 */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100ce08dc */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100ce08e0 */
    *(uint64_t *)(frame + 0xe0) = 0xae6;  /* 0x100ce08e4 */
    *(uint64_t *)(frame + 0xd4) = 0x101d6cae0;  /* 0x100ce08e8 */
    *(uint64_t *)(frame + 0xd0) = 0xae7;  /* 0x100ce08f0 */
    *(uint64_t *)(frame + 0xc4) = 0x101d7b650;  /* 0x100ce08fc */
    *(uint64_t *)(frame + 0xb4) = 0x101d7b660;  /* 0x100ce0908 */
    *(uint64_t *)(frame + 0xa4) = 0x101d7b670;  /* 0x100ce0914 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100ce0918 */
    *(uint64_t *)(frame + 0x90) = 0xaec;  /* 0x100ce0920 */
    *(uint64_t *)(frame + 0x84) = 0x101d7b680;  /* 0x100ce092c */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100ce0938 */
    *(uint64_t *)(frame + 0x64) = 0x101d7b690;  /* 0x100ce093c */
    *(uint64_t *)(frame + 0x50) = 0xaf0;  /* 0x100ce0944 */
    *(uint64_t *)(frame + 0x44) = 0x101d7b6a0;  /* 0x100ce0950 */
    *(uint64_t *)(frame + 0x30) = 0xaf2;  /* 0x100ce0958 */
    *(uint64_t *)(frame + 0x70) = 0xaf3;  /* 0x100ce0960 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100ce0964 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100ce0968 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100ce096c */
    *(uint64_t *)(frame + 0x20) = 0xaf3;  /* 0x100ce0970 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce0974 */
    *(uint64_t *)(frame + 0x10) = 0xaf4;  /* 0x100ce097c */
    *(uint64_t *)(frame + 0x4) = 0x101d7b6b0;  /* 0x100ce0988 */
    /* 0x100ce0998: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x100ce09a0 */
    goto L_100ce0d68;  /* dispatch[1] */  /* 0x100ce09b0 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x0)) >> 0x20 == 0x1 ? 1 : 0);  /* 0x100ce09e4 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x0)) >> 0x20 == 0x1 ) goto L_100ce0a54;  /* 0x100ce09f4 */
    goto L_100ce09f8;  /* 0x100ce09f4 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a1)) == 0x101d7b610 ? 1 : 0);  /* 0x100ce0a04 */
    if (((*(uint32_t *)(a1)) == 0x101d7b610 ) goto L_100ce0a78;  /* 0x100ce0a14 */
    goto L_100ce0a18;  /* 0x100ce0a14 */
    *(uint16_t *)(*(uint64_t *)(a1 + 0x8) + *(uint32_t *)(a1)) = 0x0;  /* 0x100ce0a1c */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0a28 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x100ce0a40 */
    goto L_100ce0b3c;  /* dispatch[0] */  /* 0x100ce0a50 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x100ce0a64 */
    goto L_100ce0d40;  /* dispatch[1] */  /* 0x100ce0a74 */
    *(uint64_t *)(frame + 0x120) = (dispatch_table_101d7b6b0[0x1] == 0x0 ? 1 : 0);  /* 0x100ce0a84 */
    if ((dispatch_table_101d7b6b0[0x1] == 0x0 ) goto L_100ce0aa8;  /* 0x100ce0a94 */
    goto L_100ce0a98;  /* 0x100ce0a94 */
    goto L_100ce0aac;  /* 0x100ce0aa4 */
L_100ce0aa8:;
L_100ce0aac:;
    uint64_t t_ab8 = sub_100d7dc8c((0x8 > (dispatch_table_101d7b6b0[0x1] + 0x1) ? 0x8 : dispatch_table_101d7b6b0[0x1] + 0x1) sbfiz 0x1, a1, a2, a3, a4, a5);  /* 0x100ce0ab8 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(a1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100ce0acc */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0 ) goto L_100ce0af8;  /* 0x100ce0adc */
    goto L_100ce0ae0;  /* 0x100ce0adc */
    uint64_t t_aec = (uint64_t)_memcpy(t_ab8, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1);  /* 0x100ce0aec */
    uint64_t t_af4 = sub_100d7dea4(*(uint64_t *)(a1 + 0x8), *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0af4 */
    *(uint64_t *)(a1 + 0x4) = (0x8 > (dispatch_table_101d7b6b0[0x1] + 0x1) ? 0x8 : dispatch_table_101d7b6b0[0x1] + 0x1);  /* 0x100ce0afc */
    *(uint16_t *)(t_ab8 + *(uint32_t *)(a1)) = 0x1;  /* 0x100ce0b04 */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0b10 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x100ce0b28 */
    goto L_100ce0b3c;  /* dispatch[0] */  /* 0x100ce0b38 */
    /* 0x100ce0b48: ccmp w10, w13, #4, ge */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x100ce0b50 */
    goto L_100ce0e4c;  /* dispatch[1] */  /* 0x100ce0b60 */
    /* 0x100ce0b84: bics wzr, w14, w13 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x100ce0b8c */
    goto L_100ce0c20;  /* dispatch[1] */  /* 0x100ce0b9c */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x100ce0bac */
    goto L_100ce0b3c;  /* dispatch[0] */  /* 0x100ce0bc0 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a1)) + 0x1 == (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100ce0bd4 */
    if (((*(uint32_t *)(a1)) + 0x1 == (*(uint32_t *)(a1 + 0x4)) ) goto L_100ce0c40;  /* 0x100ce0be4 */
    goto L_100ce0be8;  /* 0x100ce0be4 */
    *(uint16_t *)(*(uint64_t *)(a1 + 0x8) + (*(uint32_t *)(a1)) + 0x1) = 0xffff;  /* 0x100ce0bec */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0bf8 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100ce0c0c */
    goto L_100ce0d6c;  /* dispatch[0] */  /* 0x100ce0c1c */
    *(uint64_t *)(frame + 0x80) = (dispatch_table_101d7b6b0[0x0] == (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100ce0c2c */
    if ((dispatch_table_101d7b6b0[0x0] == (*(uint32_t *)(a1 + 0x4)) ) goto L_100ce0c40;  /* 0x100ce0c3c */
    goto L_100ce0be8;  /* 0x100ce0c3c */
    *(uint64_t *)(frame + 0x60) = (dispatch_table_101d7b6b0[0x0] == 0x0 ? 1 : 0);  /* 0x100ce0c4c */
    if ((dispatch_table_101d7b6b0[0x0] == 0x0 ) goto L_100ce0c70;  /* 0x100ce0c5c */
    goto L_100ce0c60;  /* 0x100ce0c5c */
    goto L_100ce0c74;  /* 0x100ce0c6c */
L_100ce0c70:;
L_100ce0c74:;
    uint64_t t_c80 = sub_100d7dc8c(0x101d7b6b2 sbfiz 0x1, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0c80 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100ce0c94 */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0 ) goto L_100ce0d00;  /* 0x100ce0ca4 */
    goto L_100ce0ca8;  /* 0x100ce0ca4 */
    uint64_t t_cb4 = (uint64_t)_memcpy(t_c80, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1);  /* 0x100ce0cb4 */
    uint64_t t_cbc = sub_100d7dea4(*(uint64_t *)(a1 + 0x8), *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0cbc */
    *(uint64_t *)(a1 + 0x4) = 0x101d7b6b2;  /* 0x100ce0cc4 */
    *(uint16_t *)(t_c80 + *(uint32_t *)(a1)) = 0xffff;  /* 0x100ce0ccc */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0cd8 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100ce0cec */
    goto L_100ce0d6c;  /* dispatch[0] */  /* 0x100ce0cfc */
    *(uint64_t *)(a1 + 0x4) = 0x10000;  /* 0x100ce0d04 */
    *(uint16_t *)(t_c80 + *(uint32_t *)(a1)) = 0xffff;  /* 0x100ce0d0c */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0d18 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100ce0d2c */
    goto L_100ce0d6c;  /* dispatch[0] */  /* 0x100ce0d3c */
    /* 0x100ce0d4c: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100ce0d54 */
    goto L_100ce09b4;  /* dispatch[0] */  /* 0x100ce0d64 */
    uint64_t t_d68 = sub_10176d338(t_cbc, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0d68 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint32_t *)(a1)) == 0x101d7b600 ? 1 : 0);  /* 0x100ce0d78 */
    if (((*(uint32_t *)(a1)) == 0x101d7b600 ) goto L_100ce0d94;  /* 0x100ce0d88 */
    goto L_100ce0d8c;  /* 0x100ce0d88 */
    goto L_100ce0e20;  /* 0x100ce0d90 */
L_100ce0d94:;
    *(uint64_t *)(frame + 0x1b0) = ((*(uint32_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100ce0da0 */
    if (((*(uint32_t *)(a1)) == 0x0 ) goto L_100ce0dc4;  /* 0x100ce0db0 */
    goto L_100ce0db4;  /* 0x100ce0db0 */
    goto L_100ce0dc8;  /* 0x100ce0dc0 */
L_100ce0dc4:;
L_100ce0dc8:;
    uint64_t t_dd4 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a1)) + 0x1 ? 0x8 : (*(uint32_t *)(a1)) + 0x1) sbfiz 0x1, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0dd4 */
    *(uint64_t *)(frame + 0x190) = ((*(uint64_t *)(a1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100ce0de8 */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0 ) goto L_100ce0e14;  /* 0x100ce0df8 */
    goto L_100ce0dfc;  /* 0x100ce0df8 */
    uint64_t t_e08 = (uint64_t)_memcpy(t_dd4, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1);  /* 0x100ce0e08 */
    uint64_t t_e10 = sub_100d7dea4(*(uint64_t *)(a1 + 0x8), *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0e10 */
    *(uint64_t *)(a1 + 0x4) = (0x8 > (*(uint32_t *)(a1)) + 0x1 ? 0x8 : (*(uint32_t *)(a1)) + 0x1);  /* 0x100ce0e18 */
L_100ce0e20:;
    *(uint16_t *)(t_dd4 + *(uint32_t *)(a1)) = 0;  /* 0x100ce0e20 */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0e2c */
    return t_e10;  /* 0x100ce0e48 */
    uint64_t t_e4c = sub_10176cf74(t_e10, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0e4c */
}

// ---- 0x100ce0e50..0x100ce1024 (117 insns) ----
uint64_t sub_100ce0e50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_eb0;
    uint64_t t_ee0;
    uint64_t t_f04;
    uint64_t t_f1c;
    uint64_t t_f20;
    uint64_t t_f24;
L_100ce0e50:;
    *(uint64_t *)(frame + 0x24) = 0x101d7b6c0;  /* 0x100ce0e70 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100ce0e80 */
    *(uint64_t *)(frame + 0x14) = 0x101d7b6d0;  /* 0x100ce0e90 */
    *(uint64_t *)(frame + 0x4) = 0x101d7b6e0;  /* 0x100ce0e9c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100ce0eb4;  /* 0x100ce0ea4 */
    goto L_100ce0ea8;  /* 0x100ce0ea4 */
    uint64_t t_eb0 = sub_100ca51c0(*(uint64_t *)(a0 + 0x8), a0, 0x0, a3, a4, a5);  /* 0x100ce0eb0 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100ce0eb4 */
    *(uint8_t *)(a0 + 0x34) = 0;  /* 0x100ce0eb8 */
    *(uint64_t *)(a0) = 0;  /* 0x100ce0ebc */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100ce0ecc */
    if (((*(uint64_t *)(a0 + 0x40)) == 0x0 ) goto L_100ce0ee4;  /* 0x100ce0edc */
    goto L_100ce0ee0;  /* 0x100ce0edc */
    uint64_t t_ee0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x40), a0, 0x0, a3, a4, a5);  /* 0x100ce0ee0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100ce0ef0 */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100ce0f08;  /* 0x100ce0f00 */
    goto L_100ce0f04;  /* 0x100ce0f00 */
    uint64_t t_f04 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a0, 0x0, a3, a4, a5);  /* 0x100ce0f04 */
    return a0;  /* 0x100ce0f18 */
    uint64_t t_f1c = sub_1001850e0(a0, a0, 0x0, a3, a4, a5);  /* 0x100ce0f1c */
    uint64_t t_f20 = sub_1001850e0(t_f1c, a0, 0x0, a3, a4, a5);  /* 0x100ce0f20 */
    uint64_t t_f24 = sub_1001850e0(t_f20, a0, 0x0, a3, a4, a5);  /* 0x100ce0f24 */
    *(uint64_t *)(frame + 0x44) = 0x101d7b6f0;  /* 0x100ce0f34 */
    *(uint64_t *)(frame + 0x40) = ((a0 >> 0xd) > 0x0 ? 1 : 0);  /* 0x100ce0f44 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100ce0f54 */
    *(uint64_t *)(frame + 0x30) = 0xaff;  /* 0x100ce0f5c */
    *(uint64_t *)(frame + 0x24) = 0x101d7b700;  /* 0x100ce0f70 */
    *(uint64_t *)(frame + 0x14) = 0x101d7b710;  /* 0x100ce0f74 */
    *(uint64_t *)(frame + 0x4) = 0x101d7b720;  /* 0x100ce0f80 */
    if (((a0 >> 0xd) > 0x0 ) goto L_100ce1018;  /* 0x100ce0f8c */
    goto L_100ce0f90;  /* 0x100ce0f8c */
    *(uint64_t *)(frame + 0x20) = ((a0 >> 0xd) < 0x8 ? 1 : 0);  /* 0x100ce0fa4 */
    if (((a0 >> 0xd) < 0x8 ) goto L_100ce0ff8;  /* 0x100ce0fb4 */
    goto L_100ce0fb8;  /* 0x100ce0fb4 */
    *(uint64_t *)(frame + 0x0) = ((a0 >> 0xd) == 0x0 ? 1 : 0);  /* 0x100ce0fc4 */
    if (((a0 >> 0xd) == 0x0 ) goto L_100ce1018;  /* 0x100ce0fd4 */
    goto L_100ce0fd8;  /* 0x100ce0fd4 */
    *(uint64_t *)(frame + 0x20) = ((a0 >> 0xd) + 0x1 < 0x8 ? 1 : 0);  /* 0x100ce0fe4 */
    if (((a0 >> 0xd) + 0x1 < 0x8 ) goto L_100ce0ff8;  /* 0x100ce0ff4 */
    goto L_100ce0fb8;  /* 0x100ce0ff4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)(t_f24 + 0x34)) >> (a0 >> 0xd) + 0x1 == 0x1 ? 1 : 0);  /* 0x100ce1004 */
    if (((*(uint8_t *)(t_f24 + 0x34)) >> (a0 >> 0xd) + 0x1 == 0x1 ) goto L_100ce0fb8;  /* 0x100ce1014 */
    goto L_100ce1018;  /* 0x100ce1014 */
    return ((a0 >> 0xd) >= 0x0 ? 1 : 0) & 0x1;  /* 0x100ce1020 */
}

// ---- 0x100ce1024..0x100ce1434 (260 insns) ----
uint64_t sub_100ce1024(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_1204;
    uint64_t t_1238;
    uint64_t t_1240;
    uint64_t t_1350;
    uint64_t t_1384;
    uint64_t t_138c;
    uint64_t t_1430;
    uint64_t v8_11ec;
L_100ce1024:;
    *(uint64_t *)(frame + 0x144) = 0x101d7b730;  /* 0x100ce104c */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ce1060 */
    *(uint64_t *)(frame + 0x134) = 0x101d7b740;  /* 0x100ce1070 */
    *(uint64_t *)(frame + 0x124) = 0x101d7b750;  /* 0x100ce107c */
    *(uint64_t *)(frame + 0x114) = 0x101d7b760;  /* 0x100ce1088 */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100ce1094 */
    *(uint64_t *)(frame + 0x100) = 0xb08;  /* 0x100ce109c */
    *(uint64_t *)(frame + 0xf4) = 0x101d7b770;  /* 0x100ce10a8 */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100ce10ac */
    *(uint64_t *)(frame + 0xe0) = 0xb0a;  /* 0x100ce10b4 */
    *(uint64_t *)(frame + 0xd4) = 0x101d6cae0;  /* 0x100ce10b8 */
    *(uint64_t *)(frame + 0xd0) = 0xb0b;  /* 0x100ce10c0 */
    *(uint64_t *)(frame + 0xc4) = 0x101d7b780;  /* 0x100ce10cc */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100ce10d0 */
    *(uint64_t *)(frame + 0xb0) = 0xb0d;  /* 0x100ce10d8 */
    *(uint64_t *)(frame + 0xa4) = 0x101d7b790;  /* 0x100ce10e4 */
    *(uint64_t *)(frame + 0x94) = 0x101d7b7a0;  /* 0x100ce10f0 */
    *(uint64_t *)(frame + 0x84) = 0x101d7b7b0;  /* 0x100ce10fc */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100ce1100 */
    *(uint64_t *)(frame + 0x70) = 0xb11;  /* 0x100ce1108 */
    *(uint64_t *)(frame + 0x64) = 0x101d7b7c0;  /* 0x100ce1114 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100ce1118 */
    *(uint64_t *)(frame + 0x50) = 0xb13;  /* 0x100ce1120 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100ce1124 */
    *(uint64_t *)(frame + 0x40) = 0xb14;  /* 0x100ce112c */
    *(uint64_t *)(frame + 0x34) = 0x101d7b7d0;  /* 0x100ce1138 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100ce113c */
    *(uint64_t *)(frame + 0x20) = 0xb16;  /* 0x100ce1144 */
    *(uint64_t *)(frame + 0x14) = 0x101d7b7e0;  /* 0x100ce1150 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce1154 */
    *(uint64_t *)(frame + 0x0) = 0xb18;  /* 0x100ce115c */
    if (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ) goto L_100ce1168;  /* 0x100ce1164 */
    goto L_100ce1430;  /* 0x100ce1164 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(a0)) < a1 ? 1 : 0);  /* 0x100ce1174 */
    if (((*(uint32_t *)(a0)) < a1 ) goto L_100ce1188;  /* 0x100ce1184 */
    goto L_100ce1418;  /* 0x100ce1184 */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0 + 0x4)) < a1 ? 1 : 0);  /* 0x100ce1198 */
    if (((*(uint32_t *)(a0 + 0x4)) < a1 ) goto L_100ce11c8;  /* 0x100ce11a8 */
    goto L_100ce11ac;  /* 0x100ce11a8 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0)) < a1 ? 1 : 0);  /* 0x100ce11b4 */
    if (((*(uint32_t *)(a0)) < a1 ) goto L_100ce1294;  /* 0x100ce11c4 */
    goto L_100ce12f0;  /* 0x100ce11c4 */
    *(uint64_t *)(frame + 0x110) = ((dispatch_table_101d7b780[((*(uint32_t *)(a0)) < a1 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100ce11d0 */
    if (((dispatch_table_101d7b780[((*(uint32_t *)(a0)) < a1 ? 1 : 0)]) == 0x0 ) goto L_100ce11f4;  /* 0x100ce11e0 */
    goto L_100ce11e4;  /* 0x100ce11e0 */
    uint64_t v8_11ec = (dispatch_table_101d7b780[((*(uint32_t *)(a0)) < a1 ? 1 : 0)]) + (dispatch_table_101d7b780[((*(uint32_t *)(a0)) < a1 ? 1 : 0)]) cinc lt;  /* 0x100ce11ec */
    goto L_100ce11f8;  /* 0x100ce11f0 */
L_100ce11f4:;
L_100ce11f8:;
    uint64_t t_1204 = sub_100d7dc8c((0x8 > a1 ? 0x8 : a1) sbfiz 0x2, a1, a2, a3, a4, a5);  /* 0x100ce1204 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100ce1218 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100ce126c;  /* 0x100ce1228 */
    goto L_100ce122c;  /* 0x100ce1228 */
    uint64_t t_1238 = (uint64_t)_memcpy(t_1204, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2);  /* 0x100ce1238 */
    uint64_t t_1240 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100ce1240 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > a1 ? 0x8 : a1);  /* 0x100ce1248 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0)) < a1 ? 1 : 0);  /* 0x100ce1258 */
    if (((*(uint32_t *)(a0)) < a1 ) goto L_100ce1294;  /* 0x100ce1268 */
    goto L_100ce12f0;  /* 0x100ce1268 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > a1 ? 0x8 : a1);  /* 0x100ce1270 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0)) < a1 ? 1 : 0);  /* 0x100ce1280 */
    if (((*(uint32_t *)(a0)) < a1 ) goto L_100ce1294;  /* 0x100ce1290 */
    goto L_100ce12f0;  /* 0x100ce1290 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8) + *(uint32_t *)(a0)) = -1082130432;  /* 0x100ce12a4 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0)) + 0x1 == a1 ? 1 : 0);  /* 0x100ce12b4 */
    if (((*(uint32_t *)(a0)) + 0x1 == a1 ) goto L_100ce12f0;  /* 0x100ce12c4 */
    goto L_100ce12c8;  /* 0x100ce12c4 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8) + (*(uint32_t *)(a0)) + 0x1) = -1082130432;  /* 0x100ce12cc */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0)) + 0x1 + 0x1 == a1 ? 1 : 0);  /* 0x100ce12dc */
    if (((*(uint32_t *)(a0)) + 0x1 + 0x1 == a1 ) goto L_100ce12f0;  /* 0x100ce12ec */
    goto L_100ce12c8;  /* 0x100ce12ec */
    *(uint64_t *)(a0) = a1;  /* 0x100ce12f0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x24)) < a1 ? 1 : 0);  /* 0x100ce1300 */
    if (((*(uint32_t *)(a0 + 0x24)) < a1 ) goto L_100ce1314;  /* 0x100ce1310 */
    goto L_100ce1398;  /* 0x100ce1310 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x24)) == 0x0 ? 1 : 0);  /* 0x100ce131c */
    if (((*(uint32_t *)(a0 + 0x24)) == 0x0 ) goto L_100ce1340;  /* 0x100ce132c */
    goto L_100ce1330;  /* 0x100ce132c */
    goto L_100ce1344;  /* 0x100ce133c */
L_100ce1340:;
L_100ce1344:;
    uint64_t t_1350 = sub_100d7dc8c((0x8 > a1 ? 0x8 : a1) sbfiz 0x1, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100ce1350 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100ce1364 */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100ce1390;  /* 0x100ce1374 */
    goto L_100ce1378;  /* 0x100ce1374 */
    uint64_t t_1384 = (uint64_t)_memcpy(t_1350, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x1);  /* 0x100ce1384 */
    uint64_t t_138c = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x1, a3, a4, a5);  /* 0x100ce138c */
    *(uint64_t *)(a0 + 0x24) = (0x8 > a1 ? 0x8 : a1);  /* 0x100ce1394 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x20)) < a1 ? 1 : 0);  /* 0x100ce13a4 */
    if (((*(int32_t *)(a0 + 0x20)) < a1 ) goto L_100ce13b8;  /* 0x100ce13b4 */
    goto L_100ce1414;  /* 0x100ce13b4 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x28) + *(int32_t *)(a0 + 0x20)) = 0xffff;  /* 0x100ce13c8 */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)(a0 + 0x20)) + 0x1 == a1 ? 1 : 0);  /* 0x100ce13d8 */
    if (((*(int32_t *)(a0 + 0x20)) + 0x1 == a1 ) goto L_100ce1414;  /* 0x100ce13e8 */
    goto L_100ce13ec;  /* 0x100ce13e8 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x28) + (*(int32_t *)(a0 + 0x20)) + 0x1) = 0xffff;  /* 0x100ce13f0 */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)(a0 + 0x20)) + 0x1 + 0x1 == a1 ? 1 : 0);  /* 0x100ce1400 */
    if (((*(int32_t *)(a0 + 0x20)) + 0x1 + 0x1 == a1 ) goto L_100ce1414;  /* 0x100ce1410 */
    goto L_100ce13ec;  /* 0x100ce1410 */
    *(uint64_t *)(a0 + 0x20) = a1;  /* 0x100ce1414 */
    return t_138c;  /* 0x100ce142c */
    uint64_t t_1430 = sub_10176d6e0(t_138c, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x1, a3, a4, a5);  /* 0x100ce1430 */
}

// ---- 0x100ce1434..0x100ce15b0 (95 insns) ----
uint64_t sub_100ce1434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_1568;
    uint64_t t_15a8;
    uint64_t t_15ac;
L_100ce1434:;
    /* 0x100ce1450: fmov s8, s0 */
    *(uint64_t *)(frame + 0x54) = 0x101d7b7f0;  /* 0x100ce1460 */
    *(uint64_t *)(frame + 0x50) = (a2 == 0x0 ? 1 : 0);  /* 0x100ce1470 */
    *(uint64_t *)(frame + 0x44) = 0x101d7b800;  /* 0x100ce147c */
    *(uint64_t *)(frame + 0x34) = 0x101d7b810;  /* 0x100ce1488 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100ce1494 */
    *(uint64_t *)(frame + 0x20) = 0xb1d;  /* 0x100ce149c */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce14a0 */
    *(uint64_t *)(frame + 0x10) = 0xb1e;  /* 0x100ce14a8 */
    *(uint64_t *)(frame + 0x4) = 0x101d7b820;  /* 0x100ce14b4 */
    if ((a2 == 0x0 ) goto L_100ce1514;  /* 0x100ce14bc */
    goto L_100ce14c0;  /* 0x100ce14bc */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((*(uint64_t *)(a1 + 0x58)) + 0x20)) < 0x1 ? 1 : 0);  /* 0x100ce14d0 */
    if (((*(uint32_t *)((*(uint64_t *)(a1 + 0x58)) + 0x20)) < 0x1 ) goto L_100ce15ac;  /* 0x100ce14e0 */
    goto L_100ce14e4;  /* 0x100ce14e0 */
    /* 0x100ce14f0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(a1 + 0x58)) + 0x20)) != 0x1 ? 1 : 0);  /* 0x100ce14f8 */
    if (((*(uint32_t *)((*(uint64_t *)(a1 + 0x58)) + 0x20)) != 0x1 ) goto L_100ce1518;  /* 0x100ce1508 */
    goto L_100ce150c;  /* 0x100ce1508 */
    /* 0x100ce150c: fmov s0, #1.00000000 */
    goto L_100ce1520;  /* 0x100ce1510 */
L_100ce1514:;
    goto L_100ce1560;  /* 0x100ce1514 */
L_100ce1518:;
    /* 0x100ce151c: fdiv s0, s1, s0 */
L_100ce1520:;
    /* 0x100ce1524: fmul s1, s0, s1 */
    /* 0x100ce1528: fmul s0, s0, s2 */
    /* 0x100ce152c: fcmp s0, s8 */
    /* 0x100ce1530: fcsel s0, s0, s8, mi */
    /* 0x100ce1534: fcmp s1, s8 */
    /* 0x100ce1538: fcsel s0, s1, s0, gt */
    /* 0x100ce1540: fmov s1, #0.50000000 */
    /* 0x100ce1544: fadd s1, s0, s1 */
    /* 0x100ce1548: fcvtzs s1, s1 */
    /* 0x100ce154c: scvtf s1, s1 */
    /* 0x100ce1554: fcsel s0, s1, s0, ne */
    /* 0x100ce155c: fadd s8, s1, s0 */
L_100ce1560:;
    uint64_t t_1568 = sub_100ce1024(a1, a3 + (*(uint32_t *)(a2 + 0x60)), a2, a3, a4, a5);  /* 0x100ce1568 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a1)) > a3 ? 1 : 0);  /* 0x100ce1578 */
    if (((*(uint32_t *)(a1)) > a3 ) goto L_100ce158c;  /* 0x100ce1588 */
    goto L_100ce15a8;  /* 0x100ce1588 */
    *(uint64_t *)(*(uint64_t *)(a1 + 0x8) + a3) = *(uint32_t *)(a2 + 0x60);  /* 0x100ce1590 */
    return t_1568;  /* 0x100ce15a4 */
    uint64_t t_15a8 = sub_10176e2b4(t_1568, a3 + (*(uint32_t *)(a2 + 0x60)), a2, a3, a4, a5);  /* 0x100ce15a8 */
    uint64_t t_15ac = sub_10176def4(t_15a8, a3 + (*(uint32_t *)(a2 + 0x60)), a2, a3, a4, a5);  /* 0x100ce15ac */
}

// ---- 0x100ce15b0..0x100ce17a0 (124 insns) ----
uint64_t sub_100ce15b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_1688;
    uint64_t t_16c8;
    uint64_t t_16e8;
    uint64_t t_1750;
    uint64_t t_179c;
    uint64_t v10_16a4;
    uint64_t v5_16b0;
L_100ce15b0:;
    *(uint64_t *)(frame + 0x74) = 0x101d7b830;  /* 0x100ce15e0 */
    /* ldr w10, [x21 + 0x1c] (untracked base) */
    *(uint64_t *)(frame + 0x70) = ((*(uint16_t *)(a4)) + (*(uint16_t *)(a4 + 0x4)) > x0 ? 1 : 0);  /* 0x100ce1604 */
    *(uint64_t *)(frame + 0x24) = 0x101d7b840;  /* 0x100ce1610 */
    *(uint64_t *)(frame + 0x14) = 0x101d7b850;  /* 0x100ce161c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce1628 */
    *(uint64_t *)(frame + 0x0) = 0xb25;  /* 0x100ce1630 */
    if (((*(uint16_t *)(a4)) + (*(uint16_t *)(a4 + 0x4)) > x0 ) goto L_100ce179c;  /* 0x100ce1638 */
    goto L_100ce163c;  /* 0x100ce1638 */
    /* ldr w9, [x21 + 0x20] (untracked base) */
    *(uint64_t *)(frame + 0x20) = ((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ? 1 : 0);  /* 0x100ce165c */
    if (((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ) goto L_100ce179c;  /* 0x100ce166c */
    goto L_100ce1670;  /* 0x100ce166c */
    uint64_t t_1688 = sub_100c608c0(x21, *(uint16_t *)(a4), *(uint16_t *)(a4 + 0x2), a3, a4, a5);  /* 0x100ce1688 */
    /* ldp w4, [x21 + 0x18] (untracked base) */
    /* ldr w9, [x21 + 0x24] (untracked base) */
    uint64_t v10_16a4 = (x0 | ~ (dispatch_table_101d7b840[((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ? 1 : 0)])) * (x0 & ~ (dispatch_table_101d7b840[((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ? 1 : 0)]));  /* 0x100ce16a4 */
    uint64_t v5_16b0 = (x0 | (dispatch_table_101d7b840[((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ? 1 : 0)])) madd (x0 & (dispatch_table_101d7b840[((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ? 1 : 0)]));  /* 0x100ce16b0 */
    uint64_t t_16c8 = sub_100c5ff48(a5, a6, a7, t_1688, x0, v5_16b0);  /* 0x100ce16c8 */
    *(uint64_t *)(frame + 0x2c) = a0;  /* 0x100ce16d0 */
    *(uint64_t *)(frame + 0x34) = *(uint64_t *)(a1 + 0x58);  /* 0x100ce16d0 */
    uint64_t t_16e8 = sub_100c608c0(x21, *(uint16_t *)(a4), *(uint16_t *)(a4 + 0x2), t_1688, x0, v5_16b0);  /* 0x100ce16e8 */
    *(uint64_t *)(frame + 0x54) = t_16e8;  /* 0x100ce16ec */
    /* ldp w8, [x21 + 0x18] (untracked base) */
    /* ldr w10, [x21 + 0x24] (untracked base) */
    *(uint64_t *)(frame + 0x5c) = x0;  /* 0x100ce1714 */
    *(uint64_t *)(frame + 0x64) = (x0 | x0) madd (x0 & x0);  /* 0x100ce1714 */
    *(uint64_t *)(frame + 0x64) = *(uint16_t *)(a4 + 0x4);  /* 0x100ce1720 */
    *(uint64_t *)(frame + 0x6c) = *(uint16_t *)(a4 + 0x6);  /* 0x100ce1720 */
    /* 0x100ce1728: fmov s1, #1.00000000 */
    /* 0x100ce172c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x10) = ((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) != x0 ? 1 : 0);  /* 0x100ce1734 */
    if (((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) != x0 ) goto L_100ce174c;  /* 0x100ce1744 */
    goto L_100ce1748;  /* 0x100ce1744 */
    goto L_100ce175c;  /* 0x100ce1748 */
L_100ce174c:;
    uint64_t t_1750 = sub_100c60408(sp + (*(uint32_t *)(a2 + 0x6c)), *(uint16_t *)(a4), *(uint16_t *)(a4 + 0x2), t_1688, *(uint16_t *)(a4 + 0x4), *(uint16_t *)(a4 + 0x6));  /* 0x100ce1750 */
L_100ce175c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ce1798;  /* 0x100ce1790 */
L_100ce1794:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ce1794 */
L_100ce1798:;
    goto L_100c60c68;  /* 0x100ce1798 */
L_100ce179c:;
    uint64_t t_179c = sub_10176e67c(a0, x21, *(uint16_t *)(a4), *(uint16_t *)(a4 + 0x2), *(uint16_t *)(a4 + 0x4), *(uint16_t *)(a4 + 0x6));  /* 0x100ce179c */
}

// ---- 0x100ce17a0..0x100ce2034 (549 insns) ----
uint64_t sub_100ce17a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t t_1a2c;
    uint64_t t_1a68;
    uint64_t t_1afc;
    uint64_t t_1b28;
    uint64_t t_1b5c;
    uint64_t t_1b8c;
    uint64_t t_1b9c;
    uint64_t t_1bfc;
    uint64_t t_1c0c;
    uint64_t t_1c44;
    uint64_t t_1c84;
    uint64_t t_1d20;
    uint64_t t_1f3c;
    uint64_t t_1f54;
    uint64_t t_1fcc;
    uint64_t t_1ffc;
    uint64_t t_202c;
    uint64_t t_2030;
    uint64_t v10_1e60;
    uint64_t v24_1ec0;
    uint64_t v8_1cf0;
    uint64_t v8_1d9c;
    uint64_t v8_1dc0;
    uint64_t v8_1ed0;
    uint64_t v8_1f0c;
L_100ce17a0:;
    *(uint64_t *)(frame + 0x284) = 0x101d7b860;  /* 0x100ce17d8 */
    /* ldrb w9, [x20 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x280) = x0;  /* 0x100ce17f0 */
    *(uint64_t *)(frame + 0x244) = 0x101d7b870;  /* 0x100ce17fc */
    *(uint64_t *)(frame + 0x234) = 0x101d7b880;  /* 0x100ce1808 */
    *(uint64_t *)(frame + 0x224) = 0x101d7b890;  /* 0x100ce1814 */
    *(uint64_t *)(frame + 0x214) = 0x101d6cae0;  /* 0x100ce1820 */
    *(uint64_t *)(frame + 0x210) = 0xb4d;  /* 0x100ce1828 */
    *(uint64_t *)(frame + 0x204) = 0x101d7b8a0;  /* 0x100ce1834 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d6cae0;  /* 0x100ce1838 */
    *(uint64_t *)(frame + 0x1f0) = 0xb2c;  /* 0x100ce1840 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d7b8b0;  /* 0x100ce184c */
    *(uint64_t *)(frame + 0x1d4) = 0x101d7b8c0;  /* 0x100ce1858 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d7b8d0;  /* 0x100ce1864 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d7b8e0;  /* 0x100ce1870 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d7b8f0;  /* 0x100ce187c */
    *(uint64_t *)(frame + 0x194) = 0x101d6cae0;  /* 0x100ce1880 */
    *(uint64_t *)(frame + 0x190) = 0xb33;  /* 0x100ce1888 */
    *(uint64_t *)(frame + 0x184) = 0x101d7b900;  /* 0x100ce1894 */
    *(uint64_t *)(frame + 0x174) = 0x101d7b910;  /* 0x100ce18a0 */
    *(uint64_t *)(frame + 0x164) = 0x101d7b920;  /* 0x100ce18ac */
    *(uint64_t *)(frame + 0x154) = 0x101d6cae0;  /* 0x100ce18b0 */
    *(uint64_t *)(frame + 0x150) = 0xb37;  /* 0x100ce18b8 */
    *(uint64_t *)(frame + 0x144) = 0x101d7b930;  /* 0x100ce18c4 */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100ce18c8 */
    *(uint64_t *)(frame + 0x130) = 0xb39;  /* 0x100ce18d0 */
    *(uint64_t *)(frame + 0x124) = 0x101d7b940;  /* 0x100ce18dc */
    *(uint64_t *)(frame + 0x114) = 0x101d7b950;  /* 0x100ce18e8 */
    *(uint64_t *)(frame + 0x104) = 0x101d7b960;  /* 0x100ce18f4 */
    *(uint64_t *)(frame + 0xf4) = 0x101d7b970;  /* 0x100ce1900 */
    *(uint64_t *)(frame + 0xe4) = 0x101d7b980;  /* 0x100ce190c */
    *(uint64_t *)(frame + 0xd4) = 0x101d7b990;  /* 0x100ce1918 */
    *(uint64_t *)(frame + 0xc4) = 0x101d7b9a0;  /* 0x100ce1924 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100ce1928 */
    *(uint64_t *)(frame + 0xb0) = 0xb4d;  /* 0x100ce192c */
    *(uint64_t *)(frame + 0xa0) = 0xb44;  /* 0x100ce1934 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100ce1940 */
    *(uint64_t *)(frame + 0x94) = 0x101d7b9b0;  /* 0x100ce1944 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100ce1948 */
    *(uint64_t *)(frame + 0x80) = 0xb4d;  /* 0x100ce194c */
    *(uint64_t *)(frame + 0x74) = 0x101d7b9c0;  /* 0x100ce1958 */
    *(uint64_t *)(frame + 0x64) = 0x101d7b9d0;  /* 0x100ce1964 */
    *(uint64_t *)(frame + 0x54) = 0x101d7b9e0;  /* 0x100ce1970 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100ce1974 */
    *(uint64_t *)(frame + 0x40) = 0xb48;  /* 0x100ce197c */
    *(uint64_t *)(frame + 0x34) = 0x101d7b9f0;  /* 0x100ce1988 */
    *(uint64_t *)(frame + 0x24) = 0x101d7ba00;  /* 0x100ce1994 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce1998 */
    *(uint64_t *)(frame + 0x10) = 0xb4d;  /* 0x100ce199c */
    goto *(dispatch_101d7b860[x0]);  /* table 101d7b860, 64 entries; first: 0x100ce19a8, 0x100ce19d4, 0x100ce19d4, 0x100ce1a38, 0x100ce2004, 0x100ce19f8 ... */  /* 0x100ce19a4 */
    /* ldr w8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x240) = ((x0 + (x0 | 0x4)) == 0x1 ? 1 : 0);  /* 0x100ce19c0 */
    if (((x0 + (x0 | 0x4)) == 0x1 ) goto L_100ce1a38;  /* 0x100ce19d0 */
    goto L_100ce19d4;  /* 0x100ce19d0 */
    *(uint64_t *)(frame + 0x230) = ((*(uint32_t *)(a0 + 0x40)) == 0x1 ? 1 : 0);  /* 0x100ce19e4 */
    if (((*(uint32_t *)(a0 + 0x40)) == 0x1 ) goto L_100ce19f8;  /* 0x100ce19f4 */
    goto L_100ce2004;  /* 0x100ce19f4 */
    *(uint64_t *)(frame + 0x220) = ((*(uint32_t *)(a0 + 0x4c)) + (*(uint32_t *)(a0 + 0x4c)) | 0x8000000 == 0x1 ? 1 : 0);  /* 0x100ce1a14 */
    if (((*(uint32_t *)(a0 + 0x4c)) + (*(uint32_t *)(a0 + 0x4c)) | 0x8000000 == 0x1 ) goto L_100ce1a28;  /* 0x100ce1a24 */
    goto L_100ce2004;  /* 0x100ce1a24 */
    uint64_t t_1a2c = sub_100cec34c(a0, a1, a2, a3, a4, a5);  /* 0x100ce1a2c */
L_100ce1a30:;
    goto L_100ce2004;  /* 0x100ce1a34 */
L_100ce1a38:;
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)(x21 + 0x38)) == 0x0 ? 1 : 0);  /* 0x100ce1a48 */
    *(uint64_t *)(frame + 0x4) = a2;  /* 0x100ce1a54 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100ce1a58 */
    if (((*(uint32_t *)(x21 + 0x38)) == 0x0 ) goto L_100ce1a94;  /* 0x100ce1a60 */
    goto L_100ce1a64;  /* 0x100ce1a60 */
    uint64_t t_1a68 = sub_100d8374c(x21, a1, a1, a3, a4, a5);  /* 0x100ce1a68 */
    /* ldrh w8, [x21 + 0x30] (untracked base) */
    *(uint64_t *)(frame + 0x1e0) = (x0 == t_1a68 ? 1 : 0);  /* 0x100ce1a80 */
    if ((x0 == t_1a68 ) goto L_100ce1ab8;  /* 0x100ce1a90 */
    goto L_100ce1ca8;  /* 0x100ce1a90 */
    /* ldrh w8, [x21 + 0x30] (untracked base) */
    *(uint64_t *)(frame + 0x1e0) = (x0 == a1 ? 1 : 0);  /* 0x100ce1aa0 */
    if ((x0 == a1 ) goto L_100ce1ab8;  /* 0x100ce1ab4 */
    goto L_100ce1ca8;  /* 0x100ce1ab4 */
    /* ldrb w8, [x21 + 0x35] (untracked base) */
    *(uint64_t *)(frame + 0x1d0) = x0;  /* 0x100ce1abc */
    goto *(dispatch_101d7b8c0[x0]);  /* table 101d7b8c0, 64 entries; first: 0x100ce1ca8, 0x100ce1ad0, 0x100ce1af4, 0x100ce1d20, 0x100ce1b50, 0x100ce1b20 ... */  /* 0x100ce1acc */
    /* ldrh w8, [x22 + 0x30] (untracked base) */
    *(uint64_t *)(frame + 0x1c0) = (x0 == 0x0 ? 1 : 0);  /* 0x100ce1ae0 */
    if ((x0 == 0x0 ) goto L_100ce1d20;  /* 0x100ce1af0 */
    goto L_100ce1af4;  /* 0x100ce1af0 */
    uint64_t t_1afc = sub_100ce2034(a0, 0x2e, a2, a3, a4, a5);  /* 0x100ce1afc */
    *(uint64_t *)(frame + 0x1b0) = (t_1afc == 0x0 ? 1 : 0);  /* 0x100ce1b0c */
    if ((t_1afc == 0x0 ) goto L_100ce1b20;  /* 0x100ce1b1c */
    goto L_100ce1b50;  /* 0x100ce1b1c */
    uint64_t t_1b28 = sub_100ce2034(a0, 0xff0e, a2, a3, a4, a5);  /* 0x100ce1b28 */
    *(uint64_t *)(frame + 0x1a0) = (t_1b28 == 0x0 ? 1 : 0);  /* 0x100ce1b3c */
    if ((t_1b28 == 0x0 ) goto L_100ce1ca8;  /* 0x100ce1b4c */
    goto L_100ce1b50;  /* 0x100ce1b4c */
    uint64_t t_1b5c = sub_100ca0f48(x20, *(uint32_t *)(t_1b28 + 0x28), a2, a3, a4, a5);  /* 0x100ce1b5c */
    /* 0x100ce1b68: fsub s0, s0, s1 */
    /* 0x100ce1b6c: fmov s1, #1.00000000 */
    /* 0x100ce1b70: fadd s8, s0, s1 */
    uint64_t t_1b8c = sub_100c9f8a4(x20, (*(uint16_t *)(t_1b5c + 0x4)) + (*(uint16_t *)(t_1b5c + 0x4)) + (*(uint32_t *)(t_1b28 + 0x8)), *(uint16_t *)(t_1b5c + 0x6), *(uint32_t *)(t_1b28 + 0x8), a4, a5);  /* 0x100ce1b8c */
    uint64_t t_1b9c = sub_100ca0f48(x20, t_1b8c, *(uint16_t *)(t_1b5c + 0x6), *(uint32_t *)(t_1b28 + 0x8), a4, a5);  /* 0x100ce1b9c */
    *(uint64_t *)(frame + 0x264) = 0;  /* 0x100ce1ba4 */
    *(uint64_t *)(frame + 0x26c) = 0;  /* 0x100ce1ba4 */
    /* ldrh w8, [x22 + 0x30] (untracked base) */
    /* 0x100ce1bb4: fmov s2, #3.00000000 */
    /* 0x100ce1bb8: fmadd s2, s8, s2, s1 */
    /* 0x100ce1bbc: fmov s3, #-1.00000000 */
    /* 0x100ce1bc0: fadd s2, s2, s3 */
    /* 0x100ce1bc4: fcmp s0, s2 */
    /* 0x100ce1bc8: fcsel s0, s0, s2, ge */
    *(uint64_t *)(frame + 0x254) = *(uint32_t *)(t_1b28 + 0x8);  /* 0x100ce1bcc */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)(t_1b28 + 0x8);  /* 0x100ce1bd0 */
    *(uint64_t *)(frame + 0x25c) = *(uint32_t *)(t_1b28 + 0x14);  /* 0x100ce1bd8 */
    *(uint64_t *)(frame + 0x264) = *(uint32_t *)(t_1b28 + 0x14);  /* 0x100ce1bd8 */
    *(uint64_t *)(frame + 0x24c) = (*(uint32_t *)(t_1b28 + 0x14)) | x0;  /* 0x100ce1be4 */
    *(uint64_t *)(frame + 0x274) = t_1b8c;  /* 0x100ce1be8 */
    uint64_t t_1bfc = sub_100ca1bb8(x20, a0, *(uint32_t *)(t_1b28 + 0x14), fp - (*(uint32_t *)(t_1b28 + 0x14)), a4, a5);  /* 0x100ce1bfc */
    uint64_t t_1c0c = sub_100ca0f48(x20, *(uint32_t *)(t_1b28 + 0x28), *(uint32_t *)(t_1b28 + 0x14), fp - (*(uint32_t *)(t_1b28 + 0x14)), a4, a5);  /* 0x100ce1c0c */
L_100ce1c1c:;
    uint64_t t_1c44 = sub_100c6094c(*(uint32_t *)(t_1b28 + 0x28), *(uint16_t *)(t_1c0c), *(uint16_t *)(t_1c0c + 0x2), *(uint32_t *)(t_1b28 + 0x28), (*(uint16_t *)(t_1b9c)) + (*(uint32_t *)(t_1b28 + 0x14)) madd (*(uint16_t *)(t_1c0c + 0x4)), *(uint16_t *)(t_1b9c + 0x2));  /* 0x100ce1c44 */
    *(uint64_t *)(frame + 0x180) = ((*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1c50 */
    if (((*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x14)) ) goto L_100ce1c6c;  /* 0x100ce1c60 */
    goto L_100ce1c64;  /* 0x100ce1c60 */
    goto L_100ce1c1c;  /* 0x100ce1c68 */
L_100ce1c6c:;
    uint64_t t_1c84 = sub_100c60c68(x20, *(uint32_t *)(t_1b28 + 0x28), *(uint16_t *)(t_1b9c), *(uint16_t *)(t_1b9c + 0x2), *(uint16_t *)(t_1b9c + 0x4), *(uint16_t *)(t_1b9c + 0x6));  /* 0x100ce1c84 */
    *(uint64_t *)(frame + 0x170) = (t_1bfc == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1c90 */
    if ((t_1bfc == (*(uint32_t *)(t_1b28 + 0x14)) ) goto L_100ce1ca8;  /* 0x100ce1ca4 */
    goto L_100ce2004;  /* 0x100ce1ca4 */
    /* ldrsw x8, [x21 + 0x20] (untracked base) */
    *(uint64_t *)(frame + 0x160) = (x0 == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1cb8 */
    if ((x0 == (*(uint32_t *)(t_1b28 + 0x14)) ) goto L_100ce1eec;  /* 0x100ce1cc8 */
    goto L_100ce1ccc;  /* 0x100ce1cc8 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1ce8 */
    uint64_t v8_1cf0 = dispatch_table_101d7b930[((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0)];  /* 0x100ce1cf0 */
    goto *(v8_1cf0);  /* unresolved indirect jump */  /* 0x100ce1cf8 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(t_1b9c + 0x48)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1d0c */
    if (((*(uint64_t *)(t_1b9c + 0x48)) == (*(uint32_t *)(t_1b28 + 0x14)) ) goto L_100ce1d24;  /* 0x100ce1d1c */
    goto L_100ce1dec;  /* 0x100ce1d1c */
    uint64_t t_1d20 = sub_10176f734(t_1c84, *(uint32_t *)(t_1b28 + 0x28), a2, *(uint16_t *)(t_1b9c + 0x2), *(uint16_t *)(t_1b9c + 0x4), *(uint16_t *)(t_1b9c + 0x6));  /* 0x100ce1d20 */
    *(uint64_t *)(frame + 0xd0) = (a2 == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1d2c */
    if ((a2 == (*(uint32_t *)(t_1b28 + 0x14)) ) goto L_100ce1e6c;  /* 0x100ce1d3c */
    goto L_100ce1d40;  /* 0x100ce1d3c */
    /* indirect call through *(uint64_t *)((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) + 0x40) */  /* 0x100ce1d60 */
    *(uint64_t *)(frame + 0x90) = x20;  /* 0x100ce1d68 */
    goto *(dispatch_101d7b9b0[x20]);  /* table 101d7b9b0, 64 entries; first: 0x100ce1d7c, 0x100ce1fbc, 0x100ce1da8, 0x100ce1eec, 0x100ce2004, 0x100ce1f18 ... */  /* 0x100ce1d78 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(t_1b28 + 0x28)) + (*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x28)) + x0 ? 1 : 0);  /* 0x100ce1d94 */
    uint64_t v8_1d9c = dispatch_table_101d7b9c0[((*(uint32_t *)(t_1b28 + 0x28)) + (*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x28)) + x0 ? 1 : 0)];  /* 0x100ce1d9c */
    goto *(v8_1d9c);  /* unresolved indirect jump */  /* 0x100ce1da4 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1db8 */
    uint64_t v8_1dc0 = dispatch_table_101d7b930[((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0)];  /* 0x100ce1dc0 */
    goto *(v8_1dc0);  /* unresolved indirect jump */  /* 0x100ce1dc8 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(t_1b9c + 0x48)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1dd8 */
    if (((*(uint64_t *)(t_1b9c + 0x48)) == (*(uint32_t *)(t_1b28 + 0x14)) ) goto L_100ce1d24;  /* 0x100ce1de8 */
    goto L_100ce1dec;  /* 0x100ce1de8 */
    *(uint64_t *)(frame + 0x110) = ((*(uint16_t *)(*(uint64_t *)(t_1b9c + 0x48))) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1df8 */
    if (((*(uint16_t *)(*(uint64_t *)(t_1b9c + 0x48))) == (*(uint32_t *)(t_1b28 + 0x14)) ) goto L_100ce1d24;  /* 0x100ce1e08 */
    goto L_100ce1e0c;  /* 0x100ce1e08 */
    *(uint64_t *)(frame + 0x100) = ((*(uint16_t *)(*(uint64_t *)(t_1b9c + 0x48))) & (*(uint32_t *)(t_1b28 + 0x14)) > a1 ? 1 : 0);  /* 0x100ce1e18 */
    if (((*(uint16_t *)(*(uint64_t *)(t_1b9c + 0x48))) & (*(uint32_t *)(t_1b28 + 0x14)) > a1 ) goto L_100ce1e4c;  /* 0x100ce1e28 */
    goto L_100ce1e2c;  /* 0x100ce1e28 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint16_t *)((*(uint64_t *)(t_1b9c + 0x48)) + 0x2)) < a1 ? 1 : 0);  /* 0x100ce1e38 */
    if (((*(uint16_t *)((*(uint64_t *)(t_1b9c + 0x48)) + 0x2)) < a1 ) goto L_100ce1e4c;  /* 0x100ce1e48 */
    goto L_100ce1d7c;  /* 0x100ce1e48 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint16_t *)((*(uint64_t *)(t_1b9c + 0x48)) + 0x4)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1e58 */
    uint64_t v10_1e60 = dispatch_table_101d7b980[((*(uint16_t *)((*(uint64_t *)(t_1b9c + 0x48)) + 0x4)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0)];  /* 0x100ce1e60 */
    goto *(v10_1e60);  /* unresolved indirect jump */  /* 0x100ce1e68 */
    *(uint64_t *)(frame + 0x26c) = 0;  /* 0x100ce1e6c */
    /* 0x100ce1e70: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(fp - (*(uint32_t *)(t_1b28 + 0x14))) = *(uint32_t *)(t_1b28 + 0x14);  /* 0x100ce1e78 */
    *(uint64_t *)((fp - (*(uint32_t *)(t_1b28 + 0x14))) + 0x8) = *(uint32_t *)(t_1b28 + 0x14);  /* 0x100ce1e78 */
    *(uint64_t *)(frame + 0x274) = *(uint32_t *)(t_1b28 + 0x14);  /* 0x100ce1e80 */
    /* indirect call through *(uint64_t *)((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) + 0x40) */  /* 0x100ce1ea4 */
    *(uint64_t *)(frame + 0xc0) = x20;  /* 0x100ce1ea8 */
    goto *(dispatch_101d7b9a0[x20]);  /* table 101d7b9a0, 64 entries; first: 0x100ce1ebc, 0x100ce1fd4, 0x100ce1d7c, 0x100ce1fbc, 0x100ce1da8, 0x100ce1eec ... */  /* 0x100ce1eb8 */
    uint64_t v24_1ec0 = (t_1bfc + (*(uint64_t *)((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) + 0x48))) + (*(uint64_t *)((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) + 0x48));  /* 0x100ce1ec0 */
    uint64_t v8_1ed0 = ((*(uint32_t *)(t_1b28 + 0x28)) + (*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x28)) + x0 ? 1 : 0);  /* 0x100ce1ed0 */
    *(uint64_t *)(frame + 0x70) = v8_1ed0;  /* 0x100ce1ed4 */
    goto *(dispatch_101d7b9c0[v8_1ed0]);  /* table 101d7b9c0, 64 entries; first: 0x100ce1da8, 0x100ce1eec, 0x100ce2004, 0x100ce1f18, 0x100ce1f40, 0x100ce1f38 ... */  /* 0x100ce1ee8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x4c)) | (*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1f04 */
    uint64_t v8_1f0c = dispatch_table_101d7b9d0[((*(uint32_t *)(a0 + 0x4c)) | (*(uint32_t *)(t_1b28 + 0x14)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0)];  /* 0x100ce1f0c */
    goto *(v8_1f0c);  /* unresolved indirect jump */  /* 0x100ce1f14 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x40)) == (*(uint32_t *)(t_1b28 + 0x14)) ? 1 : 0);  /* 0x100ce1f24 */
    if (((*(uint32_t *)(a0 + 0x40)) == (*(uint32_t *)(t_1b28 + 0x14)) ) goto L_100ce1f38;  /* 0x100ce1f34 */
    goto L_100ce1f40;  /* 0x100ce1f34 */
    uint64_t t_1f3c = sub_100cec34c(a0, t_1b9c, a2, t_1bfc + (*(uint64_t *)((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) + 0x48)), a1 & (*(uint32_t *)(t_1b28 + 0x14)), fp - (*(uint32_t *)(t_1b28 + 0x14)));  /* 0x100ce1f3c */
    uint64_t t_1f54 = sub_100ce1024(a0, (a1 & (*(uint32_t *)(t_1b28 + 0x14))) + (a1 & (*(uint32_t *)(t_1b28 + 0x14))) | (*(uint32_t *)(t_1b28 + 0x14)), a2, t_1bfc + (*(uint64_t *)((*(uint32_t *)(t_1b28 + 0x14)) + (*(uint32_t *)(t_1b28 + 0x14)) + 0x48)), a1 & (*(uint32_t *)(t_1b28 + 0x14)), fp - (*(uint32_t *)(t_1b28 + 0x14)));  /* 0x100ce1f54 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0)) > a1 ? 1 : 0);  /* 0x100ce1f64 */
    if (((*(uint32_t *)(a0)) > a1 ) goto L_100ce1f78;  /* 0x100ce1f74 */
    goto L_100ce202c;  /* 0x100ce1f74 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8) + a1 & (*(uint32_t *)(a0 + 0x10))) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce1f84 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x20)) > (a1 & (*(uint32_t *)(t_1b28 + 0x14))) ? 1 : 0);  /* 0x100ce1f94 */
    if (((*(uint32_t *)(a0 + 0x20)) > (a1 & (*(uint32_t *)(t_1b28 + 0x14))) ) goto L_100ce1fa8;  /* 0x100ce1fa4 */
    goto L_100ce2030;  /* 0x100ce1fa4 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x28) + a1 & (*(uint32_t *)(a0 + 0x10))) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce1fb4 */
    goto L_100ce2004;  /* 0x100ce1fb8 */
L_100ce1fbc:;
    uint64_t t_1fcc = sub_100ce1434(t_1f54, a0, t_1b9c, a1 & (*(uint32_t *)(a2)), a1 & (*(uint32_t *)(t_1b28 + 0x14)), fp - (*(uint32_t *)(t_1b28 + 0x14)));  /* 0x100ce1fcc */
    goto L_100ce1a30;  /* 0x100ce1fd0 */
L_100ce1fd4:;
    /* 0x100ce1fe4: bfi w8, w21, #2, #4 */
    *(uint64_t *)(frame + 0x24c) = (*(uint32_t *)(t_1b28 + 0x14)) | x0 & (*(uint32_t *)(a2)) | a1;  /* 0x100ce1fe8 */
    uint64_t t_1ffc = sub_100ca1bb8(a1 & (*(uint32_t *)(t_1b28 + 0x14)), a0, t_1b9c, fp - (*(uint32_t *)(a2)), a1 & (*(uint32_t *)(t_1b28 + 0x14)), fp - (*(uint32_t *)(t_1b28 + 0x14)));  /* 0x100ce1ffc */
L_100ce2004:;
    return t_1ffc;  /* 0x100ce2028 */
    uint64_t t_202c = sub_10176ef58(t_1ffc, a0, t_1b9c, fp - (*(uint32_t *)(a2)), a1 & (*(uint32_t *)(t_1b28 + 0x14)), fp - (*(uint32_t *)(t_1b28 + 0x14)));  /* 0x100ce202c */
    uint64_t t_2030 = sub_10176f354(t_202c, a0, t_1b9c, fp - (*(uint32_t *)(a2)), a1 & (*(uint32_t *)(t_1b28 + 0x14)), fp - (*(uint32_t *)(t_1b28 + 0x14)));  /* 0x100ce2030 */
}

// ---- 0x100ce2034..0x100ce2210 (119 insns) ----
uint64_t sub_100ce2034(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_20e4;
    uint64_t v9_2114;
    uint64_t v9_2134;
    uint64_t v9_2154;
L_100ce2034:;
    *(uint64_t *)(frame + 0x64) = 0x101d7ba10;  /* 0x100ce2054 */
    *(uint64_t *)(frame + 0x60) = (a1 < (*(int32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ce2074 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100ce2078 */
    *(uint64_t *)(frame + 0x50) = 0xb4f;  /* 0x100ce2080 */
    *(uint64_t *)(frame + 0x44) = 0x101d7ba20;  /* 0x100ce208c */
    *(uint64_t *)(frame + 0x34) = 0x101d7ba30;  /* 0x100ce2098 */
    *(uint64_t *)(frame + 0x24) = 0x101d7ba40;  /* 0x100ce20a4 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce20a8 */
    *(uint64_t *)(frame + 0x10) = 0xb54;  /* 0x100ce20b0 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce20b4 */
    *(uint64_t *)(frame + 0x0) = 0xb54;  /* 0x100ce20b8 */
    if ((a1 < (*(int32_t *)(a0 + 0x20)) ) goto L_100ce2104;  /* 0x100ce20c0 */
    goto L_100ce20c4;  /* 0x100ce20c0 */
    *(uint64_t *)(a0 + 0x4c) = (*(uint32_t *)(a0 + 0x4c)) + (*(uint32_t *)(a0 + 0x4c)) ^ 0x8000000 - (*(uint32_t *)(a0 + 0x4c)) & 0xf7ffffff;  /* 0x100ce20d8 */
    uint64_t t_20e4 = sub_100ce17a0(a0, a1, 0x0, a3, a4, a5);  /* 0x100ce20e4 */
    *(uint64_t *)(a0 + 0x4c) = (*(uint32_t *)(a0 + 0x4c)) + (*(uint32_t *)(a0 + 0x4c)) | 0xf7ffffff + 0x1;  /* 0x100ce20fc */
    goto L_100ce2180;  /* 0x100ce2100 */
L_100ce2104:;
    uint64_t v9_2114 = ((-1) > (*(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x4c)) + (*(uint32_t *)(a0 + 0x4c)) | 0xf7ffffff + 0x1)) ? 1 : 0);  /* 0x100ce2114 */
    *(uint64_t *)(frame + 0x40) = v9_2114;  /* 0x100ce2118 */
    goto *(dispatch_101d7ba20[v9_2114]);  /* table 101d7ba20, 64 entries; first: 0x100ce212c, 0x100ce214c, 0x100ce216c, 0x100ce20c4, 0x100ce216c, 0x100ce217c ... */  /* 0x100ce2128 */
    uint64_t v9_2134 = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x4c)) + (*(uint32_t *)(a0 + 0x4c)) | 0xf7ffffff + 0x1)) == 0xffff ? 1 : 0);  /* 0x100ce2134 */
    *(uint64_t *)(frame + 0x30) = v9_2134;  /* 0x100ce2138 */
    goto *(dispatch_101d7ba30[v9_2134]);  /* table 101d7ba30, 64 entries; first: 0x100ce216c, 0x100ce20c4, 0x100ce216c, 0x100ce217c, 0x100ce2208, 0x100ce21dc ... */  /* 0x100ce2148 */
    uint64_t v9_2154 = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x4c)) + (*(uint32_t *)(a0 + 0x4c)) | 0xf7ffffff + 0x1)) == 0xfffe ? 1 : 0);  /* 0x100ce2154 */
    *(uint64_t *)(frame + 0x20) = v9_2154;  /* 0x100ce2158 */
    goto *(dispatch_101d7ba40[v9_2154]);  /* table 101d7ba40, 64 entries; first: 0x100ce216c, 0x100ce217c, 0x100ce2208, 0x100ce21dc, 0x100ce2200, 0x100ce2208 ... */  /* 0x100ce2168 */
    /* 0x100ce2174: umaddl x0, w8, w10, x9 */
    goto L_100ce2180;  /* 0x100ce2178 */
L_100ce217c:;
L_100ce2180:;
    return 0x0;  /* 0x100ce218c */
    *(uint64_t *)(frame + 0x84) = 0x101d7ba50;  /* 0x100ce219c */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x0)) > a1 ? 1 : 0);  /* 0x100ce21ac */
    *(uint64_t *)(frame + 0x74) = 0x101d7ba60;  /* 0x100ce21bc */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100ce21c8 */
    *(uint64_t *)(frame + 0x60) = 0xb57;  /* 0x100ce21d0 */
    if (((*(uint32_t *)(0x0)) > a1 ) goto L_100ce21dc;  /* 0x100ce21d8 */
    goto L_100ce2208;  /* 0x100ce21d8 */
    /* 0x100ce21e4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x0)) < a1 ? 1 : 0);  /* 0x100ce21ec */
    if (((*(uint32_t *)(0x0)) < a1 ) goto L_100ce2208;  /* 0x100ce21fc */
    goto L_100ce2200;  /* 0x100ce21fc */
    return 0x0;  /* 0x100ce2204 */
L_100ce2208:;
}

// ---- 0x100ce2210..0x100ce22f0 (56 insns) ----
uint64_t sub_100ce2210(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_22ac;
    uint64_t t_22c8;
    uint64_t v8_2290;
L_100ce2210:;
    *(uint64_t *)(frame + 0x34) = 0x101d7ba70;  /* 0x100ce2230 */
    /* 0x100ce2238: movi v1.2s, #0x43, lsl #24 */
    /* 0x100ce223c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x30) = (lt ? 1 : 0);  /* 0x100ce2244 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0 + 0x14) + 0x101d7b000;  /* 0x100ce225c */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0x14) + 0x101d6c000;  /* 0x100ce2260 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a0 + 0x14);  /* 0x100ce2268 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a0 + 0x14) + 0x101d6c000;  /* 0x100ce226c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x14);  /* 0x100ce2270 */
    if ((lt ) goto L_100ce227c;  /* 0x100ce2278 */
    goto L_100ce229c;  /* 0x100ce2278 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x4c)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100ce2288 */
    uint64_t v8_2290 = *(uint64_t *)((*(uint32_t *)(a0 + 0x14) + 0x101d7b000) + ((*(uint32_t *)(a0 + 0x4c)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100ce2290 */
    goto *(v8_2290);  /* unresolved indirect jump */  /* 0x100ce2298 */
    *(uint64_t *)(frame + 0x2c) = 0;  /* 0x100ce229c */
    uint64_t t_22ac = sub_100ce17a0(a0, a1, fp - (*(uint32_t *)(a0 + 0x14)), a3, a4, a5);  /* 0x100ce22ac */
    goto L_100ce22dc;  /* 0x100ce22bc */
L_100ce22c0:;
    uint64_t t_22c8 = sub_100ce17a0(a0, a1, *(uint32_t *)(a0 + 0x14), a3, a4, a5);  /* 0x100ce22c8 */
L_100ce22dc:;
    return t_22c8;  /* 0x100ce22ec */
}

// ---- 0x100ce22f0..0x100ce26ac (239 insns) ----
uint64_t sub_100ce22f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_23dc;
    uint64_t t_23f4;
    uint64_t t_247c;
    uint64_t t_24cc;
    uint64_t t_2518;
    uint64_t t_253c;
    uint64_t t_2540;
    uint64_t v10_2604;
    uint64_t v11_2650;
    uint64_t v8_2498;
    uint64_t v8_2580;
    uint64_t v9_256c;
    uint64_t v9_2620;
    uint64_t v9_2670;
    uint64_t v9_2690;
L_100ce22f0:;
    *(uint64_t *)(frame + 0x9c) = 0x101d7ba90;  /* 0x100ce231c */
    /* 0x100ce2320: fcmp s0, #0.0 */
    /* 0x100ce2328: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x98) = (le ? 1 : 0) csinc 0;  /* 0x100ce2334 */
    *(uint64_t *)(frame + 0x84) = 0x101d7baa0;  /* 0x100ce2340 */
    *(uint64_t *)(frame + 0x74) = 0x101d7bab0;  /* 0x100ce234c */
    *(uint64_t *)(frame + 0x64) = 0x101d7bac0;  /* 0x100ce2358 */
    *(uint64_t *)(frame + 0x54) = 0x101d7bad0;  /* 0x100ce2364 */
    *(uint64_t *)(frame + 0x44) = 0x101d7bae0;  /* 0x100ce2370 */
    *(uint64_t *)(frame + 0x34) = 0x101d7baf0;  /* 0x100ce237c */
    *(uint64_t *)(frame + 0x24) = 0x101d7bb00;  /* 0x100ce2388 */
    *(uint64_t *)(frame + 0x14) = 0x101d7bb10;  /* 0x100ce2394 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce23a0 */
    *(uint64_t *)(frame + 0x0) = 0xb68;  /* 0x100ce23a8 */
    goto *(dispatch_101d7ba90[(le ? 1 : 0) csinc 0]);  /* table 101d7ba90, 64 entries; first: 0x100ce23b4, 0x100ce253c, 0x100ce241c, 0x100ce2480, 0x100ce247c, 0x100ce243c ... */  /* 0x100ce23b0 */
    /* 0x100ce23b4: fmov s9, s1 */
    /* 0x100ce23b8: fmov s8, s0 */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(a1 + 0x18);  /* 0x100ce23c8 */
    *(uint64_t *)(frame + 0x90) = s0;  /* 0x100ce23cc */
    *(uint64_t *)(frame + 0x98) = s1;  /* 0x100ce23cc */
    uint64_t t_23dc = sub_100d7ed18(frame + 0x8c, 0xc, 0x0, a3, a4, a5);  /* 0x100ce23dc */
    uint64_t t_23f4 = sub_100d840b0((*(uint64_t *)(a0 + 0x2b0)) + 0xd8, t_23dc, 0x0, a3, a4, a5);  /* 0x100ce23f4 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(t_23f4)) == 0x0 ? 1 : 0);  /* 0x100ce2408 */
    if (((*(uint64_t *)(t_23f4)) == 0x0 ) goto L_100ce2480;  /* 0x100ce2418 */
    goto L_100ce241c;  /* 0x100ce2418 */
    /* 0x100ce2420: fcmp s0, s8 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(t_23f4)) == 0x0 ? 1 : 0);  /* 0x100ce2428 */
    if (((*(uint64_t *)(t_23f4)) == 0x0 ) goto L_100ce243c;  /* 0x100ce2438 */
    goto L_100ce247c;  /* 0x100ce2438 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)((*(uint64_t *)(t_23f4)) + 0x58)) == a1 ? 1 : 0);  /* 0x100ce2448 */
    if (((*(uint64_t *)((*(uint64_t *)(t_23f4)) + 0x58)) == a1 ) goto L_100ce245c;  /* 0x100ce2458 */
    goto L_100ce247c;  /* 0x100ce2458 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x54)) == t_23dc ? 1 : 0);  /* 0x100ce2468 */
    if (((*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x54)) == t_23dc ) goto L_100ce2520;  /* 0x100ce2478 */
    goto L_100ce247c;  /* 0x100ce2478 */
    uint64_t t_247c = sub_10176fe38(*(uint64_t *)(t_23f4), t_23dc, 0x0, a3, a4, a5);  /* 0x100ce247c */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a1 + 0x10)) ^ (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x100ce2490 */
    uint64_t v8_2498 = dispatch_table_101d7bae0[((*(uint32_t *)(a1 + 0x10)) ^ (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)];  /* 0x100ce2498 */
    goto *(v8_2498);  /* unresolved indirect jump */  /* 0x100ce24a0 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)(a0 + 0x50);  /* 0x100ce24a8 */
    goto *(dispatch_101d7baf0[*(uint8_t *)(a0 + 0x50)]);  /* table 101d7baf0, 64 entries; first: 0x100ce2504, 0x100ce24bc, 0x100ce2520, 0x100ce24ec, 0x100ce2504, 0x100ce2540 ... */  /* 0x100ce24b8 */
    /* 0x100ce24c4: fmov s0, s8 */
    /* 0x100ce24c8: fmov s1, s9 */
    uint64_t t_24cc = sub_100ca42c8(a0, a1, 0x0, a3, a4, a5);  /* 0x100ce24cc */
    *(uint64_t *)(frame + 0x20) = (t_24cc == (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) ? 1 : 0);  /* 0x100ce24d8 */
    if ((t_24cc == (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) ) goto L_100ce24ec;  /* 0x100ce24e8 */
    goto L_100ce2520;  /* 0x100ce24e8 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(a0 + 0x50);  /* 0x100ce24f0 */
    goto *(dispatch_101d7bb10[*(uint8_t *)(a0 + 0x50)]);  /* table 101d7bb10, 64 entries; first: 0x100ce2504, 0x100ce2540, 0x100ce262c, 0x100ce25dc, 0x100ce266c, 0x100ce2610 ... */  /* 0x100ce2500 */
    /* 0x100ce250c: fmov s0, s8 */
    /* 0x100ce2510: fmov s1, s9 */
    uint64_t t_2518 = sub_100ca363c(a0, a1, t_23dc, a3, a4, a5);  /* 0x100ce2518 */
    *(uint64_t *)(t_23f4) = t_2518;  /* 0x100ce251c */
    return t_2518;  /* 0x100ce2538 */
    uint64_t t_253c = sub_10177124c(t_2518, a1, t_23dc, a3, a4, a5);  /* 0x100ce253c */
    uint64_t t_2540 = sub_101770850(t_253c, a1, t_23dc, a3, a4, a5);  /* 0x100ce2540 */
    *(uint64_t *)(frame + 0xec) = *(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000;  /* 0x100ce2568 */
    uint64_t v9_256c = ((t_23dc ^ (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14))) != t_23dc ? 1 : 0) csinc 0 cinc (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14));  /* 0x100ce256c */
    *(uint64_t *)(frame + 0xe8) = (v9_256c + (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14))) & (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14));  /* 0x100ce2578 */
    uint64_t v8_2580 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000) + (v9_256c + (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14))) & (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)));  /* 0x100ce2580 */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d6c000;  /* 0x100ce258c */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14);  /* 0x100ce2594 */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d6c000;  /* 0x100ce2598 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14);  /* 0x100ce25a0 */
    *(uint64_t *)(frame + 0xbc) = *(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000;  /* 0x100ce25ac */
    *(uint64_t *)(frame + 0xac) = *(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000;  /* 0x100ce25b8 */
    *(uint64_t *)(frame + 0x9c) = *(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000;  /* 0x100ce25c4 */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000;  /* 0x100ce25d0 */
    goto *(v8_2580);  /* unresolved indirect jump */  /* 0x100ce25d8 */
    *(uint64_t *)(frame + 0xb8) = ((*(uint8_t *)(t_2540)) < (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) ? 1 : 0);  /* 0x100ce25fc */
    uint64_t v10_2604 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000) + ((*(uint8_t *)(t_2540)) < (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) ? 1 : 0));  /* 0x100ce2604 */
    goto *(v10_2604);  /* unresolved indirect jump */  /* 0x100ce260c */
    *(uint64_t *)(frame + 0x98) = ((*(uint8_t *)(t_2540)) == (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) ? 1 : 0);  /* 0x100ce2618 */
    uint64_t v9_2620 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000) + ((*(uint8_t *)(t_2540)) == (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) ? 1 : 0));  /* 0x100ce2620 */
    goto *(v9_2620);  /* unresolved indirect jump */  /* 0x100ce2628 */
    return (v9_2620 != (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) ? t_2540 : t_2540);  /* 0x100ce2640 */
L_100ce2644:;
    uint64_t v11_2650 = ((*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000)) < (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) ? 1 : 0);  /* 0x100ce2650 */
    *(uint64_t *)(frame + 0x128) = v11_2650;  /* 0x100ce2654 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x12c)) + v11_2650));  /* unresolved indirect jump */  /* 0x100ce2668 */
    uint64_t v9_2670 = ((*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000)) == (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) ? 1 : 0);  /* 0x100ce2670 */
    *(uint64_t *)(frame + 0x118) = v9_2670;  /* 0x100ce2674 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11c)) + v9_2670));  /* unresolved indirect jump */  /* 0x100ce2684 */
    uint64_t v9_2690 = ((*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14) + 0x101d7b000) + (*(uint32_t *)((*(uint64_t *)(t_23f4)) + 0x14)) == a1 ? 1 : 0);  /* 0x100ce2690 */
    *(uint64_t *)(frame + 0xf8) = v9_2690;  /* 0x100ce2694 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xfc)) + v9_2690));  /* unresolved indirect jump */  /* 0x100ce26a8 */
}

// ---- 0x100ce26ac..0x100ce2e4c (488 insns) ----
uint64_t sub_100ce26ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t t_2700;
    uint64_t t_2994;
    uint64_t t_2b84;
    uint64_t t_2c68;
    uint64_t t_2e10;
    uint64_t v10_2cf0;
    uint64_t v1_2c60;
    uint64_t v26_2d14;
    uint64_t v8_29c8;
    uint64_t v8_2a3c;
    uint64_t v8_2a60;
    uint64_t v8_2a84;
    uint64_t v8_2b08;
    uint64_t v8_2d60;
    uint64_t v8_2d80;
    uint64_t v8_2d9c;
    uint64_t v8_2dc8;
    uint64_t v8_2dec;
    uint64_t v9_2958;
    uint64_t v9_2988;
    uint64_t v9_2aac;
    uint64_t v9_2acc;
    uint64_t v9_2ae8;
    uint64_t v9_2b68;
    uint64_t v9_2ba0;
    uint64_t v9_2bbc;
    uint64_t v9_2bd8;
    uint64_t v9_2bf4;
    uint64_t v9_2c14;
    uint64_t v9_2c38;
    uint64_t v9_2c48;
    uint64_t v9_2c74;
    uint64_t v9_2c90;
    uint64_t v9_2cac;
    uint64_t v9_2cc8;
    uint64_t v9_2ce4;
    uint64_t v9_2d20;
    uint64_t v9_2d40;
    uint64_t v9_2de4;
L_100ce26ac:;
    /* 0x100ce26dc: fmov s8, s1 */
    /* 0x100ce26e8: fmov s9, s0 */
    *(uint64_t *)(frame + 0x294) = 0x101d7bb70;  /* 0x100ce26f8 */
    /* 0x100ce26fc: fmov s1, #-1.00000000 */
    uint64_t t_2700 = sub_100ca1744(a0, a1, a2, a3, a4, a5);  /* 0x100ce2700 */
    *(uint64_t *)(frame + 0x290) = (a2 == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2710 */
    *(uint64_t *)(frame + 0x284) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2724 */
    *(uint64_t *)(frame + 0x274) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce2730 */
    *(uint64_t *)(frame + 0x270) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce2738 */
    *(uint64_t *)(frame + 0x264) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2744 */
    *(uint64_t *)(frame + 0x254) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce2748 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce2750 */
    *(uint64_t *)(frame + 0x244) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce2754 */
    *(uint64_t *)(frame + 0x240) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce2758 */
    *(uint64_t *)(frame + 0x234) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2764 */
    *(uint64_t *)(frame + 0x224) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce2768 */
    *(uint64_t *)(frame + 0x220) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce2770 */
    *(uint64_t *)(frame + 0x214) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2784 */
    *(uint64_t *)(frame + 0x204) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2788 */
    *(uint64_t *)(frame + 0x1f4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2794 */
    *(uint64_t *)(frame + 0x1e4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce2798 */
    *(uint64_t *)(frame + 0x1e0) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce27a0 */
    *(uint64_t *)(frame + 0x1d4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce27b4 */
    *(uint64_t *)(frame + 0x1c4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce27b8 */
    *(uint64_t *)(frame + 0x1b4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce27bc */
    *(uint64_t *)(frame + 0x1b0) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce27c4 */
    *(uint64_t *)(frame + 0x1a4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce27c8 */
    *(uint64_t *)(frame + 0x1a0) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce27d0 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce27e4 */
    *(uint64_t *)(frame + 0x184) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce27e8 */
    *(uint64_t *)(frame + 0x174) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce27fc */
    *(uint64_t *)(frame + 0x164) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2800 */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce280c */
    *(uint64_t *)(frame + 0x144) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce2810 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce2818 */
    *(uint64_t *)(frame + 0x134) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2824 */
    *(uint64_t *)(frame + 0x124) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce2828 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce2830 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce2838 */
    *(uint64_t *)(frame + 0x104) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2844 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2850 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce285c */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2868 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2874 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2880 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce288c */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce2898 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce28a4 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce28b0 */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce28bc */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce28c0 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce28c4 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce28c8 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce28d4 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce28d8 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce28e0 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce28ec */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(t_2700 + 0x14) + 0x101d7b000;  /* 0x100ce28f8 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(t_2700 + 0x14) + 0x101d6c000;  /* 0x100ce28fc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(t_2700 + 0x14);  /* 0x100ce2900 */
    if ((a2 == (*(uint32_t *)(t_2700 + 0x14)) ) goto L_100ce2994;  /* 0x100ce2908 */
    goto L_100ce290c;  /* 0x100ce2908 */
    *(uint64_t *)(frame + 0x280) = (a1 < a2 ? 1 : 0);  /* 0x100ce2914 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + (a1 < a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce2924 */
    /* 0x100ce2930: fdiv s0, s9, s0 */
    /* 0x100ce2934: fdiv s8, s8, s0 */
    /* 0x100ce2938: movi d9, #0000000000000000 */
    *(uint64_t *)(frame + 0x28c) = *(int8_t *)(a1);  /* 0x100ce2944 */
    *(uint64_t *)(frame + 0x260) = (*(int8_t *)(a1)) ubfx (*(uint32_t *)(t_2700 + 0x14)) ^ (*(uint32_t *)(t_2700 + 0x14));  /* 0x100ce2950 */
    uint64_t v9_2958 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + (*(int8_t *)(a1)) ubfx (*(uint32_t *)(t_2700 + 0x14)) ^ (*(uint32_t *)(t_2700 + 0x14)));  /* 0x100ce2958 */
    /* 0x100ce295c: movi d11, #0000000000000000 */
    /* 0x100ce2960: movi d10, #0000000000000000 */
    goto *(v9_2958);  /* unresolved indirect jump */  /* 0x100ce2970 */
    *(uint64_t *)(frame + 0x230) = ((*(int8_t *)(a1)) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2980 */
    uint64_t v9_2988 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(int8_t *)(a1)) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce2988 */
    goto *(v9_2988);  /* unresolved indirect jump */  /* 0x100ce2990 */
    uint64_t t_2994 = sub_1017719dc(t_2700, a1, a2, a3, a4, a5);  /* 0x100ce2994 */
    /* 0x100ce2998: fadd s1, s9, s10 */
    /* 0x100ce29a0: fcsel s9, s1, s9, ne */
    /* 0x100ce29a4: movi d1, #0000000000000000 */
    /* 0x100ce29a8: fcsel s1, s1, s10, ne */
    /* 0x100ce29b0: fadd s10, s1, s0 */
    /* 0x100ce29b4: fadd s0, s9, s11 */
    /* 0x100ce29b8: fcmp s0, s8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(t_2700 + 0x14)) > (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce29c0 */
    uint64_t v8_29c8 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(uint32_t *)(t_2700 + 0x14)) > (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce29c8 */
    goto *(v8_29c8);  /* unresolved indirect jump */  /* 0x100ce29d4 */
    *(uint64_t *)(frame + 0x150) = (v8_29c8 == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce29e0 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + (v8_29c8 == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce29f0 */
    *(uint64_t *)(frame + 0xe0) = (v8_29c8 <= (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce29fc */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + (v8_29c8 <= (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce2a0c */
    *(uint64_t *)(frame + 0xd0) = (v8_29c8 < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2a20 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + (v8_29c8 < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce2a30 */
    uint64_t v8_2a3c = ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + (v8_29c8 < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0))) == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2a3c */
    *(uint64_t *)(frame + 0xc0) = v8_2a3c;  /* 0x100ce2a40 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a3c));  /* unresolved indirect jump */  /* 0x100ce2a50 */
    uint64_t v8_2a60 = ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a3c)) - (*(uint32_t *)(t_2700 + 0x14)) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2a60 */
    *(uint64_t *)(frame + 0x60) = v8_2a60;  /* 0x100ce2a64 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a60));  /* unresolved indirect jump */  /* 0x100ce2a74 */
    /* 0x100ce2a7c: fadd s0, s9, s11 */
    /* 0x100ce2a80: fcmp s0, s8 */
    uint64_t v8_2a84 = ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a3c)) - (*(uint32_t *)(t_2700 + 0x14)) > (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2a84 */
    *(uint64_t *)(frame + 0x40) = v8_2a84;  /* 0x100ce2a88 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a84));  /* unresolved indirect jump */  /* 0x100ce2a98 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a84)) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2aa4 */
    uint64_t v9_2aac = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a84)) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce2aac */
    goto *(v9_2aac);  /* unresolved indirect jump */  /* 0x100ce2ab8 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a84)) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2ac4 */
    uint64_t v9_2acc = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a84)) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce2acc */
    goto *(v9_2acc);  /* unresolved indirect jump */  /* 0x100ce2ad4 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a84)) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2ae0 */
    uint64_t v9_2ae8 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a84)) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce2ae8 */
    goto *(v9_2ae8);  /* unresolved indirect jump */  /* 0x100ce2af0 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a84)) == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2b00 */
    uint64_t v8_2b08 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2a84)) == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce2b08 */
    goto *(v8_2b08);  /* unresolved indirect jump */  /* 0x100ce2b10 */
    *(uint64_t *)(frame + 0x70) = (v8_2b08 == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2b20 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + (v8_2b08 == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce2b30 */
    *(uint64_t *)(frame + 0x20) = ((a1 + (*(uint32_t *)(t_2700 + 0x14))) < a2 ? 1 : 0);  /* 0x100ce2b3c */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((a1 + (*(uint32_t *)(t_2700 + 0x14))) < a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce2b4c */
    *(uint64_t *)(frame + 0x28c) = *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)));  /* 0x100ce2b54 */
    *(uint64_t *)(frame + 0x260) = (*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) ubfx (*(uint32_t *)(t_2700 + 0x14)) ^ (*(uint32_t *)(t_2700 + 0x14));  /* 0x100ce2b60 */
    uint64_t v9_2b68 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + (*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) ubfx (*(uint32_t *)(t_2700 + 0x14)) ^ (*(uint32_t *)(t_2700 + 0x14)));  /* 0x100ce2b68 */
    goto *(v9_2b68);  /* unresolved indirect jump */  /* 0x100ce2b74 */
    uint64_t t_2b84 = sub_100d7a918(fp - (*(uint32_t *)(t_2700 + 0x14)), a1 + (*(uint32_t *)(t_2700 + 0x14)), a2, a3, a4, a5);  /* 0x100ce2b84 */
    *(uint64_t *)(frame + 0x230) = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2b98 */
    uint64_t v9_2ba0 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce2ba0 */
    goto *(v9_2ba0);  /* unresolved indirect jump */  /* 0x100ce2ba8 */
    *(uint64_t *)(frame + 0x210) = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2bb4 */
    uint64_t v9_2bbc = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce2bbc */
    goto *(v9_2bbc);  /* unresolved indirect jump */  /* 0x100ce2bc4 */
    *(uint64_t *)(frame + 0x200) = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2bd0 */
    uint64_t v9_2bd8 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce2bd8 */
    goto *(v9_2bd8);  /* unresolved indirect jump */  /* 0x100ce2be0 */
    *(uint64_t *)(frame + 0x1f0) = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0);  /* 0x100ce2bec */
    uint64_t v9_2bf4 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) == (*(uint32_t *)(t_2700 + 0x14)) ? 1 : 0));  /* 0x100ce2bf4 */
    goto *(v9_2bf4);  /* unresolved indirect jump */  /* 0x100ce2bfc */
    *(uint64_t *)(frame + 0x1d0) = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)(t_2700)) ? 1 : 0);  /* 0x100ce2c0c */
    uint64_t v9_2c14 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)(t_2700)) ? 1 : 0));  /* 0x100ce2c14 */
    goto *(v9_2c14);  /* unresolved indirect jump */  /* 0x100ce2c1c */
    /* 0x100ce2c28: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1c0) = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < 0 ? 1 : 0);  /* 0x100ce2c30 */
    uint64_t v9_2c38 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < 0 ? 1 : 0));  /* 0x100ce2c38 */
    goto *(v9_2c38);  /* unresolved indirect jump */  /* 0x100ce2c40 */
    uint64_t v9_2c48 = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? 1 : 0);  /* 0x100ce2c48 */
    *(uint64_t *)(frame + 0x190) = v9_2c48;  /* 0x100ce2c4c */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v9_2c48));  /* unresolved indirect jump */  /* 0x100ce2c5c */
    uint64_t v1_2c60 = (*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) & (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))));  /* 0x100ce2c60 */
    uint64_t t_2c68 = sub_100ce2210(t_2700, v1_2c60, a2, a3, a4, a5);  /* 0x100ce2c68 */
    uint64_t v9_2c74 = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? 1 : 0);  /* 0x100ce2c74 */
    *(uint64_t *)(frame + 0x190) = v9_2c74;  /* 0x100ce2c78 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v9_2c74));  /* unresolved indirect jump */  /* 0x100ce2c88 */
    uint64_t v9_2c90 = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? 1 : 0);  /* 0x100ce2c90 */
    *(uint64_t *)(frame + 0x180) = v9_2c90;  /* 0x100ce2c94 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v9_2c90));  /* unresolved indirect jump */  /* 0x100ce2ca4 */
    uint64_t v9_2cac = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) == (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? 1 : 0);  /* 0x100ce2cac */
    *(uint64_t *)(frame + 0x170) = v9_2cac;  /* 0x100ce2cb0 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v9_2cac));  /* unresolved indirect jump */  /* 0x100ce2cc0 */
    uint64_t v9_2cc8 = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) == (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? 1 : 0);  /* 0x100ce2cc8 */
    *(uint64_t *)(frame + 0x160) = v9_2cc8;  /* 0x100ce2ccc */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v9_2cc8));  /* unresolved indirect jump */  /* 0x100ce2cdc */
    /* 0x100ce2ce0: fadd s11, s11, s0 */
    uint64_t v9_2ce4 = (*(uint32_t *)(t_2700 + 0x14)) & (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))));  /* 0x100ce2ce4 */
    *(uint64_t *)(frame + 0x130) = v9_2ce4;  /* 0x100ce2ce8 */
    uint64_t v10_2cf0 = (*(uint32_t *)(t_2700 + 0x14)) & (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))));  /* 0x100ce2cf0 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v10_2cf0));  /* unresolved indirect jump */  /* 0x100ce2cfc */
    /* 0x100ce2d04: fadd s0, s10, s11 */
    /* 0x100ce2d08: fadd s9, s9, s0 */
    /* 0x100ce2d0c: fcmp s9, s8 */
    /* 0x100ce2d10: ccmp w9, #0, #4, ls */
    uint64_t v26_2d14 = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) == (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? a1 + (*(uint32_t *)(t_2700 + 0x14)) : a1 + (*(uint32_t *)(t_2700 + 0x14)));  /* 0x100ce2d14 */
    /* 0x100ce2d18: movi d10, #0000000000000000 */
    uint64_t v9_2d20 = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? 1 : 0);  /* 0x100ce2d20 */
    *(uint64_t *)(frame + 0x100) = v9_2d20;  /* 0x100ce2d24 */
    /* 0x100ce2d30: movi d11, #0000000000000000 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v9_2d20));  /* unresolved indirect jump */  /* 0x100ce2d38 */
    uint64_t v9_2d40 = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? 1 : 0);  /* 0x100ce2d40 */
    *(uint64_t *)(frame + 0xf0) = v9_2d40;  /* 0x100ce2d44 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v9_2d40));  /* unresolved indirect jump */  /* 0x100ce2d54 */
    uint64_t v8_2d60 = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) == (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? 1 : 0);  /* 0x100ce2d60 */
    *(uint64_t *)(frame + 0xb0) = v8_2d60;  /* 0x100ce2d64 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2d60));  /* unresolved indirect jump */  /* 0x100ce2d74 */
    /* 0x100ce2d78: fadd s0, s9, s11 */
    /* 0x100ce2d7c: fcmp s0, s8 */
    uint64_t v8_2d80 = ((*(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14)))) > (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? 1 : 0);  /* 0x100ce2d80 */
    *(uint64_t *)(frame + 0x40) = v8_2d80;  /* 0x100ce2d84 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2d80));  /* unresolved indirect jump */  /* 0x100ce2d94 */
    uint64_t v8_2d9c = (v26_2d14 == (*(uint32_t *)((*(uint64_t *)(t_2700 + 0x8)) + *(int8_t *)(a1 + (*(uint32_t *)(t_2700 + 0x14))))) ? a1 + (*(uint32_t *)(t_2700 + 0x14)) : v26_2d14);  /* 0x100ce2d9c */
    /* 0x100ce2da0: fcmp s11, s8 */
    *(uint64_t *)(frame + 0x10) = (a1 < a2 ? 1 : 0) & ~ ((v26_2d14 < 0 ? v8_2d9c : a1 + (*(uint32_t *)(t_2700 + 0x14))) == a1 ? 1 : 0) ^ (a1 < a2 ? 1 : 0);  /* 0x100ce2dc0 */
    uint64_t v8_2dc8 = *(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + (a1 < a2 ? 1 : 0) & ~ ((v26_2d14 < 0 ? v8_2d9c : a1 + (*(uint32_t *)(t_2700 + 0x14))) == a1 ? 1 : 0) ^ (a1 < a2 ? 1 : 0));  /* 0x100ce2dc8 */
    goto *(v8_2dc8);  /* unresolved indirect jump */  /* 0x100ce2dd4 */
    uint64_t v9_2de4 = ((v26_2d14 < 0 ? v8_2d9c : a1 + (*(uint32_t *)(t_2700 + 0x14))) == (v26_2d14 < 0 ? v8_2d9c : a1 + (*(uint32_t *)(t_2700 + 0x14))) ? 1 : 0);  /* 0x100ce2de4 */
    uint64_t v8_2dec = ((v26_2d14 < 0 ? v8_2d9c : a1 + (*(uint32_t *)(t_2700 + 0x14))) < a2 ? 1 : 0) & ~ (v9_2de4 ^ ((v26_2d14 < 0 ? v8_2d9c : a1 + (*(uint32_t *)(t_2700 + 0x14))) < a2 ? 1 : 0));  /* 0x100ce2dec */
    *(uint64_t *)(frame + 0x10) = v8_2dec;  /* 0x100ce2df0 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2700 + 0x14) + 0x101d7b000) + v8_2dec));  /* unresolved indirect jump */  /* 0x100ce2e04 */
    uint64_t t_2e10 = sub_100d82c24((v26_2d14 < 0 ? v8_2d9c : a1 + (*(uint32_t *)(t_2700 + 0x14))), a2, a2, a3, a4, a5);  /* 0x100ce2e10 */
    goto L_100ce2e20;  /* 0x100ce2e18 */
L_100ce2e1c:;
L_100ce2e20:;
    return a1 + (*(uint32_t *)(t_2700 + 0x14));  /* 0x100ce2e48 */
}

// ---- 0x100ce2e4c..0x100ce3534 (442 insns) ----
uint64_t sub_100ce2e4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x430];
    uint64_t t_3070;
    uint64_t t_308c;
    uint64_t t_3120;
    uint64_t t_32d8;
    uint64_t t_33ac;
    uint64_t v10_3504;
    uint64_t v1_32d0;
    uint64_t v24_3414;
    uint64_t v8_322c;
    uint64_t v8_3240;
    uint64_t v8_3268;
    uint64_t v8_32e8;
    uint64_t v8_3360;
    uint64_t v8_33e4;
    uint64_t v8_3404;
    uint64_t v8_3438;
    uint64_t v8_3460;
    uint64_t v8_34a0;
    uint64_t v8_34bc;
    uint64_t v9_31a4;
    uint64_t v9_31c0;
    uint64_t v9_31e4;
    uint64_t v9_3484;
    uint64_t v9_34d4;
L_100ce2e4c:;
    /* 0x100ce2e8c: fmov s9, s2 */
    /* 0x100ce2e90: fmov s10, s1 */
    /* 0x100ce2e94: fmov s8, s0 */
    *(uint64_t *)(frame + 0x238) = 0x101d7bd40;  /* 0x100ce2ea8 */
    *(uint64_t *)(frame + 0x224) = 0xb9c;  /* 0x100ce2eb0 */
    *(uint64_t *)(frame + 0x234) = (a3 == 0x0 ? 1 : 0);  /* 0x100ce2ec4 */
    *(uint64_t *)(frame + 0x218) = 0x101d7bd50;  /* 0x100ce2ec8 */
    *(uint64_t *)(frame + 0x204) = 0xb9e;  /* 0x100ce2ed0 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d7bd60;  /* 0x100ce2edc */
    *(uint64_t *)(frame + 0x1e8) = 0x101d7bd70;  /* 0x100ce2ee8 */
    *(uint64_t *)(frame + 0x1d4) = 0xba1;  /* 0x100ce2ef0 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d7bd80;  /* 0x100ce2efc */
    *(uint64_t *)(frame + 0x1b8) = 0x101d7bd90;  /* 0x100ce2f08 */
    *(uint64_t *)(frame + 0x228) = 0x101d6cae0;  /* 0x100ce2f14 */
    *(uint64_t *)(frame + 0x208) = 0x101d6cae0;  /* 0x100ce2f18 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d6cae0;  /* 0x100ce2f1c */
    *(uint64_t *)(frame + 0x1a8) = 0x101d6cae0;  /* 0x100ce2f20 */
    *(uint64_t *)(frame + 0x1a4) = 0xba4;  /* 0x100ce2f2c */
    *(uint64_t *)(frame + 0x198) = 0x101d6cae0;  /* 0x100ce2f30 */
    *(uint64_t *)(frame + 0x194) = 0xba5;  /* 0x100ce2f38 */
    *(uint64_t *)(frame + 0x188) = 0x101d7bda0;  /* 0x100ce2f44 */
    *(uint64_t *)(frame + 0x178) = 0x101d7bdb0;  /* 0x100ce2f50 */
    *(uint64_t *)(frame + 0x168) = 0x101d7bdc0;  /* 0x100ce2f5c */
    *(uint64_t *)(frame + 0x158) = 0x101d7bdd0;  /* 0x100ce2f68 */
    *(uint64_t *)(frame + 0x148) = 0x101d7bde0;  /* 0x100ce2f74 */
    *(uint64_t *)(frame + 0x138) = 0x101d7bdf0;  /* 0x100ce2f80 */
    *(uint64_t *)(frame + 0x128) = 0x101d7be00;  /* 0x100ce2f8c */
    *(uint64_t *)(frame + 0x118) = 0x101d6cae0;  /* 0x100ce2f90 */
    *(uint64_t *)(frame + 0x114) = 0xbae;  /* 0x100ce2f98 */
    *(uint64_t *)(frame + 0x108) = 0x101d6cae0;  /* 0x100ce2f9c */
    *(uint64_t *)(frame + 0x104) = 0xbae;  /* 0x100ce2fa0 */
    *(uint64_t *)(frame + 0xf8) = 0x101d6cae0;  /* 0x100ce2fa4 */
    *(uint64_t *)(frame + 0xf4) = 0xbaf;  /* 0x100ce2fac */
    *(uint64_t *)(frame + 0xe8) = 0x101d7be10;  /* 0x100ce2fb8 */
    *(uint64_t *)(frame + 0xd8) = 0x101d7be20;  /* 0x100ce2fc4 */
    *(uint64_t *)(frame + 0xc8) = 0x101d7be30;  /* 0x100ce2fd0 */
    *(uint64_t *)(frame + 0xb8) = 0x101d7be40;  /* 0x100ce2fdc */
    *(uint64_t *)(frame + 0xa8) = 0x101d7be50;  /* 0x100ce2fe8 */
    *(uint64_t *)(frame + 0x98) = 0x101d6cae0;  /* 0x100ce2fec */
    *(uint64_t *)(frame + 0x94) = 0xbb5;  /* 0x100ce2ff4 */
    *(uint64_t *)(frame + 0x88) = 0x101d7be60;  /* 0x100ce3000 */
    *(uint64_t *)(frame + 0x78) = 0x101d6cae0;  /* 0x100ce3004 */
    *(uint64_t *)(frame + 0x74) = 0xbb9;  /* 0x100ce300c */
    *(uint64_t *)(frame + 0x68) = 0x101d6cae0;  /* 0x100ce3010 */
    *(uint64_t *)(frame + 0x64) = 0xbaa;  /* 0x100ce3018 */
    *(uint64_t *)(frame + 0x58) = 0x101d7be70;  /* 0x100ce3024 */
    *(uint64_t *)(frame + 0x48) = 0x101d7be80;  /* 0x100ce3030 */
    *(uint64_t *)(frame + 0x38) = 0x101d6cae0;  /* 0x100ce3034 */
    *(uint64_t *)(frame + 0x34) = 0xbbb;  /* 0x100ce303c */
    *(uint64_t *)(frame + 0x28) = 0x101d7be90;  /* 0x100ce3048 */
    *(uint64_t *)(frame + 0x18) = 0x101d6cae0;  /* 0x100ce304c */
    *(uint64_t *)(frame + 0x14) = 0xbbd;  /* 0x100ce3054 */
    *(uint64_t *)(frame + 0x0) = a5;  /* 0x100ce3058 */
    *(uint64_t *)(frame + 0x8) = a4;  /* 0x100ce3058 */
    if ((a3 == 0x0 ) goto L_100ce306c;  /* 0x100ce3060 */
    goto L_100ce3064;  /* 0x100ce3060 */
    goto L_100ce3078;  /* 0x100ce3068 */
L_100ce306c:;
    uint64_t t_3070 = (uint64_t)_strlen(a1);  /* 0x100ce3070 */
L_100ce3078:;
    /* 0x100ce3080: fmov s1, #-1.00000000 */
    /* 0x100ce3088: fmov s0, s8 */
    uint64_t t_308c = sub_100ca1744(a0, a1, a2, a3, a4, a5);  /* 0x100ce308c */
    *(uint64_t *)(frame + 0x214) = ((a2 == 0x0 ? a1 + t_3070 : a2) > a1 ? 1 : 0);  /* 0x100ce309c */
    /* 0x100ce30a8: movi d11, #0000000000000000 */
    /* 0x100ce30ac: movi d12, #0000000000000000 */
    /* 0x100ce30b0: movi d0, #0000000000000000 */
    if (((a2 == 0x0 ? a1 + t_3070 : a2) > a1 ) goto L_100ce30bc;  /* 0x100ce30b8 */
    goto L_100ce3430;  /* 0x100ce30b8 */
    /* 0x100ce30c8: fcmp s9, #0.0 */
    *(uint64_t *)(frame + 0x1f4) = ((a2 == 0x0 ? a1 + t_3070 : a2) > a1 ? 1 : 0);  /* 0x100ce30d0 */
    /* 0x100ce30dc: movi d14, #0000000000000000 */
    /* 0x100ce30e4: fdiv s13, s8, s1 */
    if (((a2 == 0x0 ? a1 + t_3070 : a2) > a1 ) goto L_100ce335c;  /* 0x100ce30ec */
    goto L_100ce30f0;  /* 0x100ce30ec */
    *(uint64_t *)(frame + 0x230) = *(int8_t *)(a1);  /* 0x100ce30f4 */
    *(uint64_t *)(frame + 0x124) = (*(int8_t *)(a1)) ubfx (*(uint32_t *)(t_308c + 0x14)) ^ (*(uint32_t *)(t_308c + 0x14));  /* 0x100ce3100 */
    goto *(dispatch_101d7be00[(*(int8_t *)(a1)) ubfx (*(uint32_t *)(t_308c + 0x14)) ^ (*(uint32_t *)(t_308c + 0x14))]);  /* table 101d7be00, 64 entries; first: 0x100ce3114, 0x100ce3190, 0x100ce31b0, 0x100ce3148, 0x100ce31d0, 0x100ce3300 ... */  /* 0x100ce3110 */
    uint64_t t_3120 = sub_100d7a918(fp - (*(uint32_t *)(t_308c + 0x14)), a1, a1 + t_3070, a3, a4, a5);  /* 0x100ce3120 */
    *(uint64_t *)(frame + 0xe4) = ((*(int8_t *)(a1)) < (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0);  /* 0x100ce3134 */
    if (((*(int8_t *)(a1)) < (*(uint32_t *)(t_308c + 0x14)) ) goto L_100ce3148;  /* 0x100ce3144 */
    goto L_100ce31b0;  /* 0x100ce3144 */
    *(uint64_t *)(frame + 0xc4) = ((*(int8_t *)(a1)) == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0);  /* 0x100ce3150 */
    if (((*(int8_t *)(a1)) == (*(uint32_t *)(t_308c + 0x14)) ) goto L_100ce3164;  /* 0x100ce3160 */
    goto L_100ce31d0;  /* 0x100ce3160 */
    /* 0x100ce316c: fcmp s11, s14 */
    /* 0x100ce3170: fcsel s11, s11, s14, ge */
    /* 0x100ce3174: fadd s12, s12, s8 */
    *(uint64_t *)(frame + 0x54) = (a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0);  /* 0x100ce3178 */
    /* 0x100ce3184: movi d0, #0000000000000000 */
    if ((a6 == (*(uint32_t *)(t_308c + 0x14)) ) goto L_100ce331c;  /* 0x100ce318c */
    goto L_100ce3430;  /* 0x100ce318c */
    *(uint64_t *)(frame + 0xe4) = ((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) < (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0);  /* 0x100ce319c */
    uint64_t v9_31a4 = dispatch_table_101d7be10[((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) < (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)];  /* 0x100ce31a4 */
    goto *(v9_31a4);  /* unresolved indirect jump */  /* 0x100ce31ac */
    *(uint64_t *)(frame + 0xd4) = ((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0);  /* 0x100ce31b8 */
    uint64_t v9_31c0 = dispatch_table_101d7be20[((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)];  /* 0x100ce31c0 */
    /* 0x100ce31c4: fmov s0, s14 */
    goto *(v9_31c0);  /* unresolved indirect jump */  /* 0x100ce31cc */
    *(uint64_t *)(frame + 0xb4) = ((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) < (*(uint32_t *)(t_308c)) ? 1 : 0);  /* 0x100ce31dc */
    uint64_t v9_31e4 = dispatch_table_101d7be40[((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) < (*(uint32_t *)(t_308c)) ? 1 : 0)];  /* 0x100ce31e4 */
    goto *(v9_31e4);  /* unresolved indirect jump */  /* 0x100ce31ec */
    /* 0x100ce31f8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xa4) = ((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) < 0 ? 1 : 0);  /* 0x100ce3200 */
    if (((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) < 0 ) goto L_100ce32d0;  /* 0x100ce3210 */
    goto L_100ce3214;  /* 0x100ce3210 */
    /* 0x100ce3214: fmul s0, s13, s0 */
    /* 0x100ce3218: fadd s0, s14, s0 */
    /* 0x100ce321c: fcmp s0, s10 */
    *(uint64_t *)(frame + 0x84) = ((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) < (*(uint32_t *)(t_308c)) ? 1 : 0);  /* 0x100ce3224 */
    uint64_t v8_322c = dispatch_table_101d7be60[((dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]) < (*(uint32_t *)(t_308c)) ? 1 : 0)];  /* 0x100ce322c */
    goto *(v8_322c);  /* unresolved indirect jump */  /* 0x100ce3234 */
    uint64_t v8_3240 = (a5 == (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce3240 */
    *(uint64_t *)(frame + 0x44) = v8_3240;  /* 0x100ce3244 */
    /* 0x100ce3254: fmov s0, s14 */
    goto *(dispatch_101d7be80[v8_3240]);  /* table 101d7be80, 64 entries; first: 0x100ce3450, 0x100ce3260, 0x100ce3280, 0x100ce3284, 0x100ce3690, 0x100ce38f0 ... */  /* 0x100ce325c */
    uint64_t v8_3268 = (a4 == (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce3268 */
    *(uint64_t *)(frame + 0x24) = v8_3268;  /* 0x100ce326c */
    goto *(dispatch_101d7be90[v8_3268]);  /* table 101d7be90, 64 entries; first: 0x100ce3280, 0x100ce3284, 0x100ce3690, 0x100ce38f0, 0x100ce36b8, 0x100ce38f0 ... */  /* 0x100ce327c */
    /* 0x100ce3284: fcmp s12, #0.0 */
    /* 0x100ce3288: movi d1, #0000000000000000 */
    /* 0x100ce328c: fccmp s0, s1, #0, ne */
    /* 0x100ce3290: fadd s1, s12, s8 */
    /* 0x100ce3294: fcsel s1, s1, s12, gt */
    /* 0x100ce3298: fcmp s11, s0 */
    /* 0x100ce329c: fcsel s0, s0, s11, mi */
    return t_3120;  /* 0x100ce32cc */
    uint64_t v1_32d0 = dispatch_table_101d7be90[v8_3268] & (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]));  /* 0x100ce32d0 */
    uint64_t t_32d8 = sub_100ce2210(t_308c, v1_32d0, a1 + t_3070, a3, a4, a5);  /* 0x100ce32d8 */
    /* 0x100ce32dc: fmul s0, s13, s0 */
    /* 0x100ce32e0: fadd s0, s14, s0 */
    /* 0x100ce32e4: fcmp s0, s10 */
    uint64_t v8_32e8 = (a4 < (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce32e8 */
    *(uint64_t *)(frame + 0x2d4) = v8_32e8;  /* 0x100ce32ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2d8)) + v8_32e8));  /* unresolved indirect jump */  /* 0x100ce32fc */
    *(uint64_t *)(frame + 0x384) = (a1 < (a2 == 0x0 ? a1 + t_3070 : a2) ? 1 : 0);  /* 0x100ce3308 */
    if ((a1 < (a2 == 0x0 ? a1 + t_3070 : a2) ) goto L_100ce3338;  /* 0x100ce3318 */
    goto L_100ce3430;  /* 0x100ce3318 */
    *(uint64_t *)(frame + 0x384) = (a1 < (a2 == 0x0 ? a1 + t_3070 : a2) ? 1 : 0);  /* 0x100ce3324 */
    if ((a1 < (a2 == 0x0 ? a1 + t_3070 : a2) ) goto L_100ce3338;  /* 0x100ce3334 */
    goto L_100ce3430;  /* 0x100ce3334 */
    /* 0x100ce3338: fcmp s9, #0.0 */
    *(uint64_t *)(frame + 0x1f4) = (a1 > (a2 == 0x0 ? a1 + t_3070 : a2) ? 1 : 0);  /* 0x100ce3340 */
    /* 0x100ce334c: fmov s14, s0 */
    if ((a1 > (a2 == 0x0 ? a1 + t_3070 : a2) ) goto L_100ce335c;  /* 0x100ce3358 */
    goto L_100ce30f0;  /* 0x100ce3358 */
    uint64_t v8_3360 = ((*(uint32_t *)(t_308c + 0x14)) == (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce3360 */
    *(uint64_t *)(frame + 0x1e4) = v8_3360;  /* 0x100ce3364 */
    goto *(dispatch_101d7bd70[v8_3360]);  /* table 101d7bd70, 64 entries; first: 0x100ce3378, 0x100ce3394, 0x100ce33d0, 0x100ce30f0, 0x100ce33fc, 0x100ce3478 ... */  /* 0x100ce3374 */
    *(uint64_t *)(frame + 0x414) = (a1 < (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0);  /* 0x100ce3380 */
    if ((a1 < (*(uint32_t *)(t_308c + 0x14)) ) goto L_100ce30f0;  /* 0x100ce3390 */
    goto L_100ce33d0;  /* 0x100ce3390 */
    /* 0x100ce3394: fsub s1, s9, s14 */
    /* 0x100ce339c: fmov s0, s8 */
    uint64_t t_33ac = sub_100ce26ac(a0, a1, a1 + t_3070, a6, a4, a5);  /* 0x100ce33ac */
    *(uint64_t *)(frame + 0x414) = (a1 < t_33ac ? 1 : 0);  /* 0x100ce33bc */
    if ((a1 < t_33ac ) goto L_100ce30f0;  /* 0x100ce33cc */
    goto L_100ce33d0;  /* 0x100ce33cc */
    /* 0x100ce33d0: fcmp s11, s14 */
    /* 0x100ce33d4: fcsel s11, s14, s11, mi */
    /* 0x100ce33dc: fadd s12, s12, s8 */
    /* 0x100ce33e0: ccmp x27, x23, #2, eq */
    uint64_t v8_33e4 = ((a6 & (*(uint32_t *)(t_308c + 0x14))) < (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce33e4 */
    *(uint64_t *)(frame + 0x404) = v8_33e4;  /* 0x100ce33e8 */
    goto *(dispatch_101d7bd90[v8_33e4]);  /* table 101d7bd90, 64 entries; first: 0x100ce33fc, 0x100ce3478, 0x100ce34b8, 0x100ce349c, 0x100ce33fc, 0x100ce34d4 ... */  /* 0x100ce33f8 */
    uint64_t v8_3404 = (a6 == (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce3404 */
    uint64_t v24_3414 = (a4 != (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? a1 : a1);  /* 0x100ce3414 */
    *(uint64_t *)(frame + 0x394) = v8_3404;  /* 0x100ce3418 */
    /* 0x100ce3424: movi d0, #0000000000000000 */
    goto *(dispatch_101d7bde0[v8_3404]);  /* table 101d7bde0, 64 entries; first: 0x100ce3430, 0x100ce331c, 0x100ce3430, 0x100ce3338, 0x100ce3114, 0x100ce3190 ... */  /* 0x100ce342c */
    uint64_t v8_3438 = ((*(uint64_t *)(frame + 0x250)) == (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce3438 */
    *(uint64_t *)(frame + 0x294) = v8_3438;  /* 0x100ce343c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x298)) + v8_3438));  /* unresolved indirect jump */  /* 0x100ce344c */
    /* 0x100ce3450: fadd s1, s12, s8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x250)) = *(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]);  /* 0x100ce3454 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x250)) + 0x8) = *(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]);  /* 0x100ce3454 */
    uint64_t v8_3460 = ((*(uint64_t *)(frame + 0x258)) == (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce3460 */
    *(uint64_t *)(frame + 0x274) = v8_3460;  /* 0x100ce3464 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x278)) + v8_3460));  /* unresolved indirect jump */  /* 0x100ce3474 */
    uint64_t v9_3484 = ((*(uint8_t *)(a1)) < (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce3484 */
    *(uint64_t *)(frame + 0x3d4) = v9_3484;  /* 0x100ce3488 */
    goto *(dispatch_101d7bda0[v9_3484]);  /* table 101d7bda0, 64 entries; first: 0x100ce34b8, 0x100ce349c, 0x100ce33fc, 0x100ce34d4, 0x100ce33fc, 0x100ce34d4 ... */  /* 0x100ce3498 */
    uint64_t v8_34a0 = ((*(uint8_t *)(a1)) == (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce34a0 */
    *(uint64_t *)(frame + 0x3b4) = v8_34a0;  /* 0x100ce34a4 */
    goto *(dispatch_101d7bdc0[v8_34a0]);  /* table 101d7bdc0, 64 entries; first: 0x100ce33fc, 0x100ce34d4, 0x100ce34f8, 0x100ce33fc, 0x100ce3430, 0x100ce331c ... */  /* 0x100ce34b4 */
    uint64_t v8_34bc = (dispatch_table_101d7bdc0[v8_34a0] == (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce34bc */
    *(uint64_t *)(frame + 0x3c4) = v8_34bc;  /* 0x100ce34c0 */
    goto *(dispatch_101d7bdb0[v8_34bc]);  /* table 101d7bdb0, 64 entries; first: 0x100ce33fc, 0x100ce34d4, 0x100ce33fc, 0x100ce34d4, 0x100ce34f8, 0x100ce33fc ... */  /* 0x100ce34d0 */
    uint64_t v9_34d4 = a1 + (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)]));  /* 0x100ce34d4 */
    *(uint64_t *)(frame + 0x3a4) = (v9_34d4 == (a1 + t_3070) ? 1 : 0);  /* 0x100ce34e0 */
    if ((v9_34d4 == (a1 + t_3070) ) goto L_100ce33fc;  /* 0x100ce34f4 */
    goto L_100ce34f8;  /* 0x100ce34f4 */
    uint64_t v10_3504 = ((*(uint8_t *)(v9_34d4)) < (*(uint32_t *)((*(uint64_t *)(t_308c + 0x8)) + dispatch_table_101d7be70[(a6 == (*(uint32_t *)(t_308c + 0x14)) ? 1 : 0)])) ? 1 : 0);  /* 0x100ce3504 */
    *(uint64_t *)(frame + 0x3d4) = v10_3504;  /* 0x100ce3508 */
    goto *(dispatch_101d7bda0[v10_3504]);  /* table 101d7bda0, 64 entries; first: 0x100ce34b8, 0x100ce349c, 0x100ce33fc, 0x100ce34d4, 0x100ce33fc, 0x100ce34d4 ... */  /* 0x100ce351c */
    goto L_100ce2e4c;  /* 0x100ce3530 */
}

// ---- 0x100ce3534..0x100ce39d0 (295 insns) ----
uint64_t sub_100ce3534(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x260];
    uint64_t t_3590;
    uint64_t t_359c;
    uint64_t t_38c0;
    uint64_t t_38ec;
L_100ce3534:;
    /* 0x100ce3574: fmov s8, s0 */
    *(uint64_t *)(frame + 0x134) = 0x101d7bea0;  /* 0x100ce3588 */
    /* 0x100ce358c: fmov s1, #-1.00000000 */
    uint64_t t_3590 = sub_100ca1744(a0, a1, a2, a3, a4, a5);  /* 0x100ce3590 */
    uint64_t t_359c = sub_100ca1a60(t_3590, a4, a2, a3, a4, a5);  /* 0x100ce359c */
    *(uint64_t *)(frame + 0x130) = (t_359c == 0x0 ? 1 : 0);  /* 0x100ce35b0 */
    *(uint64_t *)(frame + 0x104) = 0x101d7beb0;  /* 0x100ce35bc */
    *(uint64_t *)(frame + 0xf4) = 0x101d7bec0;  /* 0x100ce35c8 */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100ce35d4 */
    *(uint64_t *)(frame + 0xe0) = 0xbc1;  /* 0x100ce35dc */
    *(uint64_t *)(frame + 0xd4) = 0x101d7bed0;  /* 0x100ce35e8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d7bee0;  /* 0x100ce35f4 */
    *(uint64_t *)(frame + 0xb4) = 0x101d7bef0;  /* 0x100ce3600 */
    *(uint64_t *)(frame + 0xa4) = 0x101d7bf00;  /* 0x100ce360c */
    *(uint64_t *)(frame + 0x94) = 0x101d7bf10;  /* 0x100ce3618 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100ce361c */
    *(uint64_t *)(frame + 0x80) = 0xbc7;  /* 0x100ce3624 */
    *(uint64_t *)(frame + 0x74) = 0x101d7bf20;  /* 0x100ce3630 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100ce3634 */
    *(uint64_t *)(frame + 0x60) = 0xbc9;  /* 0x100ce363c */
    *(uint64_t *)(frame + 0x54) = 0x101d7bf30;  /* 0x100ce3648 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100ce364c */
    *(uint64_t *)(frame + 0x40) = 0xbcb;  /* 0x100ce3654 */
    *(uint64_t *)(frame + 0x34) = 0x101d7bf40;  /* 0x100ce3660 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100ce3664 */
    *(uint64_t *)(frame + 0x20) = 0xbcd;  /* 0x100ce366c */
    *(uint64_t *)(frame + 0x14) = 0x101d7bf50;  /* 0x100ce3678 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce367c */
    *(uint64_t *)(frame + 0x0) = 0xbcf;  /* 0x100ce3684 */
    if ((t_359c == 0x0 ) goto L_100ce38f0;  /* 0x100ce368c */
    goto L_100ce3690;  /* 0x100ce368c */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(t_359c)) | 0xfffffffd == 0x1 ? 1 : 0);  /* 0x100ce36a4 */
    if (((*(uint32_t *)(t_359c)) | 0xfffffffd == 0x1 ) goto L_100ce38f0;  /* 0x100ce36b4 */
    goto L_100ce36b8;  /* 0x100ce36b4 */
    /* 0x100ce36c4: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(t_359c)) < 0x1 ? 1 : 0);  /* 0x100ce36cc */
    if (((*(uint32_t *)(t_359c)) < 0x1 ) goto L_100ce3728;  /* 0x100ce36dc */
    goto L_100ce36e0;  /* 0x100ce36dc */
    /* 0x100ce36e4: fdiv s0, s8, s0 */
    /* 0x100ce36ec: fcvtzs s1, s1 */
    /* 0x100ce36f0: scvtf s3, s1 */
    /* 0x100ce36f4: fcvtzs s1, s2 */
    /* 0x100ce36f8: scvtf s1, s1 */
    /* 0x100ce3700: fmadd s8, s2, s0, s3 */
    /* 0x100ce3708: fmadd s9, s2, s0, s3 */
    *(uint64_t *)(frame + 0xd0) = (a5 == (*(uint32_t *)(t_359c + 0x10)) ? 1 : 0);  /* 0x100ce3714 */
    if ((a5 == (*(uint32_t *)(t_359c + 0x10)) ) goto L_100ce37ac;  /* 0x100ce3724 */
    goto L_100ce376c;  /* 0x100ce3724 */
    /* 0x100ce3728: fmov s0, #1.00000000 */
    /* 0x100ce3730: fcvtzs s1, s1 */
    /* 0x100ce3734: scvtf s3, s1 */
    /* 0x100ce3738: fcvtzs s1, s2 */
    /* 0x100ce373c: scvtf s1, s1 */
    /* 0x100ce3744: fmadd s8, s2, s0, s3 */
    /* 0x100ce374c: fmadd s9, s2, s0, s3 */
    *(uint64_t *)(frame + 0xd0) = (a5 == (*(uint32_t *)(t_359c + 0x10)) ? 1 : 0);  /* 0x100ce3758 */
    if ((a5 == (*(uint32_t *)(t_359c + 0x10)) ) goto L_100ce37ac;  /* 0x100ce3768 */
    goto L_100ce376c;  /* 0x100ce3768 */
    /* 0x100ce3770: fcmp s8, s2 */
    *(uint64_t *)(frame + 0xc0) = (a5 > (*(uint32_t *)(t_359c + 0x10)) ? 1 : 0);  /* 0x100ce3778 */
    if ((a5 > (*(uint32_t *)(t_359c + 0x10)) ) goto L_100ce38f0;  /* 0x100ce3788 */
    goto L_100ce378c;  /* 0x100ce3788 */
    /* 0x100ce3790: fcmp s9, s2 */
    *(uint64_t *)(frame + 0xb0) = (a5 < 0 ? 1 : 0);  /* 0x100ce3798 */
    if ((a5 < 0 ) goto L_100ce38f0;  /* 0x100ce37a8 */
    goto L_100ce37ac;  /* 0x100ce37a8 */
    /* 0x100ce37b8: fmadd s14, s2, s0, s1 */
    /* 0x100ce37c0: fmadd s15, s2, s0, s1 */
    *(uint64_t *)(frame + 0xa0) = (a5 == (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100ce37cc */
    if ((a5 == (*(uint32_t *)(a5)) ) goto L_100ce38b4;  /* 0x100ce37dc */
    goto L_100ce37e0;  /* 0x100ce37dc */
    /* 0x100ce37e4: fcmp s8, s1 */
    *(uint64_t *)(frame + 0x90) = (a5 < 0 ? 1 : 0);  /* 0x100ce37ec */
    if ((a5 < 0 ) goto L_100ce391c;  /* 0x100ce37fc */
    goto L_100ce3800;  /* 0x100ce37fc */
    /* 0x100ce3804: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x70) = (a5 < 0 ? 1 : 0);  /* 0x100ce380c */
    if ((a5 < 0 ) goto L_100ce3820;  /* 0x100ce381c */
    goto L_100ce395c;  /* 0x100ce381c */
    /* 0x100ce3820: fsub s1, s15, s0 */
    /* 0x100ce3824: fsub s2, s15, s14 */
    /* 0x100ce3828: fdiv s1, s1, s2 */
    /* 0x100ce382c: fmov s2, #1.00000000 */
    /* 0x100ce3830: fsub s1, s2, s1 */
    /* 0x100ce3834: fsub s2, s13, s11 */
    /* 0x100ce3838: fmadd s11, s1, s2, s11 */
    /* 0x100ce3840: fcmp s9, s1 */
    *(uint64_t *)(frame + 0x50) = (a5 > (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100ce3848 */
    /* 0x100ce3854: fmov s14, s0 */
    if ((a5 > (*(uint32_t *)(a5)) ) goto L_100ce397c;  /* 0x100ce385c */
    goto L_100ce3860;  /* 0x100ce385c */
    /* 0x100ce3864: fcmp s15, s0 */
    *(uint64_t *)(frame + 0x30) = (a5 > (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100ce386c */
    if ((a5 > (*(uint32_t *)(a5)) ) goto L_100ce3880;  /* 0x100ce387c */
    goto L_100ce39b4;  /* 0x100ce387c */
    /* 0x100ce3880: fsub s1, s0, s14 */
    /* 0x100ce3884: fsub s2, s15, s14 */
    /* 0x100ce3888: fdiv s1, s1, s2 */
    /* 0x100ce388c: fsub s2, s13, s11 */
    /* 0x100ce3890: fmadd s13, s1, s2, s11 */
    /* 0x100ce3894: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x10) = (a5 < (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100ce389c */
    /* 0x100ce38a8: fmov s15, s0 */
    if ((a5 < (*(uint32_t *)(a5)) ) goto L_100ce38b4;  /* 0x100ce38b0 */
    goto L_100ce38f0;  /* 0x100ce38b0 */
    uint64_t t_38c0 = sub_100c4f18c(a1, *(uint32_t *)(a5 + 0xc), *(uint32_t *)(a5 + 0xc), a3, a4, a5);  /* 0x100ce38c0 */
    *(uint64_t *)(frame + 0x128) = *(uint32_t *)(a5 + 0xc);  /* 0x100ce38c4 */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(a5 + 0xc);  /* 0x100ce38c4 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(a5 + 0xc);  /* 0x100ce38c8 */
    *(uint64_t *)(frame + 0x128) = *(uint32_t *)(a5 + 0xc);  /* 0x100ce38c8 */
    *(uint64_t *)(frame + 0x118) = *(uint32_t *)(a5 + 0xc);  /* 0x100ce38cc */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(a5 + 0xc);  /* 0x100ce38cc */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(a5 + 0xc);  /* 0x100ce38d0 */
    *(uint64_t *)(frame + 0x118) = *(uint32_t *)(a5 + 0xc);  /* 0x100ce38d0 */
    uint64_t t_38ec = sub_100c4f608(a1, fp - (*(uint32_t *)(a5 + 0xc)), fp - (*(uint32_t *)(a5 + 0xc)), fp - (*(uint32_t *)(a5 + 0xc)), fp - (*(uint32_t *)(a5 + 0xc)), ((*(uint32_t *)(t_359c)) == 0x1 ? a3 : a3 | 0xffffff));  /* 0x100ce38ec */
    return t_38ec;  /* 0x100ce3918 */
    /* 0x100ce391c: fsub s0, s9, s1 */
    /* 0x100ce3920: fsub s2, s9, s8 */
    /* 0x100ce3924: fdiv s0, s0, s2 */
    /* 0x100ce3928: fmov s2, #1.00000000 */
    /* 0x100ce392c: fsub s0, s2, s0 */
    /* 0x100ce3930: fsub s2, s12, s10 */
    /* 0x100ce3934: fmadd s10, s0, s2, s10 */
    /* 0x100ce393c: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x240) = (a5 < 0 ? 1 : 0);  /* 0x100ce3944 */
    /* 0x100ce3950: fmov s8, s1 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + (a5 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce3958 */
    /* 0x100ce3960: fcmp s9, s1 */
    *(uint64_t *)(frame + 0x220) = (a5 > (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100ce3968 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + (a5 > (*(uint32_t *)(a5)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce3978 */
    /* 0x100ce397c: fsub s0, s1, s8 */
    /* 0x100ce3980: fsub s2, s9, s8 */
    /* 0x100ce3984: fdiv s0, s0, s2 */
    /* 0x100ce3988: fsub s2, s12, s10 */
    /* 0x100ce398c: fmadd s12, s0, s2, s10 */
    /* 0x100ce3994: fcmp s15, s0 */
    *(uint64_t *)(frame + 0x200) = (a5 > (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100ce399c */
    /* 0x100ce39a8: fmov s9, s1 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + (a5 > (*(uint32_t *)(a5)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce39b0 */
    /* 0x100ce39b4: fcmp s14, s15 */
    *(uint64_t *)(frame + 0x1e0) = (a5 < (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100ce39bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + (a5 < (*(uint32_t *)(a5)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce39cc */
}

// ---- 0x100ce39d0..0x100ce3c1c (147 insns) ----
uint64_t sub_100ce39d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_3b78;
    uint64_t t_3c0c;
L_100ce39d0:;
    *(uint64_t *)(frame + 0xbf5db225) = 0x101d6cae0;  /* 0x100ce39f0 */
    *(uint64_t *)(frame + 0xbf5db221) = 0xbd0;  /* 0x100ce39f8 */
    /* 0x100ce3a0c: fmul s4, s3, s4 */
    /* 0x100ce3a10: fmul s4, s4, s2 */
    *(uint64_t *)(frame + 0xbf5db1fd) = 0x140a47ccd;  /* 0x100ce3a1c */
    *(uint64_t *)(frame + 0xbf5db1ed) = 0x140a47ccd;  /* 0x100ce3a28 */
    *(uint64_t *)(frame + 0xbf5db1dd) = 0x140a47ccd;  /* 0x100ce3a34 */
    *(uint64_t *)(frame + 0xbf5db1cd) = 0x140a47ccd;  /* 0x100ce3a40 */
    *(uint64_t *)(frame + 0xbf5db1bd) = 0x140a47ccd;  /* 0x100ce3a4c */
    *(uint64_t *)(frame + 0xbf5db1ad) = 0x140a47ccd;  /* 0x100ce3a58 */
    *(uint64_t *)(frame + 0xbf5db19d) = 0x140a47ccd;  /* 0x100ce3a64 */
    *(uint64_t *)(frame + 0xbf5db18d) = 0x101d6cae0;  /* 0x100ce3a68 */
    *(uint64_t *)(frame + 0xbf5db189) = 0x3ecccccd;  /* 0x100ce3a70 */
    *(uint64_t *)(frame + 0xbf5db17d) = 0x101d6cae0;  /* 0x100ce3a74 */
    *(uint64_t *)(frame + 0xbf5db179) = 0x3ecccccd;  /* 0x100ce3a7c */
    *(uint64_t *)(frame + 0xbf5db16d) = 0x101d6cae0;  /* 0x100ce3a80 */
    *(uint64_t *)(frame + 0xbf5db169) = 0x3ecccccd;  /* 0x100ce3a88 */
    *(uint64_t *)(frame + 0xbf5db15d) = 0x101d6cae0;  /* 0x100ce3a8c */
    *(uint64_t *)(frame + 0xbf5db159) = 0x3ecccccd;  /* 0x100ce3a90 */
    *(uint64_t *)(frame + 0xbf5db1f9) = (a2 < 0x3ecccccd ? 1 : 0);  /* 0x100ce3a9c */
    switch ((a2 < 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3aac */
    }
    *(uint64_t *)(frame + 0xbf5db1e9) = (a2 < 0x3ecccccd ? 1 : 0);  /* 0x100ce3ab8 */
    switch ((a2 < 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3ac8 */
    }
    *(uint64_t *)(frame + 0xbf5db1d9) = (a2 < 0x3ecccccd ? 1 : 0);  /* 0x100ce3ad4 */
    switch ((a2 < 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3ae4 */
    }
    *(uint64_t *)(frame + 0xbf5db1c9) = (a2 == 0x3ecccccd ? 1 : 0);  /* 0x100ce3af0 */
    /* 0x100ce3afc: movi v6.2d, #0000000000000000 */
    /* 0x100ce3b00: movi d5, #0000000000000000 */
    /* 0x100ce3b04: movi d4, #0000000000000000 */
    switch ((a2 == 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3b0c */
    }
    *(uint64_t *)(frame + 0xbf5db1b9) = a2 >> 0x3ecccccd;  /* 0x100ce3b14 */
    switch (a2 >> 0x3ecccccd) {  /* table 0x140a47ccd */  /* 0x100ce3b24 */
    }
    *(uint64_t *)(frame + 0xbf5db1a9) = (a2 < 0x3ecccccd ? 1 : 0);  /* 0x100ce3b30 */
    switch ((a2 < 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3b40 */
    }
    goto L_100ce3ba0;  /* 0x100ce3b44 */
L_100ce3b48:;
    /* 0x100ce3b48: fneg s4, s4 */
    goto L_100ce3b7c;  /* 0x100ce3b4c */
L_100ce3b50:;
    *(uint64_t *)(frame + 0xbf5db199) = (a2 == 0x3ecccccd ? 1 : 0);  /* 0x100ce3b58 */
    /* 0x100ce3b64: movi v6.2d, #0000000000000000 */
    /* 0x100ce3b68: movi d5, #0000000000000000 */
    /* 0x100ce3b6c: movi d4, #0000000000000000 */
    switch ((a2 == 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3b74 */
    }
    uint64_t t_3b78 = sub_101771f58(a0, a1, a2, a3, a1, a5);  /* 0x100ce3b78 */
L_100ce3b7c:;
    /* 0x100ce3b84: fmul v6.4s, v5.4s, v4.s[0] */
    /* 0x100ce3b90: fmul s5, s4, s5 */
    goto L_100ce3bbc;  /* 0x100ce3b98 */
L_100ce3b9c:;
    /* 0x100ce3b9c: fneg s4, s4 */
L_100ce3ba0:;
    /* 0x100ce3ba8: fmul v5.4s, v5.4s, v4.s[0] */
    /* 0x100ce3bb4: fmul s4, s4, s6 */
L_100ce3bbc:;
    /* 0x100ce3bbc: fmov s7, #0.50000000 */
    /* 0x100ce3bc0: fmul s3, s3, s7 */
    /* 0x100ce3bc4: fmul s2, s3, s2 */
    /* 0x100ce3bc8: fadd s1, s1, s2 */
    /* 0x100ce3bcc: fadd s0, s0, s3 */
    /* 0x100ce3bd4: fadd s2, s0, s2 */
    /* 0x100ce3bdc: fadd s3, s1, s3 */
    *(uint64_t *)(frame + 0xbf5db219) = 0xbf5db22d;  /* 0x100ce3be0 */
    *(uint64_t *)(frame + 0xbf5db221) = 0xbf5db22d;  /* 0x100ce3be0 */
    /* 0x100ce3be4: fadd s2, s0, s6 */
    /* 0x100ce3bec: fadd s3, s1, s3 */
    *(uint64_t *)(frame + 0xbf5db211) = 0xbf5db22d;  /* 0x100ce3bf0 */
    *(uint64_t *)(frame + 0xbf5db219) = 0xbf5db22d;  /* 0x100ce3bf0 */
    /* 0x100ce3bf4: fadd s0, s0, s5 */
    /* 0x100ce3bf8: fadd s1, s1, s4 */
    *(uint64_t *)(frame + 0xbf5db209) = 0xbf5db22d;  /* 0x100ce3bfc */
    *(uint64_t *)(frame + 0xbf5db211) = 0xbf5db22d;  /* 0x100ce3bfc */
    uint64_t t_3c0c = sub_100c553d8(t_3b78, frame + 0x0, frame + 0x0, frame + 0x0, a1, a5);  /* 0x100ce3c0c */
    return t_3c0c;  /* 0x100ce3c18 */
}

// ---- 0x100ce3c1c..0x100ce3c80 (25 insns) ----
uint64_t sub_100ce3c1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x420];
    uint64_t t_3c70;
L_100ce3c1c:;
    *(uint64_t *)(frame + 0x0) = s0;  /* 0x100ce3c30 */
    *(uint64_t *)(frame + 0x8) = s1;  /* 0x100ce3c30 */
    /* 0x100ce3c40: fmov s1, w8 */
    /* 0x100ce3c44: fcmp s0, s1 */
    /* 0x100ce3c50: fmov s1, #22.00000000 */
    /* 0x100ce3c54: fcmp s0, s1 */
    /* 0x100ce3c68: fmul s0, s0, s1 */
    uint64_t t_3c70 = sub_100c559a0(a0, frame + 0x3e4cccc5, a1, (mi ? *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20) : (mi ? *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20) : 0)), a4, a5);  /* 0x100ce3c70 */
    return t_3c70;  /* 0x100ce3c7c */
}

// ---- 0x100ce3c80..0x100ce410c (291 insns) ----
uint64_t sub_100ce3c80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_3ed8;
    uint64_t t_3f0c;
    uint64_t t_3f14;
    uint64_t t_3f6c;
    uint64_t t_3fa0;
    uint64_t t_3fa8;
    uint64_t t_405c;
    uint64_t t_4090;
    uint64_t t_4098;
    uint64_t t_40dc;
    uint64_t v10_3fd0;
    uint64_t v8_3e78;
L_100ce3c80:;
    *(uint64_t *)(frame + 0x144) = 0x101d7bfd0;  /* 0x100ce3cc0 */
    /* 0x100ce3cc4: fmov s3, #5.00000000 */
    /* 0x100ce3cc8: fdiv s3, s2, s3 */
    /* 0x100ce3ccc: fmov s4, #1.00000000 */
    /* 0x100ce3cd0: fmaxnm s8, s3, s4 */
    /* 0x100ce3cd4: fmov s3, #0.50000000 */
    /* 0x100ce3cd8: fmsub s2, s8, s3, s2 */
    /* 0x100ce3cdc: fmov s4, #0.25000000 */
    /* 0x100ce3ce0: fmul s4, s8, s4 */
    /* 0x100ce3ce4: fadd s0, s0, s4 */
    /* 0x100ce3ce8: fadd s1, s1, s4 */
    /* 0x100ce3cec: fmov s4, #3.00000000 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a0 + 0x50)) == w10 ? 1 : 0);  /* 0x100ce3cfc */
    /* 0x100ce3d04: fdiv s9, s2, s4 */
    /* 0x100ce3d08: fadd s10, s0, s9 */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100ce3d14 */
    *(uint64_t *)(frame + 0x130) = 0xbe3;  /* 0x100ce3d1c */
    *(uint64_t *)(frame + 0x124) = 0x101d7bfe0;  /* 0x100ce3d28 */
    *(uint64_t *)(frame + 0x114) = 0x101d6cae0;  /* 0x100ce3d2c */
    *(uint64_t *)(frame + 0x110) = 0xbe0;  /* 0x100ce3d34 */
    *(uint64_t *)(frame + 0x104) = 0x101d7bff0;  /* 0x100ce3d40 */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100ce3d44 */
    *(uint64_t *)(frame + 0xf0) = 0xbe2;  /* 0x100ce3d4c */
    /* 0x100ce3d50: fadd s0, s2, s1 */
    /* 0x100ce3d54: fneg s11, s9 */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100ce3d58 */
    *(uint64_t *)(frame + 0xe0) = 0xbe3;  /* 0x100ce3d64 */
    *(uint64_t *)(frame + 0xd4) = 0x101d7c000;  /* 0x100ce3d68 */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100ce3d6c */
    *(uint64_t *)(frame + 0xc0) = 0xbea;  /* 0x100ce3d7c */
    *(uint64_t *)(frame + 0xb4) = 0x101d7c010;  /* 0x100ce3d80 */
    *(uint64_t *)(frame + 0xa0) = 0xbe7;  /* 0x100ce3d88 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100ce3d94 */
    *(uint64_t *)(frame + 0x94) = 0x101d7c020;  /* 0x100ce3d98 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100ce3d9c */
    *(uint64_t *)(frame + 0x80) = 0xbe9;  /* 0x100ce3da4 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100ce3da8 */
    *(uint64_t *)(frame + 0x70) = 0xbea;  /* 0x100ce3dac */
    *(uint64_t *)(frame + 0x64) = 0x101d7c030;  /* 0x100ce3db8 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100ce3dbc */
    *(uint64_t *)(frame + 0x50) = 0xbf1;  /* 0x100ce3dc4 */
    /* 0x100ce3dc8: fmsub s12, s9, s3, s0 */
    /* 0x100ce3dcc: fsub s13, s10, s9 */
    *(uint64_t *)(frame + 0x44) = 0x101d7c040;  /* 0x100ce3dd8 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100ce3ddc */
    *(uint64_t *)(frame + 0x30) = 0xbee;  /* 0x100ce3de4 */
    *(uint64_t *)(frame + 0x24) = 0x101d7c050;  /* 0x100ce3df0 */
    /* 0x100ce3df4: fsub s14, s12, s9 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce3df8 */
    *(uint64_t *)(frame + 0x10) = 0xbf0;  /* 0x100ce3e00 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce3e04 */
    *(uint64_t *)(frame + 0x0) = 0xbf1;  /* 0x100ce3e08 */
    if (((*(uint32_t *)(a0 + 0x50)) == w10 ) goto L_100ce3e80;  /* 0x100ce3e10 */
    goto L_100ce3e14;  /* 0x100ce3e10 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50))) = s13;  /* 0x100ce3e1c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + 0x8) = s14;  /* 0x100ce3e1c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce3e28 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x101d6cae0 ? 1 : 0);  /* 0x100ce3e34 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x101d6cae0 ) goto L_100ce3e48;  /* 0x100ce3e44 */
    goto L_100ce3fe8;  /* 0x100ce3e44 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100ce3e54 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ) goto L_100ce3ec8;  /* 0x100ce3e64 */
    goto L_100ce3e68;  /* 0x100ce3e64 */
    uint64_t v8_3e78 = (*(uint32_t *)(a0 + 0x50)) + 0x1 ^ (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt + (*(uint32_t *)(a0 + 0x50)) + 0x1 & (*(uint32_t *)(a0 + 0x50)) + 0x1 cinc lt;  /* 0x100ce3e78 */
    goto L_100ce3ecc;  /* 0x100ce3e7c */
L_100ce3e80:;
    *(uint64_t *)(frame + 0x120) = (v8_3e78 == 0x0 ? 1 : 0);  /* 0x100ce3e94 */
    if ((v8_3e78 == 0x0 ) goto L_100ce3f5c;  /* 0x100ce3ea4 */
    goto L_100ce3ea8;  /* 0x100ce3ea4 */
    goto L_100ce3f60;  /* 0x100ce3ec4 */
L_100ce3ec8:;
L_100ce3ecc:;
    uint64_t t_3ed8 = sub_100d7dc8c((0x8 > (v8_3e78 ^ 0x1) + (v8_3e78 & 0x1) ? 0x8 : (v8_3e78 ^ 0x1) + (v8_3e78 & 0x1)) sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100ce3ed8 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100ce3eec */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100ce3f18;  /* 0x100ce3efc */
    goto L_100ce3f00;  /* 0x100ce3efc */
    uint64_t t_3f0c = (uint64_t)_memcpy(t_3ed8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100ce3f0c */
    uint64_t t_3f14 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce3f14 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (v8_3e78 ^ 0x1) + (v8_3e78 & 0x1) ? 0x8 : (v8_3e78 ^ 0x1) + (v8_3e78 & 0x1));  /* 0x100ce3f1c */
    *(uint64_t *)(t_3ed8 + (*(uint32_t *)(a0 + 0x50))) = s10;  /* 0x100ce3f28 */
    *(uint64_t *)((t_3ed8 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = s12;  /* 0x100ce3f28 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce3f34 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (v8_3e78 cinc lt) ? 1 : 0);  /* 0x100ce3f40 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == (v8_3e78 cinc lt) ) goto L_100ce401c;  /* 0x100ce3f50 */
    goto L_100ce3f54;  /* 0x100ce3f50 */
    goto L_100ce40a8;  /* 0x100ce3f58 */
L_100ce3f5c:;
L_100ce3f60:;
    uint64_t t_3f6c = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) ? 0x8 : *(uint32_t *)(a0 + 0x50)) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce3f6c */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100ce3f80 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100ce3fac;  /* 0x100ce3f90 */
    goto L_100ce3f94;  /* 0x100ce3f90 */
    uint64_t t_3fa0 = (uint64_t)_memcpy(t_3f6c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100ce3fa0 */
    uint64_t t_3fa8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce3fa8 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) ? 0x8 : *(uint32_t *)(a0 + 0x50));  /* 0x100ce3fb0 */
    *(uint64_t *)(t_3f6c + (*(uint32_t *)(a0 + 0x50))) = s13;  /* 0x100ce3fbc */
    *(uint64_t *)((t_3f6c + (*(uint32_t *)(a0 + 0x50))) + 0x8) = s14;  /* 0x100ce3fbc */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce3fc8 */
    uint64_t v10_3fd0 = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == (dispatch_table_101d7c030[((*(uint32_t *)(a0 + 0x50)) + 0x1 == (v8_3e78 cinc lt) ? 1 : 0)]) ? 1 : 0);  /* 0x100ce3fd0 */
    *(uint64_t *)(frame + 0xd0) = v10_3fd0;  /* 0x100ce3fd4 */
    goto *(dispatch_101d7c000[v10_3fd0]);  /* table 101d7c000, 64 entries; first: 0x100ce3fe8, 0x100ce3e48, 0x100ce3e68, 0x100ce3ec8, 0x100ce3f00, 0x100ce3f18 ... */  /* 0x100ce3fe4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + 0x1) = s10;  /* 0x100ce3ff0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + 0x1 + 0x8) = s12;  /* 0x100ce3ff0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce3ffc */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == dispatch_table_101d7c000[v10_3fd0] ? 1 : 0);  /* 0x100ce4008 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == dispatch_table_101d7c000[v10_3fd0] ) goto L_100ce401c;  /* 0x100ce4018 */
    goto L_100ce3f54;  /* 0x100ce4018 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100ce4028 */
    if (((*(uint32_t *)(a0 + 0x50)) + 0x1 == 0x0 ) goto L_100ce404c;  /* 0x100ce4038 */
    goto L_100ce403c;  /* 0x100ce4038 */
    goto L_100ce4050;  /* 0x100ce4048 */
L_100ce404c:;
L_100ce4050:;
    uint64_t t_405c = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2) sbfiz 0x3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce405c */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100ce4070 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100ce409c;  /* 0x100ce4080 */
    goto L_100ce4084;  /* 0x100ce4080 */
    uint64_t t_4090 = (uint64_t)_memcpy(t_405c, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100ce4090 */
    uint64_t t_4098 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce4098 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) + 0x2 ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100ce40a0 */
L_100ce40a8:;
    /* 0x100ce40a8: fmov s0, #2.00000000 */
    /* 0x100ce40ac: fmadd s1, s11, s0, s12 */
    /* 0x100ce40b0: fmadd s0, s9, s0, s10 */
    *(uint64_t *)(t_405c + (*(uint32_t *)(a0 + 0x50))) = s0;  /* 0x100ce40b8 */
    *(uint64_t *)((t_405c + (*(uint32_t *)(a0 + 0x50))) + 0x8) = s1;  /* 0x100ce40b8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce40c4 */
    /* 0x100ce40d8: fmov s0, s8 */
    uint64_t t_40dc = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + 0x1, a1, 0x0, a5);  /* 0x100ce40dc */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100ce40e0 */
    return t_40dc;  /* 0x100ce4108 */
}

// ---- 0x100ce410c..0x100ce4294 (98 insns) ----
uint64_t sub_100ce410c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_4284;
L_100ce410c:;
    *(uint64_t *)(frame + 0xac) = 0x101d6cae0;  /* 0x100ce412c */
    *(uint64_t *)(frame + 0xa8) = 0xbf2;  /* 0x100ce4134 */
    *(uint64_t *)(frame + 0xa0) = s0;  /* 0x100ce4138 */
    *(uint64_t *)(frame + 0xa8) = s1;  /* 0x100ce4138 */
    *(uint64_t *)(frame + 0x84) = 0x101d7c060;  /* 0x100ce4144 */
    *(uint64_t *)(frame + 0x74) = 0x101d7c070;  /* 0x100ce4150 */
    *(uint64_t *)(frame + 0x64) = 0x101d7c080;  /* 0x100ce415c */
    *(uint64_t *)(frame + 0x54) = 0x101d7c090;  /* 0x100ce4168 */
    *(uint64_t *)(frame + 0x44) = 0x101d7c0a0;  /* 0x100ce4174 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100ce4178 */
    *(uint64_t *)(frame + 0x30) = 0xbfb;  /* 0x100ce4180 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100ce4184 */
    *(uint64_t *)(frame + 0x20) = 0xbfb;  /* 0x100ce4188 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce418c */
    *(uint64_t *)(frame + 0x10) = 0xbfb;  /* 0x100ce4190 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce4194 */
    *(uint64_t *)(frame + 0x0) = 0xbfb;  /* 0x100ce4198 */
    *(uint64_t *)(frame + 0x80) = (a1 < 0x2 ? 1 : 0);  /* 0x100ce41a4 */
    if ((a1 < 0x2 ) goto L_100ce4204;  /* 0x100ce41b4 */
    goto L_100ce41b8;  /* 0x100ce41b4 */
    *(uint64_t *)(frame + 0x70) = (a1 < 0x3 ? 1 : 0);  /* 0x100ce41c0 */
    if ((a1 < 0x3 ) goto L_100ce4234;  /* 0x100ce41d0 */
    goto L_100ce41d4;  /* 0x100ce41d0 */
    *(uint64_t *)(frame + 0x60) = (a1 == 0x3 ? 1 : 0);  /* 0x100ce41dc */
    if ((a1 == 0x3 ) goto L_100ce41f0;  /* 0x100ce41ec */
    goto L_100ce4288;  /* 0x100ce41ec */
    /* 0x100ce41f0: fsub s4, s0, s2 */
    /* 0x100ce41f4: fsub s1, s1, s3 */
    *(uint64_t *)(frame + 0x98) = s4;  /* 0x100ce41f8 */
    *(uint64_t *)(frame + 0xa0) = s1;  /* 0x100ce41f8 */
    /* 0x100ce41fc: fadd s0, s0, s2 */
    goto L_100ce4274;  /* 0x100ce4200 */
L_100ce4204:;
    *(uint64_t *)(frame + 0x50) = (a1 < 0x1 ? 1 : 0);  /* 0x100ce420c */
    if ((a1 < 0x1 ) goto L_100ce4248;  /* 0x100ce421c */
    goto L_100ce4220;  /* 0x100ce421c */
    /* 0x100ce4220: fsub s0, s0, s2 */
    /* 0x100ce4224: fadd s2, s1, s3 */
    *(uint64_t *)(frame + 0x98) = s0;  /* 0x100ce4228 */
    *(uint64_t *)(frame + 0xa0) = s2;  /* 0x100ce4228 */
    /* 0x100ce422c: fsub s1, s1, s3 */
    goto L_100ce4274;  /* 0x100ce4230 */
L_100ce4234:;
    /* 0x100ce4234: fadd s4, s0, s2 */
    /* 0x100ce4238: fadd s1, s1, s3 */
    *(uint64_t *)(frame + 0x98) = s4;  /* 0x100ce423c */
    *(uint64_t *)(frame + 0xa0) = s1;  /* 0x100ce423c */
    /* 0x100ce4240: fsub s0, s0, s2 */
    goto L_100ce4274;  /* 0x100ce4244 */
L_100ce4248:;
    *(uint64_t *)(frame + 0x40) = (a1 == 0x0 ? 1 : 0);  /* 0x100ce4250 */
    if ((a1 == 0x0 ) goto L_100ce4264;  /* 0x100ce4260 */
    goto L_100ce4288;  /* 0x100ce4260 */
    /* 0x100ce4264: fadd s0, s0, s2 */
    /* 0x100ce4268: fsub s2, s1, s3 */
    *(uint64_t *)(frame + 0x98) = s0;  /* 0x100ce426c */
    *(uint64_t *)(frame + 0xa0) = s2;  /* 0x100ce426c */
    /* 0x100ce4270: fadd s1, s1, s3 */
L_100ce4274:;
    *(uint64_t *)(frame + 0x90) = s0;  /* 0x100ce4274 */
    *(uint64_t *)(frame + 0x98) = s1;  /* 0x100ce4274 */
    uint64_t t_4284 = sub_100c553d8(a0, frame + 0x98, frame + 0x90, frame + 0xa0, a2, a5);  /* 0x100ce4284 */
    return t_4284;  /* 0x100ce4290 */
}

// ---- 0x100ce4294..0x100ce4ea0 (771 insns) ----
uint64_t sub_100ce4294(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3b0];
    uint64_t t_46a4;
    uint64_t t_46b8;
    uint64_t t_47a8;
    uint64_t t_47d0;
    uint64_t t_48cc;
    uint64_t t_48ec;
    uint64_t t_4954;
    uint64_t t_4988;
    uint64_t t_4990;
    uint64_t t_49e8;
    uint64_t t_4a1c;
    uint64_t t_4a24;
    uint64_t t_4be8;
    uint64_t t_4c0c;
    uint64_t t_4ce8;
    uint64_t t_4d08;
    uint64_t t_4d60;
    uint64_t t_4d94;
    uint64_t t_4d9c;
    uint64_t t_4dc0;
    uint64_t t_4df4;
    uint64_t t_4dfc;
    uint64_t t_4e6c;
    uint64_t v10_491c;
    uint64_t v10_4938;
    uint64_t v10_4c94;
    uint64_t v10_4cb4;
    uint64_t v10_4e38;
    uint64_t v22_4d58;
    uint64_t v8_4770;
    uint64_t v8_48ac;
    uint64_t v8_4bb0;
    uint64_t v8_4cc8;
    uint64_t v9_4764;
    uint64_t v9_4914;
L_100ce4294:;
    *(uint64_t *)(frame + 0x40490f53) = 0x101d7c0b0;  /* 0x100ce42d0 */
    /* 0x100ce42d4: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x40490f4f) = (eq ? 1 : 0);  /* 0x100ce42e0 */
    *(uint64_t *)(frame + 0x40490f2b) = 0x101d7c0c0;  /* 0x100ce42ec */
    *(uint64_t *)(frame + 0x40490f1b) = 0x101d7c0d0;  /* 0x100ce42f8 */
    *(uint64_t *)(frame + 0x40490f0b) = 0x101d6cae0;  /* 0x100ce4304 */
    *(uint64_t *)(frame + 0x40490f07) = 0xc33;  /* 0x100ce430c */
    *(uint64_t *)(frame + 0x40490efb) = 0x101d7c0e0;  /* 0x100ce4318 */
    *(uint64_t *)(frame + 0x40490eeb) = 0x101d7c0f0;  /* 0x100ce4324 */
    *(uint64_t *)(frame + 0x40490edb) = 0x101d6cae0;  /* 0x100ce4328 */
    *(uint64_t *)(frame + 0x40490ed7) = 0xc02;  /* 0x100ce4330 */
    *(uint64_t *)(frame + 0x40490ecb) = 0x101d7c100;  /* 0x100ce433c */
    *(uint64_t *)(frame + 0x40490ebb) = 0x101d7c110;  /* 0x100ce4348 */
    *(uint64_t *)(frame + 0x40490eab) = 0x101d6cae0;  /* 0x100ce434c */
    *(uint64_t *)(frame + 0x40490ea7) = 0xc05;  /* 0x100ce4354 */
    *(uint64_t *)(frame + 0x40490e9b) = 0x101d7c120;  /* 0x100ce4360 */
    *(uint64_t *)(frame + 0x40490e8b) = 0x101d7c130;  /* 0x100ce436c */
    *(uint64_t *)(frame + 0x40490e7b) = 0x101d6cae0;  /* 0x100ce4370 */
    *(uint64_t *)(frame + 0x40490e77) = 0xc0d;  /* 0x100ce4378 */
    *(uint64_t *)(frame + 0x40490e6b) = 0x101d7c140;  /* 0x100ce4384 */
    *(uint64_t *)(frame + 0x40490e5b) = 0x101d6cae0;  /* 0x100ce4388 */
    *(uint64_t *)(frame + 0x40490e57) = 0xc0a;  /* 0x100ce4390 */
    *(uint64_t *)(frame + 0x40490e4b) = 0x101d7c150;  /* 0x100ce439c */
    *(uint64_t *)(frame + 0x40490e3b) = 0x101d6cae0;  /* 0x100ce43a0 */
    *(uint64_t *)(frame + 0x40490e37) = 0xc0c;  /* 0x100ce43a8 */
    *(uint64_t *)(frame + 0x40490e2b) = 0x101d6cae0;  /* 0x100ce43ac */
    *(uint64_t *)(frame + 0x40490e27) = 0xc0d;  /* 0x100ce43b8 */
    *(uint64_t *)(frame + 0x40490e1b) = 0x101d7c160;  /* 0x100ce43bc */
    *(uint64_t *)(frame + 0x40490e0b) = 0x101d6cae0;  /* 0x100ce43c0 */
    *(uint64_t *)(frame + 0x40490e07) = 0xc14;  /* 0x100ce43d0 */
    *(uint64_t *)(frame + 0x40490dfb) = 0x101d7c170;  /* 0x100ce43d4 */
    *(uint64_t *)(frame + 0x40490de7) = 0xc11;  /* 0x100ce43dc */
    *(uint64_t *)(frame + 0x40490deb) = 0x101d6cae0;  /* 0x100ce43e8 */
    *(uint64_t *)(frame + 0x40490ddb) = 0x101d7c180;  /* 0x100ce43ec */
    *(uint64_t *)(frame + 0x40490dcb) = 0x101d6cae0;  /* 0x100ce43f0 */
    *(uint64_t *)(frame + 0x40490dc7) = 0xc13;  /* 0x100ce43f8 */
    *(uint64_t *)(frame + 0x40490dbb) = 0x101d6cae0;  /* 0x100ce43fc */
    *(uint64_t *)(frame + 0x40490db7) = 0xc14;  /* 0x100ce4400 */
    *(uint64_t *)(frame + 0x40490dab) = 0x101d6cae0;  /* 0x100ce4404 */
    *(uint64_t *)(frame + 0x40490da7) = 0xc18;  /* 0x100ce440c */
    *(uint64_t *)(frame + 0x40490d9b) = 0x101d7c190;  /* 0x100ce4418 */
    *(uint64_t *)(frame + 0x40490d8b) = 0x101d6cae0;  /* 0x100ce441c */
    *(uint64_t *)(frame + 0x40490d87) = 0xc18;  /* 0x100ce4420 */
    *(uint64_t *)(frame + 0x40490d7b) = 0x101d6cae0;  /* 0x100ce4424 */
    *(uint64_t *)(frame + 0x40490d77) = 0xc18;  /* 0x100ce4430 */
    *(uint64_t *)(frame + 0x40490d6b) = 0x101d7c1a0;  /* 0x100ce4434 */
    *(uint64_t *)(frame + 0x40490d5b) = 0x101d7c1b0;  /* 0x100ce4448 */
    *(uint64_t *)(frame + 0x40490d4b) = 0x101d7c1c0;  /* 0x100ce444c */
    *(uint64_t *)(frame + 0x40490d3b) = 0x101d6cae0;  /* 0x100ce4450 */
    *(uint64_t *)(frame + 0x40490d37) = 0xc1c;  /* 0x100ce4460 */
    *(uint64_t *)(frame + 0x40490d2b) = 0x101d7c1d0;  /* 0x100ce4464 */
    *(uint64_t *)(frame + 0x40490d1b) = 0x101d7c1e0;  /* 0x100ce4470 */
    *(uint64_t *)(frame + 0x40490d0b) = 0x101d6cae0;  /* 0x100ce4474 */
    *(uint64_t *)(frame + 0x40490d07) = 0xc1f;  /* 0x100ce447c */
    *(uint64_t *)(frame + 0x40490cfb) = 0x101d7c1f0;  /* 0x100ce4490 */
    *(uint64_t *)(frame + 0x40490ceb) = 0x101d7c200;  /* 0x100ce4494 */
    *(uint64_t *)(frame + 0x40490cdb) = 0x101d6cae0;  /* 0x100ce4498 */
    *(uint64_t *)(frame + 0x40490cd7) = 0xc27;  /* 0x100ce44a8 */
    *(uint64_t *)(frame + 0x40490ccb) = 0x101d7c210;  /* 0x100ce44ac */
    *(uint64_t *)(frame + 0x40490cb7) = 0xc24;  /* 0x100ce44b4 */
    *(uint64_t *)(frame + 0x40490cbb) = 0x101d6cae0;  /* 0x100ce44c0 */
    *(uint64_t *)(frame + 0x40490cab) = 0x101d7c220;  /* 0x100ce44c4 */
    *(uint64_t *)(frame + 0x40490c9b) = 0x101d6cae0;  /* 0x100ce44c8 */
    *(uint64_t *)(frame + 0x40490c97) = 0xc26;  /* 0x100ce44d0 */
    *(uint64_t *)(frame + 0x40490c8b) = 0x101d6cae0;  /* 0x100ce44d4 */
    *(uint64_t *)(frame + 0x40490c87) = 0xc27;  /* 0x100ce44d8 */
    *(uint64_t *)(frame + 0x40490c7b) = 0x101d7c230;  /* 0x100ce44e4 */
    *(uint64_t *)(frame + 0x40490c6b) = 0x101d6cae0;  /* 0x100ce44e8 */
    *(uint64_t *)(frame + 0x40490c67) = 0xc2e;  /* 0x100ce44f0 */
    *(uint64_t *)(frame + 0x40490c5b) = 0x101d7c240;  /* 0x100ce44fc */
    *(uint64_t *)(frame + 0x40490c4b) = 0x101d6cae0;  /* 0x100ce4500 */
    *(uint64_t *)(frame + 0x40490c47) = 0xc2b;  /* 0x100ce4508 */
    *(uint64_t *)(frame + 0x40490c3b) = 0x101d7c250;  /* 0x100ce4514 */
    *(uint64_t *)(frame + 0x40490c2b) = 0x101d6cae0;  /* 0x100ce4518 */
    *(uint64_t *)(frame + 0x40490c27) = 0xc2d;  /* 0x100ce4520 */
    *(uint64_t *)(frame + 0x40490c1b) = 0x101d6cae0;  /* 0x100ce4524 */
    *(uint64_t *)(frame + 0x40490c17) = 0xc2e;  /* 0x100ce4528 */
    *(uint64_t *)(frame + 0x40490c0b) = 0x101d6cae0;  /* 0x100ce452c */
    *(uint64_t *)(frame + 0x40490c07) = 0xc32;  /* 0x100ce4534 */
    *(uint64_t *)(frame + 0x40490bfb) = 0x101d7c260;  /* 0x100ce4540 */
    *(uint64_t *)(frame + 0x40490beb) = 0x101d6cae0;  /* 0x100ce4544 */
    *(uint64_t *)(frame + 0x40490be7) = 0xc32;  /* 0x100ce4548 */
    *(uint64_t *)(frame + 0x40490bdb) = 0x101d6cae0;  /* 0x100ce454c */
    *(uint64_t *)(frame + 0x40490bd7) = 0xc32;  /* 0x100ce4550 */
    *(uint64_t *)(frame + 0x40490bcb) = 0x101d6cae0;  /* 0x100ce4554 */
    *(uint64_t *)(frame + 0x40490bc7) = 0xc33;  /* 0x100ce4558 */
    *(uint64_t *)(frame + 0x40490bbb) = 0x101d6cae0;  /* 0x100ce455c */
    *(uint64_t *)(frame + 0x40490bb7) = 0xc34;  /* 0x100ce4564 */
    if ((eq ) goto L_100ce4e74;  /* 0x100ce456c */
    goto L_100ce4570;  /* 0x100ce456c */
    /* 0x100ce457c: fcmp s0, s1 */
    /* 0x100ce4580: fcsel s3, s0, s1, gt */
    /* 0x100ce4584: fcsel s1, s1, s0, gt */
    /* 0x100ce4590: fsub s0, s0, s11 */
    /* 0x100ce4594: fmadd s14, s0, s1, s11 */
    *(uint64_t *)(frame + 0x40490f47) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4598 */
    *(uint64_t *)(frame + 0x40490f4f) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4598 */
    /* 0x100ce459c: fmadd s13, s0, s3, s11 */
    *(uint64_t *)(frame + 0x40490f3f) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce45a0 */
    *(uint64_t *)(frame + 0x40490f47) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce45a0 */
    /* 0x100ce45a4: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x40490f27) = (eq ? 1 : 0);  /* 0x100ce45ac */
    if ((eq ) goto L_100ce4678;  /* 0x100ce45bc */
    goto L_100ce45c0;  /* 0x100ce45bc */
    /* 0x100ce45c0: fmov s1, #0.50000000 */
    /* 0x100ce45c4: fmul s0, s0, s1 */
    /* 0x100ce45c8: fsub s3, s15, s12 */
    /* 0x100ce45cc: fmul s1, s3, s1 */
    /* 0x100ce45d0: fcmp s0, s1 */
    /* 0x100ce45d4: fcsel s0, s0, s1, mi */
    /* 0x100ce45d8: fmov s1, #-1.00000000 */
    /* 0x100ce45dc: fadd s0, s0, s1 */
    /* 0x100ce45e0: fcmp s0, s2 */
    /* 0x100ce45e4: fcsel s1, s2, s0, gt */
    /* 0x100ce45e8: fcmp s0, #0.0 */
    /* 0x100ce45ec: movi d0, #0000000000000000 */
    /* 0x100ce45f0: fcsel s8, s0, s1, mi */
    /* 0x100ce45f4: fmov s1, #1.00000000 */
    /* 0x100ce45f8: fdiv s2, s1, s8 */
    /* 0x100ce45fc: fsub s0, s14, s11 */
    *(uint64_t *)(frame + 0x40490bb3) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4600 */
    /* 0x100ce4604: fmsub s0, s0, s2, s1 */
    /* 0x100ce4608: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40490ef7) = (hi ? 1 : 0);  /* 0x100ce4610 */
    /* 0x100ce4624: fmov s9, s10 */
    if ((hi ) goto L_100ce4630;  /* 0x100ce462c */
    goto L_100ce4650;  /* 0x100ce462c */
    /* 0x100ce4630: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x40490ee7) = (lt ? 1 : 0);  /* 0x100ce4638 */
    /* 0x100ce4644: movi d9, #0000000000000000 */
    if ((lt ) goto L_100ce46c0;  /* 0x100ce464c */
    goto L_100ce4650;  /* 0x100ce464c */
    /* 0x100ce4650: fsub s0, s13, s11 */
    /* 0x100ce4658: fmsub s0, s0, s2, s1 */
    /* 0x100ce465c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40490ec7) = (hi ? 1 : 0);  /* 0x100ce4664 */
    if ((hi ) goto L_100ce46f8;  /* 0x100ce4674 */
    goto L_100ce4718;  /* 0x100ce4674 */
    *(uint64_t *)(frame + 0x40490f17) = ((a2 >> (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100ce4684 */
    if (((a2 >> (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ) goto L_100ce4e74;  /* 0x100ce4694 */
    goto L_100ce4698;  /* 0x100ce4694 */
    uint64_t t_46a4 = sub_100c4f18c(a0, *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a3, a4, a5);  /* 0x100ce46a4 */
    uint64_t t_46b8 = sub_100c4f558(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a2, a4, a5);  /* 0x100ce46b8 */
    goto L_100ce4e74;  /* 0x100ce46bc */
L_100ce46c0:;
    _acosf(t_46b8, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)));  /* 0x100ce46c0 */
    /* 0x100ce46c4: fmov s9, s0 */
    /* 0x100ce46c8: fsub s0, s13, s11 */
    /* 0x100ce46cc: fmov s1, #1.00000000 */
    /* 0x100ce46d4: fmsub s0, s0, s2, s1 */
    /* 0x100ce46d8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40490ec7) = ((a2 >> (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100ce46e0 */
    if (((a2 >> (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(a1 + 0x8)) ) goto L_100ce46f8;  /* 0x100ce46f4 */
    goto L_100ce4718;  /* 0x100ce46f4 */
    /* 0x100ce46f8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x40490eb7) = ((a2 >> (*(uint32_t *)(a1 + 0x8))) < (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100ce4700 */
    /* 0x100ce470c: movi d10, #0000000000000000 */
    if (((a2 >> (*(uint32_t *)(a1 + 0x8))) < (*(uint32_t *)(a1 + 0x8)) ) goto L_100ce47f8;  /* 0x100ce4714 */
    goto L_100ce4718;  /* 0x100ce4714 */
    /* 0x100ce4718: fadd s0, s11, s8 */
    /* 0x100ce471c: fcmp s14, s0 */
    /* 0x100ce4720: fcsel s11, s14, s0, ge */
    /* 0x100ce4724: fcmp s9, s10 */
    *(uint64_t *)(frame + 0x40490e97) = ((a2 >> (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100ce472c */
    if (((a2 >> (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ) goto L_100ce4828;  /* 0x100ce473c */
    goto L_100ce4740;  /* 0x100ce473c */
    /* 0x100ce4740: fcmp s9, #0.0 */
    /* 0x100ce474c: fcmp s10, s0 */
    /* 0x100ce4754: fcmp s9, #0.0 */
    /* 0x100ce4760: fsub s0, s15, s8 */
    uint64_t v9_4764 = ((a2 >> (*(uint32_t *)(a1 + 0x8))) != (*(uint32_t *)(a1 + 0x8)) ? 1 : 0) csinc 0 cinc 0x3fc90fdb + 0x3fc90fdb & 0x3fc90fdb;  /* 0x100ce4764 */
    *(uint64_t *)(frame + 0x40490d97) = v9_4764;  /* 0x100ce4768 */
    uint64_t v8_4770 = ((a2 >> (*(uint32_t *)(a1 + 0x8))) != (*(uint32_t *)(a1 + 0x8)) ? 1 : 0) csinc 0 cinc 0x3fc90fdb + 0x3fc90fdb & 0x3fc90fdb;  /* 0x100ce4770 */
    goto *(dispatch_101d7c190[v8_4770]);  /* table 101d7c190, 64 entries; first: 0x100ce4780, 0x100ce48b4, 0x100ce4e5c, 0x100ce4aa0, 0x100ce4af8, 0x100ce4ad8 ... */  /* 0x100ce477c */
    *(uint64_t *)(frame + 0x40490f37) = 0x3fc90fdb;  /* 0x100ce4780 */
    *(uint64_t *)(frame + 0x40490f3f) = 0x3fc90fdb;  /* 0x100ce4780 */
    *(uint64_t *)(frame + 0x40490baf) = 0x3fc90fdb;  /* 0x100ce4788 */
    /* 0x100ce4790: fsub s1, s15, s10 */
    /* 0x100ce4794: fsub s2, s15, s9 */
    /* 0x100ce47a0: fmov s0, s8 */
    uint64_t t_47a8 = sub_100c51a18(a0, frame + 0x0, 0x40490fdb, a2, a4, a5);  /* 0x100ce47a8 */
    /* 0x100ce47ac: fadd s0, s12, s8 */
    *(uint64_t *)(frame + 0x40490f37) = 0x40490fdb;  /* 0x100ce47b0 */
    *(uint64_t *)(frame + 0x40490f3f) = 0x40490fdb;  /* 0x100ce47b0 */
    /* 0x100ce47b4: fadd s1, s9, s15 */
    /* 0x100ce47b8: fadd s2, s10, s15 */
    /* 0x100ce47c8: fmov s0, s8 */
    uint64_t t_47d0 = sub_100c51a18(a0, frame + 0x800000, 0x3fc90fdb, a2, a4, a5);  /* 0x100ce47d0 */
    /* 0x100ce47d8: fadd s0, s8, s0 */
    /* 0x100ce47dc: fcmp s13, s0 */
    *(uint64_t *)(frame + 0x40490d67) = ((a2 >> (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100ce47e4 */
    if (((a2 >> (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(a1 + 0x8)) ) goto L_100ce4aa0;  /* 0x100ce47f4 */
    goto L_100ce4e5c;  /* 0x100ce47f4 */
    _acosf(t_47d0, frame + 0x800000, 0x3fc90fdb);  /* 0x100ce47f8 */
    /* 0x100ce47fc: fmov s10, s0 */
    /* 0x100ce4800: fadd s0, s11, s8 */
    /* 0x100ce4804: fcmp s14, s0 */
    /* 0x100ce4808: fcsel s11, s14, s0, ge */
    /* 0x100ce480c: fcmp s9, s10 */
    *(uint64_t *)(frame + 0x40490e97) = ((a2 >> (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100ce4814 */
    if (((a2 >> (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)) ) goto L_100ce4828;  /* 0x100ce4824 */
    goto L_100ce4740;  /* 0x100ce4824 */
    *(uint64_t *)(frame + 0x40490e87) = ((*(uint32_t *)(a0 + 0x50)) == 0x101d7c120 ? 1 : 0);  /* 0x100ce4834 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d7c120 ) goto L_100ce4914;  /* 0x100ce4844 */
    goto L_100ce4848;  /* 0x100ce4844 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1);  /* 0x100ce4850 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + 0x8) = *(uint32_t *)(a1);  /* 0x100ce4850 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100ce485c */
    *(uint64_t *)(frame + 0x40490e17) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == 0x101d7c130 ? 1 : 0);  /* 0x100ce4868 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == 0x101d7c130 ) goto L_100ce487c;  /* 0x100ce4878 */
    goto L_100ce4a64;  /* 0x100ce4878 */
    *(uint64_t *)(frame + 0x40490df7) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100ce4890 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ) goto L_100ce4944;  /* 0x100ce48a0 */
    goto L_100ce48a4;  /* 0x100ce48a0 */
    uint64_t v8_48ac = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) cinc (*(uint32_t *)(a1));  /* 0x100ce48ac */
    goto L_100ce4948;  /* 0x100ce48b0 */
L_100ce48b4:;
    *(uint64_t *)(frame + 0x40490f37) = *(uint32_t *)(a1);  /* 0x100ce48b4 */
    *(uint64_t *)(frame + 0x40490f3f) = *(uint32_t *)(a1);  /* 0x100ce48b4 */
    /* 0x100ce48c0: fmov s0, s8 */
    uint64_t t_48cc = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100ce48cc */
    /* 0x100ce48d0: fadd s0, s12, s8 */
    *(uint64_t *)(frame + 0x40490f37) = *(uint32_t *)(a1);  /* 0x100ce48d4 */
    *(uint64_t *)(frame + 0x40490f3f) = *(uint32_t *)(a1);  /* 0x100ce48d4 */
    /* 0x100ce48e0: fmov s0, s8 */
    uint64_t t_48ec = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100ce48ec */
    /* 0x100ce48f4: fadd s0, s8, s0 */
    /* 0x100ce48f8: fcmp s13, s0 */
    *(uint64_t *)(frame + 0x40490d67) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100ce4900 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ) goto L_100ce4aa0;  /* 0x100ce4910 */
    goto L_100ce4e5c;  /* 0x100ce4910 */
    uint64_t v9_4914 = (dispatch_table_101d7c1a0[((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0)]) + (*(uint32_t *)(a1));  /* 0x100ce4914 */
    uint64_t v10_491c = ((dispatch_table_101d7c1a0[((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0)]) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100ce491c */
    *(uint64_t *)(frame + 0x40490e67) = v10_491c;  /* 0x100ce4920 */
    goto *(dispatch_101d7c140[v10_491c]);  /* table 101d7c140, 64 entries; first: 0x100ce4934, 0x100ce49d8, 0x100ce4a10, 0x100ce4a28, 0x100ce4a64, 0x100ce487c ... */  /* 0x100ce4930 */
    uint64_t v10_4938 = (dispatch_table_101d7c1a0[((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0)]) cinc (*(uint32_t *)(a1));  /* 0x100ce4938 */
    goto L_100ce49dc;  /* 0x100ce4940 */
L_100ce4944:;
L_100ce4948:;
    uint64_t t_4954 = sub_100d7dc8c(((*(uint32_t *)(a1)) > v9_4914 ? *(uint32_t *)(a1) : v9_4914) sbfiz (*(uint32_t *)(a1)), fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100ce4954 */
    *(uint64_t *)(frame + 0x40490dd7) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100ce4968 */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ) goto L_100ce4994;  /* 0x100ce4978 */
    goto L_100ce497c;  /* 0x100ce4978 */
    uint64_t t_4988 = (uint64_t)_memcpy(t_4954, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100ce4988 */
    uint64_t t_4990 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), *(uint32_t *)(a1), a4, a5);  /* 0x100ce4990 */
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a1)) > v9_4914 ? *(uint32_t *)(a1) : v9_4914);  /* 0x100ce4998 */
    *(uint64_t *)(t_4954 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1);  /* 0x100ce49a4 */
    *(uint64_t *)((t_4954 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1);  /* 0x100ce49a4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100ce49b0 */
    /* 0x100ce49b8: fadd s0, s8, s0 */
    /* 0x100ce49bc: fcmp s13, s0 */
    *(uint64_t *)(frame + 0x40490d67) = ((*(uint64_t *)(a0 + 0x58)) > (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100ce49c4 */
    if (((*(uint64_t *)(a0 + 0x58)) > (*(uint32_t *)(a1)) ) goto L_100ce4aa0;  /* 0x100ce49d4 */
    goto L_100ce4e5c;  /* 0x100ce49d4 */
L_100ce49dc:;
    uint64_t t_49e8 = sub_100d7dc8c(((*(uint32_t *)(a1)) > 0x101d7c1a0 ? *(uint32_t *)(a1) : 0x101d7c1a0) sbfiz (*(uint32_t *)(a1)), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), *(uint32_t *)(a1), a4, a5);  /* 0x100ce49e8 */
    *(uint64_t *)(frame + 0x40490e47) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100ce49fc */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ) goto L_100ce4a28;  /* 0x100ce4a0c */
    goto L_100ce4a10;  /* 0x100ce4a0c */
    uint64_t t_4a1c = (uint64_t)_memcpy(t_49e8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100ce4a1c */
    uint64_t t_4a24 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), *(uint32_t *)(a1), a4, a5);  /* 0x100ce4a24 */
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a1)) > 0x101d7c1a0 ? *(uint32_t *)(a1) : 0x101d7c1a0);  /* 0x100ce4a2c */
    *(uint64_t *)(t_49e8 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1);  /* 0x100ce4a38 */
    *(uint64_t *)((t_49e8 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1);  /* 0x100ce4a38 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100ce4a44 */
    *(uint64_t *)(frame + 0x40490e17) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == v10_4938 ? 1 : 0);  /* 0x100ce4a50 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == v10_4938 ) goto L_100ce487c;  /* 0x100ce4a60 */
    goto L_100ce4a64;  /* 0x100ce4a60 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1))) = *(uint32_t *)(a1);  /* 0x100ce4a6c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) + 0x8) = *(uint32_t *)(a1);  /* 0x100ce4a6c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100ce4a78 */
    /* 0x100ce4a80: fadd s0, s8, s0 */
    /* 0x100ce4a84: fcmp s13, s0 */
    *(uint64_t *)(frame + 0x40490d67) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > v10_4938 ? 1 : 0);  /* 0x100ce4a8c */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > v10_4938 ) goto L_100ce4aa0;  /* 0x100ce4a9c */
    goto L_100ce4e5c;  /* 0x100ce4a9c */
    /* 0x100ce4aa4: fsub s0, s11, s13 */
    /* 0x100ce4aa8: fmov s1, #1.00000000 */
    /* 0x100ce4ab0: fmsub s0, s0, s2, s1 */
    /* 0x100ce4ab4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40490d57) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > v10_4938 ? 1 : 0);  /* 0x100ce4abc */
    /* 0x100ce4acc: fmov s9, s10 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > v10_4938 ) goto L_100ce4ad8;  /* 0x100ce4ad4 */
    goto L_100ce4af8;  /* 0x100ce4ad4 */
    /* 0x100ce4ad8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x40490d47) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) < v10_4938 ? 1 : 0);  /* 0x100ce4ae0 */
    /* 0x100ce4aec: movi d9, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) < v10_4938 ) goto L_100ce4b20;  /* 0x100ce4af4 */
    goto L_100ce4af8;  /* 0x100ce4af4 */
    /* 0x100ce4af8: fsub s0, s11, s14 */
    /* 0x100ce4b00: fmsub s0, s0, s2, s1 */
    /* 0x100ce4b04: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40490d27) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > v10_4938 ? 1 : 0);  /* 0x100ce4b0c */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > v10_4938 ) goto L_100ce4b58;  /* 0x100ce4b1c */
    goto L_100ce4b78;  /* 0x100ce4b1c */
    _acosf(t_4a24, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100ce4b20 */
    /* 0x100ce4b24: fmov s9, s0 */
    /* 0x100ce4b28: fsub s0, s11, s14 */
    /* 0x100ce4b2c: fmov s1, #1.00000000 */
    /* 0x100ce4b34: fmsub s0, s0, s2, s1 */
    /* 0x100ce4b38: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40490d27) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > v10_4938 ? 1 : 0);  /* 0x100ce4b40 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > v10_4938 ) goto L_100ce4b58;  /* 0x100ce4b54 */
    goto L_100ce4b78;  /* 0x100ce4b54 */
    /* 0x100ce4b58: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x40490d17) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) < v10_4938 ? 1 : 0);  /* 0x100ce4b60 */
    /* 0x100ce4b6c: movi d10, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) < v10_4938 ) goto L_100ce4c14;  /* 0x100ce4b74 */
    goto L_100ce4b78;  /* 0x100ce4b74 */
    /* 0x100ce4b78: fsub s0, s11, s8 */
    /* 0x100ce4b7c: fcmp s13, s0 */
    /* 0x100ce4b80: fcsel s13, s13, s0, mi */
    /* 0x100ce4b84: fcmp s9, s10 */
    *(uint64_t *)(frame + 0x40490cf7) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == v10_4938 ? 1 : 0);  /* 0x100ce4b8c */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == v10_4938 ) goto L_100ce4c44;  /* 0x100ce4b9c */
    goto L_100ce4ba0;  /* 0x100ce4b9c */
    /* 0x100ce4ba0: fcmp s9, #0.0 */
    /* 0x100ce4bac: fcmp s10, s0 */
    uint64_t v8_4bb0 = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) != v10_4938 ? 0 : ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == v10_4938 ? 1 : 0));  /* 0x100ce4bb0 */
    /* 0x100ce4bb4: fadd s0, s12, s8 */
    *(uint64_t *)(frame + 0x40490bf7) = v8_4bb0;  /* 0x100ce4bb8 */
    goto *(dispatch_101d7c260[v8_4bb0]);  /* table 101d7c260, 64 entries; first: 0x100ce4bcc, 0x100ce4cd0, 0x100ce4fdc, 0x100ce51e8, 0x100ce5210, 0x100ce5044 ... */  /* 0x100ce4bc8 */
    *(uint64_t *)(frame + 0x40490f37) = 0x3fc90fdb;  /* 0x100ce4bcc */
    *(uint64_t *)(frame + 0x40490f3f) = 0x3fc90fdb;  /* 0x100ce4bcc */
    /* 0x100ce4bd0: fneg s1, s10 */
    /* 0x100ce4bd4: fneg s2, s9 */
    /* 0x100ce4be0: fmov s0, s8 */
    uint64_t t_4be8 = sub_100c51a18(a0, frame + 0x800000, 0x3fc90fdb, *(uint32_t *)(a1), a4, a5);  /* 0x100ce4be8 */
    /* 0x100ce4bec: fsub s0, s15, s8 */
    *(uint64_t *)(frame + 0x40490f37) = 0x3fc90fdb;  /* 0x100ce4bf0 */
    *(uint64_t *)(frame + 0x40490f3f) = 0x3fc90fdb;  /* 0x100ce4bf0 */
    /* 0x100ce4bfc: fmov s0, s8 */
    /* 0x100ce4c00: fmov s1, s9 */
    /* 0x100ce4c04: fmov s2, s10 */
    uint64_t t_4c0c = sub_100c51a18(a0, frame + 0x800000, 0x3fc90fdb, *(uint32_t *)(a1), a4, a5);  /* 0x100ce4c0c */
    goto L_100ce4e5c;  /* 0x100ce4c10 */
L_100ce4c14:;
    _acosf(t_4c0c, frame + 0x800000, 0x3fc90fdb);  /* 0x100ce4c14 */
    /* 0x100ce4c18: fmov s10, s0 */
    /* 0x100ce4c1c: fsub s0, s11, s8 */
    /* 0x100ce4c20: fcmp s13, s0 */
    /* 0x100ce4c24: fcsel s13, s13, s0, mi */
    /* 0x100ce4c28: fcmp s9, s10 */
    *(uint64_t *)(frame + 0x40490cf7) = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == v10_4938 ? 1 : 0);  /* 0x100ce4c30 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == v10_4938 ) goto L_100ce4c44;  /* 0x100ce4c40 */
    goto L_100ce4ba0;  /* 0x100ce4c40 */
    *(uint64_t *)(frame + 0x40490ce7) = ((*(uint32_t *)(a0 + 0x50)) == 0x101d7c1f0 ? 1 : 0);  /* 0x100ce4c50 */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d7c1f0 ) goto L_100ce4d10;  /* 0x100ce4c60 */
    goto L_100ce4c64;  /* 0x100ce4c60 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50))) = 0x3fc90fdb;  /* 0x100ce4c6c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + 0x8) = 0x3fc90fdb;  /* 0x100ce4c6c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb;  /* 0x100ce4c80 */
    *(uint64_t *)(frame + 0x40490c77) = ((*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb == 0x101d7c200 ? 1 : 0);  /* 0x100ce4c8c */
    uint64_t v10_4c94 = dispatch_table_101d7c230[((*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb == 0x101d7c200 ? 1 : 0)];  /* 0x100ce4c94 */
    goto *(v10_4c94);  /* unresolved indirect jump */  /* 0x100ce4c9c */
    *(uint64_t *)(frame + 0x40490c57) = ((*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb == 0x3fc90fdb ? 1 : 0);  /* 0x100ce4cac */
    uint64_t v10_4cb4 = dispatch_table_101d7c240[((*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb == 0x3fc90fdb ? 1 : 0)];  /* 0x100ce4cb4 */
    goto *(v10_4cb4);  /* unresolved indirect jump */  /* 0x100ce4cbc */
    uint64_t v8_4cc8 = (*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb cinc 0x3fc90fdb;  /* 0x100ce4cc8 */
    goto L_100ce4d54;  /* 0x100ce4ccc */
L_100ce4cd0:;
    *(uint64_t *)(frame + 0x40490f37) = 0x3fc90fdb;  /* 0x100ce4cd0 */
    *(uint64_t *)(frame + 0x40490f3f) = 0x3fc90fdb;  /* 0x100ce4cd0 */
    /* 0x100ce4cdc: fmov s0, s8 */
    uint64_t t_4ce8 = sub_100c51844(a0, frame + 0x800000, 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4ce8 */
    /* 0x100ce4cec: fsub s0, s15, s8 */
    *(uint64_t *)(frame + 0x40490f37) = 0x3fc90fdb;  /* 0x100ce4cf0 */
    *(uint64_t *)(frame + 0x40490f3f) = 0x3fc90fdb;  /* 0x100ce4cf0 */
    /* 0x100ce4cfc: fmov s0, s8 */
    uint64_t t_4d08 = sub_100c51844(a0, frame + 0x800000, 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4d08 */
    goto L_100ce4e5c;  /* 0x100ce4d0c */
L_100ce4d10:;
    *(uint64_t *)(frame + 0x40490cc7) = (v8_4cc8 == 0x3fc90fdb ? 1 : 0);  /* 0x100ce4d2c */
    if ((v8_4cc8 == 0x3fc90fdb ) goto L_100ce4db0;  /* 0x100ce4d3c */
    goto L_100ce4d40;  /* 0x100ce4d3c */
    goto L_100ce4db4;  /* 0x100ce4d4c */
L_100ce4d50:;
L_100ce4d54:;
    uint64_t v22_4d58 = (0x3fc90fdb > (v8_4cc8 - 0x72960fdb) + 0x3fc90fdb + 0x72960fdb ? 0x3fc90fdb : (v8_4cc8 - 0x72960fdb) + 0x3fc90fdb + 0x72960fdb);  /* 0x100ce4d58 */
    uint64_t t_4d60 = sub_100d7dc8c(v22_4d58 sbfiz 0x3fc90fdb, frame + 0x800000, 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4d60 */
    *(uint64_t *)(frame + 0x40490c37) = ((*(uint64_t *)(a0 + 0x58)) == 0x3fc90fdb ? 1 : 0);  /* 0x100ce4d74 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x3fc90fdb ) goto L_100ce4da0;  /* 0x100ce4d84 */
    goto L_100ce4d88;  /* 0x100ce4d84 */
    uint64_t t_4d94 = (uint64_t)_memcpy(t_4d60, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb);  /* 0x100ce4d94 */
    uint64_t t_4d9c = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4d9c */
    *(uint64_t *)(a0 + 0x54) = v22_4d58;  /* 0x100ce4da4 */
    goto L_100ce4e48;  /* 0x100ce4dac */
L_100ce4db0:;
L_100ce4db4:;
    uint64_t t_4dc0 = sub_100d7dc8c(0x101d7c250 sbfiz 0x3fc90fdb, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4dc0 */
    *(uint64_t *)(frame + 0x40490ca7) = ((*(uint64_t *)(a0 + 0x58)) == 0x3fc90fdb ? 1 : 0);  /* 0x100ce4dd4 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x3fc90fdb ) goto L_100ce4e00;  /* 0x100ce4de4 */
    goto L_100ce4de8;  /* 0x100ce4de4 */
    uint64_t t_4df4 = (uint64_t)_memcpy(t_4dc0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb);  /* 0x100ce4df4 */
    uint64_t t_4dfc = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4dfc */
    *(uint64_t *)(a0 + 0x54) = 0x101d7c250;  /* 0x100ce4e04 */
    *(uint64_t *)(t_4dc0 + (*(uint32_t *)(a0 + 0x50))) = 0x3fc90fdb;  /* 0x100ce4e10 */
    *(uint64_t *)((t_4dc0 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = 0x3fc90fdb;  /* 0x100ce4e10 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb;  /* 0x100ce4e24 */
    *(uint64_t *)(frame + 0x40490c77) = ((*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb == (v8_4cc8 cinc 0x3fc90fdb) ? 1 : 0);  /* 0x100ce4e30 */
    uint64_t v10_4e38 = dispatch_table_101d7c230[((*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb == (v8_4cc8 cinc 0x3fc90fdb) ? 1 : 0)];  /* 0x100ce4e38 */
    goto *(v10_4e38);  /* unresolved indirect jump */  /* 0x100ce4e40 */
L_100ce4e48:;
    *(uint64_t *)(t_4dc0 + (*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb) = 0x3fc90fdb;  /* 0x100ce4e4c */
    *(uint64_t *)((t_4dc0 + (*(uint32_t *)(a0 + 0x50)) ^ 0x3fc90fdb + (*(uint32_t *)(a0 + 0x50)) & 0x3fc90fdb) + 0x8) = 0x3fc90fdb;  /* 0x100ce4e4c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb;  /* 0x100ce4e58 */
L_100ce4e5c:;
    uint64_t t_4e6c = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a2, a4, a5);  /* 0x100ce4e6c */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100ce4e70 */
L_100ce4e74:;
    return t_4e6c;  /* 0x100ce4e9c */
}

// ---- 0x100ce4ea0..0x100ce5424 (353 insns) ----
uint64_t sub_100ce4ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_5018;
    uint64_t t_50c4;
    uint64_t t_5134;
    uint64_t t_51bc;
    uint64_t t_5280;
    uint64_t t_530c;
    uint64_t t_5384;
    uint64_t t_53f8;
    uint64_t v4_5270;
L_100ce4ea0:;
    /* 0x100ce4ed4: fmov s4, s0 */
    *(uint64_t *)(frame + 0x110) = 0x101d7c270;  /* 0x100ce4eec */
    /* 0x100ce4ef8: fcmp s2, s14 */
    *(uint64_t *)(frame + 0x10c) = (le ? 1 : 0);  /* 0x100ce4f0c */
    *(uint64_t *)(frame + 0xf0) = *(uint32_t *)(a1 + 0x8) + 0x101d6c000;  /* 0x100ce4f18 */
    *(uint64_t *)(frame + 0xec) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4f20 */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(a1 + 0x8) + 0x101d7c000;  /* 0x100ce4f2c */
    *(uint64_t *)(frame + 0xd0) = *(uint32_t *)(a1 + 0x8) + 0x101d6c000;  /* 0x100ce4f30 */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4f38 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(a1 + 0x8) + 0x101d7c000;  /* 0x100ce4f44 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(a1 + 0x8) + 0x101d6c000;  /* 0x100ce4f48 */
    *(uint64_t *)(frame + 0xac) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4f50 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(a1 + 0x8) + 0x101d7c000;  /* 0x100ce4f5c */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(a1 + 0x8) + 0x101d6c000;  /* 0x100ce4f60 */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4f68 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(a1 + 0x8) + 0x101d7c000;  /* 0x100ce4f74 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(a1 + 0x8) + 0x101d6c000;  /* 0x100ce4f78 */
    *(uint64_t *)(frame + 0x6c) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4f80 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(a1 + 0x8) + 0x101d7c000;  /* 0x100ce4f8c */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(a1 + 0x8) + 0x101d6c000;  /* 0x100ce4f90 */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4f98 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a1 + 0x8) + 0x101d7c000;  /* 0x100ce4fa4 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(a1 + 0x8) + 0x101d6c000;  /* 0x100ce4fa8 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4fb0 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a1 + 0x8) + 0x101d7c000;  /* 0x100ce4fbc */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a1 + 0x8) + 0x101d6c000;  /* 0x100ce4fc0 */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4fc8 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4fcc */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4fcc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4fd0 */
    if ((le ) goto L_100ce51e8;  /* 0x100ce4fd8 */
    goto L_100ce4fdc;  /* 0x100ce4fd8 */
    /* 0x100ce4fdc: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4fe4 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4fe4 */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4fe8 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce4fe8 */
    /* 0x100ce4fec: fmov s13, s1 */
    /* 0x100ce4ff0: fcmp s15, s8 */
    /* 0x100ce5014: fmov s0, s4 */
    uint64_t t_5018 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a3, (le ? *(uint32_t *)(a1 + 0x8) : *(uint32_t *)(a1 + 0x8)) | (pl ? 1 : 0), a5);  /* 0x100ce5018 */
    /* 0x100ce5020: fmov s12, s11 */
    /* 0x100ce5024: fmov s9, s10 */
    /* 0x100ce5028: fcmp s11, s10 */
    *(uint64_t *)(frame + 0xdc) = (pl ? 1 : 0);  /* 0x100ce5030 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (pl ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce5040 */
    /* 0x100ce5044: fcmp s15, s8 */
    *(uint64_t *)(frame + 0xbc) = (le ? 1 : 0);  /* 0x100ce504c */
    /* 0x100ce505c: fmov s10, s13 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (le ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce5064 */
    /* 0x100ce5068: fcmp s12, s9 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a1 + 0x4);  /* 0x100ce5078 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(a1 + 0x4);  /* 0x100ce5078 */
    /* 0x100ce5080: rev64 v0.2s, v0.2s */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a2 + 0x4);  /* 0x100ce5084 */
    /* 0x100ce508c: fcmp s13, s14 */
    /* 0x100ce50c0: fmov s0, s4 */
    uint64_t t_50c4 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a3, (0x40e0000 | (pl ? 1 : 0)) ^ (le ? *(uint32_t *)(a1 + 0x8) : *(uint32_t *)(a1 + 0x8)) & 0x40e0000, a5);  /* 0x100ce50c4 */
    /* 0x100ce50cc: fcmp s10, s11 */
    *(uint64_t *)(frame + 0x9c) = (pl ? 1 : 0);  /* 0x100ce50d4 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (pl ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce50e4 */
    /* 0x100ce50e8: fcmp s13, s14 */
    /* 0x100ce50f0: fcmp s15, s8 */
    *(uint64_t *)(frame + 0x7c) = (le ? 1 : 0) csinc 0;  /* 0x100ce50f8 */
    /* 0x100ce5104: fmov s11, s12 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (le ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100ce510c */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a2);  /* 0x100ce5118 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a2);  /* 0x100ce5118 */
    /* 0x100ce512c: fmov s0, s4 */
    uint64_t t_5134 = sub_100c54004(a0, fp - (*(uint32_t *)(a2)), fp - (*(uint32_t *)(a2)), a3, *(uint32_t *)(a2), a5);  /* 0x100ce5134 */
    /* 0x100ce513c: fcmp s11, s9 */
    /* 0x100ce5144: fcmp s15, s8 */
    *(uint64_t *)(frame + 0x5c) = (pl ? 1 : 0) csinc 0;  /* 0x100ce514c */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (pl ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100ce515c */
    /* 0x100ce5160: fcmp s13, s14 */
    /* 0x100ce516c: fcmp s10, s0 */
    *(uint64_t *)(frame + 0x3c) = (le ? 1 : 0) csinc 0;  /* 0x100ce5174 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (le ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100ce5184 */
    /* 0x100ce5188: fmov s8, s0 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a2 + 0xc);  /* 0x100ce5194 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(a2 + 0xc);  /* 0x100ce5194 */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a1 + 0xc);  /* 0x100ce51a0 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a1 + 0xc);  /* 0x100ce51a0 */
    /* 0x100ce51b4: fmov s0, s4 */
    uint64_t t_51bc = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0xc)), fp - (*(uint32_t *)(a1 + 0xc)), a3, *(uint32_t *)(a1 + 0xc), a5);  /* 0x100ce51bc */
    /* 0x100ce51c4: fcmp s11, s9 */
    /* 0x100ce51cc: fcmp s10, s8 */
    *(uint64_t *)(frame + 0x1c) = (pl ? 1 : 0) csinc 0;  /* 0x100ce51d4 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (pl ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100ce51e4 */
    /* 0x100ce51e8: fmov s13, s1 */
    /* 0x100ce51ec: fmov s12, s11 */
    /* 0x100ce51f0: fmov s9, s10 */
    /* 0x100ce51f4: fcmp s11, s10 */
    *(uint64_t *)(frame + 0xdc) = (pl ? 1 : 0);  /* 0x100ce51fc */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (pl ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce520c */
    /* 0x100ce5214: rev64 v0.2s, v0.2s */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a2 + 0x4);  /* 0x100ce5218 */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a2 + 0xc);  /* 0x100ce5224 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a2 + 0xc);  /* 0x100ce5224 */
    /* 0x100ce5228: fcmp s15, s8 */
    /* 0x100ce523c: fmov s10, s13 */
    /* 0x100ce5240: fcmp s13, s11 */
    uint64_t v4_5270 = (*(uint32_t *)(a1 + 0x8)) csinv 0 & 0x687c0000 ^ (*(uint32_t *)(a1 + 0x8)) & 0x687c0000 | (le ? *(uint32_t *)(a2 + 0xc) : *(uint32_t *)(a2 + 0xc)) & ~ 0x687c0000;  /* 0x100ce5270 */
    /* 0x100ce527c: fmov s0, s4 */
    uint64_t t_5280 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a3, v4_5270, a5);  /* 0x100ce5280 */
    /* 0x100ce5288: fcmp s15, s8 */
    *(uint64_t *)(frame + 0xbc) = (le ? 1 : 0);  /* 0x100ce5290 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (le ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce52a0 */
    /* 0x100ce52a4: fcmp s10, s11 */
    *(uint64_t *)(frame + 0x9c) = (pl ? 1 : 0);  /* 0x100ce52ac */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (pl ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce52c0 */
    /* 0x100ce52c4: fmov s11, s12 */
    /* 0x100ce52c8: fcmp s12, s9 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a2 + 0x8);  /* 0x100ce52d8 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(a2 + 0x8);  /* 0x100ce52d8 */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a1 + 0xc);  /* 0x100ce52e0 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a1 + 0xc);  /* 0x100ce52e0 */
    /* 0x100ce52e4: fcmp s13, s14 */
    /* 0x100ce5308: fmov s0, s4 */
    uint64_t t_530c = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0xc)), fp - (*(uint32_t *)(a1 + 0xc)), a3, (le ? *(uint32_t *)(a1 + 0xc) : *(uint32_t *)(a1 + 0xc)) | (pl ? 1 : 0), a5);  /* 0x100ce530c */
    /* 0x100ce5314: fcmp s13, s14 */
    /* 0x100ce531c: fcmp s15, s8 */
    *(uint64_t *)(frame + 0x7c) = (le ? 1 : 0) csinc 0;  /* 0x100ce5324 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (le ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100ce5334 */
    /* 0x100ce5338: fcmp s11, s9 */
    /* 0x100ce5340: fcmp s15, s8 */
    *(uint64_t *)(frame + 0x5c) = (pl ? 1 : 0) csinc 0;  /* 0x100ce5348 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (pl ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100ce5358 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a2 + 0x4);  /* 0x100ce5364 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(a2 + 0x4);  /* 0x100ce5364 */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a2 + 0x4);  /* 0x100ce5368 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a2 + 0x4);  /* 0x100ce5368 */
    /* 0x100ce537c: fmov s0, s4 */
    uint64_t t_5384 = sub_100c54004(a0, fp - (*(uint32_t *)(a2 + 0x4)), fp - (*(uint32_t *)(a2 + 0x4)), a3, *(uint32_t *)(a2 + 0x4), a5);  /* 0x100ce5384 */
    /* 0x100ce538c: fcmp s13, s14 */
    /* 0x100ce5394: fcmp s10, s0 */
    *(uint64_t *)(frame + 0x3c) = (le ? 1 : 0) csinc 0;  /* 0x100ce539c */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (le ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100ce53ac */
    /* 0x100ce53b0: fcmp s11, s9 */
    /* 0x100ce53b8: fcmp s10, s0 */
    *(uint64_t *)(frame + 0x1c) = (pl ? 1 : 0) csinc 0;  /* 0x100ce53c0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (pl ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100ce53d0 */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce53dc */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a1 + 0x8);  /* 0x100ce53dc */
    /* 0x100ce53f0: fmov s0, s4 */
    uint64_t t_53f8 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a3, *(uint32_t *)(a1 + 0x8), a5);  /* 0x100ce53f8 */
    return t_53f8;  /* 0x100ce5420 */
}

// ---- 0x100ce5424..0x100ce5898 (285 insns) ----
uint64_t sub_100ce5424(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t t_558c;
    uint64_t t_5594;
    uint64_t t_55a8;
    uint64_t t_55b0;
    uint64_t t_55d4;
    uint64_t t_5658;
    uint64_t t_57ec;
    uint64_t v4_57d0;
    uint64_t v8_5798;
    uint64_t v8_5878;
    uint64_t v9_5790;
L_100ce5424:;
    /* 0x100ce5450: fmov s8, s7 */
    *(uint64_t *)(frame + 0x130) = 0x101d7c2f0;  /* 0x100ce5468 */
    *(uint64_t *)(frame + 0x124) = s0;  /* 0x100ce546c */
    *(uint64_t *)(frame + 0x12c) = s1;  /* 0x100ce546c */
    *(uint64_t *)(frame + 0x11c) = s2;  /* 0x100ce5470 */
    *(uint64_t *)(frame + 0x124) = s3;  /* 0x100ce5470 */
    *(uint64_t *)(frame + 0x12c) = ((a1 >> 0x18) > 0xfe ? 1 : 0);  /* 0x100ce548c */
    *(uint64_t *)(frame + 0x100) = 0x101d7c300;  /* 0x100ce5498 */
    *(uint64_t *)(frame + 0xec) = 0xc47;  /* 0x100ce54a0 */
    *(uint64_t *)(frame + 0xe0) = 0x101d7c310;  /* 0x100ce54ac */
    *(uint64_t *)(frame + 0xd0) = 0x101d7c320;  /* 0x100ce54b8 */
    *(uint64_t *)(frame + 0xbc) = 0xc4a;  /* 0x100ce54c0 */
    *(uint64_t *)(frame + 0xb0) = 0x101d7c330;  /* 0x100ce54cc */
    *(uint64_t *)(frame + 0xa0) = 0x101d7c340;  /* 0x100ce54d8 */
    *(uint64_t *)(frame + 0x90) = 0x101d7c350;  /* 0x100ce54e4 */
    *(uint64_t *)(frame + 0xf0) = 0x101d6cae0;  /* 0x100ce54f0 */
    *(uint64_t *)(frame + 0xc0) = 0x101d6cae0;  /* 0x100ce54f4 */
    *(uint64_t *)(frame + 0x80) = 0x101d6cae0;  /* 0x100ce54fc */
    *(uint64_t *)(frame + 0x7c) = 0xc4e;  /* 0x100ce5504 */
    *(uint64_t *)(frame + 0x70) = 0x101d7c360;  /* 0x100ce5510 */
    *(uint64_t *)(frame + 0x60) = 0x101d7c370;  /* 0x100ce551c */
    *(uint64_t *)(frame + 0x50) = 0x101d6cae0;  /* 0x100ce5520 */
    *(uint64_t *)(frame + 0x4c) = 0xc51;  /* 0x100ce5528 */
    *(uint64_t *)(frame + 0x40) = 0x101d6cae0;  /* 0x100ce552c */
    *(uint64_t *)(frame + 0x3c) = 0xc52;  /* 0x100ce5534 */
    *(uint64_t *)(frame + 0x30) = 0x101d7c380;  /* 0x100ce5540 */
    *(uint64_t *)(frame + 0x20) = 0x101d7c390;  /* 0x100ce554c */
    *(uint64_t *)(frame + 0x10) = 0x101d6cae0;  /* 0x100ce5550 */
    *(uint64_t *)(frame + 0xc) = 0xc55;  /* 0x100ce5558 */
    if (((a1 >> 0x18) > 0xfe ) goto L_100ce5640;  /* 0x100ce5560 */
    goto L_100ce5564;  /* 0x100ce5560 */
    /* 0x100ce5564: fmov s15, s6 */
    /* 0x100ce5568: fmov s14, s5 */
    /* 0x100ce556c: fmov s9, s4 */
    /* 0x100ce5570: fmov s10, s3 */
    /* 0x100ce5574: fmov s11, s2 */
    /* 0x100ce5578: fmov s13, s0 */
    *(uint64_t *)(frame + 0x8) = s1;  /* 0x100ce5588 */
    uint64_t t_558c = sub_100d831b0(0xffcccccc, a1, a2, a3, a4, a5);  /* 0x100ce558c */
    /* 0x100ce5590: fmov s0, #1.00000000 */
    uint64_t t_5594 = sub_100d8a0a0(t_558c, a1, a2, a3, a4, a5);  /* 0x100ce5594 */
    uint64_t t_55a8 = sub_100d831b0(0xff808080, a1, a2, a3, a4, a5);  /* 0x100ce55a8 */
    /* 0x100ce55ac: fmov s0, #1.00000000 */
    uint64_t t_55b0 = sub_100d8a0a0(t_55a8, a1, a2, a3, a4, a5);  /* 0x100ce55b0 */
    *(uint64_t *)(frame + 0x4) = s8;  /* 0x100ce55c8 */
    /* 0x100ce55cc: fmov s0, s8 */
    uint64_t t_55d4 = sub_100c54004(a0, frame + 0x124, frame + 0x11c, t_5594, (a2 == 0x1f0 ? 0xf0 : a2), a5);  /* 0x100ce55d4 */
    /* 0x100ce55dc: fadd s0, s2, s15 */
    /* 0x100ce55e0: fcmp s0, s10 */
    *(uint64_t *)(frame + 0xfc) = ((a1 >> 0x18) < 0 ? 1 : 0);  /* 0x100ce55e8 */
    if (((a1 >> 0x18) < 0 ) goto L_100ce55fc;  /* 0x100ce55f8 */
    goto L_100ce565c;  /* 0x100ce55f8 */
    /* 0x100ce5600: fadd s1, s13, s14 */
    *(uint64_t *)(frame + 0x0) = s1;  /* 0x100ce5604 */
    /* 0x100ce5608: fcmp s0, s10 */
    /* 0x100ce560c: fcsel s1, s10, s0, gt */
    /* 0x100ce5610: fcmp s0, s2 */
    /* 0x100ce5614: fcsel s14, s2, s1, mi */
    /* 0x100ce5618: fadd s15, s0, s9 */
    /* 0x100ce561c: fcmp s15, s10 */
    /* 0x100ce5620: fcsel s8, s15, s10, mi */
    /* 0x100ce5624: fcmp s8, s14 */
    *(uint64_t *)(frame + 0xdc) = ((a1 >> 0x18) > 0xfe ? 1 : 0);  /* 0x100ce562c */
    if (((a1 >> 0x18) > 0xfe ) goto L_100ce5700;  /* 0x100ce563c */
    goto L_100ce56a0;  /* 0x100ce563c */
    /* 0x100ce5650: fmov s0, s8 */
    uint64_t t_5658 = sub_100c54004(a0, fp - s1, fp - s1, t_55b0, (a2 == 0x1f0 ? 0xf0 : a2), a5);  /* 0x100ce5658 */
    return t_5658;  /* 0x100ce5680 */
    /* 0x100ce5684: fcmp s8, s10 */
    *(uint64_t *)(frame + 0x22c) = ((a1 >> 0x18) < 0xfe ? 1 : 0);  /* 0x100ce568c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x230)) + ((a1 >> 0x18) < 0xfe ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce569c */
    /* 0x100ce56a0: fcmp s15, s10 */
    *(uint64_t *)(frame + 0x1dc) = ((a1 >> 0x18) < 0 ? 1 : 0);  /* 0x100ce56a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e0)) + ((a1 >> 0x18) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce56b8 */
    /* 0x100ce56c8: fcmp s15, s10 */
    /* 0x100ce56cc: fcsel s0, s10, s15, gt */
    /* 0x100ce56d0: fcmp s15, s2 */
    /* 0x100ce56d4: fcsel s14, s2, s0, mi */
    /* 0x100ce56d8: fadd s15, s15, s9 */
    /* 0x100ce56dc: fcmp s15, s10 */
    /* 0x100ce56e0: fcsel s8, s15, s10, mi */
    /* 0x100ce56e4: fcmp s8, s14 */
    *(uint64_t *)(frame + 0xdc) = ((a1 >> 0x18) > 0xfe ? 1 : 0);  /* 0x100ce56ec */
    if (((a1 >> 0x18) > 0xfe ) goto L_100ce5700;  /* 0x100ce56fc */
    goto L_100ce56a0;  /* 0x100ce56fc */
    /* 0x100ce5710: ucvtf s0, w8 */
    /* 0x100ce5718: fmadd s12, s0, s9, s1 */
    /* 0x100ce571c: fcmp s12, s11 */
    *(uint64_t *)(frame + 0x28c) = ((a1 >> 0x18) < 0 ? 1 : 0);  /* 0x100ce5724 */
    if (((a1 >> 0x18) < 0 ) goto L_100ce5738;  /* 0x100ce5734 */
    goto L_100ce56a0;  /* 0x100ce5734 */
    /* 0x100ce5738: fcmp s12, s11 */
    /* 0x100ce573c: fcsel s0, s11, s12, gt */
    /* 0x100ce5740: fcmp s12, s13 */
    /* 0x100ce5744: fcsel s0, s13, s0, mi */
    /* 0x100ce5748: fadd s1, s12, s9 */
    /* 0x100ce574c: fcmp s1, s11 */
    /* 0x100ce5750: fcsel s1, s1, s11, mi */
    /* 0x100ce5754: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x26c) = ((a1 >> 0x18) > 0xfe ? 1 : 0);  /* 0x100ce575c */
    if (((a1 >> 0x18) > 0xfe ) goto L_100ce5850;  /* 0x100ce576c */
    goto L_100ce57f4;  /* 0x100ce576c */
    /* 0x100ce5774: fcmp s8, s10 */
    *(uint64_t *)(frame + 0x22c) = ((a1 >> 0x18) < 0xfe ? 1 : 0);  /* 0x100ce577c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x230)) + ((a1 >> 0x18) < 0xfe ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce578c */
    uint64_t v9_5790 = (dispatch_table_101d7c330[((a1 >> 0x18) > 0xfe ? 1 : 0)]) | (*(uint32_t *)(frame + 0x1c0)) | (*(uint32_t *)(frame + 0x1c0));  /* 0x100ce5790 */
    /* 0x100ce5794: fcmp s0, s13 */
    uint64_t v8_5798 = ((a1 >> 0x18) > 0xfe ? (dispatch_table_101d7c330[((a1 >> 0x18) > 0xfe ? 1 : 0)]) | (*(uint32_t *)(frame + 0x1c0)) : v9_5790);  /* 0x100ce5798 */
    /* 0x100ce579c: fcmp s1, s11 */
    *(uint64_t *)(frame + 0x21c) = ((a1 >> 0x18) < 0xfe ? 1 : 0);  /* 0x100ce57a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x220)) + ((a1 >> 0x18) < 0xfe ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce57b4 */
    /* 0x100ce57c4: ccmp w20, w9, #4, ne */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(frame + 0x1c0);  /* 0x100ce57c8 */
    *(uint64_t *)(frame + 0x11c) = *(uint32_t *)(frame + 0x1c0);  /* 0x100ce57c8 */
    uint64_t v4_57d0 = ((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) == (*(uint32_t *)(frame + 0x1c0)) ? *(uint32_t *)(frame + 0x1c0) : (v8_5798 | (*(uint32_t *)(frame + 0x1c0))) & (a2 == 0x1f0 ? 0xf0 : a2));  /* 0x100ce57d0 */
    *(uint64_t *)(frame + 0x10c) = *(uint32_t *)(frame + 0x1c0);  /* 0x100ce57d4 */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(frame + 0x1c0);  /* 0x100ce57d4 */
    uint64_t t_57ec = sub_100c54004(a0, fp - (*(uint32_t *)(frame + 0x1c0)), fp - (*(uint32_t *)(frame + 0x1c0)), t_55b0, v4_57d0, a5);  /* 0x100ce57ec */
    /* 0x100ce57f4: fmov s0, #2.00000000 */
    /* 0x100ce57f8: fmadd s12, s9, s0, s12 */
    /* 0x100ce57fc: fcmp s12, s11 */
    *(uint64_t *)(frame + 0x1ec) = ((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) < 0 ? 1 : 0);  /* 0x100ce5804 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f0)) + ((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce5814 */
    /* 0x100ce5818: fcmp s12, s11 */
    /* 0x100ce581c: fcsel s0, s11, s12, gt */
    /* 0x100ce5820: fcmp s12, s13 */
    /* 0x100ce5824: fcsel s0, s13, s0, mi */
    /* 0x100ce5828: fadd s1, s12, s9 */
    /* 0x100ce582c: fcmp s1, s11 */
    /* 0x100ce5830: fcsel s1, s1, s11, mi */
    /* 0x100ce5834: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x26c) = ((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) > (*(uint32_t *)(frame + 0x1c0)) ? 1 : 0);  /* 0x100ce583c */
    if (((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) > (*(uint32_t *)(frame + 0x1c0)) ) goto L_100ce5850;  /* 0x100ce584c */
    goto L_100ce57f4;  /* 0x100ce584c */
    /* 0x100ce5850: fcmp s14, s2 */
    *(uint64_t *)(frame + 0x25c) = ((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) > (*(uint32_t *)(frame + 0x1c0)) ? 1 : 0);  /* 0x100ce5858 */
    if (((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) > (*(uint32_t *)(frame + 0x1c0)) ) goto L_100ce5684;  /* 0x100ce586c */
    goto L_100ce5870;  /* 0x100ce586c */
    /* 0x100ce5870: fcmp s0, s13 */
    uint64_t v8_5878 = ((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) > (*(uint32_t *)(frame + 0x1c0)) ? *(uint32_t *)(frame + 0x1c8) : *(uint32_t *)(frame + 0x1c8));  /* 0x100ce5878 */
    /* 0x100ce587c: fcmp s1, s11 */
    *(uint64_t *)(frame + 0x24c) = ((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) < (*(uint32_t *)(frame + 0x1c0)) ? 1 : 0);  /* 0x100ce5884 */
    if (((v8_5798 | (*(uint32_t *)(frame + 0x1c0))) < (*(uint32_t *)(frame + 0x1c0)) ) goto L_100ce5684;  /* 0x100ce5894 */
    goto L_100ce5770;  /* 0x100ce5894 */
}

// ---- 0x100ce5898..0x100ce5c98 (256 insns) ----
uint64_t sub_100ce5898(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_5ab8;
    uint64_t t_5abc;
    uint64_t v10_5a60;
    uint64_t v10_5a90;
    uint64_t v10_5c2c;
    uint64_t v13_59d0;
    uint64_t v13_5a98;
    uint64_t v13_5bbc;
    uint64_t v13_5be0;
    uint64_t v13_5c40;
    uint64_t v13_5c68;
    uint64_t v13_5c8c;
    uint64_t v14_59f8;
    uint64_t v15_5a24;
    uint64_t v15_5a74;
    uint64_t v8_5c0c;
    uint64_t v9_5a5c;
    uint64_t v9_5bf8;
L_100ce5898:;
    *(uint64_t *)(frame + 0x80) = 0x101d7c3a0;  /* 0x100ce58b0 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)(a0)) > a1 ? 1 : 0);  /* 0x100ce58c0 */
    *(uint64_t *)(frame + 0x70) = 0x101d7c3b0;  /* 0x100ce58d0 */
    *(uint64_t *)(frame + 0x60) = 0x101d7c3c0;  /* 0x100ce58dc */
    *(uint64_t *)(frame + 0x50) = 0x101d7c3d0;  /* 0x100ce58e8 */
    *(uint64_t *)(frame + 0x40) = 0x101d7c3e0;  /* 0x100ce58f4 */
    *(uint64_t *)(frame + 0x30) = 0x101d6cae0;  /* 0x100ce5900 */
    *(uint64_t *)(frame + 0x2c) = 0xc5f;  /* 0x100ce5908 */
    *(uint64_t *)(frame + 0x20) = 0x101d6cae0;  /* 0x100ce590c */
    *(uint64_t *)(frame + 0x1c) = 0xc5f;  /* 0x100ce5910 */
    *(uint64_t *)(frame + 0x10) = 0x101d6cae0;  /* 0x100ce5914 */
    *(uint64_t *)(frame + 0xc) = 0xc5f;  /* 0x100ce5918 */
    *(uint64_t *)(frame + 0x0) = 0x101d7c3f0;  /* 0x100ce5924 */
    if (((*(uint32_t *)(a0)) > a1 ) goto L_100ce5ab8;  /* 0x100ce592c */
    goto L_100ce5930;  /* 0x100ce592c */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) > a1 ? 1 : 0);  /* 0x100ce5940 */
    if (((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) > a1 ) goto L_100ce5954;  /* 0x100ce5950 */
    goto L_100ce5abc;  /* 0x100ce5950 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(a0)) < (a2 + a1) ? 1 : 0);  /* 0x100ce5974 */
    if (((*(uint32_t *)(a0)) < (a2 + a1) ) goto L_100ce599c;  /* 0x100ce5984 */
    goto L_100ce5988;  /* 0x100ce5984 */
    *(uint64_t *)(a3) = 0x0;  /* 0x100ce5988 */
    return 0x0;  /* 0x100ce5998 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(0x0 + 0x4)) > 0x0 ? 1 : 0);  /* 0x100ce59a8 */
    if (((*(uint32_t *)(0x0 + 0x4)) > 0x0 ) goto L_100ce5a24;  /* 0x100ce59b8 */
    goto L_100ce59bc;  /* 0x100ce59b8 */
    uint64_t v13_59d0 = (*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) & ~ (*(uint32_t *)(a0)) << 0x1 - (*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) ^ (*(uint32_t *)(a0));  /* 0x100ce59d0 */
    uint64_t v14_59f8 = ((v13_59d0 + 0x0) > a2 ? (a2 & ~ 0x0) - (0x0 & ~ a2) : v13_59d0) * (0x0 & ~ (*(uint32_t *)(0x0 + 0x4))) - (*(uint32_t *)(0x0 + 0x4)) & ~ 0x0;  /* 0x100ce59f8 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < (a2 + a1) ? 1 : 0);  /* 0x100ce5a0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < (a2 + a1) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce5a20 */
    uint64_t v15_5a24 = (*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < (a2 + a1) ? 1 : 0))) - 0xa4d0c68c;  /* 0x100ce5a24 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < a1 ? 1 : 0);  /* 0x100ce5a44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce5a54 */
    uint64_t v9_5a5c = (v15_5a24 - 0x0) + 0xa4d0c68c * ((v13_59d0 + 0x0) > a2 ? (a2 & ~ 0x0) - (0x0 & ~ a2) : v13_59d0) + 0x0 + (v14_59f8 + 0x0);  /* 0x100ce5a5c */
    uint64_t v10_5a60 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8)) + 0x8))) - (*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) + ((v13_59d0 + 0x0) > a2 ? (a2 & ~ 0x0) - (0x0 & ~ a2) : v13_59d0) + 0x0;  /* 0x100ce5a60 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8)) + 0x8))) < (a2 + a1) ? 1 : 0);  /* 0x100ce5a6c */
    uint64_t v15_5a74 = *(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8)) + 0x8))) < (a2 + a1) ? 1 : 0));  /* 0x100ce5a74 */
    goto *(v15_5a74);  /* unresolved indirect jump */  /* 0x100ce5a84 */
    uint64_t v10_5a90 = (*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < (a2 + a1) ? 1 : 0))) - a1 + v10_5a60;  /* 0x100ce5a90 */
    uint64_t v13_5a98 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < (a2 + a1) ? 1 : 0))) < (a2 + a1) ? 1 : 0);  /* 0x100ce5a98 */
    *(uint64_t *)(frame + 0x9c) = v13_5a98;  /* 0x100ce5a9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + v13_5a98));  /* unresolved indirect jump */  /* 0x100ce5ab4 */
    uint64_t t_5ab8 = sub_10177279c(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8)) + 0x8), a1, a2, a3, *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < a1 ? 1 : 0)), a5);  /* 0x100ce5ab8 */
    uint64_t t_5abc = sub_101772248(t_5ab8, a1, a2, a3, *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < a1 ? 1 : 0)), a5);  /* 0x100ce5abc */
    *(uint64_t *)(frame + 0x90) = 0x101d7c400;  /* 0x100ce5ad0 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint8_t *)((t_5abc + a1) + 0x5)) & ~ (*(uint8_t *)((t_5abc + a1) + 0x4)) == 0x0 ? 1 : 0);  /* 0x100ce5af8 */
    *(uint64_t *)(frame + 0x7c) = 0xc62;  /* 0x100ce5b00 */
    *(uint64_t *)(frame + 0x70) = 0x101d7c410;  /* 0x100ce5b0c */
    *(uint64_t *)(frame + 0x60) = 0x101d7c420;  /* 0x100ce5b18 */
    *(uint64_t *)(frame + 0x50) = 0x101d7c430;  /* 0x100ce5b24 */
    *(uint64_t *)(frame + 0x40) = 0x101d7c440;  /* 0x100ce5b30 */
    *(uint64_t *)(frame + 0x80) = 0x101d6cae0;  /* 0x100ce5b3c */
    *(uint64_t *)(frame + 0x30) = 0x101d6cae0;  /* 0x100ce5b40 */
    *(uint64_t *)(frame + 0x2c) = 0xc68;  /* 0x100ce5b48 */
    *(uint64_t *)(frame + 0x20) = 0x101d7c450;  /* 0x100ce5b54 */
    if (((*(uint8_t *)((t_5abc + a1) + 0x5)) & ~ (*(uint8_t *)((t_5abc + a1) + 0x4)) == 0x0 ) goto L_100ce5c14;  /* 0x100ce5b5c */
    goto L_100ce5b60;  /* 0x100ce5b5c */
    *(uint64_t *)(frame + 0x6c) = ((*(uint8_t *)(t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0)) == (*(int8_t *)(a2)) ? 1 : 0);  /* 0x100ce5b90 */
    if (((*(uint8_t *)(t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0)) == (*(int8_t *)(a2)) ) goto L_100ce5c74;  /* 0x100ce5ba0 */
    goto L_100ce5c20;  /* 0x100ce5ba0 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0x2)) == (*(int8_t *)(a2 + 0x2)) ? 1 : 0);  /* 0x100ce5bb4 */
    uint64_t v13_5bbc = dispatch_table_101d7c430[((*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0x2)) == (*(int8_t *)(a2 + 0x2)) ? 1 : 0)];  /* 0x100ce5bbc */
    goto *(v13_5bbc);  /* unresolved indirect jump */  /* 0x100ce5bc4 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0x3)) == (*(int8_t *)(a2 + 0x3)) ? 1 : 0);  /* 0x100ce5bd8 */
    uint64_t v13_5be0 = dispatch_table_101d7c440[((*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0x3)) == (*(int8_t *)(a2 + 0x3)) ? 1 : 0)];  /* 0x100ce5be0 */
    goto *(v13_5be0);  /* unresolved indirect jump */  /* 0x100ce5be8 */
    uint64_t v9_5bf8 = (*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0x8)) << 0x18 | (*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0x9));  /* 0x100ce5bf8 */
    uint64_t v8_5c0c = (v9_5bf8 | (*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0xa))) & ~ (*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0xb));  /* 0x100ce5c0c */
    return v8_5c0c;  /* 0x100ce5c1c */
L_100ce5c20:;
    uint64_t v10_5c2c = (*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0xa)) ^ 0x1 + (*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0xa)) & 0x1;  /* 0x100ce5c2c */
    *(uint64_t *)(frame + 0x9c) = (v10_5c2c == (v9_5bf8 | (*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0xa))) ? 1 : 0);  /* 0x100ce5c38 */
    uint64_t v13_5c40 = *(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + (v10_5c2c == (v9_5bf8 | (*(uint8_t *)((t_5abc + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + 0) + 0xa))) ? 1 : 0));  /* 0x100ce5c40 */
    goto *(v13_5c40);  /* unresolved indirect jump */  /* 0x100ce5c48 */
    *(uint64_t *)(frame + 0xec) = ((*(uint8_t *)(v8_5c0c + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + v10_5c2c)) == (*(int8_t *)(a2)) ? 1 : 0);  /* 0x100ce5c60 */
    uint64_t v13_5c68 = *(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + ((*(uint8_t *)(v8_5c0c + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + v10_5c2c)) == (*(int8_t *)(a2)) ? 1 : 0));  /* 0x100ce5c68 */
    goto *(v13_5c68);  /* unresolved indirect jump */  /* 0x100ce5c70 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint8_t *)((v8_5c0c + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + v10_5c2c) + 0x1)) == (*(int8_t *)(a2 + 0x1)) ? 1 : 0);  /* 0x100ce5c84 */
    uint64_t v13_5c8c = *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + ((*(uint8_t *)((v8_5c0c + (a1 - 0x92f1ab8) + 0xc + 0x92f1ab8 + v10_5c2c) + 0x1)) == (*(int8_t *)(a2 + 0x1)) ? 1 : 0));  /* 0x100ce5c8c */
    goto *(v13_5c8c);  /* unresolved indirect jump */  /* 0x100ce5c94 */
}

// ---- 0x100ce5c98..0x100ce5d08 (28 insns) ----
uint64_t sub_100ce5c98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_5d04;
    uint64_t v10_5cd8;
L_100ce5c98:;
    *(uint64_t *)(frame + 0x4) = 0x101d7c460;  /* 0x100ce5cd0 */
    uint64_t v10_5cd8 = ((*(uint32_t *)(a0 + 0x8)) + a1 < 0x0 ? 1 : 0) cinc lt - ((*(uint32_t *)(a0 + 0x8)) + a1 >= 0x0 ? 0 : (w9 < (*(uint32_t *)(a0 + 0x8)) + a1 ? 1 : 0));  /* 0x100ce5cd8 */
    *(uint64_t *)(frame + 0x0) = v10_5cd8 & 0x1;  /* 0x100ce5ce0 */
    goto *(dispatch_101d7c460[v10_5cd8 & 0x1]);  /* table 101d7c460, 64 entries; first: 0x100ce5cf4, 0x100ce5d04, 0x100ce5e40, 0x100ce5de4, 0x100ce5e20, 0x100ce5e68 ... */  /* 0x100ce5cf0 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + a1;  /* 0x100ce5cf4 */
    return a0;  /* 0x100ce5d00 */
    uint64_t t_5d04 = sub_101772d30(a0, a1, a2, a3, a4, a5);  /* 0x100ce5d04 */
}

// ---- 0x100ce5d08..0x100ce5ffc (189 insns) ----
uint64_t sub_100ce5d08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_5ef0;
    uint64_t t_5efc;
    uint64_t t_5f08;
    uint64_t t_5ff8;
    uint64_t v10_5e78;
    uint64_t v10_5ee4;
    uint64_t v10_5f34;
    uint64_t v10_5f78;
    uint64_t v10_5fb8;
    uint64_t v8_5ed0;
    uint64_t v9_5ed4;
    uint64_t v9_5ee0;
L_100ce5d08:;
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100ce5d34 */
    *(uint64_t *)(frame + 0xa0) = 0xc6b;  /* 0x100ce5d3c */
    *(uint64_t *)(frame + 0x94) = 0x101d7c470;  /* 0x100ce5d4c */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100ce5d50 */
    *(uint64_t *)(frame + 0x80) = 0xc6d;  /* 0x100ce5d58 */
    *(uint64_t *)(frame + 0x74) = 0x101d7c480;  /* 0x100ce5d64 */
    *(uint64_t *)(frame + 0x64) = 0x101d7c490;  /* 0x100ce5d70 */
    *(uint64_t *)(frame + 0x54) = 0x101d7c4a0;  /* 0x100ce5d7c */
    *(uint64_t *)(frame + 0x44) = 0x101d7c4b0;  /* 0x100ce5d88 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100ce5d8c */
    *(uint64_t *)(frame + 0x30) = 0xc73;  /* 0x100ce5d94 */
    *(uint64_t *)(frame + 0x24) = 0x101d7c4c0;  /* 0x100ce5da0 */
    *(uint64_t *)(frame + 0x14) = 0x101d7c4d0;  /* 0x100ce5dac */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce5db0 */
    *(uint64_t *)(frame + 0x0) = 0xc76;  /* 0x100ce5db8 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x8)) < 0xc6b ? 1 : 0);  /* 0x100ce5dcc */
    if (((*(uint32_t *)(a0 + 0x8)) < 0xc6b ) goto L_100ce5de4;  /* 0x100ce5de0 */
    goto L_100ce5e40;  /* 0x100ce5de0 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1;  /* 0x100ce5dec */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100ce5e04 */
    goto L_100ce5e20;  /* dispatch[0] */  /* 0x100ce5e1c */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x8)) + 0x1 < 0xc6b ? 1 : 0);  /* 0x100ce5e2c */
    if (((*(uint32_t *)(a0 + 0x8)) + 0x1 < 0xc6b ) goto L_100ce5de4;  /* 0x100ce5e3c */
    goto L_100ce5e40;  /* 0x100ce5e3c */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100ce5e50 */
    goto L_100ce5e68;  /* dispatch[1] */  /* 0x100ce5e64 */
    *(uint64_t *)(frame + 0x60) = ((0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8)))) << 0x8 | 0 == 0x0 ? 1 : 0);  /* 0x100ce5e70 */
    uint64_t v10_5e78 = dispatch_table_101d7c490[((0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8)))) << 0x8 | 0 == 0x0 ? 1 : 0)];  /* 0x100ce5e78 */
    goto *(v10_5e78);  /* unresolved indirect jump */  /* 0x100ce5e80 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x8)) + 0x1 < 0xc6b ? 1 : 0);  /* 0x100ce5e8c */
    if (((*(uint32_t *)(a0 + 0x8)) + 0x1 < 0xc6b ) goto L_100ce5ea0;  /* 0x100ce5e9c */
    goto L_100ce5ff8;  /* 0x100ce5e9c */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1;  /* 0x100ce5ea8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1)) - 0x5 < 0x4 ? 1 : 0);  /* 0x100ce5ebc */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1)) - 0x5 < 0x4 ) goto L_100ce5ff8;  /* 0x100ce5ecc */
    goto L_100ce5ed0;  /* 0x100ce5ecc */
    uint64_t v8_5ed0 = (0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8)))) << 0x8 | 0 & ~ (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1));  /* 0x100ce5ed0 */
    uint64_t v9_5ed4 = (0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8)))) << 0x8 | 0 | ~ (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1));  /* 0x100ce5ed4 */
    uint64_t v9_5ee0 = (0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8)))) << 0x8 | 0 & (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1));  /* 0x100ce5ee0 */
    uint64_t v10_5ee4 = (0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8)))) << 0x8 | 0 | (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1));  /* 0x100ce5ee4 */
    uint64_t t_5ef0 = sub_100ce5c98(a0, v10_5ee4 madd v9_5ee0, a2, a3, a4, a5);  /* 0x100ce5ef0 */
    uint64_t t_5efc = sub_100ce69dc(a0, *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1), a2, a3, a4, a5);  /* 0x100ce5efc */
    uint64_t t_5f08 = sub_100ce5c98(a0, t_5efc - 0x1, a2, a3, a4, a5);  /* 0x100ce5f08 */
    uint64_t v10_5f34 = (*(uint32_t *)(a0 + 0x8)) + 0x76290b9c - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c + (*(uint32_t *)(a0 + 0x8)) - (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)(a0 + 0x8)) + 0x76290b9c - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c;  /* 0x100ce5f34 */
    *(uint64_t *)(frame + 0x20) = v10_5f34 >> 0x1f;  /* 0x100ce5f40 */
    goto *(dispatch_101d7c4c0[v10_5f34 >> 0x1f]);  /* table 101d7c4c0, 64 entries; first: 0x100ce5fe4, 0x100ce5f98, 0x100ce5fd8, 0x100ce5fe4, 0x100ce60e8, 0x100ce6318 ... */  /* 0x100ce5f50 */
    uint64_t v10_5f78 = (*(uint32_t *)(a0 + 0x8)) + 0x76290b9c - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c + (*(uint32_t *)(a0 + 0x8)) - (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)(a0 + 0x8)) + 0x76290b9c - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c;  /* 0x100ce5f78 */
    *(uint64_t *)(frame + 0x20) = v10_5f78 >> 0x1f;  /* 0x100ce5f84 */
    goto *(dispatch_101d7c4c0[v10_5f78 >> 0x1f]);  /* table 101d7c4c0, 64 entries; first: 0x100ce5fe4, 0x100ce5f98, 0x100ce5fd8, 0x100ce5fe4, 0x100ce60e8, 0x100ce6318 ... */  /* 0x100ce5f94 */
    uint64_t v10_5fb8 = ((*(uint32_t *)(a0 + 0xc)) < (*(uint32_t *)(a0 + 0x8)) ? 0 : ((*(uint32_t *)(a0 + 0xc)) >= (*(uint32_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100ce5fb8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0 + 0xc)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0) csinc 0 & (v10_5fb8 ^ 0x1);  /* 0x100ce5fc4 */
    goto *(dispatch_101d7c4d0[((*(uint32_t *)(a0 + 0xc)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0) csinc 0 & (v10_5fb8 ^ 0x1)]);  /* table 101d7c4d0, 64 entries; first: 0x100ce5fd8, 0x100ce5fe4, 0x100ce60e8, 0x100ce6318, 0x100ce6108, 0x100ce612c ... */  /* 0x100ce5fd4 */
    return (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8));  /* 0x100ce5ff4 */
    uint64_t t_5ff8 = sub_101773250((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)), (*(uint32_t *)(a0 + 0x8)) + 0x76290b9c - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c << 0x20, a2, a3, a4, a5);  /* 0x100ce5ff8 */
}

// ---- 0x100ce5ffc..0x100ce6324 (202 insns) ----
uint64_t sub_100ce5ffc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_61b4;
    uint64_t t_6240;
    uint64_t t_6250;
    uint64_t t_6318;
    uint64_t t_631c;
    uint64_t t_6320;
    uint64_t v10_619c;
    uint64_t v10_61d8;
    uint64_t v10_6270;
    uint64_t v11_62d0;
    uint64_t v9_627c;
L_100ce5ffc:;
    *(uint64_t *)(frame + 0xc0) = a1 >> 0x3f;  /* 0x100ce602c */
    *(uint64_t *)(frame + 0xa4) = 0x101d7c4f0;  /* 0x100ce603c */
    *(uint64_t *)(frame + 0xac) = a0;  /* 0x100ce603c */
    *(uint64_t *)(frame + 0x90) = 0xc7a;  /* 0x100ce6044 */
    *(uint64_t *)(frame + 0x84) = 0x101d7c500;  /* 0x100ce6050 */
    *(uint64_t *)(frame + 0x74) = 0x101d7c510;  /* 0x100ce605c */
    *(uint64_t *)(frame + 0x60) = 0xc7d;  /* 0x100ce606c */
    *(uint64_t *)(frame + 0x54) = 0x101d7c520;  /* 0x100ce6070 */
    *(uint64_t *)(frame + 0x44) = 0x101d7c530;  /* 0x100ce6084 */
    *(uint64_t *)(frame + 0x34) = 0x101d7c540;  /* 0x100ce6088 */
    *(uint64_t *)(frame + 0xc4) = 0x101d7c4e0;  /* 0x100ce609c */
    *(uint64_t *)(frame + 0x24) = 0x101d7c550;  /* 0x100ce60a0 */
    *(uint64_t *)(frame + 0x14) = 0x101d7c560;  /* 0x100ce60ac */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100ce60c4 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100ce60c8 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce60cc */
    *(uint64_t *)(frame + 0x0) = 0xc86;  /* 0x100ce60d4 */
    *(uint64_t *)(frame + 0xb4) = a1;  /* 0x100ce60d8 */
    goto *(*(uint64_t *)(0x101d7c4e0 + (a1 >> 0x3c) & 0x8));  /* unresolved indirect jump */  /* 0x100ce60e4 */
    *(uint64_t *)(frame + 0xa0) = (0x0 < (a1 >> 0x20) ? 1 : 0);  /* 0x100ce60f4 */
    if ((0x0 < (a1 >> 0x20) ) goto L_100ce612c;  /* 0x100ce6104 */
    goto L_100ce6108;  /* 0x100ce6104 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x100ce6118 */
    goto L_100ce60e8;  /* dispatch[0] */  /* 0x100ce6128 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100ce614c */
    goto L_100ce6164;  /* dispatch[1] */  /* 0x100ce6160 */
    *(uint64_t *)(frame + 0x70) = (0x1 < (a1 >> 0x20) ? 1 : 0);  /* 0x100ce616c */
    if ((0x1 < (a1 >> 0x20) ) goto L_100ce61b8;  /* 0x100ce617c */
    goto L_100ce6180;  /* 0x100ce617c */
    uint64_t v10_619c = (a2 < 0x0 ? 1 : 0) csinc 0 & ~ ((dispatch_table_101d7c500[0x0] | (*(uint8_t *)(a0 + 0x0))) <= a2 ? 0 : (a2 >= 0x0 ? 1 : 0));  /* 0x100ce619c */
    *(uint64_t *)(frame + 0x50) = v10_619c;  /* 0x100ce61a0 */
    goto *(dispatch_101d7c520[v10_619c]);  /* table 101d7c520, 64 entries; first: 0x100ce61f0, 0x100ce61b4, 0x100ce6214, 0x100ce631c, 0x100ce6234, 0x100ce6320 ... */  /* 0x100ce61b0 */
    uint64_t t_61b4 = sub_101774370(a0, a1, a2, a3, a4, a5);  /* 0x100ce61b4 */
    uint64_t v10_61d8 = (a2 < 0x0 ? 1 : 0) csinc 0 & ~ ((dispatch_table_101d7c500[0x0] | (*(uint8_t *)(a0 + 0x0))) <= a2 ? 0 : (a2 >= 0x0 ? 1 : 0));  /* 0x100ce61d8 */
    *(uint64_t *)(frame + 0x50) = v10_61d8;  /* 0x100ce61dc */
    goto *(dispatch_101d7c520[v10_61d8]);  /* table 101d7c520, 64 entries; first: 0x100ce61f0, 0x100ce61b4, 0x100ce6214, 0x100ce631c, 0x100ce6234, 0x100ce6320 ... */  /* 0x100ce61ec */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(t_61b4 + 0x1)) - 0x5 & 0xff < 0xfc ? 1 : 0);  /* 0x100ce6200 */
    if (((*(uint8_t *)(t_61b4 + 0x1)) - 0x5 & 0xff < 0xfc ) goto L_100ce631c;  /* 0x100ce6210 */
    goto L_100ce6214;  /* 0x100ce6210 */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)(t_61b4 + 0x1)) madd a2 > (a1 >> 0x20) ? 1 : 0);  /* 0x100ce6220 */
    if (((*(uint8_t *)(t_61b4 + 0x1)) madd a2 > (a1 >> 0x20) ) goto L_100ce6320;  /* 0x100ce6230 */
    goto L_100ce6234;  /* 0x100ce6230 */
    *(uint64_t *)(frame + 0xb4) = (*(uint8_t *)(t_61b4 + 0x1)) madd a2;  /* 0x100ce6234 */
    uint64_t t_6240 = sub_100ce69dc(frame + 0xac, *(uint8_t *)(t_61b4 + 0x1), a2, a3, a4, a5);  /* 0x100ce6240 */
    uint64_t t_6250 = sub_100ce69dc(frame + 0xac, *(uint8_t *)(t_61b4 + 0x1), a2, a3, a4, a5);  /* 0x100ce6250 */
    uint64_t v10_6270 = (dispatch_table_101d7c500[0x0] | (*(uint8_t *)(a0 + 0x0))) + 0x1 | ~ (*(uint8_t *)(t_61b4 + 0x1)) * (dispatch_table_101d7c500[0x0] | (*(uint8_t *)(a0 + 0x0))) + 0x1 & ~ (*(uint8_t *)(t_61b4 + 0x1));  /* 0x100ce6270 */
    uint64_t v9_627c = (dispatch_table_101d7c500[0x0] | (*(uint8_t *)(a0 + 0x0))) + 0x1 | (*(uint8_t *)(t_61b4 + 0x1)) madd (dispatch_table_101d7c500[0x0] | (*(uint8_t *)(a0 + 0x0))) + 0x1 & (*(uint8_t *)(t_61b4 + 0x1));  /* 0x100ce627c */
    *(uint64_t *)(frame + 0x20) = (t_6250 & ~ t_6240) << 0x1 - (t_6250 ^ t_6240) | (v9_627c + t_6240) + 0x2 >> 0x1f;  /* 0x100ce62a4 */
    goto *(dispatch_101d7c550[(t_6250 & ~ t_6240) << 0x1 - (t_6250 ^ t_6240) | (v9_627c + t_6240) + 0x2 >> 0x1f]);  /* table 101d7c550, 64 entries; first: 0x100ce6300, 0x100ce62b8, 0x100ce62f4, 0x100ce6300, 0x100ce6470, 0x100ce67f4 ... */  /* 0x100ce62b4 */
    uint64_t v11_62d0 = (*(uint32_t *)(frame + 0xb8)) & ~ (v9_627c + t_6240) + 0x2 << 0x1 - (*(uint32_t *)(frame + 0xb8)) ^ (v9_627c + t_6240) + 0x2;  /* 0x100ce62d0 */
    /* 0x100ce62d8: ccmp w11, w8, #8, ge */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(frame + 0xb8)) < (v9_627c + t_6240) + 0x2 ? 1 : 0);  /* 0x100ce62e0 */
    if (((*(uint32_t *)(frame + 0xb8)) < (v9_627c + t_6240) + 0x2 ) goto L_100ce6300;  /* 0x100ce62f0 */
    goto L_100ce62f4;  /* 0x100ce62f0 */
    return a0 + (v9_627c + t_6240) + 0x2;  /* 0x100ce6314 */
    uint64_t t_6318 = sub_1017748c0(a0 + (v9_627c + t_6240) + 0x2, (t_6250 & ~ t_6240) << 0x1 - (t_6250 ^ t_6240) << 0x20, a2, a3, a4, a5);  /* 0x100ce6318 */
    uint64_t t_631c = sub_101773d50(t_6318, (t_6250 & ~ t_6240) << 0x1 - (t_6250 ^ t_6240) << 0x20, a2, a3, a4, a5);  /* 0x100ce631c */
    uint64_t t_6320 = sub_10177383c(t_631c, (t_6250 & ~ t_6240) << 0x1 - (t_6250 ^ t_6240) << 0x20, a2, a3, a4, a5);  /* 0x100ce6320 */
}

// ---- 0x100ce6324..0x100ce67f8 (309 insns) ----
uint64_t sub_100ce6324(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_6580;
    uint64_t t_65b8;
    uint64_t t_67c0;
    uint64_t t_67f4;
    uint64_t v10_6728;
    uint64_t v13_6668;
L_100ce6324:;
    *(uint64_t *)(frame + 0x160) = 0x101d7c570;  /* 0x100ce6350 */
    *(uint64_t *)(frame + 0x15c) = (*(uint32_t *)(a0 + 0xc)) >> 0x1f;  /* 0x100ce6360 */
    *(uint64_t *)(frame + 0x140) = 0x101d7c580;  /* 0x100ce636c */
    *(uint64_t *)(frame + 0x130) = 0x101d7c590;  /* 0x100ce6378 */
    *(uint64_t *)(frame + 0x120) = 0x101d7c5a0;  /* 0x100ce6384 */
    *(uint64_t *)(frame + 0x110) = 0x101d7c5b0;  /* 0x100ce6390 */
    *(uint64_t *)(frame + 0x100) = 0x101d7c5c0;  /* 0x100ce639c */
    *(uint64_t *)(frame + 0xf0) = 0x101d7c5d0;  /* 0x100ce63a8 */
    *(uint64_t *)(frame + 0xe0) = 0x101d6cae0;  /* 0x100ce63b4 */
    *(uint64_t *)(frame + 0xdc) = 0xc8f;  /* 0x100ce63bc */
    *(uint64_t *)(frame + 0xd0) = 0x101d7c5e0;  /* 0x100ce63c8 */
    *(uint64_t *)(frame + 0xc0) = 0x101d6cae0;  /* 0x100ce63cc */
    *(uint64_t *)(frame + 0xbc) = 0xc91;  /* 0x100ce63d4 */
    *(uint64_t *)(frame + 0xb0) = 0x101d7c5f0;  /* 0x100ce63e0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d7c600;  /* 0x100ce63ec */
    *(uint64_t *)(frame + 0x90) = 0x101d7c610;  /* 0x100ce63f8 */
    *(uint64_t *)(frame + 0x80) = 0x101d6cae0;  /* 0x100ce63fc */
    *(uint64_t *)(frame + 0x7c) = 0xc95;  /* 0x100ce6404 */
    *(uint64_t *)(frame + 0x70) = 0x101d6cae0;  /* 0x100ce6408 */
    *(uint64_t *)(frame + 0x6c) = 0xc96;  /* 0x100ce6410 */
    *(uint64_t *)(frame + 0x60) = 0x101d7c620;  /* 0x100ce641c */
    *(uint64_t *)(frame + 0x50) = 0x101d7c630;  /* 0x100ce6428 */
    *(uint64_t *)(frame + 0x40) = 0x101d7c640;  /* 0x100ce6434 */
    *(uint64_t *)(frame + 0x30) = 0x101d7c650;  /* 0x100ce6440 */
    *(uint64_t *)(frame + 0x20) = 0x101d7c660;  /* 0x100ce644c */
    *(uint64_t *)(frame + 0x10) = 0x101d6cae0;  /* 0x100ce6450 */
    *(uint64_t *)(frame + 0xc) = 0xc9c;  /* 0x100ce6458 */
    *(uint64_t *)(frame + 0x0) = 0x101d7c670;  /* 0x100ce6464 */
    goto *(dispatch_101d7c570[(*(uint32_t *)(a0 + 0xc)) >> 0x1f]);  /* table 101d7c570, 64 entries; first: 0x100ce6470, 0x100ce67f4, 0x100ce64a4, 0x100ce6798, 0x100ce6524, 0x100ce64cc ... */  /* 0x100ce646c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ce6484 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(a0 + 0xc)) == 0x0 ? 1 : 0);  /* 0x100ce6490 */
    if (((*(uint32_t *)(a0 + 0xc)) == 0x0 ) goto L_100ce6798;  /* 0x100ce64a0 */
    goto L_100ce64a4;  /* 0x100ce64a0 */
    *(uint64_t *)(frame + 0x12c) = (0x0 < (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100ce64b0 */
    if ((0x0 < (*(uint32_t *)(a0 + 0xc)) ) goto L_100ce64cc;  /* 0x100ce64c8 */
    goto L_100ce6524;  /* 0x100ce64c8 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint8_t *)((*(uint64_t *)(a0)) + 0x0)) > 0x1b ? 1 : 0);  /* 0x100ce64e0 */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + 0x0)) > 0x1b ) goto L_100ce6560;  /* 0x100ce64f4 */
    goto L_100ce64f8;  /* 0x100ce64f4 */
    *(uint64_t *)(a0 + 0x8) = 0x1;  /* 0x100ce64fc */
    *(uint64_t *)(frame + 0x9c) = ((*(uint8_t *)((*(uint64_t *)(a0)) + 0x0)) == 0xc ? 1 : 0);  /* 0x100ce650c */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + 0x0)) == 0xc ) goto L_100ce6698;  /* 0x100ce6520 */
    goto L_100ce6524;  /* 0x100ce6520 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint8_t *)((*(uint64_t *)(a0)) + 0x0)) == a1 ? 1 : 0);  /* 0x100ce652c */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + 0x0)) == a1 ) goto L_100ce670c;  /* 0x100ce653c */
    goto L_100ce6540;  /* 0x100ce653c */
    *(uint64_t *)(frame + 0x2c) = (0x1 < (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100ce6548 */
    if ((0x1 < (*(uint32_t *)(a0 + 0xc)) ) goto L_100ce64a4;  /* 0x100ce655c */
    goto L_100ce6798;  /* 0x100ce655c */
    *(uint64_t *)(frame + 0xfc) = 0x0;  /* 0x100ce6568 */
    goto L_100ce657c;  /* dispatch[0] */  /* 0x100ce6578 */
    uint64_t t_6580 = sub_100ce6b24(a0, a1, a2, a3, a4, a5);  /* 0x100ce6580 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(a0 + 0x8)) < dispatch_table_101d7c5c0[0x0] ? 1 : 0);  /* 0x100ce6594 */
    if (((*(uint32_t *)(a0 + 0x8)) < dispatch_table_101d7c5c0[0x0] ) goto L_100ce660c;  /* 0x100ce65ac */
    goto L_100ce6524;  /* 0x100ce65ac */
    uint64_t t_65b8 = sub_100ce5c98(a0, 0x1, a2, a3, a4, a5);  /* 0x100ce65b8 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(a0 + 0x8)) < dispatch_table_101d7c5c0[0x0] ? 1 : 0);  /* 0x100ce65cc */
    if (((*(uint32_t *)(a0 + 0x8)) < dispatch_table_101d7c5c0[0x0] ) goto L_100ce6634;  /* 0x100ce65e0 */
    goto L_100ce65e4;  /* 0x100ce65e0 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(a0 + 0x8)) < dispatch_table_101d7c5c0[0x0] ? 1 : 0);  /* 0x100ce65f0 */
    if (((*(uint32_t *)(a0 + 0x8)) < dispatch_table_101d7c5c0[0x0] ) goto L_100ce660c;  /* 0x100ce6608 */
    goto L_100ce6524;  /* 0x100ce6608 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) > 0x1b ? 1 : 0);  /* 0x100ce6620 */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) > 0x1b ) goto L_100ce6560;  /* 0x100ce6630 */
    goto L_100ce64f8;  /* 0x100ce6630 */
L_100ce6640:;
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1;  /* 0x100ce6644 */
    /* 0x100ce6650: bics w13, w13, w12 */
    /* 0x100ce665c: bics w12, w15, w12 */
    uint64_t v13_6668 = ((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) != 0x1b ? 1 : 0) ^ ((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) != 0x1b ? 1 : 0);  /* 0x100ce6668 */
    *(uint64_t *)(frame + 0xcc) = (v13_6668 csinc 0) csinc 0;  /* 0x100ce667c */
    goto *(dispatch_101d7c5e0[(v13_6668 csinc 0) csinc 0]);  /* table 101d7c5e0, 64 entries; first: 0x100ce6690, 0x100ce65e4, 0x100ce6524, 0x100ce660c, 0x100ce6524, 0x100ce6698 ... */  /* 0x100ce668c */
    goto L_100ce6640;  /* 0x100ce6694 */
L_100ce6698:;
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(a0 + 0x8)) + 0x1 < dispatch_table_101d7c5c0[0x0] ? 1 : 0);  /* 0x100ce66a0 */
    if (((*(uint32_t *)(a0 + 0x8)) + 0x1 < dispatch_table_101d7c5c0[0x0] ) goto L_100ce66d8;  /* 0x100ce66b0 */
    goto L_100ce66b4;  /* 0x100ce66b0 */
    *(uint64_t *)(frame + 0x5c) = (0x100 == a1 ? 1 : 0);  /* 0x100ce66c0 */
    if ((0x100 == a1 ) goto L_100ce670c;  /* 0x100ce66d4 */
    goto L_100ce6540;  /* 0x100ce66d4 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x2;  /* 0x100ce66dc */
    *(uint64_t *)(frame + 0x5c) = ((*(uint8_t *)(0x101d7c620 + (*(uint32_t *)(a0 + 0x8)) + 0x1)) | 0x100 == a1 ? 1 : 0);  /* 0x100ce66f0 */
    if (((*(uint8_t *)(0x101d7c620 + (*(uint32_t *)(a0 + 0x8)) + 0x1)) | 0x100 == a1 ) goto L_100ce670c;  /* 0x100ce6708 */
    goto L_100ce6540;  /* 0x100ce6708 */
    uint64_t v10_6728 = (*(uint32_t *)(a0 + 0x8)) & ~ 0x1 << 0x1 - (*(uint32_t *)(a0 + 0x8)) ^ 0x1 ^ 0x1 | ~ (*(uint32_t *)(a0 + 0x8)) & ~ 0x1 << 0x1 - (*(uint32_t *)(a0 + 0x8)) ^ 0x1 | ~ 0x1;  /* 0x100ce6728 */
    *(uint64_t *)(frame + 0x4c) = v10_6728 >> 0x1f;  /* 0x100ce6734 */
    goto *(dispatch_101d7c630[v10_6728 >> 0x1f]);  /* table 101d7c630, 64 entries; first: 0x100ce6798, 0x100ce6748, 0x100ce6768, 0x100ce6798, 0x100ce6798, 0x100ce64a4 ... */  /* 0x100ce6744 */
    /* 0x100ce674c: ccmp w8, w13, #8, ge */
    *(uint64_t *)(frame + 0x3c) = (dispatch_table_101d7c5c0[0x0] < 0x1 ? 1 : 0);  /* 0x100ce6754 */
    if ((dispatch_table_101d7c5c0[0x0] < 0x1 ) goto L_100ce6798;  /* 0x100ce6764 */
    goto L_100ce6768;  /* 0x100ce6764 */
    *(uint64_t *)(frame + 0x148) = (*(uint64_t *)(a0)) + 0x1;  /* 0x100ce6774 */
    *(uint64_t *)(frame + 0x150) = (*(uint32_t *)(a0 + 0x8)) & ~ 0x1 << 0x1 - (*(uint32_t *)(a0 + 0x8)) ^ 0x1 << 0x20;  /* 0x100ce6774 */
    /* 0x100ce677c: ccmp w9, #0, #4, gt */
    *(uint64_t *)(frame + 0x1c) = (a2 > 0x0 ? 1 : 0);  /* 0x100ce6784 */
    if ((a2 > 0x0 ) goto L_100ce67b4;  /* 0x100ce6794 */
    goto L_100ce6798;  /* 0x100ce6794 */
    return t_65b8;  /* 0x100ce67b0 */
L_100ce67bc:;
    uint64_t t_67c0 = sub_100ce6b24(frame + 0x148, 0x1, a2, a3, a4, a5);  /* 0x100ce67c0 */
    *(uint64_t *)(a3 + 0x0) = t_67c0;  /* 0x100ce67c4 */
    /* 0x100ce67d4: ccmp w8, w9, #0, lo */
    *(uint64_t *)(frame + 0x1bc) = (0x1 < a2 ? 1 : 0);  /* 0x100ce67dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c0)) + (0x1 < a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce67ec */
    goto L_100ce67bc;  /* 0x100ce67f0 */
L_100ce67f4:;
    uint64_t t_67f4 = sub_101774e50(t_67c0, 0x1, a2, a3, a4, a5);  /* 0x100ce67f4 */
}

// ---- 0x100ce67f8..0x100ce69dc (121 insns) ----
uint64_t sub_100ce67f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_6854;
    uint64_t t_694c;
    uint64_t t_69a4;
    uint64_t t_69d8;
L_100ce67f8:;
    *(uint64_t *)(frame + 0xac) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ce6824 */
    *(uint64_t *)(frame + 0x84) = a0;  /* 0x100ce6834 */
    *(uint64_t *)(frame + 0x8c) = a1;  /* 0x100ce6834 */
    *(uint64_t *)(frame + 0x74) = a2;  /* 0x100ce6838 */
    *(uint64_t *)(frame + 0x7c) = a3;  /* 0x100ce6838 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100ce683c */
    *(uint64_t *)(frame + 0x9c) = 0x101d7c680;  /* 0x100ce6840 */
    *(uint64_t *)(frame + 0xa4) = 0;  /* 0x100ce6840 */
    uint64_t t_6854 = sub_100ce6324(frame + 0x74, 0x12, 0x2, frame + 0xa4, a4, a5);  /* 0x100ce6854 */
    /* 0x100ce6868: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x98) = (x21 != 0x0 ? 1 : 0);  /* 0x100ce6870 */
    *(uint64_t *)(frame + 0x54) = 0x101d7c690;  /* 0x100ce6884 */
    *(uint64_t *)(frame + 0x44) = 0x101d7c6a0;  /* 0x100ce6890 */
    *(uint64_t *)(frame + 0x30) = 0xca1;  /* 0x100ce6898 */
    *(uint64_t *)(frame + 0x24) = 0x101d7c6b0;  /* 0x100ce68a4 */
    *(uint64_t *)(frame + 0x14) = 0x101d7c6c0;  /* 0x100ce68b0 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100ce68bc */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce68c0 */
    *(uint64_t *)(frame + 0x0) = 0xca5;  /* 0x100ce68c8 */
    if ((x21 != 0x0 ) goto L_100ce68d4;  /* 0x100ce68d0 */
    goto L_100ce69a8;  /* 0x100ce68d0 */
    *(uint64_t *)(frame + 0x50) = (0 | w21) >> 0x1f;  /* 0x100ce68ec */
    goto *(dispatch_101d7c690[(0 | w21) >> 0x1f]);  /* table 101d7c690, 64 entries; first: 0x100ce6938, 0x100ce6900, 0x100ce6928, 0x100ce6938, 0x100ce6978, 0x100ce69a8 ... */  /* 0x100ce68fc */
    /* 0x100ce690c: ccmp w11, w8, #8, ge */
    *(uint64_t *)(frame + 0x40) = (x21 < 0x0 ? 1 : 0);  /* 0x100ce6914 */
    if ((x21 < 0x0 ) goto L_100ce6938;  /* 0x100ce6924 */
    goto L_100ce6928;  /* 0x100ce6924 */
    *(uint64_t *)(frame + 0x5c) = (a0 & x21) + (a0 | x21);  /* 0x100ce6938 */
    *(uint64_t *)(frame + 0x64) = 0x0;  /* 0x100ce6938 */
    uint64_t t_694c = sub_100ce6324(frame + 0x5c, 0x13, 0x1, frame + 0x70, a4, a5);  /* 0x100ce694c */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x100ce6964 */
    goto L_100ce69a8;  /* dispatch[1] */  /* 0x100ce6974 */
    /* 0x100ce6980: ccmp w8, w20, #0, ge */
    *(uint64_t *)(frame + 0x10) = ((w21 + 0x0) > 0x0 ? 1 : 0);  /* 0x100ce6988 */
    if (((w21 + 0x0) > 0x0 ) goto L_100ce69d8;  /* 0x100ce6998 */
    goto L_100ce699c;  /* 0x100ce6998 */
    *(uint64_t *)(frame + 0x8c) = w21 + 0x0;  /* 0x100ce699c */
    uint64_t t_69a4 = sub_100ce5d08(frame + 0x84, 0x0, 0x1, frame + 0x70, a4, a5);  /* 0x100ce69a4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ce69d4;  /* 0x100ce69bc */
L_100ce69c0:;
    return t_69a4;  /* 0x100ce69d0 */
L_100ce69d4:;
    ___stack_chk_fail(t_69a4, 0x0, 0x1);  /* 0x100ce69d4 */
    uint64_t t_69d8 = sub_10177538c(0, 0x0, 0x1, frame + 0x70, a4, a5);  /* 0x100ce69d8 */
}

// ---- 0x100ce69dc..0x100ce6b24 (82 insns) ----
uint64_t sub_100ce69dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_6b20;
    uint64_t v8_6a90;
L_100ce69dc:;
    *(uint64_t *)(frame + 0x44) = 0x101d7c6d0;  /* 0x100ce69f4 */
    *(uint64_t *)(frame + 0x40) = ((a1 - 0x5) < 0x4 ? 1 : 0);  /* 0x100ce6a04 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100ce6a14 */
    *(uint64_t *)(frame + 0x30) = 0xca8;  /* 0x100ce6a1c */
    *(uint64_t *)(frame + 0x24) = 0x101d7c6e0;  /* 0x100ce6a28 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce6a2c */
    *(uint64_t *)(frame + 0x10) = 0xcaa;  /* 0x100ce6a34 */
    *(uint64_t *)(frame + 0x4) = 0x101d7c6f0;  /* 0x100ce6a40 */
    if (((a1 - 0x5) < 0x4 ) goto L_100ce6b20;  /* 0x100ce6a48 */
    goto L_100ce6a4c;  /* 0x100ce6a48 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x8)) < 0x101d7c6e0 ? 1 : 0);  /* 0x100ce6a64 */
    if (((*(uint32_t *)(a0 + 0x8)) < 0x101d7c6e0 ) goto L_100ce6a78;  /* 0x100ce6a74 */
    goto L_100ce6adc;  /* 0x100ce6a74 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1;  /* 0x100ce6a80 */
    uint64_t v8_6a90 = (*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8)) + 0x0) - (*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) & 0x0;  /* 0x100ce6a90 */
    *(uint64_t *)(frame + 0x0) = ((a1 - 0x1) == 0x0 ? 1 : 0);  /* 0x100ce6aa0 */
    if (((a1 - 0x1) == 0x0 ) goto L_100ce6b10;  /* 0x100ce6ab4 */
    goto L_100ce6ab8;  /* 0x100ce6ab4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x8)) + 0x1 < 0x101d7c6e0 ? 1 : 0);  /* 0x100ce6ac4 */
    if (((*(uint32_t *)(a0 + 0x8)) + 0x1 < 0x101d7c6e0 ) goto L_100ce6a78;  /* 0x100ce6ad8 */
    goto L_100ce6adc;  /* 0x100ce6ad8 */
    *(uint64_t *)(frame + 0x0) = ((a1 - 0x1) - 0x1 == 0x0 ? 1 : 0);  /* 0x100ce6af4 */
    if (((a1 - 0x1) - 0x1 == 0x0 ) goto L_100ce6b10;  /* 0x100ce6b0c */
    goto L_100ce6ab8;  /* 0x100ce6b0c */
    return (v8_6a90 << 0x8) + 0 - (0 & (v8_6a90 << 0x8));  /* 0x100ce6b1c */
    uint64_t t_6b20 = sub_1017758d0((v8_6a90 << 0x8) + 0 - (0 & (v8_6a90 << 0x8)), a1, a2, a3, a4, a5);  /* 0x100ce6b20 */
}

// ---- 0x100ce6b24..0x100ce6ef0 (243 insns) ----
uint64_t sub_100ce6b24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_6eec;
    uint64_t v13_6e50;
    uint64_t v8_6d80;
    uint64_t v8_6e1c;
    uint64_t v8_6ec0;
    uint64_t v8_6ecc;
    uint64_t v9_6ddc;
L_100ce6b24:;
    *(uint64_t *)(frame + 0x144) = 0x101d7c700;  /* 0x100ce6b44 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a0 + 0x8)) < w9 ? 1 : 0);  /* 0x100ce6b58 */
    *(uint64_t *)(frame + 0x134) = 0x101d7c710;  /* 0x100ce6b68 */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100ce6b74 */
    *(uint64_t *)(frame + 0x114) = 0x101d7c720;  /* 0x100ce6b84 */
    *(uint64_t *)(frame + 0x120) = 0xcc1;  /* 0x100ce6b90 */
    *(uint64_t *)(frame + 0x104) = 0x101d7c730;  /* 0x100ce6b94 */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100ce6b98 */
    *(uint64_t *)(frame + 0xf0) = 0xcb1;  /* 0x100ce6ba0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100ce6ba4 */
    *(uint64_t *)(frame + 0xe0) = 0xcc1;  /* 0x100ce6ba8 */
    *(uint64_t *)(frame + 0xd4) = 0x101d7c740;  /* 0x100ce6bb4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d7c750;  /* 0x100ce6bc0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100ce6bc4 */
    *(uint64_t *)(frame + 0xb0) = 0xcb5;  /* 0x100ce6bcc */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100ce6bd0 */
    *(uint64_t *)(frame + 0xa0) = 0xcc1;  /* 0x100ce6bd4 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100ce6bd8 */
    *(uint64_t *)(frame + 0x90) = 0xcb7;  /* 0x100ce6be0 */
    *(uint64_t *)(frame + 0x84) = 0x101d7c760;  /* 0x100ce6bec */
    *(uint64_t *)(frame + 0x74) = 0x101d7c770;  /* 0x100ce6bf8 */
    *(uint64_t *)(frame + 0x64) = 0x101d7c780;  /* 0x100ce6c04 */
    *(uint64_t *)(frame + 0x54) = 0x101d7c790;  /* 0x100ce6c10 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100ce6c14 */
    *(uint64_t *)(frame + 0x40) = 0xcbc;  /* 0x100ce6c1c */
    *(uint64_t *)(frame + 0x34) = 0x101d7c7a0;  /* 0x100ce6c28 */
    *(uint64_t *)(frame + 0x24) = 0x101d7c7b0;  /* 0x100ce6c34 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce6c38 */
    *(uint64_t *)(frame + 0x10) = 0xcbf;  /* 0x100ce6c40 */
    *(uint64_t *)(frame + 0x4) = 0x101d7c7c0;  /* 0x100ce6c4c */
    if (((*(uint32_t *)(a0 + 0x8)) < w9 ) goto L_100ce6c58;  /* 0x100ce6c54 */
    goto L_100ce6eec;  /* 0x100ce6c54 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1;  /* 0x100ce6c60 */
    *(uint64_t *)(frame + 0x130) = ((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) - 0x20 & 0xff < 0xd7 ? 1 : 0);  /* 0x100ce6c78 */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) - 0x20 & 0xff < 0xd7 ) goto L_100ce6da8;  /* 0x100ce6c88 */
    goto L_100ce6c8c;  /* 0x100ce6c88 */
    *(uint64_t *)(frame + 0x110) = ((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) + 0x9 & 0xff < 0x4 ? 1 : 0);  /* 0x100ce6c9c */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) + 0x9 & 0xff < 0x4 ) goto L_100ce6db0;  /* 0x100ce6cac */
    goto L_100ce6cb0;  /* 0x100ce6cac */
    *(uint64_t *)(frame + 0xd0) = ((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) + 0x5 & 0xff < 0x4 ? 1 : 0);  /* 0x100ce6cc0 */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) + 0x5 & 0xff < 0x4 ) goto L_100ce6dd8;  /* 0x100ce6cd0 */
    goto L_100ce6cd4;  /* 0x100ce6cd0 */
    *(uint64_t *)(frame + 0x80) = ((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) < 0x1d ? 1 : 0);  /* 0x100ce6ce0 */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) < 0x1d ) goto L_100ce6e24;  /* 0x100ce6cf0 */
    goto L_100ce6cf4;  /* 0x100ce6cf0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) == 0x1d ? 1 : 0);  /* 0x100ce6d04 */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + *(uint32_t *)(a0 + 0x8))) == 0x1d ) goto L_100ce6d18;  /* 0x100ce6d14 */
    goto L_100ce6eec;  /* 0x100ce6d14 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x8)) + 0x1 < w9 ? 1 : 0);  /* 0x100ce6d24 */
    if (((*(uint32_t *)(a0 + 0x8)) + 0x1 < w9 ) goto L_100ce6d68;  /* 0x100ce6d34 */
    goto L_100ce6d38;  /* 0x100ce6d34 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100ce6d54 */
    goto L_100ce6d18;  /* dispatch[0] */  /* 0x100ce6d64 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1;  /* 0x100ce6d6c */
    uint64_t v8_6d80 = (0x0 & ~ 0 - 0x0) + (0x0 & ~ 0 - 0x0) ^ (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1)) - (0x0 & ~ 0 - 0x0) & ~ (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1));  /* 0x100ce6d80 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100ce6d90 */
    goto L_100ce6d18;  /* dispatch[0] */  /* 0x100ce6da4 */
    goto L_100ce6ed8;  /* 0x100ce6dac */
L_100ce6db0:;
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 < w9 ? 1 : 0);  /* 0x100ce6dbc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2 + 0x80)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 < w9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce6dcc */
    goto L_100ce6e08;  /* 0x100ce6dd4 */
L_100ce6dd8:;
    uint64_t v9_6ddc = ((*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 < (*(uint64_t *)((*(uint64_t *)(0x2 + 0x80)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 < w9 ? 1 : 0))) ? 1 : 0);  /* 0x100ce6ddc */
    *(uint64_t *)(frame + 0xc0) = v9_6ddc;  /* 0x100ce6de0 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x2 + 0x80)) + 0x40)) + v9_6ddc));  /* unresolved indirect jump */  /* 0x100ce6df0 */
    goto L_100ce6ecc;  /* 0x100ce6df8 */
L_100ce6dfc:;
    *(uint64_t *)(a0 + 0x8) = 0x2;  /* 0x100ce6e00 */
L_100ce6e08:;
    uint64_t v8_6e1c = (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1)) + (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 << 0x8 ^ (-63124) + (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 << 0x8 & 0x96c;  /* 0x100ce6e1c */
    goto L_100ce6ed8;  /* 0x100ce6e20 */
L_100ce6e24:;
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 << 0x8 == 0x1c ? 1 : 0);  /* 0x100ce6e34 */
    if (((*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 << 0x8 == 0x1c ) goto L_100ce6e48;  /* 0x100ce6e44 */
    goto L_100ce6eec;  /* 0x100ce6e44 */
    uint64_t v13_6e50 = ((*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 < (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 << 0x8 ^ (-63124) + (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 << 0x8 & 0x96c ? 1 : 0);  /* 0x100ce6e50 */
    *(uint64_t *)(frame + 0x50) = v13_6e50;  /* 0x100ce6e54 */
    goto *(dispatch_101d7c790[v13_6e50]);  /* table 101d7c790, 64 entries; first: 0x100ce6e68, 0x100ce6e8c, 0x100ce6e48, 0x100ce6ed8, 0x100ce6d38, 0x100ce6d68 ... */  /* 0x100ce6e64 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100ce6e78 */
    goto L_100ce6e48;  /* dispatch[0] */  /* 0x100ce6e88 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 + 0x1;  /* 0x100ce6e90 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100ce6ea8 */
    goto L_100ce6ed8;  /* dispatch[1] */  /* 0x100ce6ebc */
    uint64_t v8_6ec0 = (0x0 | (*(uint8_t *)((*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 << 0x8 ^ (-63124) + (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1))) + 0x2;  /* 0x100ce6ec0 */
    *(uint64_t *)(a0 + 0x8) = v8_6ec0;  /* 0x100ce6ec4 */
L_100ce6ecc:;
    uint64_t v8_6ecc = (*(uint8_t *)((*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 << 0x8 ^ (-63124) + (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 + 0x1)) | (*(uint32_t *)(a0 + 0x8)) + 0x1 + 0x1 + 0x1;  /* 0x100ce6ecc */
L_100ce6ed8:;
    return v8_6ecc - 0xfa94;  /* 0x100ce6ee8 */
    uint64_t t_6eec = sub_101775d84(v8_6ecc - 0xfa94, a1, a2, a3, a4, a5);  /* 0x100ce6eec */
}

// ---- 0x100ce6ef0..0x100ce7598 (426 insns) ----
uint64_t sub_100ce6ef0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_7170;
    uint64_t t_74c4;
    uint64_t v0_7218;
    uint64_t v0_74f4;
    uint64_t v10_73fc;
    uint64_t v11_7100;
    uint64_t v11_713c;
    uint64_t v11_7148;
    uint64_t v11_72f0;
    uint64_t v11_7558;
    uint64_t v12_7328;
    uint64_t v12_7434;
    uint64_t v13_7184;
    uint64_t v13_753c;
    uint64_t v14_71b4;
    uint64_t v14_71e4;
    uint64_t v14_73e4;
    uint64_t v16_71f4;
    uint64_t v16_7200;
    uint64_t v16_73d8;
    uint64_t v17_71d8;
    uint64_t v17_71e8;
    uint64_t v17_7248;
    uint64_t v17_73c8;
    uint64_t v2_7234;
    uint64_t v2_7264;
    uint64_t v8_7128;
    uint64_t v8_73a0;
    uint64_t v8_744c;
    uint64_t v8_74a8;
    uint64_t v9_7164;
    uint64_t v9_72cc;
    uint64_t v9_7424;
    uint64_t v9_7478;
    uint64_t v9_74e8;
    uint64_t v9_750c;
L_100ce6ef0:;
    *(uint64_t *)(frame + 0x1c4) = 0x101d6cae0;  /* 0x100ce6f10 */
    *(uint64_t *)(frame + 0x1c0) = 0xcc2;  /* 0x100ce6f18 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d7c7d0;  /* 0x100ce6f38 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d7c7e0;  /* 0x100ce6f44 */
    *(uint64_t *)(frame + 0x194) = 0x101d7c7f0;  /* 0x100ce6f50 */
    *(uint64_t *)(frame + 0x184) = 0x101d7c800;  /* 0x100ce6f5c */
    *(uint64_t *)(frame + 0x174) = 0x101d7c810;  /* 0x100ce6f68 */
    *(uint64_t *)(frame + 0x164) = 0x101d7c820;  /* 0x100ce6f74 */
    *(uint64_t *)(frame + 0x154) = 0x101d7c830;  /* 0x100ce6f80 */
    *(uint64_t *)(frame + 0x144) = 0x101d7c840;  /* 0x100ce6f8c */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100ce6f90 */
    *(uint64_t *)(frame + 0x130) = 0xce0;  /* 0x100ce6f98 */
    *(uint64_t *)(frame + 0x124) = 0x101d7c850;  /* 0x100ce6fa4 */
    *(uint64_t *)(frame + 0x114) = 0x101d7c860;  /* 0x100ce6fb0 */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100ce6fb4 */
    *(uint64_t *)(frame + 0x100) = 0xce0;  /* 0x100ce6fb8 */
    *(uint64_t *)(frame + 0xf4) = 0x101d7c870;  /* 0x100ce6fc4 */
    *(uint64_t *)(frame + 0xe0) = 0xcd1;  /* 0x100ce6fcc */
    *(uint64_t *)(frame + 0xd4) = 0x101d7c880;  /* 0x100ce6fd8 */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100ce6fe4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d7c890;  /* 0x100ce6fe8 */
    *(uint64_t *)(frame + 0xb4) = 0x101d7c8a0;  /* 0x100ce6ff4 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100ce6ff8 */
    *(uint64_t *)(frame + 0xa0) = 0xcd6;  /* 0x100ce7000 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100ce7004 */
    *(uint64_t *)(frame + 0x90) = 0xcd6;  /* 0x100ce7008 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100ce700c */
    *(uint64_t *)(frame + 0x80) = 0xce0;  /* 0x100ce7010 */
    *(uint64_t *)(frame + 0x74) = 0x101d7c8b0;  /* 0x100ce701c */
    *(uint64_t *)(frame + 0x64) = 0x101d7c8c0;  /* 0x100ce7028 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100ce702c */
    *(uint64_t *)(frame + 0x50) = 0xcda;  /* 0x100ce7034 */
    *(uint64_t *)(frame + 0x44) = 0x101d7c8d0;  /* 0x100ce7040 */
    *(uint64_t *)(frame + 0x34) = 0x101d7c8e0;  /* 0x100ce704c */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100ce7050 */
    *(uint64_t *)(frame + 0x20) = 0xcde;  /* 0x100ce7058 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce705c */
    *(uint64_t *)(frame + 0x10) = 0xce0;  /* 0x100ce7060 */
    *(uint64_t *)(frame + 0x4) = 0x101d7c8f0;  /* 0x100ce706c */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) < 0x4 ? 1 : 0);  /* 0x100ce707c */
    if (((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) < 0x4 ) goto L_100ce7138;  /* 0x100ce708c */
    goto L_100ce7090;  /* 0x100ce708c */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) < 0x6 ? 1 : 0);  /* 0x100ce7098 */
    if (((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) < 0x6 ) goto L_100ce7174;  /* 0x100ce70a8 */
    goto L_100ce70ac;  /* 0x100ce70a8 */
    *(uint64_t *)(frame + 0x190) = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) == 0x6 ? 1 : 0);  /* 0x100ce70b4 */
    if (((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) == 0x6 ) goto L_100ce70c8;  /* 0x100ce70c4 */
    goto L_100ce7294;  /* 0x100ce70c4 */
    *(uint64_t *)(frame + 0x120) = (a1 < (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) ? 1 : 0);  /* 0x100ce70dc */
    if ((a1 < (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) ) goto L_100ce74c8;  /* 0x100ce70ec */
    goto L_100ce70f0;  /* 0x100ce70ec */
    uint64_t v11_7100 = (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) + (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x8));  /* 0x100ce7100 */
    *(uint64_t *)(frame + 0x110) = (v11_7100 > a1 ? 1 : 0);  /* 0x100ce710c */
    if ((v11_7100 > a1 ) goto L_100ce7120;  /* 0x100ce711c */
    goto L_100ce74c8;  /* 0x100ce711c */
    uint64_t v8_7128 = (*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + (a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1;  /* 0x100ce7128 */
    goto L_100ce74c8;  /* 0x100ce7134 */
L_100ce7138:;
    uint64_t v11_713c = ((dispatch_table_101d7c7e0[((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) < 0x6 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100ce713c */
    *(uint64_t *)(frame + 0x170) = v11_713c;  /* 0x100ce7140 */
    uint64_t v11_7148 = *(uint64_t *)((*(uint64_t *)((a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1 + 0xf0)) + v11_713c);  /* 0x100ce7148 */
    goto *(v11_7148);  /* unresolved indirect jump */  /* 0x100ce7150 */
    *(uint64_t *)(frame + 0x160) = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x2 ? 1 : 0);  /* 0x100ce715c */
    uint64_t v9_7164 = *(uint64_t *)((*(uint64_t *)((a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1 + 0xe0)) + ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x2 ? 1 : 0));  /* 0x100ce7164 */
    goto *(v9_7164);  /* unresolved indirect jump */  /* 0x100ce716c */
    uint64_t t_7170 = sub_1017760bc(*(uint16_t *)(v8_7128 + 0xa), a1, a2, a3, a4, a5);  /* 0x100ce7170 */
    *(uint64_t *)(frame + 0x180) = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x4 ? 1 : 0);  /* 0x100ce717c */
    uint64_t v13_7184 = *(uint64_t *)((*(uint64_t *)(v9_7164 + 0x100)) + ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x4 ? 1 : 0));  /* 0x100ce7184 */
    goto *(v13_7184);  /* unresolved indirect jump */  /* 0x100ce718c */
    uint64_t v14_71b4 = (0x72fe & ~ (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xa))) | (-29440) & (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xa));  /* 0x100ce71b4 */
    /* 0x100ce71b8: bfxil w16, w15, #0, #1 */
    uint64_t v17_71d8 = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x2 ? 1 : 0) - 0xd375bf29 + 0xe + 0xd375bf29;  /* 0x100ce71d8 */
    uint64_t v14_71e4 = (*(uint64_t *)((a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1 + 0xf0)) + v17_71d8;  /* 0x100ce71e4 */
    uint64_t v17_71e8 = (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xd)) & 0xfe | (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xc)) & 0xfffe;  /* 0x100ce71e8 */
    uint64_t v16_71f4 = (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xd)) & 0xfe | (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xc)) & 0xfffe;  /* 0x100ce71f4 */
    uint64_t v16_7200 = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x2 ? 1 : 0) + (a1 < (*(uint16_t *)(v14_71e4 + v17_71e8)) ? 0 : v16_71f4);  /* 0x100ce7200 */
    *(uint64_t *)(frame + 0xf0) = ((v14_71b4 ^ (0x72fe & ~ (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xb)))) == 0xffff ? 1 : 0);  /* 0x100ce7210 */
    uint64_t v0_7218 = *(uint64_t *)((*(uint64_t *)(v9_7164 + 0x70)) + ((v14_71b4 ^ (0x72fe & ~ (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xb)))) == 0xffff ? 1 : 0));  /* 0x100ce7218 */
    goto *(v0_7218);  /* unresolved indirect jump */  /* 0x100ce7220 */
L_100ce7230:;
    uint64_t v2_7234 = (*(uint64_t *)((a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1 + 0xf0)) + (v16_7200 + 0xc);  /* 0x100ce7234 */
    uint64_t v17_7248 = (a1 > (*(uint16_t *)(v2_7234 + (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x8)) >> 0x10 >> 0x1 & 0x7ffe)) ? (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x8)) >> 0x10 >> 0x1 & 0x7ffe : 0);  /* 0x100ce7248 */
    *(uint64_t *)(frame + 0xd0) = ((v14_71b4 ^ (0x72fe & ~ (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xb)))) - 0x1 == 0xffff ? 1 : 0);  /* 0x100ce725c */
    uint64_t v2_7264 = *(uint64_t *)((*(uint64_t *)(v9_7164 + 0x50)) + ((v14_71b4 ^ (0x72fe & ~ (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xb)))) - 0x1 == 0xffff ? 1 : 0));  /* 0x100ce7264 */
    goto *(v2_7264);  /* unresolved indirect jump */  /* 0x100ce726c */
    goto L_100ce7230;  /* 0x100ce7274 */
L_100ce7278:;
    *(uint64_t *)(frame + 0x150) = ((*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x6)) == 0x0 ? 1 : 0);  /* 0x100ce7280 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_7164 + 0xd0)) + ((*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x6)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce7290 */
    *(uint64_t *)(frame + 0x70) = ((*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x6)) & 0xfffe == 0xc ? 1 : 0);  /* 0x100ce72a0 */
    if (((*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x6)) & 0xfffe == 0xc ) goto L_100ce72b4;  /* 0x100ce72b0 */
    goto L_100ce74c4;  /* 0x100ce72b0 */
    uint64_t v9_72cc = (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xc)) << 0x18 | (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xd)) | (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xe));  /* 0x100ce72cc */
    uint64_t v11_72f0 = (0x852fafed & ~ (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xf))) | (*(uint8_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0xf)) & ~ 0x852fafed;  /* 0x100ce72f0 */
    *(uint64_t *)(frame + 0x60) = ((0x852fafed & ~ v9_72cc) | (v9_72cc & ~ 0x852fafed) ^ v11_72f0 > 0x0 ? 1 : 0);  /* 0x100ce7300 */
    if (((0x852fafed & ~ v9_72cc) | (v9_72cc & ~ 0x852fafed) ^ v11_72f0 > 0x0 ) goto L_100ce7314;  /* 0x100ce7310 */
    goto L_100ce74c8;  /* 0x100ce7310 */
    uint64_t v12_7328 = (0x852fafed & ~ v9_72cc) | (v9_72cc & ~ 0x852fafed) ^ v11_72f0 & ~ 0 << 0x1 - (0x852fafed & ~ v9_72cc) | (v9_72cc & ~ 0x852fafed) ^ v11_72f0 ^ 0;  /* 0x100ce7328 */
    /* 0x100ce733c: smaddl x13, w12, w13, x8 */
    *(uint64_t *)(frame + 0x40) = (a1 < (*(uint32_t *)(0xc)) ? 1 : 0);  /* 0x100ce7350 */
    if ((a1 < (*(uint32_t *)(0xc)) ) goto L_100ce7364;  /* 0x100ce7360 */
    goto L_100ce74fc;  /* 0x100ce7360 */
    *(uint64_t *)(frame + 0x0) = (0x0 < (0 & v12_7328) + (0 | v12_7328) ? 1 : 0);  /* 0x100ce7370 */
    if ((0x0 < (0 & v12_7328) + (0 | v12_7328) ) goto L_100ce754c;  /* 0x100ce7380 */
    goto L_100ce74c8;  /* 0x100ce7380 */
    uint64_t v8_73a0 = (dispatch_table_101d7c8f0[(0x0 < (0 & v12_7328) + (0 | v12_7328) ? 1 : 0)] - 0x101d7c8d0) + 0x1f + 0xff4 ^ 0xfffe0001 & (dispatch_table_101d7c8f0[(0x0 < (0 & v12_7328) + (0 | v12_7328) ? 1 : 0)] - 0x101d7c8d0) + 0x1f + 0xff4;  /* 0x100ce73a0 */
    uint64_t v17_73c8 = (a1 >= (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + 0xc8f0 + v8_73a0 + 0x2)) ? 0 : (a1 > (*(uint16_t *)((*(uint32_t *)(0xc)) + v8_73a0)) ? 1 : 0));  /* 0x100ce73c8 */
    uint64_t v16_73d8 = (a1 < (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + 0xc8f0 + v8_73a0 + 0x2)) ? 1 : 0) cinc gt - v17_73c8 & 0x1;  /* 0x100ce73d8 */
    *(uint64_t *)(frame + 0xc0) = v16_73d8;  /* 0x100ce73dc */
    uint64_t v14_73e4 = (a1 < (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + 0xc8f0 + v8_73a0 + 0x2)) ? 1 : 0) cinc gt - v17_73c8 & 0x1;  /* 0x100ce73e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x40)) + v14_73e4));  /* unresolved indirect jump */  /* 0x100ce73f0 */
    uint64_t v10_73fc = (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x6)) >> 0x11 + (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x6)) >> 0x11;  /* 0x100ce73fc */
    *(uint64_t *)(frame + 0xb0) = ((*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + (v10_73fc << 0x1) + v8_73a0 + 0x2)) == 0x0 ? 1 : 0);  /* 0x100ce741c */
    uint64_t v9_7424 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x30)) + ((*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + (v10_73fc << 0x1) + v8_73a0 + 0x2)) == 0x0 ? 1 : 0));  /* 0x100ce7424 */
    goto *(v9_7424);  /* unresolved indirect jump */  /* 0x100ce742c */
    uint64_t v12_7434 = (0 & v12_7328) + (0 | v12_7328) + (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + (v10_73fc << 0x1) + v8_73a0 + 0x2));  /* 0x100ce7434 */
    uint64_t v8_744c = (v12_7434 + (a1 - (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + 0xc8f0 + v8_73a0 + 0x2))) << 0x1) + (dispatch_table_101d7c8f0[(0x0 < (0 & v12_7328) + (0 | v12_7328) ? 1 : 0)]) + (v10_73fc << 0x1) + v8_73a0;  /* 0x100ce744c */
    goto L_100ce74bc;  /* 0x100ce7458 */
L_100ce745c:;
    *(uint64_t *)(frame + 0x140) = ((*(uint16_t *)((*(uint16_t *)(v8_744c + 0x10)) + 0x2)) - 0x6 > a1 ? 1 : 0);  /* 0x100ce7474 */
    uint64_t v9_7478 = *(uint64_t *)((v12_7434 + (a1 - (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + 0xc8f0 + v8_73a0 + 0x2))) << 0x1) + 0xc0);  /* 0x100ce7478 */
    goto *(*(uint64_t *)(v9_7478 + ((*(uint16_t *)((*(uint16_t *)(v8_744c + 0x10)) + 0x2)) - 0x6 > a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce7484 */
    goto L_100ce74c8;  /* 0x100ce7490 */
L_100ce7494:;
    goto L_100ce74bc;  /* 0x100ce7498 */
L_100ce749c:;
    uint64_t v8_74a8 = *(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x6)) >> 0x11 << 0x2 + 0x0 + 0x2);  /* 0x100ce74a8 */
L_100ce74bc:;
    goto L_100ce74c8;  /* 0x100ce74c0 */
L_100ce74c4:;
    uint64_t t_74c4 = sub_1017764b8((a1 & v8_74a8) + (a1 | v8_74a8) & 0xffff, a1, v2_7264, a3, a4, a5);  /* 0x100ce74c4 */
L_100ce74c8:;
    return t_74c4;  /* 0x100ce74d4 */
    uint64_t v9_74e8 = (((*(uint16_t *)((*(uint16_t *)(v8_744c + 0x10)) + 0x2)) - 0x6 > a1 ? 1 : 0) == 0xc ? a1 - (*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x6)) >> 0x11 : 0);  /* 0x100ce74e8 */
    uint64_t v0_74f4 = (*(uint32_t *)((*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + 0xc8f0 + v8_73a0 + 0x2)) + 0x8)) ^ v9_74e8 + (*(uint32_t *)((*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + 0xc8f0 + v8_73a0 + 0x2)) + 0x8)) & v9_74e8;  /* 0x100ce74f4 */
    goto L_100ce74c8;  /* 0x100ce74f8 */
L_100ce74fc:;
    uint64_t v9_750c = ((*(uint32_t *)((*(uint16_t *)((*(uint16_t *)(v8_7128 + 0xa)) + 0x10 + 0xe + 0xc8f0 + v8_73a0 + 0x2)) + 0x4)) >= a1 ? 1 : 0);  /* 0x100ce750c */
    *(uint64_t *)(frame + 0x220) = v9_750c;  /* 0x100ce7510 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + v9_750c));  /* unresolved indirect jump */  /* 0x100ce7520 */
    *(uint64_t *)(frame + 0x1f0) = ((v12_7434 + 0x1) < (dispatch_table_101d7c8f0[(0x0 < (0 & v12_7328) + (0 | v12_7328) ? 1 : 0)]) ? 1 : 0);  /* 0x100ce7534 */
    uint64_t v13_753c = *(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + ((v12_7434 + 0x1) < (dispatch_table_101d7c8f0[(0x0 < (0 & v12_7328) + (0 | v12_7328) ? 1 : 0)]) ? 1 : 0));  /* 0x100ce753c */
    goto *(v13_753c);  /* unresolved indirect jump */  /* 0x100ce7548 */
    uint64_t v11_7558 = (dispatch_table_101d7c8f0[(0x0 < (0 & v12_7328) + (0 | v12_7328) ? 1 : 0)]) & ~ (v12_7434 + 0x1) << 0x1 - (dispatch_table_101d7c8f0[(0x0 < (0 & v12_7328) + (0 | v12_7328) ? 1 : 0)]) ^ (v12_7434 + 0x1);  /* 0x100ce7558 */
    /* 0x100ce7570: smaddl x13, w12, w13, x8 */
    *(uint64_t *)(frame + 0x230) = (a1 < (*(uint32_t *)(0xc)) ? 1 : 0);  /* 0x100ce7584 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + (a1 < (*(uint32_t *)(0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce7594 */
}

// ---- 0x100ce7598..0x100ce7a5c (305 insns) ----
uint64_t sub_100ce7598(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_7710;
    uint64_t t_77ec;
    uint64_t v10_787c;
    uint64_t v11_7820;
    uint64_t v8_7848;
    uint64_t v9_784c;
    uint64_t v9_7868;
L_100ce7598:;
    /* 0x100ce75cc: fmov s8, s1 */
    /* 0x100ce75d0: fmov s9, s0 */
    *(uint64_t *)(frame + 0x174) = 0x101d7c900;  /* 0x100ce75e4 */
    *(uint64_t *)(frame + 0x170) = ((*(uint32_t *)(a0 + 0x4c)) == 0x0 ? 1 : 0);  /* 0x100ce75f4 */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100ce7604 */
    *(uint64_t *)(frame + 0x120) = 0xceb;  /* 0x100ce760c */
    *(uint64_t *)(frame + 0x114) = 0x101d7c910;  /* 0x100ce7618 */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100ce761c */
    *(uint64_t *)(frame + 0x100) = 0xceb;  /* 0x100ce7620 */
    *(uint64_t *)(frame + 0xf4) = 0x101d7c920;  /* 0x100ce762c */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100ce7630 */
    *(uint64_t *)(frame + 0xe0) = 0xce6;  /* 0x100ce7638 */
    *(uint64_t *)(frame + 0xd4) = 0x101d7c930;  /* 0x100ce7644 */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100ce7648 */
    *(uint64_t *)(frame + 0xc0) = 0xce8;  /* 0x100ce7650 */
    *(uint64_t *)(frame + 0xb4) = 0x101d7c940;  /* 0x100ce765c */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100ce7660 */
    *(uint64_t *)(frame + 0xa0) = 0xcea;  /* 0x100ce7668 */
    *(uint64_t *)(frame + 0x94) = 0x101d7c950;  /* 0x100ce7674 */
    *(uint64_t *)(frame + 0x84) = 0x101d7c960;  /* 0x100ce7680 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100ce7684 */
    *(uint64_t *)(frame + 0x70) = 0xced;  /* 0x100ce768c */
    *(uint64_t *)(frame + 0x64) = 0x101d7c970;  /* 0x100ce7698 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100ce769c */
    *(uint64_t *)(frame + 0x50) = 0xcef;  /* 0x100ce76a4 */
    *(uint64_t *)(frame + 0x44) = 0x101d7c980;  /* 0x100ce76b0 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100ce76b4 */
    *(uint64_t *)(frame + 0x30) = 0xcf1;  /* 0x100ce76bc */
    *(uint64_t *)(frame + 0x24) = 0x101d7c990;  /* 0x100ce76c8 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce76cc */
    *(uint64_t *)(frame + 0x10) = 0xcf3;  /* 0x100ce76d4 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce76d8 */
    *(uint64_t *)(frame + 0x0) = 0xcf4;  /* 0x100ce76e0 */
    if (((*(uint32_t *)(a0 + 0x4c)) == 0x0 ) goto L_100ce77e8;  /* 0x100ce76e8 */
    goto L_100ce76ec;  /* 0x100ce76e8 */
    /* 0x100ce76ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x12c) = q0;  /* 0x100ce76f0 */
    *(uint64_t *)(frame + 0x15c) = 0;  /* 0x100ce76f4 */
    *(uint64_t *)(frame + 0x14c) = q0;  /* 0x100ce76f8 */
    *(uint64_t *)(frame + 0x13c) = q0;  /* 0x100ce76fc */
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x100ce7704 */
    uint64_t t_7710 = sub_100ce7bf0(a0, a1, frame + 0x12c, a3, a4, a5);  /* 0x100ce7710 */
    *(uint64_t *)(frame + 0x80) = (a2 == 0x0 ? 1 : 0);  /* 0x100ce7738 */
    if ((a2 == 0x0 ) goto L_100ce789c;  /* 0x100ce7748 */
    goto L_100ce774c;  /* 0x100ce7748 */
    /* 0x100ce774c: scvtf s0, w11 */
    /* 0x100ce7750: movi d1, #0000000000000000 */
    /* 0x100ce7754: fmadd s0, s0, s9, s1 */
    /* 0x100ce7758: fcvtzs s2, s0 */
    /* 0x100ce775c: scvtf s2, s2 */
    /* 0x100ce7760: fcmp s0, s2 */
    /* 0x100ce7764: fccmp s0, s1, #0, ne */
    /* 0x100ce7768: fcvtzs w11, s0 */
    /* 0x100ce7774: scvtf s0, w11 */
    /* 0x100ce7778: fcvtzs w11, s0 */
    *(uint64_t *)(a2) = (t_7710 == 0x0 ? 0 : *(uint32_t *)(frame + 0x144)) - (a2 < 0x0 ? 1 : 0);  /* 0x100ce777c */
    *(uint64_t *)(frame + 0x60) = (a3 == 0x0 ? 1 : 0);  /* 0x100ce7788 */
    if ((a3 == 0x0 ) goto L_100ce779c;  /* 0x100ce7798 */
    goto L_100ce78b8;  /* 0x100ce7798 */
    *(uint64_t *)(frame + 0x40) = (a4 == 0x0 ? 1 : 0);  /* 0x100ce77a4 */
    if ((a4 == 0x0 ) goto L_100ce7924;  /* 0x100ce77b4 */
    goto L_100ce77b8;  /* 0x100ce77b4 */
    /* 0x100ce77b8: scvtf s0, w9 */
    /* 0x100ce77bc: movi d1, #0000000000000000 */
    /* 0x100ce77c0: fmadd s0, s0, s9, s1 */
    /* 0x100ce77c4: fcvtps w9, s0 */
    *(uint64_t *)(a4) = (t_7710 == 0x0 ? 0 : 0xcf4);  /* 0x100ce77c8 */
    *(uint64_t *)(frame + 0x20) = (a5 == 0x0 ? 1 : 0);  /* 0x100ce77d4 */
    if ((a5 == 0x0 ) goto L_100ce7a3c;  /* 0x100ce77e4 */
    goto L_100ce7940;  /* 0x100ce77e4 */
    uint64_t t_77ec = sub_100ce7a5c(a0, a1, frame + 0x12c, a3, a4, a5);  /* 0x100ce77ec */
    *(uint64_t *)(frame + 0x110) = t_77ec >> 0x1f;  /* 0x100ce77f4 */
    goto *(dispatch_101d7c910[t_77ec >> 0x1f]);  /* table 101d7c910, 64 entries; first: 0x100ce7808, 0x100ce7964, 0x100ce7980, 0x100ce79dc, 0x100ce79f8, 0x100ce79a0 ... */  /* 0x100ce7804 */
    uint64_t v11_7820 = (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x2)) << 0x8 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x3));  /* 0x100ce7820 */
    uint64_t v8_7848 = (0x2a67 & ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x4))) | (0xd500 & (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x4)));  /* 0x100ce7848 */
    uint64_t v9_784c = (0x2a67 & ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x5))) | (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x5)) & 0x98;  /* 0x100ce784c */
    uint64_t v9_7868 = (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x6)) << 0x8 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x7));  /* 0x100ce7868 */
    uint64_t v10_787c = (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x8)) << 0x8 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + t_77ec + 0x9));  /* 0x100ce787c */
    *(uint64_t *)(frame + 0x80) = (a2 == 0x0 ? 1 : 0);  /* 0x100ce7888 */
    if ((a2 == 0x0 ) goto L_100ce789c;  /* 0x100ce7898 */
    goto L_100ce774c;  /* 0x100ce7898 */
    *(uint64_t *)(frame + 0x60) = (a3 == 0x0 ? 1 : 0);  /* 0x100ce78a4 */
    if ((a3 == 0x0 ) goto L_100ce779c;  /* 0x100ce78b4 */
    goto L_100ce78b8;  /* 0x100ce78b4 */
    /* 0x100ce78c8: scvtf s0, w10 */
    /* 0x100ce78cc: movi d1, #0000000000000000 */
    /* 0x100ce78d0: fmadd s0, s0, s8, s1 */
    /* 0x100ce78d4: fcmp s0, #0.0 */
    /* 0x100ce78dc: fcvtzs w11, s0 */
    /* 0x100ce78e0: fcvtzs s1, s0 */
    /* 0x100ce78e4: scvtf s1, s1 */
    /* 0x100ce78e8: fcmp s0, s1 */
    /* 0x100ce78fc: scvtf s0, w10 */
    /* 0x100ce7900: fcvtzs w10, s0 */
    *(uint64_t *)(a3) = (a3 < 0x0 ? 1 : 0) & ~ (a3 != 0x0 ? 1 : 0) ^ (a3 < 0x0 ? 1 : 0) - 0x79e3b0;  /* 0x100ce7904 */
    *(uint64_t *)(frame + 0x40) = (a4 == 0x0 ? 1 : 0);  /* 0x100ce7910 */
    if ((a4 == 0x0 ) goto L_100ce7924;  /* 0x100ce7920 */
    goto L_100ce77b8;  /* 0x100ce7920 */
    *(uint64_t *)(frame + 0x20) = (a5 == 0x0 ? 1 : 0);  /* 0x100ce792c */
    if ((a5 == 0x0 ) goto L_100ce7a3c;  /* 0x100ce793c */
    goto L_100ce7940;  /* 0x100ce793c */
    /* 0x100ce7950: scvtf s0, w8 */
    /* 0x100ce7954: movi d1, #0000000000000000 */
    /* 0x100ce7958: fmadd s0, s0, s8, s1 */
    /* 0x100ce795c: fcvtps w8, s0 */
    goto L_100ce7a38;  /* 0x100ce7960 */
L_100ce7964:;
    *(uint64_t *)(frame + 0xf0) = (a2 == 0x0 ? 1 : 0);  /* 0x100ce796c */
    if ((a2 == 0x0 ) goto L_100ce79dc;  /* 0x100ce797c */
    goto L_100ce7980;  /* 0x100ce797c */
    *(uint64_t *)(a2) = 0;  /* 0x100ce7980 */
    *(uint64_t *)(frame + 0xd0) = (a3 == 0x0 ? 1 : 0);  /* 0x100ce798c */
    if ((a3 == 0x0 ) goto L_100ce79a0;  /* 0x100ce799c */
    goto L_100ce79f8;  /* 0x100ce799c */
    *(uint64_t *)(frame + 0xb0) = (a4 == 0x0 ? 1 : 0);  /* 0x100ce79a8 */
    if ((a4 == 0x0 ) goto L_100ce7a18;  /* 0x100ce79b8 */
    goto L_100ce79bc;  /* 0x100ce79b8 */
    *(uint64_t *)(a4) = 0;  /* 0x100ce79bc */
    *(uint64_t *)(frame + 0x90) = (a5 == 0x0 ? 1 : 0);  /* 0x100ce79c8 */
    if ((a5 == 0x0 ) goto L_100ce7a3c;  /* 0x100ce79d8 */
    goto L_100ce7a34;  /* 0x100ce79d8 */
    *(uint64_t *)(frame + 0xd0) = (a3 == 0x0 ? 1 : 0);  /* 0x100ce79e4 */
    if ((a3 == 0x0 ) goto L_100ce79a0;  /* 0x100ce79f4 */
    goto L_100ce79f8;  /* 0x100ce79f4 */
    *(uint64_t *)(a3) = 0;  /* 0x100ce79f8 */
    *(uint64_t *)(frame + 0xb0) = (a4 == 0x0 ? 1 : 0);  /* 0x100ce7a04 */
    if ((a4 == 0x0 ) goto L_100ce7a18;  /* 0x100ce7a14 */
    goto L_100ce79bc;  /* 0x100ce7a14 */
    *(uint64_t *)(frame + 0x90) = (a5 == 0x0 ? 1 : 0);  /* 0x100ce7a20 */
    if ((a5 == 0x0 ) goto L_100ce7a3c;  /* 0x100ce7a30 */
    goto L_100ce7a34;  /* 0x100ce7a30 */
L_100ce7a38:;
    *(uint64_t *)(a5) = 0x0;  /* 0x100ce7a38 */
    return t_77ec;  /* 0x100ce7a58 */
}

// ---- 0x100ce7a5c..0x100ce7bf0 (101 insns) ----
uint64_t sub_100ce7a5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_7bec;
    uint64_t v10_7ba0;
    uint64_t v10_7bcc;
    uint64_t v11_7b6c;
    uint64_t v11_7b9c;
    uint64_t v9_7bbc;
L_100ce7a5c:;
    *(uint64_t *)(frame + 0x64) = 0x101d7c9a0;  /* 0x100ce7a74 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x4c)) == 0x0 ? 1 : 0);  /* 0x100ce7a90 */
    *(uint64_t *)(frame + 0x54) = 0x101d7c9b0;  /* 0x100ce7a94 */
    *(uint64_t *)(frame + 0x44) = 0x101d7c9c0;  /* 0x100ce7aa8 */
    *(uint64_t *)(frame + 0x34) = 0x101d7c9d0;  /* 0x100ce7aac */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100ce7ab8 */
    *(uint64_t *)(frame + 0x20) = 0xcfb;  /* 0x100ce7ac0 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ce7ac4 */
    *(uint64_t *)(frame + 0x10) = 0xcfb;  /* 0x100ce7ac8 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ce7acc */
    *(uint64_t *)(frame + 0x0) = 0xcfc;  /* 0x100ce7ad4 */
    if (((*(uint32_t *)(a0 + 0x4c)) == 0x0 ) goto L_100ce7ae0;  /* 0x100ce7adc */
    goto L_100ce7bec;  /* 0x100ce7adc */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x14)) > a1 ? 1 : 0);  /* 0x100ce7aec */
    if (((*(uint32_t *)(a0 + 0x14)) > a1 ) goto L_100ce7b04;  /* 0x100ce7b00 */
    goto L_100ce7bdc;  /* 0x100ce7b00 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x3c)) > 0x1 ? 1 : 0);  /* 0x100ce7b10 */
    if (((*(uint32_t *)(a0 + 0x3c)) > 0x1 ) goto L_100ce7bdc;  /* 0x100ce7b24 */
    goto L_100ce7b28;  /* 0x100ce7b24 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x3c)) == 0x0 ? 1 : 0);  /* 0x100ce7b40 */
    if (((*(uint32_t *)(a0 + 0x3c)) == 0x0 ) goto L_100ce7bac;  /* 0x100ce7b50 */
    goto L_100ce7b54;  /* 0x100ce7b50 */
    uint64_t v11_7b6c = (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1 + 0x4)) << 0x18 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1 + 0x5));  /* 0x100ce7b6c */
    uint64_t v11_7b9c = (v11_7b6c & ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1 + 0x6))) & 0xe0e35239 | (v11_7b6c & ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1 + 0x6))) & ~ 0xe0e35239;  /* 0x100ce7b9c */
    uint64_t v10_7ba0 = (0xe0e35239 & ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1 + 0x7))) | (*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1 + 0x7)) & ~ 0xe0e35239;  /* 0x100ce7ba0 */
    goto L_100ce7bd0;  /* 0x100ce7ba8 */
L_100ce7bac:;
    uint64_t v9_7bbc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1)) + a1)) << 0x9 | (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1)) + a1 + 0x1));  /* 0x100ce7bbc */
    uint64_t v10_7bcc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1)) + a1 + 0x2)) << 0x9 | (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1)) + a1 + 0x3));  /* 0x100ce7bcc */
L_100ce7bd0:;
    return (v9_7bbc + (*(uint32_t *)(a0 + 0x20))) csinv 0;  /* 0x100ce7be8 */
    uint64_t t_7bec = sub_1017768bc((v9_7bbc + (*(uint32_t *)(a0 + 0x20))) csinv 0, a1, a2, a3, a4, a5);  /* 0x100ce7bec */
}

// ---- 0x100ce7bf0..0x100ce9e58 (2202 insns) ----
uint64_t sub_100ce7bf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf00];
    uint64_t t_7c68;
    uint64_t t_8488;
    uint64_t t_89b0;
    uint64_t t_8b58;
    uint64_t t_8b78;
    uint64_t t_8c0c;
    uint64_t t_8ca8;
    uint64_t t_8d48;
    uint64_t t_8d68;
    uint64_t t_8e40;
    uint64_t t_8e68;
    uint64_t t_8f04;
    uint64_t t_8f24;
    uint64_t t_8fa4;
    uint64_t t_8fb8;
    uint64_t t_8ff4;
    uint64_t t_8ff8;
    uint64_t t_9038;
    uint64_t t_909c;
    uint64_t t_9384;
    uint64_t t_9394;
    uint64_t t_9500;
    uint64_t t_9680;
    uint64_t t_971c;
    uint64_t t_97f4;
    uint64_t t_9820;
    uint64_t t_993c;
    uint64_t t_9974;
    uint64_t t_99ec;
    uint64_t t_9ac8;
    uint64_t t_9bec;
    uint64_t t_9ca0;
    uint64_t t_9d1c;
    uint64_t t_9df4;
    uint64_t v0_89b4;
    uint64_t v0_89e4;
    uint64_t v0_8a44;
    uint64_t v0_8aac;
    uint64_t v0_8acc;
    uint64_t v0_98c4;
    uint64_t v0_9940;
    uint64_t v0_9c1c;
    uint64_t v10_8a78;
    uint64_t v10_8da0;
    uint64_t v10_91b4;
    uint64_t v10_9424;
    uint64_t v10_96dc;
    uint64_t v10_9828;
    uint64_t v10_9848;
    uint64_t v10_9864;
    uint64_t v10_9880;
    uint64_t v10_9890;
    uint64_t v10_98fc;
    uint64_t v10_9908;
    uint64_t v10_9a6c;
    uint64_t v10_9b74;
    uint64_t v10_9b9c;
    uint64_t v10_9c60;
    uint64_t v10_9c78;
    uint64_t v10_9cb4;
    uint64_t v10_9ccc;
    uint64_t v10_9dcc;
    uint64_t v10_9e14;
    uint64_t v10_9e28;
    uint64_t v11_8558;
    uint64_t v11_8a2c;
    uint64_t v11_91b8;
    uint64_t v11_9258;
    uint64_t v11_92a4;
    uint64_t v11_92d4;
    uint64_t v11_92e4;
    uint64_t v11_92f0;
    uint64_t v11_9468;
    uint64_t v11_948c;
    uint64_t v11_9554;
    uint64_t v11_9784;
    uint64_t v11_9868;
    uint64_t v11_9888;
    uint64_t v11_9900;
    uint64_t v11_9ba0;
    uint64_t v11_9cd8;
    uint64_t v11_9d90;
    uint64_t v12_84a4;
    uint64_t v12_853c;
    uint64_t v12_873c;
    uint64_t v12_9224;
    uint64_t v12_944c;
    uint64_t v12_9530;
    uint64_t v12_9b00;
    uint64_t v12_9b1c;
    uint64_t v12_9ba4;
    uint64_t v12_9db0;
    uint64_t v13_9290;
    uint64_t v13_9578;
    uint64_t v13_9588;
    uint64_t v14_88a4;
    uint64_t v14_935c;
    uint64_t v14_94b0;
    uint64_t v14_9538;
    uint64_t v14_9568;
    uint64_t v15_8748;
    uint64_t v15_922c;
    uint64_t v15_9254;
    uint64_t v15_9270;
    uint64_t v15_9280;
    uint64_t v15_928c;
    uint64_t v15_92b8;
    uint64_t v15_9360;
    uint64_t v16_9214;
    uint64_t v16_936c;
    uint64_t v17_8740;
    uint64_t v17_89dc;
    uint64_t v17_89fc;
    uint64_t v17_8a20;
    uint64_t v17_8a3c;
    uint64_t v17_8a5c;
    uint64_t v17_8a88;
    uint64_t v17_8aa4;
    uint64_t v17_8ac4;
    uint64_t v17_8ae4;
    uint64_t v17_97d8;
    uint64_t v17_9818;
    uint64_t v17_9838;
    uint64_t v17_9858;
    uint64_t v17_98bc;
    uint64_t v17_98f0;
    uint64_t v17_9934;
    uint64_t v17_9958;
    uint64_t v17_9c0c;
    uint64_t v17_9c44;
    uint64_t v17_9cc4;
    uint64_t v17_9e50;
    uint64_t v22_963c;
    uint64_t v22_9c14;
    uint64_t v23_8a04;
    uint64_t v23_9040;
    uint64_t v23_9c08;
    uint64_t v23_9cf0;
    uint64_t v27_89b8;
    uint64_t v27_98c8;
    uint64_t v28_9c40;
    uint64_t v2_8a08;
    uint64_t v2_8f98;
    uint64_t v2_97f8;
    uint64_t v2_9ca4;
    uint64_t v8_84c0;
    uint64_t v8_84dc;
    uint64_t v8_89ec;
    uint64_t v8_8a64;
    uint64_t v8_8ab4;
    uint64_t v8_8ad4;
    uint64_t v8_8c28;
    uint64_t v8_8cb8;
    uint64_t v8_8cfc;
    uint64_t v8_9198;
    uint64_t v8_92ec;
    uint64_t v8_92fc;
    uint64_t v8_9310;
    uint64_t v8_932c;
    uint64_t v8_9388;
    uint64_t v8_93a8;
    uint64_t v8_93bc;
    uint64_t v8_93fc;
    uint64_t v8_94e0;
    uint64_t v8_9518;
    uint64_t v8_95b4;
    uint64_t v8_95d0;
    uint64_t v8_961c;
    uint64_t v8_968c;
    uint64_t v8_96b4;
    uint64_t v8_9754;
    uint64_t v8_9774;
    uint64_t v8_97fc;
    uint64_t v8_98a8;
    uint64_t v8_98ac;
    uint64_t v8_9920;
    uint64_t v8_9924;
    uint64_t v8_9944;
    uint64_t v8_99a8;
    uint64_t v8_99b0;
    uint64_t v8_9b3c;
    uint64_t v8_9bc4;
    uint64_t v8_9bd4;
    uint64_t v8_9bf0;
    uint64_t v8_9c20;
    uint64_t v8_9c28;
    uint64_t v9_8974;
    uint64_t v9_8994;
    uint64_t v9_89d8;
    uint64_t v9_8a94;
    uint64_t v9_8c94;
    uint64_t v9_8ce8;
    uint64_t v9_9154;
    uint64_t v9_91e0;
    uint64_t v9_927c;
    uint64_t v9_94d8;
    uint64_t v9_9574;
    uint64_t v9_95d4;
    uint64_t v9_96d8;
    uint64_t v9_96f4;
    uint64_t v9_9700;
    uint64_t v9_9708;
    uint64_t v9_9770;
    uint64_t v9_97b4;
    uint64_t v9_9800;
    uint64_t v9_98ec;
    uint64_t v9_9948;
    uint64_t v9_9960;
    uint64_t v9_999c;
    uint64_t v9_9a10;
    uint64_t v9_9a88;
    uint64_t v9_9af0;
    uint64_t v9_9b78;
    uint64_t v9_9bb4;
    uint64_t v9_9bc8;
    uint64_t v9_9bd8;
    uint64_t v9_9bf8;
    uint64_t v9_9c4c;
    uint64_t v9_9cac;
    uint64_t v9_9ce4;
    uint64_t v9_9d2c;
    uint64_t v9_9d60;
    uint64_t v9_9d7c;
L_100ce7bf0:;
    *(uint64_t *)(frame + 0xac8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ce7c40 */
    *(uint64_t *)(frame + 0x960) = 0x101d7c9e0;  /* 0x100ce7c4c */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(a0 + 0x70);  /* 0x100ce7c54 */
    *(uint64_t *)(frame + 0x950) = 0x101d7c9e0;  /* 0x100ce7c58 */
    uint64_t t_7c68 = sub_100ce5ffc(*(uint64_t *)(a0 + 0x50), *(uint64_t *)(a0 + 0x58), a1, a3, a4, a5);  /* 0x100ce7c68 */
    *(uint64_t *)(frame + 0x940) = t_7c68;  /* 0x100ce7c74 */
    *(uint64_t *)(frame + 0x948) = *(uint64_t *)(a0 + 0x58);  /* 0x100ce7c78 */
    *(uint64_t *)(frame + 0x95c) = ((*(uint64_t *)(a0 + 0x58)) < (*(uint64_t *)(a0 + 0x58)) >> 0x20 ? 1 : 0);  /* 0x100ce7c88 */
    *(uint64_t *)(frame + 0x938) = 0x101d6cae0;  /* 0x100ce7c9c */
    *(uint64_t *)(frame + 0x934) = 0xcfe;  /* 0x100ce7ca4 */
    *(uint64_t *)(frame + 0x928) = 0x101d6cae0;  /* 0x100ce7ca8 */
    *(uint64_t *)(frame + 0x924) = 0xcff;  /* 0x100ce7cb0 */
    *(uint64_t *)(frame + 0x918) = 0x101d7c9f0;  /* 0x100ce7cbc */
    *(uint64_t *)(frame + 0x908) = 0x101d7ca00;  /* 0x100ce7cc8 */
    *(uint64_t *)(frame + 0x8f8) = 0x101d7ca10;  /* 0x100ce7cd4 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d7ca20;  /* 0x100ce7ce0 */
    *(uint64_t *)(frame + 0x8d8) = 0x101d7ca30;  /* 0x100ce7cec */
    *(uint64_t *)(frame + 0x8c8) = 0x101d7ca40;  /* 0x100ce7cf8 */
    *(uint64_t *)(frame + 0x8b8) = 0x101d7ca50;  /* 0x100ce7d04 */
    *(uint64_t *)(frame + 0x8a8) = 0x101d7ca60;  /* 0x100ce7d10 */
    *(uint64_t *)(frame + 0x898) = 0x101d7ca70;  /* 0x100ce7d1c */
    *(uint64_t *)(frame + 0x888) = 0x101d7ca80;  /* 0x100ce7d28 */
    *(uint64_t *)(frame + 0x878) = 0x101d7ca90;  /* 0x100ce7d34 */
    *(uint64_t *)(frame + 0x868) = 0x101d7caa0;  /* 0x100ce7d40 */
    *(uint64_t *)(frame + 0x858) = 0x101d7cab0;  /* 0x100ce7d4c */
    *(uint64_t *)(frame + 0x848) = 0x101d7cac0;  /* 0x100ce7d58 */
    *(uint64_t *)(frame + 0x838) = 0x101d7cad0;  /* 0x100ce7d64 */
    *(uint64_t *)(frame + 0x828) = 0x101d7cae0;  /* 0x100ce7d70 */
    *(uint64_t *)(frame + 0x818) = 0x101d7caf0;  /* 0x100ce7d7c */
    *(uint64_t *)(frame + 0x808) = 0x101d7cb00;  /* 0x100ce7d88 */
    *(uint64_t *)(frame + 0x7f8) = 0x101d7cb10;  /* 0x100ce7d94 */
    *(uint64_t *)(frame + 0x7e8) = 0x101d7cb20;  /* 0x100ce7da0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101d7cb30;  /* 0x100ce7dac */
    *(uint64_t *)(frame + 0x7c8) = 0x101d7cb40;  /* 0x100ce7db8 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d7cb50;  /* 0x100ce7dc4 */
    *(uint64_t *)(frame + 0x7a8) = 0x101d7cb60;  /* 0x100ce7dd0 */
    *(uint64_t *)(frame + 0x798) = 0x101d7cb70;  /* 0x100ce7ddc */
    *(uint64_t *)(frame + 0x788) = 0x101d7cb80;  /* 0x100ce7de8 */
    *(uint64_t *)(frame + 0x778) = 0x101d7cb90;  /* 0x100ce7df4 */
    *(uint64_t *)(frame + 0x768) = 0x101d7cba0;  /* 0x100ce7e00 */
    *(uint64_t *)(frame + 0x758) = 0x101d6cae0;  /* 0x100ce7e04 */
    *(uint64_t *)(frame + 0x754) = 0xd1c;  /* 0x100ce7e0c */
    *(uint64_t *)(frame + 0x748) = 0x101d7cbb0;  /* 0x100ce7e18 */
    *(uint64_t *)(frame + 0x738) = 0x101d6cae0;  /* 0x100ce7e1c */
    *(uint64_t *)(frame + 0x734) = 0xd94;  /* 0x100ce7e24 */
    *(uint64_t *)(frame + 0x728) = 0x101d6cae0;  /* 0x100ce7e28 */
    *(uint64_t *)(frame + 0x724) = 0xd94;  /* 0x100ce7e34 */
    *(uint64_t *)(frame + 0x718) = 0x101d7cbc0;  /* 0x100ce7e38 */
    *(uint64_t *)(frame + 0x708) = 0x101d6cae0;  /* 0x100ce7e3c */
    *(uint64_t *)(frame + 0x704) = 0xd94;  /* 0x100ce7e40 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d7cbd0;  /* 0x100ce7e4c */
    *(uint64_t *)(frame + 0x6e8) = 0x101d6cae0;  /* 0x100ce7e50 */
    *(uint64_t *)(frame + 0x6e4) = 0xd94;  /* 0x100ce7e54 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d7cbe0;  /* 0x100ce7e60 */
    *(uint64_t *)(frame + 0x6c8) = 0x101d6cae0;  /* 0x100ce7e64 */
    *(uint64_t *)(frame + 0x6c4) = 0xd94;  /* 0x100ce7e68 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d7cbf0;  /* 0x100ce7e74 */
    *(uint64_t *)(frame + 0x6a4) = 0xd28;  /* 0x100ce7e7c */
    *(uint64_t *)(frame + 0x698) = 0x101d7cc00;  /* 0x100ce7e88 */
    *(uint64_t *)(frame + 0x688) = 0x101d7cc10;  /* 0x100ce7e94 */
    *(uint64_t *)(frame + 0x678) = 0x101d7cc20;  /* 0x100ce7ea0 */
    *(uint64_t *)(frame + 0x6a8) = 0x101d6cae0;  /* 0x100ce7eac */
    *(uint64_t *)(frame + 0x668) = 0x101d7cc30;  /* 0x100ce7eb0 */
    *(uint64_t *)(frame + 0x654) = 0xd2d;  /* 0x100ce7eb8 */
    *(uint64_t *)(frame + 0x658) = 0x101d6cae0;  /* 0x100ce7ec4 */
    *(uint64_t *)(frame + 0x648) = 0x101d7cc40;  /* 0x100ce7ec8 */
    *(uint64_t *)(frame + 0x634) = 0xd2b;  /* 0x100ce7ed0 */
    *(uint64_t *)(frame + 0x628) = 0x101d7cc50;  /* 0x100ce7edc */
    *(uint64_t *)(frame + 0x618) = 0x101d7cc60;  /* 0x100ce7ee8 */
    *(uint64_t *)(frame + 0x638) = 0x101d6cae0;  /* 0x100ce7ef4 */
    *(uint64_t *)(frame + 0x608) = 0x101d7cc70;  /* 0x100ce7ef8 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d7cc80;  /* 0x100ce7f04 */
    *(uint64_t *)(frame + 0x5e8) = 0x101d6cae0;  /* 0x100ce7f08 */
    *(uint64_t *)(frame + 0x5e4) = 0xd34;  /* 0x100ce7f10 */
    *(uint64_t *)(frame + 0x5d4) = 0xd35;  /* 0x100ce7f18 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d6cae0;  /* 0x100ce7f24 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d7cc90;  /* 0x100ce7f28 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d7cca0;  /* 0x100ce7f34 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d6cae0;  /* 0x100ce7f38 */
    *(uint64_t *)(frame + 0x5a4) = 0xd38;  /* 0x100ce7f40 */
    *(uint64_t *)(frame + 0x594) = 0xd31;  /* 0x100ce7f48 */
    *(uint64_t *)(frame + 0x598) = 0x101d6cae0;  /* 0x100ce7f54 */
    *(uint64_t *)(frame + 0x588) = 0x101d7ccb0;  /* 0x100ce7f58 */
    *(uint64_t *)(frame + 0x574) = 0xd3b;  /* 0x100ce7f60 */
    *(uint64_t *)(frame + 0x578) = 0x101d6cae0;  /* 0x100ce7f6c */
    *(uint64_t *)(frame + 0x568) = 0x101d7ccc0;  /* 0x100ce7f70 */
    *(uint64_t *)(frame + 0x558) = 0x101d7ccd0;  /* 0x100ce7f7c */
    *(uint64_t *)(frame + 0x544) = 0xd3e;  /* 0x100ce7f84 */
    *(uint64_t *)(frame + 0x538) = 0x101d7cce0;  /* 0x100ce7f90 */
    *(uint64_t *)(frame + 0x548) = 0x101d6cae0;  /* 0x100ce7f9c */
    *(uint64_t *)(frame + 0x528) = 0x101d7ccf0;  /* 0x100ce7fa0 */
    *(uint64_t *)(frame + 0x518) = 0x101d6cae0;  /* 0x100ce7fa4 */
    *(uint64_t *)(frame + 0x514) = 0xd94;  /* 0x100ce7fa8 */
    *(uint64_t *)(frame + 0x508) = 0x101d7cd00;  /* 0x100ce7fb4 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d6cae0;  /* 0x100ce7fb8 */
    *(uint64_t *)(frame + 0x4f4) = 0xd43;  /* 0x100ce7fc0 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d7cd10;  /* 0x100ce7fcc */
    *(uint64_t *)(frame + 0x4d8) = 0x101d7cd20;  /* 0x100ce7fd8 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d6cae0;  /* 0x100ce7fdc */
    *(uint64_t *)(frame + 0x4c4) = 0xd94;  /* 0x100ce7fe0 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d7cd30;  /* 0x100ce7fec */
    *(uint64_t *)(frame + 0x4a8) = 0x101d7cd40;  /* 0x100ce7ff8 */
    *(uint64_t *)(frame + 0x498) = 0x101d6cae0;  /* 0x100ce7ffc */
    *(uint64_t *)(frame + 0x494) = 0xd49;  /* 0x100ce8004 */
    *(uint64_t *)(frame + 0x488) = 0x101d7cd50;  /* 0x100ce8010 */
    *(uint64_t *)(frame + 0x478) = 0x101d6cae0;  /* 0x100ce8014 */
    *(uint64_t *)(frame + 0x474) = 0xd4c;  /* 0x100ce801c */
    *(uint64_t *)(frame + 0x464) = 0xd4c;  /* 0x100ce8020 */
    *(uint64_t *)(frame + 0x458) = 0x101d7cd60;  /* 0x100ce802c */
    *(uint64_t *)(frame + 0x448) = 0x101d7cd70;  /* 0x100ce8038 */
    *(uint64_t *)(frame + 0x468) = 0x101d6cae0;  /* 0x100ce8044 */
    *(uint64_t *)(frame + 0x438) = 0x101d7cd80;  /* 0x100ce8048 */
    *(uint64_t *)(frame + 0x428) = 0x101d7cd90;  /* 0x100ce8054 */
    *(uint64_t *)(frame + 0x414) = 0xd52;  /* 0x100ce805c */
    *(uint64_t *)(frame + 0x408) = 0x101d7cda0;  /* 0x100ce8068 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d7cdb0;  /* 0x100ce8074 */
    *(uint64_t *)(frame + 0x3e8) = 0x101d7cdc0;  /* 0x100ce8080 */
    *(uint64_t *)(frame + 0x418) = 0x101d6cae0;  /* 0x100ce808c */
    *(uint64_t *)(frame + 0x3d8) = 0x101d7cdd0;  /* 0x100ce8090 */
    *(uint64_t *)(frame + 0x3c8) = 0x101d7cde0;  /* 0x100ce809c */
    *(uint64_t *)(frame + 0x3b8) = 0x101d6cae0;  /* 0x100ce80a0 */
    *(uint64_t *)(frame + 0x3b4) = 0xd68;  /* 0x100ce80a8 */
    *(uint64_t *)(frame + 0x3a8) = 0x101d7cdf0;  /* 0x100ce80b4 */
    *(uint64_t *)(frame + 0x394) = 0xd5b;  /* 0x100ce80bc */
    *(uint64_t *)(frame + 0x388) = 0x101d7ce00;  /* 0x100ce80c8 */
    *(uint64_t *)(frame + 0x398) = 0x101d6cae0;  /* 0x100ce80d4 */
    *(uint64_t *)(frame + 0x378) = 0x101d7ce10;  /* 0x100ce80d8 */
    *(uint64_t *)(frame + 0x364) = 0xd5e;  /* 0x100ce80e0 */
    *(uint64_t *)(frame + 0x358) = 0x101d7ce20;  /* 0x100ce80ec */
    *(uint64_t *)(frame + 0x348) = 0x101d7ce30;  /* 0x100ce80f8 */
    *(uint64_t *)(frame + 0x368) = 0x101d6cae0;  /* 0x100ce8104 */
    *(uint64_t *)(frame + 0x338) = 0x101d7ce40;  /* 0x100ce8108 */
    *(uint64_t *)(frame + 0x328) = 0x101d7ce50;  /* 0x100ce8114 */
    *(uint64_t *)(frame + 0x318) = 0x101d6cae0;  /* 0x100ce8118 */
    *(uint64_t *)(frame + 0x314) = 0xd63;  /* 0x100ce8120 */
    *(uint64_t *)(frame + 0x304) = 0xd64;  /* 0x100ce8128 */
    *(uint64_t *)(frame + 0x308) = 0x101d6cae0;  /* 0x100ce8134 */
    *(uint64_t *)(frame + 0x2f8) = 0x101d7ce60;  /* 0x100ce8138 */
    *(uint64_t *)(frame + 0x2e4) = 0xd66;  /* 0x100ce8140 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d6cae0;  /* 0x100ce814c */
    *(uint64_t *)(frame + 0x2d8) = 0x101d7ce70;  /* 0x100ce8150 */
    *(uint64_t *)(frame + 0x2c8) = 0x101d7ce80;  /* 0x100ce815c */
    *(uint64_t *)(frame + 0x2b8) = 0x101d6cae0;  /* 0x100ce8160 */
    *(uint64_t *)(frame + 0x2b4) = 0xd69;  /* 0x100ce8168 */
    *(uint64_t *)(frame + 0x2a4) = 0xd6a;  /* 0x100ce8170 */
    *(uint64_t *)(frame + 0x298) = 0x101d7ce90;  /* 0x100ce817c */
    *(uint64_t *)(frame + 0x288) = 0x101d7cea0;  /* 0x100ce8188 */
    *(uint64_t *)(frame + 0x2a8) = 0x101d6cae0;  /* 0x100ce8194 */
    *(uint64_t *)(frame + 0x278) = 0x101d7ceb0;  /* 0x100ce8198 */
    *(uint64_t *)(frame + 0x264) = 0xd6e;  /* 0x100ce81a0 */
    *(uint64_t *)(frame + 0x268) = 0x101d6cae0;  /* 0x100ce81ac */
    *(uint64_t *)(frame + 0x258) = 0x101d7cec0;  /* 0x100ce81b0 */
    *(uint64_t *)(frame + 0x248) = 0x101d7ced0;  /* 0x100ce81bc */
    *(uint64_t *)(frame + 0x234) = 0xd72;  /* 0x100ce81c4 */
    *(uint64_t *)(frame + 0x228) = 0x101d7cee0;  /* 0x100ce81d0 */
    *(uint64_t *)(frame + 0x238) = 0x101d6cae0;  /* 0x100ce81dc */
    *(uint64_t *)(frame + 0x218) = 0x101d7cef0;  /* 0x100ce81e0 */
    *(uint64_t *)(frame + 0x204) = 0xd75;  /* 0x100ce81e8 */
    *(uint64_t *)(frame + 0x208) = 0x101d6cae0;  /* 0x100ce81f4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d7cf00;  /* 0x100ce81f8 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d6cae0;  /* 0x100ce81fc */
    *(uint64_t *)(frame + 0x1e4) = 0xd94;  /* 0x100ce8200 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d7cf10;  /* 0x100ce820c */
    *(uint64_t *)(frame + 0x1c8) = 0x101d6cae0;  /* 0x100ce8210 */
    *(uint64_t *)(frame + 0x1c4) = 0xd94;  /* 0x100ce8214 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d6cae0;  /* 0x100ce8218 */
    *(uint64_t *)(frame + 0x1b4) = 0xd95;  /* 0x100ce8220 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d7cf20;  /* 0x100ce822c */
    *(uint64_t *)(frame + 0x198) = 0x101d6cae0;  /* 0x100ce8230 */
    *(uint64_t *)(frame + 0x194) = 0xd7c;  /* 0x100ce8238 */
    *(uint64_t *)(frame + 0x188) = 0x101d7cf30;  /* 0x100ce8244 */
    *(uint64_t *)(frame + 0x178) = 0x101d7cf40;  /* 0x100ce8250 */
    *(uint64_t *)(frame + 0x168) = 0x101d7cf50;  /* 0x100ce825c */
    *(uint64_t *)(frame + 0x158) = 0x101d7cf60;  /* 0x100ce8268 */
    *(uint64_t *)(frame + 0x148) = 0x101d7cf70;  /* 0x100ce8274 */
    *(uint64_t *)(frame + 0x138) = 0x101d7cf80;  /* 0x100ce8280 */
    *(uint64_t *)(frame + 0x128) = 0x101d6cae0;  /* 0x100ce8284 */
    *(uint64_t *)(frame + 0x124) = 0xd94;  /* 0x100ce8288 */
    *(uint64_t *)(frame + 0x118) = 0x101d7cf90;  /* 0x100ce8294 */
    *(uint64_t *)(frame + 0x108) = 0x101d6cae0;  /* 0x100ce8298 */
    *(uint64_t *)(frame + 0x104) = 0xd94;  /* 0x100ce829c */
    *(uint64_t *)(frame + 0xf8) = 0x101d7cfa0;  /* 0x100ce82a8 */
    *(uint64_t *)(frame + 0xe8) = 0x101d6cae0;  /* 0x100ce82ac */
    *(uint64_t *)(frame + 0xe4) = 0xd94;  /* 0x100ce82b0 */
    *(uint64_t *)(frame + 0xd8) = 0x101d7cfb0;  /* 0x100ce82bc */
    *(uint64_t *)(frame + 0xc8) = 0x101d6cae0;  /* 0x100ce82c0 */
    *(uint64_t *)(frame + 0xb8) = 0x101d7cfc0;  /* 0x100ce82cc */
    *(uint64_t *)(frame + 0xa8) = 0x101d7cfd0;  /* 0x100ce82d8 */
    *(uint64_t *)(frame + 0xc4) = 0xd94;  /* 0x100ce82e4 */
    *(uint64_t *)(frame + 0x98) = 0x101d7cfe0;  /* 0x100ce82e8 */
    *(uint64_t *)(frame + 0x84) = 0xd8d;  /* 0x100ce82f0 */
    *(uint64_t *)(frame + 0x88) = 0x101d6cae0;  /* 0x100ce82fc */
    *(uint64_t *)(frame + 0x78) = 0x101d7cff0;  /* 0x100ce8300 */
    *(uint64_t *)(frame + 0x68) = 0x101d6cae0;  /* 0x100ce8304 */
    *(uint64_t *)(frame + 0x58) = 0x101d7d000;  /* 0x100ce8310 */
    *(uint64_t *)(frame + 0x64) = 0xd92;  /* 0x100ce8318 */
    *(uint64_t *)(frame + 0x48) = 0x101d6cae0;  /* 0x100ce831c */
    *(uint64_t *)(frame + 0x44) = 0xd92;  /* 0x100ce8320 */
    *(uint64_t *)(frame + 0x38) = 0x101d7d010;  /* 0x100ce832c */
    *(uint64_t *)(frame + 0x28) = 0x101d6cae0;  /* 0x100ce8330 */
    *(uint64_t *)(frame + 0x24) = 0xd94;  /* 0x100ce8334 */
    *(uint64_t *)(frame + 0x18) = 0x101d7d020;  /* 0x100ce8340 */
    if (((*(uint64_t *)(a0 + 0x58)) < (*(uint64_t *)(a0 + 0x58)) >> 0x20 ) goto L_100ce8390;  /* 0x100ce8348 */
    goto L_100ce834c;  /* 0x100ce8348 */
L_100ce834c:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ce8ff0;  /* 0x100ce8360 */
L_100ce8364:;
    return 0x0;  /* 0x100ce838c */
    *(uint64_t *)(frame + 0xafc) = 0;  /* 0x100ce8394 */
    *(uint64_t *)(frame + 0xaf0) = (a1 - 0xf9a8c669) + 0x1 + 0xf9a8c669;  /* 0x100ce83ac */
    *(uint64_t *)(frame + 0xb08) = 0x1;  /* 0x100ce83b4 */
    *(uint64_t *)(frame + 0xb10) = 0x0;  /* 0x100ce83b4 */
    *(uint64_t *)(frame + 0x1448) = (*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1;  /* 0x100ce83c8 */
    *(uint64_t *)(frame + 0x1414) = ((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0x12 ? 1 : 0);  /* 0x100ce83dc */
    *(uint64_t *)(frame + 0xb10) = 0x0;  /* 0x100ce83e8 */
    if (((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0x12 ) goto L_100ce83f4;  /* 0x100ce83f0 */
    goto L_100ce9da8;  /* 0x100ce83f0 */
    *(uint64_t *)(frame + 0x1344) = ((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0x7 ? 1 : 0);  /* 0x100ce8400 */
    if (((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0x7 ) goto L_100ce8494;  /* 0x100ce8410 */
    goto L_100ce8414;  /* 0x100ce8410 */
    *(uint64_t *)(frame + 0x1334) = ((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0xb ? 1 : 0);  /* 0x100ce841c */
    if (((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0xb ) goto L_100ce852c;  /* 0x100ce842c */
    goto L_100ce8430;  /* 0x100ce842c */
    *(uint64_t *)(frame + 0x1324) = ((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0xc ? 1 : 0);  /* 0x100ce8438 */
    if (((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0xc ) goto L_100ce8920;  /* 0x100ce8448 */
    goto L_100ce844c;  /* 0x100ce8448 */
    *(uint64_t *)(frame + 0x1314) = ((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0xe ? 1 : 0);  /* 0x100ce8454 */
    if (((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) < 0xe ) goto L_100ce8a28;  /* 0x100ce8464 */
    goto L_100ce8468;  /* 0x100ce8464 */
    *(uint64_t *)(frame + 0x1304) = ((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0);  /* 0x100ce8470 */
    if (((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ) goto L_100ce8484;  /* 0x100ce8480 */
    goto L_100ce9474;  /* 0x100ce8480 */
    uint64_t t_8488 = sub_100ce9f10(a2, *(uint64_t *)(a0 + 0x58), a1, a3, a4, a5);  /* 0x100ce8488 */
    goto L_100ce834c;  /* 0x100ce8490 */
L_100ce8494:;
    *(uint64_t *)(frame + 0x12b4) = ((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0x4 ? 1 : 0);  /* 0x100ce849c */
    uint64_t v12_84a4 = dispatch_table_101d7cb50[((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0x4 ? 1 : 0)];  /* 0x100ce84a4 */
    goto *(v12_84a4);  /* unresolved indirect jump */  /* 0x100ce84ac */
    *(uint64_t *)(frame + 0x12a4) = ((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0x5 ? 1 : 0);  /* 0x100ce84b8 */
    uint64_t v8_84c0 = dispatch_table_101d7cb60[((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0x5 ? 1 : 0)];  /* 0x100ce84c0 */
    goto *(v8_84c0);  /* unresolved indirect jump */  /* 0x100ce84c8 */
    *(uint64_t *)(frame + 0x1294) = ((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0x6 ? 1 : 0);  /* 0x100ce84d4 */
    uint64_t v8_84dc = dispatch_table_101d7cb70[((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0x6 ? 1 : 0)];  /* 0x100ce84dc */
    goto *(v8_84dc);  /* unresolved indirect jump */  /* 0x100ce84e4 */
    *(uint64_t *)(frame + 0x1174) = 0x1;  /* 0x100ce84f4 */
    goto L_100ce834c;  /* dispatch[1] */  /* 0x100ce8504 */
    *(uint64_t *)(frame + 0x1164) = 0x0;  /* 0x100ce8518 */
    goto L_100ce9d44;  /* dispatch[0] */  /* 0x100ce8528 */
    *(uint64_t *)(frame + 0x12e4) = ((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0x8 ? 1 : 0);  /* 0x100ce8534 */
    uint64_t v12_853c = dispatch_table_101d7cb20[((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0x8 ? 1 : 0)];  /* 0x100ce853c */
    goto *(v12_853c);  /* unresolved indirect jump */  /* 0x100ce8544 */
    *(uint64_t *)(frame + 0x12d4) = ((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0xa ? 1 : 0);  /* 0x100ce8550 */
    uint64_t v11_8558 = dispatch_table_101d7cb30[((dispatch_table_101d7cb00[((*(uint8_t *)(t_7c68 + *(uint64_t *)(a0 + 0x58))) == 0xe ? 1 : 0)]) < 0xa ? 1 : 0)];  /* 0x100ce8558 */
    goto *(v11_8558);  /* unresolved indirect jump */  /* 0x100ce8560 */
    *(uint64_t *)(frame + 0xf44) = 0x1;  /* 0x100ce8570 */
    *(uint64_t *)(frame + 0xafc) = 0x1;  /* 0x100ce8580 */
    goto L_100ce858c;  /* dispatch[1] */  /* 0x100ce8588 */
    *(uint64_t *)(frame + 0xf34) = ((*(uint32_t *)(a0 + 0x9c)) == 0x0 ? 1 : 0);  /* 0x100ce8598 */
    *(uint64_t *)(frame + 0xafc) = 0x1;  /* 0x100ce85a8 */
    if (((*(uint32_t *)(a0 + 0x9c)) == 0x0 ) goto L_100ce9160;  /* 0x100ce85b0 */
    goto L_100ce85b4;  /* 0x100ce85b0 */
    *(uint64_t *)(frame + 0xf24) = (*(uint32_t *)(a0 + 0x9c)) >> 0x1f;  /* 0x100ce85bc */
    goto *(dispatch_101d7cd90[(*(uint32_t *)(a0 + 0x9c)) >> 0x1f]);  /* table 101d7cd90, 64 entries; first: 0x100ce85d0, 0x100ce8ff4, 0x100ce85f4, 0x100ce8d98, 0x100ce8db8, 0x100ce862c ... */  /* 0x100ce85cc */
    *(uint64_t *)(frame + 0xf04) = ((*(uint8_t *)(*(uint64_t *)(a0 + 0x90))) < 0x3 ? 1 : 0);  /* 0x100ce85e0 */
    if (((*(uint8_t *)(*(uint64_t *)(a0 + 0x90))) < 0x3 ) goto L_100ce8d98;  /* 0x100ce85f0 */
    goto L_100ce85f4;  /* 0x100ce85f0 */
    *(uint64_t *)(frame + 0xef4) = ((*(uint8_t *)(*(uint64_t *)(a0 + 0x90))) == 0x3 ? 1 : 0);  /* 0x100ce8610 */
    if (((*(uint8_t *)(*(uint64_t *)(a0 + 0x90))) == 0x3 ) goto L_100ce862c;  /* 0x100ce8628 */
    goto L_100ce8db8;  /* 0x100ce8628 */
    *(uint64_t *)(frame + 0xea4) = (0x1 < (*(uint32_t *)(a0 + 0x9c)) ? 1 : 0);  /* 0x100ce8638 */
    if ((0x1 < (*(uint32_t *)(a0 + 0x9c)) ) goto L_100ce867c;  /* 0x100ce8648 */
    goto L_100ce864c;  /* 0x100ce8648 */
    *(uint64_t *)(frame + 0xe84) = 0x0;  /* 0x100ce8664 */
    goto L_100ce862c;  /* dispatch[0] */  /* 0x100ce8678 */
    *(uint64_t *)(frame + 0xe84) = 0x1;  /* 0x100ce869c */
    goto L_100ce86b8;  /* dispatch[1] */  /* 0x100ce86b4 */
    *(uint64_t *)(frame + 0xe74) = (0x2 < (*(uint32_t *)(a0 + 0x9c)) ? 1 : 0);  /* 0x100ce86c4 */
    if ((0x2 < (*(uint32_t *)(a0 + 0x9c)) ) goto L_100ce8720;  /* 0x100ce86d4 */
    goto L_100ce86d8;  /* 0x100ce86d4 */
    *(uint64_t *)(frame + 0xe54) = 0x0;  /* 0x100ce870c */
    goto L_100ce86b8;  /* dispatch[0] */  /* 0x100ce871c */
    uint64_t v12_873c = (0x65a0a1e3 & ~ (0x65a0a1e3 & ~ 0x0) | (0x0 & ~ 0x65a0a1e3) ^ (0x65a0a1e3 & ~ 0) | (0 & ~ 0x65a0a1e3) | ~ (0x0 | ~ 0)) | (0x65a0a1e3 & ~ 0x0) | (0x0 & ~ 0x65a0a1e3) ^ (0x65a0a1e3 & ~ 0) | (0 & ~ 0x65a0a1e3) | ~ (0x0 | ~ 0) & ~ 0x65a0a1e3;  /* 0x100ce873c */
    uint64_t v17_8740 = (0x65a0a1e3 & ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + 0x2))) | (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + 0x2)) & ~ 0x65a0a1e3;  /* 0x100ce8740 */
    uint64_t v15_8748 = (0x65a0a1e3 & ~ 0x0) | (0x0 & ~ 0x65a0a1e3) ^ (0x65a0a1e3 & ~ 0) | (0 & ~ 0x65a0a1e3) | ~ (0x0 | ~ 0) | ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + 0x2));  /* 0x100ce8748 */
    *(uint64_t *)(frame + 0xe54) = 0x1;  /* 0x100ce875c */
    goto L_100ce8774;  /* dispatch[1] */  /* 0x100ce8770 */
    *(uint64_t *)(frame + 0xe44) = ((0x0 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + 0x1))) > 0x0 ? 1 : 0);  /* 0x100ce8784 */
    if (((0x0 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + 0x1))) > 0x0 ) goto L_100ce8798;  /* 0x100ce8794 */
    goto L_100ce8db8;  /* 0x100ce8794 */
    *(uint64_t *)(frame + 0xe24) = (0x3 < (*(uint32_t *)(a0 + 0x9c)) ? 1 : 0);  /* 0x100ce87a0 */
    if ((0x3 < (*(uint32_t *)(a0 + 0x9c)) ) goto L_100ce87e4;  /* 0x100ce87b0 */
    goto L_100ce87b4;  /* 0x100ce87b0 */
    *(uint64_t *)(frame + 0xdf4) = (0x3 < (*(uint32_t *)(a0 + 0x9c)) ? 1 : 0);  /* 0x100ce87cc */
    if ((0x3 < (*(uint32_t *)(a0 + 0x9c)) ) goto L_100ce8818;  /* 0x100ce87e0 */
    goto L_100ce886c;  /* 0x100ce87e0 */
    *(uint64_t *)(frame + 0xdf4) = (0x4 < (*(uint32_t *)(a0 + 0x9c)) ? 1 : 0);  /* 0x100ce8800 */
    if ((0x4 < (*(uint32_t *)(a0 + 0x9c)) ) goto L_100ce8818;  /* 0x100ce8814 */
    goto L_100ce886c;  /* 0x100ce8814 */
    *(uint64_t *)(frame + 0xdd4) = 0x0;  /* 0x100ce8830 */
    goto L_100ce884c;  /* dispatch[0] */  /* 0x100ce8848 */
    *(uint64_t *)(frame + 0xdf4) = (0x5 < (*(uint32_t *)(a0 + 0x9c)) ? 1 : 0);  /* 0x100ce8858 */
    if ((0x5 < (*(uint32_t *)(a0 + 0x9c)) ) goto L_100ce8818;  /* 0x100ce8868 */
    goto L_100ce886c;  /* 0x100ce8868 */
    *(uint64_t *)(frame + 0xdd4) = 0x1;  /* 0x100ce887c */
    goto L_100ce8894;  /* dispatch[1] */  /* 0x100ce8890 */
    uint64_t v14_88a4 = ((0x0 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + 0x4))) << 0x8 | 0 > a1 ? 1 : 0) ^ ((v12_873c ^ v17_8740) | ~ v15_8748 <= a1 ? 1 : 0);  /* 0x100ce88a4 */
    *(uint64_t *)(frame + 0xdc4) = ((v12_873c ^ v17_8740) | ~ v15_8748 <= a1 ? 1 : 0) & ~ v14_88a4;  /* 0x100ce88ac */
    goto *(dispatch_101d7ce80[((v12_873c ^ v17_8740) | ~ v15_8748 <= a1 ? 1 : 0) & ~ v14_88a4]);  /* table 101d7ce80, 64 entries; first: 0x100ce88c0, 0x100ce8f9c, 0x100ce9184, 0x100ce834c, 0x100ce91b0, 0x100ce834c ... */  /* 0x100ce88bc */
    *(uint64_t *)(frame + 0xe34) = (0x1 == (0x0 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + 0x1))) ? 1 : 0);  /* 0x100ce88d0 */
    if ((0x1 == (0x0 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + 0x1))) ) goto L_100ce8db8;  /* 0x100ce88e4 */
    goto L_100ce8798;  /* 0x100ce88e4 */
    *(uint64_t *)(frame + 0x1284) = 0x0;  /* 0x100ce88f0 */
    goto L_100ce9a54;  /* dispatch[0] */  /* 0x100ce8900 */
    *(uint64_t *)(frame + 0x1274) = 0x0;  /* 0x100ce890c */
    goto L_100ce9474;  /* dispatch[0] */  /* 0x100ce891c */
    *(uint64_t *)(frame + 0xb0c) = (*(uint32_t *)(frame + 0xb0c)) subs 0x1;  /* 0x100ce892c */
    *(uint64_t *)(frame + 0xcd4) = 0x1;  /* 0x100ce8934 */
    goto L_100ce834c;  /* dispatch[1] */  /* 0x100ce8944 */
    *(uint64_t *)(frame + 0x940) = *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1);  /* 0x100ce8958 */
    *(uint64_t *)(frame + 0xb14) = ((*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce896c */
    uint64_t v9_8974 = *(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + ((*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0));  /* 0x100ce8974 */
    goto *(v9_8974);  /* unresolved indirect jump */  /* 0x100ce897c */
    *(uint64_t *)(frame + 0x11f4) = ((*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce898c */
    uint64_t v9_8994 = dispatch_table_101d7cbd0[((*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0)];  /* 0x100ce8994 */
    goto *(v9_8994);  /* unresolved indirect jump */  /* 0x100ce899c */
    /* 0x100ce89a8: movi d0, #0000000000000000 */
    uint64_t t_89b0 = sub_100ce9e58(a2, (*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1, *(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + 0x3), a3, a4, a5);  /* 0x100ce89b0 */
    uint64_t v0_89b4 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce89b4 */
    uint64_t v27_89b8 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce89b8 */
    *(uint64_t *)(frame + 0xb08) = 0;  /* 0x100ce89bc */
    *(uint64_t *)(frame + 0xb14) = ((*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce89d0 */
    uint64_t v9_89d8 = *(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + ((*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0));  /* 0x100ce89d8 */
    uint64_t v17_89dc = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce89dc */
    goto *(v9_89d8);  /* unresolved indirect jump */  /* 0x100ce89e0 */
    uint64_t v0_89e4 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce89e4 */
    uint64_t v8_89ec = (v27_89b8 < (*(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) ? 1 : 0);  /* 0x100ce89ec */
    *(uint64_t *)(frame + 0x1184) = v8_89ec;  /* 0x100ce89f0 */
    uint64_t v17_89fc = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce89fc */
    goto *(dispatch_101d7cc10[v8_89ec]);  /* table 101d7cc10, 64 entries; first: 0x100ce8a04, 0x100ce834c, 0x100ce8508, 0x100ce834c, 0x100ce9d44, 0x100ce8ffc ... */  /* 0x100ce8a00 */
    uint64_t v23_8a04 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8a04 */
    uint64_t v2_8a08 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8a08 */
    *(uint64_t *)(frame + 0x1144) = (0 < v27_89b8 ? 1 : 0);  /* 0x100ce8a14 */
    uint64_t v17_8a20 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8a20 */
    if ((0 < v27_89b8 ) goto L_100ce9060;  /* 0x100ce8a24 */
    goto L_100ce9d44;  /* 0x100ce8a24 */
    uint64_t v11_8a2c = (v23_8a04 == (*(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) ? 1 : 0);  /* 0x100ce8a2c */
    *(uint64_t *)(frame + 0x12f4) = v11_8a2c;  /* 0x100ce8a30 */
    uint64_t v17_8a3c = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8a3c */
    goto *(dispatch_101d7cb10[v11_8a2c]);  /* table 101d7cb10, 64 entries; first: 0x100ce9474, 0x100ce8a44, 0x100ce8548, 0x100ce89e4, 0x100ce8564, 0x100ce8c3c ... */  /* 0x100ce8a40 */
    uint64_t v0_8a44 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8a44 */
    *(uint64_t *)(frame + 0xca4) = (0x101d7cc40 < (dispatch_table_101d7cc40[(0 < v27_89b8 ? 1 : 0)]) ? 1 : 0);  /* 0x100ce8a50 */
    uint64_t v17_8a5c = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8a5c */
    if ((0x101d7cc40 < (dispatch_table_101d7cc40[(0 < v27_89b8 ? 1 : 0)]) ) goto L_100ce8a64;  /* 0x100ce8a60 */
    goto L_100ce834c;  /* 0x100ce8a60 */
    uint64_t v8_8a64 = (*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1 + (*(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))));  /* 0x100ce8a64 */
    *(uint64_t *)(frame + 0x1448) = v8_8a64;  /* 0x100ce8a68 */
    uint64_t v10_8a78 = ((*(uint8_t *)((*(uint64_t *)(frame + 0xb18)) + 0x101d7cc40)) < (*(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) ? 1 : 0);  /* 0x100ce8a78 */
    *(uint64_t *)(frame + 0xc84) = v10_8a78;  /* 0x100ce8a7c */
    uint64_t v17_8a88 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8a88 */
    goto *(dispatch_101d7cf30[v10_8a78]);  /* table 101d7cf30, 64 entries; first: 0x100ce8a90, 0x100ce8cd8, 0x100ce8aac, 0x100ce8dec, 0x100ce834c, 0x100ce8acc ... */  /* 0x100ce8a8c */
    uint64_t v9_8a94 = ((*(uint8_t *)((*(uint64_t *)(frame + 0xb18)) + 0x101d7cc40)) < (*(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) ? 1 : 0);  /* 0x100ce8a94 */
    *(uint64_t *)(frame + 0xc74) = v9_8a94;  /* 0x100ce8a98 */
    uint64_t v17_8aa4 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8aa4 */
    goto *(dispatch_101d7cf40[v9_8a94]);  /* table 101d7cf40, 64 entries; first: 0x100ce8aac, 0x100ce8dec, 0x100ce834c, 0x100ce8acc, 0x100ce8cf4, 0x100ce8e98 ... */  /* 0x100ce8aa8 */
    uint64_t v0_8aac = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8aac */
    uint64_t v8_8ab4 = ((*(uint8_t *)((*(uint64_t *)(frame + 0xb18)) + 0x101d7cc40)) == (*(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) ? 1 : 0);  /* 0x100ce8ab4 */
    *(uint64_t *)(frame + 0xc64) = v8_8ab4;  /* 0x100ce8ab8 */
    uint64_t v17_8ac4 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8ac4 */
    goto *(dispatch_101d7cf50[v8_8ab4]);  /* table 101d7cf50, 64 entries; first: 0x100ce834c, 0x100ce8acc, 0x100ce8cf4, 0x100ce8e98, 0x100ce834c, 0x100ce8eb8 ... */  /* 0x100ce8ac8 */
    uint64_t v0_8acc = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8acc */
    uint64_t v8_8ad4 = (v27_89b8 < (*(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) ? 1 : 0);  /* 0x100ce8ad4 */
    *(uint64_t *)(frame + 0xbd4) = v8_8ad4;  /* 0x100ce8ad8 */
    uint64_t v17_8ae4 = *(uint32_t *)((sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) + 0x0 subs (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce8ae4 */
    goto *(dispatch_101d7cfb0[v8_8ad4]);  /* table 101d7cfb0, 64 entries; first: 0x100ce8aec, 0x100ce834c, 0x100ce9498, 0x100ce834c, 0x100ce94c0, 0x100ce9530 ... */  /* 0x100ce8ae8 */
    /* 0x100ce8b18: fadd s7, s0, s2 */
    /* 0x100ce8b1c: fadd s7, s7, s4 */
    /* 0x100ce8b20: fadd s7, s7, s8 */
    /* 0x100ce8b24: fadd s7, s7, s10 */
    /* 0x100ce8b28: fadd s16, s1, s3 */
    /* 0x100ce8b2c: fadd s16, s16, s5 */
    /* 0x100ce8b30: fadd s16, s16, s9 */
    /* 0x100ce8b34: fadd s16, s16, s11 */
    /* 0x100ce8b38: fabs s17, s7 */
    /* 0x100ce8b3c: fabs s18, s16 */
    /* 0x100ce8b40: fneg s16, s16 */
    /* 0x100ce8b44: fneg s7, s7 */
    /* 0x100ce8b48: fcmp s17, s18 */
    /* 0x100ce8b4c: fcsel s12, s6, s7, gt */
    /* 0x100ce8b50: fcsel s13, s16, s6, gt */
    uint64_t t_8b58 = sub_100ce9ed0(a2, (*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1, v2_8a08, a3, a4, a5);  /* 0x100ce8b58 */
    /* 0x100ce8b60: fmov s0, s8 */
    /* 0x100ce8b64: fmov s1, s9 */
    /* 0x100ce8b68: fmov s2, s10 */
    /* 0x100ce8b6c: fmov s3, s11 */
    /* 0x100ce8b70: fmov s4, s12 */
    /* 0x100ce8b74: fmov s5, s13 */
    uint64_t t_8b78 = sub_100ce9ed0(a2, (*(uint64_t *)(a0 + 0x58)) & 0x1 + (*(uint64_t *)(a0 + 0x58)) | 0x1, v2_8a08, a3, a4, a5);  /* 0x100ce8b78 */
    *(uint64_t *)(frame + 0xb14) = (v8_8a64 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce8b94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + (v8_8a64 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce8ba4 */
    *(uint64_t *)(frame + 0x11b4) = ((*(uint32_t *)(frame + 0x1530)) < (*(uint32_t *)(frame + 0x1530)) ? 1 : 0);  /* 0x100ce8bb4 */
    if (((*(uint32_t *)(frame + 0x1530)) < (*(uint32_t *)(frame + 0x1530)) ) goto L_100ce834c;  /* 0x100ce8bc4 */
    goto L_100ce8bc8;  /* 0x100ce8bc4 */
L_100ce8bd4:;
    /* 0x100ce8be0: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce8be4 */
    /* 0x100ce8be8: fcvtzs w2, s0 */
    /* 0x100ce8bf0: fcvtzs w3, s0 */
    uint64_t t_8c0c = sub_100ce9fac(a2, *(uint32_t *)(a2 + 0x10), v2_8a08, a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8c0c */
    *(uint64_t *)(frame + 0x1194) = ((*(uint32_t *)(frame + 0x1530)) + (*(uint32_t *)(a2 + 0x10)) < (*(uint32_t *)(frame + 0x1530)) ? 1 : 0);  /* 0x100ce8c20 */
    uint64_t v8_8c28 = dispatch_table_101d7cc00[((*(uint32_t *)(frame + 0x1530)) + (*(uint32_t *)(a2 + 0x10)) < (*(uint32_t *)(frame + 0x1530)) ? 1 : 0)];  /* 0x100ce8c28 */
    goto *(v8_8c28);  /* unresolved indirect jump */  /* 0x100ce8c30 */
    goto L_100ce8bd4;  /* 0x100ce8c38 */
L_100ce8c3c:;
    *(uint64_t *)(frame + 0x12c4) = ((sp + (*(uint32_t *)(frame + 0x1530))) == (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce8c44 */
    if (((sp + (*(uint32_t *)(frame + 0x1530))) == (*(uint32_t *)(a2 + 0x10)) ) goto L_100ce8c58;  /* 0x100ce8c54 */
    goto L_100ce9474;  /* 0x100ce8c54 */
    *(uint64_t *)(frame + 0x1084) = ((*(uint32_t *)(frame + 0x1530)) < (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce8c64 */
    if (((*(uint32_t *)(frame + 0x1530)) < (*(uint32_t *)(a2 + 0x10)) ) goto L_100ce834c;  /* 0x100ce8c74 */
    goto L_100ce8c78;  /* 0x100ce8c74 */
L_100ce8c84:;
    uint64_t v9_8c94 = (*(uint32_t *)(a2 + 0x10)) & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)))) + (*(uint32_t *)(a2 + 0x10)) | (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce8c94 */
    uint64_t t_8ca8 = sub_100ce9ed0(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8ca8 */
    uint64_t v8_8cb8 = ((*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14)) < (*(uint32_t *)(frame + 0x1530)) ? 1 : 0);  /* 0x100ce8cb8 */
    *(uint64_t *)(frame + 0x1064) = v8_8cb8;  /* 0x100ce8cbc */
    goto *(dispatch_101d7ccc0[v8_8cb8]);  /* table 101d7ccc0, 64 entries; first: 0x100ce9d44, 0x100ce8cd0, 0x100ce9b54, 0x100ce834c, 0x100ce9c1c, 0x100ce9c14 ... */  /* 0x100ce8ccc */
    goto L_100ce8c84;  /* 0x100ce8cd4 */
L_100ce8cd8:;
    *(uint64_t *)(frame + 0xc54) = (0x101d7ccc0 < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14)) ? 1 : 0);  /* 0x100ce8ce0 */
    uint64_t v9_8ce8 = dispatch_table_101d7cf60[(0x101d7ccc0 < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14)) ? 1 : 0)];  /* 0x100ce8ce8 */
    goto *(v9_8ce8);  /* unresolved indirect jump */  /* 0x100ce8cf0 */
    uint64_t v8_8cfc = ((*(uint32_t *)(frame + 0x1530)) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14)) ? 1 : 0);  /* 0x100ce8cfc */
    *(uint64_t *)(frame + 0xc14) = v8_8cfc;  /* 0x100ce8d00 */
    goto *(dispatch_101d7cf90[v8_8cfc]);  /* table 101d7cf90, 64 entries; first: 0x100ce8d14, 0x100ce834c, 0x100ce8e0c, 0x100ce834c, 0x100ce8aec, 0x100ce834c ... */  /* 0x100ce8d10 */
    uint64_t t_8d48 = sub_100ce9ed0(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8d48 */
    /* 0x100ce8d50: fmov s0, s8 */
    /* 0x100ce8d54: fmov s1, s9 */
    /* 0x100ce8d58: fmov s2, s10 */
    /* 0x100ce8d5c: fmov s3, s11 */
    /* 0x100ce8d60: fmov s4, s12 */
    /* 0x100ce8d64: fmov s5, s13 */
    uint64_t t_8d68 = sub_100ce9ed0(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8d68 */
    *(uint64_t *)(frame + 0xb14) = (v8_8a64 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce8d84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + (v8_8a64 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce8d94 */
    uint64_t v10_8da0 = ((dispatch_table_101d7cb40[((sp + (*(uint32_t *)(frame + 0x1530))) == (*(uint32_t *)(a2 + 0x10)) ? 1 : 0)]) == (*(uint32_t *)(frame + 0x1534)) ? 1 : 0);  /* 0x100ce8da0 */
    *(uint64_t *)(frame + 0xee4) = v10_8da0;  /* 0x100ce8da4 */
    goto *(dispatch_101d7cdc0[v10_8da0]);  /* table 101d7cdc0, 64 entries; first: 0x100ce8db8, 0x100ce8f54, 0x100ce8f74, 0x100ce8ff8, 0x100ce8f9c, 0x100ce8f94 ... */  /* 0x100ce8db4 */
    *(uint64_t *)(frame + 0xb00) = *(uint32_t *)(frame + 0x1534);  /* 0x100ce8dbc */
    *(uint64_t *)(frame + 0x950) = *(uint32_t *)(frame + 0x1534);  /* 0x100ce8dc0 */
    *(uint64_t *)(frame + 0xafc) = *(uint32_t *)(frame + 0x1534);  /* 0x100ce8dc8 */
    *(uint64_t *)(frame + 0xd94) = ((*(uint32_t *)(frame + 0x1534)) < (*(uint32_t *)(frame + 0x1534)) ? 1 : 0);  /* 0x100ce8dd4 */
    if (((*(uint32_t *)(frame + 0x1534)) < (*(uint32_t *)(frame + 0x1534)) ) goto L_100ce834c;  /* 0x100ce8de8 */
    goto L_100ce9184;  /* 0x100ce8de8 */
    *(uint64_t *)(frame + 0xbf4) = ((*(uint32_t *)(frame + 0x1534)) < (*(uint32_t *)(frame + 0x1534)) ? 1 : 0);  /* 0x100ce8df8 */
    if (((*(uint32_t *)(frame + 0x1534)) < (*(uint32_t *)(frame + 0x1534)) ) goto L_100ce834c;  /* 0x100ce8e08 */
    goto L_100ce8e0c;  /* 0x100ce8e08 */
    /* 0x100ce8e30: movi d5, #0000000000000000 */
    /* 0x100ce8e38: fmov s1, s8 */
    /* 0x100ce8e3c: fmov s3, s9 */
    uint64_t t_8e40 = sub_100ce9ed0(a2, *(uint32_t *)(frame + 0x1534), *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8e40 */
    /* 0x100ce8e44: fadd s0, s8, s9 */
    /* 0x100ce8e48: fadd s0, s0, s12 */
    /* 0x100ce8e4c: fneg s5, s0 */
    /* 0x100ce8e50: movi d1, #0000000000000000 */
    /* 0x100ce8e58: fmov s0, s10 */
    /* 0x100ce8e5c: fmov s2, s11 */
    /* 0x100ce8e60: fmov s3, s12 */
    /* 0x100ce8e64: fmov s4, s13 */
    uint64_t t_8e68 = sub_100ce9ed0(a2, *(uint32_t *)(frame + 0x1534), *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8e68 */
    *(uint64_t *)(frame + 0xb14) = (v8_8a64 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce8e84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + (v8_8a64 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce8e94 */
    *(uint64_t *)(frame + 0xc44) = ((*(uint32_t *)(frame + 0x144c)) == (*(uint32_t *)(frame + 0x1528)) ? 1 : 0);  /* 0x100ce8ea4 */
    if (((*(uint32_t *)(frame + 0x144c)) == (*(uint32_t *)(frame + 0x1528)) ) goto L_100ce8eb8;  /* 0x100ce8eb4 */
    goto L_100ce834c;  /* 0x100ce8eb4 */
    *(uint64_t *)(frame + 0xc34) = ((*(uint32_t *)(frame + 0x1528)) < (*(uint32_t *)(frame + 0x1528)) ? 1 : 0);  /* 0x100ce8ec4 */
    if (((*(uint32_t *)(frame + 0x1528)) < (*(uint32_t *)(frame + 0x1528)) ) goto L_100ce834c;  /* 0x100ce8ed4 */
    goto L_100ce8ed8;  /* 0x100ce8ed4 */
    /* 0x100ce8ef4: movi d1, #0000000000000000 */
    /* 0x100ce8ef8: movi d5, #0000000000000000 */
    /* 0x100ce8f00: fmov s3, s8 */
    uint64_t t_8f04 = sub_100ce9ed0(a2, v8_8a64, *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8f04 */
    /* 0x100ce8f08: fneg s3, s8 */
    /* 0x100ce8f0c: movi d1, #0000000000000000 */
    /* 0x100ce8f10: movi d5, #0000000000000000 */
    /* 0x100ce8f18: fmov s0, s9 */
    /* 0x100ce8f1c: fmov s2, s10 */
    /* 0x100ce8f20: fmov s4, s11 */
    uint64_t t_8f24 = sub_100ce9ed0(a2, v8_8a64, *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8f24 */
    *(uint64_t *)(frame + 0xb14) = (v8_8a64 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce8f40 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + (v8_8a64 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce8f50 */
    *(uint64_t *)(frame + 0xed4) = ((a1 - 0xf9a8c669) + 0x1 + 0xf9a8c669 > (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce8f60 */
    if (((a1 - 0xf9a8c669) + 0x1 + 0xf9a8c669 > (*(uint32_t *)(frame + 0x144c)) ) goto L_100ce8ff8;  /* 0x100ce8f70 */
    goto L_100ce8f74;  /* 0x100ce8f70 */
    *(uint64_t *)(frame + 0xec4) = ((a1 - 0xf9a8c669) + 0x1 + 0xf9a8c669 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce8f80 */
    if (((a1 - 0xf9a8c669) + 0x1 + 0xf9a8c669 < (*(uint32_t *)(frame + 0x144c)) ) goto L_100ce8f94;  /* 0x100ce8f90 */
    goto L_100ce8f9c;  /* 0x100ce8f90 */
    uint64_t v2_8f98 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + (v8_8a64 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0))) + (a1 - 0xf9a8c669) + 0x1 + 0xf9a8c669);  /* 0x100ce8f98 */
    uint64_t t_8fa4 = sub_100ce5ffc(*(uint64_t *)(a0 + 0x80), v8_8a64, v2_8f98, a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8fa4 */
    uint64_t t_8fb8 = sub_100ce67f8((*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14)), *(uint32_t *)(frame + 0x1530), t_8fa4, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8fb8 */
    *(uint64_t *)(frame + 0xb00) = t_8fb8;  /* 0x100ce8fbc */
    *(uint64_t *)(frame + 0x950) = *(uint32_t *)(frame + 0x1530);  /* 0x100ce8fc4 */
    *(uint64_t *)(frame + 0xafc) = *(uint32_t *)(frame + 0x1520);  /* 0x100ce8fcc */
    *(uint64_t *)(frame + 0xd94) = ((*(uint32_t *)(frame + 0x1520)) < (*(uint32_t *)(frame + 0x1520)) ? 1 : 0);  /* 0x100ce8fd8 */
    if (((*(uint32_t *)(frame + 0x1520)) < (*(uint32_t *)(frame + 0x1520)) ) goto L_100ce834c;  /* 0x100ce8fec */
    goto L_100ce9184;  /* 0x100ce8fec */
L_100ce8ff0:;
    ___stack_chk_fail(*(uint32_t *)(frame + 0x1520), *(uint32_t *)(frame + 0x1530), t_8fa4);  /* 0x100ce8ff0 */
    uint64_t t_8ff4 = sub_101777320(0, *(uint32_t *)(frame + 0x1530), t_8fa4, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8ff4 */
    uint64_t t_8ff8 = sub_101776dc4(t_8ff4, *(uint32_t *)(frame + 0x1530), t_8fa4, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8ff8 */
    /* 0x100ce900c: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce9010 */
    /* 0x100ce9014: fcvtzs w2, s0 */
    /* 0x100ce901c: fcvtzs w3, s0 */
    uint64_t t_9038 = sub_100ce9fac(a2, *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))), t_8fa4, v8_8a64, *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))), *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce9038 */
    uint64_t v23_9040 = (sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce9040 */
    *(uint64_t *)(frame + 0x1144) = (v23_9040 < (*(uint32_t *)(frame + 0x1520)) ? 1 : 0);  /* 0x100ce904c */
    if ((v23_9040 < (*(uint32_t *)(frame + 0x1520)) ) goto L_100ce9060;  /* 0x100ce905c */
    goto L_100ce9d44;  /* 0x100ce905c */
    /* 0x100ce9068: movi d1, #0000000000000000 */
    /* 0x100ce9070: fadd s1, s2, s1 */
    /* 0x100ce9074: fadd s0, s0, s3 */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce9078 */
    *(uint64_t *)(a2 + 0x18) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce9078 */
    /* 0x100ce907c: fcvtzs w2, s1 */
    /* 0x100ce9080: fcvtzs w3, s0 */
    uint64_t t_909c = sub_100ce9fac(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))), v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce909c */
    *(uint64_t *)(frame + 0x1164) = ((v23_9040 + (*(uint32_t *)(a2 + 0x10))) < (*(uint32_t *)(frame + 0x1520)) ? 1 : 0);  /* 0x100ce90b0 */
    if (((v23_9040 + (*(uint32_t *)(a2 + 0x10))) < (*(uint32_t *)(frame + 0x1520)) ) goto L_100ce8ffc;  /* 0x100ce90c0 */
    goto L_100ce9d44;  /* 0x100ce90c0 */
    *(uint64_t *)(frame + 0x13e4) = (0x101d7cdd0 < (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce90cc */
    if ((0x101d7cdd0 < (*(uint32_t *)(a2 + 0x10)) ) goto L_100ce9160;  /* 0x100ce90dc */
    goto L_100ce90e0;  /* 0x100ce90dc */
    *(uint64_t *)(frame + 0x13d4) = (0x101d7cdd0 < (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce90e8 */
    if ((0x101d7cdd0 < (*(uint32_t *)(a2 + 0x10)) ) goto L_100ce93f4;  /* 0x100ce90f8 */
    goto L_100ce90fc;  /* 0x100ce90f8 */
    *(uint64_t *)(frame + 0x13c4) = ((v23_9040 + (*(uint32_t *)(a2 + 0x10))) == (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce9104 */
    if (((v23_9040 + (*(uint32_t *)(a2 + 0x10))) == (*(uint32_t *)(a2 + 0x10)) ) goto L_100ce9118;  /* 0x100ce9114 */
    goto L_100ce9474;  /* 0x100ce9114 */
    *(uint64_t *)(frame + 0x1124) = ((*(uint32_t *)(frame + 0x1520)) < (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce9124 */
    if (((*(uint32_t *)(frame + 0x1520)) < (*(uint32_t *)(a2 + 0x10)) ) goto L_100ce834c;  /* 0x100ce9134 */
    goto L_100ce9138;  /* 0x100ce9134 */
    *(uint64_t *)(frame + 0x10c4) = ((*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10)) < (*(uint32_t *)(frame + 0x1520)) ? 1 : 0);  /* 0x100ce914c */
    uint64_t v9_9154 = dispatch_table_101d7cc90[((*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10)) < (*(uint32_t *)(frame + 0x1520)) ? 1 : 0)];  /* 0x100ce9154 */
    goto *(v9_9154);  /* unresolved indirect jump */  /* 0x100ce915c */
    *(uint64_t *)(frame + 0xd94) = ((*(uint32_t *)(frame + 0x1520)) < (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce916c */
    if (((*(uint32_t *)(frame + 0x1520)) < (*(uint32_t *)(a2 + 0x10)) ) goto L_100ce834c;  /* 0x100ce9180 */
    goto L_100ce9184;  /* 0x100ce9180 */
    uint64_t v8_9198 = ((*(uint32_t *)(frame + 0xb0c)) subs 0x1 > (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10)))) ? 1 : 0);  /* 0x100ce9198 */
    *(uint64_t *)(frame + 0xd84) = v8_9198;  /* 0x100ce919c */
    goto *(dispatch_101d7cea0[v8_9198]);  /* table 101d7cea0, 64 entries; first: 0x100ce91b0, 0x100ce834c, 0x100ce91ec, 0x100ce9344, 0x100ce9224, 0x100ce9384 ... */  /* 0x100ce91ac */
    /* 0x100ce91b0: fcvtzs w8, s0 */
    uint64_t v10_91b4 = (*(uint32_t *)(frame + 0xb0c)) subs 0x1 & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce91b4 */
    uint64_t v11_91b8 = (*(uint32_t *)(frame + 0xb0c)) subs 0x1 | (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce91b8 */
    *(uint64_t *)(frame + 0xb0c) = v10_91b4 + v11_91b8;  /* 0x100ce91c0 */
    *(uint64_t *)(sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1) = *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1);  /* 0x100ce91cc */
    *(uint64_t *)(frame + 0xd74) = ((*(uint32_t *)(a2 + 0x10)) == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce91d8 */
    uint64_t v9_91e0 = dispatch_table_101d7ceb0[((*(uint32_t *)(a2 + 0x10)) == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0)];  /* 0x100ce91e0 */
    goto *(v9_91e0);  /* unresolved indirect jump */  /* 0x100ce91e8 */
    *(uint64_t *)(frame + 0xd54) = 0x101d7ceb0 >> (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9208 */
    uint64_t v16_9214 = (0x101d7ceb0 >> (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) & (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9214 */
    goto *(*(uint64_t *)(0x101d7cec0 + v16_9214));  /* unresolved indirect jump */  /* 0x100ce9220 */
    uint64_t v12_9224 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) << (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9224 */
    uint64_t v15_922c = ((*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) < (0x101d7ceb0 >> (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) ? 1 : 0);  /* 0x100ce922c */
    *(uint64_t *)(frame + 0xd44) = v15_922c;  /* 0x100ce9230 */
    goto *(dispatch_101d7ced0[v15_922c]);  /* table 101d7ced0, 64 entries; first: 0x100ce9244, 0x100ce927c, 0x100ce9224, 0x100ce92c8, 0x100ce931c, 0x100ce9388 ... */  /* 0x100ce9240 */
    uint64_t v15_9254 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) & (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9254 */
    uint64_t v11_9258 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ^ (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9258 */
    *(uint64_t *)(frame + 0xd24) = ((v11_9258 + v15_9254) == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce9268 */
    uint64_t v15_9270 = dispatch_table_101d7cee0[((v11_9258 + v15_9254) == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0)];  /* 0x100ce9270 */
    goto *(v15_9270);  /* unresolved indirect jump */  /* 0x100ce9278 */
    uint64_t v9_927c = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) & (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce927c */
    uint64_t v15_9280 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ^ (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9280 */
    uint64_t v15_928c = (v12_9224 + (v12_9224 ^ 0)) - (v12_9224 & ~ 0) & ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x60)) + *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce928c */
    uint64_t v13_9290 = (v12_9224 + (v12_9224 ^ 0)) - (v12_9224 & ~ 0) ^ (*(uint8_t *)((*(uint64_t *)(a0 + 0x60)) + *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)));  /* 0x100ce9290 */
    uint64_t v11_92a4 = (v11_9258 + v15_9254) ^ (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (v11_9258 + v15_9254) & (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce92a4 */
    *(uint64_t *)(frame + 0xd24) = (v11_92a4 == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce92b0 */
    uint64_t v15_92b8 = dispatch_table_101d7cee0[(v11_92a4 == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0)];  /* 0x100ce92b8 */
    goto *(v15_92b8);  /* unresolved indirect jump */  /* 0x100ce92c4 */
    uint64_t v11_92d4 = ((v12_9224 + (v12_9224 ^ 0)) - (v12_9224 & ~ 0) + v13_9290 - v15_928c > (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1) : *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce92d4 */
    uint64_t v11_92e4 = ((v12_9224 + (v12_9224 ^ 0)) - (v12_9224 & ~ 0) + v13_9290 - v15_928c > (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1) : v11_92d4);  /* 0x100ce92e4 */
    uint64_t v8_92ec = ((v12_9224 + (v12_9224 ^ 0)) - (v12_9224 & ~ 0) + v13_9290 - v15_928c >= (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce92ec */
    uint64_t v11_92f0 = ((v12_9224 + (v12_9224 ^ 0)) - (v12_9224 & ~ 0) + v13_9290 - v15_928c < (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce92f0 */
    uint64_t v8_92fc = ((v11_92e4 adds dispatch_table_101d7cea0[v8_9198]) >= (v12_9224 + (v12_9224 ^ 0)) - (v12_9224 & ~ 0) + v13_9290 - v15_928c ? 0 : v8_92ec);  /* 0x100ce92fc */
    *(uint64_t *)(frame + 0xd14) = (v11_92f0 csinc 0) ^ (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) | v8_92fc;  /* 0x100ce9308 */
    uint64_t v8_9310 = dispatch_table_101d7cef0[(v11_92f0 csinc 0) ^ (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) | v8_92fc];  /* 0x100ce9310 */
    goto *(v8_9310);  /* unresolved indirect jump */  /* 0x100ce9318 */
    *(uint64_t *)(frame + 0x940) = 0;  /* 0x100ce9320 */
    *(uint64_t *)(frame + 0x948) = 0;  /* 0x100ce9320 */
    uint64_t v8_932c = ((0 >> (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce932c */
    *(uint64_t *)(frame + 0xcf4) = v8_932c;  /* 0x100ce9330 */
    goto *(dispatch_101d7cf00[v8_932c]);  /* table 101d7cf00, 64 entries; first: 0x100ce93c8, 0x100ce834c, 0x100ce8948, 0x100ce834c, 0x100ce834c, 0x100ce8a64 ... */  /* 0x100ce9340 */
    uint64_t v14_935c = (*(uint64_t *)(sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) >> (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce935c */
    uint64_t v15_9360 = (*(uint64_t *)(sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) >> (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9360 */
    *(uint64_t *)(frame + 0xd54) = v15_9360;  /* 0x100ce9364 */
    uint64_t v16_936c = (*(uint64_t *)(sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) >> (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce936c */
    goto *(*(uint64_t *)(0x101d7cec0 + v16_936c & (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))));  /* unresolved indirect jump */  /* 0x100ce9380 */
    uint64_t t_9384 = sub_101777848(t_8fb8, *(uint32_t *)(a2 + 0x10), v11_92e4 adds dispatch_table_101d7cea0[v8_9198], v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9384 */
    uint64_t v8_9388 = (*(uint64_t *)(sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)))) & (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9388 */
    uint64_t t_9394 = sub_100ce5ffc(t_9384, v8_9388 | (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)), v11_92e4 adds dispatch_table_101d7cea0[v8_9198], v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9394 */
    *(uint64_t *)(frame + 0x940) = t_9394;  /* 0x100ce93a0 */
    *(uint64_t *)(frame + 0x948) = v8_9388 | (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce93a4 */
    uint64_t v8_93a8 = (v8_9388 | (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) >> (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce93a8 */
    *(uint64_t *)(frame + 0xcf4) = (v8_93a8 == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce93b4 */
    uint64_t v8_93bc = dispatch_table_101d7cf00[(v8_93a8 == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0)];  /* 0x100ce93bc */
    goto *(v8_93bc);  /* unresolved indirect jump */  /* 0x100ce93c4 */
    *(uint64_t *)(frame + 0x1448) = 0;  /* 0x100ce93cc */
    *(uint64_t *)(frame + 0xb14) = (0 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce93e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + (0 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce93f0 */
    uint64_t v8_93fc = ((*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) < (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce93fc */
    *(uint64_t *)(frame + 0x1114) = v8_93fc;  /* 0x100ce9400 */
    goto *(dispatch_101d7cc60[v8_93fc]);  /* table 101d7cc60, 64 entries; first: 0x100ce9414, 0x100ce834c, 0x100ce9d44, 0x100ce9ccc, 0x100ce9d08, 0x100ce9d10 ... */  /* 0x100ce9410 */
    uint64_t v10_9424 = ((*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1) + 0x0) < (*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce9424 */
    *(uint64_t *)(frame + 0x1104) = v10_9424;  /* 0x100ce9428 */
    goto *(dispatch_101d7cc70[v10_9424]);  /* table 101d7cc70, 64 entries; first: 0x100ce9d44, 0x100ce9ccc, 0x100ce9d08, 0x100ce9d10, 0x100ce9d44, 0x100ce9c4c ... */  /* 0x100ce9438 */
    *(uint64_t *)(frame + 0x13a4) = (0x101d7cc70 < (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce9444 */
    uint64_t v12_944c = dispatch_table_101d7ca60[(0x101d7cc70 < (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0)];  /* 0x100ce944c */
    goto *(v12_944c);  /* unresolved indirect jump */  /* 0x100ce9454 */
    *(uint64_t *)(frame + 0x1394) = (0x101d7cc70 < (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce9460 */
    uint64_t v11_9468 = dispatch_table_101d7ca70[(0x101d7cc70 < (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0)];  /* 0x100ce9468 */
    goto *(v11_9468);  /* unresolved indirect jump */  /* 0x100ce9470 */
    /* 0x100ce947c: ccmp w23, #0x1c, #4, lo */
    *(uint64_t *)(frame + 0xbb4) = ((*(uint32_t *)(a2 + 0x10)) != (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce9484 */
    uint64_t v11_948c = dispatch_table_101d7cfc0[((*(uint32_t *)(a2 + 0x10)) != (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0)];  /* 0x100ce948c */
    goto *(v11_948c);  /* unresolved indirect jump */  /* 0x100ce9494 */
    *(uint64_t *)(frame + 0xba4) = ((*(uint32_t *)(a2 + 0x10)) == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce94a8 */
    uint64_t v14_94b0 = dispatch_table_101d7cfd0[((*(uint32_t *)(a2 + 0x10)) == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0)];  /* 0x100ce94b0 */
    goto *(v14_94b0);  /* unresolved indirect jump */  /* 0x100ce94bc */
    uint64_t v9_94d8 = (0 < (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0) csinc 0 ^ (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce94d8 */
    uint64_t v8_94e0 = (0 >= (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0) | v9_94d8 ^ (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce94e0 */
    *(uint64_t *)(frame + 0xb54) = v8_94e0;  /* 0x100ce94e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb58)) + v8_94e0));  /* unresolved indirect jump */  /* 0x100ce94f4 */
    *(uint64_t *)(frame + 0x1448) = 0;  /* 0x100ce94f8 */
    uint64_t t_9500 = sub_100ce6b24(sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)), 0, *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1), v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9500 */
    /* 0x100ce9510: scvtf s0, w8 */
    uint64_t v8_9518 = ((*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) > (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce9518 */
    *(uint64_t *)(frame + 0xb34) = v8_9518;  /* 0x100ce951c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb38)) + v8_9518));  /* unresolved indirect jump */  /* 0x100ce952c */
    uint64_t v12_9530 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) << (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9530 */
    uint64_t v14_9538 = ((*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1) + 0x0) < (*(uint64_t *)((*(uint64_t *)(frame + 0xb38)) + v8_9518)) ? 1 : 0);  /* 0x100ce9538 */
    *(uint64_t *)(frame + 0xb94) = v14_9538;  /* 0x100ce953c */
    goto *(dispatch_101d7cfe0[v14_9538]);  /* table 101d7cfe0, 64 entries; first: 0x100ce9550, 0x100ce9574, 0x100ce9530, 0x100ce95a4, 0x100ce94f8, 0x100ce9820 ... */  /* 0x100ce954c */
    uint64_t v11_9554 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9554 */
    *(uint64_t *)(frame + 0xb74) = (v11_9554 == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce9560 */
    uint64_t v14_9568 = *(uint64_t *)((*(uint64_t *)(frame + 0xb78)) + (v11_9554 == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0));  /* 0x100ce9568 */
    goto *(v14_9568);  /* unresolved indirect jump */  /* 0x100ce9570 */
    uint64_t v9_9574 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1) + 0x0) + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce9574 */
    uint64_t v13_9578 = *(uint8_t *)((0 >= (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0) + *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1) + 0x0);  /* 0x100ce9578 */
    uint64_t v13_9588 = ((v11_9554 + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1))) == (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce9588 */
    *(uint64_t *)(frame + 0xb74) = v13_9588;  /* 0x100ce958c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb78)) + v13_9588));  /* unresolved indirect jump */  /* 0x100ce95a0 */
    *(uint64_t *)(frame + 0x1448) = v9_9574;  /* 0x100ce95a8 */
    /* 0x100ce95ac: scvtf s0, w12, #0x10 */
    uint64_t v8_95b4 = ((*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) > (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce95b4 */
    *(uint64_t *)(frame + 0xb34) = v8_95b4;  /* 0x100ce95b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb38)) + v8_95b4));  /* unresolved indirect jump */  /* 0x100ce95c8 */
    uint64_t v8_95d0 = (*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) & (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce95d0 */
    uint64_t v9_95d4 = (*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) | (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1));  /* 0x100ce95d4 */
    *(uint64_t *)(sp + (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(frame + 0x1520)) - (*(uint32_t *)(a2 + 0x10))) = *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1);  /* 0x100ce95dc */
    *(uint64_t *)(frame + 0xb14) = (v9_9574 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce95f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + (v9_9574 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce9604 */
    *(uint64_t *)(frame + 0x1004) = ((v8_95d0 + v9_95d4) < (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0);  /* 0x100ce9614 */
    uint64_t v8_961c = dispatch_table_101d7cd00[((v8_95d0 + v9_95d4) < (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) ? 1 : 0)];  /* 0x100ce961c */
    goto *(v8_961c);  /* unresolved indirect jump */  /* 0x100ce9624 */
    uint64_t v22_963c = (v8_95d0 + v9_95d4) - 0x63130000 - (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + 0x63130000;  /* 0x100ce963c */
L_100ce964c:;
    /* 0x100ce9654: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce9658 */
    /* 0x100ce965c: fcvtzs w2, s0 */
    /* 0x100ce9664: fcvtzs w3, s0 */
    uint64_t t_9680 = sub_100ce9fac(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1), v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9680 */
    uint64_t v8_968c = ((*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) - (*(uint32_t *)(a2 + 0x10)) < v22_963c ? 1 : 0);  /* 0x100ce968c */
    *(uint64_t *)(frame + 0xfe4) = v8_968c;  /* 0x100ce9690 */
    goto *(dispatch_101d7cd10[v8_968c]);  /* table 101d7cd10, 64 entries; first: 0x100ce96b0, 0x100ce96a8, 0x100ce834c, 0x100ce96d8, 0x100ce976c, 0x100ce834c ... */  /* 0x100ce96a4 */
    goto L_100ce964c;  /* 0x100ce96ac */
L_100ce96b0:;
    uint64_t v8_96b4 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10));  /* 0x100ce96b4 */
    *(uint64_t *)(frame + 0xfd4) = (v8_96b4 < (v8_95d0 + v9_95d4) ? 1 : 0);  /* 0x100ce96c0 */
    if ((v8_96b4 < (v8_95d0 + v9_95d4) ) goto L_100ce96d8;  /* 0x100ce96d4 */
    goto L_100ce834c;  /* 0x100ce96d4 */
    uint64_t v9_96d8 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(a2 + 0x10)) - (*(uint32_t *)(a2 + 0x10));  /* 0x100ce96d8 */
    uint64_t v10_96dc = (v8_95d0 + v9_95d4) & (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) - (*(uint32_t *)(a2 + 0x10));  /* 0x100ce96dc */
    uint64_t v9_96f4 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(a2 + 0x10)) - (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v10_96dc));  /* 0x100ce96f4 */
    uint64_t v9_9700 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(a2 + 0x10)) - (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v9_96f4 & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v10_96dc))));  /* 0x100ce9700 */
    uint64_t v9_9708 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(a2 + 0x10)) ^ (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v9_9700));  /* 0x100ce9708 */
    uint64_t t_971c = sub_100ce9ed0(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1), v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce971c */
    *(uint64_t *)(frame + 0xb14) = (v9_9574 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce9738 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + (v9_9574 < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce9748 */
    uint64_t v8_9754 = ((*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)) ? 1 : 0);  /* 0x100ce9754 */
    *(uint64_t *)(frame + 0xfb4) = v8_9754;  /* 0x100ce9758 */
    goto *(dispatch_101d7cd30[v8_9754]);  /* table 101d7cd30, 64 entries; first: 0x100ce976c, 0x100ce834c, 0x100ce9d44, 0x100ce979c, 0x100ce9de4, 0x100ce97e0 ... */  /* 0x100ce9768 */
    uint64_t v9_9770 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)) ^ (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4));  /* 0x100ce9770 */
    uint64_t v8_9774 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)) | (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4));  /* 0x100ce9774 */
    uint64_t v11_9784 = ((v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)) ? 1 : 0);  /* 0x100ce9784 */
    *(uint64_t *)(frame + 0xfa4) = v11_9784;  /* 0x100ce9788 */
    goto *(dispatch_101d7cd40[v11_9784]);  /* table 101d7cd40, 64 entries; first: 0x100ce9d44, 0x100ce979c, 0x100ce9de4, 0x100ce97e0, 0x100ce9d44, 0x100ce9e20 ... */  /* 0x100ce9798 */
    /* 0x100ce97a4: movi d1, #0000000000000000 */
    /* 0x100ce97a8: fcsel s7, s1, s0, eq */
    uint64_t v9_97b4 = ((*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(a2 + 0x10)) == (*(uint32_t *)(frame + 0x1508)) ? 1 : 0);  /* 0x100ce97b4 */
    *(uint64_t *)(frame + 0xf84) = v9_97b4;  /* 0x100ce97cc */
    uint64_t v17_97d8 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce97d8 */
    goto *(dispatch_101d7cd50[v9_97b4]);  /* table 101d7cd50, 64 entries; first: 0x100ce9de4, 0x100ce97e0, 0x100ce9d44, 0x100ce9e20, 0x100ce9160, 0x100ce858c ... */  /* 0x100ce97dc */
    /* 0x100ce97e0: movi d5, #0000000000000000 */
    /* 0x100ce97e8: fmov s0, s1 */
    /* 0x100ce97ec: fmov s1, s7 */
    /* 0x100ce97f0: fmov s4, s6 */
    uint64_t t_97f4 = sub_100ce9ed0(a2, v9_9574, *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4), v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce97f4 */
    uint64_t v2_97f8 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce97f8 */
    uint64_t v8_97fc = (v9_9770 & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))) + (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce97fc */
    uint64_t v9_9800 = (v9_9770 & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))) + (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce9800 */
    *(uint64_t *)(frame + 0xf54) = (v9_9800 < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)) ? 1 : 0);  /* 0x100ce980c */
    uint64_t v17_9818 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce9818 */
    if ((v9_9800 < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)) ) goto L_100ce9e20;  /* 0x100ce981c */
    goto L_100ce9d44;  /* 0x100ce981c */
    uint64_t t_9820 = sub_10177830c(t_97f4, v9_9574, v2_97f8, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9820 */
    uint64_t v10_9828 = (0x101d7cd60 < (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)))) ? 1 : 0);  /* 0x100ce9828 */
    *(uint64_t *)(frame + 0x1354) = v10_9828;  /* 0x100ce982c */
    uint64_t v17_9838 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce9838 */
    goto *(dispatch_101d7cab0[v10_9828]);  /* table 101d7cab0, 64 entries; first: 0x100ce9840, 0x100ce9a54, 0x100ce8414, 0x100ce8494, 0x100ce8430, 0x100ce852c ... */  /* 0x100ce983c */
    uint64_t v10_9848 = (0 == (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)))) ? 1 : 0);  /* 0x100ce9848 */
    *(uint64_t *)(frame + 0x1264) = v10_9848;  /* 0x100ce984c */
    uint64_t v17_9858 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce9858 */
    goto *(dispatch_101d7cba0[v10_9848]);  /* table 101d7cba0, 64 entries; first: 0x100ce9860, 0x100ce98f8, 0x100ce98c4, 0x100ce993c, 0x100ce9960, 0x100ce834c ... */  /* 0x100ce985c */
    uint64_t v10_9864 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)) cinc (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce9864 */
    uint64_t v11_9868 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce9868 */
    uint64_t v10_9880 = (v10_9864 + 0xffffffffab120000) + 0x54ee0000 + (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce9880 */
    *(uint64_t *)(frame + 0xb10) = (v10_9864 + 0xffffffffab120000) + 0x54ee0000;  /* 0x100ce9884 */
    uint64_t v11_9888 = (v10_9864 + 0xffffffffab120000) + 0x54ee0000 + (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce9888 */
    uint64_t v10_9890 = (v10_9880 < (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)))) ? v11_9888 : v10_9880);  /* 0x100ce9890 */
    /* 0x100ce98a4: ccmp w8, w9, #8, ge */
    uint64_t v8_98a8 = ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) >= (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)))) ? 1 : 0);  /* 0x100ce98a8 */
    uint64_t v8_98ac = v8_98a8 ^ (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce98ac */
    *(uint64_t *)(frame + 0x1244) = v8_98ac;  /* 0x100ce98b0 */
    uint64_t v17_98bc = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce98bc */
    goto *(dispatch_101d7cbb0[v8_98ac]);  /* table 101d7cbb0, 64 entries; first: 0x100ce98c4, 0x100ce993c, 0x100ce9960, 0x100ce834c, 0x100ce89a0, 0x100ce834c ... */  /* 0x100ce98c0 */
    uint64_t v0_98c4 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce98c4 */
    uint64_t v27_98c8 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce98c8 */
    *(uint64_t *)(frame + 0xb08) = 0;  /* 0x100ce98cc */
    *(uint64_t *)(frame + 0x1448) = (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890);  /* 0x100ce98d0 */
    *(uint64_t *)(frame + 0xb14) = ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce98e4 */
    uint64_t v9_98ec = *(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0));  /* 0x100ce98ec */
    uint64_t v17_98f0 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce98f0 */
    goto *(v9_98ec);  /* unresolved indirect jump */  /* 0x100ce98f4 */
    uint64_t v10_98fc = (v10_9864 + 0xffffffffab120000) + 0x54ee0000 + (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce98fc */
    uint64_t v11_9900 = (v10_9864 + 0xffffffffab120000) + 0x54ee0000 + (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce9900 */
    uint64_t v10_9908 = (v10_98fc < (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)))) ? v11_9900 : v10_98fc);  /* 0x100ce9908 */
    /* 0x100ce991c: ccmp w8, w9, #8, ge */
    uint64_t v8_9920 = ((v9_98ec ^ v10_9908) + (v9_98ec & v10_9908) >= (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)))) ? 1 : 0);  /* 0x100ce9920 */
    uint64_t v8_9924 = v8_9920 ^ (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce9924 */
    *(uint64_t *)(frame + 0x1244) = v8_9924;  /* 0x100ce9928 */
    uint64_t v17_9934 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce9934 */
    goto *(dispatch_101d7cbb0[v8_9924]);  /* table 101d7cbb0, 64 entries; first: 0x100ce98c4, 0x100ce993c, 0x100ce9960, 0x100ce834c, 0x100ce89a0, 0x100ce834c ... */  /* 0x100ce9938 */
    uint64_t t_993c = sub_101777db4(v0_98c4, (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890), v2_97f8, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce993c */
    uint64_t v0_9940 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce9940 */
    uint64_t v8_9944 = v27_98c8 subs (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce9944 */
    uint64_t v9_9948 = ((v9_98ec ^ v10_9908) + (v9_98ec & v10_9908) < (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)))) ? 1 : 0);  /* 0x100ce9948 */
    *(uint64_t *)(frame + 0x1214) = v9_9948;  /* 0x100ce994c */
    uint64_t v17_9958 = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4)));  /* 0x100ce9958 */
    goto *(dispatch_101d7cbc0[v9_9948]);  /* table 101d7cbc0, 64 entries; first: 0x100ce9960, 0x100ce834c, 0x100ce89a0, 0x100ce834c, 0x100ce9ab8, 0x100ce834c ... */  /* 0x100ce995c */
    uint64_t v9_9960 = sp + (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x1508))) + (v8_9774 & v9_9770) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + v8_96b4))));  /* 0x100ce9960 */
    uint64_t t_9974 = sub_100ce9e58(a2, (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890), v2_97f8, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9974 */
    *(uint64_t *)(frame + 0xb08) = 0;  /* 0x100ce9980 */
    *(uint64_t *)(frame + 0xb14) = ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce9994 */
    uint64_t v9_999c = *(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0));  /* 0x100ce999c */
    goto *(v9_999c);  /* unresolved indirect jump */  /* 0x100ce99a4 */
    uint64_t v8_99a8 = (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(a2 + 0x10)) | (*(uint32_t *)(v9_9960 + v27_98c8 - (*(uint32_t *)(v9_9960 + v8_9944))));  /* 0x100ce99a8 */
    uint64_t v8_99b0 = (v8_99a8 - (*(uint32_t *)((frame + 0x1468) + (*(uint32_t *)(frame + 0xb0c)) subs 0x1)) + (*(uint32_t *)(a2 + 0x10))) << (*(uint32_t *)(v9_9960 + v27_98c8 - (*(uint32_t *)(v9_9960 + v8_9944))));  /* 0x100ce99b0 */
    /* 0x100ce99c0: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce99c4 */
    /* 0x100ce99c8: fcvtzs w2, s0 */
    /* 0x100ce99d0: fcvtzs w3, s0 */
    uint64_t t_99ec = sub_100ce9fac(a2, *(uint32_t *)(a2 + 0x10), v2_97f8, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce99ec */
    *(uint64_t *)(frame + 0xb14) = ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce9a08 */
    uint64_t v9_9a10 = *(uint64_t *)((*(uint64_t *)(frame + 0xb18)) + ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0));  /* 0x100ce9a10 */
    goto *(v9_9a10);  /* unresolved indirect jump */  /* 0x100ce9a18 */
    *(uint64_t *)(frame + 0x1374) = ((v9_98ec & v10_9908) < (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce9a24 */
    if (((v9_98ec & v10_9908) < (*(uint32_t *)(a2 + 0x10)) ) goto L_100ce9940;  /* 0x100ce9a34 */
    goto L_100ce9a38;  /* 0x100ce9a34 */
    *(uint64_t *)(frame + 0x1364) = ((v9_98ec & v10_9908) < (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce9a40 */
    if (((v9_98ec & v10_9908) < (*(uint32_t *)(a2 + 0x10)) ) goto L_100ce9a98;  /* 0x100ce9a50 */
    goto L_100ce9a54;  /* 0x100ce9a50 */
    uint64_t v10_9a6c = (v10_9864 + 0xffffffffab120000) + 0x54ee0000 ^ (*(uint32_t *)(a2 + 0x10)) cinc (*(uint32_t *)(a2 + 0x10)) + (v10_9864 + 0xffffffffab120000) + 0x54ee0000 & (*(uint32_t *)(a2 + 0x10)) cinc (*(uint32_t *)(a2 + 0x10));  /* 0x100ce9a6c */
    *(uint64_t *)(frame + 0xb10) = v10_9a6c;  /* 0x100ce9a80 */
    *(uint64_t *)(frame + 0xb18) = ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce9a80 */
    uint64_t v9_9a88 = *(uint64_t *)(((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0) + ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0));  /* 0x100ce9a88 */
    goto *(v9_9a88);  /* unresolved indirect jump */  /* 0x100ce9a94 */
    *(uint64_t *)(frame + 0x11d4) = ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce9aa4 */
    if (((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ) goto L_100ce834c;  /* 0x100ce9ab4 */
    goto L_100ce9ab8;  /* 0x100ce9ab4 */
    /* 0x100ce9ac0: movi d1, #0000000000000000 */
    uint64_t t_9ac8 = sub_100ce9e58(a2, (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890), v2_97f8, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9ac8 */
    *(uint64_t *)(frame + 0xb08) = 0;  /* 0x100ce9ad4 */
    *(uint64_t *)(frame + 0xb14) = ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce9ae8 */
    uint64_t v9_9af0 = *(uint64_t *)(((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0) + ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0));  /* 0x100ce9af0 */
    goto *(v9_9af0);  /* unresolved indirect jump */  /* 0x100ce9af8 */
    uint64_t v12_9b00 = ((v9_98ec & v10_9908) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) ? 1 : 0);  /* 0x100ce9b00 */
    *(uint64_t *)(frame + 0x13f4) = v12_9b00;  /* 0x100ce9b04 */
    goto *(dispatch_101d7ca10[v12_9b00]);  /* table 101d7ca10, 64 entries; first: 0x100ce90c4, 0x100ce9b18, 0x100ce90e0, 0x100ce9160, 0x100ce90fc, 0x100ce93f4 ... */  /* 0x100ce9b14 */
    uint64_t v12_9b1c = ((v9_98ec & v10_9908) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) ? 1 : 0);  /* 0x100ce9b1c */
    *(uint64_t *)(frame + 0x13b4) = v12_9b1c;  /* 0x100ce9b20 */
    goto *(dispatch_101d7ca50[v12_9b1c]);  /* table 101d7ca50, 64 entries; first: 0x100ce943c, 0x100ce9b34, 0x100ce9458, 0x100ce9608, 0x100ce9474, 0x100ce974c ... */  /* 0x100ce9b30 */
    uint64_t v8_9b3c = ((*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) ? 1 : 0);  /* 0x100ce9b3c */
    *(uint64_t *)(frame + 0x1054) = v8_9b3c;  /* 0x100ce9b40 */
    goto *(dispatch_101d7ccd0[v8_9b3c]);  /* table 101d7ccd0, 64 entries; first: 0x100ce9b54, 0x100ce834c, 0x100ce9c1c, 0x100ce9c14, 0x100ce834c, 0x100ce99a8 ... */  /* 0x100ce9b50 */
    uint64_t v10_9b74 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce9b74 */
    uint64_t v9_9b78 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) | (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce9b78 */
L_100ce9b8c:;
    uint64_t v10_9b9c = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) & 0xb7902e96a760000;  /* 0x100ce9b9c */
    uint64_t v11_9ba0 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) & ~ 0xb7902e96a760000;  /* 0x100ce9ba0 */
    uint64_t v12_9ba4 = 0xb7902e96a760000 & (*(uint32_t *)(sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))));  /* 0x100ce9ba4 */
    /* 0x100ce9bac: bfxil x12, x8, #0, #1 */
    uint64_t v9_9bb4 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) & (*(uint32_t *)(sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))));  /* 0x100ce9bb4 */
    uint64_t v8_9bc4 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) & (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x8));  /* 0x100ce9bc4 */
    uint64_t v9_9bc8 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) ^ (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x8));  /* 0x100ce9bc8 */
    uint64_t v8_9bd4 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) & (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + v9_9bc8 + v8_9bc4));  /* 0x100ce9bd4 */
    uint64_t v9_9bd8 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) ^ (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + v9_9bc8 + v8_9bc4));  /* 0x100ce9bd8 */
    uint64_t t_9bec = sub_100ce9ed0(a2, (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890), v2_97f8, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9bec */
    uint64_t v8_9bf0 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x14));  /* 0x100ce9bf0 */
    uint64_t v9_9bf8 = ((*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) < (v10_9b74 + v9_9b78) ? 1 : 0);  /* 0x100ce9bf8 */
    *(uint64_t *)(frame + 0x1034) = v9_9bf8;  /* 0x100ce9bfc */
    uint64_t v23_9c08 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) - (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x14));  /* 0x100ce9c08 */
    uint64_t v17_9c0c = *(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x14);  /* 0x100ce9c0c */
    goto *(dispatch_101d7cce0[v9_9bf8]);  /* table 101d7cce0, 64 entries; first: 0x100ce9c1c, 0x100ce9c14, 0x100ce834c, 0x100ce99a8, 0x100ce9628, 0x100ce834c ... */  /* 0x100ce9c10 */
    uint64_t v22_9c14 = (sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x14));  /* 0x100ce9c14 */
    goto L_100ce9b8c;  /* 0x100ce9c18 */
L_100ce9c1c:;
    uint64_t v0_9c1c = *(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x14);  /* 0x100ce9c1c */
    uint64_t v8_9c20 = v8_9bf0 | (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x14));  /* 0x100ce9c20 */
    uint64_t v8_9c28 = (v8_9c20 < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) ? 1 : 0);  /* 0x100ce9c28 */
    *(uint64_t *)(frame + 0x1024) = v8_9c28;  /* 0x100ce9c2c */
    uint64_t v28_9c40 = sp + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x14));  /* 0x100ce9c40 */
    uint64_t v17_9c44 = *(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x14);  /* 0x100ce9c44 */
    goto *(dispatch_101d7ccf0[v8_9c28]);  /* table 101d7ccf0, 64 entries; first: 0x100ce834c, 0x100ce99a8, 0x100ce9628, 0x100ce834c, 0x100ce96b0, 0x100ce96a8 ... */  /* 0x100ce9c48 */
    uint64_t v9_9c4c = sp + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10))))) + 0x14));  /* 0x100ce9c4c */
    uint64_t v10_9c60 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) - v23_9c08;  /* 0x100ce9c60 */
    *(uint64_t *)(frame + 0x10b4) = (v10_9c60 == (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08)))) ? 1 : 0);  /* 0x100ce9c70 */
    uint64_t v10_9c78 = dispatch_table_101d7cca0[(v10_9c60 == (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08)))) ? 1 : 0)];  /* 0x100ce9c78 */
    goto *(v10_9c78);  /* unresolved indirect jump */  /* 0x100ce9c80 */
    /* 0x100ce9c84: movi d4, #0000000000000000 */
    goto L_100ce9c90;  /* 0x100ce9c88 */
L_100ce9c8c:;
L_100ce9c90:;
    /* 0x100ce9c98: movi d1, #0000000000000000 */
    uint64_t t_9ca0 = sub_100ce9ed0(a2, (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890), v2_97f8, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9ca0 */
    uint64_t v2_9ca4 = *(uint32_t *)((sp + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08))))))) + dispatch_table_101d7ccf0[v8_9c28]);  /* 0x100ce9ca4 */
    uint64_t v9_9cac = (v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08))))) + (*(uint32_t *)((sp + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08))))))) + dispatch_table_101d7ccf0[v8_9c28]));  /* 0x100ce9cac */
    uint64_t v10_9cb4 = (v9_9cac < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) ? 1 : 0);  /* 0x100ce9cb4 */
    *(uint64_t *)(frame + 0x1104) = v10_9cb4;  /* 0x100ce9cb8 */
    uint64_t v17_9cc4 = *(uint32_t *)((sp + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08))))))) + dispatch_table_101d7ccf0[v8_9c28]);  /* 0x100ce9cc4 */
    goto *(dispatch_101d7cc70[v10_9cb4]);  /* table 101d7cc70, 64 entries; first: 0x100ce9d44, 0x100ce9ccc, 0x100ce9d08, 0x100ce9d10, 0x100ce9d44, 0x100ce9c4c ... */  /* 0x100ce9cc8 */
    uint64_t v10_9ccc = sp + (*(uint32_t *)((sp + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08))))))) + dispatch_table_101d7ccf0[v8_9c28]));  /* 0x100ce9ccc */
    uint64_t v11_9cd8 = (v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08))))) + (*(uint32_t *)(v10_9ccc + (v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08)))))));  /* 0x100ce9cd8 */
    uint64_t v9_9ce4 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) - (v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08)))));  /* 0x100ce9ce4 */
    uint64_t v23_9cf0 = (v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08 + (*(uint32_t *)(v9_9c4c + v23_9c08))))) + (*(uint32_t *)(v10_9ccc + v9_9cac));  /* 0x100ce9cf0 */
    *(uint64_t *)(frame + 0x10f4) = (v9_9ce4 == (*(uint32_t *)(v10_9ccc + v9_9cac)) ? 1 : 0);  /* 0x100ce9cf4 */
    if ((v9_9ce4 == (*(uint32_t *)(v10_9ccc + v9_9cac)) ) goto L_100ce9d10;  /* 0x100ce9d04 */
    goto L_100ce9d08;  /* 0x100ce9d04 */
    /* 0x100ce9d08: movi d5, #0000000000000000 */
    goto L_100ce9d14;  /* 0x100ce9d0c */
L_100ce9d10:;
L_100ce9d14:;
    /* 0x100ce9d14: movi d0, #0000000000000000 */
    uint64_t t_9d1c = sub_100ce9ed0(a2, (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890), v2_9ca4, v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9d1c */
    uint64_t v9_9d2c = ((v23_9cf0 + (*(uint32_t *)(v10_9ccc + v23_9cf0))) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) subs (*(uint32_t *)(a2 + 0x10)))) ? 1 : 0);  /* 0x100ce9d2c */
    *(uint64_t *)(frame + 0x10c4) = v9_9d2c;  /* 0x100ce9d30 */
    goto *(dispatch_101d7cc90[v9_9d2c]);  /* table 101d7cc90, 64 entries; first: 0x100ce9d44, 0x100ce9c4c, 0x100ce9c84, 0x100ce9c8c, 0x100ce8c78, 0x100ce834c ... */  /* 0x100ce9d40 */
    *(uint64_t *)(frame + 0xb14) = ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0);  /* 0x100ce9d58 */
    uint64_t v9_9d60 = *(uint64_t *)(((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0) + ((v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) < (*(uint32_t *)(frame + 0x144c)) ? 1 : 0));  /* 0x100ce9d60 */
    goto *(v9_9d60);  /* unresolved indirect jump */  /* 0x100ce9d6c */
    uint64_t v9_9d7c = (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) & (*(uint32_t *)(v10_9ccc + v23_9cf0)) + (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890) | (*(uint32_t *)(v10_9ccc + v23_9cf0));  /* 0x100ce9d7c */
    *(uint64_t *)(frame + 0x1448) = v9_9d7c;  /* 0x100ce9d80 */
    uint64_t v11_9d90 = ((*(uint8_t *)((*(uint64_t *)(v28_9c40)) + (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890))) < (*(uint32_t *)(v10_9ccc + v23_9cf0)) ? 1 : 0);  /* 0x100ce9d90 */
    *(uint64_t *)(frame + 0x1414) = v11_9d90;  /* 0x100ce9d94 */
    goto *(dispatch_101d7c9f0[v11_9d90]);  /* table 101d7c9f0, 64 entries; first: 0x100ce9da8, 0x100ce83f4, 0x100ce9afc, 0x100ce9dc8, 0x100ce90c4, 0x100ce9b18 ... */  /* 0x100ce9da4 */
    uint64_t v12_9db0 = ((*(uint8_t *)((*(uint64_t *)(v28_9c40)) + (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890))) < (*(uint32_t *)(v10_9ccc + v23_9cf0)) ? 1 : 0);  /* 0x100ce9db0 */
    *(uint64_t *)(frame + 0x1404) = v12_9db0;  /* 0x100ce9db4 */
    goto *(dispatch_101d7ca00[v12_9db0]);  /* table 101d7ca00, 64 entries; first: 0x100ce9afc, 0x100ce9dc8, 0x100ce90c4, 0x100ce9b18, 0x100ce90e0, 0x100ce9160 ... */  /* 0x100ce9dc4 */
    uint64_t v10_9dcc = ((*(uint8_t *)((*(uint64_t *)(v28_9c40)) + (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890))) < (*(uint32_t *)(v10_9ccc + v23_9cf0)) ? 1 : 0);  /* 0x100ce9dcc */
    *(uint64_t *)(frame + 0x1384) = v10_9dcc;  /* 0x100ce9dd0 */
    goto *(dispatch_101d7ca80[v10_9dcc]);  /* table 101d7ca80, 64 entries; first: 0x100ce9a1c, 0x100ce9824, 0x100ce9a38, 0x100ce9940, 0x100ce9a54, 0x100ce9a98 ... */  /* 0x100ce9de0 */
    /* 0x100ce9de4: movi d4, #0000000000000000 */
    /* 0x100ce9dec: fmov s0, s7 */
    /* 0x100ce9df0: fmov s5, s6 */
    uint64_t t_9df4 = sub_100ce9ed0(a2, (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890), *(uint32_t *)(v10_9ccc + v23_9cf0), v8_8a64, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9df4 */
    *(uint64_t *)(frame + 0xf54) = ((*(uint32_t *)(v10_9ccc + v23_9cf0) + 0xb7902e96a760000) < (*(uint32_t *)(v10_9ccc + v23_9cf0)) ? 1 : 0);  /* 0x100ce9e0c */
    uint64_t v10_9e14 = dispatch_table_101d7cd60[((*(uint32_t *)(v10_9ccc + v23_9cf0) + 0xb7902e96a760000) < (*(uint32_t *)(v10_9ccc + v23_9cf0)) ? 1 : 0)];  /* 0x100ce9e14 */
    goto *(v10_9e14);  /* unresolved indirect jump */  /* 0x100ce9e1c */
    /* 0x100ce9e20: movi d7, #0000000000000000 */
    uint64_t v10_9e28 = ((*(uint8_t *)((*(uint64_t *)(v28_9c40)) + (v9_9800 ^ v10_9890) + (v9_9800 & v10_9890))) == (*(uint32_t *)(v10_9ccc + v23_9cf0)) ? 1 : 0);  /* 0x100ce9e28 */
    *(uint64_t *)(frame + 0xf84) = v10_9e28;  /* 0x100ce9e40 */
    uint64_t v17_9e50 = *(uint32_t *)((sp + (*(uint32_t *)(v10_9ccc + v23_9cf0))) + (*(uint32_t *)(v10_9ccc + v23_9cf0) + 0xb7902e96a760000) + 0x8);  /* 0x100ce9e50 */
    goto *(dispatch_101d7cd50[v10_9e28]);  /* table 101d7cd50, 64 entries; first: 0x100ce9de4, 0x100ce97e0, 0x100ce9d44, 0x100ce9e20, 0x100ce9160, 0x100ce858c ... */  /* 0x100ce9e54 */
}

// ---- 0x100ce9e58..0x100ce9fac (85 insns) ----
uint64_t sub_100ce9e58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9e78;
L_100ce9e58:;
    /* 0x100ce9e6c: fmov s8, s1 */
    /* 0x100ce9e70: fmov s9, s0 */
    uint64_t t_9e78 = sub_100ce9f10(a0, a1, a2, a3, a4, a5);  /* 0x100ce9e78 */
    /* 0x100ce9e80: fadd s0, s0, s9 */
    /* 0x100ce9e84: fadd s1, s1, s8 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9e88 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9e88 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9e8c */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9e8c */
    /* 0x100ce9e90: fcvtzs w2, s0 */
    /* 0x100ce9e94: fcvtzs w3, s1 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ce9ecc;  /* 0x100ce9ec4 */
L_100ce9ec8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ce9ec8 */
L_100ce9ecc:;
    goto L_100ce9fac;  /* 0x100ce9ecc */
L_100ce9ed0:;
    /* 0x100ce9ed4: fadd s0, s6, s0 */
    /* 0x100ce9ed8: fadd s1, s7, s1 */
    /* 0x100ce9edc: fadd s2, s0, s2 */
    /* 0x100ce9ee0: fadd s3, s1, s3 */
    /* 0x100ce9ee4: fadd s4, s2, s4 */
    /* 0x100ce9ee8: fadd s5, s3, s5 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9eec */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9eec */
    /* 0x100ce9ef0: fcvtzs w2, s4 */
    /* 0x100ce9ef4: fcvtzs w3, s5 */
    /* 0x100ce9ef8: fcvtzs w4, s0 */
    /* 0x100ce9efc: fcvtzs w5, s1 */
    /* 0x100ce9f00: fcvtzs w6, s2 */
    /* 0x100ce9f04: fcvtzs w7, s3 */
    goto L_100ce9fac;  /* 0x100ce9f0c */
L_100ce9f10:;
    /* 0x100ce9f1c: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0 + 0x8) + 0x101d7d000;  /* 0x100ce9f28 */
    *(uint64_t *)(frame + 0x20) = (ne ? 1 : 0);  /* 0x100ce9f30 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0x8) + 0x101d7d000;  /* 0x100ce9f40 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a0 + 0x8) + 0x101d6c000;  /* 0x100ce9f4c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x8);  /* 0x100ce9f54 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x8) + 0x101d7d000) + (ne ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce9f5c */
    /* 0x100ce9f64: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x10) = (ne ? 1 : 0);  /* 0x100ce9f6c */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x8) + 0x101d7d000) + (ne ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ce9f7c */
    return a0;  /* 0x100ce9f84 */
L_100ce9f88:;
    /* 0x100ce9f88: fcvtzs w2, s0 */
    /* 0x100ce9f8c: fcvtzs w3, s1 */
}

// ---- 0x100ce9fac..0x100cea2ec (208 insns) ----
uint64_t sub_100ce9fac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_a03c;
    uint64_t t_a068;
    uint64_t t_a078;
    uint64_t v8_a1e4;
L_100ce9fac:;
    *(uint64_t *)(frame + 0x74) = 0x101d7d050;  /* 0x100ce9fe8 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100ce9ff8 */
    *(uint64_t *)(frame + 0x64) = 0x101d7d060;  /* 0x100cea010 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100cea014 */
    *(uint64_t *)(frame + 0x50) = 0xd9c;  /* 0x100cea01c */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100cea020 */
    *(uint64_t *)(frame + 0x40) = 0xd9c;  /* 0x100cea024 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100cea080;  /* 0x100cea02c */
    goto L_100cea030;  /* 0x100cea02c */
    uint64_t t_a03c = sub_100cea0d0(a0, a2, a3, a3, a4, a5);  /* 0x100cea03c */
    *(uint64_t *)(frame + 0x60) = (a1 == 0x4 ? 1 : 0);  /* 0x100cea048 */
    if ((a1 == 0x4 ) goto L_100cea05c;  /* 0x100cea058 */
    goto L_100cea0ac;  /* 0x100cea058 */
    uint64_t t_a068 = sub_100cea0d0(a0, a4, a5, a3, a4, a5);  /* 0x100cea068 */
    uint64_t t_a078 = sub_100cea0d0(a0, a6, a7, a3, a4, a5);  /* 0x100cea078 */
    goto L_100cea0ac;  /* 0x100cea07c */
L_100cea080:;
    /* 0x100cea08c: smaddl x8, w9, w10, x8 */
    *(uint8_t *)((*(uint64_t *)(a0 + 0x28)) + 0xc) = a1;  /* 0x100cea090 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x28)) = a7;  /* 0x100cea094 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0x2) = a3;  /* 0x100cea098 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0x4) = a4;  /* 0x100cea09c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0x6) = a5;  /* 0x100cea0a0 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8) = a6;  /* 0x100cea0a4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0xa) = a7;  /* 0x100cea0a8 */
L_100cea0ac:;
    *(uint64_t *)(a0 + 0x30) = (*(uint32_t *)(a0 + 0x30)) + 0x1;  /* 0x100cea0b4 */
    return t_a078;  /* 0x100cea0cc */
    *(uint64_t *)(frame + 0xb4) = 0x101d7d070;  /* 0x100cea0e0 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(t_a078 + 0x1c)) < a6 ? 1 : 0);  /* 0x100cea0f4 */
    *(uint64_t *)(frame + 0xa4) = 0x101d7d080;  /* 0x100cea100 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100cea10c */
    *(uint64_t *)(frame + 0x90) = 0xd9f;  /* 0x100cea114 */
    *(uint64_t *)(frame + 0x84) = 0x101d7d090;  /* 0x100cea120 */
    *(uint64_t *)(frame + 0x74) = 0x101d7d0a0;  /* 0x100cea12c */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100cea130 */
    *(uint64_t *)(frame + 0x60) = 0xda2;  /* 0x100cea138 */
    *(uint64_t *)(frame + 0x54) = 0x101d7d0b0;  /* 0x100cea144 */
    *(uint64_t *)(frame + 0x44) = 0x101d7d0c0;  /* 0x100cea150 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100cea154 */
    *(uint64_t *)(frame + 0x30) = 0xda5;  /* 0x100cea15c */
    *(uint64_t *)(frame + 0x24) = 0x101d7d0d0;  /* 0x100cea168 */
    *(uint64_t *)(frame + 0x14) = 0x101d7d0e0;  /* 0x100cea174 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100cea178 */
    *(uint64_t *)(frame + 0x0) = 0xda8;  /* 0x100cea180 */
    if (((*(uint32_t *)(t_a078 + 0x1c)) < a6 ) goto L_100cea1cc;  /* 0x100cea188 */
    goto L_100cea18c;  /* 0x100cea188 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(t_a078 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100cea198 */
    if (((*(uint32_t *)(t_a078 + 0x4)) == 0x0 ) goto L_100cea1cc;  /* 0x100cea1a8 */
    goto L_100cea1ac;  /* 0x100cea1a8 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(t_a078 + 0x24)) < a7 ? 1 : 0);  /* 0x100cea1b8 */
    if (((*(uint32_t *)(t_a078 + 0x24)) < a7 ) goto L_100cea230;  /* 0x100cea1c8 */
    goto L_100cea1f0;  /* 0x100cea1c8 */
    *(uint64_t *)(t_a078 + 0x1c) = a6;  /* 0x100cea1cc */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(t_a078 + 0x24)) < a7 ? 1 : 0);  /* 0x100cea1dc */
    uint64_t v8_a1e4 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101d7d090[((*(uint32_t *)(t_a078 + 0x24)) < a7 ? 1 : 0)])) + ((*(uint32_t *)(t_a078 + 0x24)) < a7 ? 1 : 0));  /* 0x100cea1e4 */
    goto *(v8_a1e4);  /* unresolved indirect jump */  /* 0x100cea1ec */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(t_a078 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100cea1fc */
    if (((*(uint32_t *)(t_a078 + 0x4)) == 0x0 ) goto L_100cea230;  /* 0x100cea20c */
    goto L_100cea210;  /* 0x100cea20c */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(t_a078 + 0x18)) > a6 ? 1 : 0);  /* 0x100cea21c */
    if (((*(uint32_t *)(t_a078 + 0x18)) > a6 ) goto L_100cea294;  /* 0x100cea22c */
    goto L_100cea254;  /* 0x100cea22c */
    *(uint64_t *)(t_a078 + 0x24) = a7;  /* 0x100cea230 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(t_a078 + 0x18)) > a6 ? 1 : 0);  /* 0x100cea240 */
    if (((*(uint32_t *)(t_a078 + 0x18)) > a6 ) goto L_100cea294;  /* 0x100cea250 */
    goto L_100cea254;  /* 0x100cea250 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(t_a078 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100cea260 */
    if (((*(uint32_t *)(t_a078 + 0x4)) == 0x0 ) goto L_100cea294;  /* 0x100cea270 */
    goto L_100cea274;  /* 0x100cea270 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(t_a078 + 0x20)) > a7 ? 1 : 0);  /* 0x100cea280 */
    if (((*(uint32_t *)(t_a078 + 0x20)) > a7 ) goto L_100cea2d8;  /* 0x100cea290 */
    goto L_100cea2b8;  /* 0x100cea290 */
    *(uint64_t *)(t_a078 + 0x18) = a6;  /* 0x100cea294 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(t_a078 + 0x20)) > a7 ? 1 : 0);  /* 0x100cea2a4 */
    if (((*(uint32_t *)(t_a078 + 0x20)) > a7 ) goto L_100cea2d8;  /* 0x100cea2b4 */
    goto L_100cea2b8;  /* 0x100cea2b4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(t_a078 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100cea2c4 */
    if (((*(uint32_t *)(t_a078 + 0x4)) == 0x0 ) goto L_100cea2d8;  /* 0x100cea2d4 */
    goto L_100cea2dc;  /* 0x100cea2d4 */
    *(uint64_t *)(t_a078 + 0x20) = a7;  /* 0x100cea2d8 */
    *(uint64_t *)(t_a078 + 0x4) = 0x1;  /* 0x100cea2e0 */
    return t_a078;  /* 0x100cea2e8 */
}

// ---- 0x100cea2ec..0x100ceb62c (1232 insns) ----
uint64_t sub_100cea2ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x920];
    uint64_t t_a69c;
    uint64_t t_a6dc;
    uint64_t t_a6f4;
    uint64_t t_a744;
    uint64_t t_a908;
    uint64_t t_aa50;
    uint64_t t_ab9c;
    uint64_t t_abcc;
    uint64_t t_abd4;
    uint64_t t_abdc;
    uint64_t t_accc;
    uint64_t t_aff8;
    uint64_t t_b258;
    uint64_t t_b34c;
    uint64_t t_b354;
    uint64_t t_b360;
    uint64_t t_b364;
    uint64_t v0_acc8;
    uint64_t v10_b228;
    uint64_t v11_ac9c;
    uint64_t v11_b3d0;
    uint64_t v12_b56c;
    uint64_t v13_ad14;
    uint64_t v13_b39c;
    uint64_t v14_b314;
    uint64_t v14_b4a4;
    uint64_t v15_b418;
    uint64_t v19_ac64;
    uint64_t v8_a894;
    uint64_t v8_ab2c;
    uint64_t v8_b1c0;
    uint64_t v8_b1dc;
    uint64_t v9_ab30;
L_100cea2ec:;
    *(uint64_t *)(frame + 0x508) = 0x101d7d0f0;  /* 0x100cea334 */
    *(uint64_t *)(frame + 0x504) = ((*(uint32_t *)(a0 + 0x4c)) == 0x0 ? 1 : 0);  /* 0x100cea344 */
    *(uint64_t *)(frame + 0x478) = 0x101d7d100;  /* 0x100cea358 */
    *(uint64_t *)(frame + 0x468) = 0x101d7d110;  /* 0x100cea364 */
    *(uint64_t *)(frame + 0x458) = 0x101d7d120;  /* 0x100cea370 */
    *(uint64_t *)(frame + 0x448) = 0x101d6cae0;  /* 0x100cea37c */
    *(uint64_t *)(frame + 0x444) = 0xdad;  /* 0x100cea384 */
    *(uint64_t *)(frame + 0x438) = 0x101d7d130;  /* 0x100cea390 */
    *(uint64_t *)(frame + 0x428) = 0x101d7d140;  /* 0x100cea39c */
    *(uint64_t *)(frame + 0x418) = 0x101d6cae0;  /* 0x100cea3a0 */
    *(uint64_t *)(frame + 0x414) = 0xdb1;  /* 0x100cea3a8 */
    *(uint64_t *)(frame + 0x408) = 0x101d6cae0;  /* 0x100cea3ac */
    *(uint64_t *)(frame + 0x404) = 0xdb1;  /* 0x100cea3b0 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d7d150;  /* 0x100cea3bc */
    *(uint64_t *)(frame + 0x3e8) = 0x101d6cae0;  /* 0x100cea3c0 */
    *(uint64_t *)(frame + 0x3e4) = 0xdb3;  /* 0x100cea3c8 */
    *(uint64_t *)(frame + 0x3d8) = 0x101d7d160;  /* 0x100cea3d4 */
    *(uint64_t *)(frame + 0x3c8) = 0x101d6cae0;  /* 0x100cea3d8 */
    *(uint64_t *)(frame + 0x3c4) = 0xdb7;  /* 0x100cea3e0 */
    *(uint64_t *)(frame + 0x3b8) = 0x101d7d170;  /* 0x100cea3ec */
    *(uint64_t *)(frame + 0x3a8) = 0x101d6cae0;  /* 0x100cea3f0 */
    *(uint64_t *)(frame + 0x3a4) = 0xdb7;  /* 0x100cea3f4 */
    *(uint64_t *)(frame + 0x398) = 0x101d7d180;  /* 0x100cea400 */
    *(uint64_t *)(frame + 0x388) = 0x101d6cae0;  /* 0x100cea404 */
    *(uint64_t *)(frame + 0x384) = 0xdb9;  /* 0x100cea40c */
    *(uint64_t *)(frame + 0x378) = 0x101d7d190;  /* 0x100cea418 */
    *(uint64_t *)(frame + 0x368) = 0x101d6cae0;  /* 0x100cea41c */
    *(uint64_t *)(frame + 0x364) = 0xdbd;  /* 0x100cea424 */
    *(uint64_t *)(frame + 0x358) = 0x101d7d1a0;  /* 0x100cea430 */
    *(uint64_t *)(frame + 0x348) = 0x101d6cae0;  /* 0x100cea434 */
    *(uint64_t *)(frame + 0x344) = 0xdbd;  /* 0x100cea438 */
    *(uint64_t *)(frame + 0x338) = 0x101d7d1b0;  /* 0x100cea444 */
    *(uint64_t *)(frame + 0x328) = 0x101d7d1c0;  /* 0x100cea450 */
    *(uint64_t *)(frame + 0x318) = 0x101d7d1d0;  /* 0x100cea45c */
    *(uint64_t *)(frame + 0x308) = 0x101d6cae0;  /* 0x100cea460 */
    *(uint64_t *)(frame + 0x304) = 0xdc1;  /* 0x100cea468 */
    *(uint64_t *)(frame + 0x2f8) = 0x101d7d1e0;  /* 0x100cea474 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d7d1f0;  /* 0x100cea480 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d6cae0;  /* 0x100cea484 */
    *(uint64_t *)(frame + 0x2d4) = 0xdc5;  /* 0x100cea48c */
    *(uint64_t *)(frame + 0x2c8) = 0x101d6cae0;  /* 0x100cea490 */
    *(uint64_t *)(frame + 0x2c4) = 0xdc5;  /* 0x100cea494 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d6cae0;  /* 0x100cea498 */
    *(uint64_t *)(frame + 0x2a8) = 0x101d7d200;  /* 0x100cea4a8 */
    *(uint64_t *)(frame + 0x2b4) = 0xdcd;  /* 0x100cea4b4 */
    *(uint64_t *)(frame + 0x298) = 0x101d7d210;  /* 0x100cea4b8 */
    *(uint64_t *)(frame + 0x288) = 0x101d6cae0;  /* 0x100cea4bc */
    *(uint64_t *)(frame + 0x284) = 0xdcd;  /* 0x100cea4c0 */
    *(uint64_t *)(frame + 0x278) = 0x101d7d220;  /* 0x100cea4cc */
    *(uint64_t *)(frame + 0x268) = 0x101d6cae0;  /* 0x100cea4d0 */
    *(uint64_t *)(frame + 0x264) = 0xdcc;  /* 0x100cea4d8 */
    *(uint64_t *)(frame + 0x258) = 0x101d6cae0;  /* 0x100cea4dc */
    *(uint64_t *)(frame + 0x254) = 0xdcc;  /* 0x100cea4e0 */
    *(uint64_t *)(frame + 0x248) = 0x101d6cae0;  /* 0x100cea4e4 */
    *(uint64_t *)(frame + 0x244) = 0xdcd;  /* 0x100cea4e8 */
    *(uint64_t *)(frame + 0x238) = 0x101d7d230;  /* 0x100cea4f4 */
    *(uint64_t *)(frame + 0x228) = 0x101d6cae0;  /* 0x100cea4f8 */
    *(uint64_t *)(frame + 0x224) = 0xde9;  /* 0x100cea500 */
    *(uint64_t *)(frame + 0x218) = 0x101d7d240;  /* 0x100cea50c */
    *(uint64_t *)(frame + 0x208) = 0x101d6cae0;  /* 0x100cea510 */
    *(uint64_t *)(frame + 0x204) = 0xdd1;  /* 0x100cea518 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d7d250;  /* 0x100cea52c */
    *(uint64_t *)(frame + 0x1e8) = 0x101d7d260;  /* 0x100cea530 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d6cae0;  /* 0x100cea534 */
    *(uint64_t *)(frame + 0x1d4) = 0xdd6;  /* 0x100cea53c */
    *(uint64_t *)(frame + 0x1c8) = 0x101d6cae0;  /* 0x100cea540 */
    *(uint64_t *)(frame + 0x1c4) = 0xdd6;  /* 0x100cea544 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d7d270;  /* 0x100cea550 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d6cae0;  /* 0x100cea554 */
    *(uint64_t *)(frame + 0x1a4) = 0xddc;  /* 0x100cea55c */
    *(uint64_t *)(frame + 0x198) = 0x101d7d280;  /* 0x100cea568 */
    *(uint64_t *)(frame + 0x188) = 0x101d6cae0;  /* 0x100cea56c */
    *(uint64_t *)(frame + 0x184) = 0xddc;  /* 0x100cea570 */
    *(uint64_t *)(frame + 0x178) = 0x101d7d290;  /* 0x100cea57c */
    *(uint64_t *)(frame + 0x168) = 0x101d6cae0;  /* 0x100cea580 */
    *(uint64_t *)(frame + 0x164) = 0xddc;  /* 0x100cea58c */
    *(uint64_t *)(frame + 0x158) = 0x101d7d2a0;  /* 0x100cea590 */
    *(uint64_t *)(frame + 0x148) = 0x101d6cae0;  /* 0x100cea594 */
    *(uint64_t *)(frame + 0x144) = 0xdde;  /* 0x100cea5a4 */
    *(uint64_t *)(frame + 0x138) = 0x101d7d2b0;  /* 0x100cea5a8 */
    *(uint64_t *)(frame + 0x128) = 0x101d7d2c0;  /* 0x100cea5bc */
    *(uint64_t *)(frame + 0x118) = 0x101d7d2d0;  /* 0x100cea5c0 */
    *(uint64_t *)(frame + 0x108) = 0x101d6cae0;  /* 0x100cea5c4 */
    *(uint64_t *)(frame + 0x104) = 0xde8;  /* 0x100cea5d4 */
    *(uint64_t *)(frame + 0xf8) = 0x101d7d2e0;  /* 0x100cea5d8 */
    *(uint64_t *)(frame + 0xe8) = 0x101d6cae0;  /* 0x100cea5dc */
    *(uint64_t *)(frame + 0xe4) = 0xde5;  /* 0x100cea5ec */
    *(uint64_t *)(frame + 0xd8) = 0x101d7d2f0;  /* 0x100cea5f0 */
    *(uint64_t *)(frame + 0xc8) = 0x101d6cae0;  /* 0x100cea5f4 */
    *(uint64_t *)(frame + 0xc4) = 0xde6;  /* 0x100cea5fc */
    *(uint64_t *)(frame + 0xb8) = 0x101d6cae0;  /* 0x100cea600 */
    *(uint64_t *)(frame + 0xb4) = 0xde7;  /* 0x100cea608 */
    *(uint64_t *)(frame + 0xa8) = 0x101d7d300;  /* 0x100cea614 */
    *(uint64_t *)(frame + 0x98) = 0x101d6cae0;  /* 0x100cea618 */
    *(uint64_t *)(frame + 0x94) = 0xdf0;  /* 0x100cea620 */
    *(uint64_t *)(frame + 0x88) = 0x101d6cae0;  /* 0x100cea624 */
    *(uint64_t *)(frame + 0x84) = 0xdf0;  /* 0x100cea628 */
    *(uint64_t *)(frame + 0x78) = 0x101d7d310;  /* 0x100cea634 */
    *(uint64_t *)(frame + 0x68) = 0x101d7d320;  /* 0x100cea640 */
    *(uint64_t *)(frame + 0x58) = 0x101d7d330;  /* 0x100cea64c */
    *(uint64_t *)(frame + 0x48) = 0x101d6cae0;  /* 0x100cea650 */
    *(uint64_t *)(frame + 0x44) = 0xdef;  /* 0x100cea658 */
    *(uint64_t *)(frame + 0x38) = 0x101d6cae0;  /* 0x100cea65c */
    *(uint64_t *)(frame + 0x34) = 0xdf0;  /* 0x100cea660 */
    if (((*(uint32_t *)(a0 + 0x4c)) == 0x0 ) goto L_100cea738;  /* 0x100cea668 */
    goto L_100cea66c;  /* 0x100cea668 */
    /* 0x100cea66c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x4f0) = 0;  /* 0x100cea670 */
    *(uint64_t *)(frame + 0x4d0) = q0;  /* 0x100cea674 */
    *(uint64_t *)(frame + 0x4d8) = q0;  /* 0x100cea674 */
    *(uint64_t *)(frame + 0x4c0) = q0;  /* 0x100cea678 */
    *(uint64_t *)(frame + 0x4c0) = 0x1;  /* 0x100cea680 */
    *(uint64_t *)(frame + 0x4b0) = 0;  /* 0x100cea684 */
    *(uint64_t *)(frame + 0x490) = q0;  /* 0x100cea688 */
    *(uint64_t *)(frame + 0x498) = q0;  /* 0x100cea688 */
    *(uint64_t *)(frame + 0x480) = q0;  /* 0x100cea68c */
    uint64_t t_a69c = sub_100ce7bf0(a0, a1, frame + 0x4c0, a3, a4, a5);  /* 0x100cea69c */
    *(uint64_t *)(frame + 0x74) = (t_a69c == 0x0 ? 1 : 0);  /* 0x100cea6a8 */
    if ((t_a69c == 0x0 ) goto L_100ceac44;  /* 0x100cea6b8 */
    goto L_100cea6bc;  /* 0x100cea6b8 */
    /* 0x100cea6d8: smaddl x0, w10, w9, x8 */
    uint64_t t_a6dc = sub_100d7dc8c(t_a69c, a1, frame + 0x4c0, a3, a4, a5);  /* 0x100cea6dc */
    *(uint64_t *)(a2) = t_a6dc;  /* 0x100cea6e0 */
    *(uint64_t *)(frame + 0x4a8) = t_a6dc;  /* 0x100cea6e4 */
    uint64_t t_a6f4 = sub_100ce7bf0(a0, a1, frame + 0x480, a3, a4, a5);  /* 0x100cea6f4 */
    *(uint64_t *)(frame + 0x64) = (t_a6f4 == 0x0 ? 1 : 0);  /* 0x100cea700 */
    if ((t_a6f4 == 0x0 ) goto L_100ceac44;  /* 0x100cea710 */
    goto L_100cea714;  /* 0x100cea710 */
    *(uint64_t *)(frame + 0x54) = 0x1;  /* 0x100cea720 */
    goto L_100cea734;  /* dispatch[1] */  /* 0x100cea730 */
    goto L_100ceb268;  /* 0x100cea734 */
L_100cea738:;
    uint64_t t_a744 = sub_100ce7a5c(a0, a1, frame + 0x480, a3, a4, a5);  /* 0x100cea744 */
    *(uint64_t *)(a2) = 0;  /* 0x100cea74c */
    *(uint64_t *)(frame + 0x474) = t_a744 >> 0x1f;  /* 0x100cea754 */
    goto *(dispatch_101d7d100[t_a744 >> 0x1f]);  /* table 101d7d100, 64 entries; first: 0x100cea768, 0x100ceb268, 0x100cea794, 0x100ceac50, 0x100ceacf0, 0x100ceb268 ... */  /* 0x100cea764 */
    *(uint64_t *)(frame + 0x464) = ((*(uint16_t *)(x19 + t_a744)) >> 0x10 > 0x0 ? 1 : 0);  /* 0x100cea780 */
    if (((*(uint16_t *)(x19 + t_a744)) >> 0x10 > 0x0 ) goto L_100ceac50;  /* 0x100cea790 */
    goto L_100cea794;  /* 0x100cea790 */
    *(uint64_t *)(frame + 0x214) = (*(uint16_t *)(x19 + t_a744)) >> 0x10 ubfx 0xf;  /* 0x100cea7a4 */
    goto *(dispatch_101d7d240[(*(uint16_t *)(x19 + t_a744)) >> 0x10 ubfx 0xf]);  /* table 101d7d240, 64 entries; first: 0x100ceb260, 0x100cea7b8, 0x100cea7f0, 0x100ceb360, 0x100cea810, 0x100cea8b0 ... */  /* 0x100cea7b4 */
    *(uint64_t *)(frame + 0x4c0) = 0;  /* 0x100cea7c4 */
    *(uint64_t *)(frame + 0x1f4) = ((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x2 ? 1 : 0);  /* 0x100cea7dc */
    if (((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x2 ) goto L_100ceb360;  /* 0x100cea7ec */
    goto L_100cea7f0;  /* 0x100cea7ec */
    *(uint64_t *)(frame + 0x1e4) = ((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x1 ? 1 : 0);  /* 0x100cea7fc */
    if (((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x1 ) goto L_100cea8b0;  /* 0x100cea80c */
    goto L_100cea810;  /* 0x100cea80c */
    /* 0x100cea81c: scvtf s8, w8 */
    /* 0x100cea82c: scvtf s9, w8 */
    *(uint64_t *)(frame + 0x1b4) = ((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x8 ? 1 : 0);  /* 0x100cea840 */
    if (((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x8 ) goto L_100cea854;  /* 0x100cea850 */
    goto L_100cea8e4;  /* 0x100cea850 */
    *(uint64_t *)(frame + 0x194) = ((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x40 ? 1 : 0);  /* 0x100cea85c */
    if (((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x40 ) goto L_100ceaaf0;  /* 0x100cea86c */
    goto L_100cea870;  /* 0x100cea86c */
    /* 0x100cea87c: scvtf s12, w8, #0xe */
    uint64_t v8_a894 = (*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x3)) | (*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x2)) & ~ (*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x3)) & ~ (*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x2));  /* 0x100cea894 */
    /* 0x100cea89c: scvtf s11, w8, #0xe */
    /* 0x100cea8a4: movi d10, #0000000000000000 */
    /* 0x100cea8a8: movi d13, #0000000000000000 */
    goto L_100cea900;  /* 0x100cea8ac */
L_100cea8b0:;
    /* 0x100cea8b4: scvtf s8, w8 */
    /* 0x100cea8bc: scvtf s9, w8 */
    *(uint64_t *)(frame + 0x1b4) = ((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x8 ? 1 : 0);  /* 0x100cea8d0 */
    if (((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x8 ) goto L_100cea854;  /* 0x100cea8e0 */
    goto L_100cea8e4;  /* 0x100cea8e0 */
    /* 0x100cea8f0: scvtf s11, w8, #0xe */
    /* 0x100cea8f4: movi d10, #0000000000000000 */
    /* 0x100cea8f8: movi d13, #0000000000000000 */
    /* 0x100cea8fc: fmov s12, s11 */
L_100cea900:;
    uint64_t t_a908 = sub_100cea2ec(a0, *(uint16_t *)((x19 + t_a744) + 0xa + 0x2), frame + 0x4c0, a3, a4, a5);  /* 0x100cea908 */
    *(uint64_t *)(frame + 0x154) = (t_a908 > 0x0 ? 1 : 0);  /* 0x100cea914 */
    if ((t_a908 > 0x0 ) goto L_100cea94c;  /* 0x100cea924 */
    goto L_100cea928;  /* 0x100cea924 */
    *(uint64_t *)(frame + 0xa4) = ((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x20 ? 1 : 0);  /* 0x100cea930 */
    if (((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x20 ) goto L_100ceb260;  /* 0x100cea948 */
    goto L_100ceabfc;  /* 0x100cea948 */
    /* 0x100cea950: fmul s0, s13, s13 */
    /* 0x100cea954: fmadd s0, s12, s12, s0 */
    /* 0x100cea958: fsqrt s0, s0 */
    /* 0x100cea95c: fmul s1, s11, s11 */
    /* 0x100cea960: fmadd s1, s10, s10, s1 */
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x100cea970 */
    /* 0x100cea978: fsqrt s1, s1 */
L_100cea97c:;
    /* 0x100cea984: scvtf s2, w11 */
    /* 0x100cea988: scvtf s3, w12 */
    /* 0x100cea98c: fmul s4, s10, s3 */
    /* 0x100cea990: fmadd s4, s12, s2, s4 */
    /* 0x100cea994: fadd s4, s8, s4 */
    /* 0x100cea998: fmul s4, s0, s4 */
    /* 0x100cea99c: fcvtzs w11, s4 */
    *(uint64_t *)(0x4 + -0x4) = *(int16_t *)(0x4 + -0x4);  /* 0x100cea9a0 */
    /* 0x100cea9a4: fmul s3, s11, s3 */
    /* 0x100cea9a8: fmadd s2, s13, s2, s3 */
    /* 0x100cea9ac: fadd s2, s9, s2 */
    /* 0x100cea9b0: fmul s2, s1, s2 */
    /* 0x100cea9b4: fcvtzs w11, s2 */
    *(uint64_t *)(0x4 + -0x2) = *(int16_t *)(0x4 + -0x4);  /* 0x100cea9b8 */
    /* 0x100cea9c4: scvtf s2, w11 */
    /* 0x100cea9c8: scvtf s3, w12 */
    /* 0x100cea9cc: fmul s4, s10, s3 */
    /* 0x100cea9d0: fmadd s4, s12, s2, s4 */
    /* 0x100cea9d4: fadd s4, s8, s4 */
    /* 0x100cea9d8: fmul s4, s0, s4 */
    /* 0x100cea9dc: fcvtzs w11, s4 */
    *(uint16_t *)(0x4) = *(int16_t *)(0x4);  /* 0x100cea9e0 */
    /* 0x100cea9e4: fmul s3, s11, s3 */
    /* 0x100cea9e8: fmadd s2, s13, s2, s3 */
    /* 0x100cea9ec: fadd s2, s9, s2 */
    /* 0x100cea9f0: fmul s2, s1, s2 */
    /* 0x100cea9f4: fcvtzs w11, s2 */
    *(uint16_t *)(0x4 + 0x2) = *(int16_t *)(0x4);  /* 0x100cea9f8 */
    *(uint64_t *)(frame + 0x134) = ((t_a908 - 0x1) == 0x0 ? 1 : 0);  /* 0x100ceaa04 */
    if (((t_a908 - 0x1) == 0x0 ) goto L_100ceaa28;  /* 0x100ceaa14 */
    goto L_100ceaa18;  /* 0x100ceaa14 */
    goto L_100cea97c;  /* 0x100ceaa24 */
L_100ceaa28:;
    /* 0x100ceaa4c: umaddl x0, w10, w9, x8 */
    uint64_t t_aa50 = sub_100d7dc8c(t_a908, *(uint16_t *)((x19 + t_a744) + 0xa + 0x2), frame + 0x4c0, a3, a4, a5);  /* 0x100ceaa50 */
    *(uint64_t *)(frame + 0x124) = (t_aa50 == 0x0 ? 1 : 0);  /* 0x100ceaa5c */
    if ((t_aa50 == 0x0 ) goto L_100ceb32c;  /* 0x100ceaa6c */
    goto L_100ceaa70;  /* 0x100ceaa6c */
    /* 0x100ceaa78: ccmp x22, #0, #4, gt */
    *(uint64_t *)(frame + 0xf4) = 0x0;  /* 0x100ceaa84 */
    goto L_100ceaa98;  /* dispatch[0] */  /* 0x100ceaa94 */
    /* 0x100ceaaa8: umaddl x0, w28, w8, x20 */
    /* 0x100ceaac4: umaddl x2, w10, w9, x8 */
    _memcpy(t_aa50, t_a908, frame + 0x4c0);  /* 0x100ceaad0 */
    *(uint64_t *)(frame + 0xd4) = 0x0;  /* 0x100ceaad4 */
    goto L_100ceabd8;  /* dispatch[0] */  /* 0x100ceaaec */
    *(uint64_t *)(frame + 0x174) = (*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) >> 0x7 ^ 0x1;  /* 0x100ceaaf8 */
    goto *(dispatch_101d7d290[(*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) >> 0x7 ^ 0x1]);  /* table 101d7d290, 64 entries; first: 0x100ceab0c, 0x100ceac30, 0x100cea928, 0x100cea94c, 0x100ceaa18, 0x100ceaa28 ... */  /* 0x100ceab08 */
    uint64_t v8_ab2c = (0xe670 & ~ (*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6))) | (0x1900 & (*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6)));  /* 0x100ceab2c */
    uint64_t v9_ab30 = (0xe670 & ~ (*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6 + 0x1))) | (*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6 + 0x1)) & 0xffffff8f;  /* 0x100ceab30 */
    /* 0x100ceab3c: scvtf s12, w8, #0xe */
    /* 0x100ceab4c: scvtf s13, w8, #0xe */
    /* 0x100ceab5c: scvtf s10, w8, #0xe */
    /* 0x100ceab6c: scvtf s11, w8, #0xe */
    goto L_100cea900;  /* 0x100ceab74 */
L_100ceab78:;
    /* 0x100ceab90: umaddl x2, w10, w9, x8 */
    uint64_t t_ab9c = (uint64_t)_memcpy(t_aa50, 0x0, frame + 0x4c0);  /* 0x100ceab9c */
    /* 0x100ceaba4: umaddl x0, w28, w8, x20 */
    /* 0x100ceabc0: umaddl x2, w10, w9, x8 */
    uint64_t t_abcc = (uint64_t)_memcpy(t_ab9c, t_a908, frame + 0x4c0);  /* 0x100ceabcc */
    uint64_t t_abd4 = sub_100d7dea4(0x0, t_a908, frame + 0x4c0, a3, a4, a5);  /* 0x100ceabd4 */
    uint64_t t_abdc = sub_100d7dea4(t_a908, t_a908, frame + 0x4c0, a3, a4, a5);  /* 0x100ceabdc */
    *(uint64_t *)(frame + 0xa4) = ((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x20 ? 1 : 0);  /* 0x100ceabe8 */
    if (((*(uint8_t *)((x19 + t_a744) + 0xa + 0x1)) == 0x20 ) goto L_100ceb260;  /* 0x100ceabf8 */
    goto L_100ceabfc;  /* 0x100ceabf8 */
    *(uint64_t *)(frame + 0x4c0) = 0;  /* 0x100ceabfc */
    *(uint64_t *)(frame + 0x1f4) = ((*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6 + 0x8 + 0x1)) == 0x2 ? 1 : 0);  /* 0x100ceac14 */
    if (((*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6 + 0x8 + 0x1)) == 0x2 ) goto L_100ceb360;  /* 0x100ceac2c */
    goto L_100cea7f0;  /* 0x100ceac2c */
    /* 0x100ceac30: movi d10, #0000000000000000 */
    /* 0x100ceac34: fmov s11, #1.00000000 */
    /* 0x100ceac38: movi d13, #0000000000000000 */
    /* 0x100ceac3c: fmov s12, #1.00000000 */
    goto L_100cea900;  /* 0x100ceac40 */
L_100ceac44:;
    *(uint64_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6 + 0x8) = 0;  /* 0x100ceac48 */
    goto L_100ceb268;  /* 0x100ceac4c */
L_100ceac50:;
    *(uint64_t *)(frame + 0x18) = 0xa4a0;  /* 0x100ceac60 */
    *(uint64_t *)(frame + 0x20) = (dispatch_table_101d7d250[((*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6 + 0x8 + 0x1)) == 0x2 ? 1 : 0)]) + 0xa;  /* 0x100ceac60 */
    uint64_t v19_ac64 = (dispatch_table_101d7d250[((*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6 + 0x8 + 0x1)) == 0x2 ? 1 : 0)]) + 0xa + 0x101d7d250;  /* 0x100ceac64 */
    uint64_t v11_ac9c = (0x12bce177 & ~ (*(uint8_t *)(v19_ac64 + -0x2))) | (*(uint8_t *)(v19_ac64 + -0x2)) << 0x8 & ~ 0x12bce177 ^ (0x12bce177 & ~ (*(uint8_t *)(v19_ac64 + -0x1))) | (*(uint8_t *)(v19_ac64 + -0x1)) & ~ 0x12bce177;  /* 0x100ceac9c */
    *(uint64_t *)(frame + 0x14) = v11_ac9c;  /* 0x100ceacbc */
    uint64_t v0_acc8 = (0xd66a03dc & ~ 0x1a4a0) | (0xa4a0 & ~ 0xd66a03dc) ^ 0xd66a03dd + v11_ac9c << 0x4 - (0xd66a03dc & ~ 0x1a4a0) | (0xa4a0 & ~ 0xd66a03dc) ^ 0xd66a03dd + v11_ac9c;  /* 0x100ceacc8 */
    uint64_t t_accc = sub_100d7dc8c(v0_acc8, *(uint16_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6 + 0x8 + 0x2), frame + 0x4c0, a3, a4, a5);  /* 0x100ceaccc */
    *(uint64_t *)(frame + 0x454) = (t_accc == 0x0 ? 1 : 0);  /* 0x100ceacdc */
    if ((t_accc == 0x0 ) goto L_100ceb268;  /* 0x100ceacec */
    goto L_100ceacf0;  /* 0x100ceacec */
    uint64_t v13_ad14 = (*(uint8_t *)(v19_ac64 + -0x2)) << 0x8 & ~ (*(uint8_t *)(v19_ac64 + -0x1)) | ~ (*(uint8_t *)(v19_ac64 + -0x2)) << 0x8 | (*(uint8_t *)(v19_ac64 + -0x1));  /* 0x100cead14 */
    *(uint64_t *)(frame + 0x434) = 0x0;  /* 0x100cead20 */
    goto L_100ceb368;  /* dispatch[0] */  /* 0x100cead40 */
    *(uint64_t *)(frame + 0x424) = 0x0;  /* 0x100cead54 */
    goto L_100cead68;  /* dispatch[0] */  /* 0x100cead64 */
    *(uint8_t *)((v19_ac64 + 0x0) madd 0xe + 0xc) = 0x0;  /* 0x100cead7c */
    *(uint64_t *)(frame + 0x3f4) = (0x1 == v13_ad14 ? 1 : 0);  /* 0x100cead94 */
    if ((0x1 == v13_ad14 ) goto L_100ceade8;  /* 0x100ceada4 */
    goto L_100ceb3a8;  /* 0x100ceada4 */
    *(uint8_t *)((v19_ac64 + 0x1) madd 0xe + 0xc) = 0x0;  /* 0x100ceadb8 */
    *(uint64_t *)(frame + 0x3f4) = (0x1 == v13_ad14 ? 1 : 0);  /* 0x100ceadd0 */
    if ((0x1 == v13_ad14 ) goto L_100ceade8;  /* 0x100ceade4 */
    goto L_100ceb3a8;  /* 0x100ceade4 */
    /* 0x100ceadf4: umaddl x12, w19, w12, x20 */
    *(uint64_t *)(frame + 0x3d4) = ((*(uint8_t *)(0xe + 0xc)) | 0x2 == (*(uint8_t *)(0xe + 0xc)) ^ 0xfffffffd ? 1 : 0);  /* 0x100ceae10 */
    if (((*(uint8_t *)(0xe + 0xc)) | 0x2 == (*(uint8_t *)(0xe + 0xc)) ^ 0xfffffffd ) goto L_100ceae24;  /* 0x100ceae20 */
    goto L_100ceb3c4;  /* 0x100ceae20 */
    *(uint64_t *)(frame + 0x3b4) = ((*(uint8_t *)(0xe + 0xc)) == 0x10 ? 1 : 0);  /* 0x100ceae2c */
    if (((*(uint8_t *)(0xe + 0xc)) == 0x10 ) goto L_100ceb298;  /* 0x100ceae3c */
    goto L_100ceae40;  /* 0x100ceae3c */
    *(uint64_t *)(frame + 0x394) = ((v13_ad14 - 0x1) == 0x0 ? 1 : 0);  /* 0x100ceae50 */
    if (((v13_ad14 - 0x1) == 0x0 ) goto L_100ceae68;  /* 0x100ceae64 */
    goto L_100ceb3fc;  /* 0x100ceae64 */
    /* 0x100ceae80: umaddl x13, w19, w10, x20 */
    *(uint64_t *)(frame + 0x374) = ((*(uint8_t *)(0x0 + 0xc)) == 0x4 ? 1 : 0);  /* 0x100ceae98 */
    if (((*(uint8_t *)(0x0 + 0xc)) == 0x4 ) goto L_100ceaeac;  /* 0x100ceaea8 */
    goto L_100ceb44c;  /* 0x100ceaea8 */
    *(uint64_t *)(frame + 0x354) = ((*(uint8_t *)(0x0 + 0xc)) == 0x20 ? 1 : 0);  /* 0x100ceaeb4 */
    if (((*(uint8_t *)(0x0 + 0xc)) == 0x20 ) goto L_100ceb2cc;  /* 0x100ceaec4 */
    goto L_100ceaec8;  /* 0x100ceaec4 */
    *(uint16_t *)(0x0 + 0x2) = 0x0;  /* 0x100ceaef8 */
    *(uint64_t *)(frame + 0x334) = (0x1 == v13_ad14 ? 1 : 0);  /* 0x100ceaf08 */
    if ((0x1 == v13_ad14 ) goto L_100ceaf1c;  /* 0x100ceaf18 */
    goto L_100ceb424;  /* 0x100ceaf18 */
    /* 0x100ceaf2c: smaddl x28, w8, w9, x20 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x100ceaf44 */
    goto L_100ceafbc;  /* dispatch[1] */  /* 0x100ceaf54 */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint8_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0xc)) == 0x1 ? 1 : 0);  /* 0x100ceaf60 */
    if (((*(uint8_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0xc)) == 0x1 ) goto L_100ceb050;  /* 0x100ceaf70 */
    goto L_100ceaf74;  /* 0x100ceaf70 */
    /* 0x100ceaf88: smaddl x9, w1, w9, x20 */
    *(uint64_t *)(frame + 0x274) = 0x1;  /* 0x100ceaf8c */
    goto L_100ceb140;  /* dispatch[1] */  /* 0x100ceaf9c */
    *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceafa4 */
    *(uint16_t *)(0xe) = (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0))) & 0xffff;  /* 0x100ceafa8 */
    *(uint16_t *)(0xe + 0x2) = (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) & 0xffff;  /* 0x100ceafac */
    *(uint16_t *)(0xe + 0x4) = 0x0;  /* 0x100ceafb0 */
    goto L_100ceb158;  /* 0x100ceafb8 */
L_100ceafbc:;
    *(uint64_t *)(frame + 0x314) = 0x1;  /* 0x100ceafc4 */
    goto L_100ceb0d8;  /* dispatch[1] */  /* 0x100ceafd4 */
    *(uint64_t *)(frame + 0x28) = 0x0;  /* 0x100ceafd8 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100ceafdc */
    *(uint64_t *)(frame + 0x8) = 0x0;  /* 0x100ceafdc */
    uint64_t t_aff8 = sub_100ceb4bc(t_accc, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceaff8 */
    *(uint64_t *)(frame + 0x2f4) = 0x1;  /* 0x100ceb030 */
    goto L_100ceb100;  /* dispatch[1] */  /* 0x100ceb040 */
    goto L_100ceb1ec;  /* 0x100ceb04c */
L_100ceb050:;
    *(uint64_t *)(frame + 0x294) = 0x1;  /* 0x100ceb058 */
    goto L_100ceb188;  /* dispatch[1] */  /* 0x100ceb068 */
    /* 0x100ceb070: smaddl x8, w1, w8, x20 */
    *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceb094 */
    *(uint16_t *)(0xe) = (0x0 & (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0)))) + (0x0 | (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0)))) >> 0x1;  /* 0x100ceb098 */
    *(uint16_t *)(0xe + 0x2) = (t_aff8 + (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2))) >> 0x1;  /* 0x100ceb09c */
    *(uint16_t *)(0xe + 0x4) = 0x0;  /* 0x100ceb0a0 */
    *(uint16_t *)(0xe + 0x6) = t_aff8;  /* 0x100ceb0a4 */
    *(uint64_t *)(frame + 0x234) = (0x0 < v11_ac9c ? 1 : 0);  /* 0x100ceb0c0 */
    if ((0x0 < v11_ac9c ) goto L_100ceaf1c;  /* 0x100ceb0d4 */
    goto L_100ceb24c;  /* 0x100ceb0d4 */
    *(uint64_t *)(frame + 0x28) = *(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2);  /* 0x100ceb0d8 */
    *(uint64_t *)(frame + 0x2f4) = (0x0 == v11_ac9c ? 1 : 0);  /* 0x100ceb0e8 */
    if ((0x0 == v11_ac9c ) goto L_100ceb100;  /* 0x100ceb0fc */
    goto L_100ceb044;  /* 0x100ceb0fc */
    *(uint64_t *)(frame + 0x2e4) = ((*(uint8_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x1a)) ^ 0x1 | 0xfe == 0xff ? 1 : 0);  /* 0x100ceb118 */
    if (((*(uint8_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x1a)) ^ 0x1 | 0xfe == 0xff ) goto L_100ceb1b8;  /* 0x100ceb128 */
    goto L_100ceb12c;  /* 0x100ceb128 */
    goto L_100ceb1e4;  /* 0x100ceb13c */
L_100ceb140:;
    *(uint8_t *)(0x1 + 0xc) = 0x2;  /* 0x100ceb148 */
    *(uint16_t *)(0x1) = 0x1;  /* 0x100ceb14c */
    *(uint16_t *)(0x1 + 0x2) = dispatch_table_101d7d230[(0x0 < v11_ac9c ? 1 : 0)];  /* 0x100ceb150 */
    *(uint16_t *)(0x1 + 0x4) = 0;  /* 0x100ceb154 */
L_100ceb158:;
    *(uint16_t *)(0x1 + 0x6) = 0x0;  /* 0x100ceb160 */
    *(uint64_t *)(frame + 0x234) = (0x2 < v11_ac9c ? 1 : 0);  /* 0x100ceb174 */
    if ((0x2 < v11_ac9c ) goto L_100ceaf1c;  /* 0x100ceb184 */
    goto L_100ceb24c;  /* 0x100ceb184 */
    *(uint64_t *)(frame + 0x234) = (0x3 < v11_ac9c ? 1 : 0);  /* 0x100ceb1a0 */
    if ((0x3 < v11_ac9c ) goto L_100ceaf1c;  /* 0x100ceb1b4 */
    goto L_100ceb24c;  /* 0x100ceb1b4 */
    uint64_t v8_b1c0 = (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0xe)) & (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0))) + (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0xe)) | (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0)));  /* 0x100ceb1c0 */
    uint64_t v8_b1dc = (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) - 0x9a88bd7d + (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x10)) + 0x9a88bd7d;  /* 0x100ceb1dc */
L_100ceb1e4:;
L_100ceb1ec:;
    /* 0x100ceb1f8: smaddl x9, w0, w9, x20 */
    *(uint8_t *)(0xe + 0xc) = 0x1;  /* 0x100ceb200 */
    *(uint16_t *)(0xe) = v8_b1c0 >> 0x1;  /* 0x100ceb204 */
    *(uint16_t *)(0xe + 0x2) = v8_b1dc >> 0x1;  /* 0x100ceb208 */
    *(uint64_t *)(0xe + 0x4) = 0;  /* 0x100ceb20c */
    *(uint64_t *)(frame + 0x234) = (0x4 < v11_ac9c ? 1 : 0);  /* 0x100ceb218 */
    uint64_t v10_b228 = *(uint16_t *)((dispatch_table_101d7d250[((*(uint8_t *)((x19 + t_a744) + 0xa + 0x8 + 0x4 + 0x6 + 0x8 + 0x1)) == 0x2 ? 1 : 0)]) + 0xa + 0x0);  /* 0x100ceb228 */
    if ((0x4 < v11_ac9c ) goto L_100ceaf1c;  /* 0x100ceb248 */
    goto L_100ceb24c;  /* 0x100ceb248 */
    *(uint64_t *)(frame + 0x0) = *(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0));  /* 0x100ceb24c */
    *(uint64_t *)(frame + 0x8) = *(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2);  /* 0x100ceb24c */
    uint64_t t_b258 = sub_100ceb4bc(t_accc, (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) + 0x1, 0x0, (*(uint8_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0xc)) ands 0x1 ^ 0x1, v8_b1c0 >> 0x1, v8_b1dc >> 0x1);  /* 0x100ceb258 */
L_100ceb268:;
    return t_b258;  /* 0x100ceb294 */
    *(uint64_t *)(frame + 0x8b4) = 0x0;  /* 0x100ceb2b4 */
    goto L_100ceb3fc;  /* dispatch[0] */  /* 0x100ceb2c8 */
    *(uint16_t *)(dispatch_table_101d7d180[0x0] + 0x2) = 0x101d7d180;  /* 0x100ceb308 */
    uint64_t v14_b314 = ((dispatch_table_101d7d230[(0x3 < v11_ac9c ? 1 : 0)]) + (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0))) + 0x1 == (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) ? 1 : 0);  /* 0x100ceb314 */
    *(uint64_t *)(frame + 0x854) = v14_b314;  /* 0x100ceb318 */
    goto *(dispatch_101d7d1b0[v14_b314]);  /* table 101d7d1b0, 64 entries; first: 0x100ceb424, 0x100ceaf1c, 0x100ceaf58, 0x100ceafbc, 0x100ceafd8, 0x100ceb0d8 ... */  /* 0x100ceb328 */
    *(uint64_t *)(frame + 0x634) = ((*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) == 0x0 ? 1 : 0);  /* 0x100ceb334 */
    if (((*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) == 0x0 ) goto L_100ceb350;  /* 0x100ceb344 */
    goto L_100ceb348;  /* 0x100ceb344 */
    uint64_t t_b34c = sub_100d7dea4(*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2), 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceb34c */
    uint64_t t_b354 = sub_100d7dea4(*(uint64_t *)(frame + 0x548), 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceb354 */
    goto L_100ceb268;  /* 0x100ceb35c */
L_100ceb360:;
    uint64_t t_b360 = sub_101778fe0(t_b354, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceb360 */
    uint64_t t_b364 = sub_101778878(t_b360, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceb364 */
    *(uint8_t *)(0x0 + 0xc) = (dispatch_table_101d7d230[(0x3 < v11_ac9c ? 1 : 0)]) + (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0))) + 0x1;  /* 0x100ceb37c */
    *(uint64_t *)(frame + 0x914) = (0x1 == (dispatch_table_101d7d2d0[((*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) == 0x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100ceb394 */
    uint64_t v13_b39c = dispatch_table_101d7d150[(0x1 == (dispatch_table_101d7d2d0[((*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) == 0x0 ? 1 : 0)]) ? 1 : 0)];  /* 0x100ceb39c */
    goto *(v13_b39c);  /* unresolved indirect jump */  /* 0x100ceb3a4 */
    *(uint64_t *)(frame + 0x954) = 0x0;  /* 0x100ceb3b0 */
    goto L_100ceb368;  /* dispatch[0] */  /* 0x100ceb3c0 */
    /* 0x100ceb3cc: cneg w14, w15, eq */
    uint64_t v11_b3d0 = (dispatch_table_101d7d230[(0x3 < v11_ac9c ? 1 : 0)]) + (*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0))) + 0x1 + 0x101d7d130;  /* 0x100ceb3d0 */
    *(uint64_t *)(frame + 0x8b4) = (dispatch_table_101d7d130[0x0] == 0x0 ? 1 : 0);  /* 0x100ceb3e4 */
    if ((dispatch_table_101d7d130[0x0] == 0x0 ) goto L_100ceae68;  /* 0x100ceb3f8 */
    goto L_100ceb3fc;  /* 0x100ceb3f8 */
    *(uint64_t *)(frame + 0x8f4) = ((*(uint8_t *)(0x203afa300 + 0xc)) | 0x2 == (*(uint8_t *)(0x203afa300 + 0xc)) ^ 0xfffffffd ? 1 : 0);  /* 0x100ceb410 */
    uint64_t v15_b418 = dispatch_table_101d7d160[((*(uint8_t *)(0x203afa300 + 0xc)) | 0x2 == (*(uint8_t *)(0x203afa300 + 0xc)) ^ 0xfffffffd ? 1 : 0)];  /* 0x100ceb418 */
    goto *(v15_b418);  /* unresolved indirect jump */  /* 0x100ceb420 */
    *(uint64_t *)(frame + 0x894) = ((*(uint8_t *)((v11_b3d0 madd 0xe) + 0xc)) == 0x4 ? 1 : 0);  /* 0x100ceb438 */
    if (((*(uint8_t *)((v11_b3d0 madd 0xe) + 0xc)) == 0x4 ) goto L_100ceaeac;  /* 0x100ceb448 */
    goto L_100ceb44c;  /* 0x100ceb448 */
    /* 0x100ceb484: cneg w15, w16, eq */
    *(uint16_t *)((v11_b3d0 madd 0xe) + 0x2) = (*(uint8_t *)((v11_b3d0 madd 0xe) + 0xc)) ^ 0x203afa300 + (*(uint8_t *)((v11_b3d0 madd 0xe) + 0xc)) & 0x203afa300;  /* 0x100ceb498 */
    uint64_t v14_b4a4 = ((v11_b3d0 + 0x1) == (dispatch_table_101d7d2d0[((*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) == 0x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100ceb4a4 */
    *(uint64_t *)(frame + 0x854) = v14_b4a4;  /* 0x100ceb4a8 */
    goto *(dispatch_101d7d1b0[v14_b4a4]);  /* table 101d7d1b0, 64 entries; first: 0x100ceb424, 0x100ceaf1c, 0x100ceaf58, 0x100ceafbc, 0x100ceafd8, 0x100ceb0d8 ... */  /* 0x100ceb4b8 */
    *(uint64_t *)(frame + 0x518) = 0x101d7d340;  /* 0x100ceb4cc */
    *(uint64_t *)(frame + 0x514) = 0x1;  /* 0x100ceb4d8 */
    *(uint64_t *)(frame + 0x508) = 0x101d7d350;  /* 0x100ceb4e4 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d6cae0;  /* 0x100ceb4f0 */
    *(uint64_t *)(frame + 0x4f4) = 0xdf3;  /* 0x100ceb4f8 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d6cae0;  /* 0x100ceb500 */
    *(uint64_t *)(frame + 0x4e4) = 0xdf7;  /* 0x100ceb510 */
    *(uint64_t *)(frame + 0x4d8) = 0x101d7d360;  /* 0x100ceb514 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d6cae0;  /* 0x100ceb518 */
    *(uint64_t *)(frame + 0x4c4) = 0xdf7;  /* 0x100ceb51c */
    *(uint64_t *)(frame + 0x4b8) = 0x101d6cae0;  /* 0x100ceb520 */
    *(uint64_t *)(frame + 0x4b4) = 0xdf7;  /* 0x100ceb524 */
    goto L_100ceb590;  /* dispatch[1] */  /* 0x100ceb52c */
    *(uint64_t *)(frame + 0x504) = 0x1;  /* 0x100ceb538 */
    goto L_100ceb5d8;  /* dispatch[1] */  /* 0x100ceb548 */
    /* 0x100ceb550: smaddl x10, w1, w10, x0 */
    *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceb564 */
    uint64_t v12_b56c = (dispatch_table_101d7d2d0[((*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) == 0x0 ? 1 : 0)]) ^ 0x0 + (dispatch_table_101d7d2d0[((*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) == 0x0 ? 1 : 0)]) & 0x0;  /* 0x100ceb56c */
    *(uint16_t *)(0xe) = (*(uint32_t *)(frame + 0x520)) + 0x0 >> 0x1;  /* 0x100ceb574 */
    *(uint16_t *)(0xe + 0x2) = v12_b56c >> 0x1;  /* 0x100ceb578 */
    *(uint16_t *)(0xe + 0x4) = *(uint32_t *)(frame + 0x520);  /* 0x100ceb580 */
    *(uint16_t *)(0xe + 0x6) = dispatch_table_101d7d2d0[((*(int16_t *)((t_a908 ^ 0x0) + (t_a908 & 0x0) + 0x2)) == 0x0 ? 1 : 0)];  /* 0x100ceb584 */
    goto L_100ceb5d8;  /* 0x100ceb58c */
L_100ceb590:;
    /* 0x100ceb5a4: smaddl x11, w1, w11, x0 */
    *(uint64_t *)(frame + 0x4d4) = 0x1;  /* 0x100ceb5a8 */
    goto L_100ceb5fc;  /* dispatch[1] */  /* 0x100ceb5b8 */
    *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceb5c0 */
    *(uint16_t *)(0xe) = 0x0;  /* 0x100ceb5c4 */
    *(uint16_t *)(0xe + 0x2) = 0x0;  /* 0x100ceb5c8 */
    *(uint16_t *)(0xe + 0x4) = *(uint32_t *)(frame + 0x520);  /* 0x100ceb5cc */
    goto L_100ceb614;  /* 0x100ceb5d4 */
L_100ceb5d8:;
    /* 0x100ceb5dc: smaddl x8, w1, w8, x0 */
    *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceb5e4 */
    *(uint16_t *)(0xe) = 0x0;  /* 0x100ceb5e8 */
    *(uint16_t *)(0xe + 0x2) = 0x0;  /* 0x100ceb5f0 */
    *(uint16_t *)(0xe + 0x4) = 0x0;  /* 0x100ceb5f4 */
    goto L_100ceb614;  /* 0x100ceb5f8 */
L_100ceb5fc:;
    *(uint8_t *)(0xe + 0xc) = 0x2;  /* 0x100ceb604 */
    *(uint16_t *)(0xe) = 0x0;  /* 0x100ceb608 */
    *(uint16_t *)(0xe + 0x2) = 0x0;  /* 0x100ceb60c */
    *(uint16_t *)(0xe + 0x4) = 0;  /* 0x100ceb610 */
L_100ceb614:;
    /* 0x100ceb618: smaddl x8, w10, w8, x0 */
    *(uint16_t *)(0xe + 0x6) = 0x0;  /* 0x100ceb61c */
    return 0x2;  /* 0x100ceb628 */
}

// ---- 0x100ceb62c..0x100ceb860 (141 insns) ----
uint64_t sub_100ceb62c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_b774;
L_100ceb62c:;
    *(uint64_t *)(frame + 0x64) = 0x101d7d370;  /* 0x100ceb65c */
    *(uint64_t *)(frame + 0x60) = (a2 > 0x10 ? 1 : 0);  /* 0x100ceb668 */
    *(uint64_t *)(frame + 0x50) = 0xdf9;  /* 0x100ceb670 */
    *(uint64_t *)(frame + 0x44) = 0x101d7d380;  /* 0x100ceb67c */
    *(uint64_t *)(frame + 0x34) = 0x101d7d390;  /* 0x100ceb688 */
    *(uint64_t *)(frame + 0x24) = 0x101d7d3a0;  /* 0x100ceb694 */
    *(uint64_t *)(frame + 0x10) = 0xdfd;  /* 0x100ceb69c */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100ceb6a8 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100ceb6ac */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100ceb6b0 */
    *(uint64_t *)(frame + 0x0) = 0xdfe;  /* 0x100ceb6b8 */
    if ((a2 > 0x10 ) goto L_100ceb83c;  /* 0x100ceb6c4 */
    goto L_100ceb6c8;  /* 0x100ceb6c4 */
    /* 0x100ceb6cc: fmov s10, s6 */
    /* 0x100ceb6d0: fmov s8, s5 */
    /* 0x100ceb6d4: fmov s9, s4 */
    /* 0x100ceb6d8: fmov s11, s3 */
    /* 0x100ceb6dc: fmov s12, s2 */
    /* 0x100ceb6e8: fmov s3, #2.00000000 */
    /* 0x100ceb6ec: fmadd s2, s11, s3, s1 */
    /* 0x100ceb6f0: fmadd s3, s12, s3, s0 */
    /* 0x100ceb6f4: fadd s2, s2, s5 */
    /* 0x100ceb6f8: fadd s3, s3, s4 */
    /* 0x100ceb6fc: fmov s4, #0.25000000 */
    /* 0x100ceb700: fmul s14, s3, s4 */
    /* 0x100ceb704: fmul s13, s2, s4 */
    /* 0x100ceb708: fadd s2, s1, s5 */
    /* 0x100ceb70c: fmov s15, #0.50000000 */
    /* 0x100ceb710: fmul s2, s2, s15 */
    /* 0x100ceb714: fsub s2, s2, s13 */
    /* 0x100ceb718: fadd s3, s0, s9 */
    /* 0x100ceb71c: fmul s3, s3, s15 */
    /* 0x100ceb720: fsub s3, s3, s14 */
    /* 0x100ceb724: fmul s2, s2, s2 */
    /* 0x100ceb728: fmadd s2, s3, s3, s2 */
    /* 0x100ceb72c: fcmp s2, s6 */
    *(uint64_t *)(frame + 0x40) = (a2 > 0x10 ? 1 : 0);  /* 0x100ceb734 */
    if ((a2 > 0x10 ) goto L_100ceb748;  /* 0x100ceb744 */
    goto L_100ceb80c;  /* 0x100ceb744 */
    /* 0x100ceb748: fadd s2, s0, s12 */
    /* 0x100ceb74c: fmul s2, s2, s15 */
    /* 0x100ceb750: fadd s3, s1, s11 */
    /* 0x100ceb754: fmul s3, s3, s15 */
    /* 0x100ceb764: fmov s4, s14 */
    /* 0x100ceb768: fmov s5, s13 */
    /* 0x100ceb770: fmov s6, s10 */
    uint64_t t_b774 = sub_100ceb62c(a0, a1, a2 + 0x1, a3, a4, a5);  /* 0x100ceb774 */
    *(uint64_t *)(frame + 0x30) = ((a2 + 0x1) == 0x11 ? 1 : 0);  /* 0x100ceb780 */
    if (((a2 + 0x1) == 0x11 ) goto L_100ceb83c;  /* 0x100ceb790 */
    goto L_100ceb794;  /* 0x100ceb790 */
    /* 0x100ceb794: fadd s0, s12, s9 */
    /* 0x100ceb798: fmul s12, s0, s15 */
    /* 0x100ceb79c: fadd s0, s11, s8 */
    /* 0x100ceb7a0: fmul s11, s0, s15 */
    /* 0x100ceb7a4: fmov s1, #2.00000000 */
    /* 0x100ceb7a8: fmadd s0, s12, s1, s14 */
    /* 0x100ceb7ac: fmadd s1, s11, s1, s13 */
    /* 0x100ceb7b0: fadd s2, s1, s8 */
    /* 0x100ceb7b4: fadd s1, s0, s9 */
    /* 0x100ceb7b8: fmov s3, #0.25000000 */
    /* 0x100ceb7bc: fadd s4, s14, s9 */
    /* 0x100ceb7c0: fmov s0, s14 */
    /* 0x100ceb7c4: fmul s14, s1, s3 */
    /* 0x100ceb7c8: fadd s5, s13, s8 */
    /* 0x100ceb7cc: fmov s1, s13 */
    /* 0x100ceb7d0: fmul s13, s2, s3 */
    /* 0x100ceb7d4: fmov s2, #0.50000000 */
    /* 0x100ceb7d8: fmul s3, s5, s2 */
    /* 0x100ceb7dc: fsub s3, s3, s13 */
    /* 0x100ceb7e0: fmul s2, s4, s2 */
    /* 0x100ceb7e4: fsub s2, s2, s14 */
    /* 0x100ceb7e8: fmul s3, s3, s3 */
    /* 0x100ceb7ec: fmadd s2, s2, s2, s3 */
    /* 0x100ceb7f0: fcmp s2, s10 */
    *(uint64_t *)(frame + 0x40) = ((a2 + 0x1) > 0x11 ? 1 : 0);  /* 0x100ceb7f8 */
    if (((a2 + 0x1) > 0x11 ) goto L_100ceb748;  /* 0x100ceb808 */
    goto L_100ceb80c;  /* 0x100ceb808 */
    *(uint64_t *)(frame + 0x20) = (a0 == 0x0 ? 1 : 0);  /* 0x100ceb818 */
    if ((a0 == 0x0 ) goto L_100ceb834;  /* 0x100ceb828 */
    goto L_100ceb82c;  /* 0x100ceb828 */
    *(uint64_t *)(a0 + (*(int32_t *)(a1))) = s9;  /* 0x100ceb830 */
    *(uint64_t *)((a0 + (*(int32_t *)(a1))) + 0x8) = s8;  /* 0x100ceb830 */
    *(uint64_t *)(a1) = (*(int32_t *)(a1)) + 0x1;  /* 0x100ceb838 */
    return t_b774;  /* 0x100ceb85c */
}

// ---- 0x100ceb860..0x100ceba9c (143 insns) ----
uint64_t sub_100ceb860(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_ba14;
    uint64_t v8_ba2c;
L_100ceb860:;
    /* 0x100ceb88c: fmov s9, s7 */
    /* 0x100ceb890: fmov s10, s6 */
    /* 0x100ceb894: fmov s11, s5 */
    /* 0x100ceb898: fmov s12, s3 */
    /* 0x100ceb89c: fmov s13, s2 */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(frame + 0xe0) + 0x101d7d000;  /* 0x100ceb8b4 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)(frame + 0xe0) + 0x101d7d000;  /* 0x100ceb8c8 */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(frame + 0xe0) + 0x101d7d000;  /* 0x100ceb8cc */
    *(uint64_t *)(frame + 0x64) = (a2 > (*(uint32_t *)(frame + 0xe0)) ? 1 : 0);  /* 0x100ceb8e0 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(frame + 0xe0) + 0x101d7d000;  /* 0x100ceb8e4 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(frame + 0xe0);  /* 0x100ceb8ec */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(frame + 0xe0) + 0x101d6c000;  /* 0x100ceb8f8 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(frame + 0xe0) + 0x101d6c000;  /* 0x100ceb8fc */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(frame + 0xe0);  /* 0x100ceb904 */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0xe0) + 0x101d7d000) + (a2 > (*(uint32_t *)(frame + 0xe0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ceb910 */
    /* 0x100ceb914: fsub s2, s13, s0 */
    /* 0x100ceb918: fsub s3, s12, s1 */
    /* 0x100ceb91c: fmul s3, s3, s3 */
    /* 0x100ceb920: fmadd s2, s2, s2, s3 */
    /* 0x100ceb924: fsqrt s2, s2 */
    /* 0x100ceb928: fsub s3, s4, s13 */
    /* 0x100ceb92c: fsub s6, s11, s12 */
    /* 0x100ceb930: fmul s6, s6, s6 */
    /* 0x100ceb934: fmadd s3, s3, s3, s6 */
    /* 0x100ceb938: fsqrt s3, s3 */
    /* 0x100ceb93c: fadd s2, s2, s3 */
    /* 0x100ceb940: fsub s3, s10, s4 */
    /* 0x100ceb944: fsub s6, s9, s11 */
    /* 0x100ceb948: fmul s6, s6, s6 */
    /* 0x100ceb94c: fmadd s3, s3, s3, s6 */
    /* 0x100ceb950: fsqrt s3, s3 */
    /* 0x100ceb954: fadd s2, s3, s2 */
    /* 0x100ceb958: fsub s3, s10, s0 */
    /* 0x100ceb95c: fsub s6, s9, s1 */
    /* 0x100ceb960: fmul s6, s6, s6 */
    /* 0x100ceb964: fmadd s3, s3, s3, s6 */
    /* 0x100ceb968: fsqrt s3, s3 */
    /* 0x100ceb96c: fnmul s3, s3, s3 */
    /* 0x100ceb970: fmadd s2, s2, s2, s3 */
    /* 0x100ceb974: fcmp s2, s8 */
    *(uint64_t *)(frame + 0x54) = (a2 > (*(uint32_t *)(frame + 0xe0)) ? 1 : 0);  /* 0x100ceb97c */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0xe0) + 0x101d7d000) + (a2 > (*(uint32_t *)(frame + 0xe0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ceb98c */
    /* 0x100ceb990: fadd s2, s0, s13 */
    /* 0x100ceb994: fmov s6, #0.50000000 */
    /* 0x100ceb998: fmul s2, s2, s6 */
    /* 0x100ceb99c: fadd s3, s1, s12 */
    /* 0x100ceb9a0: fmul s3, s3, s6 */
    /* 0x100ceb9a4: fadd s7, s13, s4 */
    /* 0x100ceb9a8: fmul s7, s7, s6 */
    /* 0x100ceb9ac: fadd s16, s12, s11 */
    /* 0x100ceb9b0: fmul s16, s16, s6 */
    /* 0x100ceb9b4: fadd s4, s4, s10 */
    /* 0x100ceb9b8: fmul s20, s4, s6 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(frame + 0xe0);  /* 0x100ceb9bc */
    /* 0x100ceb9c0: fadd s4, s11, s9 */
    /* 0x100ceb9c4: fmul s11, s4, s6 */
    /* 0x100ceb9c8: fadd s4, s2, s7 */
    /* 0x100ceb9cc: fmul s4, s4, s6 */
    /* 0x100ceb9d0: fadd s5, s3, s16 */
    /* 0x100ceb9d4: fmul s5, s5, s6 */
    /* 0x100ceb9d8: fadd s7, s7, s20 */
    /* 0x100ceb9dc: fmul s13, s7, s6 */
    /* 0x100ceb9e0: fadd s7, s16, s11 */
    /* 0x100ceb9e4: fmul s12, s7, s6 */
    /* 0x100ceb9e8: fadd s7, s4, s13 */
    /* 0x100ceb9ec: fmul s14, s7, s6 */
    /* 0x100ceb9f0: fadd s7, s5, s12 */
    /* 0x100ceb9f4: fmul s15, s7, s6 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(frame + 0xe0);  /* 0x100ceb9fc */
    /* 0x100ceba08: fmov s6, s14 */
    /* 0x100ceba0c: fmov s7, s15 */
    uint64_t t_ba14 = sub_100ceb860(a0, a1, a2 + (*(uint32_t *)(frame + 0xe0)), a3, a4, a5);  /* 0x100ceba14 */
    *(uint64_t *)(frame + 0x44) = ((a2 + (*(uint32_t *)(frame + 0xe0))) == (*(uint32_t *)(frame + 0xe0)) ? 1 : 0);  /* 0x100ceba24 */
    uint64_t v8_ba2c = *(uint64_t *)((*(uint32_t *)(frame + 0xe0) + 0x101d7d000) + ((a2 + (*(uint32_t *)(frame + 0xe0))) == (*(uint32_t *)(frame + 0xe0)) ? 1 : 0));  /* 0x100ceba2c */
    /* 0x100ceba30: fmov s1, s15 */
    /* 0x100ceba34: fmov s0, s14 */
    goto *(v8_ba2c);  /* unresolved indirect jump */  /* 0x100ceba3c */
    *(uint64_t *)(frame + 0x34) = (a0 == (*(uint32_t *)(frame + 0xe0)) ? 1 : 0);  /* 0x100ceba4c */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0xe0) + 0x101d7d000) + (a0 == (*(uint32_t *)(frame + 0xe0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ceba5c */
    *(uint64_t *)(a0 + (*(int32_t *)(a1))) = *(uint32_t *)(frame + 0xe0);  /* 0x100ceba64 */
    *(uint64_t *)((a0 + (*(int32_t *)(a1))) + 0x8) = *(uint32_t *)(frame + 0xe0);  /* 0x100ceba64 */
    *(uint64_t *)(a1) = (*(int32_t *)(a1)) & (*(uint32_t *)(frame + 0xe0)) + (*(int32_t *)(a1)) | (*(uint32_t *)(frame + 0xe0));  /* 0x100ceba74 */
    return t_ba14;  /* 0x100ceba98 */
}

// ---- 0x100ceba9c..0x100cebe50 (237 insns) ----
uint64_t sub_100ceba9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_bde8;
    uint64_t t_be10;
    uint64_t v10_bd84;
    uint64_t v12_bc7c;
    uint64_t v12_bd64;
    uint64_t v12_bda4;
    uint64_t v13_bcbc;
    uint64_t v14_bd68;
    uint64_t v17_bd7c;
    uint64_t v20_bdc0;
    uint64_t v8_be24;
    uint64_t v9_bbe4;
L_100ceba9c:;
    *(uint64_t *)(frame + 0xe4) = 0x101d7d3f0;  /* 0x100cebacc */
    *(uint64_t *)(frame + 0xe0) = (a1 > 0xc ? 1 : 0);  /* 0x100cebad8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d7d400;  /* 0x100cebae8 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100cebaf4 */
    *(uint64_t *)(frame + 0xb0) = 0xe07;  /* 0x100cebafc */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100cebb00 */
    *(uint64_t *)(frame + 0xa0) = 0xe08;  /* 0x100cebb08 */
    *(uint64_t *)(frame + 0x90) = 0xe09;  /* 0x100cebb10 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100cebb1c */
    *(uint64_t *)(frame + 0x84) = 0x101d7d410;  /* 0x100cebb20 */
    *(uint64_t *)(frame + 0x70) = 0xe0b;  /* 0x100cebb28 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100cebb34 */
    *(uint64_t *)(frame + 0x64) = 0x101d7d420;  /* 0x100cebb38 */
    *(uint64_t *)(frame + 0x54) = 0x101d7d430;  /* 0x100cebb44 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100cebb48 */
    *(uint64_t *)(frame + 0x40) = 0xe08;  /* 0x100cebb4c */
    *(uint64_t *)(frame + 0x34) = 0x101d7d440;  /* 0x100cebb58 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100cebb5c */
    *(uint64_t *)(frame + 0x20) = 0xe11;  /* 0x100cebb64 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100cebb68 */
    *(uint64_t *)(frame + 0x10) = 0xe11;  /* 0x100cebb6c */
    *(uint64_t *)(frame + 0x4) = 0x101d7d450;  /* 0x100cebb78 */
    if ((a1 > 0xc ) goto L_100cebb84;  /* 0x100cebb80 */
    goto L_100cebe38;  /* 0x100cebb80 */
    /* 0x100cebb90: umaddl x8, w8, w9, x19 */
    /* 0x100cebb9c: umaddl x9, w11, w9, x19 */
    /* 0x100cebba4: fcmp s1, s2 */
    /* 0x100cebbac: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xc0) = (a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0);  /* 0x100cebbb8 */
    if ((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ) goto L_100cebc20;  /* 0x100cebbc8 */
    goto L_100cebbcc;  /* 0x100cebbc8 */
    /* 0x100cebbcc: fcmp s1, s2 */
    /* 0x100cebbd4: fcmp s0, s2 */
    uint64_t v9_bbe4 = ((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x4)) + 0x4)) ? 0 : a1 - (*(uint32_t *)((a1 >> 0x1) + 0x4)));  /* 0x100cebbe4 */
    /* 0x100cebbec: umaddl x9, w9, w10, x19 */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)(v9_bbe4 + 0x10);  /* 0x100cebbf8 */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)(v9_bbe4);  /* 0x100cebbfc */
    *(uint64_t *)(v9_bbe4 + 0x10) = *(uint32_t *)((a1 >> 0x1) + 0x10);  /* 0x100cebc08 */
    *(uint64_t *)(v9_bbe4) = *(uint32_t *)(a1 >> 0x1);  /* 0x100cebc0c */
    *(uint64_t *)((a1 >> 0x1) + 0x10) = *(uint32_t *)(v9_bbe4 + 0x10);  /* 0x100cebc18 */
    *(uint64_t *)(a1 >> 0x1) = *(uint32_t *)(v9_bbe4);  /* 0x100cebc1c */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)(a0 + 0x10);  /* 0x100cebc28 */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)(a0);  /* 0x100cebc2c */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)((a1 >> 0x1) + 0x10);  /* 0x100cebc38 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1 >> 0x1);  /* 0x100cebc3c */
    *(uint64_t *)((a1 >> 0x1) + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100cebc48 */
    *(uint64_t *)(a1 >> 0x1) = *(uint32_t *)(a0);  /* 0x100cebc4c */
    /* 0x100cebc6c: fcmp s1, s0 */
    uint64_t v12_bc7c = (*(uint32_t *)(a0)) & (*(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)) + 0x4)) + (*(uint32_t *)(a0)) | (*(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)) + 0x4));  /* 0x100cebc7c */
    *(uint64_t *)(frame + 0x80) = ((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) < 0 ? 1 : 0);  /* 0x100cebc80 */
    if (((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) < 0 ) goto L_100cebd84;  /* 0x100cebc90 */
    goto L_100cebc94;  /* 0x100cebc90 */
    /* 0x100cebc9c: smaddl x14, w11, w9, x8 */
    /* 0x100cebca4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x60) = ((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) < 0 ? 1 : 0);  /* 0x100cebcb0 */
    uint64_t v13_bcbc = (a1 - (*(uint32_t *)((a1 >> 0x1) + 0x4))) + (*(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)) + 0x4)) - 0xcebbcc;  /* 0x100cebcbc */
    if (((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) < 0 ) goto L_100cebccc;  /* 0x100cebcc8 */
    goto L_100cebcf8;  /* 0x100cebcc8 */
    /* 0x100cebcd0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x60) = ((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) < 0 ? 1 : 0);  /* 0x100cebcdc */
    if (((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) < 0 ) goto L_100cebccc;  /* 0x100cebcf4 */
    goto L_100cebcf8;  /* 0x100cebcf4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0)) < (v13_bcbc - (*(uint32_t *)(0x101091844 + -0x10))) ? 1 : 0);  /* 0x100cebd00 */
    if (((*(uint32_t *)(a0)) < (v13_bcbc - (*(uint32_t *)(0x101091844 + -0x10))) ) goto L_100cebd14;  /* 0x100cebd10 */
    goto L_100cebdbc;  /* 0x100cebd10 */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)) + 0x10);  /* 0x100cebd1c */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)));  /* 0x100cebd20 */
    *(uint64_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)) + 0x10) = *(uint32_t *)((*(uint32_t *)(0x101091844 + -0x10) - 0x101091844) + 0x10);  /* 0x100cebd2c */
    *(uint64_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4))) = *(uint32_t *)(*(uint32_t *)(0x101091844 + -0x10) - 0x101091844);  /* 0x100cebd30 */
    *(uint64_t *)((*(uint32_t *)(0x101091844 + -0x10) - 0x101091844) + 0x10) = *(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)) + 0x10);  /* 0x100cebd3c */
    *(uint64_t *)(*(uint32_t *)(0x101091844 + -0x10) - 0x101091844) = *(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)));  /* 0x100cebd40 */
    /* 0x100cebd5c: fcmp s1, s0 */
    uint64_t v12_bd64 = (*(uint32_t *)(a0)) + (*(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)))) & (*(uint32_t *)((*(uint32_t *)(a0)) + (*(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)))) madd (*(uint32_t *)(a0 + 0x4)) + 0x4));  /* 0x100cebd64 */
    uint64_t v14_bd68 = (*(uint32_t *)(a0)) + (*(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)))) | (*(uint32_t *)((*(uint32_t *)(a0)) + (*(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)))) madd (*(uint32_t *)(a0 + 0x4)) + 0x4));  /* 0x100cebd68 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0)) < 0 ? 1 : 0);  /* 0x100cebd70 */
    uint64_t v17_bd7c = *(uint32_t *)((*(uint32_t *)(a0)) + (*(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)))) madd (*(uint32_t *)(a0 + 0x4)) + 0x4);  /* 0x100cebd7c */
    if (((*(uint32_t *)(a0)) < 0 ) goto L_100cebd84;  /* 0x100cebd80 */
    goto L_100cebc94;  /* 0x100cebd80 */
    uint64_t v10_bd84 = *(uint32_t *)((*(uint32_t *)(a0)) + (*(uint32_t *)((*(uint32_t *)(a0)) madd (*(uint32_t *)(a0 + 0x4)))) madd (*(uint32_t *)(a0 + 0x4)) + 0x4);  /* 0x100cebd84 */
    /* 0x100cebd90: fcmp s1, s0 */
    uint64_t v12_bda4 = (v12_bd64 + v14_bd68) & (*(uint32_t *)((v12_bd64 + v14_bd68) madd v10_bd84 + 0x4)) + (v12_bd64 + v14_bd68) | (*(uint32_t *)((v12_bd64 + v14_bd68) madd v10_bd84 + 0x4));  /* 0x100cebda4 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0)) < 0 ? 1 : 0);  /* 0x100cebda8 */
    if (((*(uint32_t *)(a0)) < 0 ) goto L_100cebd84;  /* 0x100cebdb8 */
    goto L_100cebc94;  /* 0x100cebdb8 */
    uint64_t v20_bdc0 = (a1 - (*(uint32_t *)((a1 >> 0x1) + 0x4))) - 0xcebbcc - (*(uint32_t *)(0x101091844 + -0x10)) + (*(uint32_t *)((v12_bd64 + v14_bd68) madd v10_bd84 + 0x4));  /* 0x100cebdc0 */
    *(uint64_t *)(frame + 0x30) = ((a1 - (v12_bd64 + v14_bd68)) > v20_bdc0 ? 1 : 0);  /* 0x100cebdcc */
    if (((a1 - (v12_bd64 + v14_bd68)) > v20_bdc0 ) goto L_100cebe08;  /* 0x100cebddc */
    goto L_100cebde0;  /* 0x100cebddc */
    uint64_t t_bde8 = sub_100ceba9c((v12_bd64 + v14_bd68) madd v10_bd84, a1 - (v12_bd64 + v14_bd68), a2, a3, a4, a5);  /* 0x100cebde8 */
    *(uint64_t *)(frame + 0x0) = (v20_bdc0 > (*(uint32_t *)((v12_bd64 + v14_bd68) madd v10_bd84 + 0x4)) ? 1 : 0);  /* 0x100cebdf4 */
    if ((v20_bdc0 > (*(uint32_t *)((v12_bd64 + v14_bd68) madd v10_bd84 + 0x4)) ) goto L_100cebb84;  /* 0x100cebe04 */
    goto L_100cebe38;  /* 0x100cebe04 */
    uint64_t t_be10 = sub_100ceba9c(a0, v20_bdc0, a2, a3, a4, a5);  /* 0x100cebe10 */
    *(uint64_t *)(frame + 0x0) = ((a1 - (v12_bd64 + v14_bd68)) > (*(uint32_t *)((v12_bd64 + v14_bd68) madd v10_bd84 + 0x4)) ? 1 : 0);  /* 0x100cebe1c */
    uint64_t v8_be24 = dispatch_table_101d7d450[((a1 - (v12_bd64 + v14_bd68)) > (*(uint32_t *)((v12_bd64 + v14_bd68) madd v10_bd84 + 0x4)) ? 1 : 0)];  /* 0x100cebe24 */
    goto *(v8_be24);  /* unresolved indirect jump */  /* 0x100cebe34 */
    return t_be10;  /* 0x100cebe4c */
}

// ---- 0x100cebe50..0x100cec2c4 (285 insns) ----
uint64_t sub_100cebe50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t t_c0c0;
    uint64_t t_c13c;
    uint64_t t_c274;
    uint64_t t_c2b0;
    uint64_t t_c2b4;
    uint64_t t_c2b8;
    uint64_t t_c2bc;
    uint64_t t_c2c0;
    uint64_t v8_c150;
    uint64_t v8_c2a4;
L_100cebe50:;
    *(uint64_t *)(frame + 0x154) = 0x101d7d460;  /* 0x100cebe70 */
    /* 0x100cebe74: fcmp s1, s3 */
    *(uint64_t *)(frame + 0x150) = (eq ? 1 : 0);  /* 0x100cebe7c */
    *(uint64_t *)(frame + 0x144) = 0x101d7d470;  /* 0x100cebe94 */
    *(uint64_t *)(frame + 0x134) = 0x101d7d480;  /* 0x100cebe98 */
    *(uint64_t *)(frame + 0x124) = 0x101d7d490;  /* 0x100cebeac */
    *(uint64_t *)(frame + 0x114) = 0x101d7d4a0;  /* 0x100cebeb0 */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100cebebc */
    *(uint64_t *)(frame + 0x100) = 0xe1a;  /* 0x100cebec4 */
    *(uint64_t *)(frame + 0xf4) = 0x101d7d4b0;  /* 0x100cebed0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100cebed4 */
    *(uint64_t *)(frame + 0xe0) = 0xe1c;  /* 0x100cebedc */
    *(uint64_t *)(frame + 0xd4) = 0x101d7d4c0;  /* 0x100cebee8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d7d4d0;  /* 0x100cebef4 */
    *(uint64_t *)(frame + 0xb4) = 0x101d7d4e0;  /* 0x100cebf00 */
    *(uint64_t *)(frame + 0xa4) = 0x101d7d4f0;  /* 0x100cebf0c */
    *(uint64_t *)(frame + 0x94) = 0x101d7d500;  /* 0x100cebf18 */
    *(uint64_t *)(frame + 0x84) = 0x101d7d510;  /* 0x100cebf24 */
    *(uint64_t *)(frame + 0x74) = 0x101d7d520;  /* 0x100cebf30 */
    *(uint64_t *)(frame + 0x64) = 0x101d7d530;  /* 0x100cebf3c */
    *(uint64_t *)(frame + 0x54) = 0x101d7d540;  /* 0x100cebf48 */
    *(uint64_t *)(frame + 0x44) = 0x101d7d550;  /* 0x100cebf54 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100cebf58 */
    *(uint64_t *)(frame + 0x30) = 0xe30;  /* 0x100cebf60 */
    *(uint64_t *)(frame + 0x24) = 0x101d7d560;  /* 0x100cebf6c */
    *(uint64_t *)(frame + 0x14) = 0x101d7d570;  /* 0x100cebf78 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100cebf7c */
    *(uint64_t *)(frame + 0x0) = 0xe30;  /* 0x100cebf80 */
    if ((eq ) goto L_100cec22c;  /* 0x100cebf88 */
    goto L_100cebf8c;  /* 0x100cebf88 */
    /* 0x100cebf8c: fcmp s1, s3 */
    *(uint64_t *)(frame + 0x140) = (pl ? 1 : 0);  /* 0x100cebf94 */
    if ((pl ) goto L_100cec2b4;  /* 0x100cebfa4 */
    goto L_100cebfa8;  /* 0x100cebfa4 */
    /* 0x100cebfac: fcmp s4, s5 */
    *(uint64_t *)(frame + 0x130) = (hi ? 1 : 0);  /* 0x100cebfb4 */
    if ((hi ) goto L_100cec2b8;  /* 0x100cebfc4 */
    goto L_100cebfc8;  /* 0x100cebfc4 */
    /* 0x100cebfc8: fcmp s4, s3 */
    /* 0x100cebfd0: fcmp s5, s1 */
    *(uint64_t *)(frame + 0x120) = (gt ? 1 : 0) csinc 0;  /* 0x100cebfd8 */
    goto *(dispatch_101d7d490[(gt ? 1 : 0) csinc 0]);  /* table 101d7d490, 64 entries; first: 0x100cebfec, 0x100cec22c, 0x100cec008, 0x100cec0c4, 0x100cec0f8, 0x100cec028 ... */  /* 0x100cebfe8 */
    /* 0x100cebfec: fcmp s4, s1 */
    *(uint64_t *)(frame + 0x110) = (gt ? 1 : 0);  /* 0x100cebff4 */
    if ((gt ) goto L_100cec0c4;  /* 0x100cec004 */
    goto L_100cec008;  /* 0x100cec004 */
    /* 0x100cec008: fcmp s5, s3 */
    *(uint64_t *)(frame + 0xf0) = (mi ? 1 : 0);  /* 0x100cec010 */
    /* 0x100cec01c: fmov s4, s1 */
    if ((mi ) goto L_100cec028;  /* 0x100cec024 */
    goto L_100cec0f8;  /* 0x100cec024 */
    /* 0x100cec028: fsub s1, s2, s0 */
    /* 0x100cec02c: fsub s6, s5, s3 */
    /* 0x100cec030: fmul s1, s6, s1 */
    /* 0x100cec034: fsub s3, s3, s4 */
    /* 0x100cec038: fdiv s1, s1, s3 */
    /* 0x100cec03c: fadd s2, s1, s2 */
    /* 0x100cec040: scvtf s1, w1 */
    /* 0x100cec044: fcmp s0, s1 */
    /* 0x100cec04c: scvtf s6, w9 */
    *(uint64_t *)(frame + 0xd0) = (eq ? 1 : 0);  /* 0x100cec054 */
    /* 0x100cec060: fmov s3, s5 */
    if ((eq ) goto L_100cec120;  /* 0x100cec068 */
    goto L_100cec06c;  /* 0x100cec068 */
    /* 0x100cec06c: fcmp s0, s6 */
    *(uint64_t *)(frame + 0xb0) = (eq ? 1 : 0);  /* 0x100cec074 */
    if ((eq ) goto L_100cec140;  /* 0x100cec084 */
    goto L_100cec088;  /* 0x100cec084 */
    /* 0x100cec088: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x90) = (hi ? 1 : 0);  /* 0x100cec090 */
    if ((hi ) goto L_100cec23c;  /* 0x100cec0a0 */
    goto L_100cec0a4;  /* 0x100cec0a0 */
    /* 0x100cec0a4: fcmp s2, s1 */
    *(uint64_t *)(frame + 0x80) = (hi ? 1 : 0);  /* 0x100cec0ac */
    if ((hi ) goto L_100cec0c0;  /* 0x100cec0bc */
    goto L_100cec15c;  /* 0x100cec0bc */
    uint64_t t_c0c0 = sub_1017793fc(a0, a1, a2, a3, a4, a5);  /* 0x100cec0c0 */
    /* 0x100cec0c4: fsub s6, s2, s0 */
    /* 0x100cec0c8: fsub s7, s4, s1 */
    /* 0x100cec0cc: fmul s6, s6, s7 */
    /* 0x100cec0d0: fsub s1, s3, s1 */
    /* 0x100cec0d4: fdiv s1, s6, s1 */
    /* 0x100cec0d8: fadd s0, s1, s0 */
    /* 0x100cec0dc: fcmp s5, s3 */
    *(uint64_t *)(frame + 0xf0) = (mi ? 1 : 0);  /* 0x100cec0e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101d7d510[(hi ? 1 : 0)]) + 0x70)) + (mi ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cec0f4 */
    /* 0x100cec0f8: scvtf s1, w1 */
    /* 0x100cec0fc: fcmp s0, s1 */
    /* 0x100cec108: scvtf s6, w10 */
    *(uint64_t *)(frame + 0xd0) = (eq ? 1 : 0);  /* 0x100cec10c */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101d7d510[(hi ? 1 : 0)]) + 0x50)) + (eq ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cec11c */
    /* 0x100cec120: fcmp s2, s6 */
    *(uint64_t *)(frame + 0xc0) = (hi ? 1 : 0);  /* 0x100cec128 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101d7d510[(hi ? 1 : 0)]) + 0x40)) + (hi ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cec138 */
    uint64_t t_c13c = sub_10177b080(t_c0c0, a1, a2, a3, a4, a5);  /* 0x100cec13c */
    /* 0x100cec140: fcmp s2, s1 */
    *(uint64_t *)(frame + 0xa0) = (lt ? 1 : 0);  /* 0x100cec148 */
    uint64_t v8_c150 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101d7d510[(hi ? 1 : 0)]) + 0x40)) + (hi ? 1 : 0))) + 0x20)) + (lt ? 1 : 0));  /* 0x100cec150 */
    goto *(v8_c150);  /* unresolved indirect jump */  /* 0x100cec158 */
    /* 0x100cec15c: fcmp s0, s1 */
    /* 0x100cec164: fcmp s2, s1 */
    *(uint64_t *)(frame + 0x40) = (hi ? 1 : 0) csinc 0;  /* 0x100cec16c */
    goto *(dispatch_101d7d550[(hi ? 1 : 0) csinc 0]);  /* table 101d7d550, 64 entries; first: 0x100cec180, 0x100cec194, 0x100cec22c, 0x100cec1c0, 0x100cec1f8, 0x100cec2c0 ... */  /* 0x100cec17c */
    /* 0x100cec184: fsub s1, s3, s4 */
    /* 0x100cec18c: fmadd s0, s0, s1, s2 */
    goto L_100cec228;  /* 0x100cec190 */
L_100cec194:;
    /* 0x100cec198: scvtf s5, w8 */
    /* 0x100cec19c: fcmp s0, s5 */
    /* 0x100cec1a4: fcmp s2, s5 */
    *(uint64_t *)(frame + 0x20) = (lt ? 1 : 0) csinc 0;  /* 0x100cec1ac */
    goto *(dispatch_101d7d560[(lt ? 1 : 0) csinc 0]);  /* table 101d7d560, 64 entries; first: 0x100cec22c, 0x100cec1c0, 0x100cec1f8, 0x100cec2c0, 0x100cec308, 0x100cec344 ... */  /* 0x100cec1bc */
    /* 0x100cec1c0: fcmp s0, s1 */
    /* 0x100cec1c8: fcmp s0, s5 */
    /* 0x100cec1d0: fcmp s2, s1 */
    /* 0x100cec1d8: fcmp s2, s5 */
    *(uint64_t *)(frame + 0x10) = (lt ? 1 : 0) csinc 0 | (lt ? 1 : 0) csinc 0;  /* 0x100cec1e4 */
    goto *(dispatch_101d7d570[(lt ? 1 : 0) csinc 0 | (lt ? 1 : 0) csinc 0]);  /* table 101d7d570, 64 entries; first: 0x100cec1f8, 0x100cec2c0, 0x100cec308, 0x100cec344, 0x100cec328, 0x100cec348 ... */  /* 0x100cec1f4 */
    /* 0x100cec1fc: fsub s3, s3, s4 */
    /* 0x100cec200: fmul s3, s3, s5 */
    /* 0x100cec204: fsub s0, s0, s1 */
    /* 0x100cec208: fsub s1, s2, s1 */
    /* 0x100cec20c: fadd s0, s0, s1 */
    /* 0x100cec210: fmov s1, #-0.50000000 */
    /* 0x100cec214: fmul s0, s0, s1 */
    /* 0x100cec218: fmov s1, #1.00000000 */
    /* 0x100cec21c: fadd s0, s0, s1 */
    /* 0x100cec224: fmadd s0, s3, s0, s1 */
L_100cec228:;
    *(uint64_t *)(t_c13c + a1) = *(uint32_t *)(t_c13c + a1);  /* 0x100cec228 */
    return t_c13c;  /* 0x100cec238 */
    /* 0x100cec23c: fcmp s0, s6 */
    *(uint64_t *)(frame + 0x1f0) = (lt ? 1 : 0);  /* 0x100cec244 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + (lt ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cec254 */
    /* 0x100cec258: fcmp s2, s6 */
    *(uint64_t *)(frame + 0x1e0) = (lt ? 1 : 0);  /* 0x100cec260 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + (lt ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cec270 */
    uint64_t t_c274 = sub_101779908(t_c13c, a1, a2, a3, a4, a5);  /* 0x100cec274 */
    /* 0x100cec278: fcmp s2, s1 */
    /* 0x100cec284: fcmp s2, s6 */
    *(uint64_t *)(frame + 0x1d0) = (lt ? 1 : 0) ^ (hi ? 1 : 0) | (ge ? 1 : 0) csinc 0 ^ (*(uint32_t *)(t_c13c + a1));  /* 0x100cec29c */
    uint64_t v8_c2a4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (lt ? 1 : 0) ^ (hi ? 1 : 0) | (ge ? 1 : 0) csinc 0 ^ (*(uint32_t *)(t_c13c + a1)));  /* 0x100cec2a4 */
    goto *(v8_c2a4);  /* unresolved indirect jump */  /* 0x100cec2ac */
    uint64_t t_c2b0 = sub_101779dfc(t_c274, a1, a2, a3, a4, a5);  /* 0x100cec2b0 */
    uint64_t t_c2b4 = sub_10177bb40(t_c2b0, a1, a2, a3, a4, a5);  /* 0x100cec2b4 */
    uint64_t t_c2b8 = sub_10177b5d4(t_c2b4, a1, a2, a3, a4, a5);  /* 0x100cec2b8 */
    uint64_t t_c2bc = sub_10177a3e8(t_c2b8, a1, a2, a3, a4, a5);  /* 0x100cec2bc */
    uint64_t t_c2c0 = sub_10177a8a8(t_c2bc, a1, a2, a3, a4, a5);  /* 0x100cec2c0 */
}

// ---- 0x100cec2c4..0x100cec34c (34 insns) ----
uint64_t sub_100cec2c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_c344;
    uint64_t t_c348;
L_100cec2c4:;
    /* 0x100cec2d4: fsub s1, s2, s1 */
    *(uint64_t *)(frame + 0x14) = 0x101d7d580;  /* 0x100cec2e0 */
    /* 0x100cec2e4: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x10) = (lt ? 1 : 0);  /* 0x100cec2ec */
    *(uint64_t *)(frame + 0x4) = 0x101d7d590;  /* 0x100cec2fc */
    if ((lt ) goto L_100cec344;  /* 0x100cec304 */
    goto L_100cec308;  /* 0x100cec304 */
    /* 0x100cec308: fsub s2, s4, s3 */
    /* 0x100cec30c: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x0) = (lt ? 1 : 0);  /* 0x100cec314 */
    if ((lt ) goto L_100cec348;  /* 0x100cec324 */
    goto L_100cec328;  /* 0x100cec324 */
    /* 0x100cec328: fadd s1, s1, s2 */
    /* 0x100cec32c: fmov s2, #0.50000000 */
    /* 0x100cec330: fmul s1, s1, s2 */
    /* 0x100cec334: fmul s0, s1, s0 */
    return a0;  /* 0x100cec340 */
    uint64_t t_c344 = sub_10177c58c(a0, a1, a2, a3, a4, a5);  /* 0x100cec344 */
    uint64_t t_c348 = sub_10177bfcc(t_c344, a1, a2, a3, a4, a5);  /* 0x100cec348 */
}

// ---- 0x100cec34c..0x100cec588 (143 insns) ----
uint64_t sub_100cec34c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_c440;
    uint64_t t_c490;
    uint64_t t_c49c;
    uint64_t t_c50c;
    uint64_t t_c580;
    uint64_t t_c584;
L_100cec34c:;
    *(uint64_t *)(frame + 0x3ecccca5) = 0x101d7d5a0;  /* 0x100cec370 */
    *(uint64_t *)(frame + 0x3ecccca1) = ((*(uint32_t *)(a0 + 0x40)) == 0x1 ? 1 : 0);  /* 0x100cec38c */
    *(uint64_t *)(frame + 0x3ecccc6d) = 0x101d7d5b0;  /* 0x100cec390 */
    *(uint64_t *)(frame + 0x3ecccc5d) = 0x101d7d5c0;  /* 0x100cec3a4 */
    *(uint64_t *)(frame + 0x3ecccc4d) = 0x101d7d5d0;  /* 0x100cec3a8 */
    *(uint64_t *)(frame + 0x3ecccc3d) = 0x101d7d5e0;  /* 0x100cec3bc */
    *(uint64_t *)(frame + 0x3ecccc2d) = 0x101d6cae0;  /* 0x100cec3c0 */
    *(uint64_t *)(frame + 0x3ecccc29) = 0xe3d;  /* 0x100cec3c8 */
    *(uint64_t *)(frame + 0x3ecccc1d) = 0x101d6cae0;  /* 0x100cec3cc */
    *(uint64_t *)(frame + 0x3ecccc19) = 0xe3d;  /* 0x100cec3d0 */
    *(uint64_t *)(frame + 0x3ecccc0d) = 0x101d6cae0;  /* 0x100cec3d4 */
    *(uint64_t *)(frame + 0x3ecccc09) = 0xe3e;  /* 0x100cec3dc */
    *(uint64_t *)(frame + 0x3ecccbfd) = 0x101d7d5f0;  /* 0x100cec3e8 */
    if (((*(uint32_t *)(a0 + 0x40)) == 0x1 ) goto L_100cec3f4;  /* 0x100cec3f0 */
    goto L_100cec580;  /* 0x100cec3f0 */
    /* 0x100cec3fc: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x3ecccc69) = ((*(uint32_t *)(a0 + 0x40)) != 0x1 ? 1 : 0);  /* 0x100cec404 */
    if (((*(uint32_t *)(a0 + 0x40)) != 0x1 ) goto L_100cec584;  /* 0x100cec414 */
    goto L_100cec418;  /* 0x100cec414 */
    /* ldrh w1, [x21 + 0x32] (untracked base) */
    *(uint64_t *)(frame + 0x3ecccc59) = (x0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100cec428 */
    if ((x0 == (*(uint32_t *)(a0 + 0x10)) ) goto L_100cec494;  /* 0x100cec438 */
    goto L_100cec43c;  /* 0x100cec438 */
    uint64_t t_c440 = sub_100ce2034(a0, x0, a2, a3, a4, a5);  /* 0x100cec440 */
    *(uint64_t *)(frame + 0x3ecccc49) = (t_c440 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100cec44c */
    if ((t_c440 == (*(uint32_t *)(a0 + 0x10)) ) goto L_100cec494;  /* 0x100cec45c */
    goto L_100cec460;  /* 0x100cec45c */
    /* 0x100cec470: smaddl x9, w9, w10, x8 */
    /* 0x100cec474: ccmp x9, x0, #0, ls */
    *(uint64_t *)(frame + 0x3ecccbf9) = ((*(uint64_t *)(a0 + 0x38)) <= t_c440 ? 1 : 0);  /* 0x100cec47c */
    if (((*(uint64_t *)(a0 + 0x38)) <= t_c440 ) goto L_100cec490;  /* 0x100cec48c */
    goto L_100cec540;  /* 0x100cec48c */
    uint64_t t_c490 = sub_10177d26c(t_c440, x0, a2, a3, a4, a5);  /* 0x100cec490 */
    uint64_t t_c49c = sub_100ce2034(a0, *(uint32_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100cec49c */
    /* 0x100cec4a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x3ecccc8d) = *(uint32_t *)(a0 + 0x10);  /* 0x100cec4a4 */
    *(uint64_t *)(frame + 0x3ecccc7d) = *(uint32_t *)(a0 + 0x10);  /* 0x100cec4a8 */
    *(uint64_t *)(frame + 0x3ecccc9d) = *(uint32_t *)(a0 + 0x10);  /* 0x100cec4b0 */
    *(uint64_t *)(frame + 0x3ecccc75) = 0;  /* 0x100cec4b4 */
    *(uint64_t *)(frame + 0x3ecccc39) = (t_c49c == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100cec4c0 */
    if ((t_c49c == (*(uint32_t *)(a0 + 0x10)) ) goto L_100cec4dc;  /* 0x100cec4d0 */
    goto L_100cec4d4;  /* 0x100cec4d0 */
    goto L_100cec4f8;  /* 0x100cec4d8 */
L_100cec4dc:;
    /* 0x100cec4e8: fmov s2, #0.50000000 */
    /* 0x100cec4ec: fmadd s0, s0, s1, s2 */
    /* 0x100cec4f0: fcvtzs s0, s0 */
    /* 0x100cec4f4: scvtf s0, s0 */
L_100cec4f8:;
    *(uint64_t *)(frame + 0x3ecccc79) = 0x3ecccccd;  /* 0x100cec4f8 */
    /* ldr x0, [x21 + 0x8] (untracked base) */
    uint64_t t_c50c = sub_100ca1bb8(x0, a0, 0x3ecccccd, frame + 0x0, a4, a5);  /* 0x100cec50c */
    /* 0x100cec520: smaddl x9, w9, w10, x8 */
    /* 0x100cec524: ccmp x9, x0, #0, ls */
    *(uint64_t *)(frame + 0x3ecccbf9) = ((*(uint64_t *)(a0 + 0x38)) <= t_c50c ? 1 : 0);  /* 0x100cec52c */
    if (((*(uint64_t *)(a0 + 0x38)) <= t_c50c ) goto L_100cec490;  /* 0x100cec53c */
    goto L_100cec540;  /* 0x100cec53c */
    *(uint64_t *)(a0 + 0x40) = (t_c50c & ~ (*(uint64_t *)(a0 + 0x38))) << 0x3ecccccd - (t_c50c ^ (*(uint64_t *)(a0 + 0x38))) >> 0x3ecccccd * 0xba2ecccd;  /* 0x100cec560 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(t_c50c + 0x4);  /* 0x100cec568 */
    return t_c50c;  /* 0x100cec57c */
    uint64_t t_c580 = sub_10177caec(t_c50c, a0, 0x3ecccccd, frame + 0x0, a4, a5);  /* 0x100cec580 */
    uint64_t t_c584 = sub_10177d758(t_c580, a0, 0x3ecccccd, frame + 0x0, a4, a5);  /* 0x100cec584 */
}

// ---- 0x100cec588..0x100cec694 (67 insns) ----
uint64_t sub_100cec588(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_c690;
L_100cec588:;
    *(uint64_t *)(frame + 0x54) = 0x101d7d600;  /* 0x100cec5a0 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(0x102080000 + 0xa20)) + a1 > (*(uint64_t *)(0x102080000 + 0xa10)) ? 1 : 0);  /* 0x100cec5c4 */
    *(uint64_t *)(frame + 0x44) = 0x101d7d610;  /* 0x100cec5d0 */
    *(uint64_t *)(frame + 0x34) = 0x101d7d620;  /* 0x100cec5dc */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100cec5e8 */
    *(uint64_t *)(frame + 0x20) = 0xe46;  /* 0x100cec5f0 */
    *(uint64_t *)(frame + 0x14) = 0x101d7d630;  /* 0x100cec5fc */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100cec600 */
    *(uint64_t *)(frame + 0x0) = 0xe47;  /* 0x100cec608 */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) + a1 > (*(uint64_t *)(0x102080000 + 0xa10)) ) goto L_100cec690;  /* 0x100cec610 */
    goto L_100cec614;  /* 0x100cec610 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(0x102080000 + 0xa18)) > a0 ? 1 : 0);  /* 0x100cec624 */
    if (((*(uint64_t *)(0x102080000 + 0xa18)) > a0 ) goto L_100cec67c;  /* 0x100cec634 */
    goto L_100cec638;  /* 0x100cec634 */
    *(uint64_t *)(frame + 0x30) = (a1 == 0x0 ? 1 : 0);  /* 0x100cec640 */
    if ((a1 == 0x0 ) goto L_100cec684;  /* 0x100cec650 */
    goto L_100cec654;  /* 0x100cec650 */
    *(uint64_t *)(frame + 0x10) = (a1 == 0x0 ? 1 : 0);  /* 0x100cec664 */
    if ((a1 == 0x0 ) goto L_100cec678;  /* 0x100cec674 */
    goto L_100cec654;  /* 0x100cec674 */
    goto L_100cec680;  /* 0x100cec678 */
L_100cec67c:;
L_100cec680:;
    *(uint64_t *)(0x102080000 + 0xa20) = (dispatch_table_101d7d630[(a1 == 0x0 ? 1 : 0)]) + 0x1;  /* 0x100cec680 */
    return a0;  /* 0x100cec68c */
    uint64_t t_c690 = sub_10177de9c(a0, a1 subs 0x1, a2, a3, a4, a5);  /* 0x100cec690 */
}

// ---- 0x100cec694..0x100cec75c (50 insns) ----
uint64_t sub_100cec694(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_c758;
L_100cec694:;
    *(uint64_t *)(frame + 0x34) = 0x101d7d640;  /* 0x100cec6b4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(0x102080000 + 0xa20)) + a1 > (*(uint64_t *)(0x102080000 + 0xa10)) ? 1 : 0);  /* 0x100cec6d4 */
    *(uint64_t *)(frame + 0x24) = 0x101d7d650;  /* 0x100cec6ec */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100cec6f0 */
    *(uint64_t *)(frame + 0x10) = 0xe4c;  /* 0x100cec6f8 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100cec6fc */
    *(uint64_t *)(frame + 0x0) = 0xe4c;  /* 0x100cec700 */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) + a1 > (*(uint64_t *)(0x102080000 + 0xa10)) ) goto L_100cec758;  /* 0x100cec708 */
    goto L_100cec70c;  /* 0x100cec708 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(0x102080000 + 0xa08)) > a0 ? 1 : 0);  /* 0x100cec71c */
    if (((*(uint64_t *)(0x102080000 + 0xa08)) > a0 ) goto L_100cec740;  /* 0x100cec72c */
    goto L_100cec730;  /* 0x100cec72c */
    _memcpy(*(uint64_t *)(0x102080000 + 0xa20), a0, a1);  /* 0x100cec738 */
    goto L_100cec744;  /* 0x100cec73c */
L_100cec740:;
L_100cec744:;
    return 0;  /* 0x100cec754 */
    uint64_t t_c758 = sub_10177e4ac(0, a0, a1, a3, a4, a5);  /* 0x100cec758 */
}

// ---- 0x100cec75c..0x100cec7f4 (38 insns) ----
uint64_t sub_100cec75c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_c7a8;
    uint64_t t_c7d4;
    uint64_t t_c7ec;
    uint64_t t_c7f0;
L_100cec75c:;
    *(uint64_t *)(frame + 0x14) = 0x101d7d660;  /* 0x100cec77c */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100cec78c */
    *(uint64_t *)(frame + 0x4) = 0x101d7d670;  /* 0x100cec79c */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100cec7ac;  /* 0x100cec7a4 */
    goto L_100cec7a8;  /* 0x100cec7a4 */
    uint64_t t_c7a8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100cec7a8 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100cec7ac */
    *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100cec7b0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x48)) == 0x0 ? 1 : 0);  /* 0x100cec7c0 */
    if (((*(uint64_t *)(a0 + 0x48)) == 0x0 ) goto L_100cec7d8;  /* 0x100cec7d0 */
    goto L_100cec7d4;  /* 0x100cec7d0 */
    uint64_t t_c7d4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x48), a1, a2, a3, a4, a5);  /* 0x100cec7d4 */
    return a0;  /* 0x100cec7e8 */
    uint64_t t_c7ec = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100cec7ec */
    uint64_t t_c7f0 = sub_1001850e0(t_c7ec, a1, a2, a3, a4, a5);  /* 0x100cec7f0 */
}

// ---- 0x100cec7f4..0x100cecab0 (175 insns) ----
uint64_t sub_100cec7f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_c8a0;
    uint64_t t_c8d0;
    uint64_t t_c934;
    uint64_t t_c958;
    uint64_t t_c97c;
    uint64_t t_c9a0;
    uint64_t t_c9c4;
    uint64_t t_c9e0;
    uint64_t t_c9e4;
    uint64_t t_c9e8;
    uint64_t t_c9ec;
    uint64_t t_c9f0;
    uint64_t t_c9f4;
    uint64_t t_c9f8;
    uint64_t v9_ca10;
    uint64_t v9_ca2c;
    uint64_t v9_ca48;
L_100cec7f4:;
    *(uint64_t *)(frame + 0x84) = 0x101d7d680;  /* 0x100cec818 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(a0 + 0xe0)) == 0x0 ? 1 : 0);  /* 0x100cec828 */
    *(uint64_t *)(frame + 0x74) = 0x101d7d690;  /* 0x100cec838 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100cec844 */
    *(uint64_t *)(frame + 0x60) = 0xe57;  /* 0x100cec84c */
    *(uint64_t *)(frame + 0x54) = 0x101d7d6a0;  /* 0x100cec858 */
    *(uint64_t *)(frame + 0x44) = 0x101d7d6b0;  /* 0x100cec864 */
    *(uint64_t *)(frame + 0x34) = 0x101d7d6c0;  /* 0x100cec870 */
    *(uint64_t *)(frame + 0x24) = 0x101d7d6d0;  /* 0x100cec87c */
    *(uint64_t *)(frame + 0x14) = 0x101d7d6e0;  /* 0x100cec888 */
    *(uint64_t *)(frame + 0x4) = 0x101d7d6f0;  /* 0x100cec894 */
    if (((*(uint64_t *)(a0 + 0xe0)) == 0x0 ) goto L_100cec8a4;  /* 0x100cec89c */
    goto L_100cec8a0;  /* 0x100cec89c */
    uint64_t t_c8a0 = sub_100d7dea4(*(uint64_t *)(a0 + 0xe0), a1, a2, a3, a4, a5);  /* 0x100cec8a0 */
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)(a0 + 0xc8)) == 0x0 ? 1 : 0);  /* 0x100cec8b8 */
    if (((*(int32_t *)(a0 + 0xc8)) == 0x0 ) goto L_100cec914;  /* 0x100cec8c8 */
    goto L_100cec8cc;  /* 0x100cec8c8 */
    /* ldr x0, [x200] (untracked base) */
    uint64_t t_c8d0 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100cec8d0 */
    *(uint64_t *)(frame + 0x40) = ((x20 + 0x8) == (x20 + (*(int32_t *)(a0 + 0xc8))) ? 1 : 0);  /* 0x100cec8e0 */
    if (((x20 + 0x8) == (x20 + (*(int32_t *)(a0 + 0xc8))) ) goto L_100cec8f4;  /* 0x100cec8f0 */
    goto L_100cec8cc;  /* 0x100cec8f0 */
    *(uint64_t *)(frame + 0x50) = ((x20 + 0x8) == 0x0 ? 1 : 0);  /* 0x100cec900 */
    if (((x20 + 0x8) == 0x0 ) goto L_100cec938;  /* 0x100cec910 */
    goto L_100cec930;  /* 0x100cec910 */
    *(uint64_t *)(frame + 0x50) = ((x20 + 0x8) == 0x0 ? 1 : 0);  /* 0x100cec91c */
    if (((x20 + 0x8) == 0x0 ) goto L_100cec938;  /* 0x100cec92c */
    goto L_100cec930;  /* 0x100cec92c */
    uint64_t t_c934 = sub_100d7dea4(x20 + 0x8, a1, a2, a3, a4, a5);  /* 0x100cec934 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x88)) == 0x0 ? 1 : 0);  /* 0x100cec944 */
    if (((*(uint64_t *)(a0 + 0x88)) == 0x0 ) goto L_100cec95c;  /* 0x100cec954 */
    goto L_100cec958;  /* 0x100cec954 */
    uint64_t t_c958 = sub_100d7dea4(*(uint64_t *)(a0 + 0x88), a1, a2, a3, a4, a5);  /* 0x100cec958 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100cec968 */
    if (((*(uint64_t *)(a0 + 0x78)) == 0x0 ) goto L_100cec980;  /* 0x100cec978 */
    goto L_100cec97c;  /* 0x100cec978 */
    uint64_t t_c97c = sub_100d7dea4(*(uint64_t *)(a0 + 0x78), a1, a2, a3, a4, a5);  /* 0x100cec97c */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100cec98c */
    if (((*(uint64_t *)(a0 + 0x68)) == 0x0 ) goto L_100cec9a4;  /* 0x100cec99c */
    goto L_100cec9a0;  /* 0x100cec99c */
    uint64_t t_c9a0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x68), a1, a2, a3, a4, a5);  /* 0x100cec9a0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100cec9b0 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100cec9c8;  /* 0x100cec9c0 */
    goto L_100cec9c4;  /* 0x100cec9c0 */
    uint64_t t_c9c4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), a1, a2, a3, a4, a5);  /* 0x100cec9c4 */
    return a0;  /* 0x100cec9dc */
    uint64_t t_c9e0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100cec9e0 */
    uint64_t t_c9e4 = sub_1001850e0(t_c9e0, a1, a2, a3, a4, a5);  /* 0x100cec9e4 */
    uint64_t t_c9e8 = sub_1001850e0(t_c9e4, a1, a2, a3, a4, a5);  /* 0x100cec9e8 */
    uint64_t t_c9ec = sub_1001850e0(t_c9e8, a1, a2, a3, a4, a5);  /* 0x100cec9ec */
    uint64_t t_c9f0 = sub_1001850e0(t_c9ec, a1, a2, a3, a4, a5);  /* 0x100cec9f0 */
    uint64_t t_c9f4 = sub_1001850e0(t_c9f0, a1, a2, a3, a4, a5);  /* 0x100cec9f4 */
    uint64_t t_c9f8 = sub_1001850e0(t_c9f4, a1, a2, a3, a4, a5);  /* 0x100cec9f8 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(dispatch_table_101d7d6f0[((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100ceca08 */
    uint64_t v9_ca10 = *(uint64_t *)((*(uint64_t *)(frame + 0xa4)) + ((*(uint32_t *)(dispatch_table_101d7d6f0[((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0));  /* 0x100ceca10 */
    return t_c9f8;  /* 0x100ceca14 */
L_100ceca18:;
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(dispatch_table_101d7d6f0[((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100ceca24 */
    uint64_t v9_ca2c = *(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((*(uint32_t *)(dispatch_table_101d7d6f0[((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0));  /* 0x100ceca2c */
    return t_c9f8;  /* 0x100ceca30 */
L_100ceca34:;
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(dispatch_table_101d7d6f0[((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100ceca40 */
    uint64_t v9_ca48 = *(uint64_t *)((*(uint64_t *)(frame + 0x94)) + ((*(uint32_t *)(dispatch_table_101d7d6f0[((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0));  /* 0x100ceca48 */
    return t_c9f8;  /* 0x100ceca4c */
L_100ceca50:;
    return t_c9f8;  /* 0x100ceca68 */
L_100ceca6c:;
    *(uint64_t *)(frame + 0x50) = ((dispatch_table_101d7d6f0[((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100ceca74 */
    return t_c9f8;  /* 0x100ceca80 */
L_100ceca84:;
    return t_c9f8;  /* 0x100ceca98 */
L_100ceca9c:;
    return t_c9f8;  /* 0x100cecaac */
}

// ---- 0x100cecab0..0x100cecb68 (46 insns) ----
uint64_t sub_100cecab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_cadc;
    uint64_t t_cb64;
L_100cecab0:;
    *(uint64_t *)(frame + 0x24) = 0x101d8ee90;  /* 0x100cecad0 */
    uint64_t t_cadc = sub_100d8374c(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100cecadc */
    *(uint64_t *)(frame + 0x20) = (t_cadc == 0x1 ? 1 : 0);  /* 0x100cecae8 */
    *(uint64_t *)(frame + 0x14) = 0x101d8eea0;  /* 0x100cecafc */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100cecb08 */
    *(uint64_t *)(frame + 0x0) = 0x3;  /* 0x100cecb10 */
    if ((t_cadc == 0x1 ) goto L_100cecb50;  /* 0x100cecb18 */
    goto L_100cecb1c;  /* 0x100cecb18 */
    /* 0x100cecb24: ccmp w8, w0, #4, ge */
    *(uint64_t *)(frame + 0x10) = (t_cadc <= 0x0 ? 1 : 0);  /* 0x100cecb2c */
    if ((t_cadc <= 0x0 ) goto L_100cecb64;  /* 0x100cecb3c */
    goto L_100cecb40;  /* 0x100cecb3c */
    /* 0x100cecb48: umaddl x0, w0, w9, x8 */
    goto L_100cecb54;  /* 0x100cecb4c */
L_100cecb50:;
L_100cecb54:;
    return 0x0;  /* 0x100cecb60 */
    uint64_t t_cb64 = sub_10177ea68(0x0, a1, -1, a3, a4, a5);  /* 0x100cecb64 */
}

// ---- 0x100cecb68..0x100cecbd4 (27 insns) ----
uint64_t sub_100cecb68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_cb94;
L_100cecb68:;
    /* 0x100cecb80: fmov s8, s0 */
    uint64_t t_cb94 = sub_100de3000(a0, a1, a2, a3, a4, a5);  /* 0x100cecb94 */
    /* 0x100cecbac: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cecbd0;  /* 0x100cecbc8 */
L_100cecbcc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cecbcc */
L_100cecbd0:;
}

// ---- 0x100cecbd4..0x100ceebb0 (2039 insns) ----
uint64_t sub_100cecbd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x8f0];
    uint64_t t_d444;
    uint64_t t_d474;
    uint64_t t_d520;
    uint64_t t_d554;
    uint64_t t_d568;
    uint64_t t_d5ac;
    uint64_t t_d5bc;
    uint64_t t_d9a0;
    uint64_t t_d9f4;
    uint64_t t_d9fc;
    uint64_t t_daa8;
    uint64_t t_dacc;
    uint64_t t_daf0;
    uint64_t t_db1c;
    uint64_t t_db6c;
    uint64_t t_dbb8;
    uint64_t t_dbc0;
    uint64_t t_dc14;
    uint64_t t_dc20;
    uint64_t t_dd20;
    uint64_t t_ddd4;
    uint64_t t_de44;
    uint64_t t_df40;
    uint64_t t_df5c;
    uint64_t t_e2d0;
    uint64_t t_e378;
    uint64_t t_e388;
    uint64_t t_e42c;
    uint64_t t_e4f4;
    uint64_t t_e528;
    uint64_t t_e530;
    uint64_t t_e71c;
    uint64_t t_e7d4;
    uint64_t t_e7f4;
    uint64_t t_e8d8;
    uint64_t t_e908;
    uint64_t t_e910;
    uint64_t t_e924;
    uint64_t t_eae8;
    uint64_t t_eb74;
    uint64_t t_eb78;
    uint64_t t_eb7c;
    uint64_t t_eb80;
    uint64_t t_eb84;
    uint64_t t_eb88;
    uint64_t t_eb8c;
    uint64_t t_eb90;
    uint64_t t_eb94;
    uint64_t t_eba0;
    uint64_t t_ebac;
    uint64_t v10_db28;
    uint64_t v10_dcac;
    uint64_t v10_df00;
    uint64_t v10_e078;
    uint64_t v10_e178;
    uint64_t v11_d75c;
    uint64_t v11_d98c;
    uint64_t v11_d994;
    uint64_t v11_db48;
    uint64_t v11_e5d0;
    uint64_t v11_ea98;
    uint64_t v11_eac0;
    uint64_t v11_eaf8;
    uint64_t v12_ea5c;
    uint64_t v12_eb08;
    uint64_t v12_eb5c;
    uint64_t v13_ea78;
    uint64_t v17_ea88;
    uint64_t v17_eab8;
    uint64_t v17_eae0;
    uint64_t v17_eb18;
    uint64_t v22_d7b4;
    uint64_t v26_db60;
    uint64_t v26_df6c;
    uint64_t v27_e4ec;
    uint64_t v4_de28;
    uint64_t v8_d428;
    uint64_t v8_d760;
    uint64_t v8_d790;
    uint64_t v8_d998;
    uint64_t v8_db4c;
    uint64_t v8_dce4;
    uint64_t v8_dd44;
    uint64_t v8_df2c;
    uint64_t v8_df4c;
    uint64_t v8_e058;
    uint64_t v8_e0b8;
    uint64_t v8_e0f8;
    uint64_t v8_e144;
    uint64_t v8_e3d4;
    uint64_t v8_e434;
    uint64_t v8_ea9c;
    uint64_t v8_eaec;
    uint64_t v9_d784;
    uint64_t v9_d92c;
    uint64_t v9_d980;
    uint64_t v9_dba0;
    uint64_t v9_e194;
    uint64_t v9_e4d8;
L_100cecbd4:;
    /* 0x100cecc04: fmov s8, s0 */
    *(uint64_t *)(frame + 0x70) = a1;  /* 0x100cecc08 */
    *(uint64_t *)(frame + 0x8f0) = 0x101d8eeb0;  /* 0x100cecc20 */
    *(uint64_t *)(frame + 0x8ec) = ((*(uint32_t *)(0x102080ef8)) == 0x0 ? 1 : 0);  /* 0x100cecc30 */
    *(uint64_t *)(frame + 0x8e0) = 0x101d898c0;  /* 0x100cecc44 */
    *(uint64_t *)(frame + 0x8dc) = 0x5;  /* 0x100cecc4c */
    *(uint64_t *)(frame + 0x8d0) = 0x101d8eec0;  /* 0x100cecc58 */
    *(uint64_t *)(frame + 0x8c0) = 0x101d8eed0;  /* 0x100cecc64 */
    *(uint64_t *)(frame + 0x8b0) = 0x101d8eee0;  /* 0x100cecc70 */
    *(uint64_t *)(frame + 0x8a0) = 0x101d8eef0;  /* 0x100cecc7c */
    *(uint64_t *)(frame + 0x890) = 0x101d898c0;  /* 0x100cecc80 */
    *(uint64_t *)(frame + 0x88c) = 0xc;  /* 0x100cecc88 */
    *(uint64_t *)(frame + 0x880) = 0x101d8ef00;  /* 0x100cecc94 */
    *(uint64_t *)(frame + 0x870) = 0x101d8ef10;  /* 0x100cecca0 */
    *(uint64_t *)(frame + 0x860) = 0x101d898c0;  /* 0x100cecca4 */
    *(uint64_t *)(frame + 0x85c) = 0x9d;  /* 0x100ceccac */
    *(uint64_t *)(frame + 0x850) = 0x101d8ef20;  /* 0x100ceccb8 */
    *(uint64_t *)(frame + 0x840) = 0x101d898c0;  /* 0x100ceccbc */
    *(uint64_t *)(frame + 0x83c) = 0x11;  /* 0x100ceccc4 */
    *(uint64_t *)(frame + 0x830) = 0x101d8ef30;  /* 0x100ceccd0 */
    *(uint64_t *)(frame + 0x820) = 0x101d8ef40;  /* 0x100ceccdc */
    *(uint64_t *)(frame + 0x810) = 0x101d8ef50;  /* 0x100cecce8 */
    *(uint64_t *)(frame + 0x800) = 0x101d898c0;  /* 0x100ceccec */
    *(uint64_t *)(frame + 0x7fc) = 0x15;  /* 0x100ceccf4 */
    *(uint64_t *)(frame + 0x7f0) = 0x101d8ef60;  /* 0x100cecd00 */
    *(uint64_t *)(frame + 0x7e0) = 0x101d898c0;  /* 0x100cecd04 */
    *(uint64_t *)(frame + 0x7dc) = 0x19;  /* 0x100cecd0c */
    *(uint64_t *)(frame + 0x7d0) = 0x101d8ef70;  /* 0x100cecd18 */
    *(uint64_t *)(frame + 0x7c0) = 0x101d898c0;  /* 0x100cecd1c */
    *(uint64_t *)(frame + 0x7bc) = 0x1b;  /* 0x100cecd24 */
    *(uint64_t *)(frame + 0x7b0) = 0x101d8ef80;  /* 0x100cecd30 */
    *(uint64_t *)(frame + 0x7a0) = 0x101d8ef90;  /* 0x100cecd3c */
    *(uint64_t *)(frame + 0x790) = 0x101d8efa0;  /* 0x100cecd48 */
    *(uint64_t *)(frame + 0x780) = 0x101d898c0;  /* 0x100cecd4c */
    *(uint64_t *)(frame + 0x77c) = 0x26;  /* 0x100cecd54 */
    *(uint64_t *)(frame + 0x770) = 0x101d8efb0;  /* 0x100cecd60 */
    *(uint64_t *)(frame + 0x760) = 0x101d8efc0;  /* 0x100cecd6c */
    *(uint64_t *)(frame + 0x750) = 0x101d8efd0;  /* 0x100cecd78 */
    *(uint64_t *)(frame + 0x740) = 0x101d898c0;  /* 0x100cecd7c */
    *(uint64_t *)(frame + 0x73c) = 0x2b;  /* 0x100cecd84 */
    *(uint64_t *)(frame + 0x730) = 0x101d898c0;  /* 0x100cecd88 */
    *(uint64_t *)(frame + 0x72c) = 0x2c;  /* 0x100cecd90 */
    *(uint64_t *)(frame + 0x720) = 0x101d8efe0;  /* 0x100cecd9c */
    *(uint64_t *)(frame + 0x710) = 0x101d898c0;  /* 0x100cecda0 */
    *(uint64_t *)(frame + 0x70c) = 0x2e;  /* 0x100cecda8 */
    *(uint64_t *)(frame + 0x700) = 0x101d8eff0;  /* 0x100cecdb4 */
    *(uint64_t *)(frame + 0x6f0) = 0x101d8f000;  /* 0x100cecdc0 */
    *(uint64_t *)(frame + 0x6e0) = 0x101d8f010;  /* 0x100cecdcc */
    *(uint64_t *)(frame + 0x6d0) = 0x101d8f020;  /* 0x100cecdd8 */
    *(uint64_t *)(frame + 0x6c0) = 0x101d898c0;  /* 0x100cecddc */
    *(uint64_t *)(frame + 0x6bc) = 0x39;  /* 0x100cecde4 */
    *(uint64_t *)(frame + 0x6b0) = 0x101d8f030;  /* 0x100cecdf0 */
    *(uint64_t *)(frame + 0x6a0) = 0x101d898c0;  /* 0x100cecdf4 */
    *(uint64_t *)(frame + 0x69c) = 0x36;  /* 0x100cecdfc */
    *(uint64_t *)(frame + 0x690) = 0x101d8f040;  /* 0x100cece08 */
    *(uint64_t *)(frame + 0x680) = 0x101d898c0;  /* 0x100cece0c */
    *(uint64_t *)(frame + 0x67c) = 0x38;  /* 0x100cece14 */
    *(uint64_t *)(frame + 0x670) = 0x101d898c0;  /* 0x100cece18 */
    *(uint64_t *)(frame + 0x66c) = 0x39;  /* 0x100cece1c */
    *(uint64_t *)(frame + 0x660) = 0x101d898c0;  /* 0x100cece20 */
    *(uint64_t *)(frame + 0x65c) = 0x3a;  /* 0x100cece28 */
    *(uint64_t *)(frame + 0x650) = 0x101d898c0;  /* 0x100cece2c */
    *(uint64_t *)(frame + 0x64c) = 0x3b;  /* 0x100cece34 */
    *(uint64_t *)(frame + 0x640) = 0x101d8f050;  /* 0x100cece40 */
    *(uint64_t *)(frame + 0x630) = 0x101d898c0;  /* 0x100cece44 */
    *(uint64_t *)(frame + 0x62c) = 0x40;  /* 0x100cece4c */
    *(uint64_t *)(frame + 0x620) = 0x101d8f060;  /* 0x100cece58 */
    *(uint64_t *)(frame + 0x610) = 0x101d898c0;  /* 0x100cece5c */
    *(uint64_t *)(frame + 0x60c) = 0x40;  /* 0x100cece60 */
    *(uint64_t *)(frame + 0x600) = 0x101d8f070;  /* 0x100cece74 */
    *(uint64_t *)(frame + 0x5f0) = 0x101d8f080;  /* 0x100cece78 */
    *(uint64_t *)(frame + 0x5e0) = 0x101d898c0;  /* 0x100cece7c */
    *(uint64_t *)(frame + 0x5dc) = 0x43;  /* 0x100cece8c */
    *(uint64_t *)(frame + 0x5d0) = 0x101d8f090;  /* 0x100cece90 */
    *(uint64_t *)(frame + 0x5c0) = 0x101d8f0a0;  /* 0x100cece9c */
    *(uint64_t *)(frame + 0x5b0) = 0x101d898c0;  /* 0x100cecea0 */
    *(uint64_t *)(frame + 0x5ac) = 0x46;  /* 0x100cecea8 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d8f0b0;  /* 0x100ceceb4 */
    *(uint64_t *)(frame + 0x590) = 0x101d898c0;  /* 0x100ceceb8 */
    *(uint64_t *)(frame + 0x58c) = 0x48;  /* 0x100cecec0 */
    *(uint64_t *)(frame + 0x580) = 0x101d8f0c0;  /* 0x100cececc */
    *(uint64_t *)(frame + 0x570) = 0x101d898c0;  /* 0x100ceced0 */
    *(uint64_t *)(frame + 0x56c) = 0x4a;  /* 0x100ceced8 */
    *(uint64_t *)(frame + 0x560) = 0x101d8f0d0;  /* 0x100ceceec */
    *(uint64_t *)(frame + 0x550) = 0x101d8f0e0;  /* 0x100cecef0 */
    *(uint64_t *)(frame + 0x540) = 0x101d8f0f0;  /* 0x100cecf04 */
    *(uint64_t *)(frame + 0x530) = 0x101d8f100;  /* 0x100cecf08 */
    *(uint64_t *)(frame + 0x520) = 0x101d898c0;  /* 0x100cecf0c */
    *(uint64_t *)(frame + 0x51c) = 0x50;  /* 0x100cecf1c */
    *(uint64_t *)(frame + 0x510) = 0x101d8f110;  /* 0x100cecf20 */
    *(uint64_t *)(frame + 0x500) = 0x101d898c0;  /* 0x100cecf24 */
    *(uint64_t *)(frame + 0x4fc) = 0x52;  /* 0x100cecf2c */
    *(uint64_t *)(frame + 0x4f0) = 0x101d898c0;  /* 0x100cecf30 */
    *(uint64_t *)(frame + 0x4ec) = 0x54;  /* 0x100cecf38 */
    *(uint64_t *)(frame + 0x4e0) = 0x101d898c0;  /* 0x100cecf3c */
    *(uint64_t *)(frame + 0x4dc) = 0x54;  /* 0x100cecf40 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d8f120;  /* 0x100cecf4c */
    *(uint64_t *)(frame + 0x4c0) = 0x101d898c0;  /* 0x100cecf50 */
    *(uint64_t *)(frame + 0x4bc) = 0x56;  /* 0x100cecf58 */
    *(uint64_t *)(frame + 0x4b0) = 0x101d8f130;  /* 0x100cecf64 */
    *(uint64_t *)(frame + 0x4a0) = 0x101d8f140;  /* 0x100cecf70 */
    *(uint64_t *)(frame + 0x490) = 0x101d8f150;  /* 0x100cecf7c */
    *(uint64_t *)(frame + 0x480) = 0x101d898c0;  /* 0x100cecf80 */
    *(uint64_t *)(frame + 0x47c) = 0x5a;  /* 0x100cecf88 */
    *(uint64_t *)(frame + 0x470) = 0x101d8f160;  /* 0x100cecf94 */
    *(uint64_t *)(frame + 0x460) = 0x101d8f170;  /* 0x100cecfa0 */
    *(uint64_t *)(frame + 0x450) = 0x101d898c0;  /* 0x100cecfa4 */
    *(uint64_t *)(frame + 0x44c) = 0x5d;  /* 0x100cecfac */
    *(uint64_t *)(frame + 0x440) = 0x101d898c0;  /* 0x100cecfb0 */
    *(uint64_t *)(frame + 0x43c) = 0x5e;  /* 0x100cecfb8 */
    *(uint64_t *)(frame + 0x430) = 0x101d8f180;  /* 0x100cecfc4 */
    *(uint64_t *)(frame + 0x420) = 0x101d8f190;  /* 0x100cecfd0 */
    *(uint64_t *)(frame + 0x410) = 0x101d8f1a0;  /* 0x100cecfdc */
    *(uint64_t *)(frame + 0x400) = 0x101d898c0;  /* 0x100cecfe0 */
    *(uint64_t *)(frame + 0x3fc) = 0x63;  /* 0x100cecfe8 */
    *(uint64_t *)(frame + 0x3f0) = 0x101d898c0;  /* 0x100cecfec */
    *(uint64_t *)(frame + 0x3ec) = 0x63;  /* 0x100cecff0 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d8f1b0;  /* 0x100cecffc */
    *(uint64_t *)(frame + 0x3d0) = 0x101d898c0;  /* 0x100ced000 */
    *(uint64_t *)(frame + 0x3cc) = 0x65;  /* 0x100ced008 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d8f1c0;  /* 0x100ced014 */
    *(uint64_t *)(frame + 0x3b0) = 0x101d898c0;  /* 0x100ced018 */
    *(uint64_t *)(frame + 0x3ac) = 0x68;  /* 0x100ced020 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d898c0;  /* 0x100ced024 */
    *(uint64_t *)(frame + 0x39c) = 0x68;  /* 0x100ced028 */
    *(uint64_t *)(frame + 0x390) = 0x101d8f1d0;  /* 0x100ced034 */
    *(uint64_t *)(frame + 0x380) = 0x101d898c0;  /* 0x100ced038 */
    *(uint64_t *)(frame + 0x37c) = 0x6a;  /* 0x100ced040 */
    *(uint64_t *)(frame + 0x370) = 0x101d8f1e0;  /* 0x100ced04c */
    *(uint64_t *)(frame + 0x360) = 0x101d898c0;  /* 0x100ced050 */
    *(uint64_t *)(frame + 0x35c) = 0x6c;  /* 0x100ced058 */
    *(uint64_t *)(frame + 0x350) = 0x101d8f1f0;  /* 0x100ced064 */
    *(uint64_t *)(frame + 0x340) = 0x101d898c0;  /* 0x100ced068 */
    *(uint64_t *)(frame + 0x33c) = 0x6e;  /* 0x100ced070 */
    *(uint64_t *)(frame + 0x330) = 0x101d8f200;  /* 0x100ced084 */
    *(uint64_t *)(frame + 0x320) = 0x101d8f210;  /* 0x100ced088 */
    *(uint64_t *)(frame + 0x310) = 0x101d8f220;  /* 0x100ced094 */
    *(uint64_t *)(frame + 0x300) = 0x101d898c0;  /* 0x100ced098 */
    *(uint64_t *)(frame + 0x2fc) = 0x72;  /* 0x100ced0a0 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d8f230;  /* 0x100ced0ac */
    *(uint64_t *)(frame + 0x2e0) = 0x101d898c0;  /* 0x100ced0b0 */
    *(uint64_t *)(frame + 0x2dc) = 0x74;  /* 0x100ced0b8 */
    *(uint64_t *)(frame + 0x2d0) = 0x101d898c0;  /* 0x100ced0bc */
    *(uint64_t *)(frame + 0x2cc) = 0x75;  /* 0x100ced0cc */
    *(uint64_t *)(frame + 0x2c0) = 0x101d8f240;  /* 0x100ced0d0 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d898c0;  /* 0x100ced0d4 */
    *(uint64_t *)(frame + 0x2ac) = 0x77;  /* 0x100ced0e4 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d8f250;  /* 0x100ced0e8 */
    *(uint64_t *)(frame + 0x290) = 0x101d898c0;  /* 0x100ced0ec */
    *(uint64_t *)(frame + 0x28c) = 0x79;  /* 0x100ced0fc */
    *(uint64_t *)(frame + 0x280) = 0x101d8f260;  /* 0x100ced100 */
    *(uint64_t *)(frame + 0x270) = 0x101d8f270;  /* 0x100ced10c */
    *(uint64_t *)(frame + 0x260) = 0x101d898c0;  /* 0x100ced110 */
    *(uint64_t *)(frame + 0x25c) = 0x7e;  /* 0x100ced118 */
    *(uint64_t *)(frame + 0x250) = 0x101d8f280;  /* 0x100ced124 */
    *(uint64_t *)(frame + 0x240) = 0x101d898c0;  /* 0x100ced128 */
    *(uint64_t *)(frame + 0x23c) = 0x7f;  /* 0x100ced130 */
    *(uint64_t *)(frame + 0x230) = 0x101d8f290;  /* 0x100ced13c */
    *(uint64_t *)(frame + 0x220) = 0x101d898c0;  /* 0x100ced140 */
    *(uint64_t *)(frame + 0x21c) = 0x82;  /* 0x100ced148 */
    *(uint64_t *)(frame + 0x210) = 0x101d8f2a0;  /* 0x100ced15c */
    *(uint64_t *)(frame + 0x200) = 0x101d8f2b0;  /* 0x100ced160 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d898c0;  /* 0x100ced164 */
    *(uint64_t *)(frame + 0x1ec) = 0x84;  /* 0x100ced174 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d8f2c0;  /* 0x100ced178 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d8f2d0;  /* 0x100ced184 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d898c0;  /* 0x100ced188 */
    *(uint64_t *)(frame + 0x1bc) = 0x89;  /* 0x100ced190 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d898c0;  /* 0x100ced194 */
    *(uint64_t *)(frame + 0x1ac) = 0x89;  /* 0x100ced198 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d8f2e0;  /* 0x100ced1a4 */
    *(uint64_t *)(frame + 0x190) = 0x101d8f2f0;  /* 0x100ced1b0 */
    *(uint64_t *)(frame + 0x180) = 0x101d8f300;  /* 0x100ced1bc */
    *(uint64_t *)(frame + 0x170) = 0x101d898c0;  /* 0x100ced1c0 */
    *(uint64_t *)(frame + 0x16c) = 0x8e;  /* 0x100ced1c8 */
    *(uint64_t *)(frame + 0x160) = 0x101d8f310;  /* 0x100ced1d4 */
    *(uint64_t *)(frame + 0x150) = 0x101d898c0;  /* 0x100ced1d8 */
    *(uint64_t *)(frame + 0x14c) = 0x90;  /* 0x100ced1e0 */
    *(uint64_t *)(frame + 0x140) = 0x101d8f320;  /* 0x100ced1ec */
    *(uint64_t *)(frame + 0x130) = 0x101d8f330;  /* 0x100ced1f8 */
    *(uint64_t *)(frame + 0x120) = 0x101d898c0;  /* 0x100ced1fc */
    *(uint64_t *)(frame + 0x11c) = 0x93;  /* 0x100ced204 */
    *(uint64_t *)(frame + 0x110) = 0x101d8f340;  /* 0x100ced210 */
    *(uint64_t *)(frame + 0x100) = 0x101d8f350;  /* 0x100ced21c */
    *(uint64_t *)(frame + 0xf0) = 0x101d8f360;  /* 0x100ced228 */
    *(uint64_t *)(frame + 0xe0) = 0x101d8f370;  /* 0x100ced234 */
    *(uint64_t *)(frame + 0xd0) = 0x101d8f380;  /* 0x100ced240 */
    *(uint64_t *)(frame + 0xc0) = 0x101d898c0;  /* 0x100ced244 */
    *(uint64_t *)(frame + 0xbc) = 0x9a;  /* 0x100ced24c */
    *(uint64_t *)(frame + 0xb0) = 0x101d898c0;  /* 0x100ced250 */
    *(uint64_t *)(frame + 0xac) = 0x9b;  /* 0x100ced258 */
    *(uint64_t *)(frame + 0xa0) = 0x101d898c0;  /* 0x100ced25c */
    *(uint64_t *)(frame + 0x9c) = 0x9c;  /* 0x100ced264 */
    *(uint64_t *)(frame + 0x90) = 0x101d898c0;  /* 0x100ced268 */
    *(uint64_t *)(frame + 0x8c) = 0x9d;  /* 0x100ced26c */
    *(uint64_t *)(frame + 0x80) = 0x101d898c0;  /* 0x100ced270 */
    *(uint64_t *)(frame + 0x7c) = 0x9e;  /* 0x100ced278 */
    if (((*(uint32_t *)(0x102080ef8)) == 0x0 ) goto L_100ced284;  /* 0x100ced280 */
    goto L_100ced368;  /* 0x100ced280 */
    *(uint8_t *)(0x101d7e6ac) = 0x23;  /* 0x100ced29c */
    *(uint8_t *)(0x101d7e6ac + 0x1) = 0x23;  /* 0x100ced2a8 */
    *(uint8_t *)(0x101d7e6ac + 0x2) = 0x49;  /* 0x100ced2b4 */
    *(uint8_t *)(0x101d7e6ac + 0x3) = (0x5c & ~ 0xf1) | 0xa1 ^ 0xffffffc3;  /* 0x100ced2d4 */
    *(uint8_t *)(0x101d7e6ac + 0x4) = 0x73;  /* 0x100ced2e0 */
    *(uint8_t *)(0x101d7e6ac + 0x5) = 0x74;  /* 0x100ced2ec */
    *(uint8_t *)(0x101d7e6ac + 0x6) = 0x61;  /* 0x100ced2f8 */
    *(uint8_t *)(0x101d7e6ac + 0x7) = 0x7e;  /* 0x100ced314 */
    *(uint8_t *)(0x101d7e6ac + 0x8) = 0x63;  /* 0x100ced324 */
    *(uint8_t *)(0x101d7e6ac + 0x9) = 0x7d;  /* 0x100ced33c */
    *(uint8_t *)(0x101d7e6ac + 0xa) = 0xdd & (0xa2 | ~ 0xd1);  /* 0x100ced358 */
    *(uint8_t *)(0x101d7e6ac + 0xb) = 0x0;  /* 0x100ced364 */
    *(uint64_t *)(0x102080ef8) = 0x1;  /* 0x100ced36c */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100ced3b8 */
    /* ldrb w8, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x8cc) = x0;  /* 0x100ced3c0 */
    goto *(dispatch_101d8eec0[x0]);  /* table 101d8eec0, 64 entries; first: 0x100ced3d4, 0x100ced4ec, 0x100ced3f4, 0x100ceeb80, 0x100ced440, 0x100ceeb84 ... */  /* 0x100ced3d0 */
    *(uint64_t *)(frame + 0x8bc) = ((a2 - 0x200) < 0x1ff ? 1 : 0);  /* 0x100ced3e0 */
    if (((a2 - 0x200) < 0x1ff ) goto L_100ceeb80;  /* 0x100ced3f0 */
    goto L_100ced3f4;  /* 0x100ced3f0 */
    *(uint64_t *)(frame + 0x5c) = a2;  /* 0x100ced3f4 */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x90 - 0x10;  /* 0x100ced3f8 */
    *(uint64_t *)(frame + 0x30) = (frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10;  /* 0x100ced3f8 */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10;  /* 0x100ced3fc */
    *(uint64_t *)(frame + 0x68) = a4;  /* 0x100ced3fc */
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x100ced400 */
    *(uint64_t *)(frame + 0x44) = a3 ands 0x1000000;  /* 0x100ced408 */
    /* 0x100ced410: fcmp s8, #0.0 */
    uint64_t v8_d428 = ((a2 - 0x200) < 0x1ff ? 1 : 0) & a3 & ((a2 - 0x200) == 0x1ff ? 1 : 0) csinc 0 | ((a2 - 0x200) == 0x1ff ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100ced428 */
    *(uint64_t *)(frame + 0x8ac) = v8_d428;  /* 0x100ced42c */
    goto *(dispatch_101d8eee0[v8_d428]);  /* table 101d8eee0, 64 entries; first: 0x100ced440, 0x100ceeb84, 0x100ced4c0, 0x100ced4f4, 0x100ced518, 0x100ced578 ... */  /* 0x100ced43c */
    uint64_t t_d444 = sub_100dc8b54(a0, a1, a2, a3, a4, a5);  /* 0x100ced444 */
    *(uint64_t *)(frame + 0x54) = a3;  /* 0x100ced448 */
    /* 0x100ced458: fmov s3, #1.00000000 */
    /* 0x100ced45c: fmaxnm s2, s0, s3 */
    /* 0x100ced460: fmaxnm s0, s1, s3 */
    /* 0x100ced464: movi d1, #0000000000000000 */
    /* 0x100ced468: fcsel s3, s1, s0, eq */
    /* 0x100ced46c: fmov s0, s4 */
    /* 0x100ced470: fmov s1, s5 */
    uint64_t t_d474 = sub_100dc8bd4(t_d444, a1, a2, a3, a4, a5);  /* 0x100ced474 */
    /* ldr x8, [x20 + 0x118] (untracked base) */
    *(uint64_t *)(a3 ^ 0xfcffffff) = x0;  /* 0x100ced480 */
    /* 0x100ced488: fcvtzs v0.2s, v0.2s */
    /* 0x100ced48c: scvtf v0.2s, v0.2s */
    /* ldr d1, [x20 + 0x118] (untracked base) */
    /* 0x100ced494: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)((a3 ^ 0xfcffffff) + 0x8) = x0;  /* 0x100ced498 */
    /* ldrsb w8, [x20 + 0xe4] (untracked base) */
    *(uint64_t *)(frame + 0x89c) = (x0 > x0 ? 1 : 0);  /* 0x100ced4a8 */
    *(uint64_t *)(frame + 0x50) = (a3 ^ 0xfcffffff) ands a3;  /* 0x100ced4b4 */
    if ((x0 > x0 ) goto L_100ced4f4;  /* 0x100ced4bc */
    goto L_100ced4c0;  /* 0x100ced4bc */
    /* ldrsb w8, [x20 + 0xe5] (untracked base) */
    *(uint64_t *)(frame + 0x87c) = ((a3 ^ 0xfcffffff) ands a3 == x0 ? 1 : 0);  /* 0x100ced4d8 */
    if (((a3 ^ 0xfcffffff) ands a3 == x0 ) goto L_100ced578;  /* 0x100ced4e8 */
    goto L_100ced518;  /* 0x100ced4e8 */
    goto L_100cee92c;  /* 0x100ced4f0 */
L_100ced4f4:;
    *(uint64_t *)(frame + 0x87c) = ((a3 ^ 0xfcffffff) ands a3 == x0 ? 1 : 0);  /* 0x100ced504 */
    if (((a3 ^ 0xfcffffff) ands a3 == x0 ) goto L_100ced578;  /* 0x100ced514 */
    goto L_100ced518;  /* 0x100ced514 */
    uint64_t t_d520 = sub_100da2368(a3 ^ 0xfcffffff, x0, a2, a3, a4, a5);  /* 0x100ced520 */
    *(uint64_t *)(frame + 0x86c) = (t_d520 ^ x0) | x0;  /* 0x100ced52c */
    goto *(dispatch_101d8ef10[(t_d520 ^ x0) | x0]);  /* table 101d8ef10, 64 entries; first: 0x100ced540, 0x100ced578, 0x100ced5a4, 0x100ced5a0, 0x100ced5f4, 0x100ced660 ... */  /* 0x100ced53c */
    /* 0x100ced544: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced548 */
    /* 0x100ced54c: fmov s0, #-1.00000000 */
    uint64_t t_d554 = sub_100dc9ad0(frame + 0x0, x0, a2, a3, a4, a5);  /* 0x100ced554 */
    uint64_t t_d568 = sub_100dc9c3c(a3 ^ 0xfcffffff, a1, *(uint32_t *)(a3 ^ 0xfcffffff), *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced568 */
    /* [x24 + 0x1e90] = 0; (untracked base) */  /* 0x100ced570 */
    goto L_100cee92c;  /* 0x100ced574 */
L_100ced578:;
    *(uint64_t *)(frame + 0x24) = x0;  /* 0x100ced578 */
    /* ldr w8, [x24 + 0x22a0] (untracked base) */
    *(uint64_t *)(frame + 0x84c) = (x0 == a1 ? 1 : 0);  /* 0x100ced58c */
    if ((x0 == a1 ) goto L_100ced5a0;  /* 0x100ced59c */
    goto L_100ced5a4;  /* 0x100ced59c */
    __builtin_trap();  /* brk ##0xf000 */  /* 0x100ced5a0 */
L_100ced5a4:;
    uint64_t t_d5ac = sub_100ceebb0(x24 + (*(uint32_t *)(a3 ^ 0xfcffffff)), a1, *(uint32_t *)(a3 ^ 0xfcffffff), *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced5ac */
    uint64_t t_d5bc = sub_100ceec9c(x24 + (*(uint32_t *)(a3 ^ 0xfcffffff)), t_d5ac, *(uint32_t *)(a3 ^ 0xfcffffff), *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced5bc */
    *(uint64_t *)(frame + 0x58) = t_d5bc;  /* 0x100ced5c0 */
    /* ldr w26, [x24 + 0x22a4] (untracked base) */
    /* [x24 + 0x22a4] = x0 + (*(uint32_t *)(a3 ^ 0xfcffffff)); (untracked base) */  /* 0x100ced5cc */
    /* ldr w8, [x24 + 0x22a8] (untracked base) */
    *(uint64_t *)(frame + 0x82c) = (x0 < x0 ? 1 : 0);  /* 0x100ced5dc */
    if ((x0 < x0 ) goto L_100ced660;  /* 0x100ced5f0 */
    goto L_100ced5f4;  /* 0x100ced5f0 */
    /* 0x100ced5f4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 + 0x80) = 0;  /* 0x100ced5f8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 + 0x60) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced5fc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 + 0x68) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced5fc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 + 0x40) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced600 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 + 0x48) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced600 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 + 0x20) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced604 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 + 0x28) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced604 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced608 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 + 0x8) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced608 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 + 0x8) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced610 */
    /* ldr w9, [x24 + 0x22ac] (untracked base) */
    *(uint64_t *)(frame + 0x81c) = (x0 > x0 ? 1 : 0);  /* 0x100ced620 */
    if ((x0 > x0 ) goto L_100ced704;  /* 0x100ced630 */
    goto L_100ced634;  /* 0x100ced630 */
    *(uint64_t *)(frame + 0x80c) = (x0 == (*(uint32_t *)(a3 ^ 0xfcffffff)) ? 1 : 0);  /* 0x100ced63c */
    if ((x0 == (*(uint32_t *)(a3 ^ 0xfcffffff)) ) goto L_100ced964;  /* 0x100ced64c */
    goto L_100ced650;  /* 0x100ced64c */
    goto L_100ced968;  /* 0x100ced65c */
L_100ced660:;
    /* 0x100ced664: ccmp w8, w25, #8, ge */
    *(uint64_t *)(frame + 0x76c) = ((x0 + (*(uint32_t *)(a3 ^ 0xfcffffff))) < (*(uint32_t *)(a3 ^ 0xfcffffff)) ? 1 : 0);  /* 0x100ced66c */
    if (((x0 + (*(uint32_t *)(a3 ^ 0xfcffffff))) < (*(uint32_t *)(a3 ^ 0xfcffffff)) ) goto L_100cedb1c;  /* 0x100ced680 */
    goto L_100ced684;  /* 0x100ced680 */
    /* ldr x8, [x24 + 0x22b0] (untracked base) */
    /* 0x100ced68c: umaddl x8, w25, w9, x8 */
    *(uint64_t *)(x0 + -0x60) = 0x0;  /* 0x100ced698 */
    *(uint64_t *)(x0 + -0x24) = t_d5bc;  /* 0x100ced6a8 */
    *(uint64_t *)(t_d5ac + 0x1a0) = x0;  /* 0x100ced6ac */
    *(uint8_t *)(t_d5ac + 0x244) = ((x0 + (*(uint32_t *)(a3 ^ 0xfcffffff))) == (*(uint32_t *)(a3 ^ 0xfcffffff)) ? 1 : 0);  /* 0x100ced6c0 */
    *(uint64_t *)(frame + 0x75c) = ((x0 + (*(uint32_t *)(a3 ^ 0xfcffffff))) == (*(uint32_t *)(a3 ^ 0xfcffffff)) ? 1 : 0);  /* 0x100ced6c4 */
    if (((x0 + (*(uint32_t *)(a3 ^ 0xfcffffff))) == (*(uint32_t *)(a3 ^ 0xfcffffff)) ) goto L_100ced6dc;  /* 0x100ced6d4 */
    goto L_100ced6d8;  /* 0x100ced6d4 */
    goto L_100ced744;  /* 0x100ced6d8 */
L_100ced6dc:;
    *(uint64_t *)(frame + 0x74c) = ((a3 ands 0x1000000) == 0x0 ? 1 : 0);  /* 0x100ced6e8 */
    if (((a3 ands 0x1000000) == 0x0 ) goto L_100ced724;  /* 0x100ced6f8 */
    goto L_100ced6fc;  /* 0x100ced6f8 */
    goto L_100ced738;  /* 0x100ced700 */
L_100ced704:;
    *(uint64_t *)(frame + 0x7cc) = (0x0 > a2 ? 1 : 0);  /* 0x100ced70c */
    if ((0x0 > a2 ) goto L_100cedaa0;  /* 0x100ced720 */
    goto L_100ceda38;  /* 0x100ced720 */
    /* ldrb w8, [x20 + 0x14] (untracked base) */
L_100ced738:;
L_100ced744:;
    uint64_t v11_d75c = (0x0 | ~ ((x0 == 0x0 ? 0x0 : 0x0) == 0x0 ? (x0 == 0x0 ? 0x0 : 0x0) & ~ a3 | 0x0 : (x0 == 0x0 ? 0x0 : 0x0) & ~ a3)) & ~ ((x0 == 0x0 ? 0x0 : 0x0) == 0x0 ? (x0 == 0x0 ? 0x0 : 0x0) & ~ a3 | 0x0 : (x0 == 0x0 ? 0x0 : 0x0) & ~ a3);  /* 0x100ced75c */
    uint64_t v8_d760 = ((x0 == 0x0 ? 0x0 : 0x0) == 0x0 ? (x0 == 0x0 ? 0x0 : 0x0) & ~ a3 | 0x0 : (x0 == 0x0 ? 0x0 : 0x0) & ~ a3) | ~ (0x0 | ~ ((x0 == 0x0 ? 0x0 : 0x0) == 0x0 ? (x0 == 0x0 ? 0x0 : 0x0) & ~ a3 | 0x0 : (x0 == 0x0 ? 0x0 : 0x0) & ~ a3));  /* 0x100ced760 */
    uint64_t v9_d784 = (v11_d75c | ~ v8_d760) | 0x0 - (v11_d75c | ~ v8_d760) csinv (v11_d75c | ~ v8_d760) + (v11_d75c | ~ v8_d760) | 0x0 - (v11_d75c | ~ v8_d760) csinv (v11_d75c | ~ v8_d760) | 0x0;  /* 0x100ced784 */
    uint64_t v8_d790 = (v9_d784 == 0x0 ? (v11_d75c | ~ v8_d760) | 0x0 - (v11_d75c | ~ v8_d760) csinv (v11_d75c | ~ v8_d760) : (v11_d75c | ~ v8_d760) | 0x0 - (v11_d75c | ~ v8_d760) csinv (v11_d75c | ~ v8_d760) & 0x0);  /* 0x100ced790 */
    /* ldr x9, [x20 + 0x3c0] (untracked base) */
    uint64_t v22_d7b4 = ((*(uint32_t *)(x0 + 0x14)) ^ 0x0 == (*(uint32_t *)(x0 + 0x14)) ? ((v8_d790 ^ 0x0) == v8_d790 ? v8_d790 | 0x0 : v8_d790) : v8_d790 | 0x0);  /* 0x100ced7b4 */
    /* ldr w8, [x24 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(t_d5ac + 0x68);  /* 0x100ced7c0 */
    *(uint64_t *)(frame + 0x71c) = ((*(uint32_t *)(t_d5ac + 0x68)) == x0 ? 1 : 0);  /* 0x100ced7cc */
    if (((*(uint32_t *)(t_d5ac + 0x68)) == x0 ) goto L_100ced7e8;  /* 0x100ced7dc */
    goto L_100ced7e0;  /* 0x100ced7dc */
    goto L_100ced7f8;  /* 0x100ced7e4 */
L_100ced7e8:;
L_100ced7f8:;
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(t_d5ac + 0x4);  /* 0x100ced800 */
    *(uint64_t *)(t_d5ac) = a1;  /* 0x100ced804 */
    *(uint64_t *)(t_d5ac + 0x8) = v22_d7b4;  /* 0x100ced804 */
    *(uint64_t *)(t_d5ac + 0x68) = x0;  /* 0x100ced80c */
    *(uint64_t *)(t_d5ac + 0x70) = a2;  /* 0x100ced80c */
    *(uint8_t *)(t_d5ac + 0x237) = 0;  /* 0x100ced810 */
    *(uint64_t *)(t_d5ac + 0xcc) = 0x0;  /* 0x100ced814 */
    /* ldr w8, [x20 + 0x170] (untracked base) */
    *(uint8_t *)(t_d5ac + 0x236) = x0;  /* 0x100ced81c */
    *(uint64_t *)((x0 - 0x0) + 0x20) = *(uint64_t *)(a4);  /* 0x100ced828 */
    *(uint16_t *)(t_d5ac + 0x78) = (*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0;  /* 0x100ced82c */
    *(uint64_t *)(frame + 0x6fc) = ((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 > 0x0 ? 1 : 0);  /* 0x100ced838 */
    if (((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 > 0x0 ) goto L_100ced8f8;  /* 0x100ced848 */
    goto L_100ced84c;  /* 0x100ced848 */
    *(uint64_t *)(frame + 0x63c) = ((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == 0x0 ? 1 : 0);  /* 0x100ced858 */
    if (((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == 0x0 ) goto L_100cedc50;  /* 0x100ced870 */
    goto L_100ced874;  /* 0x100ced870 */
    /* 0x100ced87c: ccmp w9, w8, #8, ge */
    *(uint64_t *)(frame + 0x61c) = ((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 < 0x0 ? 1 : 0);  /* 0x100ced884 */
    if (((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 < 0x0 ) goto L_100ceeb8c;  /* 0x100ced894 */
    goto L_100ced898;  /* 0x100ced894 */
    /* 0x100ced8a0: umaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + -0x18) = a1;  /* 0x100ced8ac */
    *(uint64_t *)(frame + 0x5fc) = ((a3 ^ 0xfcffffff) ands a3 == 0x0 ? 1 : 0);  /* 0x100ced8b0 */
    if (((a3 ^ 0xfcffffff) ands a3 == 0x0 ) goto L_100ced8c4;  /* 0x100ced8c0 */
    goto L_100cedc74;  /* 0x100ced8c0 */
    *(uint64_t *)(t_d5ac + 0xf0) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100ced8d4 */
    *(uint64_t *)(t_d5ac + 0xf8) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100ced8d4 */
    *(uint64_t *)(t_d5ac + 0x110) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100ced8d8 */
    *(uint16_t *)(t_d5ac + (*(uint32_t *)((frame + 0x0) - 0x10))) = 0;  /* 0x100ced8e0 */
    *(uint64_t *)((*(uint64_t *)(t_d5ac + 0x188)) + 0x1a0) = (*(uint32_t *)((*(uint64_t *)(t_d5ac + 0x188)) + 0x1a0)) + (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100ced8f0 */
    goto L_100cedf34;  /* 0x100ced8f4 */
L_100ced8f8:;
    *(uint64_t *)(frame + 0x6ec) = ((*(uint32_t *)(t_d5ac + 0x6c)) == (a3 ^ 0xfcffffff) ands a3 ? 1 : 0);  /* 0x100ced904 */
    if (((*(uint32_t *)(t_d5ac + 0x6c)) == (a3 ^ 0xfcffffff) ands a3 ) goto L_100ced918;  /* 0x100ced914 */
    goto L_100ceeb88;  /* 0x100ced914 */
    *(uint64_t *)(frame + 0x6dc) = ((*(uint32_t *)(t_d5ac + 0x1c0)) < (*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 ? 1 : 0);  /* 0x100ced924 */
    uint64_t v9_d92c = dispatch_table_101d8f010[((*(uint32_t *)(t_d5ac + 0x1c0)) < (*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 ? 1 : 0)];  /* 0x100ced92c */
    goto *(v9_d92c);  /* unresolved indirect jump */  /* 0x100ced938 */
    *(uint64_t *)(frame + 0x6cc) = ((*(uint32_t *)(t_d5ac + 0x1c0)) == (*(uint32_t *)(t_d5ac + 0x1c4)) ? 1 : 0);  /* 0x100ced948 */
    if (((*(uint32_t *)(t_d5ac + 0x1c0)) == (*(uint32_t *)(t_d5ac + 0x1c4)) ) goto L_100cedb20;  /* 0x100ced958 */
    goto L_100ced95c;  /* 0x100ced958 */
    goto L_100cedbe0;  /* 0x100ced960 */
L_100ced964:;
L_100ced968:;
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((frame + 0x0) - 0x10)) > (x0 - 0x0) ? *(uint32_t *)((frame + 0x0) - 0x10) : x0 - 0x0);  /* 0x100ced974 */
    uint64_t v9_d980 = ((*(uint32_t *)((frame + 0x0) - 0x10)) > (x0 - 0x0) ? *(uint32_t *)((frame + 0x0) - 0x10) : x0 - 0x0) & (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100ced980 */
    uint64_t v11_d98c = ((*(uint32_t *)((frame + 0x0) - 0x10)) > (x0 - 0x0) ? *(uint32_t *)((frame + 0x0) - 0x10) : x0 - 0x0) & 0x1fff000000000000;  /* 0x100ced98c */
    uint64_t v11_d994 = ((*(uint32_t *)((frame + 0x0) - 0x10)) > (x0 - 0x0) ? *(uint32_t *)((frame + 0x0) - 0x10) : x0 - 0x0) & (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100ced994 */
    uint64_t v8_d998 = ((*(uint32_t *)((frame + 0x0) - 0x10)) > (x0 - 0x0) ? *(uint32_t *)((frame + 0x0) - 0x10) : x0 - 0x0) | (*(uint32_t *)((frame + 0x0) - 0x10));  /* 0x100ced998 */
    /* 0x100ced99c: smaddl x0, w8, w11, x9 */
    uint64_t t_d9a0 = sub_100d7dc8c(*(uint64_t *)(t_d5ac + 0x1c8), t_d5ac, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced9a0 */
    /* ldr x1, [x24 + 0x22b0] (untracked base) */
    *(uint64_t *)(frame + 0x7ec) = (x0 == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100ced9b0 */
    if ((x0 == (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100ceda08;  /* 0x100ced9c0 */
    goto L_100ced9c4;  /* 0x100ced9c0 */
    /* ldrsw x8, [x24 + 0x22a8] (untracked base) */
    /* 0x100ced9dc: smull x9, w9, w10 */
    /* 0x100ced9e8: smaddl x2, w8, w10, x9 */
    uint64_t t_d9f4 = (uint64_t)_memcpy(t_d9a0, x0, a1);  /* 0x100ced9f4 */
    /* ldr x0, [x24 + 0x22b0] (untracked base) */
    uint64_t t_d9fc = sub_100d7dea4(x0, x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced9fc */
    /* [x24 + 0x22b0] = t_d9a0; (untracked base) */  /* 0x100ceda08 */
    /* [x24 + 0x22ac] = ((*(uint32_t *)((frame + 0x0) - 0x10)) > (x0 - 0x0) ? *(uint32_t *)((frame + 0x0) - 0x10) : x0 - 0x0); (untracked base) */  /* 0x100ceda10 */
    /* ldr w8, [x24 + 0x22a8] (untracked base) */
    *(uint64_t *)(frame + 0x7cc) = (x0 > (a3 ^ 0xfcffffff) ands a3 ? 1 : 0);  /* 0x100ceda20 */
    if ((x0 > (a3 ^ 0xfcffffff) ands a3 ) goto L_100cedaa0;  /* 0x100ceda34 */
    goto L_100ceda38;  /* 0x100ceda34 */
L_100ceda44:;
    /* ldr x11, [x24 + 0x22b0] (untracked base) */
    *(uint64_t *)(x0 madd (*(uint32_t *)((frame + 0x0) - 0x10))) = *(uint32_t *)(v22_d7b4);  /* 0x100ceda50 */
    *(uint64_t *)((x0 madd (*(uint32_t *)((frame + 0x0) - 0x10))) + 0x30) = *(uint32_t *)(v22_d7b4 + 0x30);  /* 0x100ceda5c */
    *(uint64_t *)((x0 madd (*(uint32_t *)((frame + 0x0) - 0x10))) + 0x38) = *(uint32_t *)(v22_d7b4 + 0x30);  /* 0x100ceda5c */
    *(uint64_t *)((x0 madd (*(uint32_t *)((frame + 0x0) - 0x10))) + 0x10) = *(uint32_t *)(v22_d7b4 + 0x30);  /* 0x100ceda60 */
    *(uint64_t *)((x0 madd (*(uint32_t *)((frame + 0x0) - 0x10))) + 0x18) = *(uint32_t *)(v22_d7b4 + 0x30);  /* 0x100ceda60 */
    *(uint64_t *)((x0 madd (*(uint32_t *)((frame + 0x0) - 0x10))) + 0x80) = *(uint64_t *)(v22_d7b4 + 0x80);  /* 0x100ceda70 */
    *(uint64_t *)((x0 madd (*(uint32_t *)((frame + 0x0) - 0x10))) + 0x60) = *(uint32_t *)(v22_d7b4 + 0x70);  /* 0x100ceda74 */
    *(uint64_t *)((x0 madd (*(uint32_t *)((frame + 0x0) - 0x10))) + 0x68) = *(uint32_t *)(v22_d7b4 + 0x70);  /* 0x100ceda74 */
    *(uint64_t *)((x0 madd (*(uint32_t *)((frame + 0x0) - 0x10))) + 0x50) = *(uint32_t *)(v22_d7b4 + 0x70);  /* 0x100ceda78 */
    *(uint64_t *)(frame + 0x7ac) = ((x0 + (*(uint32_t *)(v22_d7b4 + 0x70))) == (x0 - 0x0) ? 1 : 0);  /* 0x100ceda88 */
    if (((x0 + (*(uint32_t *)(v22_d7b4 + 0x70))) == (x0 - 0x0) ) goto L_100cedaa0;  /* 0x100ceda98 */
    goto L_100ceda9c;  /* 0x100ceda98 */
    goto L_100ceda44;  /* 0x100ceda9c */
L_100cedaa0:;
    /* [x24 + 0x22a8] = x0 - 0x0; (untracked base) */  /* 0x100cedaa0 */
    uint64_t t_daa8 = sub_100c4d448(v22_d7b4 + (*(uint32_t *)(v22_d7b4 + 0x70)), x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedaa8 */
    *(uint64_t *)(frame + 0x79c) = ((*(uint64_t *)(v22_d7b4 + 0x38)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedab8 */
    if (((*(uint64_t *)(v22_d7b4 + 0x38)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cedad0;  /* 0x100cedac8 */
    goto L_100cedacc;  /* 0x100cedac8 */
    uint64_t t_dacc = sub_100d7dea4(*(uint64_t *)(v22_d7b4 + 0x38), x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedacc */
    *(uint64_t *)(frame + 0x78c) = ((*(uint64_t *)(v22_d7b4 + 0x18)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedadc */
    if (((*(uint64_t *)(v22_d7b4 + 0x18)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cedaf4;  /* 0x100cedaec */
    goto L_100cedaf0;  /* 0x100cedaec */
    uint64_t t_daf0 = sub_100d7dea4(*(uint64_t *)(v22_d7b4 + 0x18), x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedaf0 */
    /* ldr w25, [x24 + 0x22a4] (untracked base) */
    /* ldr w8, [x24 + 0x22a8] (untracked base) */
    /* 0x100cedb00: ccmp w8, w25, #8, ge */
    *(uint64_t *)(frame + 0x76c) = (x0 < (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedb08 */
    if ((x0 < (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cedb1c;  /* 0x100cedb18 */
    goto L_100ced684;  /* 0x100cedb18 */
    uint64_t t_db1c = sub_101781d54(t_daf0, x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedb1c */
    uint64_t v10_db28 = ((dispatch_table_101d8efb0[(x0 < (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0)]) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedb28 */
    *(uint64_t *)(frame + 0x6ac) = v10_db28;  /* 0x100cedb2c */
    goto *(dispatch_101d8f030[v10_db28]);  /* table 101d8f030, 64 entries; first: 0x100cedb40, 0x100cedb58, 0x100cedb90, 0x100cedbcc, 0x100ced874, 0x100cedc50 ... */  /* 0x100cedb3c */
    uint64_t v11_db48 = (dispatch_table_101d8efb0[(x0 < (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0)]) & (dispatch_table_101d8efb0[(x0 < (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0)]) cinc (*(uint32_t *)(v22_d7b4 + 0x70));  /* 0x100cedb48 */
    uint64_t v8_db4c = (dispatch_table_101d8efb0[(x0 < (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0)]) | (dispatch_table_101d8efb0[(x0 < (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0)]) cinc (*(uint32_t *)(v22_d7b4 + 0x70));  /* 0x100cedb4c */
    goto L_100cedb5c;  /* 0x100cedb54 */
L_100cedb58:;
L_100cedb5c:;
    uint64_t v26_db60 = ((*(uint32_t *)(v22_d7b4 + 0x70)) > (dispatch_table_101d8efb0[(x0 < (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0)]) + (*(uint32_t *)(v22_d7b4 + 0x70)) ? *(uint32_t *)(v22_d7b4 + 0x70) : (dispatch_table_101d8efb0[(x0 < (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0)]) + (*(uint32_t *)(v22_d7b4 + 0x70)));  /* 0x100cedb60 */
    /* 0x100cedb68: smull x0, w26, w8 */
    uint64_t t_db6c = sub_100d7dc8c(t_db1c, x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedb6c */
    *(uint64_t *)(frame + 0x68c) = ((*(uint64_t *)(t_d5ac + 0x1c8)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedb7c */
    if (((*(uint64_t *)(t_d5ac + 0x1c8)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cedbcc;  /* 0x100cedb8c */
    goto L_100cedb90;  /* 0x100cedb8c */
    uint64_t v9_dba0 = (*(int32_t *)(t_d5ac + 0x1c0)) & (*(uint32_t *)(v22_d7b4 + 0x70)) * (*(int32_t *)(t_d5ac + 0x1c0)) & (*(uint32_t *)(v22_d7b4 + 0x70));  /* 0x100cedba0 */
    /* 0x100cedbac: smaddl x2, w8, w10, x9 */
    *(uint64_t *)(frame + 0x68) = v26_db60;  /* 0x100cedbb0 */
    uint64_t t_dbb8 = (uint64_t)_memcpy(t_db6c, *(uint64_t *)(t_d5ac + 0x1c8), a1);  /* 0x100cedbb8 */
    uint64_t t_dbc0 = sub_100d7dea4(*(uint64_t *)(t_d5ac + 0x1c8), *(uint64_t *)(t_d5ac + 0x1c8), a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedbc0 */
    *(uint64_t *)(t_d5ac + 0x1c8) = t_db6c;  /* 0x100cedbcc */
    *(uint64_t *)(t_d5ac + 0x1c4) = v26_db60;  /* 0x100cedbd0 */
L_100cedbe0:;
    /* 0x100cedbe0: fmov d0, xzr */
    /* 0x100cedbe8: smaddl x8, w8, w9, x0 */
    *(uint64_t *)(*(uint32_t *)(t_d5ac + 0x1c0)) = *(uint32_t *)(v22_d7b4 + 0x70);  /* 0x100cedbf0 */
    /* 0x100cedbf4: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)((*(uint32_t *)(t_d5ac + 0x1c0)) + 0x10) = *(uint32_t *)(v22_d7b4 + 0x70);  /* 0x100cedbf8 */
    *(uint64_t *)(t_d5ac + 0x1c0) = (*(uint32_t *)(t_d5ac + 0x1c0)) + (*(uint32_t *)(v22_d7b4 + 0x70));  /* 0x100cedc04 */
    uint64_t t_dc14 = sub_100de10e0(*(uint32_t *)(v22_d7b4 + 0x70) + 0x101d7e000, *(uint32_t *)(v22_d7b4 + 0x70), a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedc14 */
    uint64_t t_dc20 = sub_100de1188((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0, t_dc14, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedc20 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint16_t *)(t_d5ac + 0x78)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedc3c */
    if (((*(uint16_t *)(t_d5ac + 0x78)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cedc50;  /* 0x100cedc4c */
    goto L_100ced874;  /* 0x100cedc4c */
    *(uint64_t *)(t_d5ac + (*(uint32_t *)(v22_d7b4 + 0x70))) = t_dc20;  /* 0x100cedc5c */
    *(uint64_t *)(frame + 0x5fc) = ((a3 ^ 0xfcffffff) ands a3 == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedc60 */
    if (((a3 ^ 0xfcffffff) ands a3 == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100ced8c4;  /* 0x100cedc70 */
    goto L_100cedc74;  /* 0x100cedc70 */
    /* 0x100cedc8c: movi d0, #0000000000000000 */
    /* 0x100cedc90: fccmp s8, s0, #4, ne */
    /* 0x100cedc98: fmov s2, w9 */
    /* 0x100cedc9c: fcsel s1, s8, s2, gt */
    /* 0x100cedca0: fcmp s1, s2 */
    /* 0x100cedca8: ccmp w8, w9, #4, eq */
    uint64_t v10_dcac = ((v22_d7b4 + (v22_d7b4 | (*(uint32_t *)(v22_d7b4 + 0x70)))) + (*(uint32_t *)(v22_d7b4 + 0x70)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedcac */
    *(uint64_t *)(frame + 0x5ec) = v10_dcac;  /* 0x100cedcb0 */
    goto *(dispatch_101d8f080[v10_dcac]);  /* table 101d8f080, 64 entries; first: 0x100cedcc4, 0x100cedcf0, 0x100cedd78, 0x100cedd50, 0x100cedd78, 0x100ceddc8 ... */  /* 0x100cedcc0 */
    *(uint64_t *)(frame + 0x5cc) = ((*(uint32_t *)(t_d5ac + 0x4)) | (*(uint32_t *)(v22_d7b4 + 0x70)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedcdc */
    uint64_t v8_dce4 = dispatch_table_101d8f090[((*(uint32_t *)(t_d5ac + 0x4)) | (*(uint32_t *)(v22_d7b4 + 0x70)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0)];  /* 0x100cedce4 */
    goto *(v8_dce4);  /* unresolved indirect jump */  /* 0x100cedcec */
    /* 0x100cedcf8: fmov s2, w10 */
    /* 0x100cedcfc: fcmp s1, s2 */
    /* 0x100cedd00: fcsel s1, s1, s0, ne */
    /* 0x100cedd0c: fmov s2, w8 */
    /* 0x100cedd10: fcsel s0, s2, s0, eq */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10) = *(uint32_t *)(v22_d7b4 + 0x70);  /* 0x100cedd18 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 + 0x8) = *(uint32_t *)(v22_d7b4 + 0x70);  /* 0x100cedd18 */
    uint64_t t_dd20 = sub_100dd6a9c((frame + 0x0) - 0x10 - 0x90 - 0x10, t_dc14, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedd20 */
    *(uint64_t *)(frame + 0x5cc) = ((*(uint32_t *)(t_d5ac + 0x4)) | (*(uint32_t *)(v22_d7b4 + 0x70)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedd3c */
    uint64_t v8_dd44 = dispatch_table_101d8f090[((*(uint32_t *)(t_d5ac + 0x4)) | (*(uint32_t *)(v22_d7b4 + 0x70)) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0)];  /* 0x100cedd44 */
    goto *(v8_dd44);  /* unresolved indirect jump */  /* 0x100cedd4c */
    /* ldr w8, [x24 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x5bc) = ((x0 | (*(uint32_t *)(v22_d7b4 + 0x70))) == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedd64 */
    if (((x0 | (*(uint32_t *)(v22_d7b4 + 0x70))) == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100ceddc8;  /* 0x100cedd74 */
    goto L_100cedd78;  /* 0x100cedd74 */
    /* ldr w8, [x24 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x59c) = ((x0 ^ (*(uint32_t *)(v22_d7b4 + 0x70))) == x0 ? 1 : 0);  /* 0x100cedd88 */
    if (((x0 ^ (*(uint32_t *)(v22_d7b4 + 0x70))) == x0 ) goto L_100cede04;  /* 0x100cedd9c */
    goto L_100cedda0;  /* 0x100cedd9c */
    /* ldr w3, [x24 + 0x1ecc] (untracked base) */
    *(uint64_t *)(frame + 0x57c) = (x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100ceddac */
    if ((x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cede24;  /* 0x100ceddbc */
    goto L_100ceddc0;  /* 0x100ceddbc */
    /* ldr w8, [x24 + 0x1ec8] (untracked base) */
    goto L_100cede28;  /* 0x100ceddc4 */
L_100ceddc8:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = 0;  /* 0x100ceddcc */
    uint64_t t_ddd4 = sub_100dd6ac4(*(uint64_t *)(frame + 0x18), t_dc14, (frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10, x0, a4, a5);  /* 0x100ceddd4 */
    /* ldr w8, [x24 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x59c) = ((x0 ^ (*(uint32_t *)(v22_d7b4 + 0x70))) == x0 ? 1 : 0);  /* 0x100ceddec */
    if (((x0 ^ (*(uint32_t *)(v22_d7b4 + 0x70))) == x0 ) goto L_100cede04;  /* 0x100cede00 */
    goto L_100cedda0;  /* 0x100cede00 */
    *(uint64_t *)(frame + 0x57c) = (x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cede10 */
    if ((x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cede24;  /* 0x100cede20 */
    goto L_100ceddc0;  /* 0x100cede20 */
L_100cede28:;
    uint64_t v4_de28 = (*(uint32_t *)(v22_d7b4 + 0x70)) | (v22_d7b4 + (v22_d7b4 | (*(uint32_t *)(v22_d7b4 + 0x70)))) + (*(uint32_t *)(v22_d7b4 + 0x70));  /* 0x100cede28 */
    /* 0x100cede34: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100cede38 */
    uint64_t t_de44 = sub_100dc8118(t_ddd4, t_dc20, (frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cede44 */
    /* ldr x8, [x24 + 0x1460] (untracked base) */
    *(uint64_t *)(t_d5ac + 0x188) = x0;  /* 0x100cede4c */
    *(uint64_t *)(t_d5ac + 0x110) = *(uint32_t *)(x0 + 0x240);  /* 0x100cede54 */
    /* 0x100cede5c: fadd v1.2s, v0.2s, v1.2s */
    *(uint64_t *)(t_d5ac + 0xf0) = *(uint32_t *)(x0 + 0x28);  /* 0x100cede60 */
    *(uint64_t *)(t_d5ac + 0xf8) = *(uint32_t *)(x0 + 0x28);  /* 0x100cede60 */
    *(uint64_t *)(t_d5ac + 0x100) = *(uint32_t *)(x0 + 0x220);  /* 0x100cede68 */
    /* 0x100cede70: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x55c) = (x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cede78 */
    if ((x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cede8c;  /* 0x100cede88 */
    goto L_100ceeb7c;  /* 0x100cede88 */
    /* 0x100cede90: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x54c) = (x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cede98 */
    if ((x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cedeac;  /* 0x100cedea8 */
    goto L_100ceeb7c;  /* 0x100cedea8 */
    /* 0x100cedeb0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x53c) = (x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ? 1 : 0);  /* 0x100cedeb8 */
    if ((x0 == (*(uint32_t *)(v22_d7b4 + 0x70)) ) goto L_100cedecc;  /* 0x100cedec8 */
    goto L_100ceeb7c;  /* 0x100cedec8 */
    *(uint64_t *)(frame + 0x52c) = (*(uint8_t *)(x0 + 0xd1)) & x0;  /* 0x100ceded8 */
    goto *(dispatch_101d8f100[(*(uint8_t *)(x0 + 0xd1)) & x0]);  /* table 101d8f100, 64 entries; first: 0x100cedeec, 0x100cee070, 0x100cedf18, 0x100cedf0c, 0x100cedf60, 0x100cedf58 ... */  /* 0x100cedee8 */
    *(uint64_t *)(frame + 0x50c) = ((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == (*(uint32_t *)(x0 + 0x64)) ? 1 : 0);  /* 0x100cedef8 */
    uint64_t v10_df00 = dispatch_table_101d8f110[((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == (*(uint32_t *)(x0 + 0x64)) ? 1 : 0)];  /* 0x100cedf00 */
    goto *(v10_df00);  /* unresolved indirect jump */  /* 0x100cedf08 */
    *(uint8_t *)(t_d5ac + 0x248) = *(uint8_t *)(t_d5ac + 0x247);  /* 0x100cedf0c */
    *(uint8_t *)(t_d5ac + 0x247) = 0;  /* 0x100cedf10 */
    uint64_t v8_df2c = (*(uint32_t *)(x0 + 0x64)) + (*(uint32_t *)(x0 + 0x64)) ^ (*(uint8_t *)(x0 + 0xc9)) - (*(uint32_t *)(x0 + 0x64)) & ~ (*(uint8_t *)(x0 + 0xc9));  /* 0x100cedf2c */
    *(uint8_t *)(t_d5ac + 0x247) = v8_df2c;  /* 0x100cedf30 */
L_100cedf34:;
    uint64_t t_df40 = sub_100de0f34(a1, t_dc20, a1, *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cedf40 */
    *(uint64_t *)(frame + 0x4cc) = ((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 > (*(uint32_t *)(x0 + 0x64)) ? 1 : 0);  /* 0x100cedf44 */
    uint64_t v8_df4c = dispatch_table_101d8f120[((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 > (*(uint32_t *)(x0 + 0x64)) ? 1 : 0)];  /* 0x100cedf4c */
    goto *(v8_df4c);  /* unresolved indirect jump */  /* 0x100cedf54 */
    uint64_t t_df5c = sub_100de0f34(t_dc20, t_dc20, a1, *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cedf5c */
    *(uint64_t *)(t_d5ac + 0xb4) = *(uint32_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x15c);  /* 0x100cedf68 */
    uint64_t v26_df6c = (*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + (*(uint32_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x15c));  /* 0x100cedf6c */
    *(uint64_t *)(t_d5ac + 0x160) = *(uint32_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x260);  /* 0x100cedf74 */
    *(uint8_t *)(t_d5ac + 0x24a) = *(uint8_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0xd1);  /* 0x100cedf7c */
    *(uint64_t *)(x0) = *(uint32_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x10);  /* 0x100cedf84 */
    *(uint64_t *)(x0 + 0x40) = *(uint32_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x240);  /* 0x100cedf8c */
    *(uint64_t *)(x0 + 0x50) = *(uint32_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x250);  /* 0x100cedf94 */
    *(uint64_t *)(x0 + 0x78) = *(uint32_t *)(t_dc20 + 0x160);  /* 0x100cedfa0 */
    *(uint64_t *)(x0 + 0x60) = *(uint64_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x148);  /* 0x100cedfa8 */
    *(uint64_t *)(x0 + 0x68) = *(uint64_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x140);  /* 0x100cedfb0 */
    *(uint64_t *)(x0 + 0x70) = *(uint64_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x130);  /* 0x100cedfb8 */
    *(uint64_t *)(x0 + 0x7c) = *(uint32_t *)(t_dc20 + 0x1e8);  /* 0x100cedfc0 */
    *(uint64_t *)(x0 + 0x80) = *(uint32_t *)(t_dc20 + 0x1f0);  /* 0x100cedfc8 */
    *(uint64_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x140) = 0;  /* 0x100cedfd4 */
    *(uint64_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x148) = 0;  /* 0x100cedfd4 */
    *(uint64_t *)(frame + 0x4ac) = ((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == t_dc20 ? 1 : 0);  /* 0x100cedfd8 */
    if (((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == t_dc20 ) goto L_100cee124;  /* 0x100cedfe8 */
    goto L_100cedfec;  /* 0x100cedfe8 */
    *(uint64_t *)(frame + 0x49c) = (v22_d7b4 == (*(uint32_t *)(t_dc20 + 0x1e8)) ? 1 : 0);  /* 0x100cedff4 */
    if ((v22_d7b4 == (*(uint32_t *)(t_dc20 + 0x1e8)) ) goto L_100cee048;  /* 0x100cee004 */
    goto L_100cee008;  /* 0x100cee004 */
    /* 0x100cee00c: fmov s1, #1.00000000 */
    /* 0x100cee010: fadd s1, s0, s1 */
    /* 0x100cee018: fcmp s1, s0 */
    /* 0x100cee01c: fcsel s1, s1, s0, mi */
    *(uint64_t *)(t_d5ac + 0x160) = *(uint32_t *)(t_d5ac + 0x168);  /* 0x100cee020 */
    /* 0x100cee02c: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x48c) = (v22_d7b4 == (*(uint32_t *)(t_dc20 + 0x1e8)) ? 1 : 0);  /* 0x100cee034 */
    if ((v22_d7b4 == (*(uint32_t *)(t_dc20 + 0x1e8)) ) goto L_100cee094;  /* 0x100cee044 */
    goto L_100cee048;  /* 0x100cee044 */
    uint64_t v8_e058 = ((v22_d7b4 + (v22_d7b4 | (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)))))) == (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)))) ? 1 : 0);  /* 0x100cee058 */
    *(uint64_t *)(frame + 0x46c) = v8_e058;  /* 0x100cee05c */
    goto *(dispatch_101d8f160[v8_e058]);  /* table 101d8f160, 64 entries; first: 0x100cee0d0, 0x100cee124, 0x100cee124, 0x100cee110, 0x100cee184, 0x100cee1dc ... */  /* 0x100cee06c */
    *(uint8_t *)(dispatch_table_101d8f160[v8_e058] + 0xd1) = 0;  /* 0x100cee070 */
    uint64_t v10_e078 = ((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)))) ? 1 : 0);  /* 0x100cee078 */
    *(uint64_t *)(frame + 0x50c) = v10_e078;  /* 0x100cee080 */
    goto *(dispatch_101d8f110[v10_e078]);  /* table 101d8f110, 64 entries; first: 0x100cedf18, 0x100cedf0c, 0x100cedf60, 0x100cedf58, 0x100cedfec, 0x100cee124 ... */  /* 0x100cee090 */
    /* 0x100cee094: fmov s2, #-1.00000000 */
    /* 0x100cee098: fadd s0, s0, s2 */
    /* 0x100cee09c: fcmp s0, s1 */
    /* 0x100cee0a0: fcsel s0, s0, s1, ge */
    *(uint64_t *)(t_d5ac + 0x168) = *(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)));  /* 0x100cee0a4 */
    uint64_t v8_e0b8 = ((v22_d7b4 + (v22_d7b4 | (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)))))) == (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)))) ? 1 : 0);  /* 0x100cee0b8 */
    *(uint64_t *)(frame + 0x46c) = v8_e0b8;  /* 0x100cee0bc */
    goto *(dispatch_101d8f160[v8_e0b8]);  /* table 101d8f160, 64 entries; first: 0x100cee0d0, 0x100cee124, 0x100cee124, 0x100cee110, 0x100cee184, 0x100cee1dc ... */  /* 0x100cee0cc */
    /* 0x100cee0d4: fmov s1, #1.00000000 */
    /* 0x100cee0d8: fadd s1, s0, s1 */
    /* 0x100cee0e0: fcmp s1, s0 */
    /* 0x100cee0e4: fcsel s1, s1, s0, mi */
    *(uint64_t *)(t_d5ac + 0x164) = *(uint32_t *)(t_d5ac + 0x16c);  /* 0x100cee0e8 */
    /* 0x100cee0f4: fcmp s2, #0.0 */
    uint64_t v8_e0f8 = ((v22_d7b4 + (v22_d7b4 | (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)))))) == (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)))) ? 1 : 0);  /* 0x100cee0f8 */
    *(uint64_t *)(frame + 0x45c) = v8_e0f8;  /* 0x100cee0fc */
    goto *(dispatch_101d8f170[v8_e0f8]);  /* table 101d8f170, 64 entries; first: 0x100cee124, 0x100cee110, 0x100cee184, 0x100cee1dc, 0x100cee1f8, 0x100cee1a0 ... */  /* 0x100cee10c */
    /* 0x100cee110: fmov s2, #-1.00000000 */
    /* 0x100cee114: fadd s0, s0, s2 */
    /* 0x100cee118: fcmp s0, s1 */
    /* 0x100cee11c: fcsel s0, s0, s1, ge */
    *(uint64_t *)(t_d5ac + 0x16c) = *(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x16c)));  /* 0x100cee120 */
    /* 0x100cee13c: bics wzr, w10, w11 */
    /* 0x100cee140: ccmn w8, #1, #0, ne */
    uint64_t v8_e144 = ((v22_d7b4 + (v22_d7b4 | (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)))))) == (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x168)))) ? 1 : 0);  /* 0x100cee144 */
    /* 0x100cee14c: fmov s1, #1.00000000 */
    /* 0x100cee150: movi d0, #0000000000000000 */
    /* 0x100cee154: fcsel s1, s0, s1, eq */
    *(uint64_t *)(frame + 0x42c) = ((v22_d7b4 | ~ 0x800000) < (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x16c)))) ? 1 : 0);  /* 0x100cee170 */
    uint64_t v10_e178 = dispatch_table_101d8f180[((v22_d7b4 | ~ 0x800000) < (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x16c)))) ? 1 : 0)];  /* 0x100cee178 */
    goto *(v10_e178);  /* unresolved indirect jump */  /* 0x100cee180 */
    *(uint64_t *)(frame + 0x41c) = ((v22_d7b4 | ~ 0x800000) == (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x16c)))) ? 1 : 0);  /* 0x100cee18c */
    uint64_t v9_e194 = dispatch_table_101d8f190[((v22_d7b4 | ~ 0x800000) == (*(uint32_t *)(v26_df6c - (*(uint32_t *)(t_d5ac + 0x16c)))) ? 1 : 0)];  /* 0x100cee194 */
    goto *(v9_e194);  /* unresolved indirect jump */  /* 0x100cee19c */
    /* ldr s0, [x24 + 0xcac] (untracked base) */
    /* 0x100cee1a4: movi d2, #0000000000000000 */
    /* 0x100cee1a8: fadd s1, s1, s2 */
    *(uint64_t *)(t_d5ac + 0xc4) = x0;  /* 0x100cee1ac */
    *(uint64_t *)(t_d5ac + 0xcc) = x0;  /* 0x100cee1ac */
    *(uint64_t *)(t_d5ac + 0xc0) = x0;  /* 0x100cee1b0 */
    /* 0x100cee1c0: fmov s1, #1.00000000 */
    /* 0x100cee1c4: fcsel s1, s2, s1, eq */
    *(uint64_t *)(frame + 0x3dc) = v8_e144;  /* 0x100cee1c8 */
    goto *(dispatch_101d8f1b0[v8_e144]);  /* table 101d8f1b0, 64 entries; first: 0x100cee230, 0x100cee270, 0x100cee2f0, 0x100cee304, 0x100cee360, 0x100cee35c ... */  /* 0x100cee1d8 */
    *(uint64_t *)(frame + 0x40c) = (0x101d8f1b0 == x0 ? 1 : 0);  /* 0x100cee1e4 */
    if ((0x101d8f1b0 == x0 ) goto L_100cee238;  /* 0x100cee1f4 */
    goto L_100cee1f8;  /* 0x100cee1f4 */
    /* 0x100cee1f8: fadd s1, s1, s0 */
    *(uint64_t *)(t_d5ac + 0xc4) = x0;  /* 0x100cee1fc */
    *(uint64_t *)(t_d5ac + 0xcc) = x0;  /* 0x100cee1fc */
    *(uint64_t *)(t_d5ac + 0xc0) = x0;  /* 0x100cee200 */
    /* 0x100cee210: fmov s1, #1.00000000 */
    /* 0x100cee214: movi d2, #0000000000000000 */
    /* 0x100cee218: fcsel s1, s2, s1, eq */
    *(uint64_t *)(frame + 0x3dc) = dispatch_table_101d8f1b0[v8_e144];  /* 0x100cee21c */
    goto *(dispatch_101d8f1b0[dispatch_table_101d8f1b0[v8_e144]]);  /* table 101d8f1b0, 64 entries; first: 0x100cee230, 0x100cee270, 0x100cee2f0, 0x100cee304, 0x100cee360, 0x100cee35c ... */  /* 0x100cee22c */
    /* 0x100cee230: movi d2, #0000000000000000 */
    goto L_100cee274;  /* 0x100cee234 */
L_100cee238:;
    /* ldr s2, [x24 + 0xcac] (untracked base) */
    /* 0x100cee23c: fadd s1, s1, s2 */
    *(uint64_t *)(t_d5ac + 0xc4) = x0;  /* 0x100cee240 */
    *(uint64_t *)(t_d5ac + 0xcc) = x0;  /* 0x100cee240 */
    *(uint64_t *)(t_d5ac + 0xc0) = x0;  /* 0x100cee244 */
    /* 0x100cee254: fmov s1, #1.00000000 */
    /* 0x100cee258: fcsel s1, s0, s1, eq */
    *(uint64_t *)(frame + 0x3dc) = dispatch_table_101d8f1b0[dispatch_table_101d8f1b0[v8_e144]];  /* 0x100cee25c */
    goto *(dispatch_101d8f1b0[dispatch_table_101d8f1b0[dispatch_table_101d8f1b0[v8_e144]]]);  /* table 101d8f1b0, 64 entries; first: 0x100cee230, 0x100cee270, 0x100cee2f0, 0x100cee304, 0x100cee360, 0x100cee35c ... */  /* 0x100cee26c */
    /* ldr s2, [x24 + 0xcac] (untracked base) */
L_100cee274:;
    /* 0x100cee274: fadd s1, s1, s2 */
    /* 0x100cee278: fsub s0, s1, s0 */
    *(uint64_t *)(t_d5ac + 0xbc) = x0;  /* 0x100cee27c */
    /* 0x100cee280: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)(t_d5ac + 0x70) = x0;  /* 0x100cee284 */
    *(uint64_t *)(t_d5ac + 0x94) = *(uint16_t *)(t_d5ac + 0x94);  /* 0x100cee28c */
    *(uint64_t *)(t_d5ac + 0x9c) = 0;  /* 0x100cee28c */
    *(uint64_t *)(t_d5ac + 0x120) = *(uint32_t *)(((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == t_dc20 ? t_d5ac + x0 : v26_df6c));  /* 0x100cee2a0 */
    /* 0x100cee2a8: fcmge v2.4s, v0.4s, v1.4s */
    /* 0x100cee2ac: xtn v2.4h, v2.4s */
    /* 0x100cee2b0: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100cee2b4: xtn v3.4h, v3.4s */
    /* 0x100cee2bc: sshll v2.4s, v2.4h, #0 */
    /* 0x100cee2c0: bif v0.16b, v1.16b, v2.16b */
    *(uint64_t *)(t_d5ac + 0x120) = *(uint32_t *)(t_d5ac + 0x110);  /* 0x100cee2c4 */
    uint64_t t_e2d0 = sub_100ceeda8(t_d5ac + (*(uint32_t *)(t_d5ac + 0x110)), t_d5ac + (*(uint32_t *)(t_d5ac + 0x110)), a1, *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee2d0 */
    *(uint64_t *)(frame + 0x3bc) = (v22_d7b4 == (*(uint32_t *)(t_d5ac + 0x110)) ? 1 : 0);  /* 0x100cee2dc */
    if ((v22_d7b4 == (*(uint32_t *)(t_d5ac + 0x110)) ) goto L_100cee304;  /* 0x100cee2ec */
    goto L_100cee2f0;  /* 0x100cee2ec */
    /* 0x100cee2f8: fcmp s0, s1 */
    /* 0x100cee2fc: fcsel s0, s0, s1, mi */
    goto L_100cee308;  /* 0x100cee300 */
L_100cee304:;
L_100cee308:;
    *(uint64_t *)(t_d5ac + 0x12c) = *(uint32_t *)(t_d5ac + 0x16c);  /* 0x100cee30c */
    *(uint64_t *)(t_d5ac + 0x7c) = *(uint32_t *)(t_d5ac + 0x114);  /* 0x100cee314 */
    *(uint64_t *)(t_d5ac + 0x84) = *(uint32_t *)(t_d5ac + 0x114);  /* 0x100cee314 */
    *(uint64_t *)(t_d5ac + 0x88) = 0;  /* 0x100cee318 */
    *(uint64_t *)(t_d5ac + (*(uint32_t *)(t_d5ac + 0x114))) = 0;  /* 0x100cee320 */
    *(uint8_t *)(t_d5ac + 0x243) = *(uint32_t *)(t_d5ac + 0x114);  /* 0x100cee328 */
    *(uint64_t *)(t_d5ac + (*(uint32_t *)(t_d5ac + 0x114))) = 0;  /* 0x100cee330 */
    /* ldr w9, [x24 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x38c) = ((*(uint32_t *)(t_d5ac + 0x68)) + (*(uint32_t *)(t_d5ac + 0x114)) < x0 ? 1 : 0);  /* 0x100cee348 */
    if (((*(uint32_t *)(t_d5ac + 0x68)) + (*(uint32_t *)(t_d5ac + 0x114)) < x0 ) goto L_100cee35c;  /* 0x100cee358 */
    goto L_100cee360;  /* 0x100cee358 */
    *(uint8_t *)(t_d5ac + 0x246) = 0;  /* 0x100cee35c */
    *(uint64_t *)(t_d5ac + 0xe8) = 0;  /* 0x100cee368 */
    *(uint64_t *)(x0 + 0xc) = 0;  /* 0x100cee36c */
    /* 0x100cee370: fmov s0, #1.00000000 */
    uint64_t t_e378 = sub_100d89ffc(*(uint32_t *)(t_d5ac + 0x114), t_d5ac + (*(uint32_t *)(t_d5ac + 0x110)), a1, *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee378 */
    *(uint64_t *)(t_d5ac + 0xa4) = t_e378;  /* 0x100cee37c */
    /* 0x100cee380: fmov s0, #1.00000000 */
    uint64_t t_e388 = sub_100d89ffc(*(uint32_t *)(t_d5ac + 0x114), t_d5ac + (*(uint32_t *)(t_d5ac + 0x110)), a1, *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee388 */
    *(uint64_t *)(t_d5ac + 0xa8) = t_e388;  /* 0x100cee38c */
    *(uint8_t *)((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 + 0x178) = 0;  /* 0x100cee394 */
    *(uint64_t *)(t_dc20 + 0x1d0) = t_d5bc;  /* 0x100cee39c */
    *(uint64_t *)(frame + 0x36c) = ((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == t_dc20 ? 1 : 0);  /* 0x100cee3a0 */
    if (((*(int16_t *)(t_d5ac + 0x78)) ^ 0x0 + (*(int16_t *)(t_d5ac + 0x78)) & 0x0 == t_dc20 ) goto L_100cee430;  /* 0x100cee3b8 */
    goto L_100cee3bc;  /* 0x100cee3b8 */
    *(uint64_t *)(a1 + -0x90) = t_d5bc;  /* 0x100cee3c0 */
    *(uint64_t *)(frame + 0x34c) = (v22_d7b4 != (*(uint32_t *)(t_d5ac + 0x114)) ? 0 : (*(uint32_t *)(t_d5ac + 0x4)) ubfx (*(uint32_t *)(t_d5ac + 0x114)));  /* 0x100cee3cc */
    uint64_t v8_e3d4 = dispatch_table_101d8f1f0[(v22_d7b4 != (*(uint32_t *)(t_d5ac + 0x114)) ? 0 : (*(uint32_t *)(t_d5ac + 0x4)) ubfx (*(uint32_t *)(t_d5ac + 0x114)))];  /* 0x100cee3d4 */
    goto *(v8_e3d4);  /* unresolved indirect jump */  /* 0x100cee3e0 */
    *(uint8_t *)(t_d5ac + 0x242) = *(uint32_t *)(t_d5ac + 0x114);  /* 0x100cee3e8 */
    /* ldr w8, [x24 + 0x22e0] (untracked base) */
    *(uint64_t *)(frame + 0x32c) = (t_d5bc < x0 ? 1 : 0);  /* 0x100cee3f8 */
    if ((t_d5bc < x0 ) goto L_100cee40c;  /* 0x100cee408 */
    goto L_100cee470;  /* 0x100cee408 */
    /* 0x100cee410: ccmp w8, w13, #4, ge */
    *(uint64_t *)(frame + 0x27c) = (t_d5bc <= (*(uint32_t *)(t_d5ac + 0x114)) ? 1 : 0);  /* 0x100cee418 */
    if ((t_d5bc <= (*(uint32_t *)(t_d5ac + 0x114)) ) goto L_100cee42c;  /* 0x100cee428 */
    goto L_100cee60c;  /* 0x100cee428 */
    uint64_t t_e42c = sub_101781984(t_e388, t_d5ac + (*(uint32_t *)(t_d5ac + 0x110)), a1, *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee42c */
    uint64_t v8_e434 = (v22_d7b4 != (*(uint32_t *)(t_d5ac + 0x114)) ? 0 : dispatch_table_101d8f260[(t_d5bc <= (*(uint32_t *)(t_d5ac + 0x114)) ? 1 : 0)]);  /* 0x100cee434 */
    *(uint64_t *)(frame + 0x34c) = v8_e434;  /* 0x100cee438 */
    goto *(dispatch_101d8f1f0[v8_e434]);  /* table 101d8f1f0, 64 entries; first: 0x100cee450, 0x100cee3e4, 0x100cee470, 0x100cee40c, 0x100cee494, 0x100cee4c8 ... */  /* 0x100cee44c */
    /* ldr w8, [x24 + 0x22e0] (untracked base) */
    *(uint64_t *)(frame + 0x32c) = (t_d5bc < x0 ? 1 : 0);  /* 0x100cee45c */
    if ((t_d5bc < x0 ) goto L_100cee40c;  /* 0x100cee46c */
    goto L_100cee470;  /* 0x100cee46c */
    /* ldr w9, [x24 + 0x22e4] (untracked base) */
    *(uint64_t *)(frame + 0x31c) = (x0 > t_d5bc ? 1 : 0);  /* 0x100cee480 */
    if ((x0 > t_d5bc ) goto L_100cee4c8;  /* 0x100cee490 */
    goto L_100cee494;  /* 0x100cee490 */
    *(uint64_t *)(frame + 0x30c) = (x0 == (*(uint32_t *)(t_d5ac + 0x114)) ? 1 : 0);  /* 0x100cee49c */
    if ((x0 == (*(uint32_t *)(t_d5ac + 0x114)) ) goto L_100cee4e4;  /* 0x100cee4ac */
    goto L_100cee4b0;  /* 0x100cee4ac */
    goto L_100cee4e8;  /* 0x100cee4c4 */
L_100cee4c8:;
    *(uint64_t *)(frame + 0x2bc) = ((x0 & (x0 cinc (*(uint32_t *)(t_d5ac + 0x114)))) + (x0 | (x0 cinc (*(uint32_t *)(t_d5ac + 0x114)))) > t_d5bc ? 1 : 0);  /* 0x100cee4d0 */
    uint64_t v9_e4d8 = dispatch_table_101d8f240[((x0 & (x0 cinc (*(uint32_t *)(t_d5ac + 0x114)))) + (x0 | (x0 cinc (*(uint32_t *)(t_d5ac + 0x114)))) > t_d5bc ? 1 : 0)];  /* 0x100cee4d8 */
    goto *(v9_e4d8);  /* unresolved indirect jump */  /* 0x100cee4e0 */
L_100cee4e8:;
    uint64_t v27_e4ec = ((*(uint32_t *)(t_d5ac + 0x114)) > (t_d5bc + (*(uint32_t *)(t_d5ac + 0x114))) ? *(uint32_t *)(t_d5ac + 0x114) : t_d5bc + (*(uint32_t *)(t_d5ac + 0x114)));  /* 0x100cee4ec */
    uint64_t t_e4f4 = sub_100d7dc8c(v27_e4ec sbfiz (*(uint32_t *)(t_d5ac + 0x114)), t_d5ac + (*(uint32_t *)(t_d5ac + 0x110)), a1, *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee4f4 */
    /* ldr x1, [x24 + 0x22e8] (untracked base) */
    *(uint64_t *)(frame + 0x2ec) = (x0 == (*(uint32_t *)(t_d5ac + 0x114)) ? 1 : 0);  /* 0x100cee508 */
    if ((x0 == (*(uint32_t *)(t_d5ac + 0x114)) ) goto L_100cee560;  /* 0x100cee518 */
    goto L_100cee51c;  /* 0x100cee518 */
    /* ldrsw x8, [x24 + 0x22e0] (untracked base) */
    uint64_t t_e528 = (uint64_t)_memcpy(t_e4f4, x0, x0 << (*(uint32_t *)(t_d5ac + 0x114)));  /* 0x100cee528 */
    /* ldr x0, [x24 + 0x22e8] (untracked base) */
    uint64_t t_e530 = sub_100d7dea4(x0, x0, x0 << (*(uint32_t *)(t_d5ac + 0x114)), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee530 */
    /* [x24 + 0x22e4] = v27_e4ec; (untracked base) */  /* 0x100cee538 */
    /* ldr w8, [x24 + 0x22e0] (untracked base) */
    *(uint64_t *)(frame + 0x2bc) = (x0 > t_d5bc ? 1 : 0);  /* 0x100cee54c */
    if ((x0 > t_d5bc ) goto L_100cee5e8;  /* 0x100cee55c */
    goto L_100cee58c;  /* 0x100cee55c */
    /* [x24 + 0x22e4] = v27_e4ec; (untracked base) */  /* 0x100cee564 */
    /* ldr w8, [x24 + 0x22e0] (untracked base) */
    *(uint64_t *)(frame + 0x2bc) = (x0 > t_d5bc ? 1 : 0);  /* 0x100cee578 */
    if ((x0 > t_d5bc ) goto L_100cee5e8;  /* 0x100cee588 */
    goto L_100cee58c;  /* 0x100cee588 */
    /* ldr x11, [x24 + 0x22e8] (untracked base) */
    *(uint64_t *)(x0 + x0) = *(uint32_t *)(t_d5ac + 0x114);  /* 0x100cee59c */
    *(uint64_t *)(frame + 0x29c) = ((x0 + (*(uint32_t *)(t_d5ac + 0x114))) == (t_d5bc + (*(uint32_t *)(t_d5ac + 0x114))) ? 1 : 0);  /* 0x100cee5ac */
    if (((x0 + (*(uint32_t *)(t_d5ac + 0x114))) == (t_d5bc + (*(uint32_t *)(t_d5ac + 0x114))) ) goto L_100cee5e8;  /* 0x100cee5bc */
    goto L_100cee5c0;  /* 0x100cee5bc */
    /* ldr x11, [x24 + 0x22e8] (untracked base) */
    *(uint64_t *)(x0 + x0 + (*(uint32_t *)(t_d5ac + 0x114))) = *(uint32_t *)(t_d5ac + 0x114);  /* 0x100cee5c4 */
    uint64_t v11_e5d0 = ((x0 + (*(uint32_t *)(t_d5ac + 0x114))) + (*(uint32_t *)(t_d5ac + 0x114)) == (t_d5bc + (*(uint32_t *)(t_d5ac + 0x114))) ? 1 : 0);  /* 0x100cee5d0 */
    *(uint64_t *)(frame + 0x29c) = v11_e5d0;  /* 0x100cee5d4 */
    goto *(dispatch_101d8f250[v11_e5d0]);  /* table 101d8f250, 64 entries; first: 0x100cee5c0, 0x100cee5e8, 0x100cee60c, 0x100cee42c, 0x100cee668, 0x100cee670 ... */  /* 0x100cee5e4 */
    /* [x24 + 0x22e0] = t_d5bc + (*(uint32_t *)(t_d5ac + 0x114)); (untracked base) */  /* 0x100cee5e8 */
    /* 0x100cee5f0: ccmp w22, w13, #4, ge */
    *(uint64_t *)(frame + 0x27c) = (t_d5bc <= (*(uint32_t *)(t_d5ac + 0x114)) ? 1 : 0);  /* 0x100cee5f8 */
    if ((t_d5bc <= (*(uint32_t *)(t_d5ac + 0x114)) ) goto L_100cee42c;  /* 0x100cee608 */
    goto L_100cee60c;  /* 0x100cee608 */
    /* ldr d0, [x24 + 0x13a0] (untracked base) */
    /* 0x100cee610: fcvt s0, d0 */
    /* ldr x8, [x24 + 0x22e8] (untracked base) */
    *(uint64_t *)(x0 + t_d5bc) = x0;  /* 0x100cee618 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100cee61c */
    *(uint8_t *)(t_d5ac + 0x249) = 0;  /* 0x100cee620 */
    /* 0x100cee648: ccmp w25, w26, #4, ne */
    *(uint64_t *)(frame + 0x26c) = ((x0 - (*(uint64_t *)(t_d5ac + 0x18))) >> x0 * 0x34f72c234f720000 == x0 ? 1 : 0);  /* 0x100cee654 */
    if (((x0 - (*(uint64_t *)(t_d5ac + 0x18))) >> x0 * 0x34f72c234f720000 == x0 ) goto L_100cee670;  /* 0x100cee664 */
    goto L_100cee668;  /* 0x100cee664 */
    *(uint64_t *)(t_d5ac + 0x8) = 0;  /* 0x100cee668 */
    goto L_100cee714;  /* 0x100cee66c */
L_100cee670:;
    *(uint64_t *)(frame + 0x24c) = (t_e4f4 == x0 ? 1 : 0);  /* 0x100cee678 */
    if ((t_e4f4 == x0 ) goto L_100cee70c;  /* 0x100cee688 */
    goto L_100cee68c;  /* 0x100cee688 */
    *(uint64_t *)(frame + 0x22c) = *(uint8_t *)(t_d5ac + 0x241);  /* 0x100cee698 */
    goto *(dispatch_101d8f290[*(uint8_t *)(t_d5ac + 0x241)]);  /* table 101d8f290, 64 entries; first: 0x100cee744, 0x100cee6ac, 0x100cee7b4, 0x100cee764, 0x100cee7b4, 0x100cee950 ... */  /* 0x100cee6a8 */
    *(uint8_t *)(t_d5ac + 0x239) = x0;  /* 0x100cee6b0 */
    *(uint8_t *)(t_d5ac + 0x241) = 0;  /* 0x100cee6b4 */
    *(uint16_t *)(t_d5ac + 0x23e) = x0;  /* 0x100cee6bc */
    *(uint64_t *)(t_d5ac + 0x60) = 0;  /* 0x100cee6c4 */
    *(uint64_t *)(t_d5ac + 0x68) = x0;  /* 0x100cee6c4 */
    *(uint8_t *)(t_d5ac + 0x23a) = x0;  /* 0x100cee6c8 */
    *(uint8_t *)(t_d5ac + 0x23f) = x0;  /* 0x100cee6cc */
    *(uint16_t *)(t_d5ac + 0x7a) = x0;  /* 0x100cee6d4 */
    *(uint16_t *)(t_d5ac + 0x224) = x0;  /* 0x100cee6d8 */
    *(uint16_t *)(t_d5ac + 0x214) = x0;  /* 0x100cee6dc */
    *(uint16_t *)(t_d5ac + 0x218) = x0;  /* 0x100cee6e0 */
    *(uint64_t *)(t_d5ac + 0x210) = x0;  /* 0x100cee6e4 */
    *(uint64_t *)(t_d5ac + x0) = x0;  /* 0x100cee6ec */
    *(uint64_t *)(frame + 0x1fc) = (a2 > x0 ? 1 : 0);  /* 0x100cee6f8 */
    if ((a2 > x0 ) goto L_100cee950;  /* 0x100cee708 */
    goto L_100cee7b4;  /* 0x100cee708 */
L_100cee714:;
    uint64_t t_e71c = sub_100ceede0(t_d5ac, a2, x0 << (*(uint32_t *)(t_d5ac + 0x114)), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee71c */
    *(uint8_t *)(t_d5ac + 0x23e) = x0;  /* 0x100cee724 */
    *(uint8_t *)(t_d5ac + 0x239) = x0;  /* 0x100cee728 */
    *(uint64_t *)(frame + 0x22c) = *(uint8_t *)(t_d5ac + 0x241);  /* 0x100cee730 */
    goto *(dispatch_101d8f290[*(uint8_t *)(t_d5ac + 0x241)]);  /* table 101d8f290, 64 entries; first: 0x100cee744, 0x100cee6ac, 0x100cee7b4, 0x100cee764, 0x100cee7b4, 0x100cee950 ... */  /* 0x100cee740 */
    *(uint64_t *)(frame + 0x20c) = (*(uint8_t *)(t_d5ac + 0x239)) & x0;  /* 0x100cee74c */
    goto *(dispatch_101d8f2a0[(*(uint8_t *)(t_d5ac + 0x239)) & x0]);  /* table 101d8f2a0, 64 entries; first: 0x100cee7b4, 0x100cee764, 0x100cee7b4, 0x100cee950, 0x100ceeae8, 0x100cee984 ... */  /* 0x100cee760 */
    *(uint64_t *)(t_d5ac + 0x64) = x0;  /* 0x100cee768 */
    *(uint8_t *)(t_d5ac + 0x23a) = x0;  /* 0x100cee770 */
    *(uint8_t *)(t_d5ac + 0x23f) = x0;  /* 0x100cee774 */
    *(uint16_t *)(t_d5ac + 0x7a) = x0;  /* 0x100cee77c */
    *(uint16_t *)(t_d5ac + 0x224) = x0;  /* 0x100cee780 */
    *(uint16_t *)(t_d5ac + 0x214) = x0;  /* 0x100cee784 */
    *(uint16_t *)(t_d5ac + 0x218) = x0;  /* 0x100cee788 */
    *(uint64_t *)(t_d5ac + 0x210) = x0;  /* 0x100cee78c */
    *(uint64_t *)(t_d5ac + x0) = x0;  /* 0x100cee794 */
    *(uint64_t *)(frame + 0x1fc) = (a2 > x0 ? 1 : 0);  /* 0x100cee7a0 */
    if ((a2 > x0 ) goto L_100cee950;  /* 0x100cee7b0 */
    goto L_100cee7b4;  /* 0x100cee7b0 */
    *(uint64_t *)(frame + 0x17c) = (x0 == x0 ? 1 : 0);  /* 0x100cee7bc */
    if ((x0 == x0 ) goto L_100cee824;  /* 0x100cee7cc */
    goto L_100cee7d0;  /* 0x100cee7cc */
    uint64_t t_e7d4 = sub_100d7dea4(x0, a2, x0 << (*(uint32_t *)(t_d5ac + 0x114)), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee7d4 */
    *(uint64_t *)(frame + 0x15c) = *(uint8_t *)(t_d5ac + 0x23e);  /* 0x100cee7dc */
    goto *(dispatch_101d8f310[*(uint8_t *)(t_d5ac + 0x23e)]);  /* table 101d8f310, 64 entries; first: 0x100cee83c, 0x100cee7f0, 0x100cee884, 0x100cee868, 0x100cee884, 0x100ceeaec ... */  /* 0x100cee7ec */
    uint64_t t_e7f4 = sub_100ceefe0(t_d5ac, a2, x0 << (*(uint32_t *)(t_d5ac + 0x114)), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee7f4 */
    /* ldr s0, [x24 + 0x1150] (untracked base) */
    /* 0x100cee800: fcmp s1, #0.0 */
    /* 0x100cee808: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x13c) = (x0 == x0 ? 0 : (x0 != x0 ? 1 : 0));  /* 0x100cee810 */
    goto *(dispatch_101d8f320[(x0 == x0 ? 0 : (x0 != x0 ? 1 : 0))]);  /* table 101d8f320, 64 entries; first: 0x100cee884, 0x100cee868, 0x100cee884, 0x100ceeaec, 0x100ceeb74, 0x100ceeb20 ... */  /* 0x100cee820 */
    *(uint64_t *)(frame + 0x15c) = *(uint8_t *)(t_d5ac + 0x23e);  /* 0x100cee828 */
    goto *(dispatch_101d8f310[*(uint8_t *)(t_d5ac + 0x23e)]);  /* table 101d8f310, 64 entries; first: 0x100cee83c, 0x100cee7f0, 0x100cee884, 0x100cee868, 0x100cee884, 0x100ceeaec ... */  /* 0x100cee838 */
    /* ldr s0, [x24 + 0x1150] (untracked base) */
    /* 0x100cee844: fcmp s1, #0.0 */
    /* 0x100cee84c: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x13c) = (x0 == x0 ? 0 : (x0 != x0 ? 1 : 0));  /* 0x100cee854 */
    goto *(dispatch_101d8f320[(x0 == x0 ? 0 : (x0 != x0 ? 1 : 0))]);  /* table 101d8f320, 64 entries; first: 0x100cee884, 0x100cee868, 0x100cee884, 0x100ceeaec, 0x100ceeb74, 0x100ceeb20 ... */  /* 0x100cee864 */
    *(uint64_t *)(frame + 0x12c) = (a2 > (*(uint32_t *)(t_d5ac + 0xe4)) ? 1 : 0);  /* 0x100cee870 */
    if ((a2 > (*(uint32_t *)(t_d5ac + 0xe4)) ) goto L_100ceeaec;  /* 0x100cee880 */
    goto L_100cee884;  /* 0x100cee880 */
    *(uint64_t *)(t_d5ac + 0xe4) = *(uint32_t *)(t_d5ac + 0xe4);  /* 0x100cee884 */
    *(uint8_t *)(a1 - (*(uint32_t *)(t_d5ac + 0xe4))) = *(uint32_t *)(t_d5ac + 0xe4);  /* 0x100cee894 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(t_d5ac + 0x190)) > (*(uint32_t *)(t_d5ac + 0xe4)) ? 1 : 0);  /* 0x100cee8a4 */
    if (((*(uint32_t *)(t_d5ac + 0x190)) > (*(uint32_t *)(t_d5ac + 0xe4)) ) goto L_100cee8b8;  /* 0x100cee8b4 */
    goto L_100cee920;  /* 0x100cee8b4 */
    *(uint64_t *)(frame + 0xdc) = (*(uint32_t *)(t_d5ac + 0x194)) >> (*(uint32_t *)(t_d5ac + 0xe4));  /* 0x100cee8c0 */
    goto *(dispatch_101d8f370[(*(uint32_t *)(t_d5ac + 0x194)) >> (*(uint32_t *)(t_d5ac + 0xe4))]);  /* table 101d8f370, 64 entries; first: 0x100cee91c, 0x100cee8d4, 0x100cee900, 0x100cee914, 0x100ceec2c, 0x100ceec6c ... */  /* 0x100cee8d0 */
    uint64_t t_e8d8 = sub_100d7dc8c(*(uint32_t *)(t_d5ac + 0xe4), a2, x0 << (*(uint32_t *)(t_d5ac + 0x114)), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee8d8 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint64_t *)(t_d5ac + 0x198)) == (*(uint32_t *)(t_d5ac + 0xe4)) ? 1 : 0);  /* 0x100cee8ec */
    if (((*(uint64_t *)(t_d5ac + 0x198)) == (*(uint32_t *)(t_d5ac + 0xe4)) ) goto L_100cee914;  /* 0x100cee8fc */
    goto L_100cee900;  /* 0x100cee8fc */
    uint64_t t_e908 = (uint64_t)_memcpy(t_e8d8, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190));  /* 0x100cee908 */
    uint64_t t_e910 = sub_100d7dea4(*(uint64_t *)(t_d5ac + 0x198), *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee910 */
    *(uint64_t *)(t_d5ac + 0x194) = 0;  /* 0x100cee918 */
    *(uint64_t *)(t_d5ac + 0x190) = 0;  /* 0x100cee91c */
    uint64_t t_e924 = sub_100cef7e4(t_d5ac, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100cee924 */
L_100cee92c:;
    return *(uint32_t *)(t_d5ac + 0xe4);  /* 0x100cee94c */
    *(uint64_t *)(frame + 0x1dc) = ((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) < t_d5bc ? 1 : 0);  /* 0x100cee970 */
    if (((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) < t_d5bc ) goto L_100cee984;  /* 0x100cee980 */
    goto L_100ceeae8;  /* 0x100cee980 */
    /* 0x100cee988: ccmp x8, x9, #0, ne */
    *(uint64_t *)(frame + 0x1cc) = (x0 < (*(uint32_t *)(t_d5ac + 0xe4)) ? 1 : 0);  /* 0x100cee990 */
    if ((x0 < (*(uint32_t *)(t_d5ac + 0xe4)) ) goto L_100ceea3c;  /* 0x100cee9a0 */
    goto L_100cee9a4;  /* 0x100cee9a0 */
    /* 0x100cee9a8: movi v1.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40) = *(uint32_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x14);  /* 0x100cee9ac */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x8) = *(uint32_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x14);  /* 0x100cee9ac */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20) = *(uint32_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x14);  /* 0x100cee9b0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x30) = 0;  /* 0x100cee9b4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x34) = *(uint32_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x14);  /* 0x100cee9bc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x3c) = *(uint32_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x14);  /* 0x100cee9c0 */
    *(uint64_t *)(0 madd (*(uint32_t *)(t_d5ac + 0xe4))) = 0;  /* 0x100cee9c4 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x8) = 0;  /* 0x100cee9c4 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x10) = *(uint32_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x14);  /* 0x100cee9cc */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x14) = 0;  /* 0x100cee9d0 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x1c) = *(uint32_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x14);  /* 0x100cee9d4 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x20) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40);  /* 0x100cee9dc */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x28) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40);  /* 0x100cee9dc */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x40) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20);  /* 0x100cee9e4 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x48) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20);  /* 0x100cee9e4 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x60) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20);  /* 0x100cee9ec */
    *(uint16_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x64) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20);  /* 0x100cee9f4 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x6f) = 0;  /* 0x100cee9f8 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x68) = 0;  /* 0x100cee9fc */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x14) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20);  /* 0x100ceea00 */
    *(uint8_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x6d) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20);  /* 0x100ceea08 */
    *(uint8_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x68) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20);  /* 0x100ceea0c */
    *(uint8_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x67) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20);  /* 0x100ceea10 */
    *(uint8_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x66) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20);  /* 0x100ceea14 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint64_t *)(t_d5ac + 0x28)) + (*(uint32_t *)(t_d5ac + 0xe4)) < 0x101d8f2d0 ? 1 : 0);  /* 0x100ceea28 */
    if (((*(uint64_t *)(t_d5ac + 0x28)) + (*(uint32_t *)(t_d5ac + 0xe4)) < 0x101d8f2d0 ) goto L_100ceea90;  /* 0x100ceea38 */
    goto L_100ceeb78;  /* 0x100ceea38 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x20) = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x20);  /* 0x100ceea4c */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x28) = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x20);  /* 0x100ceea4c */
    *(uint64_t *)(0 madd (*(uint32_t *)(t_d5ac + 0xe4))) = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x20);  /* 0x100ceea50 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x8) = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x20);  /* 0x100ceea50 */
    uint64_t v12_ea5c = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x6f);  /* 0x100ceea5c */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x6f) = v12_ea5c;  /* 0x100ceea60 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x50) = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceea64 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x58) = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceea64 */
    *(uint64_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x40) = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceea68 */
    uint64_t v13_ea78 = ((*(uint64_t *)(t_d5ac + 0x28)) + (*(uint32_t *)(t_d5ac + 0xe4)) < (dispatch_table_101d8f2e0[((*(uint64_t *)(t_d5ac + 0x28)) + (*(uint32_t *)(t_d5ac + 0xe4)) < 0x101d8f2d0 ? 1 : 0)]) ? 1 : 0);  /* 0x100ceea78 */
    *(uint64_t *)(frame + 0x19c) = v13_ea78;  /* 0x100ceea7c */
    uint64_t v17_ea88 = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceea88 */
    goto *(dispatch_101d8f2e0[v13_ea78]);  /* table 101d8f2e0, 64 entries; first: 0x100ceeb78, 0x100ceea90, 0x100ceeac0, 0x100cee7b4, 0x100cee7d0, 0x100cee824 ... */  /* 0x100ceea8c */
    *(uint16_t *)((*(uint64_t *)(t_d5ac + 0x28)) + (*(uint32_t *)(t_d5ac + 0xe4))) = *(uint32_t *)(t_d5ac + 0xe4);  /* 0x100ceea90 */
    *(uint16_t *)((0 madd (*(uint32_t *)(t_d5ac + 0xe4))) + 0x56) = *(uint32_t *)(t_d5ac + 0xe4);  /* 0x100ceea94 */
    uint64_t v11_ea98 = (*(uint32_t *)(t_d5ac + 0xe4)) & (*(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60));  /* 0x100ceea98 */
    uint64_t v8_ea9c = (*(uint32_t *)(t_d5ac + 0xe4)) | (*(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60));  /* 0x100ceea9c */
    *(uint64_t *)(frame + 0x18c) = ((v11_ea98 + v8_ea9c) == a2 ? 1 : 0);  /* 0x100ceeaac */
    uint64_t v17_eab8 = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceeab8 */
    if (((v11_ea98 + v8_ea9c) == a2 ) goto L_100cee7b4;  /* 0x100ceeabc */
    goto L_100ceeac0;  /* 0x100ceeabc */
    uint64_t v11_eac0 = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceeac0 */
    *(uint64_t *)(frame + 0x1dc) = ((v11_ea98 + v8_ea9c) madd v11_eac0 < dispatch_table_101d8f2e0[v13_ea78] ? 1 : 0);  /* 0x100ceead4 */
    uint64_t v17_eae0 = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceeae0 */
    if (((v11_ea98 + v8_ea9c) madd v11_eac0 < dispatch_table_101d8f2e0[v13_ea78] ) goto L_100cee984;  /* 0x100ceeae4 */
    goto L_100ceeae8;  /* 0x100ceeae4 */
    uint64_t t_eae8 = sub_101780ba0(*(uint32_t *)(t_d5ac + 0xe4), *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeae8 */
    uint64_t v8_eaec = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceeaec */
    /* 0x100ceeaf0: fdiv s1, s0, s1 */
    uint64_t v11_eaf8 = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceeaf8 */
    uint64_t v12_eb08 = ((0 madd v11_eaf8) < (dispatch_table_101d8f2c0[((v11_ea98 + v8_ea9c) madd v11_eac0 < dispatch_table_101d8f2e0[v13_ea78] ? 1 : 0)]) ? 1 : 0);  /* 0x100ceeb08 */
    *(uint64_t *)(frame + 0x10c) = v12_eb08;  /* 0x100ceeb0c */
    uint64_t v17_eb18 = *(uint32_t *)((*(uint32_t *)(t_d5ac + 0xe4)) madd (*(uint32_t *)((frame + 0x0) - 0x10 - 0x90 - 0x10 - 0x10 - 0x10 - 0x40 + 0x20)) + 0x60);  /* 0x100ceeb18 */
    goto *(dispatch_101d8f340[v12_eb08]);  /* table 101d8f340, 64 entries; first: 0x100ceeb74, 0x100ceeb20, 0x100ceeb4c, 0x100cee884, 0x100cee920, 0x100cee8b8 ... */  /* 0x100ceeb1c */
    /* 0x100ceeb24: fmul s2, s1, s2 */
    *(uint64_t *)((0 madd v11_eaf8) + 0x10) = *(uint32_t *)((0 madd v11_eaf8) + 0x10);  /* 0x100ceeb28 */
    *(uint64_t *)(frame + 0xfc) = ((v8_eaec + (*(uint32_t *)((0 madd v11_eaf8) + 0x10))) == a2 ? 1 : 0);  /* 0x100ceeb38 */
    if (((v8_eaec + (*(uint32_t *)((0 madd v11_eaf8) + 0x10))) == a2 ) goto L_100cee884;  /* 0x100ceeb48 */
    goto L_100ceeb4c;  /* 0x100ceeb48 */
    uint64_t v12_eb5c = ((v8_eaec + (*(uint32_t *)((0 madd v11_eaf8) + 0x10))) madd (*(uint32_t *)((0 madd v11_eaf8) + 0x10)) < (*(uint64_t *)(t_d5ac + 0x20)) ? 1 : 0);  /* 0x100ceeb5c */
    *(uint64_t *)(frame + 0x10c) = v12_eb5c;  /* 0x100ceeb60 */
    goto *(dispatch_101d8f340[v12_eb5c]);  /* table 101d8f340, 64 entries; first: 0x100ceeb74, 0x100ceeb20, 0x100ceeb4c, 0x100cee884, 0x100cee920, 0x100cee8b8 ... */  /* 0x100ceeb70 */
    uint64_t t_eb74 = sub_1017814c4(t_eae8, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeb74 */
    uint64_t t_eb78 = sub_101781058(t_eb74, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeb78 */
    uint64_t t_eb7c = sub_10177fdb4(t_eb78, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeb7c */
    uint64_t t_eb80 = sub_101782560(t_eb7c, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeb80 */
    uint64_t t_eb84 = sub_1017820c4(t_eb80, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeb84 */
    uint64_t t_eb88 = sub_10177edd4(t_eb84, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeb88 */
    uint64_t t_eb8c = sub_10177fa34(t_eb88, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeb8c */
    uint64_t t_eb90 = sub_1001850e0(t_eb8c, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeb90 */
    uint64_t t_eb94 = sub_1001850e0(t_eb90, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeb94 */
    uint64_t t_eba0 = sub_100ceed08(x0, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceeba0 */
    __Unwind_Resume(t_eb94, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190));  /* 0x100ceeba8 */
    uint64_t t_ebac = sub_1001850e0(0, *(uint64_t *)(t_d5ac + 0x198), *(int32_t *)(t_d5ac + 0x190), *(uint32_t *)(v22_d7b4 + 0x70), v4_de28, a5);  /* 0x100ceebac */
}

// ---- 0x100ceebb0..0x100ceec9c (59 insns) ----
uint64_t sub_100ceebb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_ebe0;
    uint64_t t_ec98;
L_100ceebb0:;
    *(uint64_t *)(frame + 0x34) = 0x101d8f390;  /* 0x100ceebd0 */
    uint64_t t_ebe0 = sub_100d83a34(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100ceebe0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(t_ebe0)) == (-1) ? 1 : 0);  /* 0x100ceebf0 */
    *(uint64_t *)(frame + 0x24) = 0x101d8f3a0;  /* 0x100ceec0c */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100ceec10 */
    *(uint64_t *)(frame + 0x10) = 0xa3;  /* 0x100ceec18 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100ceec1c */
    *(uint64_t *)(frame + 0x0) = 0xa3;  /* 0x100ceec20 */
    if (((*(uint32_t *)(t_ebe0)) == (-1) ) goto L_100ceec6c;  /* 0x100ceec28 */
    goto L_100ceec2c;  /* 0x100ceec28 */
    /* 0x100ceec34: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(t_ebe0)) <= 0x0 ? 1 : 0);  /* 0x100ceec3c */
    if (((*(uint32_t *)(t_ebe0)) <= 0x0 ) goto L_100ceec98;  /* 0x100ceec4c */
    goto L_100ceec50;  /* 0x100ceec4c */
    /* 0x100ceec58: umaddl x0, w8, w10, x9 */
    return t_ebe0;  /* 0x100ceec68 */
    *(uint64_t *)(t_ebe0) = *(uint32_t *)(a0 + 0x20);  /* 0x100ceec70 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ceec94;  /* 0x100ceec8c */
L_100ceec90:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ceec90 */
L_100ceec94:;
    goto L_100d0fcb4;  /* 0x100ceec94 */
L_100ceec98:;
    uint64_t t_ec98 = sub_101782b74(a0, a1, -1, a3, a4, a5);  /* 0x100ceec98 */
}

// ---- 0x100ceec9c..0x100ceed08 (27 insns) ----
uint64_t sub_100ceec9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_ed04;
L_100ceec9c:;
    *(uint64_t *)(frame + 0x4) = 0x101d8f3b0;  /* 0x100ceecb4 */
    /* 0x100ceecc8: smaddl x10, w10, w11, x8 */
    /* 0x100ceeccc: ccmp x10, x1, #0, ls */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) <= a1 ? 1 : 0);  /* 0x100ceecd4 */
    if (((*(uint64_t *)(a0 + 0x8)) <= a1 ) goto L_100ceed04;  /* 0x100ceece0 */
    goto L_100ceece4;  /* 0x100ceece0 */
    return (a1 - (*(uint64_t *)(a0 + 0x8))) >> 0x4 * 0x914c1bad;  /* 0x100ceed00 */
    uint64_t t_ed04 = sub_101782f58((a1 - (*(uint64_t *)(a0 + 0x8))) >> 0x4 * 0x914c1bad, a1, a2, a3, a4, a5);  /* 0x100ceed04 */
}

// ---- 0x100ceed08..0x100ceede0 (54 insns) ----
uint64_t sub_100ceed08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_ed3c;
    uint64_t t_ed60;
    uint64_t t_ed84;
    uint64_t t_ed9c;
    uint64_t t_eda0;
    uint64_t t_eda4;
L_100ceed08:;
    *(uint64_t *)(frame + 0x14) = 0x101d8f3c0;  /* 0x100ceed28 */
    *(uint64_t *)(frame + 0x4) = 0x101d8f3d0;  /* 0x100ceed34 */
    uint64_t t_ed3c = sub_100c4d448(a0 + 0x28, a1, a2, a3, a4, a5);  /* 0x100ceed3c */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x38)) == 0x0 ? 1 : 0);  /* 0x100ceed4c */
    if (((*(uint64_t *)(a0 + 0x38)) == 0x0 ) goto L_100ceed64;  /* 0x100ceed5c */
    goto L_100ceed60;  /* 0x100ceed5c */
    uint64_t t_ed60 = sub_100d7dea4(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x100ceed60 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100ceed70 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100ceed88;  /* 0x100ceed80 */
    goto L_100ceed84;  /* 0x100ceed80 */
    uint64_t t_ed84 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100ceed84 */
    return a0;  /* 0x100ceed98 */
    uint64_t t_ed9c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100ceed9c */
    uint64_t t_eda0 = sub_1001850e0(t_ed9c, a1, a2, a3, a4, a5);  /* 0x100ceeda0 */
    uint64_t t_eda4 = sub_1001850e0(t_eda0, a1, a2, a3, a4, a5);  /* 0x100ceeda4 */
    /* 0x100ceedb0: fcmgt v4.2s, v2.2s, v1.2s */
    /* 0x100ceedb4: bif v1.8b, v2.8b, v4.8b */
    /* 0x100ceedb8: fcmgt v2.2s, v0.2s, v2.2s */
    /* 0x100ceedbc: bif v0.8b, v1.8b, v2.8b */
    *(uint64_t *)(t_eda4) = *(uint32_t *)(t_eda4);  /* 0x100ceedc0 */
    /* 0x100ceedc8: fcmgt v2.2s, v0.2s, v3.2s */
    /* 0x100ceedcc: fcmgt v4.2s, v3.2s, v1.2s */
    /* 0x100ceedd0: bif v1.8b, v3.8b, v4.8b */
    /* 0x100ceedd4: bif v0.8b, v1.8b, v2.8b */
    *(uint64_t *)(t_eda4 + 0x8) = *(uint32_t *)(a1);  /* 0x100ceedd8 */
    return t_eda4;  /* 0x100ceeddc */
}

// ---- 0x100ceede0..0x100ceef8c (107 insns) ----
uint64_t sub_100ceede0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_ef24;
    uint64_t v10_ee94;
    uint64_t v12_ee90;
    uint64_t v12_eee0;
L_100ceede0:;
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100ceee04 */
    *(uint64_t *)(frame + 0x50) = 0xaf;  /* 0x100ceee0c */
    /* 0x100ceee40: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x1c) = q0;  /* 0x100ceee44 */
    *(uint64_t *)(frame + 0x24) = q0;  /* 0x100ceee44 */
    *(uint64_t *)(frame + 0x3c) = q0;  /* 0x100ceee48 */
    *(uint64_t *)(frame + 0x34) = (a1 | 0x74) madd (a1 & 0x74);  /* 0x100ceee50 */
    *(uint64_t *)(frame + 0x3c) = a1 << 0x1;  /* 0x100ceee50 */
    *(uint64_t *)(frame + 0x20) = (a1 | 0x74) madd (a1 & 0x74);  /* 0x100ceee64 */
    *(uint64_t *)(frame + 0x28) = (a1 | 0x74) madd (a1 & 0x74) + a1 + 0x3 & 0xfffffffc;  /* 0x100ceee64 */
    *(uint64_t *)(frame + 0x3c) = a1 << 0x3;  /* 0x100ceee68 */
    *(uint64_t *)(frame + 0x4) = 0x101d8f3e0;  /* 0x100ceee88 */
    uint64_t v12_ee90 = (a1 | 0x74) madd (a1 & 0x74) + a1 + 0x3 & 0xfffffffc ^ a1 + (a1 | 0x74) madd (a1 & 0x74) + a1 + 0x3 & 0xfffffffc & a1 & 0x3;  /* 0x100ceee90 */
    uint64_t v10_ee94 = (a1 | 0x74) madd (a1 & 0x74) + a1 + 0x3 & 0xfffffffc ^ a1 + (a1 | 0x74) madd (a1 & 0x74) + a1 + 0x3 & 0xfffffffc & a1 | 0x3;  /* 0x100ceee94 */
    *(uint64_t *)((frame + 0xc) + 0 + 0x1c) = (v12_ee90 + v10_ee94) & 0xfffffffc;  /* 0x100ceeea8 */
    *(uint64_t *)((frame + 0xc) + 0 + 0x34) = (a1 ^ 0x1f) + (a1 & 0x1f) >> 0x3 & 0xfffffffc;  /* 0x100ceeeac */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100ceeec0 */
    goto L_100ceeed8;  /* dispatch[0] */  /* 0x100ceeed4 */
    uint64_t v12_eee0 = (a1 ^ 0x1f) + (a1 & 0x1f) >> 0x3 & 0xfffffffc + (v12_ee90 + v10_ee94) & 0xfffffffc & 0x3 + (a1 ^ 0x1f) + (a1 & 0x1f) >> 0x3 & 0xfffffffc + (v12_ee90 + v10_ee94) & 0xfffffffc | 0x3;  /* 0x100ceeee0 */
    *(uint64_t *)((frame + 0xc) + 0x1 + 0x1c) = v12_eee0 & 0xfffffffc;  /* 0x100ceeeec */
    *(uint64_t *)((frame + 0xc) + 0x1 + 0x34) = (a1 ^ 0x1f) + (a1 & 0x1f) >> 0x3 & 0xfffffffc;  /* 0x100ceeef0 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100ceef04 */
    goto L_100ceeed8;  /* dispatch[0] */  /* 0x100ceef18 */
    uint64_t t_ef24 = sub_100d7dc8c((a1 ^ 0x1f) + (a1 & 0x1f) >> 0x3 & 0xfffffffc + (v12_eee0 & 0xfffffffc), a1, a2, a3, a4, a5);  /* 0x100ceef24 */
    *(uint64_t *)(a0 + 0x8) = t_ef24;  /* 0x100ceef28 */
    _bzero(t_ef24, (a1 ^ 0x1f) + (a1 & 0x1f) >> 0x3 & 0xfffffffc + (v12_eee0 & 0xfffffffc));  /* 0x100ceef30 */
    *(uint64_t *)(a0 + 0x18) = *(uint64_t *)(a0 + 0x8);  /* 0x100ceef40 */
    *(uint64_t *)(a0 + 0x20) = (*(uint64_t *)(a0 + 0x8)) + (a1 ^ 0x1f) + (a1 & 0x1f) >> 0x3 & 0xfffffffc;  /* 0x100ceef40 */
    *(uint64_t *)(a0 + 0x28) = (*(uint64_t *)(a0 + 0x8)) + (a1 | 0x74) madd (a1 & 0x74);  /* 0x100ceef54 */
    *(uint64_t *)(a0 + 0x30) = (*(uint64_t *)(a0 + 0x8)) + (a1 | 0x74) madd (a1 & 0x74) + (*(int64_t *)(frame + 0x38));  /* 0x100ceef54 */
    *(uint64_t *)(a0 + 0x38) = (*(uint64_t *)(a0 + 0x8)) + 0x5;  /* 0x100ceef60 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x8)) + 0x5 + dispatch_table_101d8f3e0[0x0];  /* 0x100ceef60 */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x8)) + (a1 | 0x74) madd (a1 & 0x74) + a1 + 0x3 & 0xfffffffc;  /* 0x100ceef70 */
    *(uint64_t *)(a0 + 0x50) = (*(uint64_t *)(a0 + 0x8)) + (*(uint64_t *)(a0 + 0x8)) + 0x5 + dispatch_table_101d8f3e0[0x0];  /* 0x100ceef70 */
    *(uint64_t *)(a0 + 0x58) = (*(uint64_t *)(a0 + 0x8)) + (*(int64_t *)(frame + 0x30));  /* 0x100ceef78 */
    return 0;  /* 0x100ceef88 */
}

// ---- 0x100ceef8c..0x100ceefe0 (21 insns) ----
uint64_t sub_100ceef8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_efdc;
L_100ceef8c:;
    *(uint64_t *)(frame + 0x4) = 0x101d8f3f0;  /* 0x100ceefa4 */
    /* 0x100ceefb0: smaddl x0, w1, w9, x10 */
    /* 0x100ceefb8: ccmp x0, x11, #2, ge */
    *(uint64_t *)(frame + 0x0) = (a1 >= 0x0 ? 1 : 0);  /* 0x100ceefc0 */
    if ((a1 >= 0x0 ) goto L_100ceefdc;  /* 0x100ceefcc */
    goto L_100ceefd0;  /* 0x100ceefcc */
    return a0;  /* 0x100ceefd8 */
    uint64_t t_efdc = sub_101783518(a0, a1, a2, a3, a4, a5);  /* 0x100ceefdc */
}

// ---- 0x100ceefe0..0x100cef7e4 (513 insns) ----
uint64_t sub_100ceefe0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3a0];
    uint64_t t_f220;
    uint64_t t_f25c;
    uint64_t t_f2b8;
    uint64_t t_f398;
    uint64_t t_f3ec;
    uint64_t t_f48c;
    uint64_t t_f538;
    uint64_t t_f6fc;
    uint64_t t_f7e0;
    uint64_t v10_f644;
    uint64_t v11_f4cc;
    uint64_t v12_f474;
    uint64_t v12_f4b4;
    uint64_t v12_f4d4;
    uint64_t v12_f52c;
    uint64_t v12_f59c;
    uint64_t v12_f5c4;
    uint64_t v12_f600;
    uint64_t v12_f7b4;
    uint64_t v13_f40c;
    uint64_t v13_f42c;
    uint64_t v13_f438;
    uint64_t v13_f45c;
    uint64_t v13_f568;
    uint64_t v13_f5a8;
    uint64_t v13_f5dc;
    uint64_t v13_f5f4;
    uint64_t v13_f698;
    uint64_t v13_f6f0;
    uint64_t v13_f744;
    uint64_t v13_f7d4;
    uint64_t v14_f458;
    uint64_t v14_f564;
    uint64_t v14_f5ec;
    uint64_t v8_f318;
    uint64_t v8_f33c;
    uint64_t v8_f3b8;
    uint64_t v8_f3e0;
    uint64_t v8_f46c;
    uint64_t v8_f4f0;
    uint64_t v8_f64c;
    uint64_t v8_f674;
    uint64_t v8_f6b4;
    uint64_t v8_f710;
L_100ceefe0:;
    *(uint64_t *)(frame + 0x254) = 0x101d8f400;  /* 0x100cef008 */
    *(uint8_t *)(a0 + 0x23e) = 0;  /* 0x100cef018 */
    *(uint64_t *)(frame + 0x250) = ((*(uint32_t *)(a0 + 0x4)) | 0x10 == (*(uint32_t *)(a0 + 0x4)) ^ 0xffffffef ? 1 : 0);  /* 0x100cef030 */
    *(uint64_t *)(frame + 0x244) = 0x101d8f410;  /* 0x100cef040 */
    *(uint64_t *)(frame + 0x234) = 0x101d8f420;  /* 0x100cef04c */
    *(uint64_t *)(frame + 0x224) = 0x101d8f430;  /* 0x100cef058 */
    *(uint64_t *)(frame + 0x214) = 0x101d898c0;  /* 0x100cef064 */
    *(uint64_t *)(frame + 0x210) = 0xb6;  /* 0x100cef06c */
    *(uint64_t *)(frame + 0x204) = 0x101d898c0;  /* 0x100cef070 */
    *(uint64_t *)(frame + 0x200) = 0xb8;  /* 0x100cef078 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d898c0;  /* 0x100cef07c */
    *(uint64_t *)(frame + 0x1f0) = 0xb8;  /* 0x100cef088 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d8f440;  /* 0x100cef08c */
    *(uint64_t *)(frame + 0x1d4) = 0x101d898c0;  /* 0x100cef090 */
    *(uint64_t *)(frame + 0x1d0) = 0xbd;  /* 0x100cef0a0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d8f450;  /* 0x100cef0a4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d898c0;  /* 0x100cef0a8 */
    *(uint64_t *)(frame + 0x1b0) = 0xc1;  /* 0x100cef0b0 */
    *(uint64_t *)(frame + 0x1a0) = 0xc4;  /* 0x100cef0b8 */
    *(uint64_t *)(frame + 0x194) = 0x101d8f460;  /* 0x100cef0c4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d898c0;  /* 0x100cef0d0 */
    *(uint64_t *)(frame + 0x184) = 0x101d8f470;  /* 0x100cef0d4 */
    *(uint64_t *)(frame + 0x174) = 0x101d898c0;  /* 0x100cef0d8 */
    *(uint64_t *)(frame + 0x170) = 0xc1;  /* 0x100cef0dc */
    *(uint64_t *)(frame + 0x164) = 0x101d8f480;  /* 0x100cef0e8 */
    *(uint64_t *)(frame + 0x154) = 0x101d8f490;  /* 0x100cef0f4 */
    *(uint64_t *)(frame + 0x144) = 0x101d898c0;  /* 0x100cef0f8 */
    *(uint64_t *)(frame + 0x140) = 0xd2;  /* 0x100cef100 */
    *(uint64_t *)(frame + 0x134) = 0x101d8f4a0;  /* 0x100cef10c */
    *(uint64_t *)(frame + 0x124) = 0x101d8f4b0;  /* 0x100cef118 */
    *(uint64_t *)(frame + 0x114) = 0x101d8f4c0;  /* 0x100cef124 */
    *(uint64_t *)(frame + 0x104) = 0x101d8f4d0;  /* 0x100cef130 */
    *(uint64_t *)(frame + 0xf4) = 0x101d898c0;  /* 0x100cef134 */
    *(uint64_t *)(frame + 0xf0) = 0xca;  /* 0x100cef13c */
    *(uint64_t *)(frame + 0xe4) = 0x101d8f4e0;  /* 0x100cef148 */
    *(uint64_t *)(frame + 0xd4) = 0x101d898c0;  /* 0x100cef14c */
    *(uint64_t *)(frame + 0xd0) = 0xcd;  /* 0x100cef154 */
    *(uint64_t *)(frame + 0xc4) = 0x101d898c0;  /* 0x100cef158 */
    *(uint64_t *)(frame + 0xc0) = 0xcd;  /* 0x100cef15c */
    *(uint64_t *)(frame + 0xb4) = 0x101d8f4f0;  /* 0x100cef168 */
    *(uint64_t *)(frame + 0xa4) = 0x101d8f500;  /* 0x100cef174 */
    *(uint64_t *)(frame + 0x94) = 0x101d898c0;  /* 0x100cef178 */
    *(uint64_t *)(frame + 0x90) = 0xd0;  /* 0x100cef180 */
    *(uint64_t *)(frame + 0x84) = 0x101d898c0;  /* 0x100cef184 */
    *(uint64_t *)(frame + 0x80) = 0xd1;  /* 0x100cef18c */
    *(uint64_t *)(frame + 0x74) = 0x101d8f510;  /* 0x100cef198 */
    *(uint64_t *)(frame + 0x64) = 0x101d8f520;  /* 0x100cef1a4 */
    *(uint64_t *)(frame + 0x54) = 0x101d8f530;  /* 0x100cef1b0 */
    *(uint64_t *)(frame + 0x44) = 0x101d8f540;  /* 0x100cef1bc */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100cef1c0 */
    *(uint64_t *)(frame + 0x30) = 0xd7;  /* 0x100cef1c8 */
    *(uint64_t *)(frame + 0x24) = 0x101d8f550;  /* 0x100cef1d4 */
    *(uint64_t *)(frame + 0x14) = 0x101d8f560;  /* 0x100cef1e0 */
    *(uint64_t *)(frame + 0x4) = 0x101d8f570;  /* 0x100cef1ec */
    if (((*(uint32_t *)(a0 + 0x4)) | 0x10 == (*(uint32_t *)(a0 + 0x4)) ^ 0xffffffef ) goto L_100cef1f8;  /* 0x100cef1f4 */
    goto L_100cef71c;  /* 0x100cef1f4 */
    *(uint64_t *)(frame + 0x240) = ((*(uint32_t *)(a0 + 0x64)) == 0x1 ? 1 : 0);  /* 0x100cef208 */
    if (((*(uint32_t *)(a0 + 0x64)) == 0x1 ) goto L_100cef258;  /* 0x100cef218 */
    goto L_100cef21c;  /* 0x100cef218 */
    uint64_t t_f220 = sub_100d03ca8(a0, a1, a2, a3, a4, a5);  /* 0x100cef220 */
    *(uint64_t *)(a0 + 0x60) = *(uint32_t *)(t_f220 + 0x4);  /* 0x100cef22c */
    *(uint64_t *)(a0 + 0xe4) = *(uint32_t *)(t_f220 + 0x8);  /* 0x100cef234 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(t_f220 + 0x8)) ? 1 : 0);  /* 0x100cef244 */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(t_f220 + 0x8)) ) goto L_100cef360;  /* 0x100cef254 */
    goto L_100cef2ec;  /* 0x100cef254 */
    uint64_t t_f25c = sub_100d03ab0(*(uint32_t *)(a0), a1, a2, a3, a4, a5);  /* 0x100cef25c */
    *(uint64_t *)(frame + 0x230) = (t_f25c == (*(uint32_t *)(t_f220 + 0x8)) ? 1 : 0);  /* 0x100cef268 */
    if ((t_f25c == (*(uint32_t *)(t_f220 + 0x8)) ) goto L_100cef71c;  /* 0x100cef278 */
    goto L_100cef27c;  /* 0x100cef278 */
    *(uint64_t *)(frame + 0x220) = ((*(uint32_t *)(a0 + 0x6c)) == (*(int16_t *)(t_f25c + 0xc)) ? 1 : 0);  /* 0x100cef290 */
    if (((*(uint32_t *)(a0 + 0x6c)) == (*(int16_t *)(t_f25c + 0xc)) ) goto L_100cef2ac;  /* 0x100cef2a0 */
    goto L_100cef2a4;  /* 0x100cef2a0 */
    *(uint8_t *)(a0 + 0x23f) = *(uint32_t *)(t_f220 + 0x8);  /* 0x100cef2a8 */
    uint64_t t_f2b8 = sub_100d03dc0(x21 + (*(uint32_t *)(t_f220 + 0x8)), t_f25c, a2, a3, a4, a5);  /* 0x100cef2b8 */
    *(uint64_t *)(a0 + 0x60) = *(uint32_t *)(t_f25c + 0x4);  /* 0x100cef2c0 */
    *(uint64_t *)(a0 + 0x68) = t_f2b8;  /* 0x100cef2c0 */
    *(uint64_t *)(a0 + 0xe4) = *(uint32_t *)(t_f25c + 0x8);  /* 0x100cef2c8 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(t_f25c + 0x8)) ? 1 : 0);  /* 0x100cef2d8 */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(t_f25c + 0x8)) ) goto L_100cef360;  /* 0x100cef2e8 */
    goto L_100cef2ec;  /* 0x100cef2e8 */
    *(uint64_t *)(frame + 0x1c0) = ((*(int16_t *)(t_f25c + 0xc)) > (*(uint32_t *)(t_f25c + 0x8)) ? 1 : 0);  /* 0x100cef2f8 */
    if (((*(int16_t *)(t_f25c + 0xc)) > (*(uint32_t *)(t_f25c + 0x8)) ) goto L_100cef3f0;  /* 0x100cef308 */
    goto L_100cef30c;  /* 0x100cef308 */
    uint64_t v8_f318 = (*(int16_t *)(t_f25c + 0xc)) + (*(int16_t *)(t_f25c + 0xc)) | (*(uint32_t *)(t_f25c + 0x8)) + (*(uint32_t *)(t_f25c + 0x8));  /* 0x100cef318 */
    uint64_t v8_f33c = (0x4bcd457cb890000 & ~ (*(uint32_t *)(t_f25c + 0x8)) << v8_f318) | (*(uint32_t *)(t_f25c + 0x8)) << v8_f318 & ~ 0x4bcd457cb890000;  /* 0x100cef33c */
    /* 0x100cef340: eon x8, x10, x8 */
    *(uint64_t *)(frame + 0x160) = (0 == v8_f33c ? 1 : 0);  /* 0x100cef34c */
    if ((0 == v8_f33c ) goto L_100cef700;  /* 0x100cef35c */
    goto L_100cef664;  /* 0x100cef35c */
    *(uint64_t *)(frame + 0x190) = ((0 madd (*(uint32_t *)(t_f25c + 0x8))) < 0x101d8f480 ? 1 : 0);  /* 0x100cef378 */
    if (((0 madd (*(uint32_t *)(t_f25c + 0x8))) < 0x101d8f480 ) goto L_100cef38c;  /* 0x100cef388 */
    goto L_100cef3ec;  /* 0x100cef388 */
    uint64_t t_f398 = sub_100cfb6b4(a0, 0 madd (*(uint32_t *)(t_f25c + 0x8)), *(uint32_t *)(t_f25c + 0x8), a3, a4, a5);  /* 0x100cef398 */
    *(uint8_t *)((0 madd (*(uint32_t *)(t_f25c + 0x8))) + 0x6f) = 0;  /* 0x100cef39c */
    *(uint64_t *)(frame + 0x180) = ((*(uint32_t *)(t_f25c + 0x8)) + (*(uint32_t *)(t_f25c + 0x8)) < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cef3b0 */
    uint64_t v8_f3b8 = dispatch_table_101d8f470[((*(uint32_t *)(t_f25c + 0x8)) + (*(uint32_t *)(t_f25c + 0x8)) < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0)];  /* 0x100cef3b8 */
    goto *(v8_f3b8);  /* unresolved indirect jump */  /* 0x100cef3c0 */
    *(uint64_t *)(frame + 0x190) = ((*(uint32_t *)(t_f25c + 0x8)) + (*(uint32_t *)(t_f25c + 0x8)) madd (*(uint32_t *)(t_f25c + 0x8)) < 0x101d8f470 ? 1 : 0);  /* 0x100cef3d8 */
    uint64_t v8_f3e0 = dispatch_table_101d8f460[((*(uint32_t *)(t_f25c + 0x8)) + (*(uint32_t *)(t_f25c + 0x8)) madd (*(uint32_t *)(t_f25c + 0x8)) < 0x101d8f470 ? 1 : 0)];  /* 0x100cef3e0 */
    goto *(v8_f3e0);  /* unresolved indirect jump */  /* 0x100cef3e8 */
    uint64_t t_f3ec = sub_1017839f4(t_f398, 0 madd (*(uint32_t *)(t_f25c + 0x8)), *(uint32_t *)(t_f25c + 0x8), a3, a4, a5);  /* 0x100cef3ec */
    *(uint64_t *)(frame + 0x130) = (*(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x6)) >> (*(uint32_t *)(t_f25c + 0x8));  /* 0x100cef404 */
    uint64_t v13_f40c = dispatch_table_101d8f4a0[(*(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x6)) >> (*(uint32_t *)(t_f25c + 0x8))];  /* 0x100cef40c */
    goto *(v13_f40c);  /* unresolved indirect jump */  /* 0x100cef414 */
    uint64_t v13_f42c = ((*(uint8_t *)(t_f25c + (*(uint32_t *)(t_f25c + 0x8)))) == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? *(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe) : *(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef42c */
    *(uint64_t *)(0x4bcd457cb890000 & ~ (*(uint32_t *)(t_f25c + 0x8)) << v8_f318 + v13_f42c) = *(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe);  /* 0x100cef430 */
    uint64_t v13_f438 = ((*(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x6)) == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef438 */
    *(uint64_t *)(frame + 0xe0) = v13_f438;  /* 0x100cef43c */
    goto *(dispatch_101d8f4e0[v13_f438]);  /* table 101d8f4e0, 64 entries; first: 0x100cef558, 0x100cef450, 0x100cef598, 0x100cef5d0, 0x100cef5c0, 0x100cef5d0 ... */  /* 0x100cef44c */
    uint64_t v14_f458 = (*(uint16_t *)((0x4bcd457cb890000 & ~ (*(uint32_t *)(t_f25c + 0x8)) << v8_f318) + 0x56)) ^ (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef458 */
    uint64_t v13_f45c = (*(uint16_t *)((0x4bcd457cb890000 & ~ (*(uint32_t *)(t_f25c + 0x8)) << v8_f318) + 0x56)) | (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef45c */
    uint64_t v8_f46c = (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) << (v13_f45c & v14_f458) | (*(uint32_t *)(t_f25c + 0x8));  /* 0x100cef46c */
    uint64_t v12_f474 = ((*(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x6)) == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef474 */
    *(uint64_t *)(frame + 0xb0) = v12_f474;  /* 0x100cef478 */
    goto *(dispatch_101d8f4f0[v12_f474]);  /* table 101d8f4f0, 64 entries; first: 0x100cef598, 0x100cef5d0, 0x100cef5c0, 0x100cef5d0, 0x100cef630, 0x100cef734 ... */  /* 0x100cef488 */
    uint64_t t_f48c = sub_101784d24(t_f3ec, 0 madd (*(uint32_t *)(t_f25c + 0x8)), *(uint32_t *)(t_f25c + 0x8), a3, a4, a5);  /* 0x100cef48c */
    *(uint64_t *)(frame + 0x20) = ((0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) < dispatch_table_101d8f4f0[v12_f474] ? 1 : 0);  /* 0x100cef4ac */
    uint64_t v12_f4b4 = dispatch_table_101d8f550[((0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) < dispatch_table_101d8f4f0[v12_f474] ? 1 : 0)];  /* 0x100cef4b4 */
    goto *(v12_f4b4);  /* unresolved indirect jump */  /* 0x100cef4bc */
    uint64_t v11_f4cc = (*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)((0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x56));  /* 0x100cef4cc */
    /* 0x100cef4d0: ccmp x11, x13, #2, ge */
    uint64_t v12_f4d4 = ((*(int16_t *)((0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x56)) >= (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef4d4 */
    *(uint64_t *)(frame + 0x10) = v12_f4d4;  /* 0x100cef4d8 */
    goto *(dispatch_101d8f560[v12_f4d4]);  /* table 101d8f560, 64 entries; first: 0x100cef4ec, 0x100cef48c, 0x100cef510, 0x100cef71c, 0x100cefa10, 0x100cefa68 ... */  /* 0x100cef4e8 */
    *(uint16_t *)(v11_f4cc) = *(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe);  /* 0x100cef4ec */
    uint64_t v8_f4f0 = (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) + (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef4f0 */
    *(uint64_t *)(frame + 0x0) = (v8_f4f0 == (t_f25c + (*(uint32_t *)(t_f25c + 0x8))) ? 1 : 0);  /* 0x100cef4fc */
    if ((v8_f4f0 == (t_f25c + (*(uint32_t *)(t_f25c + 0x8))) ) goto L_100cef71c;  /* 0x100cef50c */
    goto L_100cef510;  /* 0x100cef50c */
    *(uint64_t *)(frame + 0x20) = ((v8_f4f0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cef524 */
    uint64_t v12_f52c = dispatch_table_101d8f550[((v8_f4f0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0)];  /* 0x100cef52c */
    goto *(v12_f52c);  /* unresolved indirect jump */  /* 0x100cef534 */
    uint64_t t_f538 = sub_101784880(t_f48c, 0 madd (*(uint32_t *)(t_f25c + 0x8)), *(uint32_t *)(t_f25c + 0x8), a3, a4, a5);  /* 0x100cef538 */
    *(uint64_t *)(frame + 0xe0) = (v12_f52c == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef544 */
    if ((v12_f52c == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ) goto L_100cef450;  /* 0x100cef554 */
    goto L_100cef558;  /* 0x100cef554 */
    *(uint16_t *)((v8_f4f0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x56) = *(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x4);  /* 0x100cef55c */
    uint64_t v14_f564 = (*(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x4)) ^ (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef564 */
    uint64_t v13_f568 = (*(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x4)) | (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef568 */
    *(uint64_t *)(frame + 0xb0) = (v12_f52c == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef584 */
    if ((v12_f52c == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ) goto L_100cef5d0;  /* 0x100cef594 */
    goto L_100cef598;  /* 0x100cef594 */
    uint64_t v12_f59c = (*(uint8_t *)(t_f25c + (*(uint32_t *)(t_f25c + 0x8)))) << (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef59c */
    uint64_t v13_f5a8 = ((v12_f59c sbfx (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef5a8 */
    *(uint64_t *)(frame + 0xa0) = v13_f5a8;  /* 0x100cef5ac */
    goto *(dispatch_101d8f500[v13_f5a8]);  /* table 101d8f500, 64 entries; first: 0x100cef5c0, 0x100cef5d0, 0x100cef630, 0x100cef734, 0x100cef6fc, 0x100cef6b0 ... */  /* 0x100cef5bc */
    uint64_t v12_f5c4 = ((v12_f59c sbfx (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef5c4 */
    *(uint8_t *)((v8_f4f0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x68) = v12_f5c4;  /* 0x100cef5c8 */
    *(uint8_t *)((v8_f4f0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x67) = v12_f5c4;  /* 0x100cef5cc */
    *(uint16_t *)((v8_f4f0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x5e) = *(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x2);  /* 0x100cef5d4 */
    uint64_t v13_f5dc = (*(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x2)) ^ (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef5dc */
    uint64_t v14_f5ec = (*(uint8_t *)((v8_f4f0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x71)) | (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef5ec */
    uint64_t v13_f5f4 = (*(uint8_t *)((v8_f4f0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x71)) + v14_f5ec + (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef5f4 */
    uint64_t v12_f600 = (v13_f5f4 + (v13_f5dc & (*(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x2)))) - (v13_f5dc & (*(uint16_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0x2))) & v13_f5f4;  /* 0x100cef600 */
    *(uint8_t *)((v8_f4f0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x71) = v12_f600;  /* 0x100cef604 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0x18)) < (*(uint16_t *)(t_f25c + 0xc)) ? 1 : 0);  /* 0x100cef618 */
    if (((*(uint64_t *)(a0 + 0x18)) < (*(uint16_t *)(t_f25c + 0xc)) ) goto L_100cef734;  /* 0x100cef62c */
    goto L_100cef630;  /* 0x100cef62c */
    uint64_t v10_f644 = (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) csinv (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) << (*(uint16_t *)(t_f25c + 0xc));  /* 0x100cef644 */
    uint64_t v8_f64c = ((*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) << (v13_f568 & v14_f564) | v8_f4f0 == v10_f644 ? 1 : 0);  /* 0x100cef64c */
    *(uint64_t *)(frame + 0x160) = v8_f64c;  /* 0x100cef650 */
    goto *(dispatch_101d8f480[v8_f64c]);  /* table 101d8f480, 64 entries; first: 0x100cef664, 0x100cef700, 0x100cef71c, 0x100cef680, 0x100cef750, 0x100cef770 ... */  /* 0x100cef660 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef66c */
    uint64_t v8_f674 = dispatch_table_101d8f490[((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0)];  /* 0x100cef674 */
    goto *(v8_f674);  /* unresolved indirect jump */  /* 0x100cef67c */
    uint64_t v13_f698 = ((0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) < (dispatch_table_101d8f510[((*(uint64_t *)(a0 + 0x18)) < (*(uint16_t *)(t_f25c + 0xc)) ? 1 : 0)]) ? 1 : 0);  /* 0x100cef698 */
    *(uint64_t *)(frame + 0x60) = v13_f698;  /* 0x100cef69c */
    goto *(dispatch_101d8f520[v13_f698]);  /* table 101d8f520, 64 entries; first: 0x100cef6fc, 0x100cef6b0, 0x100cef6d4, 0x100cef700, 0x100cef71c, 0x100cef490 ... */  /* 0x100cef6ac */
    *(uint16_t *)((0 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) + 0x56) = *(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe);  /* 0x100cef6b0 */
    uint64_t v8_f6b4 = (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) + (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef6b4 */
    *(uint64_t *)(frame + 0x50) = (v8_f6b4 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cef6c0 */
    if ((v8_f6b4 == (*(uint32_t *)(a0 + 0x6c)) ) goto L_100cef700;  /* 0x100cef6d0 */
    goto L_100cef6d4;  /* 0x100cef6d0 */
    *(uint64_t *)(frame + 0x60) = ((v8_f6b4 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cef6e8 */
    uint64_t v13_f6f0 = dispatch_table_101d8f520[((v8_f6b4 madd (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0)];  /* 0x100cef6f0 */
    goto *(v13_f6f0);  /* unresolved indirect jump */  /* 0x100cef6f8 */
    uint64_t t_f6fc = sub_101784390(t_f538, 0 madd (*(uint32_t *)(t_f25c + 0x8)), *(uint32_t *)(t_f25c + 0x8), a3, a4, a5);  /* 0x100cef6fc */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef708 */
    uint64_t v8_f710 = dispatch_table_101d8f540[((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0)];  /* 0x100cef710 */
    goto *(v8_f710);  /* unresolved indirect jump */  /* 0x100cef718 */
    return t_f6fc;  /* 0x100cef730 */
    *(uint64_t *)(frame + 0x390) = (*(uint16_t *)((*(uint32_t *)(a0 + 0x6c)) + -0x6)) >> (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe));  /* 0x100cef73c */
    uint64_t v13_f744 = dispatch_table_101d8f4a0[(*(uint16_t *)((*(uint32_t *)(a0 + 0x6c)) + -0x6)) >> (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe))];  /* 0x100cef744 */
    goto *(v13_f744);  /* unresolved indirect jump */  /* 0x100cef74c */
    *(uint64_t *)(frame + 0x380) = ((*(uint32_t *)(a0 + 0x6c)) > (*(uint16_t *)((*(uint32_t *)(a0 + 0x6c)) + -0x6)) ? 1 : 0);  /* 0x100cef75c */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint16_t *)((*(uint32_t *)(a0 + 0x6c)) + -0x6)) ) goto L_100cef798;  /* 0x100cef76c */
    goto L_100cef770;  /* 0x100cef76c */
    *(uint64_t *)(frame + 0x2d0) = (0x101d8f540 < (*(uint64_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100cef77c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2d4)) + (0x101d8f540 < (*(uint64_t *)(a0 + 0x18)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cef794 */
    /* 0x100cef7a0: umaddl x11, w12, w11, x13 */
    *(uint64_t *)(frame + 0x370) = ((*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) < (*(uint64_t *)(frame + 0x2d4)) ? 1 : 0);  /* 0x100cef7ac */
    uint64_t v12_f7b4 = dispatch_table_101d8f4c0[((*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) < (*(uint64_t *)(frame + 0x2d4)) ? 1 : 0)];  /* 0x100cef7b4 */
    goto *(v12_f7b4);  /* unresolved indirect jump */  /* 0x100cef7bc */
    *(uint64_t *)(frame + 0x360) = ((*(uint32_t *)(t_f25c + 0x4)) == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef7cc */
    uint64_t v13_f7d4 = dispatch_table_101d8f4d0[((*(uint32_t *)(t_f25c + 0x4)) == (*(uint32_t *)((t_f25c + (*(uint32_t *)(t_f25c + 0x8))) + -0xe)) ? 1 : 0)];  /* 0x100cef7d4 */
    goto *(v13_f7d4);  /* unresolved indirect jump */  /* 0x100cef7dc */
    uint64_t t_f7e0 = sub_101783eb8(t_f6fc, 0 madd (*(uint32_t *)(t_f25c + 0x8)), *(uint32_t *)(t_f25c + 0x8), a3, a4, a5);  /* 0x100cef7e0 */
}

// ---- 0x100cef7e4..0x100cf0048 (537 insns) ----
uint64_t sub_100cef7e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x430];
    uint64_t t_0;
    uint64_t t_28;
    uint64_t t_2c;
    uint64_t t_30;
    uint64_t t_34;
    uint64_t t_38;
    uint64_t t_3c;
    uint64_t t_40;
    uint64_t t_44;
    uint64_t t_fb1c;
    uint64_t t_fbe8;
    uint64_t t_fbec;
    uint64_t t_fe74;
    uint64_t t_fef4;
    uint64_t v0_fe4c;
    uint64_t v11_fba8;
    uint64_t v11_fbc4;
    uint64_t v11_fd48;
    uint64_t v11_ffc0;
    uint64_t v11_ffdc;
    uint64_t v12_fb68;
    uint64_t v12_fb90;
    uint64_t v12_fd60;
    uint64_t v12_ff7c;
    uint64_t v12_ff9c;
    uint64_t v13_fd90;
    uint64_t v13_fe44;
    uint64_t v14_fd7c;
    uint64_t v14_fdb4;
    uint64_t v16_fdc0;
    uint64_t v17_fdd0;
    uint64_t v8_fcf8;
    uint64_t v8_fe7c;
    uint64_t v9_10;
    uint64_t v9_ff00;
L_100cef7e4:;
    *(uint64_t *)(frame + 0x280) = 0x101d8f580;  /* 0x100cef80c */
    *(uint64_t *)(frame + 0x27c) = ((*(uint16_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100cef828 */
    *(uint64_t *)(frame + 0x270) = 0x101d8f590;  /* 0x100cef82c */
    *(uint64_t *)(frame + 0x260) = 0x101d8f5a0;  /* 0x100cef840 */
    *(uint64_t *)(frame + 0x250) = 0x101d898c0;  /* 0x100cef844 */
    *(uint64_t *)(frame + 0x24c) = 0xe0;  /* 0x100cef84c */
    *(uint64_t *)(frame + 0x240) = 0x101d8f5b0;  /* 0x100cef858 */
    *(uint64_t *)(frame + 0x230) = 0x101d8f5c0;  /* 0x100cef864 */
    *(uint64_t *)(frame + 0x220) = 0x101d898c0;  /* 0x100cef868 */
    *(uint64_t *)(frame + 0x21c) = 0xe4;  /* 0x100cef870 */
    *(uint64_t *)(frame + 0x210) = 0x101d8f5d0;  /* 0x100cef87c */
    *(uint64_t *)(frame + 0x200) = 0x101d8f5e0;  /* 0x100cef888 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d8f5f0;  /* 0x100cef894 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d898c0;  /* 0x100cef898 */
    *(uint64_t *)(frame + 0x1dc) = 0xe8;  /* 0x100cef8a0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d898c0;  /* 0x100cef8a4 */
    *(uint64_t *)(frame + 0x1cc) = 0x108;  /* 0x100cef8ac */
    *(uint64_t *)(frame + 0x1c0) = 0x101d8f600;  /* 0x100cef8b8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d8f610;  /* 0x100cef8c4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d898c0;  /* 0x100cef8c8 */
    *(uint64_t *)(frame + 0x19c) = 0xec;  /* 0x100cef8d0 */
    *(uint64_t *)(frame + 0x190) = 0x101d8f620;  /* 0x100cef8dc */
    *(uint64_t *)(frame + 0x180) = 0x101d8f630;  /* 0x100cef8e8 */
    *(uint64_t *)(frame + 0x170) = 0x101d8f640;  /* 0x100cef8f4 */
    *(uint64_t *)(frame + 0x160) = 0x101d8f650;  /* 0x100cef900 */
    *(uint64_t *)(frame + 0x150) = 0x101d8f660;  /* 0x100cef90c */
    *(uint64_t *)(frame + 0x140) = 0x101d8f670;  /* 0x100cef918 */
    *(uint64_t *)(frame + 0x130) = 0x101d8f680;  /* 0x100cef924 */
    *(uint64_t *)(frame + 0x120) = 0x101d898c0;  /* 0x100cef928 */
    *(uint64_t *)(frame + 0x11c) = 0xfc;  /* 0x100cef930 */
    *(uint64_t *)(frame + 0x110) = 0x101d898c0;  /* 0x100cef934 */
    *(uint64_t *)(frame + 0x10c) = 0xf9;  /* 0x100cef93c */
    *(uint64_t *)(frame + 0x100) = 0x101d8f690;  /* 0x100cef948 */
    *(uint64_t *)(frame + 0xf0) = 0x101d8f6a0;  /* 0x100cef954 */
    *(uint64_t *)(frame + 0xe0) = 0x101d898c0;  /* 0x100cef958 */
    *(uint64_t *)(frame + 0xdc) = 0x103;  /* 0x100cef960 */
    *(uint64_t *)(frame + 0xd0) = 0x101d8f6b0;  /* 0x100cef96c */
    *(uint64_t *)(frame + 0xc0) = 0x101d8f6c0;  /* 0x100cef978 */
    *(uint64_t *)(frame + 0xb0) = 0x101d8f6d0;  /* 0x100cef984 */
    *(uint64_t *)(frame + 0xa0) = 0x101d898c0;  /* 0x100cef988 */
    *(uint64_t *)(frame + 0x9c) = 0x108;  /* 0x100cef98c */
    *(uint64_t *)(frame + 0x90) = 0x101d8f6e0;  /* 0x100cef998 */
    *(uint64_t *)(frame + 0x80) = 0x101d8f6f0;  /* 0x100cef9a4 */
    *(uint64_t *)(frame + 0x70) = 0x101d8f700;  /* 0x100cef9b0 */
    *(uint64_t *)(frame + 0x60) = 0x101d8f710;  /* 0x100cef9bc */
    *(uint64_t *)(frame + 0x50) = 0x101d8f720;  /* 0x100cef9c8 */
    *(uint64_t *)(frame + 0x40) = 0x101d898c0;  /* 0x100cef9cc */
    *(uint64_t *)(frame + 0x3c) = 0x10c;  /* 0x100cef9d4 */
    *(uint64_t *)(frame + 0x30) = 0x101d898c0;  /* 0x100cef9d8 */
    *(uint64_t *)(frame + 0x2c) = 0x111;  /* 0x100cef9e0 */
    *(uint64_t *)(frame + 0x20) = 0x101d8f730;  /* 0x100cef9ec */
    *(uint64_t *)(frame + 0x10) = 0x101d8f740;  /* 0x100cef9f8 */
    *(uint64_t *)(frame + 0x0) = 0x101d8f750;  /* 0x100cefa04 */
    if (((*(uint16_t *)(a0 + 0x78)) == 0x0 ) goto L_100cefa68;  /* 0x100cefa0c */
    goto L_100cefa10;  /* 0x100cefa0c */
    *(uint64_t *)(frame + 0x5c) = *(uint8_t *)(a0 + 0x242);  /* 0x100cefa14 */
    goto *(dispatch_101d8f710[*(uint8_t *)(a0 + 0x242)]);  /* table 101d8f710, 64 entries; first: 0x100cefa54, 0x100cefa28, 0x100cefa48, 0x100cefb48, 0x100cefbe8, 0x100cefb74 ... */  /* 0x100cefa24 */
    *(uint64_t *)(frame + 0x4c) = ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cefa34 */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100cefb48;  /* 0x100cefa44 */
    goto L_100cefa48;  /* 0x100cefa44 */
    *(uint8_t *)(a0 + 0x242) = 0;  /* 0x100cefa48 */
    *(uint8_t *)(a0 + 0x23f) = 0x1;  /* 0x100cefa50 */
    return a0;  /* 0x100cefa64 */
    *(uint64_t *)(frame + 0x26c) = ((*(int16_t *)(a0 + 0x212)) == 0x1 ? 1 : 0);  /* 0x100cefa74 */
    if (((*(int16_t *)(a0 + 0x212)) == 0x1 ) goto L_100cefabc;  /* 0x100cefa8c */
    goto L_100cefa90;  /* 0x100cefa8c */
    /* 0x100cefa9c: fmov s1, w21 */
    /* 0x100cefaa0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x25c) = ((*(int16_t *)(a0 + 0x212)) != 0x1 ? 1 : 0);  /* 0x100cefaa8 */
    if (((*(int16_t *)(a0 + 0x212)) != 0x1 ) goto L_100cefbec;  /* 0x100cefab8 */
    goto L_100cefabc;  /* 0x100cefab8 */
    *(uint16_t *)(a0 + 0x214) = (*(int16_t *)(a0 + 0x212)) & 0xffff;  /* 0x100cefabc */
    *(uint64_t *)(a0 + 0xdc) = *(uint32_t *)(a0 + 0xdc);  /* 0x100cefac4 */
    *(uint16_t *)(a0 + 0x212) = 0xffff;  /* 0x100cefac8 */
    *(uint64_t *)(frame + 0x23c) = ((*(int16_t *)(a0 + 0x210)) == (*(uint32_t *)(a0 + 0xdc)) ? 1 : 0);  /* 0x100cefad8 */
    if (((*(int16_t *)(a0 + 0x210)) == (*(uint32_t *)(a0 + 0xdc)) ) goto L_100cefc24;  /* 0x100cefae8 */
    goto L_100cefaec;  /* 0x100cefae8 */
    /* 0x100cefaf4: smaddl x8, w0, w8, x9 */
    /* 0x100cefafc: ccmp x8, x10, #2, ge */
    *(uint64_t *)(frame + 0x22c) = ((*(int16_t *)(a0 + 0x210)) >= (*(uint32_t *)(a0 + 0xdc)) ? 1 : 0);  /* 0x100cefb04 */
    if (((*(int16_t *)(a0 + 0x210)) >= (*(uint32_t *)(a0 + 0xdc)) ) goto L_100cf0038;  /* 0x100cefb14 */
    goto L_100cefb18;  /* 0x100cefb14 */
    uint64_t t_fb1c = sub_100cf0048(*(int16_t *)(a0 + 0x210), a1, a2, a3, a4, a5);  /* 0x100cefb1c */
    *(uint16_t *)(a0 + 0x210) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefb24 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefb34 */
    if (((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefc44;  /* 0x100cefb44 */
    goto L_100cefa10;  /* 0x100cefb44 */
    *(uint64_t *)(frame + 0x2ac) = ((0 madd (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) < x12 ? 1 : 0);  /* 0x100cefb60 */
    uint64_t v12_fb68 = *(uint64_t *)((*(uint64_t *)(frame + 0x2b0)) + ((0 madd (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) < x12 ? 1 : 0));  /* 0x100cefb68 */
    goto *(v12_fb68);  /* unresolved indirect jump */  /* 0x100cefb70 */
    *(uint16_t *)((0 madd (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) + 0x56) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefb74 */
    *(uint64_t *)(frame + 0x29c) = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) < v12_fb68 ? 1 : 0);  /* 0x100cefb88 */
    uint64_t v12_fb90 = *(uint64_t *)((*(uint64_t *)(frame + 0x2a0)) + ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) < v12_fb68 ? 1 : 0));  /* 0x100cefb90 */
    goto *(v12_fb90);  /* unresolved indirect jump */  /* 0x100cefb98 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefb9c */
    uint64_t v11_fba8 = ((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) == (dispatch_table_101d8f5d0[((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)]) ? 1 : 0);  /* 0x100cefba8 */
    *(uint64_t *)(frame + 0x28c) = v11_fba8;  /* 0x100cefbac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x290)) + v11_fba8));  /* unresolved indirect jump */  /* 0x100cefbbc */
    uint64_t v11_fbc4 = (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) madd (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14));  /* 0x100cefbc4 */
    *(uint64_t *)(frame + 0x2ac) = (v11_fbc4 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cefbd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2b0)) + (v11_fbc4 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100cefbe4 */
    uint64_t t_fbe8 = sub_1017889fc(t_fb1c, a1, a2, a3, a4, a5);  /* 0x100cefbe8 */
    uint64_t t_fbec = sub_100cf0048(t_fbe8, a1, a2, a3, a4, a5);  /* 0x100cefbec */
    *(uint16_t *)(a0 + 0x214) = *(uint16_t *)(a0 + 0x212);  /* 0x100cefbf4 */
    *(uint64_t *)(a0 + 0xdc) = *(uint32_t *)(a0 + 0xdc);  /* 0x100cefbf8 */
    *(uint16_t *)(a0 + 0x212) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefc00 */
    *(uint64_t *)(frame + 0x23c) = ((*(int16_t *)(a0 + 0x210)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefc10 */
    if (((*(int16_t *)(a0 + 0x210)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefc24;  /* 0x100cefc20 */
    goto L_100cefaec;  /* 0x100cefc20 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefc30 */
    if (((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefc44;  /* 0x100cefc40 */
    goto L_100cefa10;  /* 0x100cefc40 */
    *(uint64_t *)(frame + 0x1fc) = ((*(int16_t *)(a0 + 0x216)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefc54 */
    if (((*(int16_t *)(a0 + 0x216)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefe78;  /* 0x100cefc64 */
    goto L_100cefc68;  /* 0x100cefc64 */
    *(uint16_t *)(a0 + 0x216) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefc6c */
    *(uint64_t *)(frame + 0x1bc) = ((*(int16_t *)(a0 + 0x218)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefc78 */
    if (((*(int16_t *)(a0 + 0x218)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefa10;  /* 0x100cefc88 */
    goto L_100cefc8c;  /* 0x100cefc88 */
    *(uint64_t *)(frame + 0x1ac) = ((*(int16_t *)(a0 + 0x21a)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefc98 */
    if (((*(int16_t *)(a0 + 0x21a)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefa10;  /* 0x100cefca8 */
    goto L_100cefcac;  /* 0x100cefca8 */
    *(uint64_t *)(frame + 0x41c) = ((*(int16_t *)(a0 + 0x21a)) < (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefcb8 */
    if (((*(int16_t *)(a0 + 0x21a)) < (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefed8;  /* 0x100cefcc8 */
    goto L_100cefccc;  /* 0x100cefcc8 */
    *(uint64_t *)(frame + 0x40c) = ((*(int16_t *)(a0 + 0x21a)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefcd4 */
    if (((*(int16_t *)(a0 + 0x21a)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefce8;  /* 0x100cefce4 */
    goto L_100cefef4;  /* 0x100cefce4 */
    uint64_t v8_fcf8 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefcf8 */
    *(uint64_t *)(frame + 0x3ec) = v8_fcf8;  /* 0x100cefcfc */
    goto *(dispatch_101d8f650[v8_fcf8]);  /* table 101d8f650, 64 entries; first: 0x100cefd10, 0x100cf003c, 0x100cefd3c, 0x100cf0040, 0x100cefd78, 0x100cf0044 ... */  /* 0x100cefd0c */
    /* 0x100cefd18: smaddl x13, w11, w13, x8 */
    /* 0x100cefd20: ccmp x13, x12, #2, ge */
    *(uint64_t *)(frame + 0x3dc) = ((*(int16_t *)(a0 + 0x218)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefd28 */
    if (((*(int16_t *)(a0 + 0x218)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cf0040;  /* 0x100cefd38 */
    goto L_100cefd3c;  /* 0x100cefd38 */
    uint64_t v11_fd48 = ((*(int16_t *)(a0 + 0x21a)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14) : *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14));  /* 0x100cefd48 */
    /* 0x100cefd58: smaddl x11, w11, w14, x8 */
    /* 0x100cefd5c: ccmp x11, x12, #2, ge */
    uint64_t v12_fd60 = ((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + v11_fd48)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefd60 */
    *(uint64_t *)(frame + 0x3cc) = v12_fd60;  /* 0x100cefd64 */
    goto *(dispatch_101d8f670[v12_fd60]);  /* table 101d8f670, 64 entries; first: 0x100cefd78, 0x100cf0044, 0x100cefda8, 0x100cefef8, 0x100cf0028, 0x100ceff18 ... */  /* 0x100cefd74 */
    uint64_t v14_fd7c = (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) & (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14));  /* 0x100cefd7c */
    *(uint16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56) = *(uint16_t *)((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + v11_fd48)) + 0x56);  /* 0x100cefd88 */
    uint64_t v13_fd90 = (v14_fd7c == (*(uint16_t *)((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + v11_fd48)) + 0x56)) ? 1 : 0);  /* 0x100cefd90 */
    *(uint64_t *)(frame + 0x3bc) = v13_fd90;  /* 0x100cefd94 */
    goto *(dispatch_101d8f680[v13_fd90]);  /* table 101d8f680, 64 entries; first: 0x100cefda8, 0x100cefef8, 0x100cf0028, 0x100ceff18, 0x100ceff38, 0x100ceff5c ... */  /* 0x100cefda4 */
    uint64_t v14_fdb4 = (*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) + (*(int16_t *)(a0 + 0x21a));  /* 0x100cefdb4 */
    uint64_t v16_fdc0 = (*(uint16_t *)((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + v11_fd48)) + 0x56)) - (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) + (*(int16_t *)(a0 + 0x21a));  /* 0x100cefdc0 */
    /* 0x100cefdcc: ccmp x14, x1, #2, ge */
    uint64_t v17_fdd0 = ((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) + (*(int16_t *)(a0 + 0x21a)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefdd0 */
    *(uint64_t *)(frame + 0x35c) = v17_fdd0;  /* 0x100cefdd4 */
    goto *(dispatch_101d8f6b0[v17_fdd0]);  /* table 101d8f6b0, 64 entries; first: 0x100cefde8, 0x100cefe74, 0x100cefe18, 0x100cf0030, 0x100cefe40, 0x100cf0004 ... */  /* 0x100cefde4 */
    /* 0x100cefdf4: smaddl x1, w17, w1, x8 */
    /* 0x100cefdfc: ccmp x1, x17, #2, ge */
    *(uint64_t *)(frame + 0x34c) = ((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefe04 */
    if (((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cf0030;  /* 0x100cefe14 */
    goto L_100cefe18;  /* 0x100cefe14 */
    *(uint16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56) = (*(uint16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) - (*(int16_t *)(a0 + 0x21a));  /* 0x100cefe20 */
    *(uint64_t *)(frame + 0x33c) = (v16_fdc0 == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefe2c */
    if ((v16_fdc0 == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cf0004;  /* 0x100cefe3c */
    goto L_100cefe40;  /* 0x100cefe3c */
    uint64_t v13_fe44 = (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) + (*(int16_t *)(a0 + 0x21a)) + (*(int16_t *)(a0 + 0x21a));  /* 0x100cefe44 */
    uint64_t v0_fe4c = (*(int16_t *)(a0 + 0x21a)) + (*(int16_t *)(a0 + 0x21a)) + (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56));  /* 0x100cefe4c */
    /* 0x100cefe58: ccmp x14, x17, #2, ge */
    *(uint64_t *)(frame + 0x35c) = (v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefe60 */
    if ((v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefe74;  /* 0x100cefe70 */
    goto L_100cefde8;  /* 0x100cefe70 */
    uint64_t t_fe74 = sub_101785c2c(v0_fe4c, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cefe74 */
    uint64_t v8_fe7c = ((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + v11_fd48)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefe7c */
    *(uint64_t *)(frame + 0x1ec) = v8_fe7c;  /* 0x100cefe80 */
    goto *(dispatch_101d8f5f0[v8_fe7c]);  /* table 101d8f5f0, 64 entries; first: 0x100cefe94, 0x100cefeb8, 0x100cefc8c, 0x100cefa10, 0x100cefcac, 0x100cefa10 ... */  /* 0x100cefe90 */
    *(uint16_t *)(a0 + 0x218) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefe98 */
    *(uint16_t *)(a0 + 0x216) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefe9c */
    *(uint64_t *)(frame + 0x2ec) = *(uint8_t *)(a0 + 0x242);  /* 0x100cefea4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2f0)) + *(uint8_t *)(a0 + 0x242)));  /* unresolved indirect jump */  /* 0x100cefeb4 */
    *(uint16_t *)(a0 + 0x216) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefebc */
    *(uint64_t *)(frame + 0x2ec) = *(uint8_t *)(a0 + 0x242);  /* 0x100cefec4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2f0)) + *(uint8_t *)(a0 + 0x242)));  /* unresolved indirect jump */  /* 0x100cefed4 */
    *(uint64_t *)(frame + 0x3fc) = ((*(uint64_t *)(frame + 0x2f0)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefee0 */
    if (((*(uint64_t *)(frame + 0x2f0)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100cefce8;  /* 0x100cefef0 */
    goto L_100cefef4;  /* 0x100cefef0 */
    uint64_t t_fef4 = sub_10178833c(t_fe74, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cefef4 */
    uint64_t v9_ff00 = ((*(uint64_t *)(frame + 0x2f0) - 0x101d8f640) == (v14_fdb4 + (*(int16_t *)(a0 + 0x21a)) << (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) ? 1 : 0);  /* 0x100ceff00 */
    *(uint64_t *)(frame + 0x38c) = v9_ff00;  /* 0x100ceff04 */
    goto *(dispatch_101d8f690[v9_ff00]);  /* table 101d8f690, 64 entries; first: 0x100cf0028, 0x100ceff18, 0x100ceff38, 0x100ceff5c, 0x100cefde8, 0x100cefe74 ... */  /* 0x100ceff14 */
    *(uint64_t *)(frame + 0x37c) = ((*(int32_t *)(a0 + 0x6c)) > (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100ceff24 */
    if (((*(int32_t *)(a0 + 0x6c)) > (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ) goto L_100ceff5c;  /* 0x100ceff34 */
    goto L_100ceff38;  /* 0x100ceff34 */
    *(uint16_t *)(a0 + 0x21a) = 0;  /* 0x100ceff38 */
    *(uint8_t *)(a0 + 0x23f) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100ceff40 */
    *(uint64_t *)(frame + 0x2ec) = *(uint8_t *)(a0 + 0x242);  /* 0x100ceff48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2f0)) + *(uint8_t *)(a0 + 0x242)));  /* unresolved indirect jump */  /* 0x100ceff58 */
    *(uint64_t *)(frame + 0x31c) = ((0 madd (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ceff74 */
    uint64_t v12_ff7c = dispatch_table_101d8f6e0[((0 madd (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0)];  /* 0x100ceff7c */
    goto *(v12_ff7c);  /* unresolved indirect jump */  /* 0x100ceff84 */
    /* 0x100ceff98: ccmp x11, x13, #2, ge */
    uint64_t v12_ff9c = ((*(int16_t *)((0 madd (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) + 0x56)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100ceff9c */
    *(uint64_t *)(frame + 0x30c) = v12_ff9c;  /* 0x100ceffa0 */
    goto *(dispatch_101d8f6f0[v12_ff9c]);  /* table 101d8f6f0, 64 entries; first: 0x100ceffb4, 0x100cf0034, 0x100ceffd8, 0x100ceff38, 0x100cefa54, 0x100cefa28 ... */  /* 0x100ceffb0 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)((0 madd (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) + 0x56))) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100ceffb4 */
    uint64_t v11_ffc0 = ((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) == (*(uint64_t *)(frame + 0x2f0)) ? 1 : 0);  /* 0x100ceffc0 */
    *(uint64_t *)(frame + 0x2fc) = v11_ffc0;  /* 0x100ceffc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x300)) + v11_ffc0));  /* unresolved indirect jump */  /* 0x100ceffd4 */
    uint64_t v11_ffdc = (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) madd (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14));  /* 0x100ceffdc */
    *(uint64_t *)(frame + 0x31c) = (v11_ffdc < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ceffec */
    if ((v11_ffdc < (*(uint64_t *)(a0 + 0x20)) ) goto L_100ceff88;  /* 0x100cefffc */
    goto L_100cf0000;  /* 0x100cefffc */
    uint64_t t_0 = sub_1017868b0(t_fef4, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cf0000 */
    uint64_t v9_10 = ((dispatch_table_101d8f6e0[(v11_ffdc < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0)]) - (*(uint64_t *)(frame + 0x2f0)) == (*(uint16_t *)(v11_ffdc + 0x56)) ? 1 : 0);  /* 0x100cf0010 */
    *(uint64_t *)(frame + 0x38c) = v9_10;  /* 0x100cf0014 */
    goto *(dispatch_101d8f690[v9_10]);  /* table 101d8f690, 64 entries; first: 0x100cf0028, 0x100ceff18, 0x100ceff38, 0x100ceff5c, 0x100cefde8, 0x100cefe74 ... */  /* 0x100cf0024 */
    uint64_t t_28 = sub_1017860f4(t_0, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cf0028 */
    uint64_t t_2c = sub_101788f40(t_28, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cf002c */
    uint64_t t_30 = sub_10178572c(t_2c, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cf0030 */
    uint64_t t_34 = sub_101786da8(t_30, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cf0034 */
    uint64_t t_38 = sub_10178523c(t_34, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cf0038 */
    uint64_t t_3c = sub_101787c7c(t_38, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cf003c */
    uint64_t t_40 = sub_101787780(t_3c, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cf0040 */
    uint64_t t_44 = sub_10178728c(t_40, dispatch_table_101d8f6b0[(v13_fe44 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], dispatch_table_101d8f6c0[((*(int16_t *)(v14_fdb4)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)], a3, a4, a5);  /* 0x100cf0044 */
}
