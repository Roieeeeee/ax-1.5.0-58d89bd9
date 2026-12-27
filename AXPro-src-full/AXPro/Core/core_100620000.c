// C / non-method helpers around 0x100620000 (4 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10062c3ac..0x10062cba4 (510 insns) ----
uint64_t sub_10062c3ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x350];
    uint64_t t_c5c8;
    uint64_t t_c624;
    uint64_t t_ca7c;
    uint64_t t_cac4;
    uint64_t v10_c6a0;
    uint64_t v14_c6d0;
    uint64_t v14_c6e8;
    uint64_t v14_ca5c;
    uint64_t v8_c424;
    uint64_t v8_c604;
    uint64_t v9_cb7c;
L_10062c3ac:;
    *(uint64_t *)(frame + 0x204) = 0x101bdcc58;  /* 0x10062c3d4 */
    *(uint64_t *)(frame + 0x200) = ((0x26ef3c34 & ~ 0x89a0410b) << 0x1 - 0xaf4f7d3f & 0xc1408029 + 0xfacc9fc6 > 0x2f8b2d70 ? 1 : 0);  /* 0x10062c420 */
    uint64_t v8_c424 = dispatch_table_101bdcc58[((0x26ef3c34 & ~ 0x89a0410b) << 0x1 - 0xaf4f7d3f & 0xc1408029 + 0xfacc9fc6 > 0x2f8b2d70 ? 1 : 0)];  /* 0x10062c424 */
    *(uint64_t *)(frame + 0x1f4) = 0x101bdcc68;  /* 0x10062c430 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x10062c43c */
    *(uint64_t *)(frame + 0x1e0) = 0x14f7e;  /* 0x10062c44c */
    *(uint64_t *)(frame + 0x1d4) = 0x101bdcc78;  /* 0x10062c458 */
    *(uint64_t *)(frame + 0x1c4) = 0x101bdcc88;  /* 0x10062c464 */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x10062c468 */
    *(uint64_t *)(frame + 0x1b0) = 0x14f81;  /* 0x10062c470 */
    *(uint64_t *)(frame + 0x1a4) = 0x101bdcc98;  /* 0x10062c47c */
    *(uint64_t *)(frame + 0x194) = 0x101bdcca8;  /* 0x10062c488 */
    *(uint64_t *)(frame + 0x184) = 0x101bdccb8;  /* 0x10062c494 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x10062c498 */
    *(uint64_t *)(frame + 0x170) = 0x14f85;  /* 0x10062c4a0 */
    *(uint64_t *)(frame + 0x164) = 0x101bdccc8;  /* 0x10062c4ac */
    *(uint64_t *)(frame + 0x154) = 0x101bdccd8;  /* 0x10062c4b8 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x10062c4bc */
    *(uint64_t *)(frame + 0x140) = 0x14f8c;  /* 0x10062c4d0 */
    *(uint64_t *)(frame + 0x134) = 0x101bdcce8;  /* 0x10062c4dc */
    *(uint64_t *)(frame + 0x124) = 0x101bdccf8;  /* 0x10062c4e8 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x10062c4ec */
    *(uint64_t *)(frame + 0x110) = 0x14f8b;  /* 0x10062c4f4 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x10062c4f8 */
    *(uint64_t *)(frame + 0x100) = 0x14f8c;  /* 0x10062c4fc */
    *(uint64_t *)(frame + 0xf4) = 0x101bdcd08;  /* 0x10062c508 */
    *(uint64_t *)(frame + 0xe4) = 0x101bdcd18;  /* 0x10062c514 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x10062c518 */
    *(uint64_t *)(frame + 0xd0) = 0x14f8f;  /* 0x10062c520 */
    *(uint64_t *)(frame + 0xc4) = 0x101bdcd28;  /* 0x10062c52c */
    *(uint64_t *)(frame + 0xb4) = 0x101bdcd38;  /* 0x10062c538 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x10062c53c */
    *(uint64_t *)(frame + 0xa0) = 0x14f92;  /* 0x10062c544 */
    *(uint64_t *)(frame + 0x94) = 0x101bdcd48;  /* 0x10062c550 */
    *(uint64_t *)(frame + 0x84) = 0x101bdcd58;  /* 0x10062c55c */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x10062c560 */
    *(uint64_t *)(frame + 0x70) = 0x14f7c;  /* 0x10062c568 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10062c56c */
    *(uint64_t *)(frame + 0x60) = 0x14f7f;  /* 0x10062c574 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10062c578 */
    *(uint64_t *)(frame + 0x50) = 0x14f83;  /* 0x10062c580 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10062c584 */
    *(uint64_t *)(frame + 0x40) = 0x14f86;  /* 0x10062c58c */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10062c590 */
    *(uint64_t *)(frame + 0x30) = 0x14f89;  /* 0x10062c598 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10062c59c */
    *(uint64_t *)(frame + 0x20) = 0x14f8d;  /* 0x10062c5a4 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10062c5a8 */
    *(uint64_t *)(frame + 0x10) = 0x14f90;  /* 0x10062c5b0 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10062c5b4 */
    *(uint64_t *)(frame + 0x0) = 0x14f93;  /* 0x10062c5bc */
    goto *(v8_c424);  /* unresolved indirect jump */  /* 0x10062c5c4 */
    uint64_t t_c5c8 = sub_100b24d4c(a0, a1, a2, a3, a4, a5);  /* 0x10062c5c8 */
    /* 0x10062c5f4: umull x8, w8, w9 */
    uint64_t v8_c604 = (0x854cd94a & ~ (0x1eaf1894 & ~ 0x3d43c8bd) | (0x3d43c8bd & ~ 0x1eaf1894) >> 0x1 >> 0x3c) | (0x1eaf1894 & ~ 0x3d43c8bd) | (0x3d43c8bd & ~ 0x1eaf1894) >> 0x1 >> 0x3c & ~ 0x854cd94a;  /* 0x10062c604 */
    uint64_t t_c624 = sub_100b24d4c(t_c5c8, a1, a2, a3, a4, a5);  /* 0x10062c624 */
    *(uint64_t *)(frame + 0x1f0) = ((v8_c604 + 0x2d4e3245) - (v8_c604 & 0x2d4e3245) < 0x78fd52d5 ? 1 : 0);  /* 0x10062c630 */
    if (((v8_c604 + 0x2d4e3245) - (v8_c604 & 0x2d4e3245) < 0x78fd52d5 ) goto L_10062c5cc;  /* 0x10062c640 */
    goto L_10062c644;  /* 0x10062c640 */
    /* 0x10062c68c: umull x10, w10, w11 */
    uint64_t v10_c6a0 = ((0xa1df9c18 / 0x24b0c678) & ~ 0x1af1c6e4 << 0x1 - (0xa1df9c18 / 0x24b0c678) ^ 0x1af1c6e4 & 0x98f4e988 >> 0x3b != 0xea9c9f0e ? 1 : 0);  /* 0x10062c6a0 */
    *(uint64_t *)(frame + 0x1d0) = v10_c6a0;  /* 0x10062c6a4 */
    goto *(dispatch_101bdcc78[v10_c6a0]);  /* table 101bdcc78, 64 entries; first: 0x10062cadc, 0x10062cadc, 0x10062c8b8, 0x10062cadc, 0x10062c8d4, 0x10062c938 ... */  /* 0x10062c6b4 */
    uint64_t v14_c6d0 = (*(uint32_t *)(dispatch_table_101bdcc78[v10_c6a0] + 0xe3c)) * 0x634064 & ~ 0xb47db6c9 << 0x1 - (*(uint32_t *)(dispatch_table_101bdcc78[v10_c6a0] + 0xe3c)) * 0x634064 ^ 0xb47db6c9;  /* 0x10062c6d0 */
    uint64_t v14_c6e8 = ((0 & ~ (v14_c6d0 + (0xa1df9c18 / 0x24b0c678) ^ 0x1af1c6e4)) | (v14_c6d0 + (0xa1df9c18 / 0x24b0c678) ^ 0x1af1c6e4) & ~ 0 != w13 ? 1 : 0);  /* 0x10062c6e8 */
    *(uint64_t *)(frame + 0x80) = v14_c6e8;  /* 0x10062c6ec */
    goto *(dispatch_101bdcd58[v14_c6e8]);  /* table 101bdcd58, 64 entries; first: 0x10062c6b8, 0x10062c700, 0x10062e60c, 0x10062e60c, 0x10062e67c, 0x10062e60c ... */  /* 0x10062c6fc */
    return t_c624;  /* 0x10062c714 */
    *(uint64_t *)(frame + 0x2f0) = 0x1;  /* 0x10062c770 */
    goto L_10062c784;  /* dispatch[1] */  /* 0x10062c780 */
    /* 0x10062c7b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2d0) = ((0xbcc32fc2 / 0x5d8f7c1) | 0xfa81332c >> 0x2 >> 0x3c != 0x70f1030f ? 1 : 0);  /* 0x10062c7c8 */
    if (((0xbcc32fc2 / 0x5d8f7c1) | 0xfa81332c >> 0x2 >> 0x3c != 0x70f1030f ) goto L_10062c7dc;  /* 0x10062c7d8 */
    goto L_10062c7dc;  /* 0x10062c7d8 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x10062c824 */
    goto L_10062c838;  /* dispatch[0] */  /* 0x10062c834 */
    *(uint64_t *)(frame + 0x2a0) = 0x0;  /* 0x10062c88c */
    goto L_10062c6b8;  /* dispatch[0] */  /* 0x10062c8b4 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x10062c8c0 */
    goto L_10062c8d4;  /* dispatch[0] */  /* 0x10062c8d0 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x10062c924 */
    goto L_10062ca80;  /* dispatch[1] */  /* 0x10062c934 */
    *(uint64_t *)(frame + 0x340) = 0x0;  /* 0x10062c998 */
    goto L_10062cb40;  /* dispatch[0] */  /* 0x10062c9a8 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x10062c9c0 */
    goto *(0x800893680062c718);  /* unresolved indirect jump */  /* 0x10062c9d0 */
    *(uint64_t *)(frame + 0x160) = ((0x2428460b & ~ (0x28c76261 | ~ 0x1139b07d)) != 0xec27ea0c ? 1 : 0);  /* 0x10062ca18 */
    uint64_t v14_ca5c = (0xeb981aeb / 0x3634df39) | ~ 0x281a848b & ~ (0xeb981aeb / 0x3634df39) & 0x281a848b ^ 0xd24768d0 & 0x5028ab69 + (0xeb981aeb / 0x3634df39) | ~ 0x281a848b & ~ (0xeb981aeb / 0x3634df39) & 0x281a848b ^ 0xd24768d0 | 0x5028ab69;  /* 0x10062ca5c */
    *(uint64_t *)(frame + 0x150) = (v14_ca5c > 0x8ee3f4bd ? 1 : 0);  /* 0x10062ca68 */
    if ((v14_ca5c > 0x8ee3f4bd ) goto L_10062ca34;  /* 0x10062ca78 */
    goto L_10062c9ac;  /* 0x10062ca78 */
    uint64_t t_ca7c = sub_101716688(t_c624, a1, a2, a3, a4, a5);  /* 0x10062ca7c */
    uint64_t t_cac4 = sub_101716688(t_ca7c, a1, a2, a3, a4, a5);  /* 0x10062cac4 */
    *(uint64_t *)(frame + 0x180) = ((0x1b22666e | ~ 0xebef58af + 0xebef58af) == 0xe63225f9 ? 1 : 0);  /* 0x10062cac8 */
    if (((0x1b22666e | ~ 0xebef58af + 0xebef58af) == 0xe63225f9 ) goto L_10062ca7c;  /* 0x10062cad8 */
    goto L_10062c9d4;  /* 0x10062cad8 */
    /* 0x10062cb14: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x10062cb2c */
    goto L_10062c8b8;  /* dispatch[0] */  /* 0x10062cb3c */
    uint64_t v9_cb7c = (0x19d368f9a | ~ (dispatch_table_101bdccb8[((0x1b22666e | ~ 0xebef58af + 0xebef58af) == 0xe63225f9 ? 1 : 0)])) & (dispatch_table_101bdccb8[((0x1b22666e | ~ 0xebef58af + 0xebef58af) == 0xe63225f9 ? 1 : 0)]) | ~ 0x19d368f9a;  /* 0x10062cb7c */
    *(uint64_t *)(frame + 0x330) = (v9_cb7c > 0x16cc7add ? 1 : 0);  /* 0x10062cb90 */
    if ((v9_cb7c > 0x16cc7add ) goto L_10062c9ac;  /* 0x10062cba0 */
    goto L_10062cb40;  /* 0x10062cba0 */
}

// ---- 0x10062cba4..0x10062eb14 (2012 insns) ----
uint64_t sub_10062cba4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x950];
    uint64_t r_d478;
    uint64_t r_d6c8;
    uint64_t r_def8;
    uint64_t r_dfec;
    uint64_t r_e2c0;
    uint64_t r_e3b4;
    uint64_t r_e688;
    uint64_t t_d480;
    uint64_t t_d6d0;
    uint64_t t_da50;
    uint64_t t_da58;
    uint64_t t_df00;
    uint64_t v10_d1e4;
    uint64_t v10_d8ec;
    uint64_t v10_dad0;
    uint64_t v10_df4c;
    uint64_t v10_e108;
    uint64_t v10_e188;
    uint64_t v10_e230;
    uint64_t v10_e654;
    uint64_t v11_d1ac;
    uint64_t v11_e104;
    uint64_t v11_e234;
    uint64_t v11_e648;
    uint64_t v11_e860;
    uint64_t v13_e5d0;
    uint64_t v13_e600;
    uint64_t v13_e7c8;
    uint64_t v13_e8c4;
    uint64_t v14_d948;
    uint64_t v14_e284;
    uint64_t v14_e378;
    uint64_t v14_e4f4;
    uint64_t v15_d444;
    uint64_t v15_d46c;
    uint64_t v15_dd58;
    uint64_t v15_dfb4;
    uint64_t v16_d440;
    uint64_t v8_d7f8;
    uint64_t v8_dc04;
    uint64_t v8_dc5c;
    uint64_t v8_e5a8;
    uint64_t v8_e9fc;
    uint64_t v9_d7f0;
    uint64_t v9_e6d0;
L_10062cba4:;
    *(uint64_t *)(frame + 0x740) = 0x14f9d;  /* 0x10062cbe8 */
    _objc_retain(a0);  /* 0x10062cbec */
    _objc_retain(0);  /* 0x10062cbf0 */
    *(uint64_t *)(frame + 0x734) = 0x101bdcd68;  /* 0x10062cc04 */
    *(uint64_t *)(frame + 0x724) = 0x101bdcd78;  /* 0x10062cc10 */
    *(uint64_t *)(frame + 0x710) = 0x14fa0;  /* 0x10062cc1c */
    *(uint64_t *)(frame + 0x704) = 0x101bdcd88;  /* 0x10062cc30 */
    *(uint64_t *)(frame + 0x6f4) = 0x101bdcd98;  /* 0x10062cc34 */
    *(uint64_t *)(frame + 0x6e0) = 0x14fa4;  /* 0x10062cc48 */
    *(uint64_t *)(frame + 0x6d4) = 0x101bdcda8;  /* 0x10062cc4c */
    *(uint64_t *)(frame + 0x6c4) = 0x101bdcdb8;  /* 0x10062cc60 */
    *(uint64_t *)(frame + 0x6b4) = 0x101bdcdc8;  /* 0x10062cc64 */
    *(uint64_t *)(frame + 0x6a4) = 0x101bdcdd8;  /* 0x10062cc78 */
    *(uint64_t *)(frame + 0x694) = 0x101bdcde8;  /* 0x10062cc7c */
    *(uint64_t *)(frame + 0x684) = 0x101bdcdf8;  /* 0x10062cc90 */
    *(uint64_t *)(frame + 0x674) = 0x101bdce08;  /* 0x10062cc94 */
    *(uint64_t *)(frame + 0x660) = 0x14fad;  /* 0x10062cca0 */
    *(uint64_t *)(frame + 0x650) = 0x14fc6;  /* 0x10062ccac */
    *(uint64_t *)(frame + 0x640) = 0x14faf;  /* 0x10062ccb4 */
    *(uint64_t *)(frame + 0x634) = 0x101bdce18;  /* 0x10062ccc4 */
    *(uint64_t *)(frame + 0x624) = 0x101bdce28;  /* 0x10062ccd0 */
    *(uint64_t *)(frame + 0x610) = 0x14ffc;  /* 0x10062ccd8 */
    *(uint64_t *)(frame + 0x604) = 0x101bdce38;  /* 0x10062cce4 */
    *(uint64_t *)(frame + 0x5f4) = 0x101bdce48;  /* 0x10062ccf0 */
    *(uint64_t *)(frame + 0x5e0) = 0x14fb5;  /* 0x10062ccfc */
    *(uint64_t *)(frame + 0x5d4) = 0x101bdce58;  /* 0x10062cd08 */
    *(uint64_t *)(frame + 0x5c4) = 0x101bdce68;  /* 0x10062cd14 */
    *(uint64_t *)(frame + 0x5b4) = 0x101bdce78;  /* 0x10062cd20 */
    *(uint64_t *)(frame + 0x5a4) = 0x101bdce88;  /* 0x10062cd2c */
    *(uint64_t *)(frame + 0x594) = 0x101bdce98;  /* 0x10062cd38 */
    *(uint64_t *)(frame + 0x584) = 0x101bdcea8;  /* 0x10062cd44 */
    *(uint64_t *)(frame + 0x574) = 0x101bdceb8;  /* 0x10062cd50 */
    *(uint64_t *)(frame + 0x560) = 0x14fbf;  /* 0x10062cd5c */
    *(uint64_t *)(frame + 0x554) = 0x101bdcec8;  /* 0x10062cd68 */
    *(uint64_t *)(frame + 0x544) = 0x101bdced8;  /* 0x10062cd74 */
    *(uint64_t *)(frame + 0x530) = 0x14fc3;  /* 0x10062cd80 */
    *(uint64_t *)(frame + 0x524) = 0x101bdcee8;  /* 0x10062cd8c */
    *(uint64_t *)(frame + 0x514) = 0x101bdcef8;  /* 0x10062cd98 */
    *(uint64_t *)(frame + 0x500) = 0x14fc6;  /* 0x10062cda0 */
    *(uint64_t *)(frame + 0x4f4) = 0x101bdcf08;  /* 0x10062cdac */
    *(uint64_t *)(frame + 0x4e4) = 0x101bdcf18;  /* 0x10062cdb8 */
    *(uint64_t *)(frame + 0x4d4) = 0x101bdcf28;  /* 0x10062cdc4 */
    *(uint64_t *)(frame + 0x4c4) = 0x101bdcf38;  /* 0x10062cdd0 */
    *(uint64_t *)(frame + 0x4b0) = 0x14fcc;  /* 0x10062cddc */
    *(uint64_t *)(frame + 0x4a4) = 0x101bdcf48;  /* 0x10062cde8 */
    *(uint64_t *)(frame + 0x490) = 0x14fce;  /* 0x10062cdf4 */
    *(uint64_t *)(frame + 0x484) = 0x101bdcf58;  /* 0x10062ce00 */
    *(uint64_t *)(frame + 0x474) = 0x101bdcf68;  /* 0x10062ce0c */
    *(uint64_t *)(frame + 0x464) = 0x101bdcf78;  /* 0x10062ce18 */
    *(uint64_t *)(frame + 0x454) = 0x101bdcf88;  /* 0x10062ce24 */
    *(uint64_t *)(frame + 0x440) = 0x14fd4;  /* 0x10062ce30 */
    *(uint64_t *)(frame + 0x430) = 0x14ff9;  /* 0x10062ce3c */
    *(uint64_t *)(frame + 0x420) = 0x14fd6;  /* 0x10062ce48 */
    *(uint64_t *)(frame + 0x410) = 0x14ffc;  /* 0x10062ce58 */
    *(uint64_t *)(frame + 0x404) = 0x101bdcf98;  /* 0x10062ce5c */
    *(uint64_t *)(frame + 0x3f4) = 0x101bdcfa8;  /* 0x10062ce68 */
    *(uint64_t *)(frame + 0x3e0) = 0x14fda;  /* 0x10062ce70 */
    *(uint64_t *)(frame + 0x3d4) = 0x101bdcfb8;  /* 0x10062ce7c */
    *(uint64_t *)(frame + 0x3c4) = 0x101bdcfc8;  /* 0x10062ce8c */
    *(uint64_t *)(frame + 0x3b0) = 0x14fdd;  /* 0x10062ce94 */
    *(uint64_t *)(frame + 0x3a4) = 0x101bdcfd8;  /* 0x10062cea0 */
    *(uint64_t *)(frame + 0x394) = 0x101bdcfe8;  /* 0x10062ceac */
    *(uint64_t *)(frame + 0x384) = 0x101bdcff8;  /* 0x10062cebc */
    *(uint64_t *)(frame + 0x374) = 0x101bdd008;  /* 0x10062cec8 */
    *(uint64_t *)(frame + 0x360) = 0x14fe3;  /* 0x10062ced0 */
    *(uint64_t *)(frame + 0x354) = 0x101bdd018;  /* 0x10062cedc */
    *(uint64_t *)(frame + 0x344) = 0x101bdd028;  /* 0x10062ceec */
    *(uint64_t *)(frame + 0x330) = 0x14fe6;  /* 0x10062cef4 */
    *(uint64_t *)(frame + 0x324) = 0x101bdd038;  /* 0x10062cf00 */
    *(uint64_t *)(frame + 0x314) = 0x101bdd048;  /* 0x10062cf0c */
    *(uint64_t *)(frame + 0x304) = 0x101bdd058;  /* 0x10062cf1c */
    *(uint64_t *)(frame + 0x2f4) = 0x101bdd068;  /* 0x10062cf28 */
    *(uint64_t *)(frame + 0x2e0) = 0x14fec;  /* 0x10062cf30 */
    *(uint64_t *)(frame + 0x2d4) = 0x101bdd078;  /* 0x10062cf3c */
    *(uint64_t *)(frame + 0x2c4) = 0x101bdd088;  /* 0x10062cf4c */
    *(uint64_t *)(frame + 0x2b0) = 0x14fef;  /* 0x10062cf54 */
    *(uint64_t *)(frame + 0x2a4) = 0x101bdd098;  /* 0x10062cf64 */
    *(uint64_t *)(frame + 0x294) = 0x101bdd0a8;  /* 0x10062cf70 */
    *(uint64_t *)(frame + 0x280) = 0x14ff9;  /* 0x10062cf78 */
    *(uint64_t *)(frame + 0x270) = 0x14ff3;  /* 0x10062cf84 */
    *(uint64_t *)(frame + 0x264) = 0x101bdd0b8;  /* 0x10062cf90 */
    *(uint64_t *)(frame + 0x254) = 0x101bdd0c8;  /* 0x10062cf9c */
    *(uint64_t *)(frame + 0x240) = 0x14ff6;  /* 0x10062cfa8 */
    *(uint64_t *)(frame + 0x234) = 0x101bdd0d8;  /* 0x10062cfb4 */
    *(uint64_t *)(frame + 0x224) = 0x101bdd0e8;  /* 0x10062cfc0 */
    *(uint64_t *)(frame + 0x210) = 0x14ffc;  /* 0x10062cfc8 */
    *(uint64_t *)(frame + 0x204) = 0x101bdd0f8;  /* 0x10062cfd4 */
    *(uint64_t *)(frame + 0x1f4) = 0x101bdd108;  /* 0x10062cfe0 */
    *(uint64_t *)(frame + 0x1e4) = 0x101bdd118;  /* 0x10062cfec */
    *(uint64_t *)(frame + 0x1d4) = 0x101bdd128;  /* 0x10062cff8 */
    *(uint64_t *)(frame + 0x1c0) = 0x14f9e;  /* 0x10062d004 */
    *(uint64_t *)(frame + 0x1b0) = 0x14fa2;  /* 0x10062d010 */
    *(uint64_t *)(frame + 0x1a0) = 0x14fa5;  /* 0x10062d01c */
    *(uint64_t *)(frame + 0x190) = 0x14fa8;  /* 0x10062d028 */
    *(uint64_t *)(frame + 0x180) = 0x14fab;  /* 0x10062d034 */
    *(uint64_t *)(frame + 0x170) = 0x14fb0;  /* 0x10062d040 */
    *(uint64_t *)(frame + 0x160) = 0x14fb3;  /* 0x10062d04c */
    *(uint64_t *)(frame + 0x150) = 0x14fb6;  /* 0x10062d058 */
    *(uint64_t *)(frame + 0x140) = 0x14fb9;  /* 0x10062d064 */
    *(uint64_t *)(frame + 0x130) = 0x14fbc;  /* 0x10062d070 */
    *(uint64_t *)(frame + 0x120) = 0x14fc0;  /* 0x10062d07c */
    *(uint64_t *)(frame + 0x110) = 0x14fc4;  /* 0x10062d088 */
    *(uint64_t *)(frame + 0x100) = 0x14fc7;  /* 0x10062d094 */
    *(uint64_t *)(frame + 0xf0) = 0x14fca;  /* 0x10062d0a0 */
    *(uint64_t *)(frame + 0xe0) = 0x14fcf;  /* 0x10062d0ac */
    *(uint64_t *)(frame + 0xd0) = 0x14fd2;  /* 0x10062d0b8 */
    *(uint64_t *)(frame + 0xc0) = 0x14fd8;  /* 0x10062d0c4 */
    *(uint64_t *)(frame + 0xb0) = 0x14fdb;  /* 0x10062d0d0 */
    *(uint64_t *)(frame + 0xa0) = 0x14fde;  /* 0x10062d0dc */
    *(uint64_t *)(frame + 0x90) = 0x14fe1;  /* 0x10062d0e8 */
    *(uint64_t *)(frame + 0x80) = 0x14fe4;  /* 0x10062d0f4 */
    *(uint64_t *)(frame + 0x70) = 0x14fe7;  /* 0x10062d100 */
    *(uint64_t *)(frame + 0x60) = 0x14fea;  /* 0x10062d10c */
    *(uint64_t *)(frame + 0x50) = 0x14fed;  /* 0x10062d118 */
    *(uint64_t *)(frame + 0x40) = 0x14ff0;  /* 0x10062d124 */
    *(uint64_t *)(frame + 0x30) = 0x14ff4;  /* 0x10062d130 */
    *(uint64_t *)(frame + 0x20) = 0x14ff7;  /* 0x10062d13c */
    *(uint64_t *)(frame + 0x10) = 0x14ffa;  /* 0x10062d148 */
    *(uint64_t *)(frame + 0x0) = 0x14ffd;  /* 0x10062d154 */
    uint64_t v11_d1ac = (0x1eb7082327a8dd6a & ~ 0x98a48286) | ~ 0x8c270e38 & 0x65e05edf | (0x1eb7082327a8dd6a & ~ 0x98a48286) | ~ 0x8c270e38 & ~ 0x65e05edf;  /* 0x10062d1ac */
    *(uint64_t *)(frame + 0x730) = ((v11_d1ac ^ 0x64b83d81) | ~ (0x1eb7082327a8dd6a & ~ 0x98a48286) | ~ 0x8c270e38 | ~ 0x95c635e < 0x2afed508 ? 1 : 0);  /* 0x10062d1dc */
    uint64_t v10_d1e4 = dispatch_table_101bdcd68[((v11_d1ac ^ 0x64b83d81) | ~ (0x1eb7082327a8dd6a & ~ 0x98a48286) | ~ 0x8c270e38 | ~ 0x95c635e < 0x2afed508 ? 1 : 0)];  /* 0x10062d1e4 */
    goto *(v10_d1e4);  /* unresolved indirect jump */  /* 0x10062d1ec */
    *(uint64_t *)(frame + 0x4a0) = 0x0;  /* 0x10062d1f8 */
    goto L_10062d20c;  /* dispatch[0] */  /* 0x10062d208 */
    *(uint64_t *)(frame + 0x400) = 0;  /* 0x10062d20c */
    goto *(0x8008bf4c0062d22c);  /* unresolved indirect jump */  /* 0x10062d228 */
    /* 0x10062d240: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3f0) = ((0xa0f5bbbc / 0x8989d517) >> 0x3d == 0xccb5514f ? 1 : 0);  /* 0x10062d25c */
    if (((0xa0f5bbbc / 0x8989d517) >> 0x3d == 0xccb5514f ) goto L_10062d270;  /* 0x10062d26c */
    goto L_10062d2b4;  /* 0x10062d26c */
    /* 0x10062d284: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3f0) = ((0xa0f5bbbc / 0x8989d517) >> 0x3d == 0xccb5514f ? 1 : 0);  /* 0x10062d2a0 */
    if (((0xa0f5bbbc / 0x8989d517) >> 0x3d == 0xccb5514f ) goto L_10062d270;  /* 0x10062d2b0 */
    goto L_10062d2b4;  /* 0x10062d2b0 */
    *(uint64_t *)(frame + 0x3d0) = ((0x3bc851fbb2747146 & ~ 0x57351554) << 0x1 - 0x3bc851fbe5416412 < 0x7ffae409 ? 1 : 0);  /* 0x10062d30c */
    if (((0x3bc851fbb2747146 & ~ 0x57351554) << 0x1 - 0x3bc851fbe5416412 < 0x7ffae409 ) goto L_10062d320;  /* 0x10062d31c */
    goto L_10062d320;  /* 0x10062d31c */
    /* 0x10062d350: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3c0) = ((0x0 & ~ 0x76815b7c) - (0x76815b7c & ~ 0x0) == 0xeb8d7d91 ? 1 : 0);  /* 0x10062d380 */
    if (((0x0 & ~ 0x76815b7c) - (0x76815b7c & ~ 0x0) == 0xeb8d7d91 ) goto L_10062d320;  /* 0x10062d390 */
    goto L_10062d394;  /* 0x10062d390 */
    /* 0x10062d3e8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3a0) = 0x0;  /* 0x10062d400 */
    uint64_t v16_d440 = (0x5a3551fb & ~ 0x3e9457b7) | (0x3e9457b7 & ~ 0x5a3551fb) ^ (0x5a3551fb & ~ 0x92b46575) | (0x92b46575 & ~ 0x5a3551fb) & 0x2dc21df4;  /* 0x10062d440 */
    uint64_t v15_d444 = (0x5a3551fb & ~ 0x3e9457b7) | (0x3e9457b7 & ~ 0x5a3551fb) ^ (0x5a3551fb & ~ 0x92b46575) | (0x92b46575 & ~ 0x5a3551fb) ^ 0x2dc21df4;  /* 0x10062d444 */
    *(uint64_t *)(frame + 0x390) = ((v15_d444 + v16_d440) + 0xa158020e + (0xf8b9704b | ~ (v15_d444 + v16_d440) + 0xa158020e) + 0x1 < 0xe6f29d84 ? 1 : 0);  /* 0x10062d464 */
    uint64_t v15_d46c = dispatch_table_101bdcfe8[((v15_d444 + v16_d440) + 0xa158020e + (0xf8b9704b | ~ (v15_d444 + v16_d440) + 0xa158020e) + 0x1 < 0xe6f29d84 ? 1 : 0)];  /* 0x10062d46c */
    goto *(v15_d46c);  /* unresolved indirect jump */  /* 0x10062d474 */
    id r_d478 = [0x4008000000000220 whitespaceAndNewlineCharacterSet:0x5a3551fb & ~ 0x92b46575];  /* 0x10062d478 */
    uint64_t t_d480 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d478);  /* 0x10062d480 */
    /* 0x10062d4bc: umull x11, w11, w12 */
    /* 0x10062d4d8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x380) = ((0x67da990d / 0xb7769dff) >> 0x3c * 0xba4a7d43 >> 0x3e == 0x2206b52 ? 1 : 0);  /* 0x10062d4f0 */
    *(uint64_t *)(frame + 0x370) = 0x0;  /* 0x10062d53c */
    goto L_10062d50c;  /* dispatch[0] */  /* 0x10062d54c */
    *(uint64_t *)(frame + 0x350) = ((0x9a422575 | ~ (0x6867446c & ~ 0x47dbdd3)) + 0xf7254d9c < 0xe10c5dc1 ? 1 : 0);  /* 0x10062d598 */
    if (((0x9a422575 | ~ (0x6867446c & ~ 0x47dbdd3)) + 0xf7254d9c < 0xe10c5dc1 ) goto L_10062d5ac;  /* 0x10062d5a8 */
    goto L_10062d5ac;  /* 0x10062d5a8 */
    *(uint64_t *)(frame + 0x340) = 0x1;  /* 0x10062d604 */
    goto L_10062d5ac;  /* dispatch[1] */  /* 0x10062d614 */
    *(uint64_t *)(frame + 0x320) = ((0xffaef6eb & ~ 0x64a4e4e2) | 0xfbefff77 < 0x85baa26d ? 1 : 0);  /* 0x10062d674 */
    *(uint64_t *)(frame + 0x310) = 0x1;  /* 0x10062d6ac */
    goto L_10062d6c0;  /* dispatch[1] */  /* 0x10062d6bc */
    id r_d6c8 = [0x101a2a2e0 stringByTrimmingCharactersInSet:t_d480];  /* 0x10062d6c8 */
    uint64_t t_d6d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d6c8);  /* 0x10062d6d0 */
    /* 0x10062d71c: umull x8, w8, w9 */
    /* 0x10062d738: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x300) = ((0xb876012b & ~ 0xe5965213) | ~ (0xb876012b | ~ 0xe5965213) >> 0x31 | 0x77e05bcb >> 0x3b > 0x2ed7e0a5 ? 1 : 0);  /* 0x10062d750 */
    *(uint64_t *)(frame + 0x2f0) = 0x1;  /* 0x10062d784 */
    goto L_10062d798;  /* dispatch[1] */  /* 0x10062d794 */
    uint64_t v9_d7f0 = 0xc0510e58 | ~ (0x7a240ca7 / 0x52ce222f) + 0x34ca487b | 0x7d6ed994 madd (0x7a240ca7 / 0x52ce222f) + 0x34ca487b & 0x7d6ed994;  /* 0x10062d7f0 */
    uint64_t v8_d7f8 = (0x7a240ca7 / 0x52ce222f) + 0x34ca487b | 0x7d6ed994 madd (0x7a240ca7 / 0x52ce222f) + 0x34ca487b & 0x7d6ed994 + v9_d7f0 + 0x1;  /* 0x10062d7f8 */
    *(uint64_t *)(frame + 0x2d0) = (v8_d7f8 > 0xe4c0496 ? 1 : 0);  /* 0x10062d80c */
    if ((v8_d7f8 > 0xe4c0496 ) goto L_10062d828;  /* 0x10062d81c */
    goto L_10062d820;  /* 0x10062d81c */
    _objc_release(t_d480);  /* 0x10062d824 */
    /* 0x10062d850: umull x8, w8, w9 */
    _objc_release(t_d480);  /* 0x10062d874 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x10062d878 */
    goto L_10062d88c;  /* dispatch[0] */  /* 0x10062d888 */
    uint64_t v10_d8ec = (0xeb4386dc / 0xb9c6d861) | 0x206a729f madd (0xeb4386dc / 0xb9c6d861) & 0x206a729f & 0x764677ce | (0xeb4386dc / 0xb9c6d861) | 0x206a729f madd (0xeb4386dc / 0xb9c6d861) & 0x206a729f & ~ 0xf64677ce;  /* 0x10062d8ec */
    *(uint64_t *)(frame + 0x2a0) = ((v10_d8ec * 0x7bf8f486) > 0xf709629c ? 1 : 0);  /* 0x10062d910 */
    uint64_t v14_d948 = (0x6658a0a1 / 0x62e3ab72) + 0xc857c837 + (0xaf85d209 & ~ (0x6658a0a1 / 0x62e3ab72) + 0xc857c837 ^ 0xaf85d209 - 0xaf85d209);  /* 0x10062d948 */
    /* 0x10062d94c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x290) = ((v14_d948 >> 0x3e) != 0x2433f330 ? 1 : 0);  /* 0x10062d95c */
    if (((v14_d948 >> 0x3e) != 0x2433f330 ) goto L_10062db30;  /* 0x10062d96c */
    goto L_10062d92c;  /* 0x10062d96c */
    *(uint64_t *)(frame + 0x480) = 0x0;  /* 0x10062d9ec */
    *(uint64_t *)(frame + 0x470) = ((0xf2478f48 / 0xdffe55b) ^ 0x532a038 madd 0x5d8f3849 > 0x3fa03555 ? 1 : 0);  /* 0x10062da34 */
    if (((0xf2478f48 / 0xdffe55b) ^ 0x532a038 madd 0x5d8f3849 > 0x3fa03555 ) goto L_10062da48;  /* 0x10062da44 */
    goto L_10062da18;  /* 0x10062da44 */
    uint64_t t_da50 = sub_1001b04a0(0x1018de534, 0x81, t_d480, a3, a4, a5);  /* 0x10062da50 */
    uint64_t t_da58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_da50);  /* 0x10062da58 */
    /* 0x10062dab0: umull x10, w10, w11 */
    uint64_t v10_dad0 = ((0x79877354 / 0x1e5cc72b) | 0x1f9ef5a5 madd (0x79877354 / 0x1e5cc72b) & 0x1f9ef5a5 >> 0x3f | 0xcf98bc5c < 0xcba5ade0 ? 1 : 0);  /* 0x10062dad0 */
    *(uint64_t *)(frame + 0x460) = v10_dad0;  /* 0x10062dad4 */
    *(uint64_t *)(frame + 0x450) = ((0x127383e01 & ~ 0x32030feb - 0x23c736feb) > 0xb95136a3 ? 1 : 0);  /* 0x10062db1c */
    if (((0x127383e01 & ~ 0x32030feb - 0x23c736feb) > 0xb95136a3 ) goto L_10062daf0;  /* 0x10062db2c */
    goto L_10062db30;  /* 0x10062db2c */
    /* 0x10062db64: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x200) = ((0xbc854fee & ~ 0xa0d26905) > 0xf568bfdb ? 1 : 0);  /* 0x10062db98 */
    if (((0xbc854fee & ~ 0xa0d26905) > 0xf568bfdb ) goto L_10062ea88;  /* 0x10062dba8 */
    goto L_10062eaa0;  /* 0x10062dba8 */
    uint64_t v8_dc04 = ((0x8de3ff93 / 0x6e810c7) ^ 0xa0cd301f + 0x5a0cc416 - (0x8de3ff93 / 0x6e810c7) ^ 0xa0cd301f & 0x5a0cc416 + 0xb384502 < 0xc3504e7f ? 1 : 0);  /* 0x10062dc04 */
    *(uint64_t *)(frame + 0x260) = v8_dc04;  /* 0x10062dc08 */
    goto *(dispatch_101bdd0b8[v8_dc04]);  /* table 101bdd0b8, 64 entries; first: 0x10062dc1c, 0x10062dc24, 0x10062dc8c, 0x10062dc24, 0x10062dd1c, 0x10062dd1c ... */  /* 0x10062dc18 */
    _objc_release(t_d480);  /* 0x10062dc20 */
    /* 0x10062dc40: umull x8, w8, w9 */
    uint64_t v8_dc5c = (0xdcfbef15 / 0x74ba63a9) >> 0x3f * 0xfd8dd6cf + 0x646f7a1a - (0xdcfbef15 / 0x74ba63a9) >> 0x3f * 0xfd8dd6cf & 0x646f7a1a;  /* 0x10062dc5c */
    _objc_release(t_d480);  /* 0x10062dc74 */
    *(uint64_t *)(frame + 0x250) = (v8_dc5c < 0x385891ea ? 1 : 0);  /* 0x10062dc78 */
    if ((v8_dc5c < 0x385891ea ) goto L_10062dc24;  /* 0x10062dc88 */
    goto L_10062dc8c;  /* 0x10062dc88 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x10062dd00 */
    /* 0x10062dd28: umull x16, w15, w13 */
    uint64_t v15_dd58 = (0xd12aa54f & ~ (0xdf8aabcc & ~ 0x708f99e8) | (0x3 & ~ 0xdf8aabcc)) | (0xdf8aabcc & ~ 0x708f99e8) | (0x3 & ~ 0xdf8aabcc) & ~ 0xd12aa54f;  /* 0x10062dd58 */
    *(uint64_t *)(frame + 0x220) = ((v15_dd58 ^ (0xd12aa54f & ~ 0x367a1362) | (0x367a1362 & ~ 0xd12aa54f)) != 0x91011ab9 ? 1 : 0);  /* 0x10062dd6c */
    if (((v15_dd58 ^ (0xd12aa54f & ~ 0x367a1362) | (0x367a1362 & ~ 0xd12aa54f)) != 0x91011ab9 ) goto L_10062ddf0;  /* 0x10062dd7c */
    goto L_10062dd1c;  /* 0x10062dd7c */
    /* 0x10062dda4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x680) = 0x1;  /* 0x10062dddc */
    goto L_10062e9bc;  /* dispatch[1] */  /* 0x10062ddec */
    *(uint64_t *)(frame + 0x1e0) = 0;  /* 0x10062de08 */
    goto *(0x8008bf4c0062e54c);  /* unresolved indirect jump */  /* 0x10062de18 */
    /* 0x10062de58: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x630) = 0x1;  /* 0x10062de7c */
    *(uint64_t *)(frame + 0x620) = ((0x22de56f4c5df2efb & ~ 0x22de56f4c5cd2e7b) * 0x61c35cfc < 0x1571cdd9 ? 1 : 0);  /* 0x10062dedc */
    if (((0x22de56f4c5df2efb & ~ 0x22de56f4c5cd2e7b) * 0x61c35cfc < 0x1571cdd9 ) goto L_10062de98;  /* 0x10062def0 */
    goto L_10062ddf0;  /* 0x10062def0 */
    id r_def8 = objc_msgSend(a0, 0x81);  /* 0x10062def8 */
    uint64_t t_df00 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_def8);  /* 0x10062df00 */
    uint64_t v10_df4c = (0xe74dc960 / 0xbaba5629) * 0x88515cac + (0xe74dc960 / 0xbaba5629) * 0x88515cac ^ 0x670c644f - (0xe74dc960 / 0xbaba5629) * 0x88515cac & ~ 0x670c644f;  /* 0x10062df4c */
    *(uint64_t *)(frame + 0x520) = ((v10_df4c - 0x98049c3f) != 0xeb8a6599 ? 1 : 0);  /* 0x10062df70 */
    uint64_t v15_dfb4 = (0x1ac3a80a & ~ 0xf114b4de) | (0xf114b4de & ~ 0x1ac3a80a) ^ (0x1ac3a80a & ~ 0x929c9ca4) | (0x929c9ca4 & ~ 0x1ac3a80a) >> 0x1;  /* 0x10062dfb4 */
    /* 0x10062dfb8: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x510) = ((v15_dfb4 >> 0x37) & 0xee3d6484 + 0xf74a57ca > 0x5677ce7f ? 1 : 0);  /* 0x10062dfd0 */
    if (((v15_dfb4 >> 0x37) & 0xee3d6484 + 0xf74a57ca > 0x5677ce7f ) goto L_10062e8d0;  /* 0x10062dfe0 */
    goto L_10062df90;  /* 0x10062dfe0 */
    id r_dfec = objc_msgSend(a0, t_df00);  /* 0x10062dfec */
    *(uint64_t *)(frame + 0x6b0) = 0x0;  /* 0x10062e040 */
    *(uint64_t *)(frame + 0x6a0) = ((0x324b8048d1f098f2 & ~ 0x5df04715 - 0x649700915df178d9) | 0xb3b599a0 > 0x61993c0e ? 1 : 0);  /* 0x10062e090 */
    if (((0x324b8048d1f098f2 & ~ 0x5df04715 - 0x649700915df178d9) | 0xb3b599a0 > 0x61993c0e ) goto L_10062e0a4;  /* 0x10062e0a0 */
    goto L_10062e064;  /* 0x10062e0a0 */
    *(uint64_t *)(frame + 0x690) = r_dfec;  /* 0x10062e0a4 */
    goto *(dispatch_101bdcde8[r_dfec]);  /* table 101bdcde8, 64 entries; first: 0x10062e0b8, 0x10062dd80, 0x10062e9b4, 0x10062e9bc, 0x10062e9b4, 0x10062e8d0 ... */  /* 0x10062e0b4 */
    uint64_t v11_e104 = (0x5ee7ff5d & ~ (0x52a7ff4d & ~ 0x1e471d14)) + 0xef6b3bb2 - (0x5ee7ff5d & ~ (0x52a7ff4d & ~ 0x1e471d14)) & 0xef6b3bb2 ^ 0xc110d4b8;  /* 0x10062e104 */
    uint64_t v10_e108 = (0x5ee7ff5d & ~ (0x52a7ff4d & ~ 0x1e471d14)) + 0xef6b3bb2 - (0x5ee7ff5d & ~ (0x52a7ff4d & ~ 0x1e471d14)) & 0xef6b3bb2 & ~ v11_e104;  /* 0x10062e108 */
    *(uint64_t *)(frame + 0x600) = ((v10_e108 + 0x892b0bfe) > 0xdd4302bb ? 1 : 0);  /* 0x10062e128 */
    if (((v10_e108 + 0x892b0bfe) > 0xdd4302bb ) goto L_10062e13c;  /* 0x10062e138 */
    goto L_10062e13c;  /* 0x10062e138 */
    uint64_t v10_e188 = (0x8013400c | (0x3944bfa3 & ~ 0x9813da0c)) ^ (0x9813da0c & ~ 0xb870529b) | (0xb870529b & ~ 0x9813da0c) | ~ (0xc6bb405c | ~ 0xb870529b);  /* 0x10062e188 */
    *(uint64_t *)(frame + 0x5f0) = ((v10_e188 + 0x15f5ab1a) < 0xfdc10ec4 ? 1 : 0);  /* 0x10062e1b0 */
    if (((v10_e188 + 0x15f5ab1a) < 0xfdc10ec4 ) goto L_10062e1c4;  /* 0x10062e1c0 */
    goto L_10062e13c;  /* 0x10062e1c0 */
    uint64_t v10_e230 = 0xce751aaa & ~ (0x8369285d | ~ (0xa5163207 | ~ 0xa5ffff8f)) madd (0x8369285d & ~ (0xa5163207 | ~ 0xa5ffff8f)) | ~ 0x936622c0;  /* 0x10062e230 */
    uint64_t v11_e234 = (0x8369285d | ~ (0xa5163207 | ~ 0xa5ffff8f)) madd (0x8369285d & ~ (0xa5163207 | ~ 0xa5ffff8f)) | ~ 0x936622c0 + 0xce751aaa;  /* 0x10062e234 */
    *(uint64_t *)(frame + 0x5d0) = ((v11_e234 - v10_e230) > 0x3cf0aeca ? 1 : 0);  /* 0x10062e24c */
    uint64_t v14_e284 = (0xf0ced243 | ~ 0xe71f9796 + 0xe71f9796) + 0x1 + 0x2b95e42 - (0x2b95e42 & (0xf0ced243 | ~ 0xe71f9796 + 0xe71f9796) + 0x1);  /* 0x10062e284 */
    /* 0x10062e298: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x5c0) = ((v14_e284 & ~ 0xe0ef978e) << 0x1 - (v14_e284 ^ 0xe0ef978e) >> 0x3d > 0x1b6cde9e ? 1 : 0);  /* 0x10062e2a8 */
    if (((v14_e284 & ~ 0xe0ef978e) << 0x1 - (v14_e284 ^ 0xe0ef978e) >> 0x3d > 0x1b6cde9e ) goto L_10062e268;  /* 0x10062e2b8 */
    goto L_10062e2bc;  /* 0x10062e2b8 */
    id r_e2c0 = objc_msgSend(0x4008000000000213, 0xb783a85c);  /* 0x10062e2c0 */
    *(uint64_t *)(frame + 0x5b0) = ((0xffffffff482f862b & ~ 0x184b9774 - 0xfffffffe9893978a) | ~ 0xc353a579 == 0x7e7a363b ? 1 : 0);  /* 0x10062e33c */
    /* 0x10062e36c: eon w14, w14, w10 */
    uint64_t v14_e378 = (0x8e01bba2 & ~ 0xb92131a0) & ~ (0xb92131a0 & ~ 0x8e01bba2) & ~ 0x824192d9 << 0x1 - (0x8e01bba2 & ~ 0xb92131a0) & ~ (0xb92131a0 & ~ 0x8e01bba2);  /* 0x10062e378 */
    *(uint64_t *)(frame + 0x5a0) = ((v14_e378 & 0xbf140f0d) + (v14_e378 | 0xbf140f0d) | ~ 0xe1c9e2b9 < 0x9b80a38d ? 1 : 0);  /* 0x10062e398 */
    if (((v14_e378 & 0xbf140f0d) + (v14_e378 | 0xbf140f0d) | ~ 0xe1c9e2b9 < 0x9b80a38d ) goto L_10062e350;  /* 0x10062e3a8 */
    goto L_10062e3ac;  /* 0x10062e3a8 */
    id r_e3b4 = objc_msgSend(a0, t_df00);  /* 0x10062e3b4 */
    *(uint64_t *)(frame + 0x590) = 0x0;  /* 0x10062e408 */
    *(uint64_t *)(frame + 0x580) = ((0xf76db7ff & ~ 0xf569b3d0) != 0x14e9d7a8 ? 1 : 0);  /* 0x10062e46c */
    if (((0xf76db7ff & ~ 0xf569b3d0) != 0x14e9d7a8 ) goto L_10062e480;  /* 0x10062e47c */
    goto L_10062e42c;  /* 0x10062e47c */
    *(uint64_t *)(frame + 0x570) = r_e3b4;  /* 0x10062e484 */
    goto *(dispatch_101bdceb8[r_e3b4]);  /* table 101bdceb8, 64 entries; first: 0x10062e8d0, 0x10062e498, 0x10062e4cc, 0x10062e4cc, 0x10062def4, 0x10062e4cc ... */  /* 0x10062e494 */
    *(uint64_t *)(frame + 0x550) = 0;  /* 0x10062e4ac */
    uint64_t v14_e4f4 = ((0xca11fcb6 / 0x41d6b29b) & ~ 0x57878fae | ~ (0xca11fcb6 / 0x41d6b29b) | ~ 0x57878fae ^ 0xa1131730 * 0xd7c8ace9 < 0x2eb478ab ? 1 : 0);  /* 0x10062e4f4 */
    *(uint64_t *)(frame + 0x540) = v14_e4f4;  /* 0x10062e4f8 */
    goto *(dispatch_101bdced8[v14_e4f4]);  /* table 101bdced8, 64 entries; first: 0x10062def4, 0x10062e4cc, 0x10062df90, 0x10062df90, 0x10062df90, 0x10062e8d0 ... */  /* 0x10062e508 */
    *(uint64_t *)(frame + 0x1e0) = 0;  /* 0x10062e528 */
    goto *(0x8008bf4c0062e54c);  /* unresolved indirect jump */  /* 0x10062e538 */
    _objc_release(0x0);  /* 0x10062e540 */
    _objc_release(a0);  /* 0x10062e548 */
    /* 0x10062e578: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x10062e594 */
    _objc_release(a0);  /* 0x10062e59c */
    *(uint64_t *)(frame + 0x1d0) = ((0xbdce83bd / 0xc12b822f) - 0x49bae840 + 0xb783a85c - 0x8d7daf85 - 0xb783a85c >> 0x3d < 0x7a79e35b ? 1 : 0);  /* 0x10062e5a0 */
    uint64_t v8_e5a8 = dispatch_table_101bdd128[((0xbdce83bd / 0xc12b822f) - 0x49bae840 + 0xb783a85c - 0x8d7daf85 - 0xb783a85c >> 0x3d < 0x7a79e35b ? 1 : 0)];  /* 0x10062e5a8 */
    goto *(v8_e5a8);  /* unresolved indirect jump */  /* 0x10062e5b0 */
    __Unwind_Resume(r_e3b4, @selector(stringValue), r_e2c0);  /* 0x10062e5b8 */
    uint64_t v13_e5d0 = (*(uint32_t *)(0xa1131730 + 0xf1c)) ^ (*(uint32_t *)(0xd7c8ace9 + 0xf20)) & 0x7a79e35b + (*(uint32_t *)(0xa1131730 + 0xf1c)) ^ (*(uint32_t *)(0xd7c8ace9 + 0xf20)) | 0x7a79e35b;  /* 0x10062e5d0 */
    *(uint64_t *)(frame + 0x4c0) = ((v8_e5a8 & ~ (v13_e5d0 | ~ 0x101a04000)) + (v8_e5a8 | ~ (v13_e5d0 | ~ 0x101a04000)) < 0x62b344ae ? 1 : 0);  /* 0x10062e5f8 */
    uint64_t v13_e600 = dispatch_table_101bdcf38[((v8_e5a8 & ~ (v13_e5d0 | ~ 0x101a04000)) + (v8_e5a8 | ~ (v13_e5d0 | ~ 0x101a04000)) < 0x62b344ae ? 1 : 0)];  /* 0x10062e600 */
    goto *(v13_e600);  /* unresolved indirect jump */  /* 0x10062e608 */
    uint64_t v11_e648 = (0xdfc6edef & ~ (0xda028589 & ~ 0x1fc6686f)) & 0x31eb3ff5 + 0x7a79e35b | ~ v8_e5a8 * (0xdfc6edef & ~ (0xda028589 & ~ 0x1fc6686f)) & 0x31eb3ff5 + 0x7a79e35b & ~ v8_e5a8;  /* 0x10062e648 */
    uint64_t v10_e654 = (0xdfc6edef & ~ (0xda028589 & ~ 0x1fc6686f)) & 0x31eb3ff5 + 0x7a79e35b | v8_e5a8 madd (0xdfc6edef & ~ (0xda028589 & ~ 0x1fc6686f)) & 0x31eb3ff5 + 0x7a79e35b & v8_e5a8;  /* 0x10062e654 */
    *(uint64_t *)(frame + 0x720) = (v10_e654 < 0x511f171a ? 1 : 0);  /* 0x10062e668 */
    if ((v10_e654 < 0x511f171a ) goto L_10062e60c;  /* 0x10062e678 */
    goto L_10062e67c;  /* 0x10062e678 */
    id r_e688 = objc_msgSend(0, 0xb783a85c);  /* 0x10062e688 */
    uint64_t v9_e6d0 = (0x85f7bc0f / 0x70d6c5d4) + 0x60100cc4 - (0x85f7bc0f / 0x70d6c5d4) & 0x60100cc4 + (0x85f7bc0f / 0x70d6c5d4) + 0x60100cc4 - (0x85f7bc0f / 0x70d6c5d4) & 0x60100cc4 & 0x670beeb1 - 0x670beeb1;  /* 0x10062e6d0 */
    *(uint64_t *)(frame + 0x700) = ((v9_e6d0 | 0xe3153efa) != 0x80b89fe ? 1 : 0);  /* 0x10062e6f0 */
    if (((v9_e6d0 | 0xe3153efa) != 0x80b89fe ) goto L_10062ea30;  /* 0x10062e700 */
    goto L_10062ea30;  /* 0x10062e700 */
    *(uint64_t *)(frame + 0x6d0) = 0x1;  /* 0x10062e784 */
    uint64_t v13_e7c8 = (0x13a96455 & ~ 0x45bdf811) << 0x1 - 0x56149c44 * 0x25b0a17c + (0x5c0df511 & ~ (0x13a96455 & ~ 0x45bdf811) << 0x1 - 0x56149c44 * 0x25b0a17c ^ 0x5c0df511 - 0x5c0df511);  /* 0x10062e7c8 */
    *(uint64_t *)(frame + 0x6c0) = (v13_e7c8 == 0xff9e00e3 ? 1 : 0);  /* 0x10062e7d4 */
    if ((v13_e7c8 == 0xff9e00e3 ) goto L_10062e7a0;  /* 0x10062e7e4 */
    goto L_10062dfe4;  /* 0x10062e7e4 */
    [0x0 length:r_e688];  /* 0x10062e7f4 */
    uint64_t v11_e860 = ((0xdbaa850d & ~ 0x24aba1ce) ^ 0x1f6bb951 ^ 0xd021df63 + (0xdbaa850d & ~ 0x24aba1ce) ^ 0x1f6bb951 & 0xd021df63 != 0x7a18e3dc ? 1 : 0);  /* 0x10062e860 */
    *(uint64_t *)(frame + 0x4d0) = v11_e860;  /* 0x10062e864 */
    goto *(dispatch_101bdcf28[v11_e860]);  /* table 101bdcf28, 64 entries; first: 0x10062e880, 0x10062e5bc, 0x10062d1f0, 0x10062e880, 0x10062d20c, 0x10062d970 ... */  /* 0x10062e87c */
    *(uint64_t *)(frame + 0x4c0) = ((0xdcbdc391 & ~ (0x134890a7d | ~ 0x387fe78)) + (0xdcbdc391 | ~ (0x134890a7d | ~ 0x387fe78)) < 0x62b344ae ? 1 : 0);  /* 0x10062e8bc */
    uint64_t v13_e8c4 = dispatch_table_101bdcf38[((0xdcbdc391 & ~ (0x134890a7d | ~ 0x387fe78)) + (0xdcbdc391 | ~ (0x134890a7d | ~ 0x387fe78)) < 0x62b344ae ? 1 : 0)];  /* 0x10062e8c4 */
    goto *(v13_e8c4);  /* unresolved indirect jump */  /* 0x10062e8cc */
    *(uint64_t *)(frame + 0x4f0) = ((0x868bd844 & ~ 0x569a2a94) << 0x1 - 0xd011f2d0 * 0x97fb494e > 0x4c411a33 ? 1 : 0);  /* 0x10062e92c */
    if (((0x868bd844 & ~ 0x569a2a94) << 0x1 - 0xd011f2d0 * 0x97fb494e > 0x4c411a33 ) goto L_10062e948;  /* 0x10062e93c */
    goto L_10062e940;  /* 0x10062e93c */
    _objc_release(a0);  /* 0x10062e944 */
    _objc_release(a0);  /* 0x10062e99c */
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x10062e9a0 */
    goto L_10062e7e8;  /* dispatch[0] */  /* 0x10062e9b0 */
    _objc_retain(a0);  /* 0x10062e9b8 */
    _objc_retain(a0);  /* 0x10062e9f0 */
    *(uint64_t *)(frame + 0x670) = ((0xd5c81411 / 0x3357524c) & 0x2a66668e + (0xd5c81411 / 0x3357524c) | 0x2a66668e != 0x3495e95b ? 1 : 0);  /* 0x10062e9f4 */
    uint64_t v8_e9fc = dispatch_table_101bdce08[((0xd5c81411 / 0x3357524c) & 0x2a66668e + (0xd5c81411 / 0x3357524c) | 0x2a66668e != 0x3495e95b ? 1 : 0)];  /* 0x10062e9fc */
    goto *(v8_e9fc);  /* unresolved indirect jump */  /* 0x10062ea08 */
    return 0x0;  /* 0x10062ea2c */
    *(uint64_t *)(frame + 0x6f0) = ((0xc205bcd2 & ~ (v8_e9fc ^ 0xc205bcd2)) + 0x488531a6 < 0x7bb027dc ? 1 : 0);  /* 0x10062ea74 */
    if (((0xc205bcd2 & ~ (v8_e9fc ^ 0xc205bcd2)) + 0x488531a6 < 0x7bb027dc ) goto L_10062ea30;  /* 0x10062ea84 */
    goto L_10062e704;  /* 0x10062ea84 */
    _objc_release(a0);  /* 0x10062ea8c */
    _objc_release(a0);  /* 0x10062ea94 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x10062ea9c */
    _objc_release(a0);  /* 0x10062eaec */
    _objc_release(a0);  /* 0x10062eaf4 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x10062eafc */
    *(uint64_t *)(frame + 0x940) = 0x0;  /* 0x10062eb00 */
    goto L_10062ea0c;  /* dispatch[0] */  /* 0x10062eb10 */
}

// ---- 0x10062eb14..0x10062f580 (667 insns) ----
uint64_t sub_10062eb14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t v10_f2b0;
    uint64_t v11_f554;
    uint64_t v12_f324;
    uint64_t v12_f548;
    uint64_t v14_f3b8;
    uint64_t v8_efd0;
    uint64_t v9_eb84;
    uint64_t v9_f2bc;
L_10062eb14:;
    *(uint64_t *)(frame + 0x2b4) = 0x101bdd138;  /* 0x10062eb44 */
    uint64_t v9_eb84 = (0xaacdb4ec & ~ 0x50453228) | (0x50453228 & ~ 0xaacdb4ec) ^ (0xaacdb4ec & ~ 0xc77d0a46) | (0xc77d0a46 & ~ 0xaacdb4ec) * 0xe13d9dae;  /* 0x10062eb84 */
    /* 0x10062eb94: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2b0) = ((v9_eb84 >> 0x1) >> 0x35 < 0x2590251b ? 1 : 0);  /* 0x10062ebac */
    *(uint64_t *)(frame + 0x2a4) = 0x101bdd148;  /* 0x10062ebbc */
    *(uint64_t *)(frame + 0x294) = 0x101a2a2e0;  /* 0x10062ebc8 */
    *(uint64_t *)(frame + 0x290) = 0x1501e;  /* 0x10062ebd8 */
    *(uint64_t *)(frame + 0x284) = 0x101bdd158;  /* 0x10062ebe4 */
    *(uint64_t *)(frame + 0x274) = 0x101bdd168;  /* 0x10062ebf0 */
    *(uint64_t *)(frame + 0x264) = 0x101a2a2e0;  /* 0x10062ebf4 */
    *(uint64_t *)(frame + 0x260) = 0x15021;  /* 0x10062ebfc */
    *(uint64_t *)(frame + 0x254) = 0x101bdd178;  /* 0x10062ec08 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x10062ec0c */
    *(uint64_t *)(frame + 0x240) = 0x15023;  /* 0x10062ec14 */
    *(uint64_t *)(frame + 0x234) = 0x101bdd188;  /* 0x10062ec20 */
    *(uint64_t *)(frame + 0x224) = 0x101bdd198;  /* 0x10062ec2c */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x10062ec30 */
    *(uint64_t *)(frame + 0x210) = 0x15026;  /* 0x10062ec38 */
    *(uint64_t *)(frame + 0x204) = 0x101bdd1a8;  /* 0x10062ec44 */
    *(uint64_t *)(frame + 0x1f4) = 0x101bdd1b8;  /* 0x10062ec50 */
    *(uint64_t *)(frame + 0x1e4) = 0x101bdd1c8;  /* 0x10062ec5c */
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x10062ec60 */
    *(uint64_t *)(frame + 0x1d0) = 0x1502b;  /* 0x10062ec68 */
    *(uint64_t *)(frame + 0x1c4) = 0x101bdd1d8;  /* 0x10062ec74 */
    *(uint64_t *)(frame + 0x1b4) = 0x101bdd1e8;  /* 0x10062ec80 */
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x10062ec84 */
    *(uint64_t *)(frame + 0x1a0) = 0x1502e;  /* 0x10062ec8c */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x10062ec98 */
    *(uint64_t *)(frame + 0x190) = 0x15030;  /* 0x10062eca0 */
    *(uint64_t *)(frame + 0x184) = 0x101bdd1f8;  /* 0x10062ecac */
    *(uint64_t *)(frame + 0x174) = 0x101bdd208;  /* 0x10062ecb8 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x10062ecbc */
    *(uint64_t *)(frame + 0x160) = 0x15033;  /* 0x10062ecc4 */
    *(uint64_t *)(frame + 0x154) = 0x101bdd218;  /* 0x10062ecd0 */
    *(uint64_t *)(frame + 0x144) = 0x101bdd228;  /* 0x10062ecdc */
    *(uint64_t *)(frame + 0x134) = 0x101bdd238;  /* 0x10062ece8 */
    *(uint64_t *)(frame + 0x124) = 0x101bdd248;  /* 0x10062ecf4 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x10062ecf8 */
    *(uint64_t *)(frame + 0x110) = 0x15039;  /* 0x10062ed00 */
    *(uint64_t *)(frame + 0x104) = 0x101bdd258;  /* 0x10062ed0c */
    *(uint64_t *)(frame + 0xf4) = 0x101bdd268;  /* 0x10062ed18 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x10062ed1c */
    *(uint64_t *)(frame + 0xe0) = 0x1503c;  /* 0x10062ed24 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x10062ed28 */
    *(uint64_t *)(frame + 0xd0) = 0x1503d;  /* 0x10062ed34 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x10062ed38 */
    *(uint64_t *)(frame + 0xc0) = 0x1503e;  /* 0x10062ed44 */
    *(uint64_t *)(frame + 0xb4) = 0x101bdd278;  /* 0x10062ed50 */
    *(uint64_t *)(frame + 0xa4) = 0x101bdd288;  /* 0x10062ed5c */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x10062ed60 */
    *(uint64_t *)(frame + 0x90) = 0x1501c;  /* 0x10062ed64 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10062ed68 */
    *(uint64_t *)(frame + 0x80) = 0x1501f;  /* 0x10062ed70 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x10062ed74 */
    *(uint64_t *)(frame + 0x70) = 0x15024;  /* 0x10062ed7c */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10062ed80 */
    *(uint64_t *)(frame + 0x60) = 0x15028;  /* 0x10062ed88 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10062ed8c */
    *(uint64_t *)(frame + 0x50) = 0x1502c;  /* 0x10062ed94 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10062ed98 */
    *(uint64_t *)(frame + 0x40) = 0x15031;  /* 0x10062eda0 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10062eda4 */
    *(uint64_t *)(frame + 0x30) = 0x15034;  /* 0x10062edac */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10062edb0 */
    *(uint64_t *)(frame + 0x20) = 0x15037;  /* 0x10062edb8 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10062edbc */
    *(uint64_t *)(frame + 0x10) = 0x1503a;  /* 0x10062edc4 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10062edc8 */
    *(uint64_t *)(frame + 0x0) = 0x1503f;  /* 0x10062edd4 */
    if (((v9_eb84 >> 0x1) >> 0x35 < 0x2590251b ) goto L_10062ede8;  /* 0x10062eddc */
    goto L_10062ede0;  /* 0x10062eddc */
    _objc_retain(a0);  /* 0x10062ede4 */
    _objc_retain(a0);  /* 0x10062ee38 */
    *(uint64_t *)(frame + 0x2a0) = ((0x254219e0673fdfbe | ~ 0x30eeb74) | 0xe6f73e2e < 0x5c9c9d ? 1 : 0);  /* 0x10062ee3c */
    if (((0x254219e0673fdfbe | ~ 0x30eeb74) | 0xe6f73e2e < 0x5c9c9d ) goto L_10062ede8;  /* 0x10062ee4c */
    goto L_10062ee50;  /* 0x10062ee4c */
    *(uint64_t *)(frame + 0x280) = 0;  /* 0x10062ee58 */
    goto *(0x8008e0b30062f284);  /* unresolved indirect jump */  /* 0x10062ee68 */
    return 0;  /* 0x10062ee84 */
    *(uint64_t *)(frame + 0x440) = ((0x28b2d5ae / 0x99d083c8) ^ 0x1621824 & 0x25e6d827 != 0xd3f460b8 ? 1 : 0);  /* 0x10062eed8 */
    if (((0x28b2d5ae / 0x99d083c8) ^ 0x1621824 & 0x25e6d827 != 0xd3f460b8 ) goto L_10062eef4;  /* 0x10062eee8 */
    goto L_10062eeec;  /* 0x10062eee8 */
    _objc_release(a0);  /* 0x10062eef0 */
    _objc_release(a0);  /* 0x10062ef40 */
    *(uint64_t *)(frame + 0x430) = 0x1;  /* 0x10062ef44 */
    goto L_10062ef58;  /* dispatch[1] */  /* 0x10062ef54 */
    uint64_t v8_efd0 = ((0x4c201638 | ~ (0x181880ff272377 & ~ 0xdd70cd3f)) madd (0x4c201638 & ~ (0x181880ff272377 & ~ 0xdd70cd3f)) != 0x811fae4e ? 1 : 0);  /* 0x10062efd0 */
    *(uint64_t *)(frame + 0x410) = v8_efd0;  /* 0x10062efd4 */
    *(uint64_t *)(frame + 0x400) = 0x0;  /* 0x10062f020 */
    goto L_10062f034;  /* dispatch[0] */  /* 0x10062f030 */
    __Unwind_Resume(0, a1, a2);  /* 0x10062f038 */
    *(uint64_t *)(frame + 0x250) = (a0 == 0x0 ? 1 : 0);  /* 0x10062f044 */
    if ((a0 == 0x0 ) goto L_10062f278;  /* 0x10062f054 */
    goto L_10062f058;  /* 0x10062f054 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x10062f0c8 */
    goto L_10062f51c;  /* dispatch[1] */  /* 0x10062f0d8 */
L_10062f0dc:;
    *(uint64_t *)(frame + 0x370) = 0x0;  /* 0x10062f148 */
    *(uint64_t *)(frame + 0x360) = 0x1;  /* 0x10062f188 */
    goto L_10062ee6c;  /* dispatch[1] */  /* 0x10062f198 */
    *(uint64_t *)(frame + 0x3c0) = 0x1;  /* 0x10062f1d4 */
    goto L_10062f1f8;  /* dispatch[1] */  /* 0x10062f1e4 */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), a0, a2);  /* 0x10062f1f4 */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), a0, a2);  /* 0x10062f258 */
    *(uint64_t *)(frame + 0x3b0) = 0x0;  /* 0x10062f25c */
    goto L_10062f278;  /* dispatch[0] */  /* 0x10062f26c */
    /* indirect call through 0x84ea7947 */  /* 0x10062f274 */
    _objc_release(a0);  /* 0x10062f27c */
    goto L_10062f0dc;  /* 0x10062f280 */
L_10062f284:;
    uint64_t v10_f2b0 = (0x348e4975 / 0x75e48ef6) + 0xb05ba380 | ~ dispatch_table_101bdd268[0x0] * (0x348e4975 / 0x75e48ef6) + 0xb05ba380 & ~ dispatch_table_101bdd268[0x0];  /* 0x10062f2b0 */
    uint64_t v9_f2bc = (0x348e4975 / 0x75e48ef6) + 0xb05ba380 | dispatch_table_101bdd268[0x0] madd (0x348e4975 / 0x75e48ef6) + 0xb05ba380 & dispatch_table_101bdd268[0x0];  /* 0x10062f2bc */
    *(uint64_t *)(frame + 0x270) = ((v9_f2bc + 0xae345398) > 0x687f40d3 ? 1 : 0);  /* 0x10062f2dc */
    if (((v9_f2bc + 0xae345398) > 0x687f40d3 ) goto L_10062f03c;  /* 0x10062f2ec */
    goto L_10062f284;  /* 0x10062f2ec */
    uint64_t v12_f324 = (0xaff7bdff & ~ 0x101bdd168 - 0x25e422a96) + 0xbf00c88f | ~ (0x348e4975 / 0x75e48ef6) + 0xb05ba380 & dispatch_table_101bdd268[0x0];  /* 0x10062f324 */
    *(uint64_t *)(frame + 0x470) = (v12_f324 != 0xfc63b91a ? 1 : 0);  /* 0x10062f338 */
    if ((v12_f324 != 0xfc63b91a ) goto L_10062f270;  /* 0x10062f348 */
    goto L_10062f2f0;  /* 0x10062f348 */
    [0 isMainThread:a2];  /* 0x10062f354 */
    *(uint64_t *)(frame + 0x200) = 0;  /* 0x10062f368 */
    /* 0x10062f3b4: umull x14, w14, w12 */
    uint64_t v14_f3b8 = (0xffffffff5051eb98 & ~ 0xffffffffa892fc86) | 0xcb22ceb madd (0xffffffff5051eb98 & ~ 0xffffffffa892fc86) & 0xcb22ceb >> 0x3d;  /* 0x10062f3b8 */
    *(uint64_t *)(frame + 0x4b0) = (v14_f3b8 > 0x2cd41f93 ? 1 : 0);  /* 0x10062f3c4 */
    if ((v14_f3b8 > 0x2cd41f93 ) goto L_10062f384;  /* 0x10062f3d4 */
    goto L_10062f3d8;  /* 0x10062f3d4 */
    *(uint64_t *)(frame + 0x4a0) = 0;  /* 0x10062f3d8 */
    goto *(dispatch_101bdd1c8[0]);  /* table 101bdd1c8, 64 entries; first: 0x10062f3ec, 0x10062f498, 0x10062f2f0, 0x10062f2f0, 0x10062f2f0, 0x10062f270 ... */  /* 0x10062f3e8 */
    *(uint64_t *)(frame + 0x3f0) = ((0xd6c5a7bc | ~ 0x5bfb9959) != 0x650277cd ? 1 : 0);  /* 0x10062f43c */
    *(uint64_t *)(frame + 0x3e0) = 0x0;  /* 0x10062f484 */
    goto L_10062f458;  /* dispatch[0] */  /* 0x10062f494 */
    *(uint64_t *)(frame + 0x480) = 0x0;  /* 0x10062f508 */
    goto L_10062f2f0;  /* dispatch[0] */  /* 0x10062f518 */
    uint64_t v12_f548 = (0xf758c926 | ~ 0x8e5e3b89) | ~ (*(uint64_t *)(a0 + 0x10)) | ~ a0 * (0xf758c926 | ~ 0x8e5e3b89) | ~ (*(uint64_t *)(a0 + 0x10)) & ~ a0;  /* 0x10062f548 */
    uint64_t v11_f554 = (a0 | ~ (0xf758c926 | ~ 0x8e5e3b89) | ~ (*(uint64_t *)(a0 + 0x10))) madd (a0 & ~ (0xf758c926 | ~ 0x8e5e3b89) | ~ (*(uint64_t *)(a0 + 0x10)));  /* 0x10062f554 */
    *(uint64_t *)(frame + 0x220) = ((v11_f554 - 0xfc5a0918) < 0xfec65ca6 ? 1 : 0);  /* 0x10062f56c */
    if (((v11_f554 - 0xfc5a0918) < 0xfec65ca6 ) goto L_10062f34c;  /* 0x10062f57c */
    goto L_10062f51c;  /* 0x10062f57c */
}

// ---- 0x10062f580..0x1006300cc (723 insns) ----
uint64_t sub_10062f580(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x370];
    uint64_t t_58;
    uint64_t t_ac;
    uint64_t v10_fd5c;
    uint64_t v11_fc38;
    uint64_t v12_f944;
    uint64_t v14_ffac;
    uint64_t v16_fb04;
    uint64_t v16_fb24;
    uint64_t v17_fb18;
    uint64_t v8_4;
    uint64_t v8_88;
    uint64_t v8_f614;
    uint64_t v8_f8e0;
L_10062f580:;
    *(uint64_t *)(frame + 0x264) = 0x101bdd298;  /* 0x10062f5b0 */
    /* 0x10062f5f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x260) = ((0x84a0ebe1 & ~ 0x2c116206) | 0xec479f4b & ~ (0x84a0ebe1 & ~ 0x2c116206) & ~ 0x13b860b4 >> 0x3e > 0xd0502c3c ? 1 : 0);  /* 0x10062f610 */
    uint64_t v8_f614 = dispatch_table_101bdd298[((0x84a0ebe1 & ~ 0x2c116206) | 0xec479f4b & ~ (0x84a0ebe1 & ~ 0x2c116206) & ~ 0x13b860b4 >> 0x3e > 0xd0502c3c ? 1 : 0)];  /* 0x10062f614 */
    *(uint64_t *)(frame + 0x254) = 0x101bdd2a8;  /* 0x10062f628 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x10062f62c */
    *(uint64_t *)(frame + 0x240) = 0x1504d;  /* 0x10062f644 */
    *(uint64_t *)(frame + 0x234) = 0x101bdd2b8;  /* 0x10062f648 */
    *(uint64_t *)(frame + 0x224) = 0x101bdd2c8;  /* 0x10062f654 */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x10062f658 */
    *(uint64_t *)(frame + 0x210) = 0x15050;  /* 0x10062f660 */
    *(uint64_t *)(frame + 0x204) = 0x101bdd2d8;  /* 0x10062f674 */
    *(uint64_t *)(frame + 0x1f4) = 0x101bdd2e8;  /* 0x10062f678 */
    *(uint64_t *)(frame + 0x1e4) = 0x101bdd2f8;  /* 0x10062f68c */
    *(uint64_t *)(frame + 0x1d4) = 0x101bdd308;  /* 0x10062f690 */
    *(uint64_t *)(frame + 0x1c4) = 0x101bdd318;  /* 0x10062f69c */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x10062f6a0 */
    *(uint64_t *)(frame + 0x1b0) = 0x15056;  /* 0x10062f6a8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101bdd328;  /* 0x10062f6bc */
    *(uint64_t *)(frame + 0x194) = 0x101bdd338;  /* 0x10062f6c0 */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x10062f6c4 */
    *(uint64_t *)(frame + 0x180) = 0x15059;  /* 0x10062f6d4 */
    *(uint64_t *)(frame + 0x174) = 0x101bdd348;  /* 0x10062f6d8 */
    *(uint64_t *)(frame + 0x164) = 0x101bdd358;  /* 0x10062f6e4 */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x10062f6e8 */
    *(uint64_t *)(frame + 0x150) = 0x1505d;  /* 0x10062f6f0 */
    *(uint64_t *)(frame + 0x144) = 0x101bdd368;  /* 0x10062f704 */
    *(uint64_t *)(frame + 0x134) = 0x101bdd378;  /* 0x10062f708 */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x10062f71c */
    *(uint64_t *)(frame + 0x120) = 0x15067;  /* 0x10062f724 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x10062f728 */
    *(uint64_t *)(frame + 0x110) = 0x15061;  /* 0x10062f730 */
    *(uint64_t *)(frame + 0x104) = 0x101bdd388;  /* 0x10062f73c */
    *(uint64_t *)(frame + 0xf4) = 0x101bdd398;  /* 0x10062f748 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x10062f74c */
    *(uint64_t *)(frame + 0xe0) = 0x15064;  /* 0x10062f754 */
    *(uint64_t *)(frame + 0xd4) = 0x101bdd3a8;  /* 0x10062f760 */
    *(uint64_t *)(frame + 0xc4) = 0x101bdd3b8;  /* 0x10062f76c */
    *(uint64_t *)(frame + 0xb4) = 0x101bdd3c8;  /* 0x10062f778 */
    *(uint64_t *)(frame + 0xa4) = 0x101bdd3d8;  /* 0x10062f784 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x10062f788 */
    *(uint64_t *)(frame + 0x90) = 0x1504b;  /* 0x10062f78c */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10062f790 */
    *(uint64_t *)(frame + 0x80) = 0x1504e;  /* 0x10062f798 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x10062f79c */
    *(uint64_t *)(frame + 0x70) = 0x15051;  /* 0x10062f7a4 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10062f7a8 */
    *(uint64_t *)(frame + 0x60) = 0x15054;  /* 0x10062f7b0 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10062f7b4 */
    *(uint64_t *)(frame + 0x50) = 0x15057;  /* 0x10062f7bc */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10062f7c0 */
    *(uint64_t *)(frame + 0x40) = 0x1505a;  /* 0x10062f7c8 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10062f7cc */
    *(uint64_t *)(frame + 0x30) = 0x1505e;  /* 0x10062f7d4 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10062f7d8 */
    *(uint64_t *)(frame + 0x20) = 0x15062;  /* 0x10062f7e0 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10062f7e4 */
    *(uint64_t *)(frame + 0x10) = 0x15065;  /* 0x10062f7ec */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10062f7f0 */
    *(uint64_t *)(frame + 0x0) = 0x15068;  /* 0x10062f7f8 */
    goto *(v8_f614);  /* unresolved indirect jump */  /* 0x10062f800 */
    *(uint64_t *)(frame + 0x250) = ((0xf6a023e4 | ~ 0x7b2388dd) & 0xffa3abfd < 0x2f8574e8 ? 1 : 0);  /* 0x10062f860 */
    if (((0xf6a023e4 | ~ 0x7b2388dd) & 0xffa3abfd < 0x2f8574e8 ) goto L_10062f804;  /* 0x10062f870 */
    goto L_10062f874;  /* 0x10062f870 */
    uint64_t v8_f8e0 = ((0x98e88807 | (0x81fde252 & ~ 0xfce9f8d7)) ^ 0xe0aa44c0 | ~ (0x98ee8e2f | ~ 0x18033407) & 0xe9aa64e6 == 0xced76675 ? 1 : 0);  /* 0x10062f8e0 */
    *(uint64_t *)(frame + 0x230) = v8_f8e0;  /* 0x10062f8e4 */
    goto *(dispatch_101bdd2b8[v8_f8e0]);  /* table 101bdd2b8, 64 entries; first: 0x10062fc4c, 0x10062fc4c, 0x10062fcc0, 0x10062fc4c, 0x10062fd80, 0x10062fd80 ... */  /* 0x10062f8f4 */
    uint64_t v12_f944 = (0xc806fb66 & ~ 0x920800a2) | (0x920800a2 & ~ 0xc806fb66) ^ (0xc806fb66 & ~ 0xff765de5) | (0xff765de5 & ~ 0xc806fb66) | ~ (0x920800a2 | ~ 0xff765de5);  /* 0x10062f944 */
    /* 0x10062f95c: umull x13, w12, w13 */
    *(uint64_t *)(frame + 0x170) = ((0x17b & (v12_f944 + 0x78975ea3) - 0x0 + 0x0) == 0x7e361287 ? 1 : 0);  /* 0x10062f984 */
    if (((0x17b & (v12_f944 + 0x78975ea3) - 0x0 + 0x0) == 0x7e361287 ) goto L_10062f998;  /* 0x10062f994 */
    goto L_10062f998;  /* 0x10062f994 */
    /* 0x10062f9bc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x10062f9fc */
    goto L_10062fa10;  /* dispatch[1] */  /* 0x10062fa0c */
    /* indirect call through 0x101bdd2b8 */  /* 0x10062fa20 */
    _objc_release(x20);  /* 0x10062fa28 */
    /* 0x10062fa9c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x10062fac0 */
    uint64_t v16_fb04 = (0x6a12fbf4 & ~ (0x41d2480c | ~ 0x65be2395) - 0xbc1a978d + 0x173af105e) | (0x41d2480c | ~ 0x65be2395) - 0xbc1a978d + 0x173af105e & ~ 0x6a12fbf4;  /* 0x10062fb04 */
    uint64_t v17_fb18 = (v16_fb04 ^ (0x6a12fbf4 & ~ 0x6f511ed2) | (0x6f511ed2 & ~ 0x6a12fbf4)) & ~ 0x3ca6916f * (0x3ca6916f & ~ (v16_fb04 ^ (0x6a12fbf4 & ~ 0x6f511ed2) | (0x6f511ed2 & ~ 0x6a12fbf4)));  /* 0x10062fb18 */
    uint64_t v16_fb24 = (v16_fb04 ^ (0x6a12fbf4 & ~ 0x6f511ed2) | (0x6f511ed2 & ~ 0x6a12fbf4)) | 0x3ca6916f madd (v16_fb04 ^ (0x6a12fbf4 & ~ 0x6f511ed2) | (0x6f511ed2 & ~ 0x6a12fbf4)) & 0x3ca6916f;  /* 0x10062fb24 */
    *(uint64_t *)(frame + 0x130) = (v16_fb24 != 0xe1899331 ? 1 : 0);  /* 0x10062fb30 */
    if ((v16_fb24 != 0xe1899331 ) goto L_10062fe84;  /* 0x10062fb40 */
    goto L_10062fad8;  /* 0x10062fb40 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x10062fba8 */
    goto L_10062ffd8;  /* dispatch[1] */  /* 0x10062fbb8 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x10062fbd0 */
    goto *(0x80080c7f0062fbe4);  /* unresolved indirect jump */  /* 0x10062fbe0 */
    *(uint64_t *)(frame + 0x190) = ((0x5d9463c0 & ~ 0x5fecbdb3) | (0x5fecbdb3 & ~ 0x5d9463c0) + 0xbea35c77 & 0x2d236a5e < 0x135917f7 ? 1 : 0);  /* 0x10062fc30 */
    uint64_t v11_fc38 = dispatch_table_101bdd338[((0x5d9463c0 & ~ 0x5fecbdb3) | (0x5fecbdb3 & ~ 0x5d9463c0) + 0xbea35c77 & 0x2d236a5e < 0x135917f7 ? 1 : 0)];  /* 0x10062fc38 */
    goto *(v11_fc38);  /* unresolved indirect jump */  /* 0x10062fc40 */
    __Unwind_Resume(dispatch_table_101bdd378[(v16_fb24 != 0xe1899331 ? 1 : 0)], 0x6f511ed2 & ~ 0x6a12fbf4, x20);  /* 0x10062fc48 */
    /* 0x10062fc7c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x10062fcac */
    goto L_10062fcc0;  /* dispatch[0] */  /* 0x10062fcbc */
    uint64_t v10_fd5c = ((0x804a0000 | (0x5b269102 & ~ 0xe14a01a0)) ^ 0x85081812 | ~ (0x9eff4e5c | ~ 0x46a47817) | 0x3af6e5ed != 0x49d00d91 ? 1 : 0);  /* 0x10062fd5c */
    *(uint64_t *)(frame + 0x200) = v10_fd5c;  /* 0x10062fd60 */
    *(uint64_t *)(frame + 0x1f0) = ((0xfaa95fb0 & ~ (0x1bb5035b2 & ~ 0x9c46a49b)) > 0xbe932b8a ? 1 : 0);  /* 0x10062fda8 */
    if (((0xfaa95fb0 & ~ (0x1bb5035b2 & ~ 0x9c46a49b)) > 0xbe932b8a ) goto L_10062fd80;  /* 0x10062fdb8 */
    goto L_10062fdbc;  /* 0x10062fdb8 */
    *(uint64_t *)(frame + 0x1e0) = ((dispatch_table_101bdd378[(v16_fb24 != 0xe1899331 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x10062fdc4 */
    if (((dispatch_table_101bdd378[(v16_fb24 != 0xe1899331 ? 1 : 0)]) == 0x0 ) goto L_10062fe84;  /* 0x10062fdd4 */
    goto L_10062fdd8;  /* 0x10062fdd4 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x10062fe68 */
    goto L_100630064;  /* dispatch[1] */  /* 0x10062fe80 */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x10062fe8c */
    /* 0x10062fec0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xa0) = ((0x51a4091f / 0x90db288a) * 0xfb27cd6e >> 0x3b * 0x401f2cbd != 0xafd46ef4 ? 1 : 0);  /* 0x10062fed4 */
    if (((0x51a4091f / 0x90db288a) * 0xfb27cd6e >> 0x3b * 0x401f2cbd != 0xafd46ef4 ) goto L_10062fee8;  /* 0x10062fee4 */
    goto L_10062feb0;  /* 0x10062fee4 */
    return 0;  /* 0x10062ff04 */
    *(uint64_t *)(frame + 0x340) = ((0x12c11f1aa | ~ 0x11f7a379) < 0xfffc1a5c ? 1 : 0);  /* 0x10062ff6c */
    uint64_t v14_ffac = (0x4814fae3 | ~ 0x10002822 + 0x10002822) + 0x1 + (0x4814fae3 | ~ 0x10002822 + 0x10002822) + 0x1 ^ 0x12cc7ce2 - (0x4814fae3 | ~ 0x10002822 + 0x10002822) + 0x1 & ~ 0x12cc7ce2;  /* 0x10062ffac */
    *(uint64_t *)(frame + 0x330) = ((v14_ffac ^ 0x4a3e144d) < 0x5911889d ? 1 : 0);  /* 0x10062ffbc */
    if (((v14_ffac ^ 0x4a3e144d) < 0x5911889d ) goto L_10062fc44;  /* 0x10062ffcc */
    goto L_10062ff88;  /* 0x10062ffcc */
    _objc_release(dispatch_table_101bdd378[(v16_fb24 != 0xe1899331 ? 1 : 0)]);  /* 0x10062ffd4 */
    uint64_t v8_4 = (0x21282550 | ~ (0xa52da55a | ~ 0x21ba67f1)) & ~ 0xcdc1f486 << 0x1 - (0x21282550 | ~ (0xa52da55a | ~ 0x21ba67f1)) ^ 0xcdc1f486;  /* 0x100630004 */
    _objc_release(dispatch_table_101bdd378[(v16_fb24 != 0xe1899331 ? 1 : 0)]);  /* 0x100630034 */
    *(uint64_t *)(frame + 0x360) = ((v8_4 madd 0xe04a5d46) + 0xf8ab875b != 0x4b446f28 ? 1 : 0);  /* 0x100630038 */
    if (((v8_4 madd 0xe04a5d46) + 0xf8ab875b != 0x4b446f28 ) goto L_10062ff08;  /* 0x100630048 */
    goto L_10062ffd0;  /* 0x100630048 */
    uint64_t t_58 = sub_1001b04a0(((v8_4 madd 0xe04a5d46) + 0xf8ab875b != 0x4b446f28 ? 1 : 0) + 0x4119, 0x81, x20, 0x0, a4, a5);  /* 0x100630058 */
    _objc_retainAutoreleasedReturnValue(t_58);  /* 0x100630060 */
    uint64_t v8_88 = (0xcdc1f486 & ~ (0x3c339d78 / 0xa925fe0f)) | (0x3c339d78 / 0xa925fe0f) & ~ 0xcdc1f486 & ~ (0xaa13b38c ^ (0xcdc1f486 & ~ (0x3c339d78 / 0xa925fe0f)) | (0x3c339d78 / 0xa925fe0f) & ~ 0xcdc1f486);  /* 0x100630088 */
    uint64_t t_ac = sub_1001b04a0(((v8_4 madd 0xe04a5d46) + 0xf8ab875b != 0x4b446f28 ? 1 : 0) + 0x4119, 0x81, x20, 0x0, a4, a5);  /* 0x1006300ac */
    _objc_retainAutoreleasedReturnValue(t_ac);  /* 0x1006300b4 */
    *(uint64_t *)(frame + 0x1c0) = ((v8_88 | 0x4e97d3cf) > 0x28a6fd1b ? 1 : 0);  /* 0x1006300b8 */
    if (((v8_88 | 0x4e97d3cf) > 0x28a6fd1b ) goto L_10062fbbc;  /* 0x1006300c8 */
    goto L_10063004c;  /* 0x1006300c8 */
}
