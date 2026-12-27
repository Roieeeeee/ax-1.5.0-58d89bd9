// C / non-method helpers around 0x101460000 (5 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10146eb4c..0x10146ed74 (138 insns) ----
uint64_t sub_10146eb4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_eb8c;
    uint64_t t_eb98;
    uint64_t t_ec60;
    uint64_t v14_ed18;
    uint64_t v14_ed50;
L_10146eb4c:;
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x10146eb80 */
    *(uint64_t *)(frame + 0x80) = 0x1272;  /* 0x10146eb88 */
    uint64_t t_eb8c = (uint64_t)_CFAbsoluteTimeGetCurrent(a0, a1, a2);  /* 0x10146eb8c */
    uint64_t t_eb98 = sub_1015d9650(a2, a3, a2, a3, a4, a5);  /* 0x10146eb98 */
    *(uint64_t *)(frame + 0x74) = 0x101fce318;  /* 0x10146eba4 */
    *(uint64_t *)(frame + 0x64) = 0x101fce328;  /* 0x10146ebb0 */
    *(uint64_t *)(frame + 0x54) = 0x101fce338;  /* 0x10146ebbc */
    *(uint64_t *)(frame + 0x40) = 0x1277;  /* 0x10146ebc8 */
    *(uint64_t *)(frame + 0x30) = 0x1277;  /* 0x10146ebd0 */
    *(uint64_t *)(frame + 0x24) = 0x101fce348;  /* 0x10146ebdc */
    *(uint64_t *)(frame + 0x14) = 0x101fce358;  /* 0x10146ebe8 */
    *(uint64_t *)(frame + 0x0) = 0x1278;  /* 0x10146ebf4 */
    *(uint64_t *)(frame + 0x70) = (t_eb98 < 0x2 ? 1 : 0);  /* 0x10146ec00 */
    if ((t_eb98 < 0x2 ) goto L_10146ec3c;  /* 0x10146ec10 */
    goto L_10146ec14;  /* 0x10146ec10 */
    *(uint64_t *)(frame + 0x60) = (t_eb98 == 0x2 ? 1 : 0);  /* 0x10146ec1c */
    if ((t_eb98 == 0x2 ) goto L_10146ec30;  /* 0x10146ec2c */
    goto L_10146ec64;  /* 0x10146ec2c */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0);  /* 0x10146ec34 */
    goto L_10146ec64;  /* 0x10146ec38 */
L_10146ec3c:;
    *(uint64_t *)(frame + 0x50) = (t_eb98 == 0x0 ? 1 : 0);  /* 0x10146ec44 */
    if ((t_eb98 == 0x0 ) goto L_10146ec58;  /* 0x10146ec54 */
    goto L_10146ec64;  /* 0x10146ec54 */
    uint64_t t_ec60 = sub_10148ea64(a0, a1, a2, a3, a4, a5);  /* 0x10146ec60 */
L_10146ec64:;
    /* 0x10146ecc0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x20) = ((0x96db24d7 & ~ 0x21b24492) - (0x21b24492 & ~ 0x96db24d7) & 0xd384d3f5 >> 0x38 == 0x7bbf2f87 ? 1 : 0);  /* 0x10146ecd8 */
    uint64_t v14_ed18 = (0x56dbf7af & ~ (0x5083330f & ~ 0x16d8c7a2)) + (0x2e1f2894 & ~ (0x56dbf7af & ~ (0x5083330f & ~ 0x16d8c7a2)) ^ 0x2e1f2894 - 0x2e1f2894);  /* 0x10146ed18 */
    /* 0x10146ed20: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x10) = ((v14_ed18 >> 0x1) >> 0x3d | 0xe3da0989 madd (v14_ed18 >> 0x1) >> 0x3d & 0xe3da0989 > 0xff0c8b33 ? 1 : 0);  /* 0x10146ed48 */
    uint64_t v14_ed50 = dispatch_table_101fce358[((v14_ed18 >> 0x1) >> 0x3d | 0xe3da0989 madd (v14_ed18 >> 0x1) >> 0x3d & 0xe3da0989 > 0xff0c8b33 ? 1 : 0)];  /* 0x10146ed50 */
    goto *(v14_ed50);  /* unresolved indirect jump */  /* 0x10146ed58 */
    return t_ec60;  /* 0x10146ed70 */
}

// ---- 0x10146ed74..0x10146f2c4 (340 insns) ----
uint64_t sub_10146ed74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_f1c0;
    uint64_t t_f1cc;
    uint64_t t_f220;
    uint64_t t_f22c;
    uint64_t t_f24c;
    uint64_t t_f2ac;
    uint64_t v14_f1a0;
    uint64_t v8_f070;
    uint64_t v8_f284;
    uint64_t v9_edf0;
L_10146ed74:;
    *(uint64_t *)(frame + 0x114) = 0x101fce368;  /* 0x10146edb4 */
    uint64_t v9_edf0 = (0xfb12b6bd | ~ 0xff5b73ff + 0xff5b73ff) + 0x1 + 0x5c74bfee - (0xfb12b6bd | ~ 0xff5b73ff + 0xff5b73ff) + 0x1 & 0x5c74bfee;  /* 0x10146edf0 */
    *(uint64_t *)(frame + 0x110) = ((v9_edf0 | 0xb02026b) > 0xd46f54c4 ? 1 : 0);  /* 0x10146ee10 */
    *(uint64_t *)(frame + 0x104) = 0x101fce378;  /* 0x10146ee20 */
    *(uint64_t *)(frame + 0xf4) = 0x101fb7d20;  /* 0x10146ee2c */
    *(uint64_t *)(frame + 0xf0) = 0x127d;  /* 0x10146ee34 */
    *(uint64_t *)(frame + 0xe4) = 0x101fce388;  /* 0x10146ee48 */
    *(uint64_t *)(frame + 0xd4) = 0x101fce398;  /* 0x10146ee4c */
    *(uint64_t *)(frame + 0xc4) = 0x101fce3a8;  /* 0x10146ee60 */
    *(uint64_t *)(frame + 0xb4) = 0x101fce3b8;  /* 0x10146ee64 */
    *(uint64_t *)(frame + 0xa4) = 0x101fce3c8;  /* 0x10146ee70 */
    *(uint64_t *)(frame + 0x94) = 0x101fb7d20;  /* 0x10146ee74 */
    *(uint64_t *)(frame + 0x90) = 0x1286;  /* 0x10146ee7c */
    *(uint64_t *)(frame + 0x84) = 0x101fce3d8;  /* 0x10146ee90 */
    *(uint64_t *)(frame + 0x74) = 0x101fce3e8;  /* 0x10146ee94 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x10146ee98 */
    *(uint64_t *)(frame + 0x60) = 0x1286;  /* 0x10146ee9c */
    *(uint64_t *)(frame + 0x54) = 0x101fce3f8;  /* 0x10146eea8 */
    *(uint64_t *)(frame + 0x44) = 0x101fce408;  /* 0x10146eeb4 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x10146eeb8 */
    *(uint64_t *)(frame + 0x30) = 0x127b;  /* 0x10146eec0 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10146eec4 */
    *(uint64_t *)(frame + 0x20) = 0x1281;  /* 0x10146eecc */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10146eee0 */
    *(uint64_t *)(frame + 0x10) = 0x1284;  /* 0x10146eee8 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10146eeec */
    *(uint64_t *)(frame + 0x0) = 0x1287;  /* 0x10146eef4 */
    if (((v9_edf0 | 0xb02026b) > 0xd46f54c4 ) goto L_10146f1c0;  /* 0x10146eefc */
    goto L_10146f1d0;  /* 0x10146eefc */
    *(uint64_t *)(frame + 0xd0) = (a0 == 0x2 ? 1 : 0);  /* 0x10146ef08 */
    if ((a0 == 0x2 ) goto L_10146ef1c;  /* 0x10146ef18 */
    goto L_10146f0e0;  /* 0x10146ef18 */
    /* 0x10146ef40: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x10146ef70 */
    goto L_10146ef84;  /* dispatch[1] */  /* 0x10146ef80 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0);  /* 0x10146ef88 */
    /* 0x10146efc0: umull x9, w9, w10 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0);  /* 0x10146efdc */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x10146efe0 */
    goto L_10146f0e0;  /* dispatch[0] */  /* 0x10146eff0 */
    return a0;  /* 0x10146f010 */
    /* 0x10146f058: umull x8, w8, w9 */
    uint64_t v8_f070 = (0x3f27bf5e & ~ (0x3e26be4e & ~ 0x1050b5a)) >> 0x3 >> 0x38 & 0x1 + (0x3f27bf5e & ~ (0x3e26be4e & ~ 0x1050b5a)) >> 0x3 >> 0x38 | 0x9fb37a41;  /* 0x10146f070 */
    *(uint64_t *)(frame + 0x230) = ((v8_f070 | ~ 0xf42bec0d) < 0xcc9eb329 ? 1 : 0);  /* 0x10146f094 */
    if (((v8_f070 | ~ 0xf42bec0d) < 0xcc9eb329 ) goto L_10146f250;  /* 0x10146f0a4 */
    goto L_10146f244;  /* 0x10146f0a4 */
    *(uint64_t *)(frame + 0xc0) = (a0 == 0x0 ? 1 : 0);  /* 0x10146f0b0 */
    if ((a0 == 0x0 ) goto L_10146f014;  /* 0x10146f0c0 */
    goto L_10146f0e0;  /* 0x10146f0c0 */
    *(uint64_t *)(frame + 0xe0) = (a0 < 0x2 ? 1 : 0);  /* 0x10146f0cc */
    if ((a0 < 0x2 ) goto L_10146f0a8;  /* 0x10146f0dc */
    goto L_10146ef00;  /* 0x10146f0dc */
    /* 0x10146f114: umull x11, w11, w12 */
    /* 0x10146f134: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x10146f14c */
    uint64_t v14_f1a0 = (0x4da05d30 | ~ 0x25779028ffd7fb + 0x25779028ffd7fb) + 0x1 | 0x257ad379 & ~ (0x4da05d30 | ~ 0x25779028ffd7fb + 0x25779028ffd7fb) + 0x1 ^ 0x257ad379;  /* 0x10146f1a0 */
    *(uint64_t *)(frame + 0x1c0) = (v14_f1a0 != 0xc087f538 ? 1 : 0);  /* 0x10146f1ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + (v14_f1a0 != 0xc087f538 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10146f1bc */
    uint64_t t_f1c0 = (uint64_t)_CFAbsoluteTimeGetCurrent(a0, a1, a2);  /* 0x10146f1c0 */
    uint64_t t_f1cc = sub_1015d9650(0x300a935f, 0xf1cfa7e7, a2, a3, a4, a5);  /* 0x10146f1cc */
    uint64_t t_f220 = (uint64_t)_CFAbsoluteTimeGetCurrent(t_f1cc, 0xf1cfa7e7, a2);  /* 0x10146f220 */
    uint64_t t_f22c = sub_1015d9650(0x300a935f, 0xf1cfa7e7, a2, a3, a4, a5);  /* 0x10146f22c */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x10146f230 */
    goto L_10146f0c4;  /* dispatch[1] */  /* 0x10146f240 */
    uint64_t t_f24c = sub_10148ed1c(a0, a1, a2, a3, a4, a5);  /* 0x10146f24c */
    uint64_t v8_f284 = (0xb8a45f96 & ~ 0x1445a5c2) | ~ (0xb8a45f96 | ~ 0x1445a5c2) + 0x300a935f - 0x259df251 - 0x300a935f & ~ (0xf1cfa7e7 ^ (0xb8a45f96 & ~ 0x1445a5c2) | ~ (0xb8a45f96 | ~ 0x1445a5c2) + 0x300a935f - 0x259df251 - 0x300a935f);  /* 0x10146f284 */
    uint64_t t_f2ac = sub_10148ed1c(a0, a1, a2, a3, a4, a5);  /* 0x10146f2ac */
    *(uint64_t *)(frame + 0x220) = ((v8_f284 * 0xab76b81a) == 0x55f47cbf ? 1 : 0);  /* 0x10146f2b0 */
    if (((v8_f284 * 0xab76b81a) == 0x55f47cbf ) goto L_10146f244;  /* 0x10146f2c0 */
    goto L_10146f0e0;  /* 0x10146f2c0 */
}

// ---- 0x10146f2c4..0x10146f5e8 (201 insns) ----
uint64_t sub_10146f2c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_f490;
    uint64_t t_f504;
    uint64_t v14_f5dc;
L_10146f2c4:;
    /* 0x10146f2f4: fmov s8, s1 */
    /* 0x10146f2f8: fmov s9, s0 */
    *(uint64_t *)(frame + 0x84) = 0x101fce418;  /* 0x10146f308 */
    *(uint64_t *)(frame + 0x80) = (x23 == 0x0 ? 1 : 0);  /* 0x10146f324 */
    *(uint64_t *)(frame + 0x74) = 0x101fce428;  /* 0x10146f328 */
    *(uint64_t *)(frame + 0x64) = 0x101fce438;  /* 0x10146f33c */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x10146f340 */
    *(uint64_t *)(frame + 0x50) = 0x1291;  /* 0x10146f348 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x10146f34c */
    *(uint64_t *)(frame + 0x40) = 0x1291;  /* 0x10146f350 */
    *(uint64_t *)(frame + 0x34) = 0x101fce448;  /* 0x10146f35c */
    *(uint64_t *)(frame + 0x24) = 0x101fce458;  /* 0x10146f368 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10146f36c */
    *(uint64_t *)(frame + 0x10) = 0x128e;  /* 0x10146f374 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10146f378 */
    *(uint64_t *)(frame + 0x0) = 0x1292;  /* 0x10146f380 */
    if ((x23 == 0x0 ) goto L_10146f410;  /* 0x10146f388 */
    goto L_10146f38c;  /* 0x10146f388 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10146f3fc */
    goto L_10146f494;  /* dispatch[1] */  /* 0x10146f40c */
    /* 0x10146f418: fcvt d0, s1 */
    /* 0x10146f420: fsub s2, s2, s1 */
    /* 0x10146f424: fcvt d1, s3 */
    /* 0x10146f428: fcvt d2, s2 */
    /* 0x10146f42c: fsub s3, s4, s3 */
    /* 0x10146f430: fcvt d3, s3 */
    /* 0x10146f434: fcvt d4, s9 */
    /* 0x10146f438: fcvt d5, s8 */
    [*(uint64_t *)(a0 + 0x8) addRect:a3 color:a4 rounding:a4 flags:a5 thickness:a6];  /* 0x10146f44c */
    goto L_10146f51c;  /* 0x10146f450 */
L_10146f454:;
    return 0;  /* 0x10146f470 */
    /* 0x10146f484: fmov s0, s9 */
    /* 0x10146f48c: fmov s1, s8 */
    uint64_t t_f490 = sub_100c53ed0(x23, a1, a2, a3, a4, a5);  /* 0x10146f490 */
    /* 0x10146f4f8: fmov s0, s9 */
    /* 0x10146f500: fmov s1, s8 */
    uint64_t t_f504 = sub_100c53ed0(x23, a1, a2, a3, a4, a5);  /* 0x10146f504 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x10146f508 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x1));  /* unresolved indirect jump */  /* 0x10146f518 */
L_10146f51c:;
    /* 0x10146f568: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x120) = ((0xfab75d29 >> (*(uint32_t *)(a2))) < 0x1d820000 ? 1 : 0);  /* 0x10146f580 */
    /* 0x10146f5c0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x110) = ((0xa0a3bdf2 / 0x30a9c404) | 0xed4e0000 >> (*(uint32_t *)(a2)) >> (*(uint32_t *)(a2)) + 0xddde0000 > 0xbdd60000 ? 1 : 0);  /* 0x10146f5d4 */
    uint64_t v14_f5dc = *(uint64_t *)((*(uint64_t *)(frame + 0x114)) + ((0xa0a3bdf2 / 0x30a9c404) | 0xed4e0000 >> (*(uint32_t *)(a2)) >> (*(uint32_t *)(a2)) + 0xddde0000 > 0xbdd60000 ? 1 : 0));  /* 0x10146f5dc */
    goto *(v14_f5dc);  /* unresolved indirect jump */  /* 0x10146f5e4 */
}

// ---- 0x10146f5e8..0x10146f988 (232 insns) ----
uint64_t sub_10146f5e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_f808;
    uint64_t t_f830;
    uint64_t v10_f8c8;
    uint64_t v12_f778;
    uint64_t v12_f8c4;
    uint64_t v13_f764;
    uint64_t v14_f768;
    uint64_t v14_f774;
    uint64_t v15_f93c;
L_10146f5e8:;
    /* 0x10146f614: fmov s8, s0 */
    *(uint64_t *)(frame + 0xb4) = 0x101fce468;  /* 0x10146f628 */
    *(uint64_t *)(frame + 0xb0) = ((0x1679685c1 & ~ 0x7caab251) & ~ 0xf4ee1e48 != 0xf438b576 ? 1 : 0);  /* 0x10146f694 */
    *(uint64_t *)(frame + 0xa4) = 0x101fce478;  /* 0x10146f698 */
    *(uint64_t *)(frame + 0x94) = 0x101fce488;  /* 0x10146f6ac */
    *(uint64_t *)(frame + 0x84) = 0x101fce498;  /* 0x10146f6b0 */
    *(uint64_t *)(frame + 0x74) = 0x101fce4a8;  /* 0x10146f6c4 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x10146f6c8 */
    *(uint64_t *)(frame + 0x60) = 0x129c;  /* 0x10146f6d0 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x10146f6d4 */
    *(uint64_t *)(frame + 0x50) = 0x129c;  /* 0x10146f6d8 */
    *(uint64_t *)(frame + 0x44) = 0x101fce4b8;  /* 0x10146f6e4 */
    *(uint64_t *)(frame + 0x34) = 0x101fce4c8;  /* 0x10146f6f0 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10146f6f4 */
    *(uint64_t *)(frame + 0x20) = 0x1296;  /* 0x10146f6fc */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10146f718 */
    *(uint64_t *)(frame + 0x10) = 0x1299;  /* 0x10146f720 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10146f724 */
    *(uint64_t *)(frame + 0x0) = 0x129d;  /* 0x10146f72c */
    if (((0x1679685c1 & ~ 0x7caab251) & ~ 0xf4ee1e48 != 0xf438b576 ) goto L_10146f738;  /* 0x10146f734 */
    goto L_10146f738;  /* 0x10146f734 */
    uint64_t v13_f764 = (0x71f13dc4 & ~ 0x2d9fa94a) | (0x2d9fa94a & ~ 0x71f13dc4) ^ (0x71f13dc4 & ~ 0x4c9da965) | (0x4c9da965 & ~ 0x71f13dc4) & ~ 0x99cc4c08;  /* 0x10146f764 */
    uint64_t v14_f768 = (0x71f13dc4 & ~ 0x2d9fa94a) | (0x2d9fa94a & ~ 0x71f13dc4) ^ (0x71f13dc4 & ~ 0x4c9da965) | (0x4c9da965 & ~ 0x71f13dc4) | ~ 0x99cc4c08;  /* 0x10146f768 */
    uint64_t v14_f774 = (0x71f13dc4 & ~ 0x2d9fa94a) | (0x2d9fa94a & ~ 0x71f13dc4) ^ (0x71f13dc4 & ~ 0x4c9da965) | (0x4c9da965 & ~ 0x71f13dc4) & 0x99cc4c08;  /* 0x10146f774 */
    uint64_t v12_f778 = (0x71f13dc4 & ~ 0x2d9fa94a) | (0x2d9fa94a & ~ 0x71f13dc4) ^ (0x71f13dc4 & ~ 0x4c9da965) | (0x4c9da965 & ~ 0x71f13dc4) | 0x99cc4c08;  /* 0x10146f778 */
    *(uint64_t *)(frame + 0xa0) = ((v12_f778 madd v14_f774) | ~ 0x16e19fd3 ^ 0xa5bd8b85 < 0xfb6b9c33 ? 1 : 0);  /* 0x10146f7a8 */
    if (((v12_f778 madd v14_f774) | ~ 0x16e19fd3 ^ 0xa5bd8b85 < 0xfb6b9c33 ) goto L_10146f7bc;  /* 0x10146f7b8 */
    goto L_10146f738;  /* 0x10146f7b8 */
    *(uint64_t *)(frame + 0x90) = (x22 == 0x0 ? 1 : 0);  /* 0x10146f7c4 */
    if ((x22 == 0x0 ) goto L_10146f848;  /* 0x10146f7d4 */
    goto L_10146f7d8;  /* 0x10146f7d4 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x10146f7e0 */
    goto *(0x8008fae20146f80c);  /* unresolved indirect jump */  /* 0x10146f7f0 */
    /* 0x10146f804: fmov s0, s8 */
    uint64_t t_f808 = sub_100c53b8c(x22, a1, a2, a3, a4, a5);  /* 0x10146f808 */
    /* 0x10146f82c: fmov s0, s8 */
    uint64_t t_f830 = sub_100c53b8c(x22, a1, a2, a3, a4, a5);  /* 0x10146f830 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x10146f834 */
    goto L_10146f878;  /* dispatch[0] */  /* 0x10146f844 */
    /* 0x10146f850: fcvt d0, s0 */
    /* 0x10146f854: fcvt d1, s1 */
    /* 0x10146f85c: fcvt d2, s2 */
    /* 0x10146f860: fcvt d3, s3 */
    /* 0x10146f864: fcvt d4, s8 */
    [*(uint64_t *)(t_f830 + 0x8) addLineFrom:a3 to:a3 color:a4 thickness:a5];  /* 0x10146f874 */
    uint64_t v12_f8c4 = 0xa3fa0000 & ~ (0xd9240000 & ~ 0xe81580d5) | (0xe81580d5 & ~ 0xd9240000) ^ (0xd9240000 & ~ 0x58036af1) | (0x58036af1 & ~ 0xd9240000);  /* 0x10146f8c4 */
    uint64_t v10_f8c8 = (0xd9240000 & ~ 0xe81580d5) | (0xe81580d5 & ~ 0xd9240000) ^ (0xd9240000 & ~ 0x58036af1) | (0x58036af1 & ~ 0xd9240000) & ~ 0xa3fa0000;  /* 0x10146f8c8 */
    *(uint64_t *)(frame + 0x40) = ((v10_f8c8 - v12_f8c4) | 0xffdf0000 == 0x2f3e0000 ? 1 : 0);  /* 0x10146f8ec */
    uint64_t v15_f93c = (0x20eb0000 & ~ 0x575935e5feff3f93) | (0x575935e5feff3f93 & ~ 0x20eb0000) ^ (0x20eb0000 & ~ 0x4a8b0000) | (0x4a8b0000 & ~ 0x20eb0000);  /* 0x10146f93c */
    *(uint64_t *)(frame + 0x30) = ((v15_f93c | ~ (0x575935e5feff3f93 | ~ 0x4a8b0000)) & 0xcd1f0000 > 0xfd70000 ? 1 : 0);  /* 0x10146f954 */
    if (((v15_f93c | ~ (0x575935e5feff3f93 | ~ 0x4a8b0000)) & 0xcd1f0000 > 0xfd70000 ) goto L_10146f968;  /* 0x10146f964 */
    goto L_10146f910;  /* 0x10146f964 */
    return 0x20eb0000 & ~ 0x4a8b0000;  /* 0x10146f984 */
}

// ---- 0x10146f988..0x101470368 (632 insns) ----
uint64_t sub_10146f988(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x370];
    uint64_t t_190;
    uint64_t t_238;
    uint64_t t_2a4;
    uint64_t t_fed0;
    uint64_t t_fed8;
    uint64_t v10_fec0;
    uint64_t v11_78;
    uint64_t v14_350;
    uint64_t v14_ffbc;
    uint64_t v15_ffb0;
    uint64_t v8_158;
    uint64_t v8_208;
    uint64_t v8_fe40;
    uint64_t v9_fa3c;
L_10146f988:;
    /* 0x10146f9c8: fmov s8, s0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fce4d8;  /* 0x10146f9e0 */
    uint64_t v9_fa3c = ((0x1edad26c | ~ 0x2394414e) + 0x526178af | 0xa4fd1d5 madd (0x1edad26c | ~ 0x2394414e) + 0x526178af & 0xa4fd1d5 == 0x54a37e13 ? 1 : 0);  /* 0x10146fa3c */
    *(uint64_t *)(frame + 0x1e4) = v9_fa3c;  /* 0x10146fa4c */
    *(uint64_t *)(frame + 0x1d8) = 0x101fce4e8;  /* 0x10146fa50 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fce4f8;  /* 0x10146fa64 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fce508;  /* 0x10146fa68 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fce518;  /* 0x10146fa7c */
    *(uint64_t *)(frame + 0x198) = 0x101fb7d20;  /* 0x10146fa80 */
    *(uint64_t *)(frame + 0x194) = 0x12b9;  /* 0x10146fa88 */
    *(uint64_t *)(frame + 0x188) = 0x101fce528;  /* 0x10146fa94 */
    *(uint64_t *)(frame + 0x178) = 0x101fce538;  /* 0x10146faa0 */
    *(uint64_t *)(frame + 0x168) = 0x101fce548;  /* 0x10146faac */
    *(uint64_t *)(frame + 0x158) = 0x101fce558;  /* 0x10146fab8 */
    *(uint64_t *)(frame + 0x148) = 0x101fce568;  /* 0x10146fac4 */
    *(uint64_t *)(frame + 0x138) = 0x101fce578;  /* 0x10146fad0 */
    *(uint64_t *)(frame + 0x128) = 0x101fce588;  /* 0x10146fadc */
    *(uint64_t *)(frame + 0x118) = 0x101fb7d20;  /* 0x10146fae0 */
    *(uint64_t *)(frame + 0x114) = 0x12b0;  /* 0x10146fae8 */
    *(uint64_t *)(frame + 0x108) = 0x101fce598;  /* 0x10146faf4 */
    *(uint64_t *)(frame + 0xf8) = 0x101fce5a8;  /* 0x10146fb00 */
    *(uint64_t *)(frame + 0xe8) = 0x101fce5b8;  /* 0x10146fb0c */
    *(uint64_t *)(frame + 0xd8) = 0x101fce5c8;  /* 0x10146fb18 */
    *(uint64_t *)(frame + 0xc8) = 0x101fb7d20;  /* 0x10146fb1c */
    *(uint64_t *)(frame + 0xc4) = 0x12b9;  /* 0x10146fb20 */
    *(uint64_t *)(frame + 0xb8) = 0x101fb7d20;  /* 0x10146fb24 */
    *(uint64_t *)(frame + 0xb4) = 0x12b8;  /* 0x10146fb2c */
    *(uint64_t *)(frame + 0xa8) = 0x101fb7d20;  /* 0x10146fb30 */
    *(uint64_t *)(frame + 0xa4) = 0x12b8;  /* 0x10146fb3c */
    *(uint64_t *)(frame + 0x98) = 0x101fce5d8;  /* 0x10146fb40 */
    *(uint64_t *)(frame + 0x88) = 0x101fce5e8;  /* 0x10146fb4c */
    *(uint64_t *)(frame + 0x78) = 0x101fb7d20;  /* 0x10146fb50 */
    *(uint64_t *)(frame + 0x74) = 0x12a2;  /* 0x10146fb58 */
    *(uint64_t *)(frame + 0x68) = 0x101fb7d20;  /* 0x10146fb5c */
    *(uint64_t *)(frame + 0x64) = 0x12a5;  /* 0x10146fb64 */
    *(uint64_t *)(frame + 0x58) = 0x101fb7d20;  /* 0x10146fb70 */
    *(uint64_t *)(frame + 0x54) = 0x12a8;  /* 0x10146fb78 */
    *(uint64_t *)(frame + 0x48) = 0x101fb7d20;  /* 0x10146fb7c */
    *(uint64_t *)(frame + 0x44) = 0x12ab;  /* 0x10146fb84 */
    *(uint64_t *)(frame + 0x38) = 0x101fb7d20;  /* 0x10146fb88 */
    *(uint64_t *)(frame + 0x34) = 0x12ae;  /* 0x10146fb90 */
    *(uint64_t *)(frame + 0x28) = 0x101fb7d20;  /* 0x10146fb94 */
    *(uint64_t *)(frame + 0x24) = 0x12b1;  /* 0x10146fb9c */
    *(uint64_t *)(frame + 0x18) = 0x101fb7d20;  /* 0x10146fba0 */
    *(uint64_t *)(frame + 0x14) = 0x12b4;  /* 0x10146fba8 */
    *(uint64_t *)(frame + 0x8) = 0x101fb7d20;  /* 0x10146fbac */
    *(uint64_t *)(frame + 0x4) = 0x12ba;  /* 0x10146fbb4 */
    goto *(dispatch_101fce4d8[v9_fa3c]);  /* table 101fce4d8, 64 entries; first: 0x10146fbc0, 0x10146fbc0, 0x10146fbc0, 0x10146fc2c, 0x10146fc4c, 0x10146fca4 ... */  /* 0x10146fbbc */
    *(uint64_t *)(frame + 0x1d4) = 0x1;  /* 0x10146fc18 */
    goto L_10146fc2c;  /* dispatch[1] */  /* 0x10146fc28 */
    *(uint64_t *)(frame + 0x1c4) = (x27 == 0x0 ? 1 : 0);  /* 0x10146fc34 */
    *(uint64_t *)(frame + 0x0) = a6;  /* 0x10146fc40 */
    if ((x27 == 0x0 ) goto L_10146fca4;  /* 0x10146fc48 */
    goto L_10146fc4c;  /* 0x10146fc48 */
    *(uint64_t *)(frame + 0x1b4) = 0x0;  /* 0x10146fc90 */
    goto L_101470240;  /* dispatch[0] */  /* 0x10146fca0 */
    /* 0x10146fcc8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x184) = 0x1;  /* 0x10146fd10 */
    goto L_10147019c;  /* dispatch[1] */  /* 0x10146fd20 */
    return a0;  /* 0x10146fd44 */
    *(uint64_t *)(frame + 0x164) = (a1 == 0x0 ? 1 : 0);  /* 0x10146fd54 */
    if ((a1 == 0x0 ) goto L_10146ffdc;  /* 0x10146fd64 */
    goto L_10146fd68;  /* 0x10146fd64 */
    /* 0x10146fda0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x354) = 0x0;  /* 0x10146fdb8 */
    goto L_10146fe5c;  /* dispatch[0] */  /* 0x10146fdc8 */
    _objc_release(0x0);  /* 0x10146fdd0 */
    _objc_release(a1);  /* 0x10146fdd8 */
    _objc_release(0x0);  /* 0x10146fe2c */
    _objc_release(a1);  /* 0x10146fe34 */
    *(uint64_t *)(frame + 0x2d4) = ((0x93c6bfd957ca145c | a2) madd (0x93c6bfd957ca145c & a2) | ~ a3 + 0xe9596d52 > 0x76cce8ed ? 1 : 0);  /* 0x10146fe38 */
    uint64_t v8_fe40 = dispatch_table_101fce5c8[((0x93c6bfd957ca145c | a2) madd (0x93c6bfd957ca145c & a2) | ~ a3 + 0xe9596d52 > 0x76cce8ed ? 1 : 0)];  /* 0x10146fe40 */
    goto *(v8_fe40);  /* unresolved indirect jump */  /* 0x10146fe48 */
    _objc_release(0x0);  /* 0x10146fe54 */
    goto L_101470184;  /* 0x10146fe58 */
L_10146fe5c:;
    *(uint64_t *)(frame + 0x344) = ((0x24d1eb3a58178118 & ~ v8_fe40) - (v8_fe40 & ~ 0x24d1eb3a58178118) * 0xbb12d9a0 > 0x7b6c5bf9 ? 1 : 0);  /* 0x10146feb8 */
    uint64_t v10_fec0 = dispatch_table_101fce568[((0x24d1eb3a58178118 & ~ v8_fe40) - (v8_fe40 & ~ 0x24d1eb3a58178118) * 0xbb12d9a0 > 0x7b6c5bf9 ? 1 : 0)];  /* 0x10146fec0 */
    goto *(v10_fec0);  /* unresolved indirect jump */  /* 0x10146fec8 */
    uint64_t t_fed0 = (uint64_t)_objc_getAssociatedObject(a1, 0x10000001fb1bf8, a2);  /* 0x10146fed0 */
    uint64_t t_fed8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fed0);  /* 0x10146fed8 */
    *(uint64_t *)(frame + 0x334) = 0x0;  /* 0x10146ff74 */
    uint64_t v15_ffb0 = (0x6e3f60a6 & ~ 0x189b2c75) | (0x189b2c75 & ~ 0x6e3f60a6) + 0x6527b619 | ~ 0x8532f1b5 * (0x6e3f60a6 & ~ 0x189b2c75) | (0x189b2c75 & ~ 0x6e3f60a6) + 0x6527b619 & ~ 0x8532f1b5;  /* 0x10146ffb0 */
    uint64_t v14_ffbc = (0x6e3f60a6 & ~ 0x189b2c75) | (0x189b2c75 & ~ 0x6e3f60a6) + 0x6527b619 | 0x8532f1b5 madd (0x6e3f60a6 & ~ 0x189b2c75) | (0x189b2c75 & ~ 0x6e3f60a6) + 0x6527b619 & 0x8532f1b5;  /* 0x10146ffbc */
    *(uint64_t *)(frame + 0x324) = (v14_ffbc > 0x9464d790 ? 1 : 0);  /* 0x10146ffc8 */
    if ((v14_ffbc > 0x9464d790 ) goto L_10146ffdc;  /* 0x10146ffd8 */
    goto L_10146ff88;  /* 0x10146ffd8 */
    /* 0x101470010: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x304) = 0x1;  /* 0x101470034 */
    goto L_101470048;  /* dispatch[1] */  /* 0x101470044 */
    uint64_t v11_78 = (0xb7eba89c & ~ (0xdf254fd / 0xdb4bea44)) | (0xdf254fd / 0xdb4bea44) & ~ 0xb7eba89c ^ (0xb7eba89c & ~ 0x1bb188bb) | (0x1bb188bb & ~ 0xb7eba89c);  /* 0x101470078 */
    *(uint64_t *)(frame + 0x2f4) = ((v11_78 | ~ (0xdf254fd / 0xdb4bea44) | ~ 0x1bb188bb) | ~ 0x102a19b8 != 0xc3a583d2 ? 1 : 0);  /* 0x1014700a8 */
    if (((v11_78 | ~ (0xdf254fd / 0xdb4bea44) | ~ 0x1bb188bb) | ~ 0x102a19b8 != 0xc3a583d2 ) goto L_1014700bc;  /* 0x1014700b8 */
    goto L_101470048;  /* 0x1014700b8 */
    /* 0x1014700bc: fcvt d0, s2 */
    /* 0x1014700c0: fcvt d1, s3 */
    /* 0x1014700c4: fsub s2, s5, s2 */
    /* 0x1014700c8: fcvt d2, s2 */
    /* 0x1014700cc: fsub s3, s4, s3 */
    /* 0x1014700d0: fcvt d3, s3 */
    /* 0x1014700d4: fcvt d4, s8 */
    [*(uint64_t *)(((0x93c6bfd957ca145c | a2) madd (0x93c6bfd957ca145c & a2) | ~ a3 + 0xe9596d52 > 0x76cce8ed ? 1 : 0) + 0x8) addImage:t_fed8 frame:*(uint32_t *)(frame + 0x200) color:a4 rounding:a5];  /* 0x1014700e8 */
    uint64_t v8_158 = (0xff660000 & ~ (0x2401241 | (0x8ac0d64b & ~ 0x73683b41))) ^ 0x2a110000 & 0x2b710000 | (0xff660000 & ~ (0x2401241 | (0x8ac0d64b & ~ 0x73683b41))) ^ 0x408a0000 & ~ 0x2b710000;  /* 0x101470158 */
    *(uint64_t *)(frame + 0x2e4) = (v8_158 != 0xb7130000 ? 1 : 0);  /* 0x10147016c */
    if ((v8_158 != 0xb7130000 ) goto L_10146fddc;  /* 0x10147017c */
    goto L_10146fdcc;  /* 0x10147017c */
L_101470184:;
    _objc_release(a1);  /* 0x101470188 */
    uint64_t t_190 = (uint64_t)__Unwind_Resume(0, @selector(addImage:frame:color:rounding:), t_fed8);  /* 0x101470190 */
    _objc_retain(a1);  /* 0x101470198 */
    /* 0x1014701c4: umull x8, w8, w9 */
    _objc_retain(a1);  /* 0x1014701fc */
    *(uint64_t *)(frame + 0x174) = ((0xb785b17e >> (*(uint32_t *)(a3))) | 0 madd (0xb785b17e >> (*(uint32_t *)(a3))) & 0 < 0x85e30000 ? 1 : 0);  /* 0x101470200 */
    uint64_t v8_208 = dispatch_table_101fce538[((0xb785b17e >> (*(uint32_t *)(a3))) | 0 madd (0xb785b17e >> (*(uint32_t *)(a3))) & 0 < 0x85e30000 ? 1 : 0)];  /* 0x101470208 */
    goto *(v8_208);  /* unresolved indirect jump */  /* 0x101470210 */
    *(uint64_t *)(frame + 0x1f8) = ((0xb785b17e >> (*(uint32_t *)(a3))) | 0 madd (0xb785b17e >> (*(uint32_t *)(a3))) & 0 < 0x85e30000 ? 1 : 0);  /* 0x101470214 */
    /* 0x101470234: fmov s0, s8 */
    uint64_t t_238 = sub_100c577b0(x27, *(uint32_t *)(a3), a1, 0xb8370000, 0xcee90000, a4);  /* 0x101470238 */
    *(uint64_t *)(frame + 0x1f8) = ((0xb785b17e >> (*(uint32_t *)(a3))) | 0 madd (0xb785b17e >> (*(uint32_t *)(a3))) & 0 < 0x85e30000 ? 1 : 0);  /* 0x101470280 */
    /* 0x1014702a0: fmov s0, s8 */
    uint64_t t_2a4 = sub_100c577b0(x27, *(uint32_t *)(a3), a1, 0xb8370000, 0xcee90000, a4);  /* 0x1014702a4 */
    *(uint64_t *)(frame + 0x1a4) = ((0xbeed41f4 / 0xbd54978e) | 0 - 0xfbfd0000 + 0xf0ba0000 < 0x76940000 ? 1 : 0);  /* 0x1014702ac */
    if (((0xbeed41f4 / 0xbd54978e) | 0 - 0xfbfd0000 + 0xf0ba0000 < 0x76940000 ) goto L_1014702c0;  /* 0x1014702bc */
    goto L_101470214;  /* 0x1014702bc */
    *(uint64_t *)(frame + 0x294) = 0x0;  /* 0x101470304 */
    uint64_t v14_350 = ((0xc475e01f / 0xafb47863) & 0xdec20000 | ~ (0xc475e01f / 0xafb47863) | ~ 0xdec20000 ^ 0x5fa00000 + 0x33b70000 < 0x39ae0000 ? 1 : 0);  /* 0x101470350 */
    *(uint64_t *)(frame + 0x284) = v14_350;  /* 0x101470354 */
    goto *(dispatch_101fce5e8[v14_350]);  /* table 101fce5e8, 64 entries; first: 0x10146fd24, 0x101470328, 0x101470470, 0x101470470, 0x1014704e0, 0x101470470 ... */  /* 0x101470364 */
}
