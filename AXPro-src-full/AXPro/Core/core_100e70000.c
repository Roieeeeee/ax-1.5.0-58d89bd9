// C / non-method helpers around 0x100e70000 (23 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100e70460..0x100e70fbc (727 insns) ----
uint64_t sub_100e70460(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x380];
    uint64_t t_6dc;
    uint64_t t_6e0;
    uint64_t t_6ec;
    uint64_t t_750;
    uint64_t t_754;
    uint64_t t_764;
    uint64_t t_8a8;
    uint64_t t_904;
    uint64_t t_c04;
    uint64_t t_c08;
    uint64_t t_c64;
    uint64_t t_c68;
    uint64_t t_c8c;
    uint64_t t_cd8;
    uint64_t t_f50;
    uint64_t t_fa0;
    uint64_t v12_a8c;
    uint64_t v12_ed4;
    uint64_t v8_800;
    uint64_t v8_d68;
    uint64_t v8_f84;
    uint64_t v8_f88;
L_100e70460:;
    *(uint64_t *)(frame + 0x244) = 0x101e1a178;  /* 0x100e70498 */
    /* 0x100e704cc: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x240) = 0x1;  /* 0x100e704f8 */
    *(uint64_t *)(frame + 0x234) = 0x101e1a188;  /* 0x100e70508 */
    *(uint64_t *)(frame + 0x224) = 0x101e1a198;  /* 0x100e70514 */
    *(uint64_t *)(frame + 0x214) = 0x101e1a1a8;  /* 0x100e70520 */
    *(uint64_t *)(frame + 0x204) = 0x101e1a1b8;  /* 0x100e7052c */
    *(uint64_t *)(frame + 0x1f4) = 0x101e1a1c8;  /* 0x100e70538 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e1a1d8;  /* 0x100e70544 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e1a1e8;  /* 0x100e70550 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e1a1f8;  /* 0x100e7055c */
    *(uint64_t *)(frame + 0x1b4) = 0x101e1a208;  /* 0x100e70568 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e1a218;  /* 0x100e70574 */
    *(uint64_t *)(frame + 0x194) = 0x101e06e80;  /* 0x100e70580 */
    *(uint64_t *)(frame + 0x190) = 0x996;  /* 0x100e70590 */
    *(uint64_t *)(frame + 0x184) = 0x101e1a228;  /* 0x100e70594 */
    *(uint64_t *)(frame + 0x174) = 0x101e1a238;  /* 0x100e705a8 */
    *(uint64_t *)(frame + 0x164) = 0x101e1a248;  /* 0x100e705ac */
    *(uint64_t *)(frame + 0x154) = 0x101e1a258;  /* 0x100e705c0 */
    *(uint64_t *)(frame + 0x144) = 0x101e1a268;  /* 0x100e705c4 */
    *(uint64_t *)(frame + 0x134) = 0x101e1a278;  /* 0x100e705d8 */
    *(uint64_t *)(frame + 0x124) = 0x101e1a288;  /* 0x100e705dc */
    *(uint64_t *)(frame + 0x114) = 0x101e1a298;  /* 0x100e705e8 */
    *(uint64_t *)(frame + 0x104) = 0x101e06e80;  /* 0x100e705ec */
    *(uint64_t *)(frame + 0x100) = 0x99c;  /* 0x100e705f4 */
    *(uint64_t *)(frame + 0xf4) = 0x101e1a2a8;  /* 0x100e70608 */
    *(uint64_t *)(frame + 0xe4) = 0x101e1a2b8;  /* 0x100e7060c */
    *(uint64_t *)(frame + 0xd4) = 0x101e1a2c8;  /* 0x100e70620 */
    *(uint64_t *)(frame + 0xc4) = 0x101e1a2d8;  /* 0x100e70624 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1a2e8;  /* 0x100e70638 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1a2f8;  /* 0x100e7063c */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100e70640 */
    *(uint64_t *)(frame + 0x90) = 0x9a3;  /* 0x100e70648 */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100e7064c */
    *(uint64_t *)(frame + 0x80) = 0x988;  /* 0x100e70654 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e70658 */
    *(uint64_t *)(frame + 0x70) = 0x98b;  /* 0x100e70660 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e70664 */
    *(uint64_t *)(frame + 0x60) = 0x98e;  /* 0x100e7066c */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e70680 */
    *(uint64_t *)(frame + 0x50) = 0x991;  /* 0x100e70688 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e7068c */
    *(uint64_t *)(frame + 0x40) = 0x994;  /* 0x100e70694 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e70698 */
    *(uint64_t *)(frame + 0x30) = 0x997;  /* 0x100e706a0 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e706a4 */
    *(uint64_t *)(frame + 0x20) = 0x99a;  /* 0x100e706ac */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e706b0 */
    *(uint64_t *)(frame + 0x10) = 0x99e;  /* 0x100e706b8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e706bc */
    *(uint64_t *)(frame + 0x0) = 0x9a1;  /* 0x100e706c4 */
    goto L_100e706f0;  /* dispatch[1] */  /* 0x100e706d4 */
    uint64_t t_6dc = sub_1013e5c94(a1, a1, a2, a3, a4, a5);  /* 0x100e706dc */
    uint64_t t_6e0 = sub_100e681b8(t_6dc, a1, a2, a3, a4, a5);  /* 0x100e706e0 */
    uint64_t t_6ec = sub_1013e68d4(a1 + (*(uint32_t *)(0x1020f88e8)), a1, a2, a3, a4, a5);  /* 0x100e706ec */
    uint64_t t_750 = sub_1013e5c94(a1, a1, a2, a3, a4, a5);  /* 0x100e70750 */
    uint64_t t_754 = sub_100e681b8(t_750, a1, a2, a3, a4, a5);  /* 0x100e70754 */
    uint64_t t_764 = sub_1013e68d4((*(uint32_t *)(0x1020f88e8)) + a1, a1, a2, a3, a4, a5);  /* 0x100e70764 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100e70768 */
    goto L_100e7077c;  /* dispatch[1] */  /* 0x100e70778 */
    *(uint64_t *)(frame + 0x220) = (t_754 == 0x0 ? 1 : 0);  /* 0x100e7078c */
    if ((t_754 == 0x0 ) goto L_100e70f2c;  /* 0x100e7079c */
    goto L_100e707a0;  /* 0x100e7079c */
    /* 0x100e707ec: umull x8, w8, w9 */
    uint64_t v8_800 = ((0x125a0bb5 / 0x8c2951f7) & 0x7ed3700b & 0x9919f6cc + (0x125a0bb5 / 0x8c2951f7) & 0x7ed3700b | 0x9919f6cc >> 0x1 >> 0x39 == 0x5689842b ? 1 : 0);  /* 0x100e70800 */
    *(uint64_t *)(frame + 0x210) = v8_800;  /* 0x100e70804 */
    goto *(dispatch_101e1a1a8[v8_800]);  /* table 101e1a1a8, 64 entries; first: 0x100e70a1c, 0x100e70a1c, 0x100e70a98, 0x100e70a1c, 0x100e70aac, 0x100e70b90 ... */  /* 0x100e70814 */
    /* 0x100e70864: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe0) = ((0x1df959fcf & ~ 0x17ac341a5) >> 0x2 >> 0x32 != 0xdaaf6670 ? 1 : 0);  /* 0x100e7087c */
    if (((0x1df959fcf & ~ 0x17ac341a5) >> 0x2 >> 0x32 != 0xdaaf6670 ) goto L_100e708ac;  /* 0x100e70894 */
    goto L_100e70898;  /* 0x100e70894 */
    uint64_t t_8a8 = sub_1013e68d4((*(uint32_t *)((t_754 == (*(uint32_t *)(0x1020f88e0)) + a0 ? 0x1020f88f4 : 0x1020f88e8))) + t_754, a1, a2, a3, a4, a5);  /* 0x100e708a8 */
    /* 0x100e708cc: umull x8, w8, w9 */
    uint64_t t_904 = sub_1013e68d4((*(uint32_t *)((t_754 == (*(uint32_t *)(0x1020f88e0)) + a0 ? 0x1020f88f4 : 0x1020f88e8))) + t_754, a1, a2, a3, a4, a5);  /* 0x100e70904 */
    *(uint64_t *)(frame + 0xd0) = ((0x0 | ~ (0x0 | ~ 0xf2980891)) == 0x48728d6b ? 1 : 0);  /* 0x100e70908 */
    if (((0x0 | ~ (0x0 | ~ 0xf2980891)) == 0x48728d6b ) goto L_100e708ac;  /* 0x100e70918 */
    goto L_100e7091c;  /* 0x100e70918 */
    *(uint64_t *)(frame + 0xc0) = (t_904 == a1 ? 1 : 0);  /* 0x100e7092c */
    if ((t_904 == a1 ) goto L_100e70940;  /* 0x100e7093c */
    goto L_100e70f2c;  /* 0x100e7093c */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x100e70958 */
    goto *(0x8008d79f00e70c0c);  /* unresolved indirect jump */  /* 0x100e70968 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x100e709e8 */
    goto L_100e70f54;  /* dispatch[1] */  /* 0x100e709f8 */
    *(uint64_t *)(frame + 0x160) = (t_764 == 0x0 ? 1 : 0);  /* 0x100e70a08 */
    if ((t_764 == 0x0 ) goto L_100e70f2c;  /* 0x100e70a18 */
    goto L_100e70e10;  /* 0x100e70a18 */
    /* 0x100e70a7c: ccmp x8, x21, #0, lo */
    *(uint64_t *)(frame + 0x200) = ((0x3dafa7f6 | (dispatch_table_101e1a248[(t_764 == 0x0 ? 1 : 0)])) ^ 0x403d58 & 0x6acbbffe > 0x86f256af ? 1 : 0);  /* 0x100e70a84 */
    uint64_t v12_a8c = dispatch_table_101e1a1b8[((0x3dafa7f6 | (dispatch_table_101e1a248[(t_764 == 0x0 ? 1 : 0)])) ^ 0x403d58 & 0x6acbbffe > 0x86f256af ? 1 : 0)];  /* 0x100e70a8c */
    goto *(v12_a8c);  /* unresolved indirect jump */  /* 0x100e70a94 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)(0x1020f8928)) - 0x1 < 0x8c1960b8 ? 1 : 0);  /* 0x100e70a98 */
    if (((*(uint64_t *)(0x1020f8928)) - 0x1 < 0x8c1960b8 ) goto L_100e70b90;  /* 0x100e70aa8 */
    goto L_100e70aac;  /* 0x100e70aa8 */
    /* 0x100e70ad8: umull x13, w12, w13 */
    /* 0x100e70afc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x100e70b14 */
    goto L_100e70b28;  /* dispatch[1] */  /* 0x100e70b24 */
    /* 0x100e70b44: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x170) = ((0x13fc51c5 | ~ 0x0 + 0x0) != 0x600d1c4 ? 1 : 0);  /* 0x100e70b7c */
    if (((0x13fc51c5 | ~ 0x0 + 0x0) != 0x600d1c4 ) goto L_100e709fc;  /* 0x100e70b8c */
    goto L_100e70b28;  /* 0x100e70b8c */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x100e70bec */
    goto L_100e70c90;  /* dispatch[0] */  /* 0x100e70bfc */
    uint64_t t_c04 = sub_1013e5c94(t_764, a1, a2, a3, a4, a5);  /* 0x100e70c04 */
    uint64_t t_c08 = sub_100e681b8(t_c04, a1, a2, a3, a4, a5);  /* 0x100e70c08 */
    /* 0x100e70c48: umull x8, w8, w9 */
    uint64_t t_c64 = sub_1013e5c94(t_764, a1, a2, a3, a4, a5);  /* 0x100e70c64 */
    uint64_t t_c68 = sub_100e681b8(t_c64, a1, a2, a3, a4, a5);  /* 0x100e70c68 */
    *(uint64_t *)(frame + 0xa0) = ((0x8c1960b8 & ~ 0x11c895f3f) | (0x11c895f3f & ~ 0x8c1960b8) >> 0x3f > 0xcaf4b167 ? 1 : 0);  /* 0x100e70c74 */
    if (((0x8c1960b8 & ~ 0x11c895f3f) | (0x11c895f3f & ~ 0x8c1960b8) >> 0x3f > 0xcaf4b167 ) goto L_100e70c00;  /* 0x100e70c84 */
    goto L_100e70f2c;  /* 0x100e70c84 */
    uint64_t t_c8c = sub_1013e7380(0x8c1960b8, a1, a2, a3, a4, a5);  /* 0x100e70c8c */
    uint64_t t_cd8 = sub_1013e7380(0x8c1960b8, a1, a2, a3, a4, a5);  /* 0x100e70cd8 */
    *(uint64_t *)(frame + 0x1d0) = ((0xd0774e37 | ~ 0x7abb0f76) madd 0x4e795847 != 0x1a2746a3 ? 1 : 0);  /* 0x100e70ce4 */
    if (((0xd0774e37 | ~ 0x7abb0f76) madd 0x4e795847 != 0x1a2746a3 ) goto L_100e70cf8;  /* 0x100e70cf4 */
    goto L_100e70c88;  /* 0x100e70cf4 */
    *(uint64_t *)(frame + 0x1c0) = (t_764 == 0x0 ? 0 : t_cd8);  /* 0x100e70cfc */
    goto *(dispatch_101e1a1f8[(t_764 == 0x0 ? 0 : t_cd8)]);  /* table 101e1a1f8, 64 entries; first: 0x100e70f2c, 0x100e70d14, 0x100e70d90, 0x100e70d90, 0x100e70d90, 0x100e70e10 ... */  /* 0x100e70d10 */
    uint64_t v8_d68 = (0x45c7c550 | ~ 0x98267369 + 0x98267369) + 0x1 + 0x2b72bf3d | ~ 0x64a71af0 & (0x64a71af0 | ~ (0x45c7c550 | ~ 0x98267369 + 0x98267369) + 0x1 + 0x2b72bf3d);  /* 0x100e70d68 */
    *(uint64_t *)(frame + 0x1b0) = (v8_d68 == 0xcc2e9a01 ? 1 : 0);  /* 0x100e70d7c */
    if ((v8_d68 == 0xcc2e9a01 ) goto L_100e70d90;  /* 0x100e70d8c */
    goto L_100e70d90;  /* 0x100e70d8c */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x100e70dfc */
    goto L_100e70e10;  /* dispatch[1] */  /* 0x100e70e0c */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x100e70e68 */
    goto L_100e70e7c;  /* dispatch[1] */  /* 0x100e70e78 */
    /* 0x100e70ea4: umull x12, w12, w13 */
    /* 0x100e70ed0: ccmp x8, x20, #0, lo */
    uint64_t v12_ed4 = ((*(uint64_t *)(((0x8c1960b8 & ~ 0x11c895f3f) | (0x11c895f3f & ~ 0x8c1960b8) >> 0x3f > 0xcaf4b167 ? 1 : 0))) - 0x1 < t_764 ? 1 : 0);  /* 0x100e70ed4 */
    *(uint64_t *)(frame + 0x140) = ((0x2fe0596e & ~ 0x2fe0596e - 0x2fe0596e + 0x0) != 0xe9c0b45 ? 1 : 0);  /* 0x100e70ed8 */
    if (((0x2fe0596e & ~ 0x2fe0596e - 0x2fe0596e + 0x0) != 0xe9c0b45 ) goto L_100e70eec;  /* 0x100e70ee8 */
    goto L_100e70e7c;  /* 0x100e70ee8 */
    *(uint64_t *)(frame + 0x130) = v12_ed4;  /* 0x100e70ef0 */
    goto *(dispatch_101e1a278[v12_ed4]);  /* table 101e1a278, 64 entries; first: 0x100e70f04, 0x100e7096c, 0x100e70f4c, 0x100e70f54, 0x100e70f04, 0x100e70f4c ... */  /* 0x100e70f00 */
    *(uint64_t *)(frame + 0xf0) = (0x0 csinc 0) csinc 0;  /* 0x100e70f18 */
    goto *(dispatch_101e1a2a8[(0x0 csinc 0) csinc 0]);  /* table 101e1a2a8, 64 entries; first: 0x100e70818, 0x100e70f2c, 0x100e70898, 0x100e708ac, 0x100e7091c, 0x100e708ac ... */  /* 0x100e70f28 */
    return 0x0;  /* 0x100e70f48 */
    uint64_t t_f50 = sub_1013e7380(t_764, a1, a2, a3, a4, a5);  /* 0x100e70f50 */
    uint64_t v8_f84 = 0x760c2dbe82735c1b ^ ((0x8c1960b8 & ~ 0x11c895f3f) | (0x11c895f3f & ~ 0x8c1960b8) >> 0x3f > 0xcaf4b167 ? 1 : 0) + 0x760c2dbe82735c1b;  /* 0x100e70f84 */
    uint64_t v8_f88 = v8_f84 - (0x760c2dbe82735c1b & ~ ((0x8c1960b8 & ~ 0x11c895f3f) | (0x11c895f3f & ~ 0x8c1960b8) >> 0x3f > 0xcaf4b167 ? 1 : 0));  /* 0x100e70f88 */
    uint64_t t_fa0 = sub_1013e7380(t_764, a1, a2, a3, a4, a5);  /* 0x100e70fa0 */
    *(uint64_t *)(frame + 0x370) = (v8_f88 < 0x1072f01c ? 1 : 0);  /* 0x100e70fa8 */
    if ((v8_f88 < 0x1072f01c ) goto L_100e70f4c;  /* 0x100e70fb8 */
    goto L_100e70f04;  /* 0x100e70fb8 */
}

// ---- 0x100e70fbc..0x100e72be0 (1801 insns) ----
uint64_t sub_100e70fbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x550];
    uint64_t t_1e50;
    uint64_t t_1f30;
    uint64_t t_24c4;
    uint64_t t_2518;
    uint64_t t_25c4;
    uint64_t t_2640;
    uint64_t t_2674;
    uint64_t t_2680;
    uint64_t t_2690;
    uint64_t t_2698;
    uint64_t t_26a4;
    uint64_t t_26f8;
    uint64_t v10_1200;
    uint64_t v10_1480;
    uint64_t v10_23c0;
    uint64_t v10_2a20;
    uint64_t v13_1fa8;
    uint64_t v13_20a0;
    uint64_t v13_2a80;
    uint64_t v13_2a90;
    uint64_t v13_2ac0;
    uint64_t v14_2ab4;
    uint64_t v17_1bb8;
    uint64_t v17_1cfc;
    uint64_t v17_1d28;
    uint64_t v17_1de8;
    uint64_t v17_28b8;
    uint64_t v28_26ec;
    uint64_t v3_28ac;
    uint64_t v3_293c;
    uint64_t v4_2940;
    uint64_t v6_1ddc;
    uint64_t v8_1aa4;
    uint64_t v8_210c;
    uint64_t v8_2134;
    uint64_t v8_21b0;
    uint64_t v8_230c;
    uint64_t v8_2524;
    uint64_t v8_25cc;
    uint64_t v8_2648;
    uint64_t v9_23c4;
L_100e70fbc:;
    *(uint64_t *)(frame + 0x530) = 0x101e1a308;  /* 0x100e70ffc */
    *(uint64_t *)(frame + 0x52c) = ((0x4a2a455b | ~ 0x691e3b73 + 0x691e3b73) + 0x1 | 0xb62ce4c3 ^ 0x5d58b46c + 0x68370a10 < 0x30a64ad8 ? 1 : 0);  /* 0x100e71058 */
    *(uint64_t *)(frame + 0x520) = 0x101e1a318;  /* 0x100e7105c */
    *(uint64_t *)(frame + 0x510) = 0x101e1a328;  /* 0x100e71070 */
    *(uint64_t *)(frame + 0x500) = 0x101e1a338;  /* 0x100e71074 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e1a348;  /* 0x100e71088 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e06e80;  /* 0x100e7108c */
    *(uint64_t *)(frame + 0x4dc) = 0x9b2;  /* 0x100e71094 */
    *(uint64_t *)(frame + 0x4d0) = 0x101e1a358;  /* 0x100e710a0 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e1a368;  /* 0x100e710ac */
    *(uint64_t *)(frame + 0x4b0) = 0x101e1a378;  /* 0x100e710b8 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e1a388;  /* 0x100e710c4 */
    *(uint64_t *)(frame + 0x490) = 0x101e1a398;  /* 0x100e710d0 */
    *(uint64_t *)(frame + 0x480) = 0x101e1a3a8;  /* 0x100e710dc */
    *(uint64_t *)(frame + 0x470) = 0x101e1a3b8;  /* 0x100e710e8 */
    *(uint64_t *)(frame + 0x460) = 0x101e1a3c8;  /* 0x100e710f4 */
    *(uint64_t *)(frame + 0x450) = 0x101e1a3d8;  /* 0x100e71100 */
    *(uint64_t *)(frame + 0x440) = 0x101e1a3e8;  /* 0x100e7110c */
    *(uint64_t *)(frame + 0x430) = 0x101e1a3f8;  /* 0x100e71118 */
    *(uint64_t *)(frame + 0x420) = 0x101e06e80;  /* 0x100e7111c */
    *(uint64_t *)(frame + 0x41c) = 0x9be;  /* 0x100e71124 */
    *(uint64_t *)(frame + 0x410) = 0x101e1a408;  /* 0x100e71130 */
    *(uint64_t *)(frame + 0x400) = 0x101e1a418;  /* 0x100e7113c */
    *(uint64_t *)(frame + 0x3f0) = 0x101e1a428;  /* 0x100e71148 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e1a438;  /* 0x100e71154 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e1a448;  /* 0x100e71160 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e1a458;  /* 0x100e7116c */
    *(uint64_t *)(frame + 0x3b0) = 0x101e1a468;  /* 0x100e71178 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e1a478;  /* 0x100e71184 */
    *(uint64_t *)(frame + 0x390) = 0x101e1a488;  /* 0x100e71190 */
    *(uint64_t *)(frame + 0x380) = 0x101e1a498;  /* 0x100e7119c */
    *(uint64_t *)(frame + 0x370) = 0x101e1a4a8;  /* 0x100e711a8 */
    *(uint64_t *)(frame + 0x360) = 0x101e1a4b8;  /* 0x100e711b4 */
    *(uint64_t *)(frame + 0x350) = 0x101e06e80;  /* 0x100e711b8 */
    *(uint64_t *)(frame + 0x34c) = 0x9e9;  /* 0x100e711c0 */
    *(uint64_t *)(frame + 0x340) = 0x101e1a4c8;  /* 0x100e711cc */
    *(uint64_t *)(frame + 0x330) = 0x101e1a4d8;  /* 0x100e711d8 */
    *(uint64_t *)(frame + 0x320) = 0x101e1a4e8;  /* 0x100e711e4 */
    *(uint64_t *)(frame + 0x310) = 0x101e1a4f8;  /* 0x100e711f0 */
    *(uint64_t *)(frame + 0x300) = 0x101e1a508;  /* 0x100e711fc */
    uint64_t v10_1200 = dispatch_table_101e1a308[((0x4a2a455b | ~ 0x691e3b73 + 0x691e3b73) + 0x1 | 0xb62ce4c3 ^ 0x5d58b46c + 0x68370a10 < 0x30a64ad8 ? 1 : 0)];  /* 0x100e71200 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e06e80;  /* 0x100e71204 */
    *(uint64_t *)(frame + 0x2ec) = 0x9e9;  /* 0x100e71208 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e1a518;  /* 0x100e7121c */
    *(uint64_t *)(frame + 0x2d0) = 0x101e1a528;  /* 0x100e71220 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e1a538;  /* 0x100e71234 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e1a548;  /* 0x100e71238 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e1a558;  /* 0x100e71244 */
    *(uint64_t *)(frame + 0x290) = 0x101e06e80;  /* 0x100e71250 */
    *(uint64_t *)(frame + 0x28c) = 0x9e6;  /* 0x100e71258 */
    *(uint64_t *)(frame + 0x280) = 0x101e1a568;  /* 0x100e71264 */
    *(uint64_t *)(frame + 0x270) = 0x101e1a578;  /* 0x100e71270 */
    *(uint64_t *)(frame + 0x260) = 0x101e1a588;  /* 0x100e7127c */
    *(uint64_t *)(frame + 0x250) = 0x101e1a598;  /* 0x100e71288 */
    *(uint64_t *)(frame + 0x240) = 0x101e1a5a8;  /* 0x100e71294 */
    *(uint64_t *)(frame + 0x230) = 0x101e1a5b8;  /* 0x100e712a0 */
    *(uint64_t *)(frame + 0x220) = 0x101e1a5c8;  /* 0x100e712ac */
    *(uint64_t *)(frame + 0x210) = 0x101e1a5d8;  /* 0x100e712b8 */
    *(uint64_t *)(frame + 0x200) = 0x101e06e80;  /* 0x100e712bc */
    *(uint64_t *)(frame + 0x1fc) = 0x9e1;  /* 0x100e712c4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e1a5e8;  /* 0x100e712d0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e1a5f8;  /* 0x100e712dc */
    *(uint64_t *)(frame + 0x1d0) = 0x101e06e80;  /* 0x100e712e0 */
    *(uint64_t *)(frame + 0x1cc) = 0x9e6;  /* 0x100e712e4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e1a608;  /* 0x100e712f8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e1a618;  /* 0x100e712fc */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100e71300 */
    *(uint64_t *)(frame + 0x19c) = 0x9e9;  /* 0x100e71304 */
    *(uint64_t *)(frame + 0x190) = 0x101e1a628;  /* 0x100e71310 */
    *(uint64_t *)(frame + 0x180) = 0x101e1a638;  /* 0x100e7131c */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100e71320 */
    *(uint64_t *)(frame + 0x16c) = 0x9ad;  /* 0x100e71328 */
    *(uint64_t *)(frame + 0x160) = 0x101e06e80;  /* 0x100e7132c */
    *(uint64_t *)(frame + 0x15c) = 0x9b0;  /* 0x100e71334 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100e71338 */
    *(uint64_t *)(frame + 0x14c) = 0x9b3;  /* 0x100e71340 */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100e71344 */
    *(uint64_t *)(frame + 0x13c) = 0x9b6;  /* 0x100e7134c */
    *(uint64_t *)(frame + 0x130) = 0x101e06e80;  /* 0x100e71350 */
    *(uint64_t *)(frame + 0x12c) = 0x9b9;  /* 0x100e71358 */
    *(uint64_t *)(frame + 0x120) = 0x101e06e80;  /* 0x100e7135c */
    *(uint64_t *)(frame + 0x11c) = 0x9bc;  /* 0x100e71364 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100e71368 */
    *(uint64_t *)(frame + 0x10c) = 0x9bf;  /* 0x100e71370 */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100e71374 */
    *(uint64_t *)(frame + 0xfc) = 0x9c2;  /* 0x100e7137c */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100e71380 */
    *(uint64_t *)(frame + 0xec) = 0x9c5;  /* 0x100e71388 */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100e7138c */
    *(uint64_t *)(frame + 0xdc) = 0x9c9;  /* 0x100e71394 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100e71398 */
    *(uint64_t *)(frame + 0xcc) = 0x9cc;  /* 0x100e713a0 */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100e713a4 */
    *(uint64_t *)(frame + 0xbc) = 0x9cf;  /* 0x100e713ac */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100e713b0 */
    *(uint64_t *)(frame + 0xac) = 0x9d2;  /* 0x100e713b8 */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100e713bc */
    *(uint64_t *)(frame + 0x9c) = 0x9d5;  /* 0x100e713c4 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100e713c8 */
    *(uint64_t *)(frame + 0x8c) = 0x9d8;  /* 0x100e713d0 */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100e713d4 */
    *(uint64_t *)(frame + 0x7c) = 0x9db;  /* 0x100e713dc */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100e713e0 */
    *(uint64_t *)(frame + 0x6c) = 0x9df;  /* 0x100e713e8 */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100e713ec */
    *(uint64_t *)(frame + 0x5c) = 0x9e2;  /* 0x100e713f4 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100e713f8 */
    *(uint64_t *)(frame + 0x4c) = 0x9e7;  /* 0x100e71400 */
    *(uint64_t *)(frame + 0x40) = 0x101e06e80;  /* 0x100e71404 */
    *(uint64_t *)(frame + 0x3c) = 0x9ea;  /* 0x100e71414 */
    goto *(v10_1200);  /* unresolved indirect jump */  /* 0x100e7141c */
    /* 0x100e71448: umull x8, w8, w10 */
    uint64_t v10_1480 = ((0xb62f43cd | ~ 0x19254899) >> 0x3f | 0xaabd37f0 madd (0xb62f43cd | ~ 0x19254899) >> 0x3f & 0xaabd37f0 + 0xdaecc660 > 0x182d9b53 ? 1 : 0);  /* 0x100e71480 */
    *(uint64_t *)(frame + 0x51c) = v10_1480;  /* 0x100e71488 */
    goto *(dispatch_101e1a318[v10_1480]);  /* table 101e1a318, 64 entries; first: 0x100e71424, 0x100e7149c, 0x100e719c0, 0x100e714b8, 0x100e71554, 0x100e71764 ... */  /* 0x100e71498 */
    *(uint64_t *)(frame + 0x50c) = ((*(uint32_t *)(0x10208228c)) == 0x0 ? 1 : 0);  /* 0x100e714a4 */
    if (((*(uint32_t *)(0x10208228c)) == 0x0 ) goto L_100e714b8;  /* 0x100e714b4 */
    goto L_100e719c0;  /* 0x100e714b4 */
    *(uint64_t *)(frame + 0x4fc) = ((0xabf5003d & ~ 0xe7a308b0) | ~ (0xabf5003d | ~ 0xe7a308b0) > 0x4b8d68b9 ? 1 : 0);  /* 0x100e71520 */
    if (((0xabf5003d & ~ 0xe7a308b0) | ~ (0xabf5003d | ~ 0xe7a308b0) > 0x4b8d68b9 ) goto L_100e71764;  /* 0x100e71550 */
    goto L_100e71554;  /* 0x100e71550 */
    *(uint8_t *)(0x101e00790) = 0x63;  /* 0x100e71560 */
    *(uint8_t *)(0x101e00790 + 0x1) = 0x6f;  /* 0x100e71570 */
    *(uint8_t *)(0x101e00790 + 0x2) = (0xbd & ~ 0xad) | 0x0 ^ 0x7d;  /* 0x100e71594 */
    *(uint8_t *)(0x101e00790 + 0x3) = 0xffffffffffffffef;  /* 0x100e715a8 */
    *(uint8_t *)(0x101e00790 + 0x4) = 0x7b;  /* 0x100e715c0 */
    *(uint8_t *)(0x101e00790 + 0x5) = 0x70;  /* 0x100e715d0 */
    *(uint8_t *)(0x101e00790 + 0x6) = 0xaf & (0x56 | ~ 0x26);  /* 0x100e715f0 */
    *(uint8_t *)(0x101e00790 + 0x7) = 0xffffff6c;  /* 0x100e715fc */
    *(uint8_t *)(0x101e00790 + 0x8) = 0x0 | (0x9a & ~ 0x0);  /* 0x100e7161c */
    *(uint8_t *)(0x101e00790 + 0x9) = 0x2e;  /* 0x100e71628 */
    *(uint8_t *)(0x101e00790 + 0xa) = 0x84 | (0x51 & ~ 0xc5);  /* 0x100e71648 */
    *(uint8_t *)(0x101e00790 + 0xb) = 0x65;  /* 0x100e71654 */
    *(uint8_t *)(0x101e00790 + 0xc) = 0x72;  /* 0x100e71668 */
    *(uint8_t *)(0x101e00790 + 0xd) = 0x6e;  /* 0x100e71678 */
    *(uint8_t *)(0x101e00790 + 0xe) = 0x65;  /* 0x100e71688 */
    *(uint8_t *)(0x101e00790 + 0xf) = 0x6c;  /* 0x100e71694 */
    *(uint8_t *)(0x101e00790 + 0x10) = (0x1b & ~ 0x1b) | 0x0;  /* 0x100e716b0 */
    /* 0x100e716bc: bfxil w12, w13, #0, #3 */
    *(uint8_t *)(0x101e00767) = 0x58;  /* 0x100e716c0 */
    *(uint8_t *)(0x101e00767 + 0x1) = 0x7f;  /* 0x100e716d8 */
    *(uint8_t *)(0x101e00767 + 0x2) = 0x63;  /* 0x100e716f4 */
    *(uint8_t *)(0x101e00767 + 0x3) = 0xb0;  /* 0x100e7170c */
    *(uint8_t *)(0x101e00767 + 0x4) = 0x1 | (0xdc & ~ 0x4d);  /* 0x100e71720 */
    *(uint8_t *)(0x101e00767 + 0x5) = 0x73;  /* 0x100e71750 */
    *(uint8_t *)(0x101e00767 + 0x6) = (0xb3 & ~ 0xc7) | 0x44;  /* 0x100e71754 */
    *(uint8_t *)(0x101e00767 + 0x7) = 0x32;  /* 0x100e71760 */
    *(uint8_t *)(0x101e00790) = 0x63;  /* 0x100e71790 */
    /* 0x100e7179c: umull x12, w12, w13 */
    *(uint8_t *)(0x101e00790 + 0x1) = 0x6f;  /* 0x100e717ac */
    *(uint8_t *)(0x101e00790 + 0x2) = 0xad;  /* 0x100e717c4 */
    *(uint8_t *)(0x101e00790 + 0x3) = 0xffffff2e;  /* 0x100e717dc */
    *(uint8_t *)(0x101e00790 + 0x4) = (0x5a & ~ 0x3b) | 0x21;  /* 0x100e717f8 */
    *(uint8_t *)(0x101e00790 + 0x5) = 0x70;  /* 0x100e71810 */
    *(uint8_t *)(0x101e00790 + 0x6) = 0x70;  /* 0x100e71820 */
    *(uint8_t *)(0x101e00790 + 0x7) = 0xffffff6c;  /* 0x100e7182c */
    *(uint8_t *)(0x101e00790 + 0x8) = 0x65;  /* 0x100e71844 */
    *(uint8_t *)(0x101e00790 + 0x9) = 0x2f;  /* 0x100e71858 */
    *(uint8_t *)(0x101e00790 + 0xa) = (0xae & ~ 0xc5) | 0x41;  /* 0x100e71874 */
    *(uint8_t *)(0x101e00790 + 0xb) = 0x65;  /* 0x100e71884 */
    *(uint8_t *)(0x101e00790 + 0xc) = (0x86 & ~ 0x30) | 0x30 ^ 0xc4;  /* 0x100e718a8 */
    *(uint8_t *)(0x101e00790 + 0xd) = 0x6e;  /* 0x100e718b8 */
    *(uint8_t *)(0x101e00790 + 0xe) = 0x65;  /* 0x100e718c8 */
    *(uint8_t *)(0x101e00790 + 0xf) = 0x6c;  /* 0x100e718d4 */
    *(uint8_t *)(0x101e00790 + 0x10) = 0x1b;  /* 0x100e718ec */
    *(uint8_t *)(0x101e00767) = (0xcd & ~ 0x58) | 0x10 ^ 0xca;  /* 0x100e71910 */
    *(uint8_t *)(0x101e00767 + 0x1) = (0xac & ~ 0xf3) | 0x53;  /* 0x100e7192c */
    *(uint8_t *)(0x101e00767 + 0x2) = 0x63;  /* 0x100e7193c */
    *(uint8_t *)(0x101e00767 + 0x3) = 0xffffff6f;  /* 0x100e71948 */
    *(uint8_t *)(0x101e00767 + 0x4) = 0xdd & (0x23 | ~ 0x4d);  /* 0x100e71968 */
    *(uint8_t *)(0x101e00767 + 0x5) = 0x9e & (0xe5 | ~ 0x96);  /* 0x100e71984 */
    *(uint8_t *)(0x101e00767 + 0x6) = (0x4c | ~ 0xc7) & 0xf7;  /* 0x100e7199c */
    *(uint8_t *)(0x101e00767 + 0x7) = 0x0;  /* 0x100e719a8 */
    *(uint64_t *)(frame + 0x4ec) = 0x1;  /* 0x100e719ac */
    goto L_100e719c0;  /* dispatch[1] */  /* 0x100e719bc */
    *(uint64_t *)(frame + 0x4cc) = 0x0;  /* 0x100e71a34 */
    goto L_100e71a6c;  /* dispatch[0] */  /* 0x100e71a44 */
    *(uint64_t *)(0x10208228c) = 0x1;  /* 0x100e71a4c */
    _strncmp(a1, 0x101e00767, 0x10);  /* 0x100e71a68 */
    uint64_t v8_1aa4 = (0x805900 | ~ (0x10a879a4 | ~ 0x23c3d943)) + 0x2ab3694c - (0x805900 | ~ (0x10a879a4 | ~ 0x23c3d943)) & 0x2ab3694c + 0x43373114;  /* 0x100e71aa4 */
    *(uint64_t *)(0x10208228c) = 0x1;  /* 0x100e71abc */
    _strncmp(a1, 0x101e00767, 0x10);  /* 0x100e71ad8 */
    *(uint64_t *)(frame + 0x4bc) = (v8_1aa4 < 0x12f5047a ? 1 : 0);  /* 0x100e71adc */
    if ((v8_1aa4 < 0x12f5047a ) goto L_100e71a6c;  /* 0x100e71aec */
    goto L_100e71af0;  /* 0x100e71aec */
    *(uint64_t *)(frame + 0x4ac) = (0 == 0x0 ? 1 : 0);  /* 0x100e71af8 */
    if ((0 == 0x0 ) goto L_100e71b0c;  /* 0x100e71b08 */
    goto L_100e72964;  /* 0x100e71b08 */
    /* 0x100e71b54: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x49c) = ((0xd3597d94 | ~ 0xf1e6bbff + 0xf1e6bbff) + 0x1 >> 0x3f + 0x6c4c6ce3 > 0x20ee121c ? 1 : 0);  /* 0x100e71b78 */
    if (((0xd3597d94 | ~ 0xf1e6bbff + 0xf1e6bbff) + 0x1 >> 0x3f + 0x6c4c6ce3 > 0x20ee121c ) goto L_100e722f4;  /* 0x100e71b88 */
    goto L_100e722f4;  /* 0x100e71b88 */
    uint64_t v17_1bb8 = (0x7986166d & ~ 0x4a569b0f) - (0x4a569b0f & ~ 0x7986166d) | 0x4c6ae739 + (0x101e00767 | ~ (0x7986166d & ~ 0x4a569b0f) - (0x4a569b0f & ~ 0x7986166d) | 0x4c6ae739);  /* 0x100e71bb8 */
    *(uint64_t *)(frame + 0x40c) = ((0x4db024a & ~ (v17_1bb8 + 0x1)) | (v17_1bb8 + 0x1) & ~ 0x4db024a == 0xc4447a13 ? 1 : 0);  /* 0x100e71bdc */
    if (((0x4db024a & ~ (v17_1bb8 + 0x1)) | (v17_1bb8 + 0x1) & ~ 0x4db024a == 0xc4447a13 ) goto L_100e71bf0;  /* 0x100e71bec */
    goto L_100e71bf0;  /* 0x100e71bec */
    /* 0x100e71c44: ccmp x4, x6, #2, hs */
    *(uint64_t *)(frame + 0x3fc) = 0x0;  /* 0x100e71c4c */
    goto *(0x2ab3694c);  /* unresolved indirect jump */  /* 0x100e71c5c */
    *(uint64_t *)(frame + 0x3ec) = 0x1;  /* 0x100e71c60 */
    goto *(0x1);  /* unresolved indirect jump */  /* 0x100e71c70 */
    *(uint64_t *)(frame + 0x3dc) = ((0xe2023b85 & ~ (0x164afdd11 & ~ 0x101e1a388)) & 0x2df611fe > 0xc72784ee ? 1 : 0);  /* 0x100e71cb0 */
    goto *(0xc72784ee);  /* unresolved indirect jump */  /* 0x100e71cc0 */
L_100e71cc4:;
    uint64_t v17_1cfc = (0x32 & ~ (0x7cbd1572 / 0x633f1dfe)) | (0x7cbd1572 / 0x633f1dfe) & ~ 0x32 ^ (0x32 & ~ 0xb3) | (0xb3 & ~ 0x32) ^ 0xa7973b27;  /* 0x100e71cfc */
    *(uint64_t *)(frame + 0x3cc) = (v17_1cfc > 0xb57b40a7 ? 1 : 0);  /* 0x100e71d10 */
    goto *(0xb57b40a7);  /* unresolved indirect jump */  /* 0x100e71d20 */
    goto L_100e71cc4;  /* 0x100e71d24 */
L_100e71d28:;
    uint64_t v17_1d28 = (a5 + 0x10) - (dispatch_table_101e1a388[((0xd3597d94 | ~ 0xf1e6bbff + 0xf1e6bbff) + 0x1 >> 0x3f + 0x6c4c6ce3 > 0x20ee121c ? 1 : 0)]);  /* 0x100e71d28 */
    *(uint64_t *)(frame + 0x3bc) = ((a3 subs (*(uint64_t *)(a5 + 0x10))) > v17_1d28 ? 1 : 0);  /* 0x100e71d34 */
    if (((a3 subs (*(uint64_t *)(a5 + 0x10))) > v17_1d28 ) goto L_100e71d48;  /* 0x100e71d44 */
    goto L_100e71e30;  /* 0x100e71d44 */
    /* 0x100e71d64: umull x17, w17, w6 */
    *(uint64_t *)(frame + 0x3ac) = ((0xd073d90d / 0x3576af03) >> 0x3d & ~ 0x101e1a348 & 0x8b0e6e8d != 0x212b5822 ? 1 : 0);  /* 0x100e71d90 */
    if (((0xd073d90d / 0x3576af03) >> 0x3d & ~ 0x101e1a348 & 0x8b0e6e8d != 0x212b5822 ) goto L_100e71da4;  /* 0x100e71da0 */
    goto L_100e71da4;  /* 0x100e71da0 */
    uint64_t v6_1ddc = (0xfdebd8ae / 0x42d9b19c) & ~ (0x4c | ~ 0xc7) << 0x1 - (0xfdebd8ae / 0x42d9b19c) ^ (0x4c | ~ 0xc7) + 0x81fba671 & ~ 0 * (0 & ~ (0xfdebd8ae / 0x42d9b19c) & ~ (0x4c | ~ 0xc7) << 0x1 - (0xfdebd8ae / 0x42d9b19c) ^ (0x4c | ~ 0xc7) + 0x81fba671);  /* 0x100e71ddc */
    uint64_t v17_1de8 = (0xfdebd8ae / 0x42d9b19c) & ~ (0x4c | ~ 0xc7) << 0x1 - (0xfdebd8ae / 0x42d9b19c) ^ (0x4c | ~ 0xc7) + 0x81fba671 | 0 madd (0xfdebd8ae / 0x42d9b19c) & ~ (0x4c | ~ 0xc7) << 0x1 - (0xfdebd8ae / 0x42d9b19c) ^ (0x4c | ~ 0xc7) + 0x81fba671 & 0;  /* 0x100e71de8 */
    *(uint64_t *)(frame + 0x39c) = (v17_1de8 < 0xc8da30b9 ? 1 : 0);  /* 0x100e71dfc */
    if ((v17_1de8 < 0xc8da30b9 ) goto L_100e71e10;  /* 0x100e71e0c */
    goto L_100e71da4;  /* 0x100e71e0c */
    *(uint64_t *)(frame + 0x38c) = ((a5 + 0x10) == 0x140 ? 1 : 0);  /* 0x100e71e1c */
    if (((a5 + 0x10) == 0x140 ) goto L_100e72964;  /* 0x100e71e2c */
    goto L_100e71b8c;  /* 0x100e71e2c */
    uint64_t t_1e50 = sub_1016fd814(*(uint64_t *)((-0xffffa1) + 0x30), ((*(uint8_t *)((-0xffffa1) + 0x38)) != 0x0 ? 0x101e00790 : 0), a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e71e50 */
    *(uint64_t *)(frame + 0x37c) = (t_1e50 == 0x0 ? 1 : 0);  /* 0x100e71e5c */
    if ((t_1e50 == 0x0 ) goto L_100e71ec8;  /* 0x100e71e6c */
    goto L_100e71e70;  /* 0x100e71e6c */
    /* 0x100e71e9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x33c) = 0x0;  /* 0x100e71eb4 */
    goto L_100e724c8;  /* dispatch[0] */  /* 0x100e71ec4 */
    /* 0x100e71f00: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x36c) = ((0x1581f57 / 0x8efc647) + 0xbc50682a >> 0x3c != 0xd582e299 ? 1 : 0);  /* 0x100e71f18 */
    if (((0x1581f57 / 0x8efc647) + 0xbc50682a >> 0x3c != 0xd582e299 ) goto L_100e72b14;  /* 0x100e71f28 */
    goto L_100e72b00;  /* 0x100e71f28 */
    uint64_t t_1f30 = sub_100e73af4(a3, ((*(uint8_t *)((-0xffffa1) + 0x38)) != 0x0 ? 0x101e00790 : 0), a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e71f30 */
    uint64_t v13_1fa8 = (0xa3d14220 | ~ (0x2d6721b1b2ec9f4 | ~ 0xcdc105c1)) & 0x723c0093 + (0xa3d14220 | ~ (0x2d6721b1b2ec9f4 | ~ 0xcdc105c1)) | 0x723c0093;  /* 0x100e71fa8 */
    *(uint64_t *)(frame + 0x2ac) = (v13_1fa8 == 0xe9c292bd ? 1 : 0);  /* 0x100e71fbc */
    if ((v13_1fa8 == 0xe9c292bd ) goto L_100e72a38;  /* 0x100e71fcc */
    goto L_100e72a50;  /* 0x100e71fcc */
    *(uint64_t *)(frame + 0x27c) = ((0x107dc18d & ~ 0x26166b8e6) | 0x61023862 + 0x27273662 > 0xb35d03dc ? 1 : 0);  /* 0x100e72048 */
    if (((0x107dc18d & ~ 0x26166b8e6) | 0x61023862 + 0x27273662 > 0xb35d03dc ) goto L_100e7205c;  /* 0x100e72058 */
    goto L_100e7205c;  /* 0x100e72058 */
    /* 0x100e72078: umull x13, w13, w14 */
    uint64_t v13_20a0 = (0x8179a74e & ~ (0x0 & ~ 0xc14aab9)) | (0x0 & ~ 0xc14aab9) & ~ 0x8179a74e ^ (0x8179a74e & ~ 0x53c5a6af) | (0x53c5a6af & ~ 0x8179a74e);  /* 0x100e720a0 */
    *(uint64_t *)(frame + 0x26c) = (v13_20a0 != 0x40753314 ? 1 : 0);  /* 0x100e720b8 */
    if ((v13_20a0 != 0x40753314 ) goto L_100e720cc;  /* 0x100e720c8 */
    goto L_100e7205c;  /* 0x100e720c8 */
    *(uint64_t *)(frame + 0x25c) = ((*(uint64_t *)(a3) - 0x58a041d2) >> 0x4 + 0x1 >> 0x3c != 0x0 ? 1 : 0);  /* 0x100e720e4 */
    if (((*(uint64_t *)(a3) - 0x58a041d2) >> 0x4 + 0x1 >> 0x3c != 0x0 ) goto L_100e721c8;  /* 0x100e720f4 */
    goto L_100e720f8;  /* 0x100e720f4 */
    uint64_t v8_210c = ((*(uint64_t *)(a3) - 0xa5fcb292) >> 0x3 > (*(uint64_t *)(a3) - 0x58a041d2) >> 0x4 + 0x1 ? (*(uint64_t *)(a3) - 0xa5fcb292) >> 0x3 : (*(uint64_t *)(a3) - 0x58a041d2) >> 0x4 + 0x1);  /* 0x100e7210c */
    *(uint64_t *)(frame + 0x22c) = (((*(uint64_t *)(a3) - 0xa5fcb292) < 0x7ffffffffffffff0 ? v8_210c : 0xfffffffffffffff) == 0x0 ? 1 : 0);  /* 0x100e7212c */
    uint64_t v8_2134 = dispatch_table_101e1a5b8[(((*(uint64_t *)(a3) - 0xa5fcb292) < 0x7ffffffffffffff0 ? v8_210c : 0xfffffffffffffff) == 0x0 ? 1 : 0)];  /* 0x100e72134 */
    goto *(v8_2134);  /* unresolved indirect jump */  /* 0x100e7213c */
    uint64_t v8_21b0 = ((0xd4b2d72f & ~ 0x9951250a) - 0x8140250a + (0xd4b2d72f & ~ 0x9951250a) - 0x8140250a & 0xb52d2476 - 0xb52d2476 != 0xf698d2e5 ? 1 : 0);  /* 0x100e721b0 */
    *(uint64_t *)(frame + 0x21c) = v8_21b0;  /* 0x100e721b4 */
    goto *(dispatch_101e1a5c8[v8_21b0]);  /* table 101e1a5c8, 64 entries; first: 0x100e7269c, 0x100e726a8, 0x100e72710, 0x100e7269c, 0x100e72794, 0x100e727b4 ... */  /* 0x100e721c4 */
    *(uint64_t *)(frame + 0x24c) = 0x1;  /* 0x100e721cc */
    goto *(0x80089ea200e71f2c);  /* unresolved indirect jump */  /* 0x100e721dc */
    /* 0x100e7220c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2dc) = ((0x84cbff75 | ~ 0xe7413c6e) >> 0x3a madd 0x5622e2a6 > 0x39fe6dda ? 1 : 0);  /* 0x100e7223c */
    if (((0x84cbff75 | ~ 0xe7413c6e) >> 0x3a madd 0x5622e2a6 > 0x39fe6dda ) goto L_100e72250;  /* 0x100e7224c */
    goto L_100e72250;  /* 0x100e7224c */
    /* 0x100e7226c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x100e722a4 */
    goto L_100e722b8;  /* dispatch[0] */  /* 0x100e722b4 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint64_t *)(a3 + 0x8)) < (*(uint64_t *)(a3 + 0x10)) ? 1 : 0);  /* 0x100e722c0 */
    if (((*(uint64_t *)(a3 + 0x8)) < (*(uint64_t *)(a3 + 0x10)) ) goto L_100e71f34;  /* 0x100e722d0 */
    goto L_100e71fd0;  /* 0x100e722d0 */
    return 0x0;  /* 0x100e722f0 */
    uint64_t v8_230c = (dispatch_table_101e1a538[((*(uint64_t *)(a3 + 0x8)) < (*(uint64_t *)(a3 + 0x10)) ? 1 : 0)] - 0xeaa76c0a) + (dispatch_table_101e1a538[((*(uint64_t *)(a3 + 0x8)) < (*(uint64_t *)(a3 + 0x10)) ? 1 : 0)] + 0x52c39d6f);  /* 0x100e7230c */
    /* 0x100e72318: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x48c) = ((v8_230c >> 0x3b) | 0x115f9fffe != 0x91ec5a5a ? 1 : 0);  /* 0x100e72344 */
    if (((v8_230c >> 0x3b) | 0x115f9fffe != 0x91ec5a5a ) goto L_100e72358;  /* 0x100e72354 */
    goto L_100e722f4;  /* 0x100e72354 */
    *(uint64_t *)(frame + 0x47c) = ((*(uint64_t *)(t_1e50 + 0x28)) + (-16777217) < (*(uint64_t *)(a3 + 0x10)) ? 1 : 0);  /* 0x100e72368 */
    if (((*(uint64_t *)(t_1e50 + 0x28)) + (-16777217) < (*(uint64_t *)(a3 + 0x10)) ) goto L_100e72964;  /* 0x100e72378 */
    goto L_100e7237c;  /* 0x100e72378 */
    uint64_t v10_23c0 = (0x38872f44 & ~ (0x36d9ffff & ~ 0x30d9c3cb) + 0x829d26c) | (0x36d9ffff & ~ 0x30d9c3cb) + 0x829d26c & ~ 0x38872f44 ^ 0x5d39fc74;  /* 0x100e723c0 */
    uint64_t v9_23c4 = (0x38872f44 & ~ (0x36d9ffff & ~ 0x30d9c3cb) + 0x829d26c) | (0x36d9ffff & ~ 0x30d9c3cb) + 0x829d26c & ~ 0x38872f44 & ~ v10_23c0;  /* 0x100e723c4 */
    *(uint64_t *)(frame + 0x46c) = (v9_23c4 < 0x9ff6110 ? 1 : 0);  /* 0x100e723d8 */
    if ((v9_23c4 < 0x9ff6110 ) goto L_100e72b80;  /* 0x100e723e8 */
    goto L_100e72b80;  /* 0x100e723e8 */
L_100e723ec:;
    *(uint64_t *)(frame + 0x1bc) = ((0x1b2c0009 & ~ (0x1278c3429 & ~ 0xbb240cfd)) | 0x601291f2 == 0xfbb73d52 ? 1 : 0);  /* 0x100e72448 */
    if (((0x1b2c0009 & ~ (0x1278c3429 & ~ 0xbb240cfd)) | 0x601291f2 == 0xfbb73d52 ) goto L_100e7245c;  /* 0x100e72458 */
    goto L_100e72460;  /* 0x100e72458 */
    *(uint64_t *)(frame + 0x1ac) = 0x0;  /* 0x100e724a8 */
    goto L_100e72964;  /* dispatch[0] */  /* 0x100e724b8 */
    uint64_t t_24c4 = sub_1016fe11c(t_1e50, 0x1, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e724c4 */
    uint64_t t_2518 = sub_1016fe11c(t_1e50, 0x1, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72518 */
    *(uint64_t *)(frame + 0x32c) = ((0xc037650a | ~ 0xdb10e5e) & ~ (0xc037650a & ~ 0xdb10e5e) * 0xef49515a | 0xaa0ec9f > 0xb0766852 ? 1 : 0);  /* 0x100e7251c */
    uint64_t v8_2524 = dispatch_table_101e1a4d8[((0xc037650a | ~ 0xdb10e5e) & ~ (0xc037650a & ~ 0xdb10e5e) * 0xef49515a | 0xaa0ec9f > 0xb0766852 ? 1 : 0)];  /* 0x100e72524 */
    goto *(v8_2524);  /* unresolved indirect jump */  /* 0x100e7252c */
    *(uint64_t *)(frame + 0x31c) = (t_2518 == 0x0 ? 1 : 0);  /* 0x100e72538 */
    if ((t_2518 == 0x0 ) goto L_100e721e0;  /* 0x100e72548 */
    goto L_100e7254c;  /* 0x100e72548 */
    *(uint64_t *)(frame + 0x30c) = ((0xafbb4fee | ~ 0xcb8cfe81) - 0xa755b595 + 0x689f045 > 0x803c374b ? 1 : 0);  /* 0x100e725ac */
    if (((0xafbb4fee | ~ 0xcb8cfe81) - 0xa755b595 + 0x689f045 > 0x803c374b ) goto L_100e725dc;  /* 0x100e725bc */
    goto L_100e725c0;  /* 0x100e725bc */
    uint64_t t_25c4 = sub_1016feabc(t_1e50, 0x1, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e725c4 */
    uint64_t v8_25cc = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(a3) - 0xa5fcb292) < 0x7ffffffffffffff0 ? v8_210c : 0xfffffffffffffff) + 0x20)) + 0x8);  /* 0x100e725cc */
    *(uint8_t *)(v8_25cc + 0x18) = 0;  /* 0x100e725d0 */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e725d8 */
    uint64_t t_2640 = sub_1016feabc(t_1e50, 0x1, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72640 */
    uint64_t v8_2648 = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(a3) - 0xa5fcb292) < 0x7ffffffffffffff0 ? v8_210c : 0xfffffffffffffff) + 0x20)) + 0x8);  /* 0x100e72648 */
    *(uint8_t *)(v8_2648 + 0x18) = 0;  /* 0x100e7264c */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e72654 */
    *(uint64_t *)(frame + 0x2fc) = ((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ? 1 : 0);  /* 0x100e72658 */
    if (((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ) goto L_100e72964;  /* 0x100e72668 */
    goto L_100e725dc;  /* 0x100e72668 */
    uint64_t t_2674 = sub_100e73904(a3, 0xed908fcb, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72674 */
    uint64_t t_2680 = sub_100e75190(0xed908fcb, 0xed908fcb, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72680 */
    goto L_100e723ec;  /* 0x100e72684 */
L_100e72688:;
    uint64_t t_2690 = sub_100e75190(0xed908fcb, 0xed908fcb, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72690 */
    uint64_t t_2698 = (uint64_t)__Unwind_Resume(t_2680, 0xed908fcb, a1 + 0x10);  /* 0x100e72698 */
    uint64_t t_26a4 = sub_100e741c0(0x13ea299b, t_2680, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e726a4 */
    uint64_t v28_26ec = ((0x1b389e02 & ~ 0xcd7e50013c180fcc) | ~ 0xc07a99e5 & ~ (0x1b389e02 & ~ 0xcd7e50013c180fcc) & ~ 0xc07a99e5 ^ 0xd0bc832a < 0x8d1d9bf ? 1 : 0);  /* 0x100e726ec */
    uint64_t t_26f8 = sub_100e741c0(0x13ea299b, t_2680, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e726f8 */
    *(uint64_t *)(frame + 0x20c) = v28_26ec;  /* 0x100e726fc */
    goto *(dispatch_101e1a5d8[v28_26ec]);  /* table 101e1a5d8, 64 entries; first: 0x100e72710, 0x100e7269c, 0x100e72794, 0x100e727b4, 0x100e727b4, 0x100e7266c ... */  /* 0x100e7270c */
    /* 0x100e7274c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ec) = ((0xa006f779 & ~ 0x0) > 0x2bab7997 ? 1 : 0);  /* 0x100e72780 */
    if (((0xa006f779 & ~ 0x0) > 0x2bab7997 ) goto L_100e727b4;  /* 0x100e72790 */
    goto L_100e72794;  /* 0x100e72790 */
    *(uint64_t *)(0xed908fcb) = t_26f8;  /* 0x100e72794 */
    *(uint64_t *)(0xed908fcb + 0x8) = t_26f8 + ((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ? 1 : 0);  /* 0x100e72794 */
    *(uint64_t *)(0xed908fcb + 0x18) = t_26f8 + t_2680;  /* 0x100e72798 */
    *(uint64_t *)(t_26f8 + ((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ? 1 : 0)) = t_1e50;  /* 0x100e727a8 */
    *(uint64_t *)((t_26f8 + ((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ? 1 : 0)) + 0x8) = 0x1016feabc;  /* 0x100e727a8 */
    *(uint64_t *)(0xed908fcb + 0x10) = (t_26f8 + ((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ? 1 : 0)) + 0x10;  /* 0x100e727b0 */
    *(uint64_t *)(0xed908fcb) = t_26f8;  /* 0x100e727f0 */
    *(uint64_t *)(0xed908fcb + 0x8) = t_26f8 + ((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ? 1 : 0);  /* 0x100e727f0 */
    *(uint64_t *)(0xed908fcb + 0x18) = t_26f8 + t_2680;  /* 0x100e727f4 */
    *(uint64_t *)(t_26f8 + ((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ? 1 : 0)) = t_1e50;  /* 0x100e72804 */
    *(uint64_t *)((t_26f8 + ((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ? 1 : 0)) + 0x8) = 0x1016feabc;  /* 0x100e72804 */
    *(uint64_t *)(0xed908fcb + 0x10) = (t_26f8 + ((0x3bb2aac14897071 & ~ 0xed908fcb - 0x77655590da3702b) | 0x58a2fbab > 0x73147e7a ? 1 : 0)) + 0x10;  /* 0x100e7280c */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x100e72810 */
    goto L_100e7266c;  /* dispatch[1] */  /* 0x100e72820 */
    uint64_t v3_28ac = (0xfe5f3fff & ~ 0xade8aad5) << 0x1 - 0x53b7952a | ~ 0x356b3b5c * (0xfe5f3fff & ~ 0xade8aad5) << 0x1 - 0x53b7952a & ~ 0x356b3b5c;  /* 0x100e728ac */
    uint64_t v17_28b8 = (0xfe5f3fff & ~ 0xade8aad5) << 0x1 - 0x53b7952a | 0x356b3b5c madd (0xfe5f3fff & ~ 0xade8aad5) << 0x1 - 0x53b7952a & 0x356b3b5c;  /* 0x100e728b8 */
    *(uint64_t *)(frame + 0x43c) = ((v17_28b8 * 0x87da00) == 0xfa313f63 ? 1 : 0);  /* 0x100e728d8 */
    if (((v17_28b8 * 0x87da00) == 0xfa313f63 ) goto L_100e728ec;  /* 0x100e728e8 */
    goto L_100e728ec;  /* 0x100e728e8 */
    uint64_t v3_293c = (0xfdebd8ae / 0x42d9b19c) & ~ (0x4c | ~ 0xc7) << 0x1 - (0xfdebd8ae / 0x42d9b19c) ^ (0x4c | ~ 0xc7) + 0x81fba671 & 0 & ~ (dispatch_table_101e1a488[((a5 + 0x10) == 0x140 ? 1 : 0)]);  /* 0x100e7293c */
    uint64_t v4_2940 = (dispatch_table_101e1a488[((a5 + 0x10) == 0x140 ? 1 : 0)]) & ~ (0xfdebd8ae / 0x42d9b19c) & ~ (0x4c | ~ 0xc7) << 0x1 - (0xfdebd8ae / 0x42d9b19c) ^ (0x4c | ~ 0xc7) + 0x81fba671 & 0;  /* 0x100e72940 */
    *(uint64_t *)(frame + 0x42c) = ((0xf3d8421 & ~ (0xfd4d77e9 | ~ 0xf25555a8)) + 0x49c7585e | 0xc57545e6 == 0x6b51755d ? 1 : 0);  /* 0x100e7294c */
    goto *(0x13ea299b);  /* unresolved indirect jump */  /* 0x100e72960 */
    /* 0x100e72998: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x18c) = 0x1;  /* 0x100e729bc */
    *(uint64_t *)(frame + 0x17c) = 0x0;  /* 0x100e72a08 */
    goto L_100e729e0;  /* dispatch[0] */  /* 0x100e72a18 */
    uint64_t v10_2a20 = ((dispatch_table_101e1a488[((a5 + 0x10) == 0x140 ? 1 : 0)]) < (0xfdebd8ae / 0x42d9b19c) & ~ (0x4c | ~ 0xc7) << 0x1 - (0xfdebd8ae / 0x42d9b19c) ^ (0x4c | ~ 0xc7) + 0x81fba671 & 0 ? 1 : 0);  /* 0x100e72a20 */
    *(uint64_t *)(frame + 0x44c) = v10_2a20;  /* 0x100e72a24 */
    goto *(dispatch_101e1a3d8[v10_2a20]);  /* table 101e1a3d8, 59 entries; first: 0x100e72824, 0x100e72964, 0x100e728ec, 0x100e728ec, 0x100e71b8c, 0x100e728ec ... */  /* 0x100e72a34 */
    *(uint64_t *)(0xc30007b7) = t_1e50;  /* 0x100e72a44 */
    *(uint64_t *)(0xc30007b7 + 0x8) = 0x1016feabc;  /* 0x100e72a44 */
    *(uint64_t *)(a3 + 0x8) = 0xc30007c7;  /* 0x100e72a4c */
    uint64_t v13_2a80 = (0x101e03000 & ~ (0xad7d56b4 & ~ 0x7887418a) | (0x7887418a & ~ 0xad7d56b4)) | (0xad7d56b4 & ~ 0x7887418a) | (0x7887418a & ~ 0xad7d56b4) & ~ 0x101e03000;  /* 0x100e72a80 */
    uint64_t v13_2a90 = (v13_2a80 ^ (0x101e03000 & ~ dispatch_table_101e1a3d8[v10_2a20]) | (dispatch_table_101e1a3d8[v10_2a20] & ~ 0x101e03000)) | ~ (0xad7d56b4 & ~ 0x7887418a) | (0x7887418a & ~ 0xad7d56b4) | ~ dispatch_table_101e1a3d8[v10_2a20];  /* 0x100e72a90 */
    uint64_t v14_2ab4 = (v13_2a90 | 0x8d1eeb42) madd (v13_2a90 & 0x8d1eeb42) & ~ 0x101e1a3d8 * (0x101e1a3d8 & ~ (v13_2a90 | 0x8d1eeb42) madd (v13_2a90 & 0x8d1eeb42));  /* 0x100e72ab4 */
    uint64_t v13_2ac0 = (v13_2a90 | 0x8d1eeb42) madd (v13_2a90 & 0x8d1eeb42) | 0x101e1a3d8 madd (v13_2a90 | 0x8d1eeb42) madd (v13_2a90 & 0x8d1eeb42) & 0x101e1a3d8;  /* 0x100e72ac0 */
    *(uint64_t *)(0xc30007b7) = t_1e50;  /* 0x100e72ae0 */
    *(uint64_t *)(0xc30007b7 + 0x8) = 0x1016feabc;  /* 0x100e72ae0 */
    *(uint64_t *)(frame + 0x29c) = (v13_2ac0 > 0x6021f1a8 ? 1 : 0);  /* 0x100e72aec */
    if ((v13_2ac0 > 0x6021f1a8 ) goto L_100e723ec;  /* 0x100e72afc */
    goto L_100e72a38;  /* 0x100e72afc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0xc30007c7 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x100e72b08 */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e72b10 */
    /* 0x100e72b38: umull x10, w10, w11 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0xc30007c7 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x100e72b60 */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e72b68 */
    *(uint64_t *)(frame + 0x35c) = ((0x101e03000 | ~ 0x0 + 0x0) != 0x14d0fbda ? 1 : 0);  /* 0x100e72b6c */
    if (((0x101e03000 | ~ 0x0 + 0x0) != 0x14d0fbda ) goto L_100e72964;  /* 0x100e72b7c */
    goto L_100e72b00;  /* 0x100e72b7c */
    *(uint64_t *)(frame + 0x45c) = 0x0;  /* 0x100e72bcc */
    goto L_100e72a1c;  /* dispatch[0] */  /* 0x100e72bdc */
}

// ---- 0x100e72be0..0x100e73904 (841 insns) ----
uint64_t sub_100e72be0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x540];
    uint64_t v10_2c5c;
    uint64_t v17_35c0;
    uint64_t v8_33e0;
    uint64_t v8_35cc;
    uint64_t v8_3668;
L_100e72be0:;
    *(uint64_t *)(frame + 0x2e4) = 0x101e1a648;  /* 0x100e72c0c */
    uint64_t v10_2c5c = ((0xaa787d93 / 0xcad72803) + 0xd5cefbf0 | 0xdb9b381e madd (0xaa787d93 / 0xcad72803) + 0xd5cefbf0 & 0xdb9b381e < 0xe3154ac0 ? 1 : 0);  /* 0x100e72c5c */
    *(uint64_t *)(frame + 0x2e0) = v10_2c5c;  /* 0x100e72c60 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e1a658;  /* 0x100e72c70 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e1a668;  /* 0x100e72c7c */
    *(uint64_t *)(frame + 0x2b4) = 0x101e1a678;  /* 0x100e72c88 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e1a688;  /* 0x100e72c94 */
    *(uint64_t *)(frame + 0x294) = 0x101e1a698;  /* 0x100e72ca0 */
    *(uint64_t *)(frame + 0x284) = 0x101e1a6a8;  /* 0x100e72cac */
    *(uint64_t *)(frame + 0x274) = 0x101e1a6b8;  /* 0x100e72cb8 */
    *(uint64_t *)(frame + 0x264) = 0x101e1a6c8;  /* 0x100e72cc4 */
    *(uint64_t *)(frame + 0x254) = 0x101e1a6d8;  /* 0x100e72cd0 */
    *(uint64_t *)(frame + 0x244) = 0x101e06e80;  /* 0x100e72cdc */
    *(uint64_t *)(frame + 0x240) = 0xa0d;  /* 0x100e72cec */
    *(uint64_t *)(frame + 0x234) = 0x101e1a6e8;  /* 0x100e72cf0 */
    *(uint64_t *)(frame + 0x224) = 0x101e1a6f8;  /* 0x100e72d04 */
    *(uint64_t *)(frame + 0x214) = 0x101e1a708;  /* 0x100e72d08 */
    *(uint64_t *)(frame + 0x204) = 0x101e1a718;  /* 0x100e72d1c */
    *(uint64_t *)(frame + 0x1f4) = 0x101e1a728;  /* 0x100e72d20 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e1a738;  /* 0x100e72d34 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e1a748;  /* 0x100e72d38 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e1a758;  /* 0x100e72d4c */
    *(uint64_t *)(frame + 0x1b4) = 0x101e1a768;  /* 0x100e72d50 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e1a778;  /* 0x100e72d64 */
    *(uint64_t *)(frame + 0x194) = 0x101e1a788;  /* 0x100e72d68 */
    *(uint64_t *)(frame + 0x184) = 0x101e1a798;  /* 0x100e72d7c */
    *(uint64_t *)(frame + 0x174) = 0x101e1a7a8;  /* 0x100e72d80 */
    *(uint64_t *)(frame + 0x164) = 0x101e1a7b8;  /* 0x100e72d94 */
    *(uint64_t *)(frame + 0x154) = 0x101e1a7c8;  /* 0x100e72d98 */
    *(uint64_t *)(frame + 0x144) = 0x101e1a7d8;  /* 0x100e72dac */
    *(uint64_t *)(frame + 0x134) = 0x101e1a7e8;  /* 0x100e72db0 */
    *(uint64_t *)(frame + 0x124) = 0x101e1a7f8;  /* 0x100e72dc4 */
    *(uint64_t *)(frame + 0x114) = 0x101e1a808;  /* 0x100e72dc8 */
    *(uint64_t *)(frame + 0x104) = 0x101e1a818;  /* 0x100e72ddc */
    *(uint64_t *)(frame + 0xf4) = 0x101e1a828;  /* 0x100e72de0 */
    *(uint64_t *)(frame + 0xe4) = 0x101e1a838;  /* 0x100e72dec */
    *(uint64_t *)(frame + 0xd4) = 0x101e06e80;  /* 0x100e72df0 */
    *(uint64_t *)(frame + 0xd0) = 0xa21;  /* 0x100e72df8 */
    *(uint64_t *)(frame + 0xc4) = 0x101e1a848;  /* 0x100e72e0c */
    *(uint64_t *)(frame + 0xb4) = 0x101e1a858;  /* 0x100e72e10 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100e72e14 */
    *(uint64_t *)(frame + 0xa0) = 0xa00;  /* 0x100e72e1c */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100e72e20 */
    *(uint64_t *)(frame + 0x90) = 0xa04;  /* 0x100e72e28 */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100e72e2c */
    *(uint64_t *)(frame + 0x80) = 0xa07;  /* 0x100e72e34 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e72e40 */
    *(uint64_t *)(frame + 0x70) = 0xa0b;  /* 0x100e72e48 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e72e4c */
    *(uint64_t *)(frame + 0x60) = 0xa0e;  /* 0x100e72e54 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e72e58 */
    *(uint64_t *)(frame + 0x50) = 0xa11;  /* 0x100e72e60 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e72e64 */
    *(uint64_t *)(frame + 0x40) = 0xa14;  /* 0x100e72e6c */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e72e70 */
    *(uint64_t *)(frame + 0x30) = 0xa17;  /* 0x100e72e78 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e72e7c */
    *(uint64_t *)(frame + 0x20) = 0xa1a;  /* 0x100e72e84 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e72e88 */
    *(uint64_t *)(frame + 0x10) = 0xa1f;  /* 0x100e72e90 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e72e94 */
    *(uint64_t *)(frame + 0x0) = 0xa22;  /* 0x100e72e9c */
    goto *(dispatch_101e1a648[v10_2c5c]);  /* table 101e1a648, 64 entries; first: 0x100e72ea8, 0x100e72ea8, 0x100e72ea8, 0x100e72ed4, 0x100e73124, 0x100e72ef4 ... */  /* 0x100e72ea4 */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x100e72ec0 */
    goto L_100e72ed4;  /* dispatch[1] */  /* 0x100e72ed0 */
    *(uint64_t *)(frame + 0x2c0) = ((*(uint64_t *)(a0)) == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100e72ee0 */
    if (((*(uint64_t *)(a0)) == (*(uint64_t *)(a1)) ) goto L_100e72ef4;  /* 0x100e72ef0 */
    goto L_100e73124;  /* 0x100e72ef0 */
    *(uint64_t *)(frame + 0x2b0) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a1 + 0x18)) ? 1 : 0);  /* 0x100e72f08 */
    if (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a1 + 0x18)) ) goto L_100e72f1c;  /* 0x100e72f18 */
    goto L_100e73124;  /* 0x100e72f18 */
    *(uint64_t *)(frame + 0x2a0) = 0x0;  /* 0x100e72f60 */
    goto L_100e72f74;  /* dispatch[0] */  /* 0x100e72f70 */
    /* 0x100e72f9c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x290) = 0x0;  /* 0x100e72fbc */
    goto L_100e72fd0;  /* dispatch[0] */  /* 0x100e72fcc */
    *(uint64_t *)(frame + 0x280) = ((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100e72fdc */
    if (((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)(a1 + 0x8)) ) goto L_100e72ff0;  /* 0x100e72fec */
    goto L_100e73124;  /* 0x100e72fec */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x100e7308c */
    goto L_100e730a0;  /* dispatch[1] */  /* 0x100e7309c */
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x100e730f0 */
    goto L_100e730a0;  /* dispatch[1] */  /* 0x100e73100 */
    *(uint64_t *)(frame + 0x250) = ((*(uint64_t *)(a0 + 0x10)) == (*(uint64_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x100e73110 */
    if (((*(uint64_t *)(a0 + 0x10)) == (*(uint64_t *)(a1 + 0x10)) ) goto L_100e73204;  /* 0x100e73120 */
    goto L_100e73124;  /* 0x100e73120 */
    /* 0x100e73154: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc0) = ((0x39acfda9 / 0x75949d90) + 0x7e9b0cb4 >> 0x3e & ~ 0x1b70b5e > 0x233a29ac ? 1 : 0);  /* 0x100e73180 */
    /* 0x100e731b0: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100e731cc */
    goto L_100e731e0;  /* dispatch[0] */  /* 0x100e731dc */
    return 0x0;  /* 0x100e73200 */
L_100e732a0:;
    /* 0x100e732dc: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x500) = ((0xf1ff7d7e & ~ 0x7157792c) | 0xc35b80d0 >> 0x3b != 0xedd42b56 ? 1 : 0);  /* 0x100e732f4 */
    if (((0xf1ff7d7e & ~ 0x7157792c) | 0xc35b80d0 >> 0x3b != 0xedd42b56 ) goto L_100e73310;  /* 0x100e7330c */
    goto L_100e73310;  /* 0x100e7330c */
    *(uint64_t *)(frame + 0x4f0) = 0x0;  /* 0x100e7334c */
    goto L_100e73360;  /* dispatch[0] */  /* 0x100e7335c */
    *(uint64_t *)(frame + 0x4e0) = ((*(uint64_t *)(0x20)) == (*(uint64_t *)((a1 + 0x20) + 0x0)) ? 1 : 0);  /* 0x100e7336c */
    if (((*(uint64_t *)(0x20)) == (*(uint64_t *)((a1 + 0x20) + 0x0)) ) goto L_100e73388;  /* 0x100e73384 */
    goto L_100e73124;  /* 0x100e73384 */
    *(uint64_t *)(frame + 0x4d0) = ((0x77c2a545 & ~ 0xd6cf5531) - (0xd6cf5531 & ~ 0x77c2a545) | 0x258de95f + 0x5ea900bb & 0xd0973c9a < 0xb88a7a45 ? 1 : 0);  /* 0x100e733d8 */
    uint64_t v8_33e0 = dispatch_table_101e1a748[((0x77c2a545 & ~ 0xd6cf5531) - (0xd6cf5531 & ~ 0x77c2a545) | 0x258de95f + 0x5ea900bb & 0xd0973c9a < 0xb88a7a45 ? 1 : 0)];  /* 0x100e733e0 */
    goto *(v8_33e0);  /* unresolved indirect jump */  /* 0x100e733f4 */
    /* 0x100e73434: umull x8, w8, w17 */
    *(uint64_t *)(frame + 0x4c0) = 0x0;  /* 0x100e73454 */
    goto L_100e73468;  /* dispatch[0] */  /* 0x100e73464 */
    *(uint64_t *)(frame + 0x4b0) = ((*(uint64_t *)(0x20 + 0x8)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x8)) ? 1 : 0);  /* 0x100e73474 */
    if (((*(uint64_t *)(0x20 + 0x8)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x8)) ) goto L_100e73488;  /* 0x100e73484 */
    goto L_100e73124;  /* 0x100e73484 */
    *(uint64_t *)(frame + 0x4a0) = ((0x744c4820 | ~ (0xaed84247764efd20 | ~ 0x744d4ae5)) == 0x1d5eee55 ? 1 : 0);  /* 0x100e734d8 */
    if (((0x744c4820 | ~ (0xaed84247764efd20 | ~ 0x744d4ae5)) == 0x1d5eee55 ) goto L_100e734fc;  /* 0x100e734f8 */
    goto L_100e734fc;  /* 0x100e734f8 */
    /* 0x100e73520: umull x8, w8, w25 */
    *(uint64_t *)(frame + 0x490) = 0x0;  /* 0x100e73540 */
    goto L_100e73554;  /* dispatch[0] */  /* 0x100e73550 */
    *(uint64_t *)(frame + 0x480) = ((*(uint64_t *)(0x20 + 0x10)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x10)) ? 1 : 0);  /* 0x100e73560 */
    if (((*(uint64_t *)(0x20 + 0x10)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x10)) ) goto L_100e7357c;  /* 0x100e73578 */
    goto L_100e73124;  /* 0x100e73578 */
    *(uint64_t *)(frame + 0x470) = 0;  /* 0x100e7357c */
    goto *(0x8008941800e73590);  /* unresolved indirect jump */  /* 0x100e7358c */
    uint64_t v17_35c0 = (0xffffffff6e8cbfff & ~ 0x25232d0b - 0xfffffffeba3c52f3) & ~ 0xec01cf67 * (0xec01cf67 & ~ (0xffffffff6e8cbfff & ~ 0x25232d0b - 0xfffffffeba3c52f3));  /* 0x100e735c0 */
    uint64_t v8_35cc = (0xffffffff6e8cbfff & ~ 0x25232d0b - 0xfffffffeba3c52f3) | 0xec01cf67 madd (0xffffffff6e8cbfff & ~ 0x25232d0b - 0xfffffffeba3c52f3) & 0xec01cf67;  /* 0x100e735cc */
    *(uint64_t *)(frame + 0x460) = (v8_35cc == 0x82bc1f8d ? 1 : 0);  /* 0x100e735e0 */
    if ((v8_35cc == 0x82bc1f8d ) goto L_100e73590;  /* 0x100e735f0 */
    goto L_100e735f4;  /* 0x100e735f0 */
    *(uint64_t *)(frame + 0x450) = ((*(uint64_t *)(0x20 + 0x18)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x18)) ? 1 : 0);  /* 0x100e73600 */
    if (((*(uint64_t *)(0x20 + 0x18)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x18)) ) goto L_100e73614;  /* 0x100e73610 */
    goto L_100e73124;  /* 0x100e73610 */
    /* 0x100e73630: umull x8, w8, w16 */
    uint64_t v8_3668 = ((0x990fc89c / 0x3c4c2479) >> 0x3f | ~ 0x9361df33 & ~ (0x990fc89c / 0x3c4c2479) >> 0x3f & ~ 0x9361df33 * 0x593057ab > 0xe8b8ab93 ? 1 : 0);  /* 0x100e73668 */
    *(uint64_t *)(frame + 0x440) = v8_3668;  /* 0x100e7366c */
    goto *(dispatch_101e1a7d8[v8_3668]);  /* table 101e1a7d8, 31 entries; first: 0x100e73684, 0x100e73818, 0x100e736e0, 0x100e73818, 0x100e73124, 0x100e73700 ... */  /* 0x100e73680 */
L_100e73684:;
    /* 0x100e736ac: umull x8, w8, w17 */
    *(uint64_t *)(frame + 0x430) = 0x0;  /* 0x100e736cc */
    goto L_100e736e0;  /* dispatch[0] */  /* 0x100e736dc */
    *(uint64_t *)(frame + 0x420) = ((*(uint64_t *)(0x20 + 0x20)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x20)) ? 1 : 0);  /* 0x100e736ec */
    if (((*(uint64_t *)(0x20 + 0x20)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x20)) ) goto L_100e73700;  /* 0x100e736fc */
    goto L_100e73124;  /* 0x100e736fc */
    *(uint64_t *)(frame + 0x410) = ((*(uint64_t *)(0x20 + 0x28)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x28)) ? 1 : 0);  /* 0x100e73714 */
    if (((*(uint64_t *)(0x20 + 0x28)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x28)) ) goto L_100e73728;  /* 0x100e73724 */
    goto L_100e73124;  /* 0x100e73724 */
    *(uint64_t *)(frame + 0x400) = ((*(uint64_t *)(0x20 + 0x30)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x30)) ? 1 : 0);  /* 0x100e7373c */
    if (((*(uint64_t *)(0x20 + 0x30)) == (*(uint64_t *)((a1 + 0x20) + 0x0 + 0x30)) ) goto L_100e73750;  /* 0x100e7374c */
    goto L_100e73124;  /* 0x100e7374c */
    *(uint64_t *)(frame + 0x530) = 0x0;  /* 0x100e73774 */
    goto L_100e737a8;  /* dispatch[0] */  /* 0x100e737a4 */
    /* 0x100e737b4: umull x8, w8, w6 */
    *(uint64_t *)(frame + 0x520) = ((0xec13e57b & ~ 0xac12855b) != 0x18ae521d ? 1 : 0);  /* 0x100e737d8 */
    if (((0xec13e57b & ~ 0xac12855b) != 0x18ae521d ) goto L_100e737ec;  /* 0x100e737e8 */
    goto L_100e737a8;  /* 0x100e737e8 */
    *(uint64_t *)(frame + 0x510) = 0x0;  /* 0x100e737f8 */
    goto L_100e73810;  /* dispatch[0] */  /* 0x100e7380c */
    goto L_100e732a0;  /* 0x100e73814 */
L_100e73818:;
    goto L_100e73684;  /* 0x100e73818 */
L_100e7381c:;
    *(uint64_t *)(frame + 0x3f0) = 0x0;  /* 0x100e73880 */
    goto L_100e73894;  /* dispatch[0] */  /* 0x100e73890 */
    *(uint64_t *)(frame + 0x3e0) = ((0xc90885fe & ~ 0x23e443e56bbb5c2) | (0x23e443e56bbb5c2 & ~ 0xc90885fe) < 0x5f54a381 ? 1 : 0);  /* 0x100e738f0 */
    if (((0xc90885fe & ~ 0x23e443e56bbb5c2) | (0x23e443e56bbb5c2 & ~ 0xc90885fe) < 0x5f54a381 ) goto L_100e73894;  /* 0x100e73900 */
    goto L_100e73124;  /* 0x100e73900 */
}

// ---- 0x100e73904..0x100e73af4 (124 insns) ----
uint64_t sub_100e73904(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_39e0;
    uint64_t t_3a90;
L_100e73904:;
    *(uint64_t *)(frame + 0x24) = 0x101e1a868;  /* 0x100e73934 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x100e73998 */
    *(uint64_t *)(frame + 0x14) = 0x101e1a878;  /* 0x100e739a8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e739b4 */
    *(uint64_t *)(frame + 0x0) = 0xa2f;  /* 0x100e739bc */
    goto L_100e73a1c;  /* dispatch[1] */  /* 0x100e739c4 */
    uint64_t t_39e0 = sub_100e74568(a0 + 0x10, a1, a1, *(uint64_t *)(a0), *(uint64_t *)(a0), *(uint64_t *)(a1 + 0x8));  /* 0x100e739e0 */
    *(uint64_t *)(a1 + 0x8) = a1;  /* 0x100e739e4 */
    *(uint64_t *)(a0) = a1;  /* 0x100e739ec */
    *(uint64_t *)(a1 + 0x8) = *(uint64_t *)(a0);  /* 0x100e739f0 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a1 + 0x10);  /* 0x100e739fc */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x8);  /* 0x100e73a00 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x18);  /* 0x100e73a0c */
    *(uint64_t *)(a1 + 0x18) = *(uint64_t *)(a0 + 0x10);  /* 0x100e73a10 */
    *(uint64_t *)(a1) = *(uint64_t *)(a1 + 0x8);  /* 0x100e73a18 */
    /* 0x100e73a54: umull x8, w8, w9 */
    uint64_t t_3a90 = sub_100e74568(a0 + 0x10, a1, a1, *(uint64_t *)(a0), *(uint64_t *)(a0), *(uint64_t *)(a1 + 0x8));  /* 0x100e73a90 */
    *(uint64_t *)(a1 + 0x8) = a1;  /* 0x100e73a94 */
    *(uint64_t *)(a0) = a1;  /* 0x100e73a9c */
    *(uint64_t *)(a1 + 0x8) = *(uint64_t *)(a0);  /* 0x100e73aa0 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a1 + 0x10);  /* 0x100e73aac */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x8);  /* 0x100e73ab0 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x18);  /* 0x100e73abc */
    *(uint64_t *)(a1 + 0x18) = *(uint64_t *)(a0 + 0x10);  /* 0x100e73ac0 */
    *(uint64_t *)(a1) = *(uint64_t *)(a1 + 0x8);  /* 0x100e73ac8 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x100e73acc */
    goto L_100e73ae0;  /* dispatch[1] */  /* 0x100e73adc */
    return t_3a90;  /* 0x100e73af0 */
}

// ---- 0x100e73af4..0x100e73e30 (207 insns) ----
uint64_t sub_100e73af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_3c3c;
    uint64_t v9_3e18;
L_100e73af4:;
    *(uint64_t *)(frame + 0x74) = 0x101e1a888;  /* 0x100e73b0c */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x102082290)) == 0x0 ? 1 : 0);  /* 0x100e73b2c */
    *(uint64_t *)(frame + 0x64) = 0x101e1a898;  /* 0x100e73b38 */
    *(uint64_t *)(frame + 0x54) = 0x101e1a8a8;  /* 0x100e73b44 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e73b50 */
    *(uint64_t *)(frame + 0x40) = 0xa35;  /* 0x100e73b58 */
    *(uint64_t *)(frame + 0x34) = 0x101e1a8b8;  /* 0x100e73b64 */
    *(uint64_t *)(frame + 0x24) = 0x101e1a8c8;  /* 0x100e73b70 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e73b74 */
    *(uint64_t *)(frame + 0x10) = 0xa33;  /* 0x100e73b7c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e73b80 */
    *(uint64_t *)(frame + 0x0) = 0xa36;  /* 0x100e73b88 */
    if (((*(uint32_t *)(0x102082290)) == 0x0 ) goto L_100e73b94;  /* 0x100e73b90 */
    goto L_100e73db8;  /* 0x100e73b90 */
    /* 0x100e73bd8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100e73c08 */
    goto L_100e73ce8;  /* dispatch[1] */  /* 0x100e73c28 */
    *(uint64_t *)(0x102082290) = 0x1;  /* 0x100e73c30 */
    uint64_t t_3c3c = sub_100e73e30(0x101e007a8, a1, a2, a3, a4, a5);  /* 0x100e73c3c */
    *(uint8_t *)(0x101e007a8) = 0xfffffffffffffffe;  /* 0x100e73c50 */
    *(uint8_t *)(0x101e007a8 + 0x1) = 0x92 | (0x4d & ~ 0xd7);  /* 0x100e73c70 */
    *(uint8_t *)(0x101e007a8 + 0x2) = 0x63;  /* 0x100e73c7c */
    *(uint8_t *)(0x101e007a8 + 0x3) = 0xb;  /* 0x100e73c94 */
    *(uint8_t *)(0x101e007a8 + 0x4) = (0x53 & ~ 0x3c) | 0x2c;  /* 0x100e73cb0 */
    /* 0x100e73cc0: bfxil w14, w13, #0, #2 */
    *(uint8_t *)(0x101e007a8 + 0x5) = (0xfc & ~ 0xaf) ^ 0x21;  /* 0x100e73ccc */
    *(uint8_t *)(0x101e007a8 + 0x6) = 0x5e;  /* 0x100e73ce4 */
    *(uint8_t *)(0x101e007a8) = 0xcccccc76;  /* 0x100e73d30 */
    *(uint8_t *)(0x101e007a8 + 0x1) = (0x71 & ~ 0xd7) | 0x86 ^ 0xffffffc3;  /* 0x100e73d50 */
    *(uint8_t *)(0x101e007a8 + 0x2) = 0x63;  /* 0x100e73d5c */
    *(uint8_t *)(0x101e007a8 + 0x3) = 0x74;  /* 0x100e73d68 */
    *(uint8_t *)(0x101e007a8 + 0x4) = (0x53 & ~ 0x3c) | 0x2c;  /* 0x100e73d84 */
    *(uint8_t *)(0x101e007a8 + 0x5) = 0xdddddd72;  /* 0x100e73d90 */
    *(uint8_t *)(0x101e007a8 + 0x6) = 0x0;  /* 0x100e73da0 */
    *(uint64_t *)(frame + 0x50) = ((0xffffffff9d178165 | ~ 0x1) - 0xe5c4da4 | 0xc3d4bb72 < 0xd2a27117 ? 1 : 0);  /* 0x100e73da4 */
    if (((0xffffffff9d178165 | ~ 0x1) - 0xe5c4da4 | 0xc3d4bb72 < 0xd2a27117 ) goto L_100e73c40;  /* 0x100e73db4 */
    goto L_100e73db8;  /* 0x100e73db4 */
    uint64_t v9_3e18 = ((0xaa2988d4 & ~ 0x95fbd2f6) | (0x95fbd2f6 & ~ 0xaa2988d4) ^ 0x2ee41413 | ~ (0x95fbd2f6 | ~ 0x84cd9cc7) * 0x14ac48e3 > 0xec40ea29 ? 1 : 0);  /* 0x100e73e18 */
    *(uint64_t *)(frame + 0x30) = v9_3e18;  /* 0x100e73e1c */
    switch (v9_3e18) {  /* table 0x101e1a8b8 */  /* 0x100e73e2c */
        case 0: goto L_100e73c2c;
        case 1: goto L_100e73c2c;
        case 2: goto L_100e73c2c;
    }
}

// ---- 0x100e73e30..0x100e74040 (132 insns) ----
uint64_t sub_100e73e30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_3f2c;
    uint64_t t_3f34;
    uint64_t t_3f40;
    uint64_t t_3fd4;
    uint64_t v8_3fac;
    uint64_t v8_4010;
L_100e73e30:;
    *(uint64_t *)(frame + 0x54) = 0x101e1a8d8;  /* 0x100e73e58 */
    /* 0x100e73e7c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100e73eb8 */
    *(uint64_t *)(frame + 0x44) = 0x101e1a8e8;  /* 0x100e73ec8 */
    *(uint64_t *)(frame + 0x34) = 0x101e1a8f8;  /* 0x100e73eec */
    *(uint64_t *)(frame + 0x24) = 0x101e1a908;  /* 0x100e73ef8 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e73f04 */
    *(uint64_t *)(frame + 0x10) = 0xa3a;  /* 0x100e73f0c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e73f10 */
    *(uint64_t *)(frame + 0x0) = 0xa3d;  /* 0x100e73f18 */
    goto L_100e73fd8;  /* dispatch[0] */  /* 0x100e73f20 */
    uint64_t t_3f2c = (uint64_t)___cxa_free_exception(x20, a1, a2);  /* 0x100e73f2c */
    uint64_t t_3f34 = (uint64_t)__Unwind_Resume(a0, a1, a2);  /* 0x100e73f34 */
    uint64_t t_3f40 = sub_100e74040(t_3f34, a0, a2, a3, a4, a5);  /* 0x100e73f40 */
    *(uint64_t *)(frame + 0x30) = ((0x30f46d6d & ~ 0xea1d2c47dba1c00) | (0xea1d2c47dba1c00 & ~ 0x30f46d6d) madd 0x8f312397 < 0x29af4cf2 ? 1 : 0);  /* 0x100e73fa4 */
    uint64_t v8_3fac = dispatch_table_101e1a8f8[((0x30f46d6d & ~ 0xea1d2c47dba1c00) | (0xea1d2c47dba1c00 & ~ 0x30f46d6d) madd 0x8f312397 < 0x29af4cf2 ? 1 : 0)];  /* 0x100e73fac */
    goto *(v8_3fac);  /* unresolved indirect jump */  /* 0x100e73fb4 */
    uint64_t t_3fd4 = (uint64_t)___cxa_throw(t_3f34, *(uint64_t *)(0x101930000 + 0xe88), *(uint64_t *)(0x101930000 + 0xe70));  /* 0x100e73fd4 */
    ___cxa_allocate_exception(0x10, *(uint64_t *)(0x101930000 + 0xe88), *(uint64_t *)(0x101930000 + 0xe70));  /* 0x100e73fdc */
    uint64_t v8_4010 = (0xff29480d & ~ 0x5351ea09) + 0x5d0b0387 - (0xff29480d & ~ 0x5351ea09) & 0x5d0b0387 & ~ 0x96b34127 - (0x96b34127 & ~ (0xff29480d & ~ 0x5351ea09) + 0x5d0b0387 - (0xff29480d & ~ 0x5351ea09) & 0x5d0b0387);  /* 0x100e74010 */
    ___cxa_allocate_exception(0x10, *(uint64_t *)(0x101930000 + 0xe88), *(uint64_t *)(0x101930000 + 0xe70));  /* 0x100e74028 */
    *(uint64_t *)(frame + 0x40) = (v8_4010 > 0x6b8bac73 ? 1 : 0);  /* 0x100e7402c */
    if ((v8_4010 > 0x6b8bac73 ) goto L_100e73fd8;  /* 0x100e7403c */
    goto L_100e73f38;  /* 0x100e7403c */
}

// ---- 0x100e74040..0x100e741c0 (96 insns) ----
uint64_t sub_100e74040(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_40fc;
    uint64_t t_4180;
    uint64_t v8_414c;
    uint64_t v8_415c;
L_100e74040:;
    *(uint64_t *)(frame + 0x24) = 0x101e1a918;  /* 0x100e74084 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100e740b8 */
    *(uint64_t *)(frame + 0x14) = 0x101e1a928;  /* 0x100e740c8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e740d4 */
    *(uint64_t *)(frame + 0x0) = 0xa42;  /* 0x100e740dc */
    goto L_100e7410c;  /* dispatch[0] */  /* 0x100e740f4 */
    uint64_t t_40fc = (uint64_t)__ZNSt11logic_errorC2EPKc(a0, a1, a2);  /* 0x100e740fc */
    /* 0x100e74104: pacda x8, x23 */
    *(uint64_t *)(t_40fc) = 0x101930010;  /* 0x100e74108 */
    uint64_t v8_414c = (0xf2bb2888 & ~ (0x1919f650 / 0xa1f0840e) | 0xbd188abe madd (0x1919f650 / 0xa1f0840e) & 0xbd188abe) | (0x1919f650 / 0xa1f0840e) | 0xbd188abe madd (0x1919f650 / 0xa1f0840e) & 0xbd188abe & ~ 0xf2bb2888;  /* 0x100e7414c */
    uint64_t v8_415c = (v8_414c ^ (0xf2bb2888 & ~ 0x67081edb) | (0x67081edb & ~ 0xf2bb2888)) | ~ (0x1919f650 / 0xa1f0840e) | 0xbd188abe madd (0x1919f650 / 0xa1f0840e) & 0xbd188abe | ~ 0x67081edb;  /* 0x100e7415c */
    uint64_t t_4180 = (uint64_t)__ZNSt11logic_errorC2EPKc(t_40fc, a1, a2);  /* 0x100e74180 */
    /* 0x100e74188: pacda x8, x23 */
    *(uint64_t *)(t_4180) = 0x101930010;  /* 0x100e7418c */
    *(uint64_t *)(frame + 0x10) = ((v8_415c | 0xedf19e02) != 0xebd34495 ? 1 : 0);  /* 0x100e74190 */
    if (((v8_415c | 0xedf19e02) != 0xebd34495 ) goto L_100e741a4;  /* 0x100e741a0 */
    goto L_100e7410c;  /* 0x100e741a0 */
    return t_4180;  /* 0x100e741bc */
}

// ---- 0x100e741c0..0x100e744c0 (192 insns) ----
uint64_t sub_100e741c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_4428;
L_100e741c0:;
    *(uint64_t *)(frame + 0x94) = 0x101e1a938;  /* 0x100e741f0 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x100e74240 */
    *(uint64_t *)(frame + 0x84) = 0x101e1a948;  /* 0x100e7424c */
    *(uint64_t *)(frame + 0x74) = 0x101e1a958;  /* 0x100e74258 */
    *(uint64_t *)(frame + 0x64) = 0x101e1a968;  /* 0x100e74264 */
    *(uint64_t *)(frame + 0x54) = 0x101e1a978;  /* 0x100e74270 */
    *(uint64_t *)(frame + 0x44) = 0x101e1a988;  /* 0x100e7427c */
    *(uint64_t *)(frame + 0x34) = 0x101e1a998;  /* 0x100e74288 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e74294 */
    *(uint64_t *)(frame + 0x20) = 0xa45;  /* 0x100e7429c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e742a0 */
    *(uint64_t *)(frame + 0x10) = 0xa48;  /* 0x100e742a8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e742ac */
    *(uint64_t *)(frame + 0x0) = 0xa4b;  /* 0x100e742b4 */
    goto L_100e742c0;  /* dispatch[1] */  /* 0x100e742bc */
    *(uint64_t *)(frame + 0x80) = ((0xc2d8a080 | ~ 0x38201dc9) & (0x38201dc9 | ~ 0xc2d8a080) * 0x35b929e8 == 0x9f13e83b ? 1 : 0);  /* 0x100e742fc */
    if (((0xc2d8a080 | ~ 0x38201dc9) & (0x38201dc9 | ~ 0xc2d8a080) * 0x35b929e8 == 0x9f13e83b ) goto L_100e742c0;  /* 0x100e7430c */
    goto L_100e74310;  /* 0x100e7430c */
    *(uint64_t *)(frame + 0x70) = ((a1 >> 0x3c) != 0x0 ? 1 : 0);  /* 0x100e7431c */
    if (((a1 >> 0x3c) != 0x0 ) goto L_100e743b0;  /* 0x100e7432c */
    goto L_100e74330;  /* 0x100e7432c */
    /* 0x100e74374: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40) = ((0xc08acbcb / 0x8ed3b7af) + 0x299 + 0x7fd >> 0x3c ^ 0xbd653811 > 0x87c7bae5 ? 1 : 0);  /* 0x100e74398 */
    if (((0xc08acbcb / 0x8ed3b7af) + 0x299 + 0x7fd >> 0x3c ^ 0xbd653811 > 0x87c7bae5 ) goto L_100e74434;  /* 0x100e743ac */
    goto L_100e7442c;  /* 0x100e743ac */
    /* 0x100e743d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100e74414 */
    goto L_100e74428;  /* dispatch[1] */  /* 0x100e74424 */
    uint64_t t_4428 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x100e74428 */
    __Znwm(a1 << 0x4, a1, a2);  /* 0x100e74430 */
    /* 0x100e7446c: umull x8, w8, w9 */
    __Znwm(a1 << 0x4, a1, a2);  /* 0x100e74488 */
    *(uint64_t *)(frame + 0x30) = ((0xf8da23ff & ~ 0x198de32b) >> 0x3d == 0x2f0fe4b1 ? 1 : 0);  /* 0x100e7448c */
    if (((0xf8da23ff & ~ 0x198de32b) >> 0x3d == 0x2f0fe4b1 ) goto L_100e7442c;  /* 0x100e7449c */
    goto L_100e744a0;  /* 0x100e7449c */
    return 0;  /* 0x100e744bc */
}

// ---- 0x100e744c0..0x100e74568 (42 insns) ----
uint64_t sub_100e744c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_100e744c0:;
    *(uint64_t *)(frame + 0x24) = 0x101e1a9a8;  /* 0x100e744d8 */
    /* 0x100e744f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100e74510 */
    *(uint64_t *)(frame + 0x14) = 0x101e1a9b8;  /* 0x100e74520 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e7452c */
    *(uint64_t *)(frame + 0x0) = 0xa50;  /* 0x100e74534 */
    goto L_100e74540;  /* dispatch[0] */  /* 0x100e7453c */
    ___cxa_allocate_exception(0x8, a1, a2);  /* 0x100e74544 */
    __ZNSt20bad_array_new_lengthC1Ev(0, a1, a2);  /* 0x100e74548 */
    ___cxa_throw(0, *(uint64_t *)(0x101930000 + 0xe90), *(uint64_t *)(0x101930000 + 0xe78));  /* 0x100e74564 */
}

// ---- 0x100e74568..0x100e74944 (247 insns) ----
uint64_t sub_100e74568(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_48b0;
    uint64_t v12_4928;
    uint64_t v13_46cc;
    uint64_t v13_4754;
L_100e74568:;
    *(uint64_t *)(frame + 0x104) = 0x101e1a9c8;  /* 0x100e74594 */
    *(uint64_t *)(frame + 0xec) = a5;  /* 0x100e74598 */
    *(uint64_t *)(frame + 0xf4) = a6;  /* 0x100e74598 */
    *(uint64_t *)(frame + 0xdc) = a5;  /* 0x100e745a0 */
    *(uint64_t *)(frame + 0xc4) = fp - a5;  /* 0x100e745ac */
    *(uint64_t *)(frame + 0xcc) = fp - a5;  /* 0x100e745ac */
    *(uint64_t *)(frame + 0x100) = (a2 == a4 ? 1 : 0);  /* 0x100e745b8 */
    *(uint64_t *)(frame + 0xb4) = a5 + 0x101e1a000;  /* 0x100e745c4 */
    *(uint64_t *)(frame + 0xbc) = a0;  /* 0x100e745c4 */
    *(uint64_t *)(frame + 0xa4) = a5 + 0x101e1a000;  /* 0x100e745d4 */
    *(uint64_t *)(frame + 0x94) = a5 + 0x101e06000;  /* 0x100e745e0 */
    *(uint64_t *)(frame + 0x90) = a5;  /* 0x100e745e8 */
    *(uint64_t *)(frame + 0x84) = a5 + 0x101e1a000;  /* 0x100e745f4 */
    *(uint64_t *)(frame + 0x74) = a5 + 0x101e1a000;  /* 0x100e74600 */
    *(uint64_t *)(frame + 0x64) = a5 + 0x101e1a000;  /* 0x100e7460c */
    *(uint64_t *)(frame + 0x54) = a5 + 0x101e1a000;  /* 0x100e74618 */
    *(uint64_t *)(frame + 0x44) = a5 + 0x101e1a000;  /* 0x100e74624 */
    *(uint64_t *)(frame + 0x34) = a5 + 0x101e06000;  /* 0x100e74628 */
    *(uint64_t *)(frame + 0x30) = a5;  /* 0x100e74630 */
    *(uint64_t *)(frame + 0x24) = a5 + 0x101e06000;  /* 0x100e74634 */
    *(uint64_t *)(frame + 0x20) = a5;  /* 0x100e7463c */
    *(uint64_t *)(frame + 0x14) = a5 + 0x101e06000;  /* 0x100e74640 */
    *(uint64_t *)(frame + 0x10) = a5;  /* 0x100e74648 */
    *(uint64_t *)(frame + 0x4) = a5 + 0x101e06000;  /* 0x100e7464c */
    *(uint64_t *)(frame + 0x0) = a5;  /* 0x100e74654 */
    if ((a2 == a4 ) goto L_100e748a4;  /* 0x100e7465c */
    goto L_100e74660;  /* 0x100e7465c */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x100e74680 */
    goto *(*(uint64_t *)(a5 + 0x101e1a000));  /* unresolved indirect jump */  /* 0x100e74690 */
    uint64_t v13_46cc = (0x1c2d0000 & ~ 0xf2fe6fff) | (0xf2fe6fff & ~ 0x1c2d0000) ^ (0x1c2d0000 & ~ 0xe790000) | (0xe790000 & ~ 0x1c2d0000) | ~ (0xf2fe6fff | ~ 0xe790000);  /* 0x100e746cc */
    /* 0x100e746e4: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x80) = ((v13_46cc | 0x7c980000) >> a5 != 0xbef50000 ? 1 : 0);  /* 0x100e746fc */
    goto *(*(uint64_t *)((a5 + 0x101e1a000) + ((v13_46cc | 0x7c980000) >> a5 != 0xbef50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e7470c */
    *(uint64_t *)(a2 + -0x10) = 0;  /* 0x100e74714 */
    *(uint64_t *)((*(uint64_t *)(a5 + 0x101e1a000)) + -0x10) = *(uint64_t *)(a2 + -0x10);  /* 0x100e7471c */
    *(uint64_t *)((*(uint64_t *)(a5 + 0x101e1a000)) + 0x8) = *(uint64_t *)(a2 + -0x8);  /* 0x100e74724 */
    *(uint64_t *)(frame + 0xf4) = *(uint64_t *)(a5 + 0x101e1a000);  /* 0x100e74728 */
    uint64_t v13_4754 = (0xd9bd61cc | ~ 0xf13f8d15) & ~ (0xd9bd61cc & ~ 0xf13f8d15) | ~ 0xedc00000 & (0xedc00000 | ~ (0xd9bd61cc | ~ 0xf13f8d15) & ~ (0xd9bd61cc & ~ 0xf13f8d15));  /* 0x100e74754 */
    *(uint64_t *)(a2) = 0;  /* 0x100e74788 */
    *(uint64_t *)((*(uint64_t *)(a5 + 0x101e1a000)) + -0x10) = *(uint64_t *)(a2 + -0x10);  /* 0x100e74790 */
    *(uint64_t *)((*(uint64_t *)(a5 + 0x101e1a000)) + 0x8) = *(uint64_t *)(a2 + 0x8);  /* 0x100e74798 */
    *(uint64_t *)(frame + 0x70) = ((v13_4754 ^ 0x651b0000) + 0x6de0000 > 0xea180000 ? 1 : 0);  /* 0x100e747a0 */
    goto *(*(uint64_t *)((a5 + 0x101e1a000) + ((v13_4754 ^ 0x651b0000) + 0x6de0000 > 0xea180000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e747b0 */
    *(uint64_t *)(frame + 0x60) = (a2 == a4 ? 1 : 0);  /* 0x100e747bc */
    goto *(*(uint64_t *)((a5 + 0x101e1a000) + (a2 == a4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e747d4 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100e7482c */
    goto *(*(uint64_t *)((a5 + 0x101e1a000) + 0x0));  /* unresolved indirect jump */  /* 0x100e7483c */
    *(uint64_t *)(frame + 0x40) = ((0xfbd8bfde & ~ 0x9f71bfde) ^ 0xd5950000 + 0xe9a20000 < 0x465c0000 ? 1 : 0);  /* 0x100e74890 */
    goto *(*(uint64_t *)((a5 + 0x101e1a000) + ((0xfbd8bfde & ~ 0x9f71bfde) ^ 0xd5950000 + 0xe9a20000 < 0x465c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e748a0 */
    *(uint64_t *)(frame + 0xd4) = a5;  /* 0x100e748a8 */
    uint64_t t_48b0 = sub_100e74944(fp - a5, a1, a2, a3, a4, a5);  /* 0x100e748b0 */
    return a5;  /* 0x100e748cc */
    /* 0x100e748fc: umull x14, w12, w14 */
    uint64_t v12_4928 = ((0x86d0000 >> a5) + (0x6603b545 & ~ 0x7dd1849 - 0xc7e26251) | 0xec820000 - (0x86d0000 >> a5) >> a5 * 0xcab40000 < 0xacbf0000 ? 1 : 0);  /* 0x100e74928 */
    *(uint64_t *)(frame + 0xa0) = v12_4928;  /* 0x100e7492c */
    goto *(*(uint64_t *)((*(uint64_t *)(a5 + 0x20)) + v12_4928));  /* unresolved indirect jump */  /* 0x100e74940 */
}

// ---- 0x100e74944..0x100e74aa8 (89 insns) ----
uint64_t sub_100e74944(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_4a8c;
    uint64_t t_4aa4;
    uint64_t v11_49f8;
    uint64_t v14_4a70;
    uint64_t v9_4a04;
L_100e74944:;
    *(uint64_t *)(frame + 0x34) = 0x101e1aa48;  /* 0x100e74964 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)(a0 + 0x18);  /* 0x100e74970 */
    *(uint64_t *)(frame + 0x24) = 0x101e1aa58;  /* 0x100e7497c */
    *(uint64_t *)(frame + 0x14) = 0x101e1aa68;  /* 0x100e74988 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e74994 */
    *(uint64_t *)(frame + 0x0) = 0xa61;  /* 0x100e7499c */
    goto *(dispatch_101e1aa48[*(uint8_t *)(a0 + 0x18)]);  /* table 101e1aa48, 64 entries; first: 0x100e749a8, 0x100e74a90, 0x100e74a3c, 0x100e74a3c, 0x100e74a3c, 0x100e74a88 ... */  /* 0x100e749a4 */
    uint64_t v11_49f8 = (0xce0f8fd1 & ~ 0xc5b1d1e1 - 0xce0f8fd1 + 0xbbe5e30) | 0x331f81fa + 0x77e1517e & ~ 0xa5bc9a36 * (0xa5bc9a36 & ~ (0xce0f8fd1 & ~ 0xc5b1d1e1 - 0xce0f8fd1 + 0xbbe5e30) | 0x331f81fa + 0x77e1517e);  /* 0x100e749f8 */
    uint64_t v9_4a04 = (0xce0f8fd1 & ~ 0xc5b1d1e1 - 0xce0f8fd1 + 0xbbe5e30) | 0x331f81fa + 0x77e1517e | 0xa5bc9a36 madd (0xce0f8fd1 & ~ 0xc5b1d1e1 - 0xce0f8fd1 + 0xbbe5e30) | 0x331f81fa + 0x77e1517e & 0xa5bc9a36;  /* 0x100e74a04 */
    *(uint64_t *)(frame + 0x20) = (v9_4a04 > 0xa43c7c69 ? 1 : 0);  /* 0x100e74a18 */
    /* 0x100e74a64: umull x14, w14, w12 */
    uint64_t v14_4a70 = ((0xe7fdf1ff & ~ 0xe5bcc171) | ~ 0x6397a00a & (0x6397a00a | ~ (0xe7fdf1ff & ~ 0xe5bcc171)) * 0x31797e0 >> 0x3f != 0xeacc5ccf ? 1 : 0);  /* 0x100e74a70 */
    *(uint64_t *)(frame + 0x10) = v14_4a70;  /* 0x100e74a74 */
    goto *(dispatch_101e1aa68[v14_4a70]);  /* table 101e1aa68, 64 entries; first: 0x100e74a3c, 0x100e74a88, 0x100e74bf0, 0x100e74bb4, 0x100e74bb4, 0x100e74b84 ... */  /* 0x100e74a84 */
    uint64_t t_4a8c = sub_100e74aa8(a0, a1, a2, a3, a4, a5);  /* 0x100e74a8c */
    return a0;  /* 0x100e74aa0 */
    uint64_t t_4aa4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e74aa4 */
}

// ---- 0x100e74aa8..0x100e74c88 (120 insns) ----
uint64_t sub_100e74aa8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_4bec;
    uint64_t t_4c70;
L_100e74aa8:;
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e74ad0 */
    *(uint64_t *)(frame + 0x60) = 0x101e1aa78;  /* 0x100e74aec */
    *(uint64_t *)(frame + 0x5c) = 0x0;  /* 0x100e74b54 */
    *(uint64_t *)(frame + 0x50) = 0x101e1aa88;  /* 0x100e74b64 */
    *(uint64_t *)(frame + 0x40) = 0x101e06e80;  /* 0x100e74b70 */
    *(uint64_t *)(frame + 0x3c) = 0xa66;  /* 0x100e74b78 */
    goto L_100e74bf0;  /* dispatch[0] */  /* 0x100e74b80 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e74bb0;  /* 0x100e74b98 */
L_100e74b9c:;
    return a0;  /* 0x100e74bac */
L_100e74bb0:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x100e74bb0 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(*(uint64_t *)(a0 + 0x10));  /* 0x100e74bd4 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(*(uint64_t *)(a0 + 0x10));  /* 0x100e74bd8 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(frame + 0x30);  /* 0x100e74be4 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(frame + 0x30);  /* 0x100e74be8 */
    uint64_t t_4bec = sub_100e74c88(*(uint64_t *)(a0), frame + 0x0, frame + 0x0, a3, a4, a5);  /* 0x100e74bec */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(*(uint64_t *)(a0 + 0x10));  /* 0x100e74c58 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(*(uint64_t *)(a0 + 0x10));  /* 0x100e74c5c */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(frame + 0x30);  /* 0x100e74c68 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(frame + 0x30);  /* 0x100e74c6c */
    uint64_t t_4c70 = sub_100e74c88(*(uint64_t *)(a0), sp - (*(uint32_t *)(frame + 0x30)), sp - (*(uint32_t *)(frame + 0x30)), a3, a4, a5);  /* 0x100e74c70 */
    *(uint64_t *)(frame + 0x4c) = ((0x15b5854ef7ffdb61 & ~ 0x15b5854eb6fe5a61) < 0x99e50000 ? 1 : 0);  /* 0x100e74c74 */
    if (((0x15b5854ef7ffdb61 & ~ 0x15b5854eb6fe5a61) < 0x99e50000 ) goto L_100e74b84;  /* 0x100e74c84 */
    goto L_100e74bb4;  /* 0x100e74c84 */
}

// ---- 0x100e74c88..0x100e75190 (322 insns) ----
uint64_t sub_100e74c88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_4ff0;
    uint64_t v10_4fc8;
    uint64_t v14_5100;
    uint64_t v9_4d28;
    uint64_t v9_4e14;
L_100e74c88:;
    *(uint64_t *)(frame + 0xe4) = 0x101e1aa98;  /* 0x100e74cc0 */
    uint64_t v9_4d28 = ((0xd67e7afa & ~ 0xd27e5af2) | 0x1aa81140 | 0x11177fb9 madd (0xd67e7afa & ~ 0xd27e5af2) | 0x1aa81140 & 0x11177fb9 != 0x7567b560 ? 1 : 0);  /* 0x100e74d28 */
    *(uint64_t *)(frame + 0xe0) = v9_4d28;  /* 0x100e74d2c */
    *(uint64_t *)(frame + 0xd4) = 0x101e1aaa8;  /* 0x100e74d44 */
    *(uint64_t *)(frame + 0xc4) = 0x101e1aab8;  /* 0x100e74d48 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1aac8;  /* 0x100e74d5c */
    *(uint64_t *)(frame + 0xa4) = 0x101e1aad8;  /* 0x100e74d60 */
    *(uint64_t *)(frame + 0x94) = 0x101e1aae8;  /* 0x100e74d74 */
    *(uint64_t *)(frame + 0x84) = 0x101e1aaf8;  /* 0x100e74d78 */
    *(uint64_t *)(frame + 0x74) = 0x101e1ab08;  /* 0x100e74d8c */
    *(uint64_t *)(frame + 0x64) = 0x101e1ab18;  /* 0x100e74d90 */
    *(uint64_t *)(frame + 0x54) = 0x101e1ab28;  /* 0x100e74da4 */
    *(uint64_t *)(frame + 0x44) = 0x101e1ab38;  /* 0x100e74da8 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e74db4 */
    *(uint64_t *)(frame + 0x30) = 0xa69;  /* 0x100e74dbc */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e74dc0 */
    *(uint64_t *)(frame + 0x20) = 0xa6d;  /* 0x100e74dc8 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e74ddc */
    *(uint64_t *)(frame + 0x10) = 0xa71;  /* 0x100e74de4 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e74de8 */
    *(uint64_t *)(frame + 0x0) = 0xa74;  /* 0x100e74df0 */
    goto *(dispatch_101e1aa98[v9_4d28]);  /* table 101e1aa98, 64 entries; first: 0x100e75138, 0x100e75138, 0x100e74ff4, 0x100e75138, 0x100e74dfc, 0x100e75048 ... */  /* 0x100e74df8 */
    *(uint64_t *)((dispatch_table_101e1aa98[v9_4d28] & 0x10) + (dispatch_table_101e1aa98[v9_4d28] | 0x10) + -0x10) = 0;  /* 0x100e74e0c */
    uint64_t v9_4e14 = ((*(uint64_t *)((dispatch_table_101e1aa98[v9_4d28] & 0x10) + (dispatch_table_101e1aa98[v9_4d28] | 0x10) + -0x10)) == 0x0 ? 1 : 0);  /* 0x100e74e14 */
    *(uint64_t *)(frame + 0xb0) = v9_4e14;  /* 0x100e74e18 */
    goto *(dispatch_101e1aac8[v9_4e14]);  /* table 101e1aac8, 64 entries; first: 0x100e74e2c, 0x100e74f00, 0x100e74e94, 0x100e74e94, 0x100e74e94, 0x100e74efc ... */  /* 0x100e74e28 */
    /* 0x100e74e48: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = ((w27 & ~ 0x0) | (0x0 & ~ w27) ^ (w27 & ~ w26) | (w26 & ~ w27) > 0x86a65088 ? 1 : 0);  /* 0x100e74e80 */
    if (((w27 & ~ 0x0) | (0x0 & ~ w27) ^ (w27 & ~ w26) | (w26 & ~ w27) > 0x86a65088 ) goto L_100e74e94;  /* 0x100e74e90 */
    goto L_100e74e94;  /* 0x100e74e90 */
    /* 0x100e74eb4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x90) = ((w23 + 0x20f05579) >> 0x3c | w25 madd (w23 + 0x20f05579) >> 0x3c & w25 > 0x5be70a9f ? 1 : 0);  /* 0x100e74ee8 */
    if (((w23 + 0x20f05579) >> 0x3c | w25 madd (w23 + 0x20f05579) >> 0x3c & w25 > 0x5be70a9f ) goto L_100e74efc;  /* 0x100e74ef8 */
    goto L_100e74e94;  /* 0x100e74ef8 */
    /* indirect call through *(uint64_t *)((dispatch_table_101e1aa98[v9_4d28] & 0x10) + (dispatch_table_101e1aa98[v9_4d28] | 0x10) + -0x8) */  /* 0x100e74efc */
    /* 0x100e74f38: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = ((0x9150c345 | w22) & ~ (0x9150c345 ^ w22) >> 0x1 >> 0x3c < 0x662d865d ? 1 : 0);  /* 0x100e74f50 */
    if (((0x9150c345 | w22) & ~ (0x9150c345 ^ w22) >> 0x1 >> 0x3c < 0x662d865d ) goto L_100e74f70;  /* 0x100e74f60 */
    goto L_100e74f64;  /* 0x100e74f60 */
    *(uint64_t *)(a1 + 0x20) = (*(uint64_t *)(a1 + 0x20)) + 0x10;  /* 0x100e74f6c */
    *(uint64_t *)(a1 + 0x20) = (*(uint64_t *)(a1 + 0x20)) + 0x10;  /* 0x100e74fb8 */
    *(uint64_t *)(frame + 0x70) = ((0xb5a0b1db | (w24 | 0x43d98f8b)) & w28 + (0xb5a0b1db | (w24 | 0x43d98f8b)) | w28 > 0x22bfa6a7 ? 1 : 0);  /* 0x100e74fc0 */
    uint64_t v10_4fc8 = dispatch_table_101e1ab08[((0xb5a0b1db | (w24 | 0x43d98f8b)) & w28 + (0xb5a0b1db | (w24 | 0x43d98f8b)) | w28 > 0x22bfa6a7 ? 1 : 0)];  /* 0x100e74fc8 */
    goto *(v10_4fc8);  /* unresolved indirect jump */  /* 0x100e74fd0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a1 + 0x20)) + 0x10 == (*(uint64_t *)(a2 + 0x20)) ? 1 : 0);  /* 0x100e74fdc */
    if (((*(uint64_t *)(a1 + 0x20)) + 0x10 == (*(uint64_t *)(a2 + 0x20)) ) goto L_100e75048;  /* 0x100e74fec */
    goto L_100e74dfc;  /* 0x100e74fec */
    uint64_t t_4ff0 = sub_1001850e0(*(uint64_t *)((dispatch_table_101e1aa98[v9_4d28] & 0x10) + (dispatch_table_101e1aa98[v9_4d28] | 0x10) + -0x10), a1, a2, a3, a4, a5);  /* 0x100e74ff0 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)(a1 + 0x20)) + 0x10 == 0x101e1ab08 ? 1 : 0);  /* 0x100e75034 */
    if (((*(uint64_t *)(a1 + 0x20)) + 0x10 == 0x101e1ab08 ) goto L_100e75048;  /* 0x100e75044 */
    goto L_100e74dfc;  /* 0x100e75044 */
    *(uint64_t *)(frame + 0x50) = ((0x9e331b5c & ~ 0x5bccc970) << 0x1 - 0xc5ffd22c > 0xf73dfb37 ? 1 : 0);  /* 0x100e750b4 */
    /* 0x100e750f4: umull x14, w14, w12 */
    uint64_t v14_5100 = ((0x6e3121f7 / 0x4ad55113) | 0x8143efcb & 0x4aad4213 + (0x6e3121f7 / 0x4ad55113) | 0x8143efcb | 0x4aad4213 >> 0x3c < 0xe892b1ae ? 1 : 0);  /* 0x100e75100 */
    *(uint64_t *)(frame + 0x40) = v14_5100;  /* 0x100e75104 */
    goto *(dispatch_101e1ab38[v14_5100]);  /* table 101e1ab38, 64 entries; first: 0x100e750d8, 0x100e75118, 0x100e75254, 0x100e75260, 0x100e752cc, 0x100e75260 ... */  /* 0x100e75114 */
    return t_4ff0;  /* 0x100e75134 */
    *(uint64_t *)(frame + 0xd0) = ((0x2bccf2bef | ~ 0x101e03000) < 0x86fe3ea ? 1 : 0);  /* 0x100e7517c */
    if (((0x2bccf2bef | ~ 0x101e03000) < 0x86fe3ea ) goto L_100e75138;  /* 0x100e7518c */
    goto L_100e74ff4;  /* 0x100e7518c */
}

// ---- 0x100e75190..0x100e75400 (156 insns) ----
uint64_t sub_100e75190(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_525c;
    uint64_t t_52b0;
L_100e75190:;
    *(uint64_t *)(frame + 0x74) = 0x101e1ab48;  /* 0x100e751b4 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100e751ec */
    *(uint64_t *)(frame + 0x64) = 0x101e1ab58;  /* 0x100e751f8 */
    *(uint64_t *)(frame + 0x54) = 0x101e1ab68;  /* 0x100e75204 */
    *(uint64_t *)(frame + 0x44) = 0x101e1ab78;  /* 0x100e75210 */
    *(uint64_t *)(frame + 0x34) = 0x101e1ab88;  /* 0x100e7521c */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e75228 */
    *(uint64_t *)(frame + 0x20) = 0xa7f;  /* 0x100e75230 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e75234 */
    *(uint64_t *)(frame + 0x10) = 0xa7a;  /* 0x100e7523c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e75240 */
    *(uint64_t *)(frame + 0x0) = 0xa7d;  /* 0x100e75248 */
    goto L_100e75260;  /* dispatch[1] */  /* 0x100e75250 */
    uint64_t t_525c = sub_100e75400(a0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100e7525c */
    /* 0x100e75290: umull x8, w8, w9 */
    uint64_t t_52b0 = sub_100e75400(a0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100e752b0 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100e752b8 */
    goto L_100e752cc;  /* dispatch[0] */  /* 0x100e752c8 */
    *(uint64_t *)(frame + 0x50) = (x20 == 0x0 ? 1 : 0);  /* 0x100e752d4 */
    if ((x20 == 0x0 ) goto L_100e753e8;  /* 0x100e752e4 */
    goto L_100e752e8;  /* 0x100e752e4 */
    *(uint64_t *)(frame + 0x40) = ((0x78a23c95 | ~ 0xeb6413d6) + 0x3eeee3e > 0xfa7b93d2 ? 1 : 0);  /* 0x100e75340 */
    if (((0x78a23c95 | ~ 0xeb6413d6) + 0x3eeee3e > 0xfa7b93d2 ) goto L_100e75354;  /* 0x100e75350 */
    goto L_100e75364;  /* 0x100e75350 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x18)) - x20, a2);  /* 0x100e75360 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x18)) - x20, a2);  /* 0x100e753d0 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100e753d4 */
    goto L_100e753e8;  /* dispatch[0] */  /* 0x100e753e4 */
    return a0;  /* 0x100e753fc */
}

// ---- 0x100e75400..0x100e758dc (311 insns) ----
uint64_t sub_100e75400(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_5744;
    uint64_t v12_578c;
    uint64_t v8_5774;
    uint64_t v8_5788;
    uint64_t v8_5858;
L_100e75400:;
    *(uint64_t *)(frame + 0xe4) = 0x101e1ab98;  /* 0x100e75434 */
    /* 0x100e75454: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100e754b0 */
    *(uint64_t *)(frame + 0xd4) = 0x101e1aba8;  /* 0x100e754bc */
    *(uint64_t *)(frame + 0xc4) = 0x101e1abb8;  /* 0x100e754c8 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1abc8;  /* 0x100e754d4 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1abd8;  /* 0x100e754e0 */
    *(uint64_t *)(frame + 0x94) = 0x101e1abe8;  /* 0x100e754ec */
    *(uint64_t *)(frame + 0x84) = 0x101e1abf8;  /* 0x100e754f8 */
    *(uint64_t *)(frame + 0x74) = 0x101e1ac08;  /* 0x100e75504 */
    *(uint64_t *)(frame + 0x64) = 0x101e1ac18;  /* 0x100e75510 */
    *(uint64_t *)(frame + 0x54) = 0x101e1ac28;  /* 0x100e7551c */
    *(uint64_t *)(frame + 0x44) = 0x101e1ac38;  /* 0x100e75528 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e75534 */
    *(uint64_t *)(frame + 0x30) = 0xa82;  /* 0x100e7553c */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e75540 */
    *(uint64_t *)(frame + 0x20) = 0xa85;  /* 0x100e75548 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e75564 */
    *(uint64_t *)(frame + 0x10) = 0xa8a;  /* 0x100e7556c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e75570 */
    *(uint64_t *)(frame + 0x0) = 0xa8d;  /* 0x100e75578 */
    goto L_100e75748;  /* dispatch[1] */  /* 0x100e75580 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x100e75588 */
    goto *(0x8008e0d100e755a4);  /* unresolved indirect jump */  /* 0x100e755a0 */
    *(uint64_t *)(a0 + 0x10) = dispatch_table_101e1ab98[0x1] - 0x10;  /* 0x100e755d0 */
    *(uint64_t *)(dispatch_table_101e1ab98[0x1] + -0x10) = 0;  /* 0x100e755d8 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x100e755dc */
    goto L_100e75644;  /* dispatch[1] */  /* 0x100e755ec */
    *(uint64_t *)(a0 + 0x10) = dispatch_table_101e1ab98[0x1] - 0x10;  /* 0x100e755f4 */
    *(uint64_t *)(dispatch_table_101e1ab98[0x1] + -0x10) = 0;  /* 0x100e755f8 */
    *(uint64_t *)(a0 + 0x10) = dispatch_table_101e1ab98[0x1] - 0x10;  /* 0x100e75624 */
    *(uint64_t *)(dispatch_table_101e1ab98[0x1] + -0x10) = 0;  /* 0x100e7562c */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x100e75630 */
    goto L_100e75644;  /* dispatch[1] */  /* 0x100e75640 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(dispatch_table_101e1ab98[0x1] + -0x10)) == 0x0 ? 1 : 0);  /* 0x100e7564c */
    if (((*(uint64_t *)(dispatch_table_101e1ab98[0x1] + -0x10)) == 0x0 ) goto L_100e75668;  /* 0x100e7565c */
    goto L_100e75660;  /* 0x100e7565c */
    /* indirect call through *(uint64_t *)(dispatch_table_101e1ab98[0x1] + -0x8) */  /* 0x100e75664 */
    /* 0x100e75698: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = ((0x91861aff821a0117 & ~ w23) >> 0x3f > 0x2e5dabd3 ? 1 : 0);  /* 0x100e756b0 */
    if (((0x91861aff821a0117 & ~ w23) >> 0x3f > 0x2e5dabd3 ) goto L_100e75724;  /* 0x100e756c0 */
    goto L_100e756c4;  /* 0x100e756c0 */
L_100e756c4:;
    *(uint64_t *)(frame + 0x70) = ((w24 - 0xf41b74df) + (w22 + w24) ^ 0xdcc368eb + 0xd40ab636 > 0x920eceea ? 1 : 0);  /* 0x100e75710 */
    if (((w24 - 0xf41b74df) + (w22 + w24) ^ 0xdcc368eb + 0xd40ab636 > 0x920eceea ) goto L_100e75728;  /* 0x100e75720 */
    goto L_100e75724;  /* 0x100e75720 */
    goto L_100e756c4;  /* 0x100e75724 */
L_100e75728:;
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0);  /* 0x100e75730 */
    if (((*(uint64_t *)(a0 + 0x10)) == a1 ) goto L_100e757f0;  /* 0x100e75740 */
    goto L_100e75584;  /* 0x100e75740 */
    uint64_t t_5744 = sub_1001850e0(*(uint64_t *)(dispatch_table_101e1ab98[0x1] + -0x10), a1, a2, a3, a4, a5);  /* 0x100e75744 */
    uint64_t v8_5774 = (0x6eef69ea / 0xffe6ba5b) + 0x862da585 + (0x101e1ac18 & ~ (0x6eef69ea / 0xffe6ba5b) + 0x862da585 ^ 0x101e1ac18 - 0x101e1ac18);  /* 0x100e75774 */
    uint64_t v8_5788 = (dispatch_table_101e1ac18[((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0)]) & ~ v8_5774 | (v8_5774 & ~ (dispatch_table_101e1ac18[((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0)]));  /* 0x100e75788 */
    uint64_t v12_578c = (dispatch_table_101e1ac18[((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0)]) & ~ dispatch_table_101e1abd8[0x1] | (dispatch_table_101e1abd8[0x1] & ~ (dispatch_table_101e1ac18[((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0)]));  /* 0x100e7578c */
    *(uint64_t *)(frame + 0xd0) = ((v8_5788 ^ v12_578c) < 0x9514747c ? 1 : 0);  /* 0x100e757a8 */
    if (((v8_5788 ^ v12_578c) < 0x9514747c ) goto L_100e75748;  /* 0x100e757b8 */
    goto L_100e757bc;  /* 0x100e757b8 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0);  /* 0x100e757dc */
    if (((*(uint64_t *)(a0 + 0x10)) == a1 ) goto L_100e757f0;  /* 0x100e757ec */
    goto L_100e75584;  /* 0x100e757ec */
    /* 0x100e75844: umull x8, w8, w9 */
    uint64_t v8_5858 = ((0xabde9c9c / 0x7ec8606b) + 0x3c75cff7 | 0x145dc473 madd (0xabde9c9c / 0x7ec8606b) + 0x3c75cff7 & 0x145dc473 >> 0x3d < 0x9faacb44 ? 1 : 0);  /* 0x100e75858 */
    *(uint64_t *)(frame + 0x50) = v8_5858;  /* 0x100e7585c */
    *(uint64_t *)(frame + 0x40) = ((0xd289dfe7 & ~ 0xf30fab1f - 0xf41054df + 0x1076e82db) & 0x5c71c828 > 0xf4a4ff5 ? 1 : 0);  /* 0x100e758ac */
    if (((0xd289dfe7 & ~ 0xf30fab1f - 0xf41054df + 0x1076e82db) & 0x5c71c828 > 0xf4a4ff5 ) goto L_100e758c0;  /* 0x100e758bc */
    goto L_100e75884;  /* 0x100e758bc */
    return t_5744;  /* 0x100e758d8 */
}

// ---- 0x100e758dc..0x100e76940 (1049 insns) ----
uint64_t sub_100e758dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x680];
    uint64_t v17_5dfc;
    uint64_t v17_5e28;
    uint64_t v17_5f78;
    uint64_t v17_5f90;
    uint64_t v17_6038;
    uint64_t v17_6124;
    uint64_t v17_6320;
    uint64_t v17_64e4;
    uint64_t v1_65b0;
    uint64_t v3_5f38;
    uint64_t v3_5f94;
    uint64_t v3_5f9c;
    uint64_t v8_5c30;
    uint64_t v8_5c64;
    uint64_t v8_5d48;
    uint64_t v8_5da4;
    uint64_t v8_5ea8;
    uint64_t v8_5fa0;
    uint64_t v8_6008;
    uint64_t v8_6100;
    uint64_t v8_63e8;
    uint64_t v8_64f0;
    uint64_t v8_66ec;
    uint64_t v8_67f4;
L_100e758dc:;
    *(uint64_t *)(frame + 0x368) = 0x101e1ac48;  /* 0x100e75908 */
    *(uint64_t *)(frame + 0x364) = ((0x76bfd143 / 0xee401c28) | ~ 0xf966feeb - 0x1d42c1aa == 0x8559a99 ? 1 : 0);  /* 0x100e75950 */
    *(uint64_t *)(frame + 0x358) = 0x101e1ac58;  /* 0x100e75964 */
    *(uint64_t *)(frame + 0x348) = 0x101e06e80;  /* 0x100e75968 */
    *(uint64_t *)(frame + 0x344) = 0xa95;  /* 0x100e75970 */
    *(uint64_t *)(frame + 0x338) = 0x101e1ac68;  /* 0x100e7597c */
    *(uint64_t *)(frame + 0x328) = 0x101e1ac78;  /* 0x100e75988 */
    *(uint64_t *)(frame + 0x318) = 0x101e1ac88;  /* 0x100e75994 */
    *(uint64_t *)(frame + 0x308) = 0x101e1ac98;  /* 0x100e759a0 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e1aca8;  /* 0x100e759ac */
    *(uint64_t *)(frame + 0x2e8) = 0x101e1acb8;  /* 0x100e759b8 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e1acc8;  /* 0x100e759c4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e06e80;  /* 0x100e759c8 */
    *(uint64_t *)(frame + 0x2c4) = 0xa9d;  /* 0x100e759d0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e1acd8;  /* 0x100e759dc */
    *(uint64_t *)(frame + 0x2a8) = 0x101e1ace8;  /* 0x100e759e8 */
    *(uint64_t *)(frame + 0x298) = 0x101e1acf8;  /* 0x100e759f4 */
    *(uint64_t *)(frame + 0x288) = 0x101e1ad08;  /* 0x100e75a00 */
    *(uint64_t *)(frame + 0x278) = 0x101e1ad18;  /* 0x100e75a0c */
    *(uint64_t *)(frame + 0x268) = 0x101e1ad28;  /* 0x100e75a18 */
    *(uint64_t *)(frame + 0x258) = 0x101e1ad38;  /* 0x100e75a24 */
    *(uint64_t *)(frame + 0x248) = 0x101e1ad48;  /* 0x100e75a30 */
    *(uint64_t *)(frame + 0x238) = 0x101e1ad58;  /* 0x100e75a3c */
    *(uint64_t *)(frame + 0x228) = 0x101e1ad68;  /* 0x100e75a48 */
    *(uint64_t *)(frame + 0x218) = 0x101e1ad78;  /* 0x100e75a54 */
    *(uint64_t *)(frame + 0x208) = 0x101e1ad88;  /* 0x100e75a60 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e1ad98;  /* 0x100e75a6c */
    *(uint64_t *)(frame + 0x1e8) = 0x101e1ada8;  /* 0x100e75a78 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e1adb8;  /* 0x100e75a84 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e1adc8;  /* 0x100e75a90 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e1add8;  /* 0x100e75a9c */
    *(uint64_t *)(frame + 0x1a8) = 0x101e1ade8;  /* 0x100e75aa8 */
    *(uint64_t *)(frame + 0x198) = 0x101e1adf8;  /* 0x100e75ab4 */
    *(uint64_t *)(frame + 0x188) = 0x101e1ae08;  /* 0x100e75ac0 */
    *(uint64_t *)(frame + 0x178) = 0x101e1ae18;  /* 0x100e75acc */
    *(uint64_t *)(frame + 0x168) = 0x101e1ae28;  /* 0x100e75ad8 */
    *(uint64_t *)(frame + 0x158) = 0x101e1ae38;  /* 0x100e75ae4 */
    *(uint64_t *)(frame + 0x148) = 0x101e1ae48;  /* 0x100e75af0 */
    *(uint64_t *)(frame + 0x138) = 0x101e1ae58;  /* 0x100e75afc */
    *(uint64_t *)(frame + 0x128) = 0x101e1ae68;  /* 0x100e75b08 */
    *(uint64_t *)(frame + 0x118) = 0x101e1ae78;  /* 0x100e75b14 */
    *(uint64_t *)(frame + 0x108) = 0x101e1ae88;  /* 0x100e75b20 */
    *(uint64_t *)(frame + 0xf8) = 0x101e1ae98;  /* 0x100e75b2c */
    *(uint64_t *)(frame + 0xe8) = 0x101e1aea8;  /* 0x100e75b38 */
    *(uint64_t *)(frame + 0xd8) = 0x101e1aeb8;  /* 0x100e75b44 */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100e75b48 */
    *(uint64_t *)(frame + 0xc4) = 0xa93;  /* 0x100e75b50 */
    *(uint64_t *)(frame + 0xb8) = 0x101e06e80;  /* 0x100e75b58 */
    *(uint64_t *)(frame + 0xb4) = 0xa9a;  /* 0x100e75b68 */
    *(uint64_t *)(frame + 0xa8) = 0x101e06e80;  /* 0x100e75b7c */
    *(uint64_t *)(frame + 0xa4) = 0xa9e;  /* 0x100e75b84 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100e75b88 */
    *(uint64_t *)(frame + 0x94) = 0xaa2;  /* 0x100e75b90 */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100e75b94 */
    *(uint64_t *)(frame + 0x84) = 0xaa5;  /* 0x100e75b9c */
    *(uint64_t *)(frame + 0x78) = 0x101e06e80;  /* 0x100e75ba0 */
    *(uint64_t *)(frame + 0x74) = 0xaa8;  /* 0x100e75ba8 */
    *(uint64_t *)(frame + 0x68) = 0x101e06e80;  /* 0x100e75bac */
    *(uint64_t *)(frame + 0x64) = 0xaab;  /* 0x100e75bb4 */
    *(uint64_t *)(frame + 0x58) = 0x101e06e80;  /* 0x100e75bb8 */
    *(uint64_t *)(frame + 0x54) = 0xaae;  /* 0x100e75bc0 */
    *(uint64_t *)(frame + 0x48) = 0x101e06e80;  /* 0x100e75bc4 */
    *(uint64_t *)(frame + 0x44) = 0xab1;  /* 0x100e75bcc */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100e75bd0 */
    *(uint64_t *)(frame + 0x34) = 0xab4;  /* 0x100e75bd8 */
    *(uint64_t *)(frame + 0x28) = 0x101e06e80;  /* 0x100e75bdc */
    *(uint64_t *)(frame + 0x24) = 0xab8;  /* 0x100e75be4 */
    *(uint64_t *)(frame + 0x18) = 0x101e06e80;  /* 0x100e75be8 */
    *(uint64_t *)(frame + 0x14) = 0xabb;  /* 0x100e75bf0 */
    if (((0x76bfd143 / 0xee401c28) | ~ 0xf966feeb - 0x1d42c1aa == 0x8559a99 ) goto L_100e75bfc;  /* 0x100e75bf8 */
    goto L_100e75bfc;  /* 0x100e75bf8 */
    uint64_t v8_5c30 = (0x5efc4c2b & ~ (0x9eb14a29 & ~ 0xa04d95d2 - 0x9eb14a29 + 0x3efcdffb)) | (0x9eb14a29 & ~ 0xa04d95d2 - 0x9eb14a29 + 0x3efcdffb) & ~ 0x5efc4c2b;  /* 0x100e75c30 */
    *(uint64_t *)(frame + 0x354) = ((v8_5c30 ^ (0x5efc4c2b & ~ 0x347f463e) | (0x347f463e & ~ 0x5efc4c2b)) * 0x45b90e8d < 0xc1ca87a ? 1 : 0);  /* 0x100e75c5c */
    uint64_t v8_5c64 = dispatch_table_101e1ac58[((v8_5c30 ^ (0x5efc4c2b & ~ 0x347f463e) | (0x347f463e & ~ 0x5efc4c2b)) * 0x45b90e8d < 0xc1ca87a ? 1 : 0)];  /* 0x100e75c64 */
    goto *(v8_5c64);  /* unresolved indirect jump */  /* 0x100e75c6c */
    *(uint64_t *)(frame + 0x334) = ((*(uint64_t *)(a0)) < 0x4 ? 1 : 0);  /* 0x100e75c78 */
    if (((*(uint64_t *)(a0)) < 0x4 ) goto L_100e75cac;  /* 0x100e75c88 */
    goto L_100e75c8c;  /* 0x100e75c88 */
    *(uint64_t *)(frame + 0x324) = ((*(uint64_t *)(a0)) == 0x4 ? 1 : 0);  /* 0x100e75c98 */
    if (((*(uint64_t *)(a0)) == 0x4 ) goto L_100e75ccc;  /* 0x100e75ca8 */
    goto L_100e768c8;  /* 0x100e75ca8 */
    *(uint64_t *)(frame + 0x314) = ((*(uint64_t *)(a0)) == 0x1 ? 1 : 0);  /* 0x100e75cb8 */
    if (((*(uint64_t *)(a0)) == 0x1 ) goto L_100e75ccc;  /* 0x100e75cc8 */
    goto L_100e768c8;  /* 0x100e75cc8 */
    *(uint64_t *)(frame + 0x304) = ((*(uint32_t *)(a0 + 0x18)) > 0x2 ? 1 : 0);  /* 0x100e75cdc */
    if (((*(uint32_t *)(a0 + 0x18)) > 0x2 ) goto L_100e768c8;  /* 0x100e75cec */
    goto L_100e75cf0;  /* 0x100e75cec */
    uint64_t v8_5d48 = ((0xcad34107 & ~ 0xf09be211) - (0xf09be211 & ~ 0xcad34107) + 0xc4189ee1 - 0x534ccdc3 - 0xc4189ee1 madd 0x9e0920d8 < 0xb9b7b750 ? 1 : 0);  /* 0x100e75d48 */
    *(uint64_t *)(frame + 0x2f4) = v8_5d48;  /* 0x100e75d4c */
    goto *(dispatch_101e1aca8[v8_5d48]);  /* table 101e1aca8, 64 entries; first: 0x100e76850, 0x100e76850, 0x100e768b0, 0x100e76850, 0x100e76730, 0x100e768c8 ... */  /* 0x100e75d5c */
L_100e75d60:;
    uint64_t v8_5da4 = ((w22 + 0xda1d62af) + 0x6d69d7e2 + 0x1 & ~ w28 - (w28 & ~ (w22 + 0xda1d62af) + 0x6d69d7e2 + 0x1) + 0x195004e > 0x7ef73054 ? 1 : 0);  /* 0x100e75da4 */
    *(uint64_t *)(frame + 0x2a4) = v8_5da4;  /* 0x100e75db4 */
    goto *(dispatch_101e1ace8[v8_5da4]);  /* table 101e1ace8, 64 entries; first: 0x100e75dc8, 0x100e75d60, 0x100e768c8, 0x100e75e14, 0x100e768c8, 0x100e75e40 ... */  /* 0x100e75dc4 */
    /* 0x100e75de0: umull x1, w4, w1 */
    /* 0x100e75dec: umaddl x17, w17, w4, x1 */
    uint64_t v17_5dfc = ((*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38 + 0x10)) == (*(uint64_t *)(a0) - 0x3) | x27 + (*(uint64_t *)(frame + 0x8)) ? 1 : 0);  /* 0x100e75dfc */
    *(uint64_t *)(frame + 0x294) = v17_5dfc;  /* 0x100e75e00 */
    goto *(dispatch_101e1acf8[v17_5dfc]);  /* table 101e1acf8, 64 entries; first: 0x100e768c8, 0x100e75e14, 0x100e768c8, 0x100e75e40, 0x100e75eb4, 0x100e75eb4 ... */  /* 0x100e75e10 */
    uint64_t v17_5e28 = ((*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38)) == (0x1 << (*(uint64_t *)(a0) - 0x3) | x27 + (*(uint64_t *)(frame + 0x8))) ? 1 : 0);  /* 0x100e75e28 */
    *(uint64_t *)(frame + 0x284) = v17_5e28;  /* 0x100e75e2c */
    goto *(dispatch_101e1ad08[v17_5e28]);  /* table 101e1ad08, 64 entries; first: 0x100e768c8, 0x100e75e40, 0x100e75eb4, 0x100e75eb4, 0x100e75f2c, 0x100e75eb4 ... */  /* 0x100e75e3c */
    /* 0x100e75e60: umull x8, w8, w17 */
    *(uint64_t *)(frame + 0x274) = ((0x0 & ~ 0x4a25eb82) + (0x3a656b82 & ~ (0x0 & ~ 0x4a25eb82) ^ 0x3a656b82 - 0x3a656b82) < 0xcb0f1d53 ? 1 : 0);  /* 0x100e75ea0 */
    uint64_t v8_5ea8 = dispatch_table_101e1ad18[((0x0 & ~ 0x4a25eb82) + (0x3a656b82 & ~ (0x0 & ~ 0x4a25eb82) ^ 0x3a656b82 - 0x3a656b82) < 0xcb0f1d53 ? 1 : 0)];  /* 0x100e75ea8 */
    goto *(v8_5ea8);  /* unresolved indirect jump */  /* 0x100e75eb0 */
    /* 0x100e75ed0: umull x8, w8, w17 */
    /* 0x100e75f10: ccmp x5, #0, #4, eq */
    *(uint64_t *)(frame + 0x264) = ((0x20a458 | ~ (0x9e28b7df | ~ 0x101e1ac58)) < 0x5b1e80b3 ? 1 : 0);  /* 0x100e75f18 */
    if (((0x20a458 | ~ (0x9e28b7df | ~ 0x101e1ac58)) < 0x5b1e80b3 ) goto L_100e75eb4;  /* 0x100e75f28 */
    goto L_100e75f2c;  /* 0x100e75f28 */
    *(uint64_t *)(frame + 0x254) = ((*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38 + 0x8)) != (*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38)) - 0x1 ? 1 : 0);  /* 0x100e75f30 */
    uint64_t v3_5f38 = dispatch_table_101e1ad38[((*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38 + 0x8)) != (*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38)) - 0x1 ? 1 : 0)];  /* 0x100e75f38 */
    goto *(v3_5f38);  /* unresolved indirect jump */  /* 0x100e75f40 */
    uint64_t v17_5f78 = (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)) & ~ 0x63890c5a * (0x63890c5a & ~ (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)));  /* 0x100e75f78 */
    uint64_t v17_5f90 = 0x9d53eb3e & ~ (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)) | 0x63890c5a madd (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)) & 0x63890c5a;  /* 0x100e75f90 */
    uint64_t v3_5f94 = (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)) | 0x63890c5a madd (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)) & 0x63890c5a & ~ 0x9d53eb3e;  /* 0x100e75f94 */
    uint64_t v3_5f9c = (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)) | 0x63890c5a madd (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)) & 0x63890c5a & 0x9d53eb3e;  /* 0x100e75f9c */
    uint64_t v8_5fa0 = (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)) | 0x63890c5a madd (0x97944d23 | ~ (0xabc3e66c | ~ 0x587eae16)) & 0x63890c5a | 0x9d53eb3e;  /* 0x100e75fa0 */
    *(uint64_t *)(frame + 0x244) = ((v8_5fa0 madd v3_5f9c) < 0x31aa6e4a ? 1 : 0);  /* 0x100e75fb8 */
    if (((v8_5fa0 madd v3_5f9c) < 0x31aa6e4a ) goto L_100e75fcc;  /* 0x100e75fc8 */
    goto L_100e75fcc;  /* 0x100e75fc8 */
    uint64_t v8_6008 = (0xa6cbfffe & ~ 0x347f463e) - (0x347f463e & ~ 0xa6cbfffe) + 0xf7f538db ^ w16 + (0xa6cbfffe & ~ 0x347f463e) - (0x347f463e & ~ 0xa6cbfffe) + 0xf7f538db & w16;  /* 0x100e76008 */
    *(uint64_t *)(frame + 0x234) = (v8_6008 > 0x364ed4b5 ? 1 : 0);  /* 0x100e7601c */
    if ((v8_6008 > 0x364ed4b5 ) goto L_100e75fcc;  /* 0x100e7602c */
    goto L_100e76030;  /* 0x100e7602c */
    uint64_t v17_6038 = (a2 >> (*(uint64_t *)(a0) - 0x3) | x27 + (*(uint64_t *)(frame + 0x8))) + 0x1 & (a2 >> (*(uint64_t *)(a0) - 0x3) | x27 + (*(uint64_t *)(frame + 0x8)));  /* 0x100e76038 */
    *(uint64_t *)(frame + 0x224) = (v17_6038 == 0x0 ? 1 : 0);  /* 0x100e76044 */
    if ((v17_6038 == 0x0 ) goto L_100e76058;  /* 0x100e76054 */
    goto L_100e768c8;  /* 0x100e76054 */
    *(uint64_t *)(frame + 0x214) = 0x0;  /* 0x100e760b4 */
    goto L_100e760c8;  /* dispatch[0] */  /* 0x100e760c4 */
    uint64_t v8_6100 = (0xb88e9428 & ~ 0xe76fef7b) | (0xe76fef7b & ~ 0xb88e9428) ^ (0xb88e9428 & ~ w30) | (w30 & ~ 0xb88e9428) | ~ (0xe76fef7b | ~ w30);  /* 0x100e76100 */
    uint64_t v17_6124 = (a2 >> (*(uint64_t *)(a0) - 0x3) | x27 + (*(uint64_t *)(frame + 0x8))) << (*(uint64_t *)(a0) - 0x3) | x27 + (*(uint64_t *)(frame + 0x8));  /* 0x100e76124 */
    /* 0x100e76128: ccmp x2, x17, #0, lo */
    *(uint64_t *)(frame + 0x204) = ((w23 & ~ v8_6100) | (v8_6100 & ~ w23) != 0x89f7476 ? 1 : 0);  /* 0x100e76130 */
    if (((w23 & ~ v8_6100) | (v8_6100 & ~ w23) != 0x89f7476 ) goto L_100e76144;  /* 0x100e76140 */
    goto L_100e760c8;  /* 0x100e76140 */
    *(uint64_t *)(frame + 0x1f4) = ((a2 >> (*(uint64_t *)(a0) - 0x3) | x27 + (*(uint64_t *)(frame + 0x8))) == x26 ? 1 : 0);  /* 0x100e76148 */
    if (((a2 >> (*(uint64_t *)(a0) - 0x3) | x27 + (*(uint64_t *)(frame + 0x8))) == x26 ) goto L_100e7615c;  /* 0x100e76158 */
    goto L_100e768c8;  /* 0x100e76158 */
    *(uint64_t *)(frame + 0x1e4) = ((0x80014000 & ~ (0x80214000 & ~ 0x8d1f6a86)) ^ 0x1e53aa0c > 0xa17bbc85 ? 1 : 0);  /* 0x100e761b4 */
    if (((0x80014000 & ~ (0x80214000 & ~ 0x8d1f6a86)) ^ 0x1e53aa0c > 0xa17bbc85 ) goto L_100e761c8;  /* 0x100e761c4 */
    goto L_100e761c8;  /* 0x100e761c4 */
    /* 0x100e76200: umull x17, w8, w17 */
    /* 0x100e76224: ccmp x5, x11, #4, ne */
    *(uint64_t *)(frame + 0x1d4) = (0xc6ab72e2 < (0xc3eedd7c | a6) madd (0xc3eedd7c & a6) - 0x0 + 0x0 ? 1 : 0);  /* 0x100e7622c */
    if ((0xc6ab72e2 < (0xc3eedd7c | a6) madd (0xc3eedd7c & a6) - 0x0 + 0x0 ) goto L_100e761c8;  /* 0x100e7623c */
    goto L_100e76240;  /* 0x100e7623c */
    *(uint64_t *)(frame + 0x1c4) = ((*(uint64_t *)(a0)) == (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100e76244 */
    if (((*(uint64_t *)(a0)) == (*(uint32_t *)(a0 + 0x18)) ) goto L_100e76258;  /* 0x100e76254 */
    goto L_100e768c8;  /* 0x100e76254 */
    /* 0x100e762c0: umull x8, w8, w17 */
    *(uint64_t *)(frame + 0x1b4) = 0x1;  /* 0x100e762d8 */
    goto L_100e762ec;  /* dispatch[1] */  /* 0x100e762e8 */
    uint64_t v17_6320 = (0x347f463e & ~ 0x5efc4c2b) - (0x347f463e & ~ 0x5efc4c2b) & ~ (0xffffffffe74cf3f9 | w21) & ~ (0xffffffffe74cf3f9 ^ w21) ^ (0x347f463e & ~ 0x5efc4c2b);  /* 0x100e76320 */
    *(uint64_t *)(frame + 0x1a4) = ((0xffffffffe74cf3f9 | w21) & ~ (0xffffffffe74cf3f9 ^ w21) + v17_6320 == 0xa57f8f6e ? 1 : 0);  /* 0x100e76344 */
    if (((0xffffffffe74cf3f9 | w21) & ~ (0xffffffffe74cf3f9 ^ w21) + v17_6320 == 0xa57f8f6e ) goto L_100e762ec;  /* 0x100e76354 */
    goto L_100e76358;  /* 0x100e76354 */
    *(uint64_t *)(frame + 0x194) = ((*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38 + 0x20)) == (*(uint64_t *)(a0)) csinc 0 ? 1 : 0);  /* 0x100e76364 */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38 + 0x20)) == (*(uint64_t *)(a0)) csinc 0 ) goto L_100e76378;  /* 0x100e76374 */
    goto L_100e768c8;  /* 0x100e76374 */
    *(uint64_t *)(frame + 0x184) = ((0x107dda3533b5bc67 & ~ (0x107dda353395ac60 & ~ 0x2224bc27)) & 0x361f9700 ^ 0x8a201f72 < 0x6d87ef4 ? 1 : 0);  /* 0x100e763e0 */
    uint64_t v8_63e8 = dispatch_table_101e1ae08[((0x107dda3533b5bc67 & ~ (0x107dda353395ac60 & ~ 0x2224bc27)) & 0x361f9700 ^ 0x8a201f72 < 0x6d87ef4 ? 1 : 0)];  /* 0x100e763e8 */
    goto *(v8_63e8);  /* unresolved indirect jump */  /* 0x100e76400 */
L_100e76404:;
    /* 0x100e7646c: ccmp x17, #3, #0, eq */
    /* 0x100e76470: ccmp x17, #2, #4, ne */
    *(uint64_t *)(frame + 0x174) = ((0xb11d0d4260384c1b | w24) madd (0xb11d0d4260384c1b & w24) == 0xc804bf2b ? 1 : 0);  /* 0x100e76478 */
    if (((0xb11d0d4260384c1b | w24) madd (0xb11d0d4260384c1b & w24) == 0xc804bf2b ) goto L_100e76708;  /* 0x100e76488 */
    goto L_100e7648c;  /* 0x100e76488 */
    *(uint64_t *)(frame + 0x164) = ((*(uint64_t *)(a0)) == 0x3 ? 1 : 0);  /* 0x100e76490 */
    if (((*(uint64_t *)(a0)) == 0x3 ) goto L_100e764a4;  /* 0x100e764a0 */
    goto L_100e768c8;  /* 0x100e764a0 */
    uint64_t v17_64e4 = (0xfffafdad & ~ 0x8ea470f8) - (0x8ea470f8 & ~ 0xfffafdad) & ~ 0x97fb55f6 * (0x97fb55f6 & ~ (0xfffafdad & ~ 0x8ea470f8) - (0x8ea470f8 & ~ 0xfffafdad));  /* 0x100e764e4 */
    uint64_t v8_64f0 = (0xfffafdad & ~ 0x8ea470f8) - (0x8ea470f8 & ~ 0xfffafdad) | 0x97fb55f6 madd (0xfffafdad & ~ 0x8ea470f8) - (0x8ea470f8 & ~ 0xfffafdad) & 0x97fb55f6;  /* 0x100e764f0 */
    *(uint64_t *)(frame + 0x154) = ((v8_64f0 & ~ 0x5e0569b) | ~ (v8_64f0 | 0x5e0569b) < 0x1796e62b ? 1 : 0);  /* 0x100e7651c */
    if (((v8_64f0 & ~ 0x5e0569b) | ~ (v8_64f0 | 0x5e0569b) < 0x1796e62b ) goto L_100e76530;  /* 0x100e7652c */
    goto L_100e76530;  /* 0x100e7652c */
    *(uint64_t *)(frame + 0x144) = 0x0;  /* 0x100e76584 */
    goto L_100e76598;  /* dispatch[0] */  /* 0x100e76594 */
    *(uint64_t *)(frame + 0x134) = ((*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38 + 0x30)) == ((*(uint64_t *)(a0)) == 0x3 ? 1 : 0) ubfiz 0x1 ? 1 : 0);  /* 0x100e765a8 */
    uint64_t v1_65b0 = dispatch_table_101e1ae58[((*(uint64_t *)((*(uint64_t *)(a0)) madd 0x38 + 0x30)) == ((*(uint64_t *)(a0)) == 0x3 ? 1 : 0) ubfiz 0x1 ? 1 : 0)];  /* 0x100e765b0 */
    goto *(v1_65b0);  /* unresolved indirect jump */  /* 0x100e765b8 */
    /* 0x100e765cc: ccmp x1, x17, #0, eq */
    *(uint64_t *)(frame + 0x124) = ((*(uint64_t *)(a0)) > (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100e765d4 */
    if (((*(uint64_t *)(a0)) > (*(uint32_t *)(a0 + 0x18)) ) goto L_100e768c8;  /* 0x100e765e4 */
    goto L_100e765e8;  /* 0x100e765e4 */
    *(uint64_t *)(frame + 0x114) = 0x0;  /* 0x100e76638 */
    goto L_100e7664c;  /* dispatch[0] */  /* 0x100e76648 */
    *(uint64_t *)(frame + 0x104) = 0;  /* 0x100e76650 */
    goto *(0x8008ba3900e7667c);  /* unresolved indirect jump */  /* 0x100e76660 */
    *(uint64_t *)(frame + 0x104) = 0;  /* 0x100e76668 */
    goto *(0x8008ba3900e7667c);  /* unresolved indirect jump */  /* 0x100e76678 */
    *(uint64_t *)(frame + 0xf4) = ((*(uint64_t *)(a0)) + 0x1 == 0x4 ? 1 : 0);  /* 0x100e76684 */
    if (((*(uint64_t *)(a0)) + 0x1 == 0x4 ) goto L_100e768c8;  /* 0x100e76698 */
    goto L_100e7669c;  /* 0x100e76698 */
    uint64_t v8_66ec = ((0xdbc69913 & ~ (0x10ec58ce / 0xda64785f)) | (0x10ec58ce / 0xda64785f) & ~ 0xdbc69913 | ~ 0xd5c94a1d | 0x69e54bdc != 0x3830310d ? 1 : 0);  /* 0x100e766ec */
    *(uint64_t *)(frame + 0x2b4) = v8_66ec;  /* 0x100e766f0 */
    goto *(dispatch_101e1acd8[v8_66ec]);  /* table 101e1acd8, 64 entries; first: 0x100e76848, 0x100e75d60, 0x100e75dc8, 0x100e75d60, 0x100e768c8, 0x100e75e14 ... */  /* 0x100e76704 */
    goto L_100e76404;  /* 0x100e76708 */
L_100e7670c:;
    return dispatch_table_101e1acd8[v8_66ec];  /* 0x100e7672c */
    *(uint64_t *)(frame + 0x380) = 0x2482607655005c7a;  /* 0x100e76798 */
    *(uint64_t *)(frame + 0x388) = ((*(uint64_t *)(a0)) + 0x1 == 0x4 ? 0xe : 0xc);  /* 0x100e767ac */
    uint64_t v8_67f4 = ((0xdbc69913 & ~ (0x10ec58ce / 0xda64785f)) | (0x10ec58ce / 0xda64785f) & ~ 0xdbc69913 | ~ 0xd5c94a1d | 0x69e54bdc != 0x3830310d ? 1 : 0);  /* 0x100e767f4 */
    *(uint64_t *)(frame + 0x634) = v8_67f4;  /* 0x100e767f8 */
    goto *(dispatch_101e1acd8[v8_67f4]);  /* table 101e1acd8, 64 entries; first: 0x100e76848, 0x100e75d60, 0x100e75dc8, 0x100e75d60, 0x100e768c8, 0x100e75e14 ... */  /* 0x100e76844 */
    goto L_100e75d60;  /* 0x100e7684c */
L_100e76850:;
    /* 0x100e76894: ccmp x11, x12, #2, lo */
    *(uint64_t *)(frame + 0x664) = 0x0;  /* 0x100e7689c */
    goto L_100e768b0;  /* dispatch[0] */  /* 0x100e768ac */
    *(uint64_t *)(frame + 0x654) = ((*(uint64_t *)((dispatch_table_101e1acd8[v8_66ec] + 0x20) + 0x8)) > 0x73fca0ed ? 1 : 0);  /* 0x100e768b4 */
    if (((*(uint64_t *)((dispatch_table_101e1acd8[v8_66ec] + 0x20) + 0x8)) > 0x73fca0ed ) goto L_100e768c8;  /* 0x100e768c4 */
    goto L_100e76730;  /* 0x100e768c4 */
    /* 0x100e7690c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x464) = ((0x817aa76c & ~ 0xddb0cf59040b8738) | (0xddb0cf59040b8738 & ~ 0x817aa76c) >> 0x3f > 0xa229433d ? 1 : 0);  /* 0x100e76924 */
    *(uint64_t *)(frame + 0x454) = 0x1;  /* 0x100e7692c */
    goto *(0x8008ba3900e7670c);  /* unresolved indirect jump */  /* 0x100e7693c */
}

// ---- 0x100e76940..0x100e76ef0 (364 insns) ----
uint64_t sub_100e76940(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_6e68;
    uint64_t t_6ed0;
    uint64_t v14_6e40;
    uint64_t v16_6c58;
    uint64_t v8_6d34;
    uint64_t v8_6e9c;
L_100e76940:;
    *(uint64_t *)(frame + 0x114) = 0x101e1aec8;  /* 0x100e76978 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(*(uint64_t *)(a0))) == (*(uint64_t *)(a0)) ? 1 : 0);  /* 0x100e76990 */
    *(uint64_t *)(frame + 0x100) = 0xaca;  /* 0x100e76998 */
    *(uint64_t *)(frame + 0xf4) = 0x101e1aed8;  /* 0x100e769a4 */
    *(uint64_t *)(frame + 0xe4) = 0x101e1aee8;  /* 0x100e769b0 */
    *(uint64_t *)(frame + 0xd4) = 0x101e1aef8;  /* 0x100e769bc */
    *(uint64_t *)(frame + 0xc4) = 0x101e1af08;  /* 0x100e769c8 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1af18;  /* 0x100e769d4 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1af28;  /* 0x100e769e0 */
    *(uint64_t *)(frame + 0x94) = 0x101e1af38;  /* 0x100e769ec */
    *(uint64_t *)(frame + 0x84) = 0x101e1af48;  /* 0x100e769f8 */
    *(uint64_t *)(frame + 0x70) = 0xad4;  /* 0x100e76a08 */
    *(uint64_t *)(frame + 0x64) = 0x101e1af58;  /* 0x100e76a0c */
    *(uint64_t *)(frame + 0x54) = 0x101e1af68;  /* 0x100e76a20 */
    *(uint64_t *)(frame + 0x44) = 0x101e1af78;  /* 0x100e76a24 */
    *(uint64_t *)(frame + 0x30) = 0xacb;  /* 0x100e76a2c */
    *(uint64_t *)(frame + 0x20) = 0xace;  /* 0x100e76a34 */
    *(uint64_t *)(frame + 0x10) = 0xad1;  /* 0x100e76a3c */
    *(uint64_t *)(frame + 0x104) = 0x101e06e80;  /* 0x100e76a48 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e76a4c */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e76a50 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e76a54 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e76a58 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e76a5c */
    *(uint64_t *)(frame + 0x0) = 0xad5;  /* 0x100e76a64 */
    if (((*(uint64_t *)(*(uint64_t *)(a0))) == (*(uint64_t *)(a0)) ) goto L_100e76d6c;  /* 0x100e76a6c */
    goto L_100e76a70;  /* 0x100e76a6c */
L_100e76af0:;
    /* 0x100e76b3c: umull x10, w10, w3 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100e76b4c */
    goto L_100e76b60;  /* dispatch[0] */  /* 0x100e76b5c */
L_100e76b60:;
    /* ldp x16, [x22 + 0x48] (untracked base) */
    /* 0x100e76b88: ccmp x15, x10, #2, hs */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100e76b90 */
    goto L_100e76ba8;  /* dispatch[1] */  /* 0x100e76ba0 */
    goto L_100e76b60;  /* 0x100e76ba4 */
L_100e76ba8:;
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x100e76ba8 */
    goto L_100e76cb4;  /* dispatch[1] */  /* 0x100e76bb8 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x100e76c10 */
    goto L_100e76c24;  /* dispatch[0] */  /* 0x100e76c20 */
L_100e76c24:;
    /* 0x100e76c48: umull x16, w16, w30 */
    uint64_t v16_6c58 = (0x2fbf2edd & ~ 0x56038a5d) << 0x1 - 0x79bca480 >> 0x3f & 0xe166ce7d + (0x2fbf2edd & ~ 0x56038a5d) << 0x1 - 0x79bca480 >> 0x3f | 0xe166ce7d;  /* 0x100e76c58 */
    *(uint64_t *)(frame + 0xb0) = (v16_6c58 < 0xef41e37e ? 1 : 0);  /* 0x100e76c64 */
    if ((v16_6c58 < 0xef41e37e ) goto L_100e76c7c;  /* 0x100e76c74 */
    goto L_100e76c78;  /* 0x100e76c74 */
    goto L_100e76c24;  /* 0x100e76c78 */
L_100e76c7c:;
    *(uint64_t *)(frame + 0xa0) = ((a1 subs x0) > (a3 - 0x4e239cc4f83f8e7c) - 0x4e239cc2fc401511 ? 1 : 0);  /* 0x100e76ca0 */
    if (((a1 subs x0) > (a3 - 0x4e239cc4f83f8e7c) - 0x4e239cc2fc401511 ) goto L_100e76cb4;  /* 0x100e76cb0 */
    goto L_100e76cdc;  /* 0x100e76cb0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(*(uint64_t *)(a0))) + 0x10 == (*(uint64_t *)(a0)) ? 1 : 0);  /* 0x100e76cc4 */
    if (((*(uint64_t *)(*(uint64_t *)(a0))) + 0x10 == (*(uint64_t *)(a0)) ) goto L_100e76d6c;  /* 0x100e76cd4 */
    goto L_100e76cd8;  /* 0x100e76cd4 */
    goto L_100e76af0;  /* 0x100e76cd8 */
L_100e76cdc:;
    /* 0x100e76d08: umull x8, w8, w9 */
    uint64_t v8_6d34 = ((0x55b72416 / 0x7359c2a8) >> 0x39 & ~ 0x4beeda03 << 0x1 - (0x55b72416 / 0x7359c2a8) >> 0x39 ^ 0x4beeda03 > 0x1ceb232 ? 1 : 0);  /* 0x100e76d34 */
    *(uint64_t *)(frame + 0x90) = v8_6d34;  /* 0x100e76d38 */
    goto *(dispatch_101e1af38[v8_6d34]);  /* table 101e1af38, 64 entries; first: 0x100e76e58, 0x100e76e6c, 0x100e76e58, 0x100e76d6c, 0x100e76cd8, 0x100e76d6c ... */  /* 0x100e76d48 */
    return 0x0;  /* 0x100e76d68 */
    *(uint64_t *)(frame + 0x1e0) = ((0xd6681e4 & ~ 0x55a7d165c385a97e) | (0x55a7d165c385a97e & ~ 0xd6681e4) ^ 0x2d130a53 + 0xe6f26abd < 0x313c1f5b ? 1 : 0);  /* 0x100e76df0 */
    /* 0x100e76e34: umull x14, w14, w12 */
    uint64_t v14_6e40 = ((0x11345184 / 0xaa9a6f61) | 0x1c896f2f & ~ (0x11345184 / 0xaa9a6f61) & ~ 0x1c896f2f + 0xa44965a7 >> 0x3e == 0xf836b23 ? 1 : 0);  /* 0x100e76e40 */
    *(uint64_t *)(frame + 0x1d0) = v14_6e40;  /* 0x100e76e44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + v14_6e40));  /* unresolved indirect jump */  /* 0x100e76e54 */
    uint64_t t_6e68 = sub_1016fdf5c(x22, a1, a2, a3, 0xe57b25b3, 0x101e03000);  /* 0x100e76e68 */
    uint64_t v8_6e9c = (0x2fddf222 | ~ 0x5c156dcb) ^ 0xa5a390d1 + (0x2fddf222 | ~ 0x5c156dcb) ^ 0xa5a390d1 ^ 0x68c267 - (0x2fddf222 | ~ 0x5c156dcb) ^ 0xa5a390d1 & ~ 0x68c267;  /* 0x100e76e9c */
    uint64_t t_6ed0 = sub_1016fdf5c(x22, a1, a2, a3, 0xe57b25b3, 0x101e03000);  /* 0x100e76ed0 */
    *(uint64_t *)(frame + 0x210) = ((v8_6e9c & ~ 0xa459eabd) << 0x1 - (v8_6e9c ^ 0xa459eabd) > 0x476a34a5 ? 1 : 0);  /* 0x100e76edc */
    if (((v8_6e9c & ~ 0xa459eabd) << 0x1 - (v8_6e9c ^ 0xa459eabd) > 0x476a34a5 ) goto L_100e76d6c;  /* 0x100e76eec */
    goto L_100e76e58;  /* 0x100e76eec */
}

// ---- 0x100e76ef0..0x100e770c8 (118 insns) ----
uint64_t sub_100e76ef0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_700c;
    uint64_t t_7080;
    uint64_t v8_6fdc;
    uint64_t v8_7064;
L_100e76ef0:;
    *(uint64_t *)(frame + 0x44) = 0x101e1af88;  /* 0x100e76f18 */
    *(uint64_t *)(frame + 0x40) = (x21 == 0x0 ? 1 : 0);  /* 0x100e76f2c */
    *(uint64_t *)(frame + 0x34) = 0x101e1af98;  /* 0x100e76f3c */
    *(uint64_t *)(frame + 0x24) = 0x101e1afa8;  /* 0x100e76f48 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e76f54 */
    *(uint64_t *)(frame + 0x10) = 0xade;  /* 0x100e76f5c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e76f60 */
    *(uint64_t *)(frame + 0x0) = 0xadc;  /* 0x100e76f68 */
    if ((x21 == 0x0 ) goto L_100e770ac;  /* 0x100e76f70 */
    goto L_100e76f74;  /* 0x100e76f70 */
    uint64_t v8_6fdc = (0x6ac126 & ~ 0xf68f50c2) << 0x1 - 0xf6e591e4 + 0x79e08fbc & ~ 0x8b372a3 << 0x1 - (0x6ac126 & ~ 0xf68f50c2) << 0x1 - 0xf6e591e4 + 0x79e08fbc ^ 0x8b372a3;  /* 0x100e76fdc */
    *(uint64_t *)(frame + 0x30) = (v8_6fdc == 0x3f503a89 ? 1 : 0);  /* 0x100e76ff0 */
    if ((v8_6fdc == 0x3f503a89 ) goto L_100e77004;  /* 0x100e77000 */
    goto L_100e77024;  /* 0x100e77000 */
    uint64_t t_700c = sub_100e770c8(x20, x21, a2, a3, a4, a5);  /* 0x100e7700c */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(a0)), (*(uint64_t *)((*(uint64_t *)(a0)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(a0))), a2);  /* 0x100e77020 */
    /* 0x100e77050: umull x8, w8, w9 */
    uint64_t v8_7064 = (0xaa9e6788 & ~ (0x9a69c67c & ~ 0x3d47e524) - 0x2833750a - 0xa11038d7 + 0x2833750a >> 0x3d) & ~ (0x9a69c67c & ~ 0x3d47e524) - 0x2833750a - 0xa11038d7 + 0x2833750a >> 0x3d & ~ 0xaa9e6788;  /* 0x100e77064 */
    uint64_t t_7080 = sub_100e770c8(x20, x21, a2, a3, a4, a5);  /* 0x100e77080 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(a0)), (*(uint64_t *)((*(uint64_t *)(a0)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(a0))), a2);  /* 0x100e77094 */
    *(uint64_t *)(frame + 0x20) = (v8_7064 == 0x4d28a1be ? 1 : 0);  /* 0x100e77098 */
    if ((v8_7064 == 0x4d28a1be ) goto L_100e77024;  /* 0x100e770a8 */
    goto L_100e770ac;  /* 0x100e770a8 */
    return 0;  /* 0x100e770c4 */
}

// ---- 0x100e770c8..0x100e7754c (289 insns) ----
uint64_t sub_100e770c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_7548;
    uint64_t v10_740c;
    uint64_t v8_7474;
    uint64_t v9_721c;
    uint64_t v9_7258;
    uint64_t v9_7348;
    uint64_t v9_7378;
L_100e770c8:;
    *(uint64_t *)(frame + 0xc8) = 0x101e1afb8;  /* 0x100e77108 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100e7710c */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x100e7710c */
    *(uint64_t *)(frame + 0xc4) = ((*(uint64_t *)(a0 + 0x8)) == a1 ? 1 : 0);  /* 0x100e7711c */
    *(uint64_t *)(frame + 0xb8) = 0x101e1afc8;  /* 0x100e77128 */
    *(uint64_t *)(frame + 0xa8) = 0x101e1afd8;  /* 0x100e77134 */
    *(uint64_t *)(frame + 0x98) = 0x101e1afe8;  /* 0x100e77140 */
    *(uint64_t *)(frame + 0x88) = 0x101e1aff8;  /* 0x100e7714c */
    *(uint64_t *)(frame + 0x78) = 0x101e1b008;  /* 0x100e77158 */
    *(uint64_t *)(frame + 0x68) = 0x101e1b018;  /* 0x100e77164 */
    *(uint64_t *)(frame + 0x58) = 0x101e1b028;  /* 0x100e77170 */
    *(uint64_t *)(frame + 0x48) = 0x101e1b038;  /* 0x100e7717c */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100e77188 */
    *(uint64_t *)(frame + 0x34) = 0xae1;  /* 0x100e77190 */
    *(uint64_t *)(frame + 0x28) = 0x101e06e80;  /* 0x100e7719c */
    *(uint64_t *)(frame + 0x24) = 0xae4;  /* 0x100e771ac */
    *(uint64_t *)(frame + 0x18) = 0x101e06e80;  /* 0x100e771c0 */
    *(uint64_t *)(frame + 0x14) = 0xae8;  /* 0x100e771d0 */
    if (((*(uint64_t *)(a0 + 0x8)) == a1 ) goto L_100e77520;  /* 0x100e771e4 */
    goto L_100e771e8;  /* 0x100e771e4 */
    uint64_t v9_721c = (0xcc857694 & ~ 0xadba2fba) | (0xadba2fba & ~ 0xcc857694) ^ (0xcc857694 & ~ 0xd923b0d4) | (0xd923b0d4 & ~ 0xcc857694) | ~ (0xadba2fba | ~ 0xd923b0d4);  /* 0x100e7721c */
    uint64_t v9_7258 = (0xa413994 & ~ (v9_721c + 0xc6014b3d) - 0x853ba298 - 0xc6014b3d + 0xca912d36) | (v9_721c + 0xc6014b3d) - 0x853ba298 - 0xc6014b3d + 0xca912d36 & ~ 0xa413994;  /* 0x100e77258 */
    *(uint64_t *)(frame + 0xb4) = ((v9_7258 ^ (0xa413994 & ~ 0x5f5aa34e) | (0x5f5aa34e & ~ 0xa413994)) != 0xcd4050b3 ? 1 : 0);  /* 0x100e77274 */
    if (((v9_7258 ^ (0xa413994 & ~ 0x5f5aa34e) | (0x5f5aa34e & ~ 0xa413994)) != 0xcd4050b3 ) goto L_100e7728c;  /* 0x100e77284 */
    goto L_100e77288;  /* 0x100e77284 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x10) = 0;  /* 0x100e77288 */
    /* 0x100e772cc: umull x9, w9, w10 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = 0;  /* 0x100e772ec */
    *(uint64_t *)(frame + 0xa4) = 0x1;  /* 0x100e772f0 */
    goto L_100e77304;  /* dispatch[1] */  /* 0x100e77300 */
    *(uint64_t *)(frame + 0x94) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x10)) == 0x0 ? 1 : 0);  /* 0x100e7730c */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x10)) == 0x0 ) goto L_100e77430;  /* 0x100e7731c */
    goto L_100e77320;  /* 0x100e7731c */
    uint64_t v9_7348 = (0xe2be1208 & ~ 0x67117039) | (0x67117039 & ~ 0xe2be1208) & ~ (0xf8dd60f1 ^ (0xe2be1208 & ~ 0x67117039) | (0x67117039 & ~ 0xe2be1208));  /* 0x100e77348 */
    uint64_t v9_7378 = (0x6fe6924f & ~ v9_7348) | (v9_7348 & ~ 0x6fe6924f) ^ (0x6fe6924f & ~ 0xe67daa1d) | (0xe67daa1d & ~ 0x6fe6924f) | ~ (v9_7348 | ~ 0xe67daa1d);  /* 0x100e77378 */
    *(uint64_t *)(frame + 0x84) = ((v9_7378 + 0xa1b8a9c) - (v9_7378 & 0xa1b8a9c) == 0x4b1b91f3 ? 1 : 0);  /* 0x100e773a0 */
    if (((v9_7378 + 0xa1b8a9c) - (v9_7378 & 0xa1b8a9c) == 0x4b1b91f3 ) goto L_100e77428;  /* 0x100e773b0 */
    goto L_100e773b4;  /* 0x100e773b0 */
L_100e773b4:;
    uint64_t v10_740c = ((0xfc13f23b & ~ 0xb18f364) << 0x1 - 0xf70b015f + 0xf16452c ^ 0xba75bf7f - 0xdec403f7 + 0x19244d8c4 != 0x422b349a ? 1 : 0);  /* 0x100e7740c */
    *(uint64_t *)(frame + 0x74) = v10_740c;  /* 0x100e77414 */
    goto *(dispatch_101e1b008[v10_740c]);  /* table 101e1b008, 64 entries; first: 0x100e77428, 0x100e7742c, 0x100e7748c, 0x100e7748c, 0x100e7748c, 0x100e774fc ... */  /* 0x100e77424 */
    goto L_100e773b4;  /* 0x100e77428 */
L_100e7742c:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x8) */  /* 0x100e7742c */
    uint64_t v8_7474 = ((0xe29fbe7c / 0xcd5ac1ac) & 0x40880c20 | ~ 0x7c806ca8 & ~ (0xe29fbe7c / 0xcd5ac1ac) & 0x40880c20 & ~ 0x7c806ca8 >= 0xd88e631c ? 1 : 0);  /* 0x100e77474 */
    *(uint64_t *)(frame + 0x64) = v8_7474;  /* 0x100e77478 */
    goto *(dispatch_101e1b018[v8_7474]);  /* table 101e1b018, 64 entries; first: 0x100e7748c, 0x100e7748c, 0x100e7748c, 0x100e774fc, 0x100e771e8, 0x100e77520 ... */  /* 0x100e77488 */
    /* 0x100e774b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x54) = 0x0;  /* 0x100e774e8 */
    goto L_100e7748c;  /* dispatch[0] */  /* 0x100e774f8 */
    *(uint64_t *)(frame + 0x44) = ((*(uint64_t *)(a0 + 0x8)) == a1 ? 1 : 0);  /* 0x100e77508 */
    if (((*(uint64_t *)(a0 + 0x8)) == a1 ) goto L_100e77520;  /* 0x100e7751c */
    goto L_100e771e8;  /* 0x100e7751c */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0 + 0x8);  /* 0x100e77524 */
    return *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x10);  /* 0x100e77544 */
    uint64_t t_7548 = sub_1001850e0(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x10), a1, a2, a3, a4, a5);  /* 0x100e77548 */
}

// ---- 0x100e7754c..0x100e77868 (199 insns) ----
uint64_t sub_100e7754c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x590];
    uint64_t t_7594;
    uint64_t v8_7674;
    uint64_t v8_76f0;
    uint64_t v8_7808;
L_100e7754c:;
    *(uint64_t *)(frame + 0x57c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e77574 */
    *(uint64_t *)(frame + 0x74) = 0x101e1b048;  /* 0x100e77580 */
    _bzero(frame + 0x7c, 0x500);  /* 0x100e7758c */
    uint64_t t_7594 = (uint64_t)_uname(frame + 0x7c, 0x500, a2);  /* 0x100e77594 */
    *(uint64_t *)(frame + 0x70) = (t_7594 == 0x0 ? 1 : 0);  /* 0x100e775b0 */
    *(uint64_t *)(frame + 0x64) = 0x101e1b058;  /* 0x100e775bc */
    *(uint64_t *)(frame + 0x54) = 0x101e1b068;  /* 0x100e775c8 */
    *(uint64_t *)(frame + 0x40) = 0xaf1;  /* 0x100e775d0 */
    *(uint64_t *)(frame + 0x34) = 0x101e1b078;  /* 0x100e775dc */
    *(uint64_t *)(frame + 0x24) = 0x101e1b088;  /* 0x100e775e8 */
    *(uint64_t *)(frame + 0x10) = 0xaef;  /* 0x100e775f8 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e775fc */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e77600 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e77604 */
    *(uint64_t *)(frame + 0x0) = 0xaf2;  /* 0x100e7760c */
    if ((t_7594 == 0x0 ) goto L_100e77618;  /* 0x100e77614 */
    goto L_100e77744;  /* 0x100e77614 */
    uint64_t v8_7674 = (0x2f9716ab & ~ 0xeef8b742 - 0xf106b894) - 0x877583a3 + 0xac87a4fc ^ 0x6b4424b3 + (0x2f9716ab & ~ 0xeef8b742 - 0xf106b894) - 0x877583a3 + 0xac87a4fc & 0x6b4424b3;  /* 0x100e77674 */
    *(uint64_t *)(frame + 0x60) = ((v8_7674 ^ 0xd63851b1) > 0x1277f442 ? 1 : 0);  /* 0x100e77694 */
    if (((v8_7674 ^ 0xd63851b1) > 0x1277f442 ) goto L_100e776cc;  /* 0x100e776ac */
    goto L_100e776b0;  /* 0x100e776ac */
    [0x4008000000000214 stringWithUTF8String:(frame + 0x7c) + 0x300];  /* 0x100e776c0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100e776c8 */
    uint64_t v8_76f0 = (0xe67b699a & ~ 0xb2a7e994) - (0xb2a7e994 & ~ 0xe67b699a) ^ 0xe882cc4f + (0xe67b699a & ~ 0xb2a7e994) - (0xb2a7e994 & ~ 0xe67b699a) & 0xe882cc4f;  /* 0x100e776f0 */
    [0x4008000000000214 stringWithUTF8String:(frame + 0x7c) + 0x300];  /* 0x100e77724 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100e7772c */
    *(uint64_t *)(frame + 0x50) = ((v8_76f0 + 0xa2a6bda4) > 0xce20a61c ? 1 : 0);  /* 0x100e77730 */
    if (((v8_76f0 + 0xa2a6bda4) > 0xce20a61c ) goto L_100e776cc;  /* 0x100e77740 */
    goto L_100e77744;  /* 0x100e77740 */
    /* 0x100e77770: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x30) = ((0x4666300e & ~ 0xd88b30f6) < 0x1f2a0974 ? 1 : 0);  /* 0x100e777b0 */
    if (((0x4666300e & ~ 0xd88b30f6) < 0x1f2a0974 ) goto L_100e777c4;  /* 0x100e777c0 */
    goto L_100e777c8;  /* 0x100e777c0 */
    _objc_autoreleaseReturnValue(0);  /* 0x100e777c4 */
    /* 0x100e777e4: umull x8, w8, w9 */
    uint64_t v8_7808 = (0xec393043 & ~ 0xec393043 - 0xec393043 + 0x0) + (0xec393043 & ~ 0xec393043 - 0xec393043 + 0x0) ^ 0x71460dcd - (0xec393043 & ~ 0xec393043 - 0xec393043 + 0x0) & ~ 0x71460dcd;  /* 0x100e77808 */
    _objc_autoreleaseReturnValue(0);  /* 0x100e7781c */
    *(uint64_t *)(frame + 0x20) = (v8_7808 != 0x21a423dd ? 1 : 0);  /* 0x100e77820 */
    if ((v8_7808 != 0x21a423dd ) goto L_100e77834;  /* 0x100e77830 */
    goto L_100e777c8;  /* 0x100e77830 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e77864;  /* 0x100e77848 */
L_100e7784c:;
    return 0;  /* 0x100e77860 */
L_100e77864:;
    ___stack_chk_fail(0, @selector(stringWithUTF8String:), (frame + 0x7c) + 0x300);  /* 0x100e77864 */
}

// ---- 0x100e77868..0x100e7d664 (6015 insns) ----
uint64_t sub_100e77868(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x570];
    uint64_t r_ada8;
    uint64_t r_b65c;
    uint64_t r_bab4;
    uint64_t r_bf14;
    uint64_t r_c0c0;
    uint64_t t_8990;
    uint64_t t_8b50;
    uint64_t t_8b58;
    uint64_t t_8d3c;
    uint64_t t_8f0c;
    uint64_t t_910c;
    uint64_t t_9350;
    uint64_t t_94f8;
    uint64_t t_9740;
    uint64_t t_a0e8;
    uint64_t t_a1dc;
    uint64_t t_a23c;
    uint64_t t_a6a0;
    uint64_t t_aa00;
    uint64_t t_ac04;
    uint64_t t_af14;
    uint64_t t_b1c8;
    uint64_t t_b664;
    uint64_t t_b8fc;
    uint64_t t_baa8;
    uint64_t t_bb68;
    uint64_t t_bc08;
    uint64_t t_bcc8;
    uint64_t t_bdac;
    uint64_t t_bf1c;
    uint64_t t_c194;
    uint64_t t_c198;
    uint64_t t_c204;
    uint64_t t_c208;
    uint64_t t_d070;
    uint64_t t_d134;
    uint64_t t_d13c;
    uint64_t t_d280;
    uint64_t t_d3a4;
    uint64_t t_d414;
    uint64_t v0_c3e0;
    uint64_t v0_c400;
    uint64_t v0_c41c;
    uint64_t v0_c460;
    uint64_t v0_c480;
    uint64_t v10_aa48;
    uint64_t v10_c248;
    uint64_t v10_cb8c;
    uint64_t v10_cba8;
    uint64_t v10_cbc8;
    uint64_t v10_cbe8;
    uint64_t v10_cc08;
    uint64_t v10_cfc0;
    uint64_t v10_cfe4;
    uint64_t v11_aa68;
    uint64_t v11_d5c0;
    uint64_t v13_bd04;
    uint64_t v13_bd08;
    uint64_t v13_be50;
    uint64_t v13_c4e0;
    uint64_t v13_c520;
    uint64_t v13_c530;
    uint64_t v13_c554;
    uint64_t v13_c848;
    uint64_t v13_c85c;
    uint64_t v13_c87c;
    uint64_t v13_c898;
    uint64_t v14_a310;
    uint64_t v14_a604;
    uint64_t v14_a938;
    uint64_t v14_b258;
    uint64_t v14_b7fc;
    uint64_t v14_b8d8;
    uint64_t v14_bcf4;
    uint64_t v14_bd54;
    uint64_t v14_bd64;
    uint64_t v14_be44;
    uint64_t v14_be4c;
    uint64_t v15_a37c;
    uint64_t v15_a92c;
    uint64_t v15_abdc;
    uint64_t v15_ad80;
    uint64_t v15_b724;
    uint64_t v15_b8cc;
    uint64_t v15_bd58;
    uint64_t v15_c708;
    uint64_t v15_c764;
    uint64_t v15_c78c;
    uint64_t v15_c7a0;
    uint64_t v16_c37c;
    uint64_t v16_c394;
    uint64_t v17_a3b8;
    uint64_t v1_a444;
    uint64_t v1_a450;
    uint64_t v20_d36c;
    uint64_t v20_d560;
    uint64_t v24_d044;
    uint64_t v25_9784;
    uint64_t v25_d024;
    uint64_t v2_a518;
    uint64_t v2_a568;
    uint64_t v2_c7c0;
    uint64_t v2_c7d8;
    uint64_t v4_a53c;
    uint64_t v5_a534;
    uint64_t v5_c6b4;
    uint64_t v7_c574;
    uint64_t v7_c5a8;
    uint64_t v7_c610;
    uint64_t v7_c630;
    uint64_t v7_c64c;
    uint64_t v7_c670;
    uint64_t v7_c694;
    uint64_t v7_c800;
    uint64_t v7_c81c;
    uint64_t v8_8684;
    uint64_t v8_86e8;
    uint64_t v8_8768;
    uint64_t v8_879c;
    uint64_t v8_88b0;
    uint64_t v8_88f4;
    uint64_t v8_8a2c;
    uint64_t v8_8ac4;
    uint64_t v8_8c00;
    uint64_t v8_8c5c;
    uint64_t v8_8d84;
    uint64_t v8_8d94;
    uint64_t v8_8ef4;
    uint64_t v8_8fb8;
    uint64_t v8_8fe8;
    uint64_t v8_9074;
    uint64_t v8_90f4;
    uint64_t v8_917c;
    uint64_t v8_91f4;
    uint64_t v8_9324;
    uint64_t v8_9394;
    uint64_t v8_94c4;
    uint64_t v8_953c;
    uint64_t v8_957c;
    uint64_t v8_95fc;
    uint64_t v8_9890;
    uint64_t v8_9980;
    uint64_t v8_9b48;
    uint64_t v8_9bcc;
    uint64_t v8_9c10;
    uint64_t v8_9c88;
    uint64_t v8_9c94;
    uint64_t v8_a06c;
    uint64_t v8_a168;
    uint64_t v8_a840;
    uint64_t v8_b074;
    uint64_t v8_b4e0;
    uint64_t v8_b5d4;
    uint64_t v8_b634;
    uint64_t v8_ba30;
    uint64_t v8_bbcc;
    uint64_t v8_be0c;
    uint64_t v8_bef8;
    uint64_t v8_bfc8;
    uint64_t v8_c040;
    uint64_t v8_c088;
    uint64_t v8_c124;
    uint64_t v8_c1ec;
    uint64_t v8_d2ec;
    uint64_t v8_d3d8;
    uint64_t v9_9068;
    uint64_t v9_921c;
    uint64_t v9_9388;
    uint64_t v9_9b44;
    uint64_t v9_a050;
    uint64_t v9_a25c;
    uint64_t v9_a7d0;
    uint64_t v9_aa4c;
    uint64_t v9_aa74;
    uint64_t v9_b4d4;
    uint64_t v9_b5bc;
    uint64_t v9_b5d0;
    uint64_t v9_b954;
    uint64_t v9_bbc8;
    uint64_t v9_c178;
    uint64_t v9_c1e0;
    uint64_t v9_c24c;
    uint64_t v9_c298;
    uint64_t v9_c2cc;
    uint64_t v9_c324;
    uint64_t v9_c33c;
    uint64_t v9_c350;
    uint64_t v9_c8d4;
    uint64_t v9_c8f8;
    uint64_t v9_c914;
    uint64_t v9_c924;
    uint64_t v9_c944;
    uint64_t v9_c960;
    uint64_t v9_c984;
    uint64_t v9_c99c;
    uint64_t v9_c9d8;
    uint64_t v9_ca20;
    uint64_t v9_ca4c;
    uint64_t v9_ca6c;
    uint64_t v9_ca88;
    uint64_t v9_caac;
    uint64_t v9_cac8;
    uint64_t v9_cb04;
    uint64_t v9_cb24;
    uint64_t v9_cb60;
    uint64_t v9_cc70;
    uint64_t v9_ccb0;
    uint64_t v9_ccc0;
    uint64_t v9_ccf8;
    uint64_t v9_cd08;
    uint64_t v9_cd34;
    uint64_t v9_cd48;
    uint64_t v9_cd78;
    uint64_t v9_cd94;
    uint64_t v9_cda8;
    uint64_t v9_cdc4;
    uint64_t v9_ce0c;
    uint64_t v9_ce20;
    uint64_t v9_ce48;
    uint64_t v9_ce70;
    uint64_t v9_ce9c;
    uint64_t v9_cebc;
    uint64_t v9_cf00;
    uint64_t v9_cf1c;
    uint64_t v9_cf4c;
    uint64_t v9_cf78;
    uint64_t v9_cfa0;
    uint64_t v9_d468;
L_100e77868:;
    *(uint64_t *)(frame + 0x160) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e778a8 */
    *(uint64_t *)(frame + 0x1158) = 0x101e1b098;  /* 0x100e778b8 */
    /* 0x100e778d8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x154) = ((0xdc8f1b99 | ~ 0x0 + 0x0) + 0x1 | ~ 0x6fb61d20 > 0xff3e9f8a ? 1 : 0);  /* 0x100e77914 */
    *(uint64_t *)(frame + 0x1148) = 0x101e1b0a8;  /* 0x100e77924 */
    *(uint64_t *)(frame + 0x1138) = 0x101e1b0b8;  /* 0x100e77930 */
    *(uint64_t *)(frame + 0x1128) = 0x101e06e80;  /* 0x100e7793c */
    *(uint64_t *)(frame + 0x124) = 0xaf9;  /* 0x100e77944 */
    *(uint64_t *)(frame + 0x1118) = 0x101e06e80;  /* 0x100e77948 */
    *(uint64_t *)(frame + 0x114) = 0xafa;  /* 0x100e77958 */
    *(uint64_t *)(frame + 0x1108) = 0x101e1b0c8;  /* 0x100e7795c */
    *(uint64_t *)(frame + 0x10f8) = 0x101e1b0d8;  /* 0x100e77970 */
    *(uint64_t *)(frame + 0x10e8) = 0x101e1b0e8;  /* 0x100e77974 */
    *(uint64_t *)(frame + 0x10d8) = 0x101e1b0f8;  /* 0x100e77988 */
    *(uint64_t *)(frame + 0x10c8) = 0x101e1b108;  /* 0x100e7798c */
    *(uint64_t *)(frame + 0x10b8) = 0x101e1b118;  /* 0x100e779a0 */
    *(uint64_t *)(frame + 0x10a8) = 0x101e1b128;  /* 0x100e779a4 */
    *(uint64_t *)(frame + 0x1098) = 0x101e1b138;  /* 0x100e779b8 */
    *(uint64_t *)(frame + 0x1088) = 0x101e1b148;  /* 0x100e779bc */
    *(uint64_t *)(frame + 0x1078) = 0x101e1b158;  /* 0x100e779d0 */
    *(uint64_t *)(frame + 0x1068) = 0x101e1b168;  /* 0x100e779d4 */
    *(uint64_t *)(frame + 0x1058) = 0x101e06e80;  /* 0x100e779d8 */
    *(uint64_t *)(frame + 0x1054) = 0xbc8;  /* 0x100e779e0 */
    *(uint64_t *)(frame + 0x1048) = 0x101e06e80;  /* 0x100e779e4 */
    *(uint64_t *)(frame + 0x1044) = 0xbc5;  /* 0x100e779ec */
    *(uint64_t *)(frame + 0x1038) = 0x101e1b178;  /* 0x100e77a00 */
    *(uint64_t *)(frame + 0x1028) = 0x101e1b188;  /* 0x100e77a04 */
    *(uint64_t *)(frame + 0x1018) = 0x101e1b198;  /* 0x100e77a18 */
    *(uint64_t *)(frame + 0x1008) = 0x101e1b1a8;  /* 0x100e77a1c */
    *(uint64_t *)(frame + 0xff8) = 0x101e1b1b8;  /* 0x100e77a30 */
    *(uint64_t *)(frame + 0xfe8) = 0x101e1b1c8;  /* 0x100e77a34 */
    *(uint64_t *)(frame + 0xfd8) = 0x101e1b1d8;  /* 0x100e77a48 */
    *(uint64_t *)(frame + 0xfc8) = 0x101e1b1e8;  /* 0x100e77a4c */
    *(uint64_t *)(frame + 0xfb8) = 0x101e1b1f8;  /* 0x100e77a58 */
    *(uint64_t *)(frame + 0xfa8) = 0x101e06e80;  /* 0x100e77a64 */
    *(uint64_t *)(frame + 0xfa4) = 0xbc4;  /* 0x100e77a6c */
    *(uint64_t *)(frame + 0xf98) = 0x101e1b208;  /* 0x100e77a78 */
    *(uint64_t *)(frame + 0xf88) = 0x101e1b218;  /* 0x100e77a84 */
    *(uint64_t *)(frame + 0xf78) = 0x101e1b228;  /* 0x100e77a90 */
    *(uint64_t *)(frame + 0xf68) = 0x101e1b238;  /* 0x100e77a9c */
    *(uint64_t *)(frame + 0xf58) = 0x101e1b248;  /* 0x100e77aa8 */
    *(uint64_t *)(frame + 0xf48) = 0x101e1b258;  /* 0x100e77ab4 */
    *(uint64_t *)(frame + 0xf38) = 0x101e1b268;  /* 0x100e77ac0 */
    *(uint64_t *)(frame + 0xf28) = 0x101e1b278;  /* 0x100e77acc */
    *(uint64_t *)(frame + 0xf18) = 0x101e1b288;  /* 0x100e77ad8 */
    *(uint64_t *)(frame + 0xf08) = 0x101e1b298;  /* 0x100e77ae4 */
    *(uint64_t *)(frame + 0xef8) = 0x101e06e80;  /* 0x100e77ae8 */
    *(uint64_t *)(frame + 0xef4) = 0xb26;  /* 0x100e77af0 */
    *(uint64_t *)(frame + 0xee8) = 0x101e1b2a8;  /* 0x100e77afc */
    *(uint64_t *)(frame + 0xed8) = 0x101e1b2b8;  /* 0x100e77b08 */
    *(uint64_t *)(frame + 0xec8) = 0x101e1b2c8;  /* 0x100e77b14 */
    *(uint64_t *)(frame + 0xeb8) = 0x101e1b2d8;  /* 0x100e77b20 */
    *(uint64_t *)(frame + 0xea8) = 0x101e1b2e8;  /* 0x100e77b2c */
    *(uint64_t *)(frame + 0xe98) = 0x101e1b2f8;  /* 0x100e77b38 */
    *(uint64_t *)(frame + 0xe88) = 0x101e1b308;  /* 0x100e77b44 */
    *(uint64_t *)(frame + 0xe78) = 0x101e1b318;  /* 0x100e77b50 */
    *(uint64_t *)(frame + 0xe68) = 0x101e1b328;  /* 0x100e77b5c */
    *(uint64_t *)(frame + 0xe58) = 0x101e1b338;  /* 0x100e77b68 */
    *(uint64_t *)(frame + 0xe48) = 0x101e06e80;  /* 0x100e77b6c */
    *(uint64_t *)(frame + 0xe44) = 0xb37;  /* 0x100e77b74 */
    *(uint64_t *)(frame + 0xe38) = 0x101e06e80;  /* 0x100e77b78 */
    *(uint64_t *)(frame + 0xe34) = 0xbb9;  /* 0x100e77b80 */
    *(uint64_t *)(frame + 0xe28) = 0x101e06e80;  /* 0x100e77b84 */
    *(uint64_t *)(frame + 0xe24) = 0xbb6;  /* 0x100e77b8c */
    *(uint64_t *)(frame + 0xe18) = 0x101e06e80;  /* 0x100e77b90 */
    *(uint64_t *)(frame + 0xe14) = 0xba9;  /* 0x100e77b98 */
    *(uint64_t *)(frame + 0xe08) = 0x101e06e80;  /* 0x100e77b9c */
    *(uint64_t *)(frame + 0xe04) = 0xb38;  /* 0x100e77ba4 */
    *(uint64_t *)(frame + 0xdf8) = 0x101e1b348;  /* 0x100e77bb0 */
    *(uint64_t *)(frame + 0xde8) = 0x101e1b358;  /* 0x100e77bbc */
    *(uint64_t *)(frame + 0xdd8) = 0x101e1b368;  /* 0x100e77bc8 */
    *(uint64_t *)(frame + 0xdc8) = 0x101e1b378;  /* 0x100e77bd4 */
    *(uint64_t *)(frame + 0xdb8) = 0x101e1b388;  /* 0x100e77be0 */
    *(uint64_t *)(frame + 0xda8) = 0x101e1b398;  /* 0x100e77bec */
    *(uint64_t *)(frame + 0xd98) = 0x101e1b3a8;  /* 0x100e77bf8 */
    *(uint64_t *)(frame + 0xd88) = 0x101e1b3b8;  /* 0x100e77c04 */
    *(uint64_t *)(frame + 0xd78) = 0x101e1b3c8;  /* 0x100e77c10 */
    *(uint64_t *)(frame + 0xd68) = 0x101e1b3d8;  /* 0x100e77c1c */
    *(uint64_t *)(frame + 0xd58) = 0x101e1b3e8;  /* 0x100e77c28 */
    *(uint64_t *)(frame + 0xd48) = 0x101e1b3f8;  /* 0x100e77c34 */
    *(uint64_t *)(frame + 0xd38) = 0x101e1b408;  /* 0x100e77c40 */
    *(uint64_t *)(frame + 0xd28) = 0x101e1b418;  /* 0x100e77c4c */
    *(uint64_t *)(frame + 0xd18) = 0x101e1b428;  /* 0x100e77c58 */
    *(uint64_t *)(frame + 0xd08) = 0x101e06e80;  /* 0x100e77c5c */
    *(uint64_t *)(frame + 0xd04) = 0xb4c;  /* 0x100e77c64 */
    *(uint64_t *)(frame + 0xcf8) = 0x101e06e80;  /* 0x100e77c68 */
    *(uint64_t *)(frame + 0xcf4) = 0xba9;  /* 0x100e77c6c */
    *(uint64_t *)(frame + 0xce8) = 0x101e06e80;  /* 0x100e77c70 */
    *(uint64_t *)(frame + 0xce4) = 0xba9;  /* 0x100e77c74 */
    *(uint64_t *)(frame + 0xcd8) = 0x101e1b438;  /* 0x100e77c80 */
    *(uint64_t *)(frame + 0xcc8) = 0x101e1b448;  /* 0x100e77c8c */
    *(uint64_t *)(frame + 0xcb8) = 0x101e1b458;  /* 0x100e77c98 */
    *(uint64_t *)(frame + 0xca8) = 0x101e1b468;  /* 0x100e77ca4 */
    *(uint64_t *)(frame + 0xc98) = 0x101e1b478;  /* 0x100e77cb0 */
    *(uint64_t *)(frame + 0xc88) = 0x101e1b488;  /* 0x100e77cbc */
    *(uint64_t *)(frame + 0xc78) = 0x101e1b498;  /* 0x100e77cc8 */
    *(uint64_t *)(frame + 0xc68) = 0x101e1b4a8;  /* 0x100e77cd4 */
    *(uint64_t *)(frame + 0xc58) = 0x101e1b4b8;  /* 0x100e77ce0 */
    *(uint64_t *)(frame + 0xc48) = 0x101e1b4c8;  /* 0x100e77cec */
    *(uint64_t *)(frame + 0xc38) = 0x101e1b4d8;  /* 0x100e77cf8 */
    *(uint64_t *)(frame + 0xc28) = 0x101e1b4e8;  /* 0x100e77d04 */
    *(uint64_t *)(frame + 0xc18) = 0x101e1b4f8;  /* 0x100e77d10 */
    *(uint64_t *)(frame + 0xc08) = 0x101e1b508;  /* 0x100e77d1c */
    *(uint64_t *)(frame + 0xbf8) = 0x101e1b518;  /* 0x100e77d28 */
    *(uint64_t *)(frame + 0xbe8) = 0x101e1b528;  /* 0x100e77d34 */
    *(uint64_t *)(frame + 0xbd8) = 0x101e1b538;  /* 0x100e77d40 */
    *(uint64_t *)(frame + 0xbc8) = 0x101e1b548;  /* 0x100e77d4c */
    *(uint64_t *)(frame + 0xbb8) = 0x101e1b558;  /* 0x100e77d58 */
    *(uint64_t *)(frame + 0xba8) = 0x101e1b568;  /* 0x100e77d64 */
    *(uint64_t *)(frame + 0xb98) = 0x101e1b578;  /* 0x100e77d70 */
    *(uint64_t *)(frame + 0xb88) = 0x101e1b588;  /* 0x100e77d7c */
    *(uint64_t *)(frame + 0xb78) = 0x101e1b598;  /* 0x100e77d88 */
    *(uint64_t *)(frame + 0xb68) = 0x101e1b5a8;  /* 0x100e77d94 */
    *(uint64_t *)(frame + 0xb58) = 0x101e1b5b8;  /* 0x100e77da0 */
    *(uint64_t *)(frame + 0xb48) = 0x101e1b5c8;  /* 0x100e77dac */
    *(uint64_t *)(frame + 0xb38) = 0x101e1b5d8;  /* 0x100e77db8 */
    *(uint64_t *)(frame + 0xb28) = 0x101e1b5e8;  /* 0x100e77dc4 */
    *(uint64_t *)(frame + 0xb18) = 0x101e1b5f8;  /* 0x100e77dd0 */
    *(uint64_t *)(frame + 0xb08) = 0x101e1b608;  /* 0x100e77ddc */
    *(uint64_t *)(frame + 0xaf8) = 0x101e1b618;  /* 0x100e77de8 */
    *(uint64_t *)(frame + 0xae8) = 0x101e1b628;  /* 0x100e77df4 */
    *(uint64_t *)(frame + 0xad8) = 0x101e1b638;  /* 0x100e77e00 */
    *(uint64_t *)(frame + 0xac8) = 0x101e1b648;  /* 0x100e77e0c */
    *(uint64_t *)(frame + 0xab8) = 0x101e1b658;  /* 0x100e77e18 */
    *(uint64_t *)(frame + 0xaa8) = 0x101e1b668;  /* 0x100e77e24 */
    *(uint64_t *)(frame + 0xa98) = 0x101e1b678;  /* 0x100e77e30 */
    *(uint64_t *)(frame + 0xa88) = 0x101e1b688;  /* 0x100e77e3c */
    *(uint64_t *)(frame + 0xa78) = 0x101e1b698;  /* 0x100e77e48 */
    *(uint64_t *)(frame + 0xa68) = 0x101e1b6a8;  /* 0x100e77e54 */
    *(uint64_t *)(frame + 0xa58) = 0x101e1b6b8;  /* 0x100e77e60 */
    *(uint64_t *)(frame + 0xa48) = 0x101e1b6c8;  /* 0x100e77e6c */
    *(uint64_t *)(frame + 0xa38) = 0x101e1b6d8;  /* 0x100e77e78 */
    *(uint64_t *)(frame + 0xa28) = 0x101e06e80;  /* 0x100e77e7c */
    *(uint64_t *)(frame + 0xa24) = 0xb84;  /* 0x100e77e84 */
    *(uint64_t *)(frame + 0xa18) = 0x101e1b6e8;  /* 0x100e77e90 */
    *(uint64_t *)(frame + 0xa08) = 0x101e1b6f8;  /* 0x100e77e9c */
    *(uint64_t *)(frame + 0x9f8) = 0x101e06e80;  /* 0x100e77ea0 */
    *(uint64_t *)(frame + 0x9f4) = 0xb81;  /* 0x100e77ea8 */
    *(uint64_t *)(frame + 0x9e8) = 0x101e1b708;  /* 0x100e77eb4 */
    *(uint64_t *)(frame + 0x9d8) = 0x101e1b718;  /* 0x100e77ec0 */
    *(uint64_t *)(frame + 0x9c8) = 0x101e1b728;  /* 0x100e77ecc */
    *(uint64_t *)(frame + 0x9b8) = 0x101e1b738;  /* 0x100e77ed8 */
    *(uint64_t *)(frame + 0x9a8) = 0x101e1b748;  /* 0x100e77ee4 */
    *(uint64_t *)(frame + 0x998) = 0x101e06e80;  /* 0x100e77ee8 */
    *(uint64_t *)(frame + 0x994) = 0xb87;  /* 0x100e77ef0 */
    *(uint64_t *)(frame + 0x988) = 0x101e1b758;  /* 0x100e77efc */
    *(uint64_t *)(frame + 0x978) = 0x101e1b768;  /* 0x100e77f08 */
    *(uint64_t *)(frame + 0x968) = 0x101e1b778;  /* 0x100e77f14 */
    *(uint64_t *)(frame + 0x958) = 0x101e1b788;  /* 0x100e77f20 */
    *(uint64_t *)(frame + 0x948) = 0x101e1b798;  /* 0x100e77f2c */
    *(uint64_t *)(frame + 0x938) = 0x101e1b7a8;  /* 0x100e77f38 */
    *(uint64_t *)(frame + 0x928) = 0x101e06e80;  /* 0x100e77f3c */
    *(uint64_t *)(frame + 0x924) = 0xb91;  /* 0x100e77f44 */
    *(uint64_t *)(frame + 0x918) = 0x101e06e80;  /* 0x100e77f48 */
    *(uint64_t *)(frame + 0x914) = 0xb9b;  /* 0x100e77f50 */
    *(uint64_t *)(frame + 0x908) = 0x101e06e80;  /* 0x100e77f54 */
    *(uint64_t *)(frame + 0x904) = 0xba6;  /* 0x100e77f5c */
    *(uint64_t *)(frame + 0x8f8) = 0x101e1b7b8;  /* 0x100e77f68 */
    *(uint64_t *)(frame + 0x8e8) = 0x101e1b7c8;  /* 0x100e77f74 */
    *(uint64_t *)(frame + 0x8d8) = 0x101e1b7d8;  /* 0x100e77f80 */
    *(uint64_t *)(frame + 0x8c8) = 0x101e1b7e8;  /* 0x100e77f8c */
    *(uint64_t *)(frame + 0x8b8) = 0x101e1b7f8;  /* 0x100e77f98 */
    *(uint64_t *)(frame + 0x8a8) = 0x101e1b808;  /* 0x100e77fa4 */
    *(uint64_t *)(frame + 0x898) = 0x101e06e80;  /* 0x100e77fa8 */
    *(uint64_t *)(frame + 0x894) = 0xb98;  /* 0x100e77fb0 */
    *(uint64_t *)(frame + 0x888) = 0x101e1b818;  /* 0x100e77fbc */
    *(uint64_t *)(frame + 0x878) = 0x101e1b828;  /* 0x100e77fc8 */
    *(uint64_t *)(frame + 0x868) = 0x101e1b838;  /* 0x100e77fd4 */
    *(uint64_t *)(frame + 0x858) = 0x101e1b848;  /* 0x100e77fe0 */
    *(uint64_t *)(frame + 0x848) = 0x101e1b858;  /* 0x100e77fec */
    *(uint64_t *)(frame + 0x838) = 0x101e1b868;  /* 0x100e77ff8 */
    *(uint64_t *)(frame + 0x828) = 0x101e1b878;  /* 0x100e78004 */
    *(uint64_t *)(frame + 0x818) = 0x101e1b888;  /* 0x100e78010 */
    *(uint64_t *)(frame + 0x808) = 0x101e1b898;  /* 0x100e7801c */
    *(uint64_t *)(frame + 0x7f8) = 0x101e1b8a8;  /* 0x100e78028 */
    *(uint64_t *)(frame + 0x7e8) = 0x101e06e80;  /* 0x100e7802c */
    *(uint64_t *)(frame + 0x7e4) = 0xba5;  /* 0x100e78034 */
    *(uint64_t *)(frame + 0x7d8) = 0x101e06e80;  /* 0x100e78038 */
    *(uint64_t *)(frame + 0x7d4) = 0xba6;  /* 0x100e7803c */
    *(uint64_t *)(frame + 0x7c8) = 0x101e06e80;  /* 0x100e78040 */
    *(uint64_t *)(frame + 0x7c4) = 0xbac;  /* 0x100e78048 */
    *(uint64_t *)(frame + 0x7b8) = 0x101e1b8b8;  /* 0x100e78054 */
    *(uint64_t *)(frame + 0x7a8) = 0x101e1b8c8;  /* 0x100e78060 */
    *(uint64_t *)(frame + 0x798) = 0x101e06e80;  /* 0x100e78064 */
    *(uint64_t *)(frame + 0x794) = 0xba9;  /* 0x100e78068 */
    *(uint64_t *)(frame + 0x788) = 0x101e1b8d8;  /* 0x100e7807c */
    *(uint64_t *)(frame + 0x778) = 0x101e1b8e8;  /* 0x100e78080 */
    *(uint64_t *)(frame + 0x768) = 0x101e06e80;  /* 0x100e78084 */
    *(uint64_t *)(frame + 0x764) = 0xbb6;  /* 0x100e78088 */
    *(uint64_t *)(frame + 0x758) = 0x101e06e80;  /* 0x100e7808c */
    *(uint64_t *)(frame + 0x754) = 0xbad;  /* 0x100e78094 */
    *(uint64_t *)(frame + 0x748) = 0x101e1b8f8;  /* 0x100e780a0 */
    *(uint64_t *)(frame + 0x738) = 0x101e1b908;  /* 0x100e780ac */
    *(uint64_t *)(frame + 0x728) = 0x101e1b918;  /* 0x100e780b8 */
    *(uint64_t *)(frame + 0x718) = 0x101e1b928;  /* 0x100e780c4 */
    *(uint64_t *)(frame + 0x708) = 0x101e1b938;  /* 0x100e780d0 */
    *(uint64_t *)(frame + 0x6f8) = 0x101e06e80;  /* 0x100e780d4 */
    *(uint64_t *)(frame + 0x6f4) = 0xbc0;  /* 0x100e780dc */
    *(uint64_t *)(frame + 0x6e8) = 0x101e1b948;  /* 0x100e780e8 */
    *(uint64_t *)(frame + 0x6d8) = 0x101e1b958;  /* 0x100e780f4 */
    *(uint64_t *)(frame + 0x6c8) = 0x101e06e80;  /* 0x100e780f8 */
    *(uint64_t *)(frame + 0x6c4) = 0xbb9;  /* 0x100e780fc */
    *(uint64_t *)(frame + 0x6b8) = 0x101e1b968;  /* 0x100e78108 */
    *(uint64_t *)(frame + 0x6a8) = 0x101e1b978;  /* 0x100e78114 */
    *(uint64_t *)(frame + 0x698) = 0x101e1b988;  /* 0x100e78120 */
    *(uint64_t *)(frame + 0x688) = 0x101e1b998;  /* 0x100e7812c */
    *(uint64_t *)(frame + 0x678) = 0x101e1b9a8;  /* 0x100e78138 */
    *(uint64_t *)(frame + 0x668) = 0x101e06e80;  /* 0x100e7813c */
    *(uint64_t *)(frame + 0x664) = 0xbad;  /* 0x100e78140 */
    *(uint64_t *)(frame + 0x658) = 0x101e1b9b8;  /* 0x100e78154 */
    *(uint64_t *)(frame + 0x648) = 0x101e1b9c8;  /* 0x100e78158 */
    *(uint64_t *)(frame + 0x638) = 0x101e1b9d8;  /* 0x100e7816c */
    *(uint64_t *)(frame + 0x628) = 0x101e1b9e8;  /* 0x100e78170 */
    *(uint64_t *)(frame + 0x618) = 0x101e06e80;  /* 0x100e78174 */
    *(uint64_t *)(frame + 0x614) = 0xbc5;  /* 0x100e78178 */
    *(uint64_t *)(frame + 0x608) = 0x101e1b9f8;  /* 0x100e78184 */
    *(uint64_t *)(frame + 0x5f8) = 0x101e1ba08;  /* 0x100e78190 */
    *(uint64_t *)(frame + 0x5e8) = 0x101e06e80;  /* 0x100e78194 */
    *(uint64_t *)(frame + 0x5e4) = 0xbc8;  /* 0x100e78198 */
    *(uint64_t *)(frame + 0x5d8) = 0x101e1ba18;  /* 0x100e781a4 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e1ba28;  /* 0x100e781b0 */
    *(uint64_t *)(frame + 0x5b8) = 0x101e1ba38;  /* 0x100e781bc */
    *(uint64_t *)(frame + 0x5a8) = 0x101e06e80;  /* 0x100e781c0 */
    *(uint64_t *)(frame + 0x5a4) = 0xbd0;  /* 0x100e781c8 */
    *(uint64_t *)(frame + 0x598) = 0x101e1ba48;  /* 0x100e781d4 */
    *(uint64_t *)(frame + 0x588) = 0x101e1ba58;  /* 0x100e781e0 */
    *(uint64_t *)(frame + 0x578) = 0x101e06e80;  /* 0x100e781e4 */
    *(uint64_t *)(frame + 0x574) = 0xbd0;  /* 0x100e781e8 */
    *(uint64_t *)(frame + 0x568) = 0x101e1ba68;  /* 0x100e781fc */
    *(uint64_t *)(frame + 0x558) = 0x101e1ba78;  /* 0x100e78200 */
    *(uint64_t *)(frame + 0x548) = 0x101e06e80;  /* 0x100e78204 */
    *(uint64_t *)(frame + 0x544) = 0xbd3;  /* 0x100e7820c */
    *(uint64_t *)(frame + 0x538) = 0x101e06e80;  /* 0x100e78210 */
    *(uint64_t *)(frame + 0x534) = 0xbd4;  /* 0x100e78218 */
    *(uint64_t *)(frame + 0x528) = 0x101e1ba88;  /* 0x100e7822c */
    *(uint64_t *)(frame + 0x518) = 0x101e1ba98;  /* 0x100e78230 */
    *(uint64_t *)(frame + 0x508) = 0x101e1baa8;  /* 0x100e78244 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e1bab8;  /* 0x100e78248 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e06e80;  /* 0x100e7824c */
    *(uint64_t *)(frame + 0x4e4) = 0xbd0;  /* 0x100e78250 */
    *(uint64_t *)(frame + 0x4d8) = 0x101e1bac8;  /* 0x100e7825c */
    *(uint64_t *)(frame + 0x4c8) = 0x101e1bad8;  /* 0x100e78268 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e06e80;  /* 0x100e7826c */
    *(uint64_t *)(frame + 0x4b4) = 0xaf6;  /* 0x100e78274 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e06e80;  /* 0x100e78278 */
    *(uint64_t *)(frame + 0x4a4) = 0xafd;  /* 0x100e78280 */
    *(uint64_t *)(frame + 0x498) = 0x101e06e80;  /* 0x100e78284 */
    *(uint64_t *)(frame + 0x494) = 0xb00;  /* 0x100e7828c */
    *(uint64_t *)(frame + 0x488) = 0x101e06e80;  /* 0x100e78290 */
    *(uint64_t *)(frame + 0x484) = 0xb03;  /* 0x100e78298 */
    *(uint64_t *)(frame + 0x478) = 0x101e06e80;  /* 0x100e7829c */
    *(uint64_t *)(frame + 0x474) = 0xb06;  /* 0x100e782a4 */
    *(uint64_t *)(frame + 0x468) = 0x101e06e80;  /* 0x100e782a8 */
    *(uint64_t *)(frame + 0x464) = 0xb0b;  /* 0x100e782b0 */
    *(uint64_t *)(frame + 0x458) = 0x101e06e80;  /* 0x100e782b4 */
    *(uint64_t *)(frame + 0x454) = 0xb11;  /* 0x100e782bc */
    *(uint64_t *)(frame + 0x448) = 0x101e06e80;  /* 0x100e782c0 */
    *(uint64_t *)(frame + 0x444) = 0xb14;  /* 0x100e782c8 */
    *(uint64_t *)(frame + 0x438) = 0x101e06e80;  /* 0x100e782cc */
    *(uint64_t *)(frame + 0x434) = 0xb18;  /* 0x100e782d4 */
    *(uint64_t *)(frame + 0x428) = 0x101e06e80;  /* 0x100e782d8 */
    *(uint64_t *)(frame + 0x424) = 0xb1b;  /* 0x100e782e0 */
    *(uint64_t *)(frame + 0x418) = 0x101e06e80;  /* 0x100e782e4 */
    *(uint64_t *)(frame + 0x414) = 0xb1e;  /* 0x100e782ec */
    *(uint64_t *)(frame + 0x408) = 0x101e06e80;  /* 0x100e782f0 */
    *(uint64_t *)(frame + 0x404) = 0xb24;  /* 0x100e782f8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e06e80;  /* 0x100e782fc */
    *(uint64_t *)(frame + 0x3f4) = 0xb28;  /* 0x100e78304 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e06e80;  /* 0x100e78308 */
    *(uint64_t *)(frame + 0x3e4) = 0xb2b;  /* 0x100e78310 */
    *(uint64_t *)(frame + 0x3d8) = 0x101e06e80;  /* 0x100e78314 */
    *(uint64_t *)(frame + 0x3d4) = 0xb2e;  /* 0x100e7831c */
    *(uint64_t *)(frame + 0x3c8) = 0x101e06e80;  /* 0x100e78320 */
    *(uint64_t *)(frame + 0x3c4) = 0xb31;  /* 0x100e78328 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e06e80;  /* 0x100e7832c */
    *(uint64_t *)(frame + 0x3b4) = 0xb39;  /* 0x100e78334 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e06e80;  /* 0x100e78338 */
    *(uint64_t *)(frame + 0x3a4) = 0xb3c;  /* 0x100e78340 */
    *(uint64_t *)(frame + 0x398) = 0x101e06e80;  /* 0x100e78344 */
    *(uint64_t *)(frame + 0x394) = 0xb3f;  /* 0x100e7834c */
    *(uint64_t *)(frame + 0x388) = 0x101e06e80;  /* 0x100e78350 */
    *(uint64_t *)(frame + 0x384) = 0xb42;  /* 0x100e78358 */
    *(uint64_t *)(frame + 0x378) = 0x101e06e80;  /* 0x100e7835c */
    *(uint64_t *)(frame + 0x374) = 0xb45;  /* 0x100e78364 */
    *(uint64_t *)(frame + 0x368) = 0x101e06e80;  /* 0x100e78368 */
    *(uint64_t *)(frame + 0x364) = 0xb48;  /* 0x100e78370 */
    *(uint64_t *)(frame + 0x358) = 0x101e06e80;  /* 0x100e78374 */
    *(uint64_t *)(frame + 0x354) = 0xb4d;  /* 0x100e7837c */
    *(uint64_t *)(frame + 0x348) = 0x101e06e80;  /* 0x100e78380 */
    *(uint64_t *)(frame + 0x344) = 0xb52;  /* 0x100e78388 */
    *(uint64_t *)(frame + 0x338) = 0x101e06e80;  /* 0x100e7838c */
    *(uint64_t *)(frame + 0x334) = 0xb55;  /* 0x100e78394 */
    *(uint64_t *)(frame + 0x328) = 0x101e06e80;  /* 0x100e78398 */
    *(uint64_t *)(frame + 0x324) = 0xb58;  /* 0x100e783a0 */
    *(uint64_t *)(frame + 0x318) = 0x101e06e80;  /* 0x100e783a4 */
    *(uint64_t *)(frame + 0x314) = 0xb5b;  /* 0x100e783ac */
    *(uint64_t *)(frame + 0x308) = 0x101e06e80;  /* 0x100e783b0 */
    *(uint64_t *)(frame + 0x304) = 0xb5e;  /* 0x100e783b8 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e06e80;  /* 0x100e783bc */
    *(uint64_t *)(frame + 0x2f4) = 0xb61;  /* 0x100e783c4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e06e80;  /* 0x100e783c8 */
    *(uint64_t *)(frame + 0x2e4) = 0xb64;  /* 0x100e783d0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e06e80;  /* 0x100e783d4 */
    *(uint64_t *)(frame + 0x2d4) = 0xb67;  /* 0x100e783dc */
    *(uint64_t *)(frame + 0x2c8) = 0x101e06e80;  /* 0x100e783e0 */
    *(uint64_t *)(frame + 0x2c4) = 0xb6a;  /* 0x100e783e8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e06e80;  /* 0x100e783ec */
    *(uint64_t *)(frame + 0x2b4) = 0xb6d;  /* 0x100e783f4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e06e80;  /* 0x100e783f8 */
    *(uint64_t *)(frame + 0x2a4) = 0xb70;  /* 0x100e78400 */
    *(uint64_t *)(frame + 0x298) = 0x101e06e80;  /* 0x100e78404 */
    *(uint64_t *)(frame + 0x294) = 0xb73;  /* 0x100e7840c */
    *(uint64_t *)(frame + 0x288) = 0x101e06e80;  /* 0x100e78410 */
    *(uint64_t *)(frame + 0x284) = 0xb76;  /* 0x100e78418 */
    *(uint64_t *)(frame + 0x278) = 0x101e06e80;  /* 0x100e7841c */
    *(uint64_t *)(frame + 0x274) = 0xb79;  /* 0x100e78424 */
    *(uint64_t *)(frame + 0x268) = 0x101e06e80;  /* 0x100e78428 */
    *(uint64_t *)(frame + 0x264) = 0xb7c;  /* 0x100e78430 */
    *(uint64_t *)(frame + 0x258) = 0x101e06e80;  /* 0x100e78434 */
    *(uint64_t *)(frame + 0x254) = 0xb7f;  /* 0x100e7843c */
    *(uint64_t *)(frame + 0x248) = 0x101e06e80;  /* 0x100e78440 */
    *(uint64_t *)(frame + 0x244) = 0xb82;  /* 0x100e78448 */
    *(uint64_t *)(frame + 0x238) = 0x101e06e80;  /* 0x100e7844c */
    *(uint64_t *)(frame + 0x234) = 0xb85;  /* 0x100e78454 */
    *(uint64_t *)(frame + 0x228) = 0x101e06e80;  /* 0x100e78458 */
    *(uint64_t *)(frame + 0x224) = 0xb89;  /* 0x100e78460 */
    *(uint64_t *)(frame + 0x218) = 0x101e06e80;  /* 0x100e78464 */
    *(uint64_t *)(frame + 0x214) = 0xb8d;  /* 0x100e7846c */
    *(uint64_t *)(frame + 0x208) = 0x101e06e80;  /* 0x100e78470 */
    *(uint64_t *)(frame + 0x204) = 0xb93;  /* 0x100e78478 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e06e80;  /* 0x100e7847c */
    *(uint64_t *)(frame + 0x1f4) = 0xb96;  /* 0x100e78484 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e06e80;  /* 0x100e78488 */
    *(uint64_t *)(frame + 0x1e4) = 0xb99;  /* 0x100e78490 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e06e80;  /* 0x100e78494 */
    *(uint64_t *)(frame + 0x1d4) = 0xb9c;  /* 0x100e7849c */
    *(uint64_t *)(frame + 0x1c8) = 0x101e06e80;  /* 0x100e784a0 */
    *(uint64_t *)(frame + 0x1c4) = 0xb9f;  /* 0x100e784a8 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e06e80;  /* 0x100e784ac */
    *(uint64_t *)(frame + 0x1b4) = 0xba2;  /* 0x100e784b4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e06e80;  /* 0x100e784b8 */
    *(uint64_t *)(frame + 0x1a4) = 0xba7;  /* 0x100e784c0 */
    *(uint64_t *)(frame + 0x198) = 0x101e06e80;  /* 0x100e784c4 */
    *(uint64_t *)(frame + 0x194) = 0xbaa;  /* 0x100e784cc */
    *(uint64_t *)(frame + 0x188) = 0x101e06e80;  /* 0x100e784d0 */
    *(uint64_t *)(frame + 0x184) = 0xbae;  /* 0x100e784d8 */
    *(uint64_t *)(frame + 0x178) = 0x101e06e80;  /* 0x100e784dc */
    *(uint64_t *)(frame + 0x174) = 0xbb1;  /* 0x100e784e4 */
    *(uint64_t *)(frame + 0x168) = 0x101e06e80;  /* 0x100e784e8 */
    *(uint64_t *)(frame + 0x164) = 0xbb7;  /* 0x100e784f0 */
    *(uint64_t *)(frame + 0x158) = 0x101e06e80;  /* 0x100e784f4 */
    *(uint64_t *)(frame + 0x154) = 0xbba;  /* 0x100e784fc */
    *(uint64_t *)(frame + 0x148) = 0x101e06e80;  /* 0x100e78500 */
    *(uint64_t *)(frame + 0x144) = 0xbbd;  /* 0x100e78508 */
    *(uint64_t *)(frame + 0x138) = 0x101e06e80;  /* 0x100e7850c */
    *(uint64_t *)(frame + 0x134) = 0xbc2;  /* 0x100e78514 */
    *(uint64_t *)(frame + 0x128) = 0x101e06e80;  /* 0x100e78518 */
    *(uint64_t *)(frame + 0x124) = 0xbc6;  /* 0x100e78520 */
    *(uint64_t *)(frame + 0x118) = 0x101e06e80;  /* 0x100e78524 */
    *(uint64_t *)(frame + 0x114) = 0xbcb;  /* 0x100e7852c */
    *(uint64_t *)(frame + 0x108) = 0x101e06e80;  /* 0x100e78530 */
    *(uint64_t *)(frame + 0x104) = 0xbce;  /* 0x100e78538 */
    *(uint64_t *)(frame + 0xf8) = 0x101e06e80;  /* 0x100e7853c */
    *(uint64_t *)(frame + 0xf4) = 0xbd1;  /* 0x100e78544 */
    *(uint64_t *)(frame + 0xe8) = 0x101e06e80;  /* 0x100e78548 */
    *(uint64_t *)(frame + 0xe4) = 0xbd5;  /* 0x100e78550 */
    *(uint64_t *)(frame + 0xd8) = 0x101e06e80;  /* 0x100e7855c */
    *(uint64_t *)(frame + 0xd4) = 0xbd8;  /* 0x100e78564 */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100e78568 */
    *(uint64_t *)(frame + 0xc4) = 0xbdb;  /* 0x100e78570 */
    if (((0xdc8f1b99 | ~ 0x0 + 0x0) + 0x1 | ~ 0x6fb61d20 > 0xff3e9f8a ) goto L_100e7c230;  /* 0x100e78578 */
    goto L_100e7c22c;  /* 0x100e78578 */
    *(uint64_t *)(frame + 0x1064) = (a0 == 0x0 ? 1 : 0);  /* 0x100e78584 */
    if ((a0 == 0x0 ) goto L_100e7ae04;  /* 0x100e78594 */
    goto L_100e78598;  /* 0x100e78594 */
    *(uint64_t *)(frame + 0x1034) = 0x0;  /* 0x100e785fc */
    goto L_100e7d31c;  /* dispatch[0] */  /* 0x100e7860c */
L_100e78610:;
    /* 0x100e7862c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xdf4) = ((0x87627a3 | ~ (0x0 & ~ 0xf9e4ad30)) madd (0x87627a3 & ~ (0x0 & ~ 0xf9e4ad30)) == 0xc17dd9fb ? 1 : 0);  /* 0x100e7867c */
    uint64_t v8_8684 = dispatch_table_101e1b348[((0x87627a3 | ~ (0x0 & ~ 0xf9e4ad30)) madd (0x87627a3 & ~ (0x0 & ~ 0xf9e4ad30)) == 0xc17dd9fb ? 1 : 0)];  /* 0x100e78684 */
    goto *(v8_8684);  /* unresolved indirect jump */  /* 0x100e78694 */
L_100e78698:;
    /* 0x100e786bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xde4) = ((0x5474ebde / 0x74fe9742) | a0 & ~ 0xbd8 - (0xbd8 & ~ (0x5474ebde / 0x74fe9742) | a0) >> 0x3f > 0xbe27b958 ? 1 : 0);  /* 0x100e786e0 */
    uint64_t v8_86e8 = dispatch_table_101e1b358[((0x5474ebde / 0x74fe9742) | a0 & ~ 0xbd8 - (0xbd8 & ~ (0x5474ebde / 0x74fe9742) | a0) >> 0x3f > 0xbe27b958 ? 1 : 0)];  /* 0x100e786e8 */
    goto *(v8_86e8);  /* unresolved indirect jump */  /* 0x100e786f0 */
    *(uint64_t *)(frame + 0x48) = 0x184c0a42;  /* 0x100e786f4 */
    *(uint64_t *)(frame + 0xdd4) = w20;  /* 0x100e786f8 */
    *(uint64_t *)(frame + 0x90) = *(uint64_t *)(0x1019332a0 + 0x184c0a42);  /* 0x100e78704 */
    goto *(dispatch_101e1b368[index]);  /* table 101e1b368, 64 entries; first: 0x100e78874, 0x100e78710, 0x100e787bc, 0x100e787cc, 0x100e7884c, 0x100e787bc ... */  /* 0x100e7870c */
    uint64_t v8_8768 = (0x56cf9429 & ~ (0xf02647a3 & ~ 0xe6779469) - (0xe6779469 & ~ 0xf02647a3) - 0x3c5f4527 - 0xda6267cb + 0x3c5f4527) | (0xf02647a3 & ~ 0xe6779469) - (0xe6779469 & ~ 0xf02647a3) - 0x3c5f4527 - 0xda6267cb + 0x3c5f4527 & ~ 0x56cf9429;  /* 0x100e78768 */
    /* 0x100e7877c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xdc4) = ((v8_8768 ^ (0x56cf9429 & ~ 0x6c090ab4) | (0x6c090ab4 & ~ 0x56cf9429)) >> 0x3e != 0x7a83fef1 ? 1 : 0);  /* 0x100e78794 */
    uint64_t v8_879c = dispatch_table_101e1b378[((v8_8768 ^ (0x56cf9429 & ~ 0x6c090ab4) | (0x6c090ab4 & ~ 0x56cf9429)) >> 0x3e != 0x7a83fef1 ? 1 : 0)];  /* 0x100e7879c */
    goto *(v8_879c);  /* unresolved indirect jump */  /* 0x100e787b4 */
    goto L_100e78698;  /* 0x100e787b8 */
L_100e787bc:;
    _strcmp(*(uint64_t *)(0x1019332a0 + 0x184c0a42), 0x101e007c5);  /* 0x100e787c4 */
    _strcmp(*(uint64_t *)(0x1019332a0 + 0x184c0a42), 0x101e007c5);  /* 0x100e78830 */
    *(uint64_t *)(frame + 0xdb4) = 0x0;  /* 0x100e78838 */
    goto L_100e7884c;  /* dispatch[0] */  /* 0x100e78848 */
    *(uint64_t *)(frame + 0xda4) = (0 == 0x0 ? 1 : 0);  /* 0x100e78854 */
    if ((0 == 0x0 ) goto L_100e79b90;  /* 0x100e78870 */
    goto L_100e78874;  /* 0x100e78870 */
    uint64_t v8_88b0 = (0x435216c6 & ~ 0x9ea67067) | (0x9ea67067 & ~ 0x435216c6) ^ (0x435216c6 & ~ 0xfe749c25) | (0xfe749c25 & ~ 0x435216c6) | ~ (0x9ea67067 | ~ 0xfe749c25);  /* 0x100e788b0 */
    /* 0x100e788c8: umull x8, w8, w9 */
    uint64_t v8_88f4 = ((v8_88b0 * 0x6c7d2630) >> 0x3d & ~ 0x2fe4a65c << 0x1 - (v8_88b0 * 0x6c7d2630) >> 0x3d ^ 0x2fe4a65c < 0xec2deed6 ? 1 : 0);  /* 0x100e788f4 */
    *(uint64_t *)(frame + 0xd94) = v8_88f4;  /* 0x100e788f8 */
    *(uint64_t *)(frame + 0xd84) = ((*(uint32_t *)(frame + 0x2c) + 0x761a3d69144ee3ac) == 0x1a786fc2 ? 1 : 0);  /* 0x100e78974 */
    if (((*(uint32_t *)(frame + 0x2c) + 0x761a3d69144ee3ac) == 0x1a786fc2 ) goto L_100e78920;  /* 0x100e78984 */
    goto L_100e78988;  /* 0x100e78984 */
    uint64_t t_8990 = sub_101712710(*(uint64_t *)(0x1019332a0 + 0x184c0a42), *(uint64_t *)(0x1019332a0 + 0x184c0a42), a2, a3, a4, a5);  /* 0x100e78990 */
    /* 0x100e789c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd74) = 0x0;  /* 0x100e789d8 */
    /* 0x100e78a28: umull x8, w8, w14 */
    uint64_t v8_8a2c = (0x262d07c5 & ~ 0xfa68318a) << 0x1 - 0xdc45364f & ~ (0xeaa1cd9e ^ (0x262d07c5 & ~ 0xfa68318a) << 0x1 - 0xdc45364f) >> 0x3f;  /* 0x100e78a2c */
    *(uint64_t *)(frame + 0xd64) = (v8_8a2c < 0xde3bb57a ? 1 : 0);  /* 0x100e78a38 */
    if ((v8_8a2c < 0xde3bb57a ) goto L_100e78a4c;  /* 0x100e78a48 */
    goto L_100e78a04;  /* 0x100e78a48 */
    *(uint64_t *)(frame + 0xd54) = t_8990;  /* 0x100e78a50 */
    goto *(dispatch_101e1b3e8[t_8990]);  /* table 101e1b3e8, 64 entries; first: 0x100e78c20, 0x100e78a68, 0x100e78ad4, 0x100e78b48, 0x100e78b48, 0x100e78b50 ... */  /* 0x100e78a64 */
    *(uint64_t *)(frame + 0xd44) = ((0x4a7fcd64 & ~ 0xb0c78f17) << 0x1 - 0xfab84273 | 0x9c8d1096 & 0x3adf09e7 ^ 0x5b03c914 < 0x3a913184 ? 1 : 0);  /* 0x100e78abc */
    uint64_t v8_8ac4 = dispatch_table_101e1b3f8[((0x4a7fcd64 & ~ 0xb0c78f17) << 0x1 - 0xfab84273 | 0x9c8d1096 & 0x3adf09e7 ^ 0x5b03c914 < 0x3a913184 ? 1 : 0)];  /* 0x100e78ac4 */
    goto *(v8_8ac4);  /* unresolved indirect jump */  /* 0x100e78ad0 */
L_100e78ad4:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x98)) = *(uint64_t *)(0x1019332a0 + 0x184c0a42);  /* 0x100e78b30 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x8) = 0;  /* 0x100e78b30 */
    *(uint64_t *)(frame + 0xd34) = ((0xac3e5a87 & ~ (0x32f38cdf756b0c8f & ~ 0x9b8c4b37)) > 0x5079b82d ? 1 : 0);  /* 0x100e78b34 */
    if (((0xac3e5a87 & ~ (0x32f38cdf756b0c8f & ~ 0x9b8c4b37)) > 0x5079b82d ) goto L_100e78b50;  /* 0x100e78b44 */
    goto L_100e78b48;  /* 0x100e78b44 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x98)) = *(uint64_t *)(0x1019332a0 + 0x184c0a42);  /* 0x100e78b48 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x8) = 0;  /* 0x100e78b48 */
    goto L_100e78ad4;  /* 0x100e78b4c */
L_100e78b50:;
    uint64_t t_8b50 = sub_1017128b0(*(uint64_t *)(frame + 0x98), *(uint64_t *)(0x1019332a0 + 0x184c0a42), a2, a3, a4, a5);  /* 0x100e78b50 */
    uint64_t t_8b58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8b50);  /* 0x100e78b58 */
    *(uint64_t *)(frame + 0xd24) = 0x1;  /* 0x100e78ba8 */
    goto L_100e78bdc;  /* dispatch[1] */  /* 0x100e78bd8 */
    uint64_t v8_8c00 = (0xbf03ca53 & ~ 0xb1df6dd9) | (0xb1df6dd9 & ~ 0xbf03ca53) ^ (0xbf03ca53 & ~ 0xd9a163d1) | (0xd9a163d1 & ~ 0xbf03ca53) + 0xd8599620;  /* 0x100e78c00 */
    *(uint64_t *)(frame + 0xd14) = (v8_8c00 != 0x3e5512c1 ? 1 : 0);  /* 0x100e78c0c */
    if ((v8_8c00 != 0x3e5512c1 ) goto L_100e78c20;  /* 0x100e78c1c */
    goto L_100e78bdc;  /* 0x100e78c1c */
    uint64_t v8_8c5c = (0xa3c10c0 & ~ 0xebbf3bf2) | (0xebbf3bf2 & ~ 0xa3c10c0) ^ (0xa3c10c0 & ~ 0xe9259059) | (0xe9259059 & ~ 0xa3c10c0) | ~ (0xebbf3bf2 | ~ 0xe9259059);  /* 0x100e78c5c */
    *(uint64_t *)(frame + 0xcd4) = ((*(uint32_t *)(frame + 0x28)) + v8_8c5c != 0x5ab04d21 ? 1 : 0);  /* 0x100e78c78 */
    *(uint64_t *)(frame + 0xcc4) = ((0x1e240bd88 & ~ 0x2dc1cd9 - 0x3c2dd5ed9) | ~ 0x2a43e73c != 0x708d2cc9 ? 1 : 0);  /* 0x100e78ce4 */
    if (((0x1e240bd88 & ~ 0x2dc1cd9 - 0x3c2dd5ed9) | ~ 0x2a43e73c != 0x708d2cc9 ) goto L_100e78cf8;  /* 0x100e78cf4 */
    goto L_100e78cac;  /* 0x100e78cf4 */
    *(uint64_t *)(frame + 0xcb4) = *(uint32_t *)(frame + 0x54);  /* 0x100e78cfc */
    goto *(dispatch_101e1b458[*(uint32_t *)(frame + 0x54)]);  /* table 101e1b458, 64 entries; first: 0x100e78d10, 0x100e79358, 0x100e78d44, 0x100e78d30, 0x100e78de4, 0x100e78de4 ... */  /* 0x100e78d0c */
    *(uint64_t *)(frame + 0xca4) = ((*(uint64_t *)(frame + 0x70)) == 0x0 ? 1 : 0);  /* 0x100e78d1c */
    if (((*(uint64_t *)(frame + 0x70)) == 0x0 ) goto L_100e78d30;  /* 0x100e78d2c */
    goto L_100e78d44;  /* 0x100e78d2c */
    uint64_t t_8d3c = sub_100e88bc0(t_8b58, 0x101e00800, a2, a3, a4, a5);  /* 0x100e78d3c */
    *(uint64_t *)(frame + 0x70) = t_8d3c;  /* 0x100e78d40 */
    uint64_t v8_8d84 = (0x73e31d7b & ~ (0x4a24313c & (*(uint32_t *)(frame + 0x14)))) | (0x4a24313c & (*(uint32_t *)(frame + 0x14))) & ~ 0x73e31d7b;  /* 0x100e78d84 */
    uint64_t v8_8d94 = (v8_8d84 ^ (0x73e31d7b & ~ 0x312f7d09) | (0x312f7d09 & ~ 0x73e31d7b)) | ~ (0x4a24313c & (*(uint32_t *)(frame + 0x14))) | ~ 0x312f7d09;  /* 0x100e78d94 */
    *(uint64_t *)(frame + 0xc94) = (v8_8d94 != 0xbff76464 ? 1 : 0);  /* 0x100e78da8 */
    if ((v8_8d94 != 0xbff76464 ) goto L_100e78de4;  /* 0x100e78de0 */
    goto L_100e78de4;  /* 0x100e78de0 */
    *(uint64_t *)(frame + 0xc84) = 0x1;  /* 0x100e78e1c */
    goto L_100e78e30;  /* dispatch[1] */  /* 0x100e78e2c */
    *(uint64_t *)(frame + 0xc74) = ((*(uint64_t *)(frame + 0x68)) == 0x0 ? 1 : 0);  /* 0x100e78e3c */
    if (((*(uint64_t *)(frame + 0x68)) == 0x0 ) goto L_100e78e50;  /* 0x100e78e4c */
    goto L_100e78f14;  /* 0x100e78e4c */
    *(uint64_t *)(frame + 0xc64) = 0x0;  /* 0x100e78e98 */
    *(uint64_t *)(frame + 0xc54) = ((0xfcbc3e81 & ~ 0xaaa29a20 - 0xfcbc3e81 + 0x561ea4a1) - 0x6d59eaa0 + (*(uint32_t *)(frame + 0xc)) > 0x69616f5f ? 1 : 0);  /* 0x100e78eec */
    uint64_t v8_8ef4 = dispatch_table_101e1b4b8[((0xfcbc3e81 & ~ 0xaaa29a20 - 0xfcbc3e81 + 0x561ea4a1) - 0x6d59eaa0 + (*(uint32_t *)(frame + 0xc)) > 0x69616f5f ? 1 : 0)];  /* 0x100e78ef4 */
    goto *(v8_8ef4);  /* unresolved indirect jump */  /* 0x100e78efc */
    uint64_t t_8f0c = sub_100e88bc0(t_8b58, 0x101e00840, a2, a3, a4, a5);  /* 0x100e78f0c */
    *(uint64_t *)(frame + 0x68) = t_8f0c;  /* 0x100e78f10 */
    *(uint64_t *)(frame + 0xc44) = 0x1;  /* 0x100e78f50 */
    goto L_100e78f94;  /* dispatch[1] */  /* 0x100e78f90 */
    uint64_t v8_8fb8 = (0xf5ed62e1 & ~ (0xcd44e617 / 0xe0ee4e65)) | (0xcd44e617 / 0xe0ee4e65) & ~ 0xf5ed62e1 ^ (0xf5ed62e1 & ~ 0xc7ea09c) | (0xc7ea09c & ~ 0xf5ed62e1);  /* 0x100e78fb8 */
    *(uint64_t *)(frame + 0xc34) = ((v8_8fb8 * 0xa279c147) | 0xd3bde324 madd (v8_8fb8 * 0xa279c147) & 0xd3bde324 == 0x9ab77ebe ? 1 : 0);  /* 0x100e78fe0 */
    uint64_t v8_8fe8 = dispatch_table_101e1b4d8[((v8_8fb8 * 0xa279c147) | 0xd3bde324 madd (v8_8fb8 * 0xa279c147) & 0xd3bde324 == 0x9ab77ebe ? 1 : 0)];  /* 0x100e78fe8 */
    goto *(v8_8fe8);  /* unresolved indirect jump */  /* 0x100e78ff0 */
    *(uint64_t *)(frame + 0xc24) = ((*(uint64_t *)(frame + 0x60)) == 0x0 ? 1 : 0);  /* 0x100e79000 */
    if (((*(uint64_t *)(frame + 0x60)) == 0x0 ) goto L_100e79014;  /* 0x100e79010 */
    goto L_100e79114;  /* 0x100e79010 */
    uint64_t v9_9068 = (0xe5ea432a | ~ (0x22a682d6 | ~ 0xfefffeff)) madd (0xe5ea432a & ~ (0x22a682d6 | ~ 0xfefffeff)) | ~ 0x1e9dd1d4 * (0xe5ea432a | ~ (0x22a682d6 | ~ 0xfefffeff)) madd (0xe5ea432a & ~ (0x22a682d6 | ~ 0xfefffeff)) & ~ 0x1e9dd1d4;  /* 0x100e79068 */
    uint64_t v8_9074 = (0xe5ea432a | ~ (0x22a682d6 | ~ 0xfefffeff)) madd (0xe5ea432a & ~ (0x22a682d6 | ~ 0xfefffeff)) | 0x1e9dd1d4 madd (0xe5ea432a | ~ (0x22a682d6 | ~ 0xfefffeff)) madd (0xe5ea432a & ~ (0x22a682d6 | ~ 0xfefffeff)) & 0x1e9dd1d4;  /* 0x100e79074 */
    *(uint64_t *)(frame + 0xc14) = (v8_9074 == 0xd3fbabcf ? 1 : 0);  /* 0x100e79088 */
    *(uint64_t *)(frame + 0xc04) = ((0x5afbd97d & ~ 0x5ab2195d) ^ 0x5c950667 + 0x4bb71b66 - 0xbf2a577c - 0x4bb71b66 + 0xea364000 < 0x62c43122 ? 1 : 0);  /* 0x100e790ec */
    uint64_t v8_90f4 = dispatch_table_101e1b508[((0x5afbd97d & ~ 0x5ab2195d) ^ 0x5c950667 + 0x4bb71b66 - 0xbf2a577c - 0x4bb71b66 + 0xea364000 < 0x62c43122 ? 1 : 0)];  /* 0x100e790f4 */
    goto *(v8_90f4);  /* unresolved indirect jump */  /* 0x100e790fc */
    uint64_t t_910c = sub_100e88bc0(t_8b58, 0x101e00880, a2, a3, a4, a5);  /* 0x100e7910c */
    *(uint64_t *)(frame + 0x60) = t_910c;  /* 0x100e79110 */
    *(uint64_t *)(frame + 0xbf4) = ((*(uint32_t *)(frame + 0x10) + 0x568f839d) - 0xe8a79cee - 0x8c76f915 + 0xe8a79cee & 0x4229fc98 > 0x2545c78b ? 1 : 0);  /* 0x100e79174 */
    uint64_t v8_917c = dispatch_table_101e1b518[((*(uint32_t *)(frame + 0x10) + 0x568f839d) - 0xe8a79cee - 0x8c76f915 + 0xe8a79cee & 0x4229fc98 > 0x2545c78b ? 1 : 0)];  /* 0x100e7917c */
    goto *(v8_917c);  /* unresolved indirect jump */  /* 0x100e791c4 */
    uint64_t v8_91f4 = (0x60782507 & ~ 0x19d238fa) | (0x19d238fa & ~ 0x60782507) ^ (0x60782507 & ~ 0x709cb144) | (0x709cb144 & ~ 0x60782507) | ~ (0x19d238fa | ~ 0x709cb144);  /* 0x100e791f4 */
    uint64_t v9_921c = (v8_91f4 - 0xfbc193e7) ^ 0x8ddd0b9a & 0x138018d4 | (v8_91f4 - 0xfbc193e7) ^ 0x7222f465 & ~ 0x138018d4 ^ (0x138018d4 & ~ 0xfbdd4bb3) | (0xfbdd4bb3 & ~ 0x138018d4);  /* 0x100e7921c */
    *(uint64_t *)(frame + 0xbe4) = ((v9_921c | ~ (v8_91f4 - 0xfbc193e7) ^ 0x8ddd0b9a | ~ 0xfbdd4bb3) < 0x54bf93e6 ? 1 : 0);  /* 0x100e79230 */
    if (((v9_921c | ~ (v8_91f4 - 0xfbc193e7) ^ 0x8ddd0b9a | ~ 0xfbdd4bb3) < 0x54bf93e6 ) goto L_100e791c8;  /* 0x100e79240 */
    goto L_100e79244;  /* 0x100e79240 */
    *(uint64_t *)(frame + 0xbd4) = ((*(uint64_t *)(frame + 0x58)) == 0x0 ? 1 : 0);  /* 0x100e79250 */
    if (((*(uint64_t *)(frame + 0x58)) == 0x0 ) goto L_100e79264;  /* 0x100e79260 */
    goto L_100e79358;  /* 0x100e79260 */
    /* 0x100e7928c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xbc4) = 0x1;  /* 0x100e792d0 */
    uint64_t v8_9324 = (0xba38789 & ~ (0x7bdf7b7f & ~ 0x816646f7) | ~ (0x7bdf7b7f | ~ 0x816646f7)) & ~ 0xb2d972d4 | ~ (0xba38789 & ~ (0x7bdf7b7f & ~ 0x816646f7) | ~ (0x7bdf7b7f | ~ 0x816646f7)) | ~ 0xb2d972d4;  /* 0x100e79324 */
    *(uint64_t *)(frame + 0xbb4) = (v8_9324 < 0xc5e35a0b ? 1 : 0);  /* 0x100e79330 */
    if ((v8_9324 < 0xc5e35a0b ) goto L_100e79344;  /* 0x100e79340 */
    goto L_100e792fc;  /* 0x100e79340 */
    uint64_t t_9350 = sub_100e88bc0(t_8b58, 0x101e008c0, 0x101e03000, 0x7222f465, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e79350 */
    *(uint64_t *)(frame + 0x58) = t_9350;  /* 0x100e79354 */
    uint64_t v9_9388 = (0x74f2043e & ~ 0x6435b66c) - (0x6435b66c & ~ 0x74f2043e) | ~ 0x1cb65046 * (0x74f2043e & ~ 0x6435b66c) - (0x6435b66c & ~ 0x74f2043e) & ~ 0x1cb65046;  /* 0x100e79388 */
    uint64_t v8_9394 = (0x74f2043e & ~ 0x6435b66c) - (0x6435b66c & ~ 0x74f2043e) | 0x1cb65046 madd (0x74f2043e & ~ 0x6435b66c) - (0x6435b66c & ~ 0x74f2043e) & 0x1cb65046;  /* 0x100e79394 */
    *(uint64_t *)(frame + 0xba4) = ((*(uint32_t *)(frame + 0x24)) + v8_9394 > 0xe00f300c ? 1 : 0);  /* 0x100e793b0 */
    if (((*(uint32_t *)(frame + 0x24)) + v8_9394 > 0xe00f300c ) goto L_100e793ec;  /* 0x100e793e8 */
    goto L_100e793ec;  /* 0x100e793e8 */
    *(uint64_t *)(frame + 0xb94) = 0x0;  /* 0x100e7940c */
    goto L_100e79420;  /* dispatch[0] */  /* 0x100e7941c */
    *(uint64_t *)(frame + 0xb84) = (x28 == 0x0 ? 1 : 0);  /* 0x100e79428 */
    if ((x28 == 0x0 ) goto L_100e7943c;  /* 0x100e79438 */
    goto L_100e79500;  /* 0x100e79438 */
    *(uint64_t *)(frame + 0xb74) = 0x1;  /* 0x100e79474 */
    uint64_t v8_94c4 = (0xbb772bbd & ~ 0x1002814) & 0x674d8189 + (0xbb772bbd & ~ 0x1002814) & 0x674d8189 ^ 0xe33795a8 - (0xbb772bbd & ~ 0x1002814) & 0x674d8189 & ~ 0xe33795a8;  /* 0x100e794c4 */
    /* 0x100e794c8: umull x8, w8, w15 */
    *(uint64_t *)(frame + 0xb64) = ((v8_94c4 >> 0x3f) == 0x2db89a6e ? 1 : 0);  /* 0x100e794d8 */
    if (((v8_94c4 >> 0x3f) == 0x2db89a6e ) goto L_100e794a0;  /* 0x100e794e8 */
    goto L_100e794ec;  /* 0x100e794e8 */
    uint64_t t_94f8 = sub_100e88bc0(t_8b58, 0x101e00900, 0x101e03000, 0x7222f465, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e794f8 */
    uint64_t v8_953c = (0x7dbff16e & ~ 0xa99a45fc) | (0xa99a45fc & ~ 0x7dbff16e) ^ (0x7dbff16e & ~ 0x940c30aa) | (0x940c30aa & ~ 0x7dbff16e) | ~ (0xa99a45fc | ~ 0x940c30aa);  /* 0x100e7953c */
    /* 0x100e79554: umull x8, w8, w9 */
    uint64_t v8_957c = ((0x941de751 & ~ (v8_953c * 0x89aaaf98) >> 0x3e) | ~ (0x941de751 | ~ (v8_953c * 0x89aaaf98) >> 0x3e) > 0x1dc65edc ? 1 : 0);  /* 0x100e7957c */
    *(uint64_t *)(frame + 0xb54) = v8_957c;  /* 0x100e79580 */
    goto *(dispatch_101e1b5b8[v8_957c]);  /* table 101e1b5b8, 64 entries; first: 0x100e795c4, 0x100e795c4, 0x100e79614, 0x100e795c4, 0x100e79748, 0x100e79630 ... */  /* 0x100e795c0 */
    /* 0x100e795d4: umull x8, w8, w0 */
    uint64_t v8_95fc = ((0x9e638dc3 & ~ 0x0) | (0x0 & ~ 0x9e638dc3) ^ (0x9e638dc3 & ~ 0x11a5f9ee) | (0x11a5f9ee & ~ 0x9e638dc3) == 0x25545cbb ? 1 : 0);  /* 0x100e795fc */
    *(uint64_t *)(frame + 0xb44) = v8_95fc;  /* 0x100e79600 */
    goto *(dispatch_101e1b5c8[v8_95fc]);  /* table 101e1b5c8, 64 entries; first: 0x100e79614, 0x100e795c4, 0x100e79748, 0x100e79630, 0x100e796e8, 0x100e796e8 ... */  /* 0x100e79610 */
    *(uint64_t *)(frame + 0xb34) = (x28 == 0x0 ? 1 : 0);  /* 0x100e7961c */
    if ((x28 == 0x0 ) goto L_100e79630;  /* 0x100e7962c */
    goto L_100e79748;  /* 0x100e7962c */
    /* 0x100e796a4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb24) = 0x1;  /* 0x100e796bc */
    *(uint64_t *)(frame + 0xb14) = 0x0;  /* 0x100e79720 */
    goto L_100e796e8;  /* dispatch[0] */  /* 0x100e79730 */
    uint64_t t_9740 = sub_100e88bc0(t_8b58, 0x101e00940, 0x101e03000, 0x7222f465, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e79740 */
    *(uint64_t *)(frame + 0xb04) = 0x1;  /* 0x100e7974c */
    goto *(0x8008a96500e7976c);  /* unresolved indirect jump */  /* 0x100e79768 */
    /* 0x100e79780: ccmp x28, #0, #0, lo */
    uint64_t v25_9784 = ((*(uint32_t *)(0x1020f8878)) - 0x1 == 0x800 ? ((*(uint32_t *)(0x1020f8878)) == 0x7 ? *(uint32_t *)(0x1020f8878) : 0) : t_9740);  /* 0x100e79784 */
    /* 0x100e7978c: ccmp x25, #0, #4, ne */
    *(uint64_t *)(frame + 0xaf4) = 0;  /* 0x100e79794 */
    goto *(0x8008a96500e797a8);  /* unresolved indirect jump */  /* 0x100e797a4 */
    *(uint64_t *)(frame + 0x40) = t_94f8;  /* 0x100e797a8 */
    *(uint64_t *)(frame + 0xae4) = (t_94f8 != 0x0 ? 1 : 0);  /* 0x100e797ac */
    if ((t_94f8 != 0x0 ) goto L_100e797c4;  /* 0x100e797c0 */
    goto L_100e79a88;  /* 0x100e797c0 */
    /* 0x100e797e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x100e79830 */
    uint64_t v8_9890 = (0xfffbefff & ~ 0xc960c879) | 0x36047065 & ~ (0xfffbefff & ~ 0xc960c879) ^ 0x36047065 & ~ 0x3ceeeb55 - (0x3ceeeb55 & ~ (0xfffbefff & ~ 0xc960c879) | 0x36047065 & ~ (0xfffbefff & ~ 0xc960c879) ^ 0x36047065);  /* 0x100e79890 */
    *(uint64_t *)(frame + 0xac4) = (v8_9890 > 0x52d92d63 ? 1 : 0);  /* 0x100e7989c */
    if ((v8_9890 > 0x52d92d63 ) goto L_100e798b0;  /* 0x100e798ac */
    goto L_100e7985c;  /* 0x100e798ac */
    *(uint64_t *)(frame + 0xab4) = *(uint32_t *)(frame + 0x54);  /* 0x100e798b4 */
    goto *(dispatch_101e1b658[*(uint32_t *)(frame + 0x54)]);  /* table 101e1b658, 64 entries; first: 0x100e798c8, 0x100e799c8, 0x100e79a40, 0x100e79a40, 0x100e79a40, 0x100e79a70 ... */  /* 0x100e798c4 */
    *(uint64_t *)(frame + 0xa74) = ((0x6dfbfdfb | ~ 0xe657b9a1) | ~ 0x271358f3 + 0x22832c41 < 0x21d9d99c ? 1 : 0);  /* 0x100e79920 */
    if (((0x6dfbfdfb | ~ 0xe657b9a1) | ~ 0x271358f3 + 0x22832c41 < 0x21d9d99c ) goto L_100e7995c;  /* 0x100e79958 */
    goto L_100e7995c;  /* 0x100e79958 */
    uint64_t v8_9980 = (0x18f1eb58 & ~ 0x159c44b) | (0x159c44b & ~ 0x18f1eb58) ^ (0x18f1eb58 & ~ 0xda09c153) | (0xda09c153 & ~ 0x18f1eb58) * 0x90571ab8;  /* 0x100e79980 */
    /* 0x100e79990: ccmp x13, #0, #4, ne */
    /* 0x100e79994: ccmp x15, #0, #4, ne */
    /* 0x100e79998: ccmp x14, #0, #4, ne */
    *(uint64_t *)(frame + 0xa64) = (v8_9980 == 0xbcda0324 ? 1 : 0);  /* 0x100e799a0 */
    if ((v8_9980 == 0xbcda0324 ) goto L_100e7995c;  /* 0x100e799b0 */
    goto L_100e799b4;  /* 0x100e799b0 */
    *(uint64_t *)(frame + 0xa54) = 0x1;  /* 0x100e799b4 */
    goto L_100e79d00;  /* dispatch[1] */  /* 0x100e799c4 */
    /* 0x100e799e4: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xaa4) = 0x1;  /* 0x100e79a1c */
    *(uint64_t *)(frame + 0xa94) = 0x1;  /* 0x100e79a5c */
    goto L_100e79a70;  /* dispatch[1] */  /* 0x100e79a6c */
    *(uint64_t *)(frame + 0xa84) = *(uint32_t *)(frame + 0x8);  /* 0x100e79a74 */
    goto *(dispatch_101e1b688[*(uint32_t *)(frame + 0x8)]);  /* table 101e1b688, 64 entries; first: 0x100e79a88, 0x100e79d00, 0x100e7995c, 0x100e7995c, 0x100e799b4, 0x100e7995c ... */  /* 0x100e79a84 */
    /* 0x100e79aa4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa14) = 0x0;  /* 0x100e79ae8 */
    goto L_100e79afc;  /* dispatch[0] */  /* 0x100e79af8 */
L_100e79afc:;
    uint64_t v9_9b44 = 0xbc94c561 & (0x274238cb & ~ 0xd7c07384) | (0xd7c07384 & ~ 0x274238cb) ^ (0x274238cb & ~ 0xda9d7eae) | (0xda9d7eae & ~ 0x274238cb);  /* 0x100e79b44 */
    uint64_t v8_9b48 = (0x274238cb & ~ 0xd7c07384) | (0xd7c07384 & ~ 0x274238cb) ^ (0x274238cb & ~ 0xda9d7eae) | (0xda9d7eae & ~ 0x274238cb) + 0xbc94c561;  /* 0x100e79b48 */
    _objc_release(t_8b58);  /* 0x100e79b78 */
    *(uint64_t *)(frame + 0xa04) = ((v8_9b48 - v9_9b44) + 0xd3a9b39b - (0xd3a9b39b & (v8_9b48 - v9_9b44)) < 0xa2b5ec4c ? 1 : 0);  /* 0x100e79b7c */
    if (((v8_9b48 - v9_9b44) + 0xd3a9b39b - (0xd3a9b39b & (v8_9b48 - v9_9b44)) < 0xa2b5ec4c ) goto L_100e79cf4;  /* 0x100e79b8c */
    goto L_100e79b90;  /* 0x100e79b8c */
    uint64_t v8_9bcc = (0x1bc50d2b & ~ 0x653080ce) | (0x653080ce & ~ 0x1bc50d2b) ^ (0x1bc50d2b & ~ 0x25059a73) | (0x25059a73 & ~ 0x1bc50d2b) | ~ (0x653080ce | ~ 0x25059a73);  /* 0x100e79bcc */
    uint64_t v8_9c10 = (v8_9bcc + 0x7f7a17f6) | 0xde839a10 madd (v8_9bcc + 0x7f7a17f6) & 0xde839a10 + 0x69de8fa3 - (v8_9bcc + 0x7f7a17f6) | 0xde839a10 madd (v8_9bcc + 0x7f7a17f6) & 0xde839a10 & 0x69de8fa3;  /* 0x100e79c10 */
    *(uint64_t *)(frame + 0x9e4) = (v8_9c10 != 0x7bda5cb9 ? 1 : 0);  /* 0x100e79c24 */
    if ((v8_9c10 != 0x7bda5cb9 ) goto L_100e79c60;  /* 0x100e79c5c */
    goto L_100e79c60;  /* 0x100e79c5c */
    uint64_t v8_9c88 = (0x828bfeaf / 0x3e5d8cfa) & ~ 0x10e9ac85 - (0x10e9ac85 & ~ (0x828bfeaf / 0x3e5d8cfa)) ^ 0x8eacb8d9 & ~ 0xf24037ae * (0xf24037ae & (0x828bfeaf / 0x3e5d8cfa) & ~ 0x10e9ac85 - (0x10e9ac85 & ~ (0x828bfeaf / 0x3e5d8cfa)) ^ 0x71534726);  /* 0x100e79c88 */
    uint64_t v8_9c94 = (0x828bfeaf / 0x3e5d8cfa) & ~ 0x10e9ac85 - (0x10e9ac85 & ~ (0x828bfeaf / 0x3e5d8cfa)) ^ 0x8eacb8d9 | 0xf24037ae madd (0x828bfeaf / 0x3e5d8cfa) & ~ 0x10e9ac85 - (0x10e9ac85 & ~ (0x828bfeaf / 0x3e5d8cfa)) ^ 0x8eacb8d9 & 0xf24037ae;  /* 0x100e79c94 */
    *(uint64_t *)(frame + 0x9d4) = (v8_9c94 == 0xb2747af ? 1 : 0);  /* 0x100e79ca0 */
    if ((v8_9c94 == 0xb2747af ) goto L_100e79c60;  /* 0x100e79cb0 */
    goto L_100e79cb4;  /* 0x100e79cb0 */
    *(uint64_t *)(frame + 0x9c4) = 0x0;  /* 0x100e79cc4 */
    goto L_100e79ce0;  /* dispatch[0] */  /* 0x100e79cdc */
    goto L_100e78610;  /* 0x100e79cf0 */
L_100e79cf4:;
    _objc_release(v25_9784);  /* 0x100e79cf8 */
    goto L_100e79afc;  /* 0x100e79cfc */
L_100e79d00:;
    *(uint64_t *)(frame + 0xa44) = 0x1;  /* 0x100e79d58 */
    goto L_100e79d74;  /* dispatch[1] */  /* 0x100e79d68 */
    _objc_release(v25_9784);  /* 0x100e79d70 */
    _objc_release(v25_9784);  /* 0x100e79dc4 */
    *(uint64_t *)(frame + 0xa34) = ((0x1fb889b12 | ~ 0x713f11dc) & 0xffffffff757f75fd > 0x9cb24aa5 ? 1 : 0);  /* 0x100e79dc8 */
    if (((0x1fb889b12 | ~ 0x713f11dc) & 0xffffffff757f75fd > 0x9cb24aa5 ) goto L_100e79d74;  /* 0x100e79dd8 */
    goto L_100e79ddc;  /* 0x100e79dd8 */
    /* 0x100e79e04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9b4) = ((0xecd1c18a / 0xbcd8c438) >> 0x1 >> 0x39 | 0xfffffe01 & 0x100a0212 > 0x522585a ? 1 : 0);  /* 0x100e79e2c */
    if (((0xecd1c18a / 0xbcd8c438) >> 0x1 >> 0x39 | 0xfffffe01 & 0x100a0212 > 0x522585a ) goto L_100e79ec0;  /* 0x100e79e48 */
    goto L_100e79e4c;  /* 0x100e79e48 */
    *(uint64_t *)(v25_9784) = 0xda3431ee;  /* 0x100e79e58 */
    *(uint64_t *)(v25_9784 + 0x8) = 0;  /* 0x100e79e7c */
    *(uint64_t *)(v25_9784 + 0x10) = 0;  /* 0x100e79e7c */
    *(uint64_t *)(v25_9784 + 0x18) = 0;  /* 0x100e79e94 */
    *(uint64_t *)(v25_9784 + 0x20) = 0;  /* 0x100e79e94 */
    *(uint64_t *)(v25_9784 + 0x28) = 0;  /* 0x100e79eac */
    *(uint64_t *)(v25_9784 + 0x30) = 0;  /* 0x100e79eac */
    *(uint8_t *)(v25_9784 + 0x38) = *(uint32_t *)(frame + 0x54);  /* 0x100e79eb0 */
    _bzero(v25_9784 + 0x40, 0x908);  /* 0x100e79ebc */
    *(uint64_t *)(v25_9784) = 0xda3431ee;  /* 0x100e79f08 */
    *(uint64_t *)(v25_9784 + 0x8) = 0;  /* 0x100e79f2c */
    *(uint64_t *)(v25_9784 + 0x10) = 0;  /* 0x100e79f2c */
    *(uint64_t *)(v25_9784 + 0x18) = 0;  /* 0x100e79f44 */
    *(uint64_t *)(v25_9784 + 0x20) = 0;  /* 0x100e79f44 */
    *(uint64_t *)(v25_9784 + 0x28) = 0;  /* 0x100e79f5c */
    *(uint64_t *)(v25_9784 + 0x30) = 0;  /* 0x100e79f5c */
    *(uint8_t *)(v25_9784 + 0x38) = *(uint32_t *)(frame + 0x54);  /* 0x100e79f60 */
    _bzero(v25_9784 + 0x40, 0x908);  /* 0x100e79f6c */
    *(uint64_t *)(frame + 0x9a4) = ((0xffffffffbb73ff78 & ~ 0xffffffff38439d38) * 0x5ab2d390 != 0xb6c1fbf8 ? 1 : 0);  /* 0x100e79f78 */
    if (((0xffffffffbb73ff78 & ~ 0xffffffff38439d38) * 0x5ab2d390 != 0xb6c1fbf8 ) goto L_100e79f98;  /* 0x100e79f94 */
    goto L_100e79ec0;  /* 0x100e79f94 */
    *(uint64_t *)(v25_9784 + 0x148) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fa0 */
    *(uint64_t *)((v25_9784 + 0x148) + 0x10) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fa8 */
    *(uint64_t *)((v25_9784 + 0x148) + 0x18) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fb4 */
    /* 0x100e79fb8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0xc0) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fbc */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0xc8) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fbc */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0xa0) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fc0 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0xa8) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fc0 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0x80) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fc4 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0x88) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fc4 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0x60) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fc8 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0x68) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fc8 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0x40) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fcc */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0x48) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fcc */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0x20) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fd0 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0x28) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fd0 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fd4 */
    *(uint64_t *)((v25_9784 + 0x168) + 0x0 + 0x8) = *(uint32_t *)(frame + 0xa0);  /* 0x100e79fd4 */
    *(uint64_t *)(frame + 0x984) = ((*(uint32_t *)(frame + 0xa0) + 0x148) == (*(uint32_t *)(frame + 0xa0)) ? 1 : 0);  /* 0x100e79fe8 */
    if (((*(uint32_t *)(frame + 0xa0) + 0x148) == (*(uint32_t *)(frame + 0xa0)) ) goto L_100e79ffc;  /* 0x100e79ff8 */
    goto L_100e79f98;  /* 0x100e79ff8 */
    uint64_t v9_a050 = (0xc5d60000 & ~ (0x38d00000 & ~ (0xabce4ecc / 0xa8deb16c)) | (0xabce4ecc / 0xa8deb16c) & 0xc72f0000 + 0x20170000) | (0x38d00000 & ~ (0xabce4ecc / 0xa8deb16c)) | (0xabce4ecc / 0xa8deb16c) & 0xc72f0000 + 0x20170000 & ~ 0xc5d60000;  /* 0x100e7a050 */
    uint64_t v8_a06c = (v9_a050 ^ 0x80dd0000) | (0x38d00000 & ~ (0xabce4ecc / 0xa8deb16c)) | (0xabce4ecc / 0xa8deb16c) & 0xc72f0000 + 0x20170000 & 0x450b0000;  /* 0x100e7a06c */
    *(uint64_t *)(frame + 0x974) = (v8_a06c > 0xfd590000 ? 1 : 0);  /* 0x100e7a080 */
    *(uint64_t *)(frame + 0xa0) = 0x6ae1000000000000;  /* 0x100e7a094 */
    if ((v8_a06c > 0xfd590000 ) goto L_100e7a0a4;  /* 0x100e7a0a0 */
    goto L_100e7a134;  /* 0x100e7a0a0 */
    *(uint64_t *)(v25_9784 + 0xb50) = 0;  /* 0x100e7a0a4 */
    _bzero(v25_9784 + (*(uint32_t *)(frame + 0xa0)), *(uint32_t *)(frame + 0xa0));  /* 0x100e7a0b0 */
    _memcpy(x21, v25_9784, *(uint32_t *)(frame + 0xa0));  /* 0x100e7a0c0 */
    /* [x21 + 0x140] = (v25_9784 < (*(uint32_t *)(frame + 0xa0)) ? v25_9784 : *(uint32_t *)(frame + 0xa0)); (untracked base) */  /* 0x100e7a0d0 */
    *(uint64_t *)(*(uint32_t *)(frame + 0x54)) = 0;  /* 0x100e7a0d4 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x54)) + 0x8) = *(uint32_t *)(frame + 0x54);  /* 0x100e7a0d4 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x54)) + 0x10) = 0x20000000;  /* 0x100e7a0e0 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x54)) + 0x18) = 0;  /* 0x100e7a0e4 */
    uint64_t t_a0e8 = sub_100e4bdd0(0, v25_9784, *(uint32_t *)(frame + 0xa0), 0xbcda0324, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e7a0e8 */
    /* 0x100e7a0fc: pacda x8, x9 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb0)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e7a100 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x8) = 0xc2000000;  /* 0x100e7a10c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x10) = 0x1c2e89000;  /* 0x100e7a128 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x18) = 0x1c3933000;  /* 0x100e7a128 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x20) = *(uint32_t *)(frame + 0x54);  /* 0x100e7a130 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x28) = *(uint64_t *)(frame + 0x78);  /* 0x100e7a130 */
    uint64_t v8_a168 = (0xeff50000 & ~ 0xc5626b43) | (0xc5626b43 & ~ 0xeff50000) ^ (0xeff50000 & ~ 0x6c65c68d) | (0x6c65c68d & ~ 0xeff50000) | ~ (0xc5626b43 | ~ 0x6c65c68d);  /* 0x100e7a168 */
    /* 0x100e7a180: umull x8, w8, w9 */
    *(uint64_t *)(v25_9784 + 0xb50) = 0;  /* 0x100e7a198 */
    _bzero(v25_9784 + 0xc2000000, 0xc2000000);  /* 0x100e7a1a4 */
    _memcpy(x21, v25_9784, 0xc2000000);  /* 0x100e7a1b4 */
    /* [x21 + 0x140] = (v25_9784 < 0xc2000000 ? v25_9784 : 0xc2000000); (untracked base) */  /* 0x100e7a1c4 */
    *(uint64_t *)(*(uint32_t *)(frame + 0x54)) = 0;  /* 0x100e7a1c8 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x54)) + 0x8) = *(uint32_t *)(frame + 0x54);  /* 0x100e7a1c8 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x54)) + 0x10) = 0x20000000;  /* 0x100e7a1d4 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x54)) + 0x18) = 0;  /* 0x100e7a1d8 */
    uint64_t t_a1dc = sub_100e4bdd0(0, v25_9784, 0xc2000000, 0xbcda0324, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e7a1dc */
    /* 0x100e7a1f0: pacda x8, x9 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb0)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e7a1f4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x8) = 0xc2000000;  /* 0x100e7a200 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x10) = 0x1c2e89000;  /* 0x100e7a21c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x18) = 0x1c3933000;  /* 0x100e7a21c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x20) = *(uint32_t *)(frame + 0x54);  /* 0x100e7a224 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x28) = *(uint64_t *)(frame + 0x78);  /* 0x100e7a224 */
    *(uint64_t *)(frame + 0x964) = ((v8_a168 + 0x17030000) >> 0xc2000000 != 0x8670000 ? 1 : 0);  /* 0x100e7a228 */
    if (((v8_a168 + 0x17030000) >> 0xc2000000 != 0x8670000 ) goto L_100e7a23c;  /* 0x100e7a238 */
    goto L_100e7a134;  /* 0x100e7a238 */
    uint64_t t_a23c = sub_1016f9c0c(t_a1dc, *(uint64_t *)(frame + 0xb0), 0xc2000000, 0xbcda0324, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e7a23c */
    *(uint64_t *)(frame + 0x954) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) == 0xc2000000 ? 1 : 0);  /* 0x100e7a254 */
    uint64_t v9_a25c = dispatch_table_101e1b788[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) == 0xc2000000 ? 1 : 0)];  /* 0x100e7a25c */
    goto *(v9_a25c);  /* unresolved indirect jump */  /* 0x100e7a270 */
    /* 0x100e7a304: umull x15, w14, w15 */
    uint64_t v14_a310 = (0x15450000 >> 0xc2000000) + (0x34dc0000 & ~ 0xfad5c210) | (0xfad5c210 & ~ 0x34dc0000) ^ 0x3cd10000 - (0x15450000 >> 0xc2000000);  /* 0x100e7a310 */
    *(uint64_t *)(frame + 0x944) = (0xd7b40000 > v14_a310 ? 1 : 0);  /* 0x100e7a324 */
    if ((0xd7b40000 > v14_a310 ) goto L_100e7a348;  /* 0x100e7a33c */
    goto L_100e7a340;  /* 0x100e7a33c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7a344 */
    uint64_t v15_a37c = (0xfda0000 & ~ (0x61da223b / 0x1f0d8170) madd 0x76cd0000 - 0xb0690000 - 0x6030000) | ~ (0xfda0000 | ~ (0x61da223b / 0x1f0d8170) madd 0x76cd0000 - 0xb0690000 - 0x6030000);  /* 0x100e7a37c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7a394 */
    *(uint64_t *)(frame + 0x934) = (v15_a37c == 0xfbc20000 ? 1 : 0);  /* 0x100e7a398 */
    if ((v15_a37c == 0xfbc20000 ) goto L_100e7a348;  /* 0x100e7a3ac */
    goto L_100e7a3b0;  /* 0x100e7a3ac */
    uint64_t v17_a3b8 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x88)) + *(uint32_t *)(0x1c40f8000 + 0xa0))) == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7a3b8 */
    *(uint64_t *)(frame + 0x8f4) = v17_a3b8;  /* 0x100e7a3bc */
    goto *(dispatch_101e1b7b8[v17_a3b8]);  /* table 101e1b7b8, 64 entries; first: 0x100e7a3d0, 0x100e7a574, 0x100e7a3e4, 0x100e7a4c0, 0x100e7a450, 0x100e7a4c0 ... */  /* 0x100e7a3cc */
    *(uint64_t *)(frame + 0x8e4) = 0;  /* 0x100e7a3d0 */
    goto *(0x8008a96500e7a3e4);  /* unresolved indirect jump */  /* 0x100e7a3e0 */
L_100e7a3e4:;
    /* 0x100e7a418: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0x8d4) = ((0x956767ecd5b0000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0xec280000 == 0xec5c0000 ? 1 : 0);  /* 0x100e7a43c */
    uint64_t v1_a444 = dispatch_table_101e1b7d8[((0x956767ecd5b0000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0xec280000 == 0xec5c0000 ? 1 : 0)];  /* 0x100e7a444 */
    goto *(v1_a444);  /* unresolved indirect jump */  /* 0x100e7a44c */
    uint64_t v1_a450 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x88)) + *(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x48)) subs (*(uint64_t *)(0x1c40f8000 + 0x70));  /* 0x100e7a450 */
    *(uint64_t *)(frame + 0x8c4) = ((0x956767ecd5b0000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0xec280000 < 0xec5c0000 ? 1 : 0);  /* 0x100e7a458 */
    if (((0x956767ecd5b0000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0xec280000 < 0xec5c0000 ) goto L_100e7a574;  /* 0x100e7a468 */
    goto L_100e7a46c;  /* 0x100e7a468 */
    *(uint64_t *)(frame + 0x8b4) = 0x0;  /* 0x100e7a4ac */
    goto L_100e7a4c4;  /* dispatch[0] */  /* 0x100e7a4bc */
    goto L_100e7a3e4;  /* 0x100e7a4c0 */
L_100e7a4c4:;
    /* 0x100e7a4f4: umull x17, w17, w2 */
    uint64_t v2_a518 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x88)) + *(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x48)) - 0xc16d3f000fe40000;  /* 0x100e7a518 */
    uint64_t v5_a534 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7a534 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18) = v5_a534;  /* 0x100e7a538 */
    uint64_t v4_a53c = ((v8_a168 + 0x17030000) >> 0xc2000000 != 0x8670000 ? 1 : 0) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18));  /* 0x100e7a53c */
    *(uint64_t *)(v4_a53c) = (v2_a518 - (*(uint64_t *)(0x1c40f8000 + 0x70))) + 0xc16d3f000fe40000;  /* 0x100e7a540 */
    *(uint64_t *)(v4_a53c + 0x8) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x88)) + *(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x50);  /* 0x100e7a540 */
    *(uint64_t *)(frame + 0x8a4) = ((0x38fe8e40abb9b700 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0xfb3f0000 > 0xe5d0000 ? 1 : 0);  /* 0x100e7a544 */
    if (((0x38fe8e40abb9b700 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0xfb3f0000 > 0xe5d0000 ) goto L_100e7a574;  /* 0x100e7a554 */
    goto L_100e7a558;  /* 0x100e7a554 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7a564 */
    uint64_t v2_a568 = ((v8_a168 + 0x17030000) >> 0xc2000000 != 0x8670000 ? 1 : 0) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18));  /* 0x100e7a568 */
    *(uint64_t *)(v2_a568) = v1_a450;  /* 0x100e7a56c */
    *(uint64_t *)(v2_a568 + 0x8) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x88)) + *(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x50);  /* 0x100e7a56c */
    goto L_100e7a4c4;  /* 0x100e7a570 */
L_100e7a574:;
    *(uint64_t *)(frame + 0x884) = ((0x7f122fb3 / 0x941d5034) * 0x7420000 ^ 0xcd480000 | 0x9d940000 > 0x83430000 ? 1 : 0);  /* 0x100e7a5b4 */
    if (((0x7f122fb3 / 0x941d5034) * 0x7420000 ^ 0xcd480000 | 0x9d940000 > 0x83430000 ) goto L_100e7a5c8;  /* 0x100e7a5c4 */
    goto L_100e7a5e4;  /* 0x100e7a5c4 */
    *(uint64_t *)(frame + 0x874) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7a5d0 */
    goto *(0x8008a96500e7a600);  /* unresolved indirect jump */  /* 0x100e7a5e0 */
    *(uint64_t *)(frame + 0x874) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7a5ec */
    goto *(0x8008a96500e7a600);  /* unresolved indirect jump */  /* 0x100e7a5fc */
    uint64_t v14_a604 = ((*(uint32_t *)(0x1c40f8000 + 0xa0)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7a604 */
    *(uint64_t *)(frame + 0x864) = v14_a604;  /* 0x100e7a608 */
    goto *(dispatch_101e1b838[v14_a604]);  /* table 101e1b838, 64 entries; first: 0x100e7a3b0, 0x100e7a620, 0x100e7a668, 0x100e7a668, 0x100e7a668, 0x100e7a69c ... */  /* 0x100e7a61c */
    *(uint64_t *)(frame + 0x854) = 0x0;  /* 0x100e7a64c */
    /* 0x100e7a670: eon w14, w14, w15 */
    *(uint64_t *)(frame + 0x844) = ((0x60720000 & ~ (0x31d1924a | ~ 0xae320000)) - 0x8c810000 < 0xb0ca0000 ? 1 : 0);  /* 0x100e7a688 */
    if (((0x60720000 & ~ (0x31d1924a | ~ 0xae320000)) - 0x8c810000 < 0xb0ca0000 ) goto L_100e7a69c;  /* 0x100e7a698 */
    goto L_100e7a668;  /* 0x100e7a698 */
    uint64_t t_a6a0 = sub_100e4d8d0(x21, v1_a450, v2_a568, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), v4_a53c, v5_a534);  /* 0x100e7a6a0 */
    *(uint64_t *)(frame + 0x834) = 0x1;  /* 0x100e7a724 */
    *(uint64_t *)(frame + 0x824) = 0x1;  /* 0x100e7a73c */
    goto L_100e7a734;  /* dispatch[1] */  /* 0x100e7a74c */
    *(uint64_t *)(frame + 0x814) = t_a6a0;  /* 0x100e7a750 */
    goto *(dispatch_101e1b888[t_a6a0]);  /* table 101e1b888, 64 entries; first: 0x100e7a764, 0x100e7af10, 0x100e7d438, 0x100e7d434, 0x100e7af10, 0x100e7d434 ... */  /* 0x100e7a760 */
    *(uint64_t *)(frame + 0x804) = ((0x5a0a0000 & ~ 0x24040000) | (0x24040000 & ~ 0x5a0a0000) ^ 0x90000 | 0xadd20000 == 0x90ee0000 ? 1 : 0);  /* 0x100e7a7c8 */
    uint64_t v9_a7d0 = dispatch_table_101e1b898[((0x5a0a0000 & ~ 0x24040000) | (0x24040000 & ~ 0x5a0a0000) ^ 0x90000 | 0xadd20000 == 0x90ee0000 ? 1 : 0)];  /* 0x100e7a7d0 */
    goto *(v9_a7d0);  /* unresolved indirect jump */  /* 0x100e7a7d8 */
L_100e7a7e0:;
    *(uint64_t *)(frame + 0xb0) = v1_a450;  /* 0x100e7a7e4 */
    uint64_t v8_a840 = ((0x97a02e6c / 0x157a561) & 0x24030000 | 0x56670000 madd (0x97a02e6c / 0x157a561) & 0x24030000 & 0x56670000 > 0x563b0000 ? 1 : 0);  /* 0x100e7a840 */
    *(uint64_t *)(frame + 0x7b4) = v8_a840;  /* 0x100e7a844 */
    goto *(dispatch_101e1b8b8[v8_a840]);  /* table 101e1b8b8, 64 entries; first: 0x100e7d284, 0x100e7d290, 0x100e7d284, 0x100e7d2f8, 0x100e7a900, 0x100e7a900 ... */  /* 0x100e7a854 */
L_100e7a858:;
    *(uint64_t *)(frame + 0xb0) = v1_a450;  /* 0x100e7a85c */
    goto L_100e7a874;  /* 0x100e7a860 */
L_100e7a864:;
    *(uint64_t *)(frame + 0xb0) = v1_a450;  /* 0x100e7a864 */
    _objc_release(((v8_a168 + 0x17030000) >> 0xc2000000 != 0x8670000 ? 1 : 0));  /* 0x100e7a870 */
L_100e7a874:;
    *(uint64_t *)(frame + 0x784) = 0x0;  /* 0x100e7a8dc */
    /* 0x100e7a918: umull x14, w14, w11 */
    uint64_t v15_a92c = (0xdefafdf7 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) * 0x7fe50000 & ~ 0xbe490000 * (0xbe490000 & ~ (0xdefafdf7 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) * 0x7fe50000);  /* 0x100e7a92c */
    uint64_t v14_a938 = (0xdefafdf7 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) * 0x7fe50000 | 0xbe490000 madd (0xdefafdf7 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) * 0x7fe50000 & 0xbe490000;  /* 0x100e7a938 */
    *(uint64_t *)(frame + 0x774) = (v14_a938 > 0xeb20000 ? 1 : 0);  /* 0x100e7a944 */
    if ((v14_a938 > 0xeb20000 ) goto L_100e7a900;  /* 0x100e7a954 */
    goto L_100e7a958;  /* 0x100e7a954 */
L_100e7a958:;
    *(uint64_t *)(frame + 0x6e4) = ((0x12ad4cb33 | ~ 0x93090000) > 0x23210000 ? 1 : 0);  /* 0x100e7a9c0 */
    if (((0x12ad4cb33 | ~ 0x93090000) > 0x23210000 ) goto L_100e7d5fc;  /* 0x100e7a9d0 */
    goto L_100e7d5f4;  /* 0x100e7a9d0 */
    *(uint64_t *)(0x101e1b948) = 0;  /* 0x100e7a9d4 */
    *(uint64_t *)(t_a6a0) = 0;  /* 0x100e7a9d8 */
    *(uint64_t *)(0x101e1b948) = 0;  /* 0x100e7a9dc */
    *(uint64_t *)(t_a6a0) = 0;  /* 0x100e7a9e0 */
    *(uint64_t *)(frame + 0xea4) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7a9e8 */
    goto *(0x8008a96500e7a9fc);  /* unresolved indirect jump */  /* 0x100e7a9f8 */
    uint64_t t_aa00 = sub_100e7f4f8(0, v1_a450, v2_a568, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), v4_a53c, v5_a534);  /* 0x100e7aa00 */
    *(uint64_t *)(frame + 0x54) = t_aa00;  /* 0x100e7aa04 */
    uint64_t v10_aa48 = 0x41630000 | ~ (0xfd0a6743 & ~ 0x72f0dba3) + (0x40200000 | ~ (0xfd0a6743 & ~ 0x72f0dba3)) + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7aa48 */
    uint64_t v9_aa4c = (0xfd0a6743 & ~ 0x72f0dba3) + (0x40200000 | ~ (0xfd0a6743 & ~ 0x72f0dba3)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + v10_aa48;  /* 0x100e7aa4c */
    uint64_t v11_aa68 = (v9_aa4c + (*(uint32_t *)(0x1c40f8000 + 0xa0))) | ~ 0x8fd70000 * (v9_aa4c + (*(uint32_t *)(0x1c40f8000 + 0xa0))) & ~ 0x8fd70000;  /* 0x100e7aa68 */
    uint64_t v9_aa74 = (v9_aa4c + (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0x8fd70000 madd (v9_aa4c + (*(uint32_t *)(0x1c40f8000 + 0xa0))) & 0x8fd70000;  /* 0x100e7aa74 */
    *(uint64_t *)(frame + 0xe94) = (v9_aa74 < 0xa6a90000 ? 1 : 0);  /* 0x100e7aa88 */
    if ((v9_aa74 < 0xa6a90000 ) goto L_100e7aa9c;  /* 0x100e7aa98 */
    goto L_100e7aa9c;  /* 0x100e7aa98 */
    *(uint64_t *)(frame + 0xe84) = ((0x9e9f0000 & ~ 0x40c30000) | (0x40c30000 & ~ 0x9e9f0000) > 0x77910000 ? 1 : 0);  /* 0x100e7aae4 */
    if (((0x9e9f0000 & ~ 0x40c30000) | (0x40c30000 & ~ 0x9e9f0000) > 0x77910000 ) goto L_100e7aaf8;  /* 0x100e7aaf4 */
    goto L_100e7aa9c;  /* 0x100e7aaf4 */
    *(uint64_t *)(frame + 0xe74) = t_aa00;  /* 0x100e7aaf8 */
    goto *(dispatch_101e1b318[t_aa00]);  /* table 101e1b318, 64 entries; first: 0x100e7ab0c, 0x100e7ab18, 0x100e7ab9c, 0x100e7ab9c, 0x100e7abfc, 0x100e7ab9c ... */  /* 0x100e7ab08 */
    goto L_100e7ac14;  /* 0x100e7ab14 */
L_100e7ab18:;
    *(uint64_t *)(frame + 0xe64) = ((0x4000000 & ~ 0x587f0000) - (0x587f0000 & ~ 0x4000000) & 0x5a080000 == 0xa62b0000 ? 1 : 0);  /* 0x100e7ab88 */
    uint64_t v15_abdc = (0x31e40000 & ~ 0x55212fcd63150000) | (0x55212fcd63150000 & ~ 0x31e40000) ^ (0x31e40000 & ~ 0xd05f0000) | (0xd05f0000 & ~ 0x31e40000);  /* 0x100e7abdc */
    *(uint64_t *)(frame + 0xe54) = (v15_abdc > 0xc4170000 ? 1 : 0);  /* 0x100e7abe8 */
    if ((v15_abdc > 0xc4170000 ) goto L_100e7ab9c;  /* 0x100e7abf8 */
    goto L_100e7abfc;  /* 0x100e7abf8 */
    uint64_t t_ac04 = sub_100e80444(*(uint64_t *)(0x1019332a0 + 0x184c0a42), t_a6a0, v2_a568, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), v4_a53c, v5_a534);  /* 0x100e7ac04 */
L_100e7ac14:;
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x100e7ac1c */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100e7ac1c */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x100e7ac20 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100e7ac20 */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x100e7ac28 */
    *(uint64_t *)(frame + 0x14) = 0x9f060000;  /* 0x100e7ac88 */
    *(uint64_t *)(frame + 0xc) = 0xbe6d0000;  /* 0x100e7ac9c */
    *(uint64_t *)(frame + 0x24) = 0x38270000;  /* 0x100e7acac */
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)(t_a6a0);  /* 0x100e7acbc */
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(*(uint64_t *)(0x1019332a0 + 0x184c0a42));  /* 0x100e7acbc */
    /* 0x100e7acc4: ccmp x16, #0, #4, ne */
    *(uint64_t *)(frame + 0x2c) = 0x16b5e0000;  /* 0x100e7accc */
    *(uint64_t *)(frame + 0x28) = 0x17a750000;  /* 0x100e7acd4 */
    *(uint64_t *)(frame + 0x10) = 0x114cb0000;  /* 0x100e7acdc */
    *(uint64_t *)(frame + 0x8) = ((*(uint64_t *)(*(uint64_t *)(0x1019332a0 + 0x184c0a42))) != (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7acfc */
    goto L_100e78610;  /* 0x100e7ad00 */
L_100e7ad04:;
    goto L_100e7a858;  /* 0x100e7ad04 */
L_100e7ad08:;
    *(uint64_t *)(frame + 0x10b4) = (0xff330000 == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7ad10 */
    if ((0xff330000 == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ) goto L_100e7ae04;  /* 0x100e7ad20 */
    goto L_100e7ad24;  /* 0x100e7ad20 */
    *(uint64_t *)(frame + 0x10a4) = 0;  /* 0x100e7ad3c */
    uint64_t v15_ad80 = (0x92bc0000 | ~ (0x77feb325 & ~ 0xeb2a5172) ^ 0x99f30000 - 0x91550000 - 0x1bd60000 + 0x91550000) & ~ (0x92bc0000 & ~ (0x77feb325 & ~ 0xeb2a5172) ^ 0x99f30000 - 0x91550000 - 0x1bd60000 + 0x91550000);  /* 0x100e7ad80 */
    *(uint64_t *)(frame + 0x1094) = (v15_ad80 >= 0xd2e00000 ? 1 : 0);  /* 0x100e7ad8c */
    if ((v15_ad80 >= 0xd2e00000 ) goto L_100e7ad58;  /* 0x100e7ad9c */
    goto L_100e7ada0;  /* 0x100e7ad9c */
    id r_ada8 = objc_msgSend(a0, 0x941d0000);  /* 0x100e7ada8 */
    *(uint64_t *)(frame + 0x1084) = ((0x812d154e / 0xea9bef00) | 0x67ff0000 + 0x78f30000 > 0x35d80000 ? 1 : 0);  /* 0x100e7adf0 */
    if (((0x812d154e / 0xea9bef00) | 0x67ff0000 + 0x78f30000 > 0x35d80000 ) goto L_100e7c130;  /* 0x100e7ae00 */
    goto L_100e7c130;  /* 0x100e7ae00 */
    *(uint64_t *)(frame + 0x5c4) = ((0x33f70000 | ~ (0x182151b35 | ~ 0x86d10000)) < 0xb8a70000 ? 1 : 0);  /* 0x100e7ae68 */
    if (((0x33f70000 | ~ (0x182151b35 | ~ 0x86d10000)) < 0xb8a70000 ) goto L_100e7ae98;  /* 0x100e7ae78 */
    goto L_100e7ae7c;  /* 0x100e7ae78 */
    _objc_release(x23);  /* 0x100e7ae80 */
    _objc_release(a0);  /* 0x100e7ae88 */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0x941d0000, 0x6d590000);  /* 0x100e7ae94 */
    _objc_release(x23);  /* 0x100e7aee4 */
    _objc_release(a0);  /* 0x100e7aeec */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0x941d0000, 0x6d590000);  /* 0x100e7aef8 */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x100e7aefc */
    goto L_100e7ae98;  /* dispatch[0] */  /* 0x100e7af0c */
    uint64_t t_af14 = sub_100e7d664(x21, 0x941d0000, 0x6d590000, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), v4_a53c, v5_a534);  /* 0x100e7af14 */
    __Block_object_dispose(*(uint64_t *)(frame + 0x18), *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7af24 */
    goto L_100e7b820;  /* 0x100e7af28 */
L_100e7af2c:;
    _CFAbsoluteTimeGetCurrent(0, *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7af2c */
    /* 0x100e7af34: fmov d1, x8 */
    /* 0x100e7af38: fadd d8, d0, d1 */
L_100e7af3c:;
    *(uint64_t *)(frame + 0x524) = 0x1;  /* 0x100e7af94 */
    goto L_100e7d3b0;  /* dispatch[1] */  /* 0x100e7afac */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e7afec;  /* 0x100e7afc4 */
L_100e7afc8:;
    return 0;  /* 0x100e7afe8 */
L_100e7afec:;
    ___stack_chk_fail(0, *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7afec */
    *(uint64_t *)(frame + 0xfb4) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e7aff0 */
    goto *(dispatch_101e1b1f8[*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))]);  /* table 101e1b1f8, 64 entries; first: 0x100e7b004, 0x100e7bf64, 0x100e7b080, 0x100e7b088, 0x100e7b088, 0x100e7b0ec ... */  /* 0x100e7b000 */
    /* 0x100e7b054: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf94) = ((0xb1b93e04 & ~ 0xd8b4d508) | 0x31070000 + 0xaa9c0000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) != 0xccdb0000 ? 1 : 0);  /* 0x100e7b06c */
    uint64_t v8_b074 = dispatch_table_101e1b208[((0xb1b93e04 & ~ 0xd8b4d508) | 0x31070000 + 0xaa9c0000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) != 0xccdb0000 ? 1 : 0)];  /* 0x100e7b074 */
    goto *(v8_b074);  /* unresolved indirect jump */  /* 0x100e7b07c */
    _objc_retainAutorelease(0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7b084 */
    _objc_retainAutorelease(0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7b0d4 */
    *(uint64_t *)(frame + 0xf84) = 0x0;  /* 0x100e7b0d8 */
    goto L_100e7b088;  /* dispatch[0] */  /* 0x100e7b0e8 */
    [0x102082000 UTF8String:0x6d590000];  /* 0x100e7b0f8 */
    *(uint64_t *)(frame + 0xf74) = ((0x9a830000 & ~ 0xc49f3552e7760000) | (0xc49f3552e7760000 & ~ 0x9a830000) & 0x3b5e0000 != 0xddc20000 ? 1 : 0);  /* 0x100e7b16c */
    /* 0x100e7b1a0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xf64) = ((0xffffffff7ffd3ba6 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x75110000 < 0xd990000 ? 1 : 0);  /* 0x100e7b1b4 */
    if (((0xffffffff7ffd3ba6 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x75110000 < 0xd990000 ) goto L_100e7b190;  /* 0x100e7b1c4 */
    goto L_100e7b1c8;  /* 0x100e7b1c4 */
    uint64_t t_b1c8 = sub_101711bfc(0, @selector(UTF8String), 0x6d590000, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), v4_a53c, v5_a534);  /* 0x100e7b1c8 */
    uint64_t v14_b258 = ((0xe97b0000 | ~ (0xd9e03ad6 | ~ 0xb13065ae)) madd (0xe97b0000 & ~ (0xd9e03ad6 | ~ 0xb13065ae)) madd 0x2b10000 > 0xf9570000 ? 1 : 0);  /* 0x100e7b258 */
    *(uint64_t *)(frame + 0xf54) = v14_b258;  /* 0x100e7b25c */
    goto *(dispatch_101e1b248[v14_b258]);  /* table 101e1b248, 64 entries; first: 0x100e7bd34, 0x100e7bd34, 0x100e7bd34, 0x100e7bd90, 0x100e7bdac, 0x100e7b620 ... */  /* 0x100e7b26c */
    /* 0x100e7b298: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xeb4) = ((0x422ed122 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x24c00000 > 0xd0190000 ? 1 : 0);  /* 0x100e7b2bc */
    if (((0x422ed122 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x24c00000 > 0xd0190000 ) goto L_100e7a9d4;  /* 0x100e7b2d0 */
    goto L_100e7b2d4;  /* 0x100e7b2d0 */
    *(uint64_t *)(*(uint64_t *)(0x1019332a0 + 0x184c0a42)) = 0;  /* 0x100e7b2d4 */
    *(uint64_t *)(0x8710000) = 0;  /* 0x100e7b2d8 */
    *(uint64_t *)(frame + 0xea4) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7b2e0 */
    goto *(0x8008a96500e7a9fc);  /* unresolved indirect jump */  /* 0x100e7b2f0 */
    _objc_release(0x102082000);  /* 0x100e7b2f8 */
    /* 0x100e7b330: umull x8, w8, w9 */
    _objc_release(0x102082000);  /* 0x100e7b34c */
    *(uint64_t *)(frame + 0x5f4) = ((0x20c55ae46 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) == 0x3b1e0000 ? 1 : 0);  /* 0x100e7b350 */
    if (((0x20c55ae46 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) == 0x3b1e0000 ) goto L_100e7b2fc;  /* 0x100e7b360 */
    goto L_100e7b364;  /* 0x100e7b360 */
    goto L_100e7d1e4;  /* 0x100e7b364 */
L_100e7b368:;
    *(uint64_t *)(frame + 0x694) = (v1_a450 == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7b37c */
    if ((v1_a450 == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ) goto L_100e7b394;  /* 0x100e7b390 */
    goto L_100e7b82c;  /* 0x100e7b390 */
    *(uint64_t *)(frame + 0x684) = 0x1;  /* 0x100e7b404 */
    goto L_100e7b41c;  /* dispatch[1] */  /* 0x100e7b414 */
    _objc_end_catch(0, @selector(UTF8String), 0x6d590000);  /* 0x100e7b418 */
    _objc_end_catch(0, @selector(UTF8String), 0x6d590000);  /* 0x100e7b458 */
    *(uint64_t *)(frame + 0x674) = 0x1;  /* 0x100e7b464 */
    goto L_100e7b82c;  /* dispatch[1] */  /* 0x100e7b474 */
    *(uint64_t *)(frame + 0xb0) = @selector(UTF8String);  /* 0x100e7b47c */
    goto L_100e7d494;  /* 0x100e7b480 */
L_100e7b484:;
    _objc_exception_rethrow(0, @selector(UTF8String), 0x6d590000);  /* 0x100e7b484 */
    __builtin_trap();  /* brk ##1 */  /* 0x100e7b488 */
L_100e7b48c:;
    goto L_100e7baa0;  /* 0x100e7b494 */
L_100e7b498:;
    _objc_release(0x102082000);  /* 0x100e7b49c */
    _objc_release(0x13730000);  /* 0x100e7b4a4 */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, @selector(UTF8String), 0x6d590000);  /* 0x100e7b4b0 */
    uint64_t v9_b4d4 = (0xfb3c7fb0 / 0xa23f295e) | ~ (*(uint32_t *)(0x1c40f8000 + 0xa0)) * (0xfb3c7fb0 / 0xa23f295e) & ~ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7b4d4 */
    uint64_t v8_b4e0 = (0xfb3c7fb0 / 0xa23f295e) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) madd (0xfb3c7fb0 / 0xa23f295e) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7b4e0 */
    _objc_release(0x102082000);  /* 0x100e7b514 */
    _objc_release(0x13730000);  /* 0x100e7b51c */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, @selector(UTF8String), 0x6d590000);  /* 0x100e7b528 */
    *(uint64_t *)(frame + 0x584) = ((v8_b4e0 + 0x1019231e6) | 0 madd (v8_b4e0 + 0x1019231e6) & 0 > 0x1c260000 ? 1 : 0);  /* 0x100e7b52c */
    if (((v8_b4e0 + 0x1019231e6) | 0 madd (v8_b4e0 + 0x1019231e6) & 0 > 0x1c260000 ) goto L_100e7b540;  /* 0x100e7b53c */
    goto L_100e7b4b4;  /* 0x100e7b53c */
    *(uint64_t *)(frame + 0x564) = 0;  /* 0x100e7b558 */
    goto *(0x8008a96500e7b598);  /* unresolved indirect jump */  /* 0x100e7b574 */
    _memcpy(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dff000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7b588 */
    *(uint8_t *)(0x102082000 + 0x239) = 0;  /* 0x100e7b58c */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e7b590 */
    *(uint8_t *)(0x102082000 + 0x25a) = 0;  /* 0x100e7b594 */
    uint64_t v9_b5bc = (0x3b05841a & ~ 0x6ca311f0) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - 0x57a695ea & 0x38ae0000 << (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7b5bc */
    uint64_t v9_b5d0 = (v9_b5bc - (0x3b05841a & ~ 0x6ca311f0) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - 0x57a695ea + 0x38ae0000) - 0x209b0000 & 0x52410000;  /* 0x100e7b5d0 */
    uint64_t v8_b5d4 = (v9_b5bc - (0x3b05841a & ~ 0x6ca311f0) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - 0x57a695ea + 0x38ae0000) - 0x209b0000 - 0x52410000;  /* 0x100e7b5d4 */
    _memcpy(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dff000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7b5fc */
    *(uint8_t *)(0x102082000 + 0x239) = 0;  /* 0x100e7b600 */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e7b604 */
    *(uint8_t *)(0x102082000 + 0x25a) = 0;  /* 0x100e7b608 */
    *(uint64_t *)(frame + 0x554) = ((v8_b5d4 - v9_b5d0) == 0x154f0000 ? 1 : 0);  /* 0x100e7b60c */
    if (((v8_b5d4 - v9_b5d0) == 0x154f0000 ) goto L_100e7b598;  /* 0x100e7b61c */
    goto L_100e7af2c;  /* 0x100e7b61c */
    uint64_t v8_b634 = ((*(uint64_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x1020f8000) + 0x40)) == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7b634 */
    *(uint64_t *)(frame + 0xf24) = v8_b634;  /* 0x100e7b638 */
    goto *(dispatch_101e1b278[v8_b634]);  /* table 101e1b278, 64 entries; first: 0x100e7b64c, 0x100e7b730, 0x100e7b6ec, 0x100e7b6ec, 0x100e7b6ec, 0x100e7b730 ... */  /* 0x100e7b648 */
    id r_b65c = [0x4008000000000214 stringWithUTF8String:*(uint64_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x1020f8000) + 0x40)];  /* 0x100e7b65c */
    uint64_t t_b664 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b65c);  /* 0x100e7b664 */
    /* 0x100e7b6b8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xf14) = ((0x823e0000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) != 0xe4380000 ? 1 : 0);  /* 0x100e7b6d0 */
    *(uint64_t *)(frame + 0xf04) = ((0x298fd21f & ~ 0xe92e746f) | ~ 0xd5680000 + 0x5e240000 - 0xf7ed0000 - 0x5e240000 * 0xa1910000 < 0xef080000 ? 1 : 0);  /* 0x100e7b71c */
    uint64_t v15_b724 = dispatch_table_101e1b298[((0x298fd21f & ~ 0xe92e746f) | ~ 0xd5680000 + 0x5e240000 - 0xf7ed0000 - 0x5e240000 * 0xa1910000 < 0xef080000 ? 1 : 0)];  /* 0x100e7b724 */
    goto *(v15_b724);  /* unresolved indirect jump */  /* 0x100e7b72c */
    [t_b664 isEqualToString:0x52410000];  /* 0x100e7b740 */
    *(uint64_t *)(frame + 0xee4) = ((0x930f0000 & ~ 0x6a480000 - 0x18c560000) != 0x14f80000 ? 1 : 0);  /* 0x100e7b7a0 */
    /* 0x100e7b7e4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xed4) = ((0x49ac0000 & ~ 0x7ac873c3 - 0x49ac0000 + 0x1243b73c3) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) > 0x26d10000 ? 1 : 0);  /* 0x100e7b7f4 */
    uint64_t v14_b7fc = dispatch_table_101e1b2b8[((0x49ac0000 & ~ 0x7ac873c3 - 0x49ac0000 + 0x1243b73c3) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) > 0x26d10000 ? 1 : 0)];  /* 0x100e7b7fc */
    goto *(v14_b7fc);  /* unresolved indirect jump */  /* 0x100e7b804 */
    *(uint64_t *)(frame + 0xec4) = 0;  /* 0x100e7b808 */
    goto *(dispatch_101e1b2c8[0]);  /* table 101e1b2c8, 64 entries; first: 0x100e7b81c, 0x100e7b270, 0x100e7b2d4, 0x100e7a9d4, 0x100e7a9d4, 0x100e7a9fc ... */  /* 0x100e7b818 */
L_100e7b820:;
    _objc_release(t_b664);  /* 0x100e7b824 */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x100e7b88c */
    /* 0x100e7b8bc: umull x14, w14, w11 */
    uint64_t v15_b8cc = (0xa375696b / 0xbddc1bbb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ 0x52590000 * (0x52590000 & ~ (0xa375696b / 0xbddc1bbb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)));  /* 0x100e7b8cc */
    uint64_t v14_b8d8 = (0xa375696b / 0xbddc1bbb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) | 0x52590000 madd (0xa375696b / 0xbddc1bbb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) & 0x52590000;  /* 0x100e7b8d8 */
    *(uint64_t *)(frame + 0x734) = ((v14_b8d8 * 0x4f900000) == 0x1aa20000 ? 1 : 0);  /* 0x100e7b8e8 */
    if (((v14_b8d8 * 0x4f900000) == 0x1aa20000 ) goto L_100e7b8b0;  /* 0x100e7b8f8 */
    goto L_100e7b8fc;  /* 0x100e7b8f8 */
    uint64_t t_b8fc = sub_1017129b0(0, @selector(isEqualToString:), 0x52410000, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), v4_a53c, v5_a534);  /* 0x100e7b8fc */
    uint64_t v9_b954 = (0x66916dc5 | ~ 0x89b959df + 0xab0859df) | 0xdcae0000 madd (0x66916dc5 | ~ 0x89b959df + 0xab0859df) & 0xdcae0000 + 0x4a420000;  /* 0x100e7b954 */
    *(uint64_t *)(frame + 0x724) = (v9_b954 > 0xa67b0000 ? 1 : 0);  /* 0x100e7b968 */
    *(uint64_t *)(frame + 0x714) = ((0x40118482 & ~ 0x445d0000 - 0x445e0904) madd 0x8e480000 > 0x96070000 ? 1 : 0);  /* 0x100e7b9b4 */
    if (((0x40118482 & ~ 0x445d0000 - 0x445e0904) madd 0x8e480000 > 0x96070000 ) goto L_100e7b9c8;  /* 0x100e7b9c4 */
    goto L_100e7b98c;  /* 0x100e7b9c4 */
    *(uint64_t *)(frame + 0x704) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7b9c8 */
    goto *(dispatch_101e1b938[*(uint32_t *)(0x1c40f8000 + 0xa0)]);  /* table 101e1b938, 64 entries; first: 0x100e7b9dc, 0x100e7b484, 0x100e7d5f4, 0x100e7d5fc, 0x100e7d494, 0x100e7d5f4 ... */  /* 0x100e7b9d8 */
    uint64_t v8_ba30 = (0x82350000 & ~ (0xf755e2 / 0xf2ff8130)) | (0xf755e2 / 0xf2ff8130) & ~ 0x82350000 ^ 0x11d40000 | ~ (0xf755e2 / 0xf2ff8130) | ~ 0x93e10000;  /* 0x100e7ba30 */
    /* 0x100e7ba3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x644) = ((v8_ba30 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0x41ac0000 < 0x86970000 ? 1 : 0);  /* 0x100e7ba60 */
    if (((v8_ba30 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0x41ac0000 < 0x86970000 ) goto L_100e7bb98;  /* 0x100e7ba70 */
    goto L_100e7bb50;  /* 0x100e7ba70 */
    *(uint64_t *)(frame + 0xb0) = @selector(isEqualToString:);  /* 0x100e7ba7c */
    goto L_100e7a958;  /* 0x100e7ba80 */
L_100e7ba84:;
    *(uint64_t *)(frame + 0x654) = 0x22610000;  /* 0x100e7ba8c */
    goto *(dispatch_101e1b9b8[0x22610000]);  /* table 101e1b9b8, 64 entries; first: 0x100e7baa4, 0x100e7baa0, 0x100e7bb50, 0x100e7bb98, 0x100e7bc4c, 0x100e7bb50 ... */  /* 0x100e7ba9c */
L_100e7baa0:;
    _objc_end_catch(t_b8fc, @selector(isEqualToString:), 0x52410000);  /* 0x100e7baa0 */
    goto L_100e7be8c;  /* 0x100e7baa4 */
L_100e7baa8:;
    uint64_t t_baa8 = sub_1001850e0(0, @selector(isEqualToString:), 0x52410000, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), v4_a53c, v5_a534);  /* 0x100e7baa8 */
    id r_bab4 = objc_msgSend(0x38ae0000, 0x22610000);  /* 0x100e7bab4 */
    *(uint64_t *)(frame + 0xd4) = ((0xc35e0000 | ~ (0x1267cd9dffffb378 | ~ 0xc35e0000)) + 0xb0230000 > 0x83a20000 ? 1 : 0);  /* 0x100e7bb38 */
    if (((0xc35e0000 | ~ (0x1267cd9dffffb378 | ~ 0xc35e0000)) + 0xb0230000 > 0x83a20000 ) goto L_100e7d580;  /* 0x100e7bb48 */
    goto L_100e7d580;  /* 0x100e7bb48 */
    goto L_100e7be84;  /* 0x100e7bb4c */
L_100e7bb50:;
    _objc_release(0x38ae0000);  /* 0x100e7bb54 */
    _objc_release(0x52410000);  /* 0x100e7bb5c */
    uint64_t t_bb68 = (uint64_t)_pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0x22610000, 0x52410000);  /* 0x100e7bb68 */
    _memcpy(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dff000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bb7c */
    *(uint8_t *)(0x102082000 + 0x239) = t_b8fc;  /* 0x100e7bb84 */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e7bb8c */
    *(uint8_t *)(0x102082000 + 0x25a) = 0;  /* 0x100e7bb94 */
    /* 0x100e7bbc0: umull x8, w8, w9 */
    uint64_t v9_bbc8 = (0x12501b48 | ~ 0xeb3caffb) & ~ (0x12501b48 & ~ 0xeb3caffb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) & @selector(isEqualToString:);  /* 0x100e7bbc8 */
    uint64_t v8_bbcc = (0x12501b48 | ~ 0xeb3caffb) & ~ (0x12501b48 & ~ 0xeb3caffb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) ^ @selector(isEqualToString:);  /* 0x100e7bbcc */
    _objc_release(0x38ae0000);  /* 0x100e7bbf4 */
    _objc_release(0x52410000);  /* 0x100e7bbfc */
    uint64_t t_bc08 = (uint64_t)_pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bc08 */
    _memcpy(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dff000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bc1c */
    *(uint8_t *)(0x102082000 + 0x239) = t_b8fc;  /* 0x100e7bc24 */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e7bc2c */
    *(uint8_t *)(0x102082000 + 0x25a) = 0;  /* 0x100e7bc34 */
    *(uint64_t *)(frame + 0x634) = ((v8_bbcc + v9_bbc8) + 0x22610000 - (0x22610000 & (v8_bbcc + v9_bbc8)) == 0x18210000 ? 1 : 0);  /* 0x100e7bc38 */
    if (((v8_bbcc + v9_bbc8) + 0x22610000 - (0x22610000 & (v8_bbcc + v9_bbc8)) == 0x18210000 ) goto L_100e7bb50;  /* 0x100e7bc48 */
    goto L_100e7bc4c;  /* 0x100e7bc48 */
    *(uint64_t *)(frame + 0x624) = t_b8fc;  /* 0x100e7bc4c */
    goto *(dispatch_101e1b9e8[t_b8fc]);  /* table 101e1b9e8, 64 entries; first: 0x100e7af2c, 0x100e7bc60, 0x100e7b2fc, 0x100e7b2f4, 0x100e7b364, 0x100e7b2fc ... */  /* 0x100e7bc5c */
    /* 0x100e7bc60: movi d8, #0000000000000000 */
    goto L_100e7af3c;  /* 0x100e7bc64 */
L_100e7bc68:;
    _access(0x22610000, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bc70 */
    uint64_t t_bcc8 = (uint64_t)_access(0x22610000, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bcc8 */
    /* 0x100e7bcd4: ccmp x8, #4, #8, eq */
    *(uint64_t *)(frame + 0xfc4) = ((0x814ea8c574920000 & t_b8fc) | ~ (0x814ea8c574920000 | ~ t_b8fc) == 0xe7c30000 ? 1 : 0);  /* 0x100e7bcdc */
    if (((0x814ea8c574920000 & t_b8fc) | ~ (0x814ea8c574920000 | ~ t_b8fc) == 0xe7c30000 ) goto L_100e7bc74;  /* 0x100e7bcec */
    goto L_100e7aff0;  /* 0x100e7bcec */
    uint64_t v14_bcf4 = *(uint32_t *)((dispatch_table_101e1b0f8[((0xc35e0000 | ~ (0x1267cd9dffffb378 | ~ 0xc35e0000)) + 0xb0230000 > 0x83a20000 ? 1 : 0)]) + 0x774);  /* 0x100e7bcf4 */
    uint64_t v13_bd04 = (*(uint32_t *)((0x12501b48 | ~ 0xeb3caffb) + 0x770)) & v14_bcf4 ^ (t_bcc8 < (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0) + (*(uint32_t *)((0x12501b48 | ~ 0xeb3caffb) + 0x770)) & v14_bcf4 & (t_bcc8 < (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7bd04 */
    uint64_t v13_bd08 = v13_bd04 - (dispatch_table_101e1b1e8[((0x814ea8c574920000 & t_b8fc) | ~ (0x814ea8c574920000 | ~ t_b8fc) == 0xe7c30000 ? 1 : 0)]);  /* 0x100e7bd08 */
    *(uint64_t *)(frame + 0xe4) = (v13_bd08 == 0xd9e30000 ? 1 : 0);  /* 0x100e7bd20 */
    if ((v13_bd08 == 0xd9e30000 ) goto L_100e7bcf0;  /* 0x100e7bd30 */
    goto L_100e7baac;  /* 0x100e7bd30 */
    uint64_t v14_bd54 = (0x12501b48 | ~ 0xeb3caffb - 0x1e79d4d64) - 0x101e1b0f8 - (dispatch_table_101e1b0f8[((0xc35e0000 | ~ (0x1267cd9dffffb378 | ~ 0xc35e0000)) + 0xb0230000 > 0x83a20000 ? 1 : 0)]);  /* 0x100e7bd54 */
    uint64_t v15_bd58 = (dispatch_table_101e1b0e8[(v13_bd08 == 0xd9e30000 ? 1 : 0)]) + (dispatch_table_101e1b0f8[((0xc35e0000 | ~ (0x1267cd9dffffb378 | ~ 0xc35e0000)) + 0xb0230000 > 0x83a20000 ? 1 : 0)]);  /* 0x100e7bd58 */
    uint64_t v14_bd64 = (v14_bd54 + (v15_bd58 + (t_bcc8 < (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0))) - (dispatch_table_101e1b1e8[((0x814ea8c574920000 & t_b8fc) | ~ (0x814ea8c574920000 | ~ t_b8fc) == 0xe7c30000 ? 1 : 0)]);  /* 0x100e7bd64 */
    *(uint64_t *)(frame + 0xf44) = ((v14_bd64 - (t_bcc8 < (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0)) < 0xdf750000 ? 1 : 0);  /* 0x100e7bd7c */
    if (((v14_bd64 - (t_bcc8 < (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0)) < 0xdf750000 ) goto L_100e7bd90;  /* 0x100e7bd8c */
    goto L_100e7bd34;  /* 0x100e7bd8c */
    *(uint64_t *)(frame + 0xf34) = (t_bcc8 == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7bd98 */
    if ((t_bcc8 == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ) goto L_100e7b620;  /* 0x100e7bda8 */
    goto L_100e7bdac;  /* 0x100e7bda8 */
    uint64_t t_bdac = sub_1017129b0(t_bcc8, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0), (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), v4_a53c, v5_a534);  /* 0x100e7bdac */
    goto L_100e7bf64;  /* 0x100e7bdb0 */
L_100e7bdb4:;
    uint64_t v8_be0c = (0x81620000 & ~ (0x397d0000 & ~ 0x122d12524) | (0x122d12524 & ~ 0x397d0000)) | (0x397d0000 & ~ 0x122d12524) | (0x122d12524 & ~ 0x397d0000) & 0x28980000;  /* 0x100e7be0c */
    *(uint64_t *)(frame + 0x504) = ((v8_be0c | 0x57250000) > 0xa89e0000 ? 1 : 0);  /* 0x100e7be2c */
    if (((v8_be0c | 0x57250000) > 0xa89e0000 ) goto L_100e7c1a8;  /* 0x100e7be3c */
    goto L_100e7c190;  /* 0x100e7be3c */
    uint64_t v14_be44 = *(uint32_t *)((dispatch_table_101e1b0f8[((0xc35e0000 | ~ (0x1267cd9dffffb378 | ~ 0xc35e0000)) + 0xb0230000 > 0x83a20000 ? 1 : 0)]) + 0x774);  /* 0x100e7be44 */
    uint64_t v14_be4c = (*(uint32_t *)(0x28980000 + 0x770)) & v14_be44 & (dispatch_table_101e1baa8[((v8_be0c | 0x57250000) > 0xa89e0000 ? 1 : 0)]);  /* 0x100e7be4c */
    uint64_t v13_be50 = (*(uint32_t *)(0x28980000 + 0x770)) & v14_be44 ^ (dispatch_table_101e1baa8[((v8_be0c | 0x57250000) > 0xa89e0000 ? 1 : 0)]);  /* 0x100e7be50 */
    *(uint64_t *)(frame + 0xe4) = ((v13_be50 + v14_be4c) - 0x101e1baa8 == 0xd9e30000 ? 1 : 0);  /* 0x100e7be70 */
    if (((v13_be50 + v14_be4c) - 0x101e1baa8 == 0xd9e30000 ) goto L_100e7bcf0;  /* 0x100e7be80 */
    goto L_100e7baac;  /* 0x100e7be80 */
L_100e7be84:;
L_100e7be8c:;
    *(uint64_t *)(frame + 0x604) = ((0x1dfbac84e & ~ 0xf460000) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - 0x1d0fcc84e < 0x8c4c0000 ? 1 : 0);  /* 0x100e7bef0 */
    uint64_t v8_bef8 = dispatch_table_101e1b9f8[((0x1dfbac84e & ~ 0xf460000) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - 0x1d0fcc84e < 0x8c4c0000 ? 1 : 0)];  /* 0x100e7bef8 */
    goto *(v8_bef8);  /* unresolved indirect jump */  /* 0x100e7bf00 */
    id r_bf14 = objc_msgSend(0x83130000, 0x22610000);  /* 0x100e7bf14 */
    uint64_t t_bf1c = (uint64_t)_stat(r_bf14, 0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bf1c */
    *(uint64_t *)(frame + 0x1014) = (t_bf1c == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7bf28 */
    if ((t_bf1c == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ) goto L_100e7bf3c;  /* 0x100e7bf38 */
    goto L_100e7bf64;  /* 0x100e7bf38 */
    *(uint64_t *)(frame + 0x1004) = ((0 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0))) & 0 == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7bf50 */
    if (((0 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0))) & 0 == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ) goto L_100e7bfe0;  /* 0x100e7bf60 */
    goto L_100e7bf64;  /* 0x100e7bf60 */
L_100e7bf64:;
    uint64_t v8_bfc8 = ((0x95104969 / 0xf0872c00) | 0x46410000 ^ 0x3d250000 + (0x95104969 / 0xf0872c00) | 0x46410000 & 0x3d250000 + 0x38890000 > 0xb3a00000 ? 1 : 0);  /* 0x100e7bfc8 */
    *(uint64_t *)(frame + 0x594) = v8_bfc8;  /* 0x100e7bfcc */
    goto *(dispatch_101e1ba48[v8_bfc8]);  /* table 101e1ba48, 64 entries; first: 0x100e7b498, 0x100e7b4b4, 0x100e7b4b4, 0x100e7b540, 0x100e7b598, 0x100e7b578 ... */  /* 0x100e7bfdc */
    /* 0x100e7c020: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xff4) = ((0xb0521e80 / 0xfe16a5cf) | 0xd8110000 + 0x9b450000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) != 0x90820000 ? 1 : 0);  /* 0x100e7c038 */
    uint64_t v8_c040 = dispatch_table_101e1b1b8[((0xb0521e80 / 0xfe16a5cf) | 0xd8110000 + 0x9b450000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) != 0x90820000 ? 1 : 0)];  /* 0x100e7c040 */
    goto *(v8_c040);  /* unresolved indirect jump */  /* 0x100e7c048 */
    _objc_retainAutorelease(0x83130000, 0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c050 */
    /* 0x100e7c070: umull x8, w8, w9 */
    uint64_t v8_c088 = (0x360f91c01f66b22b >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0x7f3f0000 & ~ (0xa0960000 ^ (0x360f91c01f66b22b >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0x7f3f0000);  /* 0x100e7c088 */
    _objc_retainAutorelease(0x83130000, 0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c0a0 */
    *(uint64_t *)(frame + 0xfe4) = (v8_c088 != 0xf850000 ? 1 : 0);  /* 0x100e7c0a4 */
    if ((v8_c088 != 0xf850000 ) goto L_100e7c0b8;  /* 0x100e7c0b4 */
    goto L_100e7c054;  /* 0x100e7c0b4 */
    id r_c0c0 = objc_msgSend(0x83130000, 0xd790000);  /* 0x100e7c0c0 */
    /* 0x100e7c0ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfd4) = ((0x1013d932d >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0xeb240000 & 0x105a0000 == 0xe28a0000 ? 1 : 0);  /* 0x100e7c11c */
    uint64_t v8_c124 = dispatch_table_101e1b1d8[((0x1013d932d >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0xeb240000 & 0x105a0000 == 0xe28a0000 ? 1 : 0)];  /* 0x100e7c124 */
    goto *(v8_c124);  /* unresolved indirect jump */  /* 0x100e7c12c */
    /* 0x100e7c164: umull x9, w9, w10 */
    uint64_t v9_c178 = ((v8_c124 + 0x84805069) - (0x84805069 & v8_c124) ^ 0xf940000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) < 0x636e0000 ? 1 : 0);  /* 0x100e7c178 */
    *(uint64_t *)(frame + 0x1074) = v9_c178;  /* 0x100e7c17c */
    goto *(dispatch_101e1b158[v9_c178]);  /* table 101e1b158, 64 entries; first: 0x100e7c130, 0x100e7857c, 0x100e78598, 0x100e7ae04, 0x100e7d31c, 0x100e7d2fc ... */  /* 0x100e7c18c */
    uint64_t t_c194 = (uint64_t)_objc_begin_catch(0x35fd0000, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c194 */
    uint64_t t_c198 = (uint64_t)_objc_end_catch(t_c194, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c198 */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c1a4 */
    uint64_t v9_c1e0 = (0x24305c14 & ~ 0x83130000) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - 0xa7235c14 | ~ 0xfd240000 & ~ 0x271d0000 * (0x271d0000 & (0x24305c14 & ~ 0x83130000) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - 0xa7235c14 | ~ 0xfd240000);  /* 0x100e7c1e0 */
    uint64_t v8_c1ec = (0x271d0000 | ~ (0x24305c14 & ~ 0x83130000) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - 0xa7235c14 | ~ 0xfd240000) madd (0x271d0000 & ~ (0x24305c14 & ~ 0x83130000) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - 0xa7235c14 | ~ 0xfd240000);  /* 0x100e7c1ec */
    uint64_t t_c204 = (uint64_t)_objc_begin_catch(0x35fd0000, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c204 */
    uint64_t t_c208 = (uint64_t)_objc_end_catch(t_c204, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c208 */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c214 */
    *(uint64_t *)(frame + 0x4f4) = (v8_c1ec > 0x58c0000 ? 1 : 0);  /* 0x100e7c218 */
    if ((v8_c1ec > 0x58c0000 ) goto L_100e7b540;  /* 0x100e7c228 */
    goto L_100e7c190;  /* 0x100e7c228 */
    uint64_t v10_c248 = (dispatch_table_101e1b0f8[((0xc35e0000 | ~ (0x1267cd9dffffb378 | ~ 0xc35e0000)) + 0xb0230000 > 0x83a20000 ? 1 : 0)]) & ~ (0xa1a79d28 & ~ 0x78f2bf37);  /* 0x100e7c248 */
    uint64_t v9_c24c = (0xa1a79d28 & ~ 0x78f2bf37) & ~ (dispatch_table_101e1b0f8[((0xc35e0000 | ~ (0x1267cd9dffffb378 | ~ 0xc35e0000)) + 0xb0230000 > 0x83a20000 ? 1 : 0)]);  /* 0x100e7c24c */
    *(uint64_t *)(frame + 0x144) = ((v9_c24c - v10_c248) | 0x22730000 + 0xa8240000 < 0xeeff0000 ? 1 : 0);  /* 0x100e7c280 */
    if (((v9_c24c - v10_c248) | 0x22730000 + 0xa8240000 < 0xeeff0000 ) goto L_100e7c294;  /* 0x100e7c290 */
    goto L_100e7c22c;  /* 0x100e7c290 */
    uint64_t v9_c298 = ((*(uint32_t *)(dispatch_table_101e1bab8[(v8_c1ec > 0x58c0000 ? 1 : 0)])) == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7c298 */
    *(uint64_t *)(frame + 0x134) = v9_c298;  /* 0x100e7c29c */
    goto *(dispatch_101e1b0b8[v9_c298]);  /* table 101e1b0b8, 64 entries; first: 0x100e7d008, 0x100e7c2b0, 0x100e7d108, 0x100e7d114, 0x100e7be40, 0x100e7bcf0 ... */  /* 0x100e7c2ac */
    uint64_t v9_c2cc = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) | (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c2cc */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = v9_c2cc ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c2e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c2f0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c300 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c310 */
    uint64_t v9_c324 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c324 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = v9_c324;  /* 0x100e7c328 */
    uint64_t v9_c33c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5));  /* 0x100e7c33c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = v9_c33c;  /* 0x100e7c344 */
    uint64_t v9_c350 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c350 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = v9_c350 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c358 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c364 */
    uint64_t v16_c37c = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c37c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = v16_c37c;  /* 0x100e7c380 */
    uint64_t v16_c394 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c394 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = v16_c394;  /* 0x100e7c398 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3a8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3b8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3c8 */
    uint64_t v0_c3e0 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = v0_c3e0;  /* 0x100e7c3e4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3f4 */
    uint64_t v0_c400 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c400 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = v0_c400 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c408 */
    uint64_t v0_c41c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10));  /* 0x100e7c41c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = v0_c41c;  /* 0x100e7c424 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c430 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c43c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c448 */
    uint64_t v0_c460 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c460 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = v0_c460;  /* 0x100e7c464 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c470 */
    uint64_t v0_c480 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c480 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = v0_c480 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c488 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c498 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x18) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x18)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4a8 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4c8 */
    uint64_t v13_c4e0 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = v13_c4e0 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4ec */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4f8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c508 */
    uint64_t v13_c520 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c520 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = v13_c520;  /* 0x100e7c524 */
    uint64_t v13_c530 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c530 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = v13_c530 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c538 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c544 */
    uint64_t v13_c554 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c554 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = v13_c554 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c55c */
    uint64_t v7_c574 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8));  /* 0x100e7c574 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = v7_c574;  /* 0x100e7c57c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c58c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c59c */
    uint64_t v7_c5a8 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5a8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = v7_c5a8 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5b0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5c0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5d0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5ec */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5fc */
    uint64_t v7_c610 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c610 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = v7_c610 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c61c */
    uint64_t v7_c630 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c630 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = v7_c630 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c63c */
    uint64_t v7_c64c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c64c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = v7_c64c - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c654 */
    uint64_t v7_c670 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c670 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = v7_c670;  /* 0x100e7c674 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c684 */
    uint64_t v7_c694 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c694 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = v7_c694 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c69c */
    uint64_t v5_c6b4 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c6b4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17) = v5_c6b4;  /* 0x100e7c6b8 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c6d4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c6e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c6f0 */
    uint64_t v15_c708 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c708 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = v15_c708 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c714 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c724 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c730 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c740 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c750 */
    uint64_t v15_c764 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8));  /* 0x100e7c764 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = v15_c764;  /* 0x100e7c76c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c778 */
    uint64_t v15_c78c = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c78c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = v15_c78c;  /* 0x100e7c790 */
    uint64_t v15_c7a0 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7a0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = v15_c7a0 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7a8 */
    uint64_t v2_c7c0 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7c0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = v2_c7c0;  /* 0x100e7c7c4 */
    uint64_t v2_c7d8 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7d8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = v2_c7d8;  /* 0x100e7c7dc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7e8 */
    uint64_t v7_c800 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c800 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = v7_c800;  /* 0x100e7c804 */
    uint64_t v7_c81c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10));  /* 0x100e7c81c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = v7_c81c;  /* 0x100e7c824 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c834 */
    uint64_t v13_c848 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12));  /* 0x100e7c848 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = v13_c848;  /* 0x100e7c850 */
    uint64_t v13_c85c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c85c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = v13_c85c - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c864 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c870 */
    uint64_t v13_c87c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c87c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = v13_c87c + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c884 */
    uint64_t v13_c898 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c898 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = v13_c898;  /* 0x100e7c89c */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8bc */
    uint64_t v9_c8d4 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8d4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = v9_c8d4 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8dc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8e8 */
    uint64_t v9_c8f8 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8f8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = v9_c8f8 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c900 */
    uint64_t v9_c914 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c914 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = v9_c914;  /* 0x100e7c918 */
    uint64_t v9_c924 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c924 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = v9_c924 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c92c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c938 */
    uint64_t v9_c944 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c944 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = v9_c944 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c94c */
    uint64_t v9_c960 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c960 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = v9_c960;  /* 0x100e7c968 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c974 */
    uint64_t v9_c984 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c984 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = v9_c984 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c98c */
    uint64_t v9_c99c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c99c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = v9_c99c - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9a4 */
    /* 0x100e7c9bc: bfxil w10, w9, #0, #5 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000));  /* 0x100e7c9cc */
    uint64_t v9_c9d8 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9d8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = v9_c9d8 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9ec */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9fc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca0c */
    uint64_t v9_ca20 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca20 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = v9_ca20;  /* 0x100e7ca24 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca30 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca3c */
    uint64_t v9_ca4c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca4c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = v9_ca4c - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca54 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca60 */
    uint64_t v9_ca6c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca6c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = v9_ca6c + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca74 */
    uint64_t v9_ca88 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca88 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = v9_ca88;  /* 0x100e7ca90 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7caa0 */
    uint64_t v9_caac = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7caac */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = v9_caac + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cab4 */
    uint64_t v9_cac8 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe));  /* 0x100e7cac8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = v9_cac8;  /* 0x100e7cad0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cadc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7caec */
    uint64_t v9_cb04 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb04 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = v9_cb04 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb0c */
    uint64_t v9_cb24 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb24 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = v9_cb24 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb2c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb38 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb48 */
    uint64_t v9_cb60 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb60 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = v9_cb60;  /* 0x100e7cb64 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb74 */
    uint64_t v10_cb8c = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) | (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb8c */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = v10_cb8c;  /* 0x100e7cb98 */
    uint64_t v10_cba8 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cba8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = v10_cba8 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cbb0 */
    uint64_t v10_cbc8 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2));  /* 0x100e7cbc8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = v10_cbc8;  /* 0x100e7cbd0 */
    uint64_t v10_cbe8 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cbe8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = v10_cbe8 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cbf4 */
    uint64_t v10_cc08 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc08 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = v10_cc08;  /* 0x100e7cc10 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc1c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc2c */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc4c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc5c */
    uint64_t v9_cc70 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc70 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = v9_cc70;  /* 0x100e7cc74 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc80 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc8c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc98 */
    uint64_t v9_ccb0 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccb0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = v9_ccb0;  /* 0x100e7ccb4 */
    uint64_t v9_ccc0 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccc0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = v9_ccc0 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccc8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccd4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cce0 */
    uint64_t v9_ccf8 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccf8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = v9_ccf8;  /* 0x100e7ccfc */
    uint64_t v9_cd08 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd08 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = v9_cd08 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd10 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd20 */
    uint64_t v9_cd34 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd34 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = v9_cd34;  /* 0x100e7cd3c */
    uint64_t v9_cd48 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd48 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = v9_cd48 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd50 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd60 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd6c */
    uint64_t v9_cd78 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd78 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = v9_cd78 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd80 */
    uint64_t v9_cd94 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd94 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = v9_cd94;  /* 0x100e7cd98 */
    uint64_t v9_cda8 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cda8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = v9_cda8;  /* 0x100e7cdac */
    uint64_t v9_cdc4 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14));  /* 0x100e7cdc4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = v9_cdc4;  /* 0x100e7cdcc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cdd8 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cdfc */
    uint64_t v9_ce0c = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1));  /* 0x100e7ce0c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = v9_ce0c;  /* 0x100e7ce14 */
    uint64_t v9_ce20 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce20 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = v9_ce20 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce28 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce34 */
    uint64_t v9_ce48 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce48 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = v9_ce48 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce50 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce5c */
    uint64_t v9_ce70 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce70 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = v9_ce70;  /* 0x100e7ce74 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce84 */
    uint64_t v9_ce9c = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce9c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = v9_ce9c;  /* 0x100e7cea0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ceac */
    uint64_t v9_cebc = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cebc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = v9_cebc + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cec4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ced0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cedc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cee8 */
    uint64_t v9_cf00 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf00 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = v9_cf00;  /* 0x100e7cf04 */
    uint64_t v9_cf1c = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf1c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = v9_cf1c ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf24 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf34 */
    uint64_t v9_cf4c = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf4c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = v9_cf4c ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf54 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf60 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf6c */
    uint64_t v9_cf78 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf78 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = v9_cf78 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf80 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf8c */
    uint64_t v9_cfa0 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfa0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = v9_cfa0;  /* 0x100e7cfa4 */
    uint64_t v10_cfc0 = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfc0 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = v10_cfc0;  /* 0x100e7cfcc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfd8 */
    uint64_t v10_cfe4 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfe4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = v10_cfe4 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfec */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cff8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d004 */
    *(uint64_t *)(dispatch_table_101e1bab8[(v8_c1ec > 0x58c0000 ? 1 : 0)]) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d00c */
    *(uint64_t *)(frame + 0x90) = (fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d01c */
    uint64_t v25_d024 = (fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d024 */
    *(uint64_t *)(frame + 0x98) = v25_d024 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d030 */
    *(uint64_t *)(frame + 0x80) = (v25_d024 - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d03c */
    uint64_t v24_d044 = (v25_d024 - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d044 */
    *(uint64_t *)(frame + 0xb0) = v24_d044 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d050 */
    *(uint64_t *)(frame + 0x88) = (v24_d044 - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d05c */
    uint64_t t_d070 = (uint64_t)_objc_autoreleasePoolPush(*(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d070 */
    *(uint64_t *)(frame + 0xb8) = t_d070;  /* 0x100e7d074 */
    *(uint64_t *)(sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) = 0;  /* 0x100e7d078 */
    /* 0x100e7d080: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x8) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d084 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x18) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d088 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x28) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d08c */
    *(uint8_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x38) = 0;  /* 0x100e7d090 */
    _bzero(sp - (*(uint32_t *)(0x1c40f8000 + 0xa0)), *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d09c */
    /* 0x100e7d0a0: movi v1.2d, #0000000000000000 */
L_100e7d0b8:;
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) = 0x4000;  /* 0x100e7d0c0 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x158) = 0x4000;  /* 0x100e7d0c8 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x160) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d0cc */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) = 0x4000;  /* 0x100e7d0d0 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0x8) = 0x4000;  /* 0x100e7d0d0 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0x20) = 0x4000;  /* 0x100e7d0d4 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0x28) = 0x4000;  /* 0x100e7d0d4 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0x40) = 0x4000;  /* 0x100e7d0d8 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0x48) = 0x4000;  /* 0x100e7d0d8 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0x60) = 0x4000;  /* 0x100e7d0dc */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0x68) = 0x4000;  /* 0x100e7d0dc */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0x80) = 0x4000;  /* 0x100e7d0e0 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0x88) = 0x4000;  /* 0x100e7d0e0 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0xa0) = 0x4000;  /* 0x100e7d0e4 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0xa8) = 0x4000;  /* 0x100e7d0e4 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0xc0) = 0x4000;  /* 0x100e7d0e8 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000 + 0xc8) = 0x4000;  /* 0x100e7d0e8 */
    *(uint64_t *)(frame + 0x104) = ((*(uint32_t *)(0x1c40f8000 + 0xa0)) == 0x4000 ? 1 : 0);  /* 0x100e7d0f4 */
    if (((*(uint32_t *)(0x1c40f8000 + 0xa0)) == 0x4000 ) goto L_100e7d114;  /* 0x100e7d104 */
    goto L_100e7d108;  /* 0x100e7d104 */
    goto L_100e7d0b8;  /* 0x100e7d110 */
L_100e7d114:;
    *(uint64_t *)(frame + 0xa0) = 0x4000;  /* 0x100e7d114 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0xb50) = 0;  /* 0x100e7d118 */
    _bzero((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x4000, 0x4000);  /* 0x100e7d124 */
    _objc_retain(0xfd240000);  /* 0x100e7d130 */
    uint64_t t_d134 = sub_10140ee90(0, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d134 */
    uint64_t t_d13c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d134);  /* 0x100e7d13c */
    *(uint64_t *)(frame + 0xf4) = 0x0;  /* 0x100e7d1bc */
    goto L_100e7be40;  /* dispatch[0] */  /* 0x100e7d1d8 */
L_100e7d1e4:;
    _objc_release(0xfd240000);  /* 0x100e7d1e8 */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x100e7d1f4 */
    goto L_100e7bdb4;  /* dispatch[1] */  /* 0x100e7d204 */
    *(uint64_t *)(frame + 0x4d4) = 0;  /* 0x100e7d218 */
    *(uint64_t *)(frame + 0x4c4) = 0x1;  /* 0x100e7d268 */
    goto L_100e7d238;  /* dispatch[1] */  /* 0x100e7d278 */
    uint64_t t_d280 = (uint64_t)__Unwind_Resume(t_d13c, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d280 */
    __Block_object_dispose(*(uint64_t *)(frame + 0x18), 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d28c */
    __Block_object_dispose(*(uint64_t *)(frame + 0x18), 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d2e0 */
    *(uint64_t *)(frame + 0x7a4) = ((t_d13c & ~ 0xffffffff9ea54e1f) | (0xffffffff9ea54e1f & ~ t_d13c) & 0x905a4000 + 0xa7444000 < 0xa3df4000 ? 1 : 0);  /* 0x100e7d2e4 */
    uint64_t v8_d2ec = dispatch_table_101e1b8c8[((t_d13c & ~ 0xffffffff9ea54e1f) | (0xffffffff9ea54e1f & ~ t_d13c) & 0x905a4000 + 0xa7444000 < 0xa3df4000 ? 1 : 0)];  /* 0x100e7d2ec */
    goto *(v8_d2ec);  /* unresolved indirect jump */  /* 0x100e7d2f4 */
    goto L_100e7a874;  /* 0x100e7d2f8 */
L_100e7d2fc:;
    /* 0x100e7d2fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x70) = 0x4000;  /* 0x100e7d300 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x78) = 0x4000;  /* 0x100e7d300 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x50) = 0x4000;  /* 0x100e7d304 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x58) = 0x4000;  /* 0x100e7d304 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x30) = 0x4000;  /* 0x100e7d308 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x38) = 0x4000;  /* 0x100e7d308 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x10) = 0x4000;  /* 0x100e7d30c */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x18) = 0x4000;  /* 0x100e7d30c */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0))) = 0x4000;  /* 0x100e7d310 */
    _objc_retainAutorelease(t_d13c, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d318 */
    /* 0x100e7d34c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0))) = 0x4000;  /* 0x100e7d350 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x8) = 0x4000;  /* 0x100e7d350 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x20) = 0x4000;  /* 0x100e7d35c */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x28) = 0x4000;  /* 0x100e7d35c */
    uint64_t v20_d36c = ((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x1eacfd92d) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) & 0x1eacfd92d != 0x98204000 ? 1 : 0);  /* 0x100e7d36c */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x40) = 0x4000;  /* 0x100e7d370 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x48) = 0x4000;  /* 0x100e7d370 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x60) = 0x4000;  /* 0x100e7d374 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x68) = 0x4000;  /* 0x100e7d374 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x80) = 0x4000;  /* 0x100e7d378 */
    _objc_retainAutorelease(t_d13c, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d380 */
    *(uint64_t *)(frame + 0x1024) = v20_d36c;  /* 0x100e7d384 */
    goto *(dispatch_101e1b188[v20_d36c]);  /* table 101e1b188, 64 entries; first: 0x100e7d2fc, 0x100e7bf04, 0x100e7bf64, 0x100e7bf3c, 0x100e7bf64, 0x100e7bfe0 ... */  /* 0x100e7d394 */
    uint64_t t_d3a4 = (uint64_t)_pthread_mutex_unlock(0x101e02000, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d3a4 */
    _objc_autoreleasePoolPop(t_d13c, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d3ac */
    uint64_t v8_d3d8 = (0x6582832 / 0xff712638) & 0x25dd4000 & ~ (sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) & ~ (0x6582832 / 0xff712638) & 0x25dd4000;  /* 0x100e7d3d8 */
    uint64_t t_d414 = (uint64_t)_pthread_mutex_unlock(0x101e02000, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d414 */
    _objc_autoreleasePoolPop(t_d13c, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d41c */
    *(uint64_t *)(frame + 0x514) = ((v8_d3d8 | 0xfd240000) madd (v8_d3d8 & 0xfd240000) > 0x30304000 ? 1 : 0);  /* 0x100e7d420 */
    if (((v8_d3d8 | 0xfd240000) madd (v8_d3d8 & 0xfd240000) > 0x30304000 ) goto L_100e7afb0;  /* 0x100e7d430 */
    goto L_100e7d398;  /* 0x100e7d430 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x144) = 0;  /* 0x100e7d434 */
    /* 0x100e7d460: umull x9, w9, w10 */
    uint64_t v9_d468 = (0x74060541 / 0x6800aa85) * 0xa6b14000 >> 0x4000 - (dispatch_table_101e1ba98[((v8_d3d8 | 0xfd240000) madd (v8_d3d8 & 0xfd240000) > 0x30304000 ? 1 : 0)]);  /* 0x100e7d468 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x144) = 0;  /* 0x100e7d47c */
    *(uint64_t *)(frame + 0x7f4) = (v9_d468 < 0x9b4d4000 ? 1 : 0);  /* 0x100e7d480 */
    if ((v9_d468 < 0x9b4d4000 ) goto L_100e7d434;  /* 0x100e7d490 */
    goto L_100e7af10;  /* 0x100e7d490 */
L_100e7d494:;
    /* 0x100e7d4c8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6b4) = ((0xffcf76bf >> 0x4000) + 0xc3c78000 > 0x96de4000 ? 1 : 0);  /* 0x100e7d4f8 */
    if (((0xffcf76bf >> 0x4000) + 0xc3c78000 > 0x96de4000 ) goto L_100e7d514;  /* 0x100e7d508 */
    goto L_100e7d50c;  /* 0x100e7d508 */
    _objc_begin_catch(0x4000, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d510 */
    /* 0x100e7d544: eon w8, w8, w24 */
    uint64_t v20_d560 = ((0x10040000 | (0x155148940 & ~ 0x12cf4000)) & ~ 0x76694000 << 0x4000 - (0x10040000 | (0x155148940 & ~ 0x12cf4000)) != 0x91c4000 ? 1 : 0);  /* 0x100e7d560 */
    _objc_begin_catch(0x4000, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d568 */
    *(uint64_t *)(frame + 0x6a4) = v20_d560;  /* 0x100e7d56c */
    goto *(dispatch_101e1b978[v20_d560]);  /* table 101e1b978, 64 entries; first: 0x100e7d514, 0x100e7b368, 0x100e7b82c, 0x100e7b394, 0x100e7b418, 0x100e7b41c ... */  /* 0x100e7d57c */
    uint64_t v11_d5c0 = (dispatch_table_101e1b978[v20_d560] - 0x12d3bf17d1f5d000) - 0x15ca4000 + dispatch_table_101e1b978[v20_d560] + 0x91c4000 - (dispatch_table_101e1b978[v20_d560] - 0x12d3bf17d1f5d000) - 0x15ca4000 + dispatch_table_101e1b978[v20_d560] & 0x91c4000;  /* 0x100e7d5c0 */
    *(uint64_t *)(frame + 0x10c4) = ((v11_d5c0 | 0x60424000) > 0xa8984000 ? 1 : 0);  /* 0x100e7d5e0 */
    if (((v11_d5c0 | 0x60424000) > 0xa8984000 ) goto L_100e7d580;  /* 0x100e7d5f0 */
    goto L_100e7ad08;  /* 0x100e7d5f0 */
    _objc_release(*(uint64_t *)(frame + 0x0));  /* 0x100e7d5f8 */
    _objc_release(*(uint64_t *)(frame + 0x0));  /* 0x100e7d64c */
    *(uint64_t *)(frame + 0x6d4) = 0x1;  /* 0x100e7d650 */
    goto L_100e7d5f4;  /* dispatch[1] */  /* 0x100e7d660 */
}

// ---- 0x100e7d664..0x100e7f4f8 (1957 insns) ----
uint64_t sub_100e7d664(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa20];
    uint64_t t_e0ec;
    uint64_t v0_eef8;
    uint64_t v10_e5c0;
    uint64_t v10_f0f8;
    uint64_t v11_ed14;
    uint64_t v11_f0ec;
    uint64_t v11_f418;
    uint64_t v11_f440;
    uint64_t v12_ddac;
    uint64_t v12_e380;
    uint64_t v12_ec9c;
    uint64_t v12_eca8;
    uint64_t v12_ed1c;
    uint64_t v12_ed30;
    uint64_t v13_e2b0;
    uint64_t v13_e2c4;
    uint64_t v13_ec40;
    uint64_t v15_e2c0;
    uint64_t v15_ec3c;
    uint64_t v16_eb08;
    uint64_t v16_eb18;
    uint64_t v16_f364;
    uint64_t v17_e82c;
    uint64_t v17_e850;
    uint64_t v17_e970;
    uint64_t v17_e9e0;
    uint64_t v17_ee04;
    uint64_t v17_ee80;
    uint64_t v17_eeb0;
    uint64_t v17_eee8;
    uint64_t v17_ef04;
    uint64_t v17_ef54;
    uint64_t v17_f350;
    uint64_t v1_e844;
    uint64_t v1_f354;
    uint64_t v1_f360;
    uint64_t v1_f38c;
    uint64_t v2_e698;
    uint64_t v3_f268;
    uint64_t v4_ef68;
    uint64_t v8_dc3c;
    uint64_t v8_dccc;
    uint64_t v8_ddb8;
    uint64_t v8_e0b8;
    uint64_t v8_f164;
    uint64_t v8_f17c;
    uint64_t v9_ec00;
    uint64_t v9_f4c4;
L_100e7d664:;
    *(uint64_t *)(frame + 0x614) = 0x101e1bae8;  /* 0x100e7d6a0 */
    *(uint64_t *)(frame + 0x610) = ((0x43ca88a & ~ 0xfcf2d56 - 0x10302e66) & 0xdb1efdc8 == 0x5be15785 ? 1 : 0);  /* 0x100e7d700 */
    *(uint64_t *)(frame + 0x604) = 0x101e1baf8;  /* 0x100e7d704 */
    *(uint64_t *)(frame + 0x5f4) = 0x101e06e80;  /* 0x100e7d710 */
    *(uint64_t *)(frame + 0x5f0) = 0xc22;  /* 0x100e7d718 */
    *(uint64_t *)(frame + 0x5e4) = 0x101e1bb08;  /* 0x100e7d724 */
    *(uint64_t *)(frame + 0x5d4) = 0x101e1bb18;  /* 0x100e7d730 */
    *(uint64_t *)(frame + 0x5c4) = 0x101e1bb28;  /* 0x100e7d73c */
    *(uint64_t *)(frame + 0x5b4) = 0x101e1bb38;  /* 0x100e7d748 */
    *(uint64_t *)(frame + 0x5a4) = 0x101e1bb48;  /* 0x100e7d754 */
    *(uint64_t *)(frame + 0x594) = 0x101e1bb58;  /* 0x100e7d760 */
    *(uint64_t *)(frame + 0x584) = 0x101e1bb68;  /* 0x100e7d76c */
    *(uint64_t *)(frame + 0x574) = 0x101e1bb78;  /* 0x100e7d778 */
    *(uint64_t *)(frame + 0x564) = 0x101e1bb88;  /* 0x100e7d784 */
    *(uint64_t *)(frame + 0x554) = 0x101e1bb98;  /* 0x100e7d790 */
    *(uint64_t *)(frame + 0x544) = 0x101e1bba8;  /* 0x100e7d79c */
    *(uint64_t *)(frame + 0x534) = 0x101e1bbb8;  /* 0x100e7d7a8 */
    *(uint64_t *)(frame + 0x524) = 0x101e1bbc8;  /* 0x100e7d7b4 */
    *(uint64_t *)(frame + 0x514) = 0x101e1bbd8;  /* 0x100e7d7c0 */
    *(uint64_t *)(frame + 0x504) = 0x101e1bbe8;  /* 0x100e7d7cc */
    *(uint64_t *)(frame + 0x4f4) = 0x101e1bbf8;  /* 0x100e7d7d8 */
    *(uint64_t *)(frame + 0x4e4) = 0x101e1bc08;  /* 0x100e7d7e4 */
    *(uint64_t *)(frame + 0x4d4) = 0x101e1bc18;  /* 0x100e7d7f0 */
    *(uint64_t *)(frame + 0x4c4) = 0x101e1bc28;  /* 0x100e7d7fc */
    *(uint64_t *)(frame + 0x4b4) = 0x101e1bc38;  /* 0x100e7d808 */
    *(uint64_t *)(frame + 0x4a4) = 0x101e1bc48;  /* 0x100e7d814 */
    *(uint64_t *)(frame + 0x494) = 0x101e1bc58;  /* 0x100e7d820 */
    *(uint64_t *)(frame + 0x484) = 0x101e1bc68;  /* 0x100e7d82c */
    *(uint64_t *)(frame + 0x474) = 0x101e1bc78;  /* 0x100e7d838 */
    *(uint64_t *)(frame + 0x464) = 0x101e1bc88;  /* 0x100e7d844 */
    *(uint64_t *)(frame + 0x454) = 0x101e06e80;  /* 0x100e7d848 */
    *(uint64_t *)(frame + 0x450) = 0xc3c;  /* 0x100e7d850 */
    *(uint64_t *)(frame + 0x444) = 0x101e06e80;  /* 0x100e7d854 */
    *(uint64_t *)(frame + 0x440) = 0xc3d;  /* 0x100e7d85c */
    *(uint64_t *)(frame + 0x434) = 0x101e1bc98;  /* 0x100e7d868 */
    *(uint64_t *)(frame + 0x424) = 0x101e1bca8;  /* 0x100e7d874 */
    *(uint64_t *)(frame + 0x414) = 0x101e1bcb8;  /* 0x100e7d880 */
    *(uint64_t *)(frame + 0x404) = 0x101e1bcc8;  /* 0x100e7d88c */
    *(uint64_t *)(frame + 0x3f4) = 0x101e1bcd8;  /* 0x100e7d898 */
    *(uint64_t *)(frame + 0x3e4) = 0x101e1bce8;  /* 0x100e7d8a4 */
    *(uint64_t *)(frame + 0x3d4) = 0x101e1bcf8;  /* 0x100e7d8b0 */
    *(uint64_t *)(frame + 0x3c4) = 0x101e1bd08;  /* 0x100e7d8bc */
    *(uint64_t *)(frame + 0x3b4) = 0x101e1bd18;  /* 0x100e7d8c8 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e1bd28;  /* 0x100e7d8d4 */
    *(uint64_t *)(frame + 0x394) = 0x101e1bd38;  /* 0x100e7d8e0 */
    *(uint64_t *)(frame + 0x384) = 0x101e1bd48;  /* 0x100e7d8ec */
    *(uint64_t *)(frame + 0x374) = 0x101e1bd58;  /* 0x100e7d8f8 */
    *(uint64_t *)(frame + 0x364) = 0x101e1bd68;  /* 0x100e7d904 */
    *(uint64_t *)(frame + 0x354) = 0x101e1bd78;  /* 0x100e7d910 */
    *(uint64_t *)(frame + 0x344) = 0x101e1bd88;  /* 0x100e7d91c */
    *(uint64_t *)(frame + 0x334) = 0x101e1bd98;  /* 0x100e7d928 */
    *(uint64_t *)(frame + 0x324) = 0x101e1bda8;  /* 0x100e7d934 */
    *(uint64_t *)(frame + 0x314) = 0x101e06e80;  /* 0x100e7d93c */
    *(uint64_t *)(frame + 0x310) = 0xc53;  /* 0x100e7d944 */
    *(uint64_t *)(frame + 0x304) = 0x101e1bdb8;  /* 0x100e7d950 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e1bdc8;  /* 0x100e7d95c */
    *(uint64_t *)(frame + 0x2e4) = 0x101e1bdd8;  /* 0x100e7d968 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e1bde8;  /* 0x100e7d974 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e1bdf8;  /* 0x100e7d980 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e1be08;  /* 0x100e7d98c */
    *(uint64_t *)(frame + 0x2a4) = 0x101e1be18;  /* 0x100e7d998 */
    *(uint64_t *)(frame + 0x294) = 0x101e1be28;  /* 0x100e7d9a4 */
    *(uint64_t *)(frame + 0x284) = 0x101e1be38;  /* 0x100e7d9b0 */
    *(uint64_t *)(frame + 0x274) = 0x101e1be48;  /* 0x100e7d9bc */
    *(uint64_t *)(frame + 0x264) = 0x101e1be58;  /* 0x100e7d9c8 */
    *(uint64_t *)(frame + 0x254) = 0x101e1be68;  /* 0x100e7d9d4 */
    *(uint64_t *)(frame + 0x244) = 0x101e1be78;  /* 0x100e7d9e0 */
    *(uint64_t *)(frame + 0x234) = 0x101e1be88;  /* 0x100e7d9ec */
    *(uint64_t *)(frame + 0x224) = 0x101e06e80;  /* 0x100e7d9f8 */
    *(uint64_t *)(frame + 0x220) = 0xc69;  /* 0x100e7da00 */
    *(uint64_t *)(frame + 0x214) = 0x101e1be98;  /* 0x100e7da0c */
    *(uint64_t *)(frame + 0x204) = 0x101e1bea8;  /* 0x100e7da18 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e1beb8;  /* 0x100e7da24 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e1bec8;  /* 0x100e7da30 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e1bed8;  /* 0x100e7da3c */
    *(uint64_t *)(frame + 0x1c4) = 0x101e1bee8;  /* 0x100e7da48 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e1bef8;  /* 0x100e7da54 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e1bf08;  /* 0x100e7da60 */
    *(uint64_t *)(frame + 0x194) = 0x101e1bf18;  /* 0x100e7da6c */
    *(uint64_t *)(frame + 0x184) = 0x101e06e80;  /* 0x100e7da70 */
    *(uint64_t *)(frame + 0x180) = 0xc69;  /* 0x100e7da74 */
    *(uint64_t *)(frame + 0x174) = 0x101e1bf28;  /* 0x100e7da80 */
    *(uint64_t *)(frame + 0x164) = 0x101e1bf38;  /* 0x100e7da8c */
    *(uint64_t *)(frame + 0x154) = 0x101e06e80;  /* 0x100e7da90 */
    *(uint64_t *)(frame + 0x150) = 0xc20;  /* 0x100e7da98 */
    *(uint64_t *)(frame + 0x144) = 0x101e06e80;  /* 0x100e7da9c */
    *(uint64_t *)(frame + 0x140) = 0xc29;  /* 0x100e7daa4 */
    *(uint64_t *)(frame + 0x134) = 0x101e06e80;  /* 0x100e7daa8 */
    *(uint64_t *)(frame + 0x130) = 0xc2c;  /* 0x100e7dab0 */
    *(uint64_t *)(frame + 0x124) = 0x101e06e80;  /* 0x100e7dab4 */
    *(uint64_t *)(frame + 0x120) = 0xc2f;  /* 0x100e7dabc */
    *(uint64_t *)(frame + 0x114) = 0x101e06e80;  /* 0x100e7dac0 */
    *(uint64_t *)(frame + 0x110) = 0xc32;  /* 0x100e7dac8 */
    *(uint64_t *)(frame + 0x104) = 0x101e06e80;  /* 0x100e7dacc */
    *(uint64_t *)(frame + 0x100) = 0xc35;  /* 0x100e7dad4 */
    *(uint64_t *)(frame + 0xf4) = 0x101e06e80;  /* 0x100e7dad8 */
    *(uint64_t *)(frame + 0xf0) = 0xc3a;  /* 0x100e7dae0 */
    *(uint64_t *)(frame + 0xe4) = 0x101e06e80;  /* 0x100e7dae4 */
    *(uint64_t *)(frame + 0xe0) = 0xc3e;  /* 0x100e7daec */
    *(uint64_t *)(frame + 0xd4) = 0x101e06e80;  /* 0x100e7daf0 */
    *(uint64_t *)(frame + 0xd0) = 0xc41;  /* 0x100e7daf8 */
    *(uint64_t *)(frame + 0xc4) = 0x101e06e80;  /* 0x100e7dafc */
    *(uint64_t *)(frame + 0xc0) = 0xc45;  /* 0x100e7db04 */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100e7db08 */
    *(uint64_t *)(frame + 0xb0) = 0xc48;  /* 0x100e7db10 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100e7db14 */
    *(uint64_t *)(frame + 0xa0) = 0xc4b;  /* 0x100e7db1c */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100e7db20 */
    *(uint64_t *)(frame + 0x90) = 0xc4e;  /* 0x100e7db28 */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100e7db2c */
    *(uint64_t *)(frame + 0x80) = 0xc51;  /* 0x100e7db34 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e7db38 */
    *(uint64_t *)(frame + 0x70) = 0xc54;  /* 0x100e7db40 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e7db44 */
    *(uint64_t *)(frame + 0x60) = 0xc57;  /* 0x100e7db4c */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e7db50 */
    *(uint64_t *)(frame + 0x50) = 0xc5a;  /* 0x100e7db58 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e7db5c */
    *(uint64_t *)(frame + 0x40) = 0xc5d;  /* 0x100e7db64 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e7db68 */
    *(uint64_t *)(frame + 0x30) = 0xc60;  /* 0x100e7db70 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e7db74 */
    *(uint64_t *)(frame + 0x20) = 0xc63;  /* 0x100e7db7c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e7db80 */
    *(uint64_t *)(frame + 0x10) = 0xc66;  /* 0x100e7db88 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e7db8c */
    *(uint64_t *)(frame + 0x0) = 0xc6a;  /* 0x100e7db94 */
    if (((0x43ca88a & ~ 0xfcf2d56 - 0x10302e66) & 0xdb1efdc8 == 0x5be15785 ) goto L_100e7f398;  /* 0x100e7db9c */
    goto L_100e7f398;  /* 0x100e7db9c */
    *(uint64_t *)(frame + 0x5e0) = 0x0;  /* 0x100e7dbac */
    goto L_100e7dbc0;  /* dispatch[0] */  /* 0x100e7dbbc */
    *(uint64_t *)(frame + 0x5d0) = 0x0;  /* 0x100e7dbcc */
    goto L_100e7dbe0;  /* dispatch[0] */  /* 0x100e7dbdc */
    *(uint64_t *)(frame + 0x5c0) = 0x0;  /* 0x100e7dbec */
    goto L_100e7f274;  /* dispatch[0] */  /* 0x100e7dbfc */
    *(uint64_t *)(frame + 0x5a0) = (dispatch_table_101e1bb28[0x0] == (-140737488355328) ? 1 : 0);  /* 0x100e7dc10 */
    if ((dispatch_table_101e1bb28[0x0] == (-140737488355328) ) goto L_100e7dc48;  /* 0x100e7dc20 */
    goto L_100e7f274;  /* 0x100e7dc20 */
    *(uint64_t *)(frame + 0x5b0) = ((dispatch_table_101e1bb48[(dispatch_table_101e1bb28[0x0] == (-140737488355328) ? 1 : 0)]) == (-549755813888) ? 1 : 0);  /* 0x100e7dc34 */
    uint64_t v8_dc3c = dispatch_table_101e1bb38[((dispatch_table_101e1bb48[(dispatch_table_101e1bb28[0x0] == (-140737488355328) ? 1 : 0)]) == (-549755813888) ? 1 : 0)];  /* 0x100e7dc3c */
    goto *(v8_dc3c);  /* unresolved indirect jump */  /* 0x100e7dc44 */
    /* 0x100e7dc60: ccmp w9, w8, #2, eq */
    *(uint64_t *)(frame + 0x590) = ((*(uint32_t *)(a0)) ^ 0xfffffff8 < (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100e7dc68 */
    if (((*(uint32_t *)(a0)) ^ 0xfffffff8 < (*(uint32_t *)(a0)) ) goto L_100e7dc7c;  /* 0x100e7dc78 */
    goto L_100e7f274;  /* 0x100e7dc78 */
    uint64_t v8_dccc = ((0xd621618e / 0x6df254a5) & 0x41cc4c2b + (0xd621618e / 0x6df254a5) & 0x41cc4c2b & 0x9cb61b4a - 0x9cb61b4a | ~ 0x4b4a1516 > 0x80a1e97e ? 1 : 0);  /* 0x100e7dccc */
    *(uint64_t *)(frame + 0x580) = v8_dccc;  /* 0x100e7dcd0 */
    goto *(dispatch_101e1bb68[v8_dccc]);  /* table 101e1bb68, 64 entries; first: 0x100e7dd10, 0x100e7dce4, 0x100e7dd3c, 0x100e7dd10, 0x100e7f274, 0x100e7dd54 ... */  /* 0x100e7dce0 */
    /* 0x100e7dcf4: ccmp w9, w8, #2, eq */
    *(uint64_t *)(frame + 0x570) = 0;  /* 0x100e7dcfc */
    goto *(0x8008871600e7dd3c);  /* unresolved indirect jump */  /* 0x100e7dd0c */
    /* 0x100e7dd20: ccmp w9, w8, #2, eq */
    *(uint64_t *)(frame + 0x570) = 0;  /* 0x100e7dd28 */
    goto *(0x8008871600e7dd3c);  /* unresolved indirect jump */  /* 0x100e7dd38 */
    *(uint64_t *)(frame + 0x560) = ((*(uint32_t *)(a0 + 0x140)) < 0x7 ? 1 : 0);  /* 0x100e7dd40 */
    if (((*(uint32_t *)(a0 + 0x140)) < 0x7 ) goto L_100e7dd54;  /* 0x100e7dd50 */
    goto L_100e7f274;  /* 0x100e7dd50 */
    uint64_t v12_ddac = (0xfd5fb6ff & ~ 0xdd4fb66a) & 0x527df33f + 0x793fa57d | ~ 0x14dcbf6c * (0xfd5fb6ff & ~ 0xdd4fb66a) & 0x527df33f + 0x793fa57d & ~ 0x14dcbf6c;  /* 0x100e7ddac */
    uint64_t v8_ddb8 = (0xfd5fb6ff & ~ 0xdd4fb66a) & 0x527df33f + 0x793fa57d | 0x14dcbf6c madd (0xfd5fb6ff & ~ 0xdd4fb66a) & 0x527df33f + 0x793fa57d & 0x14dcbf6c;  /* 0x100e7ddb8 */
    *(uint64_t *)(frame + 0x550) = (v8_ddb8 > 0xe334212f ? 1 : 0);  /* 0x100e7ddcc */
    if ((v8_ddb8 > 0xe334212f ) goto L_100e7dde0;  /* 0x100e7dddc */
    goto L_100e7dde0;  /* 0x100e7dddc */
    /* 0x100e7de20: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x540) = ((0x9bf1bed1f8f27c00 & ~ 0xdec717e5) >> 0x3d > 0x73a5649f ? 1 : 0);  /* 0x100e7de3c */
    if (((0x9bf1bed1f8f27c00 & ~ 0xdec717e5) >> 0x3d > 0x73a5649f ) goto L_100e7dde0;  /* 0x100e7de4c */
    goto L_100e7de50;  /* 0x100e7de4c */
    *(uint64_t *)(frame + 0x530) = ((*(uint32_t *)(a0 + 0x144)) > 0x8 ? 1 : 0);  /* 0x100e7de5c */
    if (((*(uint32_t *)(a0 + 0x144)) > 0x8 ) goto L_100e7f274;  /* 0x100e7de6c */
    goto L_100e7de70;  /* 0x100e7de6c */
    *(uint64_t *)(frame + 0x520) = 0x0;  /* 0x100e7decc */
    goto L_100e7dee8;  /* dispatch[0] */  /* 0x100e7dee4 */
    *(uint64_t *)(frame + 0x510) = ((0x30ba8af4 / 0xbe808aa0) + 0x637e373a ^ 0xabcb46ef + 0x90adffe7 > 0xaef3ed49 ? 1 : 0);  /* 0x100e7df2c */
    if (((0x30ba8af4 / 0xbe808aa0) + 0x637e373a ^ 0xabcb46ef + 0x90adffe7 > 0xaef3ed49 ) goto L_100e7df40;  /* 0x100e7df3c */
    goto L_100e7df98;  /* 0x100e7df3c */
    *(uint64_t *)(frame + 0x510) = ((0x30ba8af4 / 0xbe808aa0) + 0x637e373a ^ 0xabcb46ef + 0x90adffe7 > 0xaef3ed49 ? 1 : 0);  /* 0x100e7df84 */
    if (((0x30ba8af4 / 0xbe808aa0) + 0x637e373a ^ 0xabcb46ef + 0x90adffe7 > 0xaef3ed49 ) goto L_100e7df40;  /* 0x100e7df94 */
    goto L_100e7df98;  /* 0x100e7df94 */
    *(uint64_t *)(frame + 0x500) = ((*(uint32_t *)(a0 + 0xb48)) == 0x0 ? 1 : 0);  /* 0x100e7dfa4 */
    if (((*(uint32_t *)(a0 + 0xb48)) == 0x0 ) goto L_100e7f274;  /* 0x100e7dfb4 */
    goto L_100e7dfb8;  /* 0x100e7dfb4 */
    *(uint64_t *)(frame + 0x4f0) = 0x0;  /* 0x100e7e020 */
    goto L_100e7e034;  /* dispatch[0] */  /* 0x100e7e030 */
    /* 0x100e7e078: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x4e0) = ((0xeca916c1 & ~ 0x6f3563a9) >> 0x1 >> 0x3d < 0x4b58dccc ? 1 : 0);  /* 0x100e7e098 */
    if (((0xeca916c1 & ~ 0x6f3563a9) >> 0x1 >> 0x3d < 0x4b58dccc ) goto L_100e7e0ac;  /* 0x100e7e0a8 */
    goto L_100e7e034;  /* 0x100e7e0a8 */
    uint64_t v8_e0b8 = ((*(uint32_t *)(a0 + 0xb48)) > 0x40 ? 1 : 0) ^ ((*(uint32_t *)(a0 + 0x144)) == 0x0 ? 1 : 0) cinc hi - ((*(uint32_t *)(a0 + 0x144)) == 0x0 ? 0 : ((*(uint32_t *)(a0 + 0xb48)) > 0x40 ? 1 : 0));  /* 0x100e7e0b8 */
    *(uint64_t *)(frame + 0x4d0) = v8_e0b8 & 0x1;  /* 0x100e7e0d0 */
    goto *(dispatch_101e1bc18[v8_e0b8 & 0x1]);  /* table 101e1bc18, 64 entries; first: 0x100e7e0e8, 0x100e7f274, 0x100e7e180, 0x100e7e180, 0x100e7e180, 0x100e7e1f0 ... */  /* 0x100e7e0e4 */
    uint64_t t_e0ec = sub_100e758dc((a0 + 0x148) + 0x0, a1, a2, a3, a4, a5);  /* 0x100e7e0ec */
    *(uint64_t *)(frame + 0x490) = t_e0ec;  /* 0x100e7e0f8 */
    goto *(dispatch_101e1bc58[t_e0ec]);  /* table 101e1bc58, 64 entries; first: 0x100e7f274, 0x100e7e10c, 0x100e7e230, 0x100e7f274, 0x100e7ec10, 0x100e7ec10 ... */  /* 0x100e7e108 */
    *(uint64_t *)(frame + 0x4c0) = ((0x4e1fa12ebfdfef74 & ~ 0x4e1fa12e3e83c774) + 0x6a47daca & 0xb7b7c1a < 0x194a5da0 ? 1 : 0);  /* 0x100e7e16c */
    if (((0x4e1fa12ebfdfef74 & ~ 0x4e1fa12e3e83c774) + 0x6a47daca & 0xb7b7c1a < 0x194a5da0 ) goto L_100e7e180;  /* 0x100e7e17c */
    goto L_100e7e180;  /* 0x100e7e17c */
    *(uint64_t *)(frame + 0x4b0) = 0x1;  /* 0x100e7e1dc */
    goto L_100e7e1f0;  /* dispatch[1] */  /* 0x100e7e1ec */
    *(uint64_t *)(frame + 0x4a0) = (0x1 < (*(uint32_t *)(a0 + 0x144)) ? 1 : 0);  /* 0x100e7e1fc */
    if ((0x1 < (*(uint32_t *)(a0 + 0x144)) ) goto L_100e7e0e8;  /* 0x100e7e20c */
    goto L_100e7e210;  /* 0x100e7e20c */
    *(uint64_t *)(frame + 0x480) = ((*(uint32_t *)(a0 + 0x144)) == 0x0 ? 1 : 0);  /* 0x100e7e21c */
    if (((*(uint32_t *)(a0 + 0x144)) == 0x0 ) goto L_100e7f274;  /* 0x100e7e22c */
    goto L_100e7e230;  /* 0x100e7e22c */
    /* 0x100e7e2ac: eon w13, w13, w15 */
    uint64_t v13_e2b0 = (0xafdfdeb7 / 0x67e594a6) & 0x4b946e8c | (0xafdfdeb7 / 0x67e594a6) & ~ 0x4b946e8c + (0xafdfdeb7 / 0x67e594a6) & 0x4b946e8c | (0xafdfdeb7 / 0x67e594a6) & ~ 0x4b946e8c;  /* 0x100e7e2b0 */
    uint64_t v15_e2c0 = (v13_e2b0 - (0xafdfdeb7 / 0x67e594a6) & 0x4b946e8c | (0xafdfdeb7 / 0x67e594a6) & ~ 0x4b946e8c & ~ 0x7776aa43) & 0x692ebf4b;  /* 0x100e7e2c0 */
    uint64_t v13_e2c4 = (v13_e2b0 - (0xafdfdeb7 / 0x67e594a6) & 0x4b946e8c | (0xafdfdeb7 / 0x67e594a6) & ~ 0x4b946e8c & ~ 0x7776aa43) + 0x692ebf4b;  /* 0x100e7e2c4 */
    *(uint64_t *)(frame + 0x470) = ((v13_e2c4 - v15_e2c0) > 0x400a1320 ? 1 : 0);  /* 0x100e7e2dc */
    if (((v13_e2c4 - v15_e2c0) > 0x400a1320 ) goto L_100e7ec10;  /* 0x100e7e2ec */
    goto L_100e7ec10;  /* 0x100e7e2ec */
    *(uint64_t *)(frame + 0x1c0) = 0x8e22e744;  /* 0x100e7e2f4 */
    goto *(dispatch_101e1bee8[0x8e22e744]);  /* table 101e1bee8, 64 entries; first: 0x100e7f274, 0x100e7e308, 0x100e7ec80, 0x100e7ec80, 0x100e7ec80, 0x100e7eba0 ... */  /* 0x100e7e304 */
    *(uint64_t *)(frame + 0x1b0) = ((0xce2e28d5 & ~ 0x9a5a37b8d3ffeffa) | (0x9a5a37b8d3ffeffa & ~ 0xce2e28d5) < 0xb1985242 ? 1 : 0);  /* 0x100e7e378 */
    uint64_t v12_e380 = dispatch_table_101e1bef8[((0xce2e28d5 & ~ 0x9a5a37b8d3ffeffa) | (0x9a5a37b8d3ffeffa & ~ 0xce2e28d5) < 0xb1985242 ? 1 : 0)];  /* 0x100e7e380 */
    goto *(v12_e380);  /* unresolved indirect jump */  /* 0x100e7e388 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100e7e3ec */
    goto L_100e7e400;  /* dispatch[0] */  /* 0x100e7e3fc */
    /* 0x100e7e410: ccmp x9, x8, #2, eq */
    *(uint64_t *)(frame + 0x200) = 0x1;  /* 0x100e7e41c */
    goto *(0x8008871600e7e460);  /* unresolved indirect jump */  /* 0x100e7e42c */
    /* 0x100e7e440: ccmp x9, x8, #2, eq */
    *(uint64_t *)(frame + 0x200) = 0x1;  /* 0x100e7e44c */
    goto *(0x8008871600e7e460);  /* unresolved indirect jump */  /* 0x100e7e45c */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)(a0 + 0x8)) < 0x7 ? 1 : 0);  /* 0x100e7e464 */
    if (((*(uint64_t *)(a0 + 0x8)) < 0x7 ) goto L_100e7e478;  /* 0x100e7e474 */
    goto L_100e7f274;  /* 0x100e7e474 */
    *(uint64_t *)(frame + 0x1e0) = 0;  /* 0x100e7e490 */
    goto *(0x8008871600e7f3f8);  /* unresolved indirect jump */  /* 0x100e7e4a0 */
    return 0x0;  /* 0x100e7e4c8 */
    /* 0x100e7e514: umull x8, w8, w13 */
    *(uint64_t *)(frame + 0x980) = 0x0;  /* 0x100e7e52c */
    goto L_100e7f144;  /* dispatch[0] */  /* 0x100e7e53c */
    *(uint64_t *)(frame + 0x8c0) = ((0xe9bed199 | ~ 0xb63fc19888d0db20 + 0xb63fc19888d0db20) - 0x5a43c4b0 + 0x1 < 0xec0ee171 ? 1 : 0);  /* 0x100e7e5b8 */
    uint64_t v10_e5c0 = dispatch_table_101e1be18[((0xe9bed199 | ~ 0xb63fc19888d0db20 + 0xb63fc19888d0db20) - 0x5a43c4b0 + 0x1 < 0xec0ee171 ? 1 : 0)];  /* 0x100e7e5c0 */
    goto *(v10_e5c0);  /* unresolved indirect jump */  /* 0x100e7e5c8 */
    *(uint64_t *)(frame + 0x960) = 0x0;  /* 0x100e7e5d4 */
    goto L_100e7e5e8;  /* dispatch[0] */  /* 0x100e7e5e4 */
    *(uint64_t *)(frame + 0x950) = ((0x192c1fd3513346b8 & ~ 0x26705a6d) - (0x26705a6d & ~ 0x192c1fd3513346b8) & 0xbd223a2 != 0x5695a1db ? 1 : 0);  /* 0x100e7e690 */
    uint64_t v2_e698 = dispatch_table_101e1bd98[((0x192c1fd3513346b8 & ~ 0x26705a6d) - (0x26705a6d & ~ 0x192c1fd3513346b8) & 0xbd223a2 != 0x5695a1db ? 1 : 0)];  /* 0x100e7e698 */
    goto *(v2_e698);  /* unresolved indirect jump */  /* 0x100e7e6a0 */
    *(uint64_t *)(frame + 0x990) = 0x1;  /* 0x100e7e6ac */
    goto L_100e7e4cc;  /* dispatch[1] */  /* 0x100e7e6c0 */
    *(uint64_t *)(frame + 0x9e0) = ((0x16a833620 | ~ 0xdde37648) & 0x1ffe37668 != 0x684e76a4 ? 1 : 0);  /* 0x100e7e70c */
    if (((0x16a833620 | ~ 0xdde37648) & 0x1ffe37668 != 0x684e76a4 ) goto L_100e7e720;  /* 0x100e7e71c */
    goto L_100e7e720;  /* 0x100e7e71c */
    *(uint64_t *)(frame + 0x9d0) = ((0x5c9505fd / 0x1b87c945) madd 0xc173fb93 & 0xca9486bd < 0x6912e314 ? 1 : 0);  /* 0x100e7e764 */
    if (((0x5c9505fd / 0x1b87c945) madd 0xc173fb93 & 0xca9486bd < 0x6912e314 ) goto L_100e7e778;  /* 0x100e7e774 */
    goto L_100e7e720;  /* 0x100e7e774 */
    *(uint64_t *)(frame + 0x9c0) = 0x0;  /* 0x100e7e788 */
    goto L_100e7e7a0;  /* dispatch[0] */  /* 0x100e7e79c */
    *(uint64_t *)(frame + 0xa50) = ((0x68a43cf3 & ~ 0x8e5240ad) | ~ 0xeef67cff ^ 0x6375e720 * 0xebadd86b > 0x31dfbbe3 ? 1 : 0);  /* 0x100e7e7ec */
    if (((0x68a43cf3 & ~ 0x8e5240ad) | ~ 0xeef67cff ^ 0x6375e720 * 0xebadd86b > 0x31dfbbe3 ) goto L_100e7e800;  /* 0x100e7e7fc */
    goto L_100e7e800;  /* 0x100e7e7fc */
    uint64_t v17_e82c = (0xc479de4d & ~ 0xda025e88) | (0xda025e88 & ~ 0xc479de4d) ^ (0xc479de4d & ~ 0x3119cb96) | (0x3119cb96 & ~ 0xc479de4d) + 0x1;  /* 0x100e7e82c */
    uint64_t v1_e844 = (v17_e82c + dispatch_table_101e1bd58[0x1]) - (v17_e82c & dispatch_table_101e1bd58[0x1]) & ~ 0xb8edc3ee * (0xb8edc3ee & ~ (v17_e82c + dispatch_table_101e1bd58[0x1]) - (v17_e82c & dispatch_table_101e1bd58[0x1]));  /* 0x100e7e844 */
    uint64_t v17_e850 = (v17_e82c + dispatch_table_101e1bd58[0x1]) - (v17_e82c & dispatch_table_101e1bd58[0x1]) | 0xb8edc3ee madd (v17_e82c + dispatch_table_101e1bd58[0x1]) - (v17_e82c & dispatch_table_101e1bd58[0x1]) & 0xb8edc3ee;  /* 0x100e7e850 */
    *(uint64_t *)(frame + 0xa40) = (v17_e850 < 0xcd0fdb79 ? 1 : 0);  /* 0x100e7e868 */
    if ((v17_e850 < 0xcd0fdb79 ) goto L_100e7e87c;  /* 0x100e7e878 */
    goto L_100e7e800;  /* 0x100e7e878 */
    *(uint64_t *)(frame + 0xa30) = ((*(uint64_t *)((a0 + 0x7cea336d) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e7e884 */
    if (((*(uint64_t *)((a0 + 0x7cea336d) + 0x8)) == 0x0 ) goto L_100e7e898;  /* 0x100e7e894 */
    goto L_100e7e914;  /* 0x100e7e894 */
    *(uint64_t *)(frame + 0x9f0) = 0x0;  /* 0x100e7e8a4 */
    goto L_100e7e8b8;  /* dispatch[0] */  /* 0x100e7e8b4 */
    *(uint64_t *)(frame + 0xa50) = ((0x68a43cf3 & ~ 0x8e5240ad) | ~ 0xeef67cff ^ 0x6375e720 * 0xebadd86b > 0x31dfbbe3 ? 1 : 0);  /* 0x100e7e900 */
    if (((0x68a43cf3 & ~ 0x8e5240ad) | ~ 0xeef67cff ^ 0x6375e720 * 0xebadd86b > 0x31dfbbe3 ) goto L_100e7e800;  /* 0x100e7e910 */
    goto L_100e7e800;  /* 0x100e7e910 */
    uint64_t v17_e970 = (0xdb4306b3 / 0xeb2d3e27) + 0xe5bf0feb + (0x26b3505e | ~ (0xdb4306b3 / 0xeb2d3e27) + 0xe5bf0feb) - 0xb2e27306 - 0x796dcad0;  /* 0x100e7e970 */
    *(uint64_t *)(frame + 0xa20) = ((v17_e970 + 0x1) + 0xb2e27306 > 0x735a33b2 ? 1 : 0);  /* 0x100e7e98c */
    if (((v17_e970 + 0x1) + 0xb2e27306 > 0x735a33b2 ) goto L_100e7e9a0;  /* 0x100e7e99c */
    goto L_100e7e9a0;  /* 0x100e7e99c */
    /* 0x100e7e9c0: eon w17, w17, w0 */
    uint64_t v17_e9e0 = ((0xffffffff21aa08e4 | ~ 0x9354bfda) & ~ 0x249ee7e << 0x1 - (0xffffffff21aa08e4 | ~ 0x9354bfda) | 0xba9d76ef < 0xf73507 ? 1 : 0);  /* 0x100e7e9e0 */
    /* 0x100e7ea00: ccmp x1, x2, #2, eq */
    *(uint64_t *)(frame + 0xa10) = v17_e9e0;  /* 0x100e7ea08 */
    goto *(dispatch_101e1bcd8[v17_e9e0]);  /* table 101e1bcd8, 64 entries; first: 0x100e7ea1c, 0x100e7e9a0, 0x100e7e6c4, 0x100e7f274, 0x100e7e8b8, 0x100e7ea34 ... */  /* 0x100e7ea18 */
    *(uint64_t *)(frame + 0xa00) = ((*(uint64_t *)(a0 + 0x7cea337d)) >> 0x20 > 0x0 ? 1 : 0);  /* 0x100e7ea20 */
    if (((*(uint64_t *)(a0 + 0x7cea337d)) >> 0x20 > 0x0 ) goto L_100e7f274;  /* 0x100e7ea30 */
    goto L_100e7e6c4;  /* 0x100e7ea30 */
    *(uint64_t *)(frame + 0x9b0) = 0x1;  /* 0x100e7eabc */
    /* 0x100e7eaec: umull x16, w16, w13 */
    uint64_t v16_eb08 = (0x9cda505e & ~ (0xb6e236cbe24df16 & ~ 0xb6e236c9b77ee4c) >> 0x35) | (0xb6e236cbe24df16 & ~ 0xb6e236c9b77ee4c) >> 0x35 & ~ 0x9cda505e;  /* 0x100e7eb08 */
    uint64_t v16_eb18 = (v16_eb08 ^ (0x9cda505e & ~ 0xeff665a1) | (0xeff665a1 & ~ 0x9cda505e)) | ~ (0xb6e236cbe24df16 & ~ 0xb6e236c9b77ee4c) >> 0x35 | ~ 0xeff665a1;  /* 0x100e7eb18 */
    *(uint64_t *)(frame + 0x9a0) = (v16_eb18 > 0x56aa7fb1 ? 1 : 0);  /* 0x100e7eb24 */
    if ((v16_eb18 > 0x56aa7fb1 ) goto L_100e7e6a4;  /* 0x100e7eb34 */
    goto L_100e7ead8;  /* 0x100e7eb34 */
    *(uint64_t *)(frame + 0x890) = 0x1;  /* 0x100e7eb8c */
    goto L_100e7ece8;  /* dispatch[1] */  /* 0x100e7eb9c */
    *(uint64_t *)(frame + 0x7b0) = 0x101e1be48;  /* 0x100e7eba4 */
    goto *(dispatch_101e1bf18[0x101e1be48]);  /* table 101e1bf18, 64 entries; first: 0x100e7f274, 0x100e7ebb8, 0x100e7f32c, 0x100e7f32c, 0x100e7e4a4, 0x100e7f32c ... */  /* 0x100e7ebb4 */
    uint64_t v9_ec00 = ((*(uint64_t *)(a0 + 0x20)) | 0x7 != (*(uint64_t *)(a0 + 0x20)) ^ 0xfffffffffffffff8 ? 0 : ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) < (-1) ? 1 : 0));  /* 0x100e7ec00 */
    goto L_100e7f274;  /* 0x100e7ec0c */
L_100e7ec10:;
    uint64_t v15_ec3c = (0xb243ae00 | ~ (0xfad3be0a | ~ 0xb743ae65)) + (v16_eb18 > 0x56aa7fb1 ? 1 : 0) & ~ ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) > (-2) ? 1 : 0) csinc 0 ^ 0x1 | v9_ec00;  /* 0x100e7ec3c */
    uint64_t v13_ec40 = (0xb243ae00 | ~ (0xfad3be0a | ~ 0xb743ae65)) + (v16_eb18 > 0x56aa7fb1 ? 1 : 0) | ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) > (-2) ? 1 : 0) csinc 0 ^ 0x1 | v9_ec00;  /* 0x100e7ec40 */
    /* 0x100e7ec4c: eon w15, w1, w15 */
    *(uint64_t *)(frame + 0xa80) = ((v15_ec3c | ~ v13_ec40) & ~ (v15_ec3c | ~ v13_ec40) == 0x6a7a1b09 ? 1 : 0);  /* 0x100e7ec68 */
    if (((v15_ec3c | ~ v13_ec40) & ~ (v15_ec3c | ~ v13_ec40) == 0x6a7a1b09 ) goto L_100e7ec10;  /* 0x100e7ec7c */
    goto L_100e7e7a0;  /* 0x100e7ec7c */
    uint64_t v12_ec9c = (0x1a709b02a12bc177 & (*(uint64_t *)(a0 + 0x20)) ^ 0xfffffffffffffff8) + (0x1a709b02a12bc177 | (*(uint64_t *)(a0 + 0x20)) ^ 0xfffffffffffffff8);  /* 0x100e7ec9c */
    uint64_t v12_eca8 = (v12_ec9c - ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) > (-2) ? 1 : 0) csinc 0 ^ 0x1) - v9_ec00 + ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) > (-2) ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100e7eca8 */
    /* 0x100e7eccc: ccmp x14, x12, #2, eq */
    *(uint64_t *)(frame + 0x7c0) = (v12_eca8 != 0xbbf34ba1 ? 1 : 0);  /* 0x100e7ecd4 */
    if ((v12_eca8 != 0xbbf34ba1 ) goto L_100e7eba0;  /* 0x100e7ece4 */
    goto L_100e7ec80;  /* 0x100e7ece4 */
    uint64_t v11_ed14 = (0xb257bf68 / 0x9090fbe0) + 0x69a51f83 + (0xb257bf68 / 0x9090fbe0) + 0x69a51f83 ^ v9_ec00 - (0xb257bf68 / 0x9090fbe0) + 0x69a51f83 & ~ v9_ec00;  /* 0x100e7ed14 */
    uint64_t v12_ed1c = ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) < (-1) ? 1 : 0) + ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) > (-2) ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100e7ed1c */
    uint64_t v12_ed30 = ((v11_ed14 - ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) > (-2) ? 1 : 0) csinc 0 ^ 0x1) + v12_ed1c > 0x96162c3c ? 1 : 0);  /* 0x100e7ed30 */
    /* 0x100e7ed4c: ccmp x13, x11, #2, eq */
    *(uint64_t *)(frame + 0x880) = v12_ed30;  /* 0x100e7ed54 */
    goto *(dispatch_101e1be58[v12_ed30]);  /* table 101e1be58, 64 entries; first: 0x100e7ed68, 0x100e7ece8, 0x100e7f274, 0x100e7ed80, 0x100e7f480, 0x100e7f480 ... */  /* 0x100e7ed64 */
    *(uint64_t *)(frame + 0x870) = ((*(uint64_t *)(a0 + 0x28)) | 0x7 < (*(uint64_t *)(a0 + 0x28)) ^ 0xfffffffffffffff8 ? 1 : 0);  /* 0x100e7ed6c */
    if (((*(uint64_t *)(a0 + 0x28)) | 0x7 < (*(uint64_t *)(a0 + 0x28)) ^ 0xfffffffffffffff8 ) goto L_100e7ed80;  /* 0x100e7ed7c */
    goto L_100e7f274;  /* 0x100e7ed7c */
    /* 0x100e7edb0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x860) = ((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0);  /* 0x100e7edd4 */
    if (((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ) goto L_100e7f480;  /* 0x100e7ede4 */
    goto L_100e7f480;  /* 0x100e7ede4 */
    uint64_t v17_ee04 = (0xfe2fdfaf & ~ (*(uint64_t *)(a0 + 0x28)) ^ 0xfffffffffffffff8) - (*(uint64_t *)(a0 + 0x28)) ^ 0xfffffffffffffff8 & ~ 0xfe2fdfaf;  /* 0x100e7ee04 */
    *(uint64_t *)(frame + 0x920) = ((v17_ee04 & ~ 0x101e1be78) - (0x101e1be78 & ~ v17_ee04) ^ 0xa918e435 > 0xf9fde31e ? 1 : 0);  /* 0x100e7ee30 */
    if (((v17_ee04 & ~ 0x101e1be78) - (0x101e1be78 & ~ v17_ee04) ^ 0xa918e435 > 0xf9fde31e ) goto L_100e7ee44;  /* 0x100e7ee40 */
    goto L_100e7ee44;  /* 0x100e7ee40 */
    uint64_t v17_ee80 = (0xb020b3f3cc8c00 & ~ (v16_eb18 > 0x56aa7fb1 ? 1 : 0) ^ 0xb020b3f3cc8c00) - dispatch_table_101e1be58[v12_ed30] | 0xba3ab333;  /* 0x100e7ee80 */
    *(uint64_t *)(frame + 0x910) = (v17_ee80 != 0x57fa0ebb ? 1 : 0);  /* 0x100e7ee94 */
    if ((v17_ee80 != 0x57fa0ebb ) goto L_100e7eea8;  /* 0x100e7eea4 */
    goto L_100e7ee44;  /* 0x100e7eea4 */
    uint64_t v17_eeb0 = ((dispatch_table_101e1bc88[((v15_ec3c | ~ v13_ec40) & ~ (v15_ec3c | ~ v13_ec40) == 0x6a7a1b09 ? 1 : 0)]) + 0x1 == 0xffacfd2d ? 1 : 0);  /* 0x100e7eeb0 */
    *(uint64_t *)(frame + 0x900) = v17_eeb0;  /* 0x100e7eeb4 */
    goto *(dispatch_101e1bdd8[v17_eeb0]);  /* table 101e1bdd8, 64 entries; first: 0x100e7eec8, 0x100e7e540, 0x100e7ef2c, 0x100e7ef2c, 0x100e7ef2c, 0x100e7efa0 ... */  /* 0x100e7eec4 */
    uint64_t v17_eee8 = (0xbcfb85c2 / 0x271f198c) - ((*(uint64_t *)(a0 + 0x28)) | 0x7 < (*(uint64_t *)(a0 + 0x28)) ^ 0xfffffffffffffff8 ? 1 : 0) & 0x1584f5d;  /* 0x100e7eee8 */
    uint64_t v0_eef8 = (v17_eee8 | ~ (dispatch_table_101e1be78[((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0)])) * (v17_eee8 & ~ (dispatch_table_101e1be78[((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0)]));  /* 0x100e7eef8 */
    uint64_t v17_ef04 = (v17_eee8 | (dispatch_table_101e1be78[((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0)])) madd (v17_eee8 & (dispatch_table_101e1be78[((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0)]));  /* 0x100e7ef04 */
    *(uint64_t *)(frame + 0x8f0) = (v17_ef04 > 0xce55c118 ? 1 : 0);  /* 0x100e7ef18 */
    if ((v17_ef04 > 0xce55c118 ) goto L_100e7ef2c;  /* 0x100e7ef28 */
    goto L_100e7ef2c;  /* 0x100e7ef28 */
    uint64_t v17_ef54 = (a0 + 0x40) + (0x4b8bd311 & ~ 0x397b3e50) << 0x1 - 0x72f0ed41 & ~ (0x101e1be58 ^ (0x4b8bd311 & ~ 0x397b3e50) << 0x1 - 0x72f0ed41);  /* 0x100e7ef54 */
    uint64_t v4_ef68 = *(uint64_t *)((a0 + 0x948) + (dispatch_table_101e1bc88[((v15_ec3c | ~ v13_ec40) & ~ (v15_ec3c | ~ v13_ec40) == 0x6a7a1b09 ? 1 : 0)]) + 0x1);  /* 0x100e7ef68 */
    /* 0x100e7ef84: ccmn x0, #1, #0, lo */
    *(uint64_t *)(frame + 0x8e0) = ((v17_ef54 & (0x9cda505e & ~ 0xeff665a1)) < 0xc50c9f1e ? 1 : 0);  /* 0x100e7ef8c */
    if (((v17_ef54 & (0x9cda505e & ~ 0xeff665a1)) < 0xc50c9f1e ) goto L_100e7efa0;  /* 0x100e7ef9c */
    goto L_100e7ef2c;  /* 0x100e7ef9c */
    /* 0x100e7efa8: dup v8.2d, x17 */
    /* 0x100e7efac: cmhi v9.2d, v3.2d, v8.2d */
    /* 0x100e7efb0: cmhi v10.2d, v1.2d, v8.2d */
    /* 0x100e7efb4: uzp1 v9.4s, v10.4s, v9.4s */
    /* 0x100e7efb8: cmhi v10.2d, v5.2d, v8.2d */
    /* 0x100e7efbc: cmhi v11.2d, v7.2d, v8.2d */
    /* 0x100e7efc0: uzp1 v10.4s, v10.4s, v11.4s */
    /* 0x100e7efc4: uzp1 v9.8h, v9.8h, v10.8h */
    /* 0x100e7efc8: cmhi v10.2d, v17.2d, v8.2d */
    /* 0x100e7efcc: cmhi v11.2d, v19.2d, v8.2d */
    /* 0x100e7efd0: uzp1 v10.4s, v10.4s, v11.4s */
    /* 0x100e7efd4: cmhi v11.2d, v21.2d, v8.2d */
    /* 0x100e7efd8: cmhi v8.2d, v23.2d, v8.2d */
    /* 0x100e7efdc: uzp1 v8.4s, v11.4s, v8.4s */
    /* 0x100e7efe0: uzp1 v8.8h, v10.8h, v8.8h */
    /* 0x100e7efe4: uzp1 v8.16b, v9.16b, v8.16b */
    /* 0x100e7efe8: dup v9.2d, x4 */
    /* 0x100e7efec: cmhs v10.2d, v9.2d, v2.2d */
    /* 0x100e7eff0: cmhs v11.2d, v9.2d, v0.2d */
    /* 0x100e7eff4: uzp1 v10.4s, v11.4s, v10.4s */
    /* 0x100e7eff8: cmhs v11.2d, v9.2d, v4.2d */
    /* 0x100e7effc: cmhs v12.2d, v9.2d, v6.2d */
    /* 0x100e7f000: uzp1 v11.4s, v11.4s, v12.4s */
    /* 0x100e7f004: uzp1 v10.8h, v10.8h, v11.8h */
    /* 0x100e7f008: cmhs v11.2d, v9.2d, v16.2d */
    /* 0x100e7f00c: cmhs v12.2d, v9.2d, v18.2d */
    /* 0x100e7f010: uzp1 v11.4s, v11.4s, v12.4s */
    /* 0x100e7f014: cmhs v12.2d, v9.2d, v20.2d */
    /* 0x100e7f018: cmhs v13.2d, v9.2d, v22.2d */
    /* 0x100e7f01c: uzp1 v12.4s, v12.4s, v13.4s */
    /* 0x100e7f020: uzp1 v11.8h, v11.8h, v12.8h */
    /* 0x100e7f024: uzp1 v10.16b, v10.16b, v11.16b */
    /* 0x100e7f038: cmhi v12.2d, v12.2d, v30.2d */
    /* 0x100e7f03c: cmhi v11.2d, v11.2d, v31.2d */
    /* 0x100e7f040: uzp1 v11.4s, v11.4s, v12.4s */
    /* 0x100e7f048: cmhi v12.2d, v12.2d, v29.2d */
    /* 0x100e7f04c: cmhi v10.2d, v10.2d, v28.2d */
    /* 0x100e7f050: uzp1 v10.4s, v12.4s, v10.4s */
    /* 0x100e7f058: uzp1 v10.8h, v11.8h, v10.8h */
    /* 0x100e7f060: cmhi v11.2d, v11.2d, v27.2d */
    /* 0x100e7f064: cmhi v12.2d, v12.2d, v26.2d */
    /* 0x100e7f068: uzp1 v11.4s, v11.4s, v12.4s */
    /* 0x100e7f074: cmhi v9.2d, v9.2d, v25.2d */
    /* 0x100e7f078: cmhi v12.2d, v12.2d, v24.2d */
    /* 0x100e7f07c: uzp1 v9.4s, v9.4s, v12.4s */
    /* 0x100e7f080: uzp1 v9.8h, v11.8h, v9.8h */
    /* 0x100e7f084: uzp1 v9.16b, v10.16b, v9.16b */
    /* 0x100e7f090: shl v8.16b, v8.16b, #7 */
    /* 0x100e7f094: cmlt v8.16b, v8.16b, #0 */
    /* 0x100e7f098: umaxv b8, v8.16b */
    /* 0x100e7f09c: fmov w17, s8 */
    *(uint64_t *)(frame + 0x8d0) = ((v4_ef68 - 0x1) == (-1) ? 1 : 0) & 0x5f;  /* 0x100e7f0a4 */
    goto *(dispatch_101e1be08[((v4_ef68 - 0x1) == (-1) ? 1 : 0) & 0x5f]);  /* table 101e1be08, 64 entries; first: 0x100e7f274, 0x100e7ede8, 0x100e7f0b8, 0x100e7f0b8, 0x100e7f0b8, 0x100e7f130 ... */  /* 0x100e7f0b4 */
    uint64_t v11_f0ec = (0xa9512b6 | ~ (dispatch_table_101e1be78[((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0)])) * (0xa9512b6 & ~ (dispatch_table_101e1be78[((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0)]));  /* 0x100e7f0ec */
    uint64_t v10_f0f8 = (0xa9512b6 | (dispatch_table_101e1be78[((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0)])) madd (0xa9512b6 & (dispatch_table_101e1be78[((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0)]));  /* 0x100e7f0f8 */
    *(uint64_t *)(frame + 0x8b0) = ((v10_f0f8 & 0xc3422b9b) != 0xf2b87483 ? 1 : 0);  /* 0x100e7f11c */
    if (((v10_f0f8 & 0xc3422b9b) != 0xf2b87483 ) goto L_100e7f130;  /* 0x100e7f12c */
    goto L_100e7f0b8;  /* 0x100e7f12c */
    *(uint64_t *)(frame + 0x8a0) = *(uint8_t *)(a0 + 0x38);  /* 0x100e7f130 */
    goto *(dispatch_101e1be38[*(uint8_t *)(a0 + 0x38)]);  /* table 101e1be38, 64 entries; first: 0x100e7e38c, 0x100e7eb38, 0x100e7ece8, 0x100e7ece8, 0x100e7ed68, 0x100e7ece8 ... */  /* 0x100e7f140 */
    uint64_t v8_f164 = (0x6685b1c6 | ~ 0x521b26f7 + 0x153fce51f) - (dispatch_table_101e1be78[((0xf52f5f21 & ~ 0x1) == 0xa8f4c23c ? 1 : 0)]) - 0x101e1be28;  /* 0x100e7f164 */
    uint64_t v8_f17c = (v8_f164 + 0x1) + (*(uint8_t *)(a0 + 0x38)) - (*(uint8_t *)(a0 + 0x38)) & ~ (v8_f164 + 0x1) ^ (*(uint8_t *)(a0 + 0x38)) - (dispatch_table_101e1be28[((v10_f0f8 & 0xc3422b9b) != 0xf2b87483 ? 1 : 0)]);  /* 0x100e7f17c */
    *(uint64_t *)(frame + 0x970) = (v8_f17c > 0x7d0d7ba9 ? 1 : 0);  /* 0x100e7f194 */
    if ((v8_f17c > 0x7d0d7ba9 ) goto L_100e7e5cc;  /* 0x100e7f1a4 */
    goto L_100e7f144;  /* 0x100e7f1a4 */
    /* 0x100e7f1c0: ld2 {v0.2d, v1.2d}, [x4] */
    /* 0x100e7f1d4: ld2 {v2.2d, v3.2d}, [x3] */
    /* 0x100e7f1e0: ld2 {v4.2d, v5.2d}, [x3] */
    /* 0x100e7f1e8: ld2 {v6.2d, v7.2d}, [x3] */
    /* 0x100e7f1fc: ld2 {v16.2d, v17.2d}, [x3] */
    /* 0x100e7f208: ld2 {v18.2d, v19.2d}, [x3] */
    /* 0x100e7f210: ld2 {v20.2d, v21.2d}, [x3] */
    /* 0x100e7f224: ld2 {v22.2d, v23.2d}, [x3] */
    /* 0x100e7f23c: dup v31.2d, x3 */
    *(uint64_t *)(frame + 0x940) = ((0x435f2c6e & ~ (0xaee83750 | ~ 0x21bde78b) & ~ 0x20a82700) | 0x0 ^ 0xf9a07a37 < 0x7aad122f ? 1 : 0);  /* 0x100e7f260 */
    uint64_t v3_f268 = dispatch_table_101e1bda8[((0x435f2c6e & ~ (0xaee83750 | ~ 0x21bde78b) & ~ 0x20a82700) | 0x0 ^ 0xf9a07a37 < 0x7aad122f ? 1 : 0)];  /* 0x100e7f268 */
    goto *(v3_f268);  /* unresolved indirect jump */  /* 0x100e7f270 */
L_100e7f274:;
    *(uint64_t *)(frame + 0x790) = 0x0;  /* 0x100e7f310 */
    uint64_t v17_f350 = (0x2510e85f & ~ 0x69e93da) | (0x69e93da & ~ 0x2510e85f) ^ (0x2510e85f & ~ 0x90e762ab) | (0x90e762ab & ~ 0x2510e85f) & ~ 0xfb60cad8;  /* 0x100e7f350 */
    uint64_t v1_f354 = (0x2510e85f & ~ 0x69e93da) | (0x69e93da & ~ 0x2510e85f) ^ (0x2510e85f & ~ 0x90e762ab) | (0x90e762ab & ~ 0x2510e85f) | ~ 0xfb60cad8;  /* 0x100e7f354 */
    uint64_t v1_f360 = (0x2510e85f & ~ 0x69e93da) | (0x69e93da & ~ 0x2510e85f) ^ (0x2510e85f & ~ 0x90e762ab) | (0x90e762ab & ~ 0x2510e85f) & 0xfb60cad8;  /* 0x100e7f360 */
    uint64_t v16_f364 = (0x2510e85f & ~ 0x69e93da) | (0x69e93da & ~ 0x2510e85f) ^ (0x2510e85f & ~ 0x90e762ab) | (0x90e762ab & ~ 0x2510e85f) | 0xfb60cad8;  /* 0x100e7f364 */
    *(uint64_t *)(frame + 0x780) = ((v16_f364 madd v1_f360) + 0x6a4815b3 - 0x5c816de2 - 0x6a4815b3 & 0xc83ca338 > 0x4a2a6a02 ? 1 : 0);  /* 0x100e7f384 */
    uint64_t v1_f38c = dispatch_table_101e1bf38[((v16_f364 madd v1_f360) + 0x6a4815b3 - 0x5c816de2 - 0x6a4815b3 & 0xc83ca338 > 0x4a2a6a02 ? 1 : 0)];  /* 0x100e7f38c */
    goto *(v1_f38c);  /* unresolved indirect jump */  /* 0x100e7f394 */
    /* 0x100e7f3c8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x600) = ((0x4274efdf | ~ 0x5c816de2) >> 0x3f > 0xe15199dd ? 1 : 0);  /* 0x100e7f3e4 */
    if (((0x4274efdf | ~ 0x5c816de2) >> 0x3f > 0xe15199dd ) goto L_100e7f398;  /* 0x100e7f3f4 */
    goto L_100e7dba0;  /* 0x100e7f3f4 */
    uint64_t v11_f418 = (0xbe7345b8 & ~ 0xe9e0aa9f) << 0x1 - 0x5793ef27 | (dispatch_table_101e1baf8[((0x4274efdf | ~ 0x5c816de2) >> 0x3f > 0xe15199dd ? 1 : 0)]);  /* 0x100e7f418 */
    uint64_t v11_f440 = (0x5c816de2 & ~ (v11_f418 + 0xa0239da9)) | (v11_f418 + 0xa0239da9) & ~ 0x5c816de2 ^ (0x5c816de2 & ~ (*(uint64_t *)(a0 + 0xb50))) | (*(uint64_t *)(a0 + 0xb50)) & ~ 0x5c816de2;  /* 0x100e7f440 */
    /* 0x100e7f464: ccmp x13, x11, #2, eq */
    *(uint64_t *)(frame + 0x7f0) = (v11_f440 == 0xa22eb3dd ? 1 : 0);  /* 0x100e7f46c */
    if ((v11_f440 == 0xa22eb3dd ) goto L_100e7f3f8;  /* 0x100e7f47c */
    goto L_100e7e2f0;  /* 0x100e7f47c */
    uint64_t v9_f4c4 = ((0x53bedfaf | (*(uint64_t *)(a0 + 0xb50))) & ~ (0x53bedfaf ^ (*(uint64_t *)(a0 + 0xb50))) ^ 0x53eb4c18 * 0x814c566f < 0xea5f5f87 ? 1 : 0);  /* 0x100e7f4c4 */
    /* 0x100e7f4d8: ccmp x11, x10, #2, eq */
    *(uint64_t *)(frame + 0x850) = v9_f4c4;  /* 0x100e7f4e4 */
    goto *(dispatch_101e1be88[v9_f4c4]);  /* table 101e1be88, 64 entries; first: 0x100e7f274, 0x100e7f480, 0x100e7e400, 0x100e7e430, 0x100e7e430, 0x100e7e460 ... */  /* 0x100e7f4f4 */
}

// ---- 0x100e7f4f8..0x100e80444 (979 insns) ----
uint64_t sub_100e7f4f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_190;
    uint64_t t_1b8;
    uint64_t t_1e0;
    uint64_t t_2bc;
    uint64_t t_330;
    uint64_t t_370;
    uint64_t v10_f6c8;
    uint64_t v8_2f0;
    uint64_t v8_300;
L_100e7f4f8:;
    *(uint64_t *)(frame + 0xf4) = 0x101e1bf48;  /* 0x100e7f528 */
    *(uint64_t *)(frame + 0xf0) = ((0x88511473 | ~ 0x8e8b4094) * 0x13f6287 < 0x76fdc4b ? 1 : 0);  /* 0x100e7f598 */
    *(uint64_t *)(frame + 0xe4) = 0x101e1bf58;  /* 0x100e7f59c */
    *(uint64_t *)(frame + 0xd4) = 0x101e1bf68;  /* 0x100e7f5b0 */
    *(uint64_t *)(frame + 0xc4) = 0x101e06e80;  /* 0x100e7f5b4 */
    *(uint64_t *)(frame + 0xc0) = 0xc85;  /* 0x100e7f5bc */
    *(uint64_t *)(frame + 0xb4) = 0x101e1bf78;  /* 0x100e7f5c8 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1bf88;  /* 0x100e7f5d4 */
    *(uint64_t *)(frame + 0x94) = 0x101e1bf98;  /* 0x100e7f5e0 */
    *(uint64_t *)(frame + 0x84) = 0x101e1bfa8;  /* 0x100e7f5ec */
    *(uint64_t *)(frame + 0x74) = 0x101e1bfb8;  /* 0x100e7f5f8 */
    *(uint64_t *)(frame + 0x64) = 0x101e1bfc8;  /* 0x100e7f604 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e7f608 */
    *(uint64_t *)(frame + 0x50) = 0xc8c;  /* 0x100e7f610 */
    *(uint64_t *)(frame + 0x44) = 0x101e1bfd8;  /* 0x100e7f61c */
    *(uint64_t *)(frame + 0x34) = 0x101e1bfe8;  /* 0x100e7f628 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e7f62c */
    *(uint64_t *)(frame + 0x20) = 0xc82;  /* 0x100e7f634 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e7f638 */
    *(uint64_t *)(frame + 0x10) = 0xc89;  /* 0x100e7f640 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e7f644 */
    *(uint64_t *)(frame + 0x0) = 0xc8d;  /* 0x100e7f64c */
    if (((0x88511473 | ~ 0x8e8b4094) * 0x13f6287 < 0x76fdc4b ) goto L_100e7f660;  /* 0x100e7f65c */
    goto L_100e7f664;  /* 0x100e7f65c */
    /* 0x100e7f698: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe0) = ((0xee59e99a | ~ 0x923e7c2b) & ~ (0xee59e99a & ~ 0x923e7c2b) * 0x3415a37e >> 0x3b + 0x42b3ece9 < 0x12625889 ? 1 : 0);  /* 0x100e7f6c0 */
    uint64_t v10_f6c8 = dispatch_table_101e1bf58[((0xee59e99a | ~ 0x923e7c2b) & ~ (0xee59e99a & ~ 0x923e7c2b) * 0x3415a37e >> 0x3b + 0x42b3ece9 < 0x12625889 ? 1 : 0)];  /* 0x100e7f6c8 */
    goto *(v10_f6c8);  /* unresolved indirect jump */  /* 0x100e7f6d0 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(0x1020822a0)) == 0x0 ? 1 : 0);  /* 0x100e7f6dc */
    if (((*(uint32_t *)(0x1020822a0)) == 0x0 ) goto L_100e7f6f0;  /* 0x100e7f6ec */
    goto L_100e80180;  /* 0x100e7f6ec */
    *(uint8_t *)(0x101e00a68) = (0x75 & ~ 0x2a) | 0xa;  /* 0x100e7f718 */
    *(uint8_t *)(0x101e00a68 + 0x1) = 0x6c;  /* 0x100e7f728 */
    *(uint8_t *)(0x101e00a68 + 0x2) = (0xb4 & ~ 0x6c) | 0x48 ^ 0xb1;  /* 0x100e7f74c */
    *(uint8_t *)(0x101e00a68 + 0x3) = 0x66;  /* 0x100e7f760 */
    *(uint8_t *)(0x101e00a68 + 0x4) = (0x7d & ~ 0xe) | 0x2;  /* 0x100e7f77c */
    *(uint8_t *)(0x101e00a68 + 0x5) = 0xfffffffffffffffd;  /* 0x100e7f790 */
    *(uint8_t *)(0x101e00a68 + 0x6) = 0x65;  /* 0x100e7f7a8 */
    *(uint8_t *)(0x101e00a68 + 0x7) = 0x6f;  /* 0x100e7f7c0 */
    *(uint8_t *)(0x101e00a68 + 0x8) = 0x5f;  /* 0x100e7f7d0 */
    *(uint8_t *)(0x101e00a68 + 0x9) = (0xdc & ~ 0xb5) | 0x21;  /* 0x100e7f7ec */
    *(uint8_t *)(0x101e00a68 + 0xa) = 0xffffff6e;  /* 0x100e7f7f8 */
    *(uint8_t *)(0x101e00a68 + 0xb) = 0x69;  /* 0x100e7f808 */
    *(uint8_t *)(0x101e00a68 + 0xc) = 0x74;  /* 0x100e7f818 */
    *(uint8_t *)(0x101e00a68 + 0xd) = (0x28 & ~ 0x28) | 0x0;  /* 0x100e7f834 */
    *(uint8_t *)(0x101e00a40) = (0x35 | ~ 0x8e) & 0xce;  /* 0x100e7f860 */
    *(uint8_t *)(0x101e00a40 + 0x1) = 0x65;  /* 0x100e7f870 */
    *(uint8_t *)(0x101e00a40 + 0x2) = 0x9f & (0x68 | ~ 0xa);  /* 0x100e7f890 */
    *(uint8_t *)(0x101e00a40 + 0x3) = (0x7a & ~ 0x0) | 0x0 ^ 0xf;  /* 0x100e7f8b0 */
    *(uint8_t *)(0x101e00a40 + 0x4) = (0x45 & ~ 0x22) | 0x22;  /* 0x100e7f8cc */
    *(uint8_t *)(0x101e00a40 + 0x5) = 0x3d;  /* 0x100e7f8e4 */
    *(uint8_t *)(0x101e00a40 + 0x6) = 0x48;  /* 0x100e7f8f4 */
    *(uint8_t *)(0x101e00a40 + 0x7) = 0x65;  /* 0x100e7f900 */
    *(uint8_t *)(0x101e00a40 + 0x8) = 0x61;  /* 0x100e7f90c */
    *(uint8_t *)(0x101e00a40 + 0x9) = 0x74;  /* 0x100e7f924 */
    *(uint8_t *)(0x101e00a40 + 0xa) = 0x6f;  /* 0x100e7f93c */
    *(uint8_t *)(0x101e00a40 + 0xb) = 0x72;  /* 0x100e7f948 */
    *(uint8_t *)(0x101e00a40 + 0xc) = 0x20;  /* 0x100e7f958 */
    *(uint8_t *)(0x101e00a40 + 0xd) = 0x61;  /* 0x100e7f968 */
    *(uint8_t *)(0x101e00a40 + 0xe) = 0x66;  /* 0x100e7f97c */
    *(uint8_t *)(0x101e00a40 + 0xf) = (0x2a & ~ 0x4e) | 0x44;  /* 0x100e7f998 */
    *(uint8_t *)(0x101e00a40 + 0x10) = 0x72;  /* 0x100e7f9a8 */
    *(uint8_t *)(0x101e00a40 + 0x11) = 0x7a;  /* 0x100e7f9c4 */
    *(uint8_t *)(0x101e00a40 + 0x12) = 0xffffff73;  /* 0x100e7f9d0 */
    *(uint8_t *)(0x101e00a40 + 0x13) = 0x73;  /* 0x100e7f9e0 */
    *(uint8_t *)(0x101e00a40 + 0x14) = 0xb2;  /* 0x100e7fa00 */
    *(uint8_t *)(0x101e00a40 + 0x15) = 0x20;  /* 0x100e7fa10 */
    *(uint8_t *)(0x101e00a40 + 0x16) = 0x8 | (0xd2 & ~ 0x8);  /* 0x100e7fa30 */
    *(uint8_t *)(0x101e00a40 + 0x17) = 0x70;  /* 0x100e7fa3c */
    *(uint8_t *)(0x101e00a40 + 0x18) = (0x18 & ~ 0xd9) | 0xc1 ^ 0xcb;  /* 0x100e7fa5c */
    *(uint8_t *)(0x101e00a40 + 0x19) = 0x4e | (0xb1 & ~ 0x4e);  /* 0x100e7fa74 */
    *(uint8_t *)(0x101e00a00) = 0x73;  /* 0x100e7fa94 */
    *(uint8_t *)(0x101e00a00 + 0x1) = 0x70;  /* 0x100e7faac */
    *(uint8_t *)(0x101e00a00 + 0x2) = 0xf5;  /* 0x100e7facc */
    *(uint8_t *)(0x101e00a00 + 0x3) = 0x6b;  /* 0x100e7fae4 */
    *(uint8_t *)(0x101e00a00 + 0x4) = 0x5f;  /* 0x100e7faf4 */
    *(uint8_t *)(0x101e00a00 + 0x5) = 0xdb & (0x34 | ~ 0x53);  /* 0x100e7fb0c */
    *(uint8_t *)(0x101e00a00 + 0x6) = 0x65;  /* 0x100e7fb1c */
    *(uint8_t *)(0x101e00a00 + 0x7) = 0x74;  /* 0x100e7fb2c */
    *(uint8_t *)(0x101e00a00 + 0x8) = (0x54 & ~ 0x51) | 0x1 ^ 0x5a;  /* 0x100e7fb50 */
    *(uint8_t *)(0x101e00a00 + 0x9) = 0x8d;  /* 0x100e7fb6c */
    *(uint8_t *)(0x101e00a00 + 0xa) = 0xe6;  /* 0x100e7fb84 */
    *(uint8_t *)(0x101e00a00 + 0xb) = (0x5a & ~ 0x51) | 0x1 ^ 0x6c;  /* 0x100e7fba4 */
    *(uint8_t *)(0x101e00a00 + 0xc) = 0x75;  /* 0x100e7fbbc */
    *(uint8_t *)(0x101e00a00 + 0xd) = 0x7f;  /* 0x100e7fbd0 */
    *(uint8_t *)(0x101e00a00 + 0xe) = 0x81 | (0xe & ~ 0x85);  /* 0x100e7fbec */
    *(uint8_t *)(0x101e00a00 + 0xf) = 0x55555561;  /* 0x100e7fbf8 */
    *(uint8_t *)(0x101e00a00 + 0x10) = (0xf4 & ~ 0xe8) | 0x8 ^ 0x7e;  /* 0x100e7fc18 */
    *(uint8_t *)(0x101e00a00 + 0x11) = 0x6c;  /* 0x100e7fc24 */
    *(uint8_t *)(0x101e00a00 + 0x12) = (0x5b & ~ 0x3e) | 0x24;  /* 0x100e7fc40 */
    *(uint8_t *)(0x101e00a00 + 0x13) = 0x5f;  /* 0x100e7fc4c */
    *(uint8_t *)(0x101e00a00 + 0x14) = 0x72;  /* 0x100e7fc58 */
    *(uint8_t *)(0x101e00a00 + 0x15) = 0xda & (0x37 | ~ 0x52);  /* 0x100e7fc74 */
    *(uint8_t *)(0x101e00a00 + 0x16) = 0x77;  /* 0x100e7fc88 */
    *(uint8_t *)(0x101e00a00 + 0x17) = 0x67;  /* 0x100e7fca0 */
    *(uint8_t *)(0x101e00a00 + 0x18) = 0x6e;  /* 0x100e7fcac */
    *(uint8_t *)(0x101e00a00 + 0x19) = 0x74;  /* 0x100e7fcbc */
    *(uint8_t *)(0x101e00a00 + 0x1a) = (0x40 & ~ 0x1) | 0x1 ^ 0x41;  /* 0x100e7fcdc */
    *(uint8_t *)(0x101e009c0) = 0x25;  /* 0x100e7fcfc */
    *(uint8_t *)(0x101e009c0 + 0x1) = 0xf2;  /* 0x100e7fd14 */
    *(uint8_t *)(0x101e009c0 + 0x2) = 0x3e;  /* 0x100e7fd2c */
    *(uint8_t *)(0x101e009c0 + 0x3) = (0x73 & ~ 0x84) | 0x84 ^ 0xd7;  /* 0x100e7fd4c */
    *(uint8_t *)(0x101e009c0 + 0x4) = 0x6c;  /* 0x100e7fd58 */
    *(uint8_t *)(0x101e009c0 + 0x5) = (0x85 & ~ 0xec) | 0x68;  /* 0x100e7fd6c */
    *(uint8_t *)(0x101e009c0 + 0x6) = 0x63;  /* 0x100e7fd84 */
    *(uint8_t *)(0x101e009c0 + 0x7) = 0x7b;  /* 0x100e7fd9c */
    *(uint8_t *)(0x101e009c0 + 0x8) = (0x28 & ~ 0x10) | 0x10 ^ 0x48;  /* 0x100e7fdb4 */
    *(uint8_t *)(0x101e009c0 + 0x9) = 0x74;  /* 0x100e7fdc4 */
    *(uint8_t *)(0x101e009c0 + 0xa) = (0xd3 & ~ 0xbe) | 0x2c;  /* 0x100e7fde0 */
    *(uint8_t *)(0x101e009c0 + 0xb) = 0x7f;  /* 0x100e7fdf4 */
    *(uint8_t *)(0x101e009c0 + 0xc) = 0x69;  /* 0x100e7fe00 */
    *(uint8_t *)(0x101e009c0 + 0xd) = 0x6e;  /* 0x100e7fe0c */
    *(uint8_t *)(0x101e009c0 + 0xe) = 0x69;  /* 0x100e7fe18 */
    *(uint8_t *)(0x101e009c0 + 0xf) = 0xef & (0x19 | ~ 0x6d);  /* 0x100e7fe38 */
    *(uint8_t *)(0x101e009c0 + 0x10) = 0x2;  /* 0x100e7fe54 */
    *(uint8_t *)(0x101e009c0 + 0x11) = 0xffffff66;  /* 0x100e7fe60 */
    *(uint8_t *)(0x101e009c0 + 0x12) = 0x61;  /* 0x100e7fe70 */
    *(uint8_t *)(0x101e009c0 + 0x13) = 0x69;  /* 0x100e7fe80 */
    /* 0x100e7fe90: bfxil w12, w9, #0, #3 */
    *(uint8_t *)(0x101e009c0 + 0x14) = 0x90;  /* 0x100e7fe98 */
    *(uint8_t *)(0x101e009c0 + 0x15) = (0xcb & ~ 0xae) | 0x24;  /* 0x100e7feac */
    *(uint8_t *)(0x101e009c0 + 0x16) = 0x64;  /* 0x100e7febc */
    *(uint8_t *)(0x101e009c0 + 0x17) = (0x47 & ~ 0x7d) | 0x38;  /* 0x100e7fed8 */
    *(uint8_t *)(0x101e009c0 + 0x18) = 0xffffff20;  /* 0x100e7fee4 */
    *(uint8_t *)(0x101e009c0 + 0x19) = 0x3d;  /* 0x100e7fef8 */
    *(uint8_t *)(0x101e009c0 + 0x1a) = 0x82 | (0x48 & ~ 0xc2);  /* 0x100e7ff14 */
    *(uint8_t *)(0x101e009c0 + 0x1b) = 0x99999900;  /* 0x100e7ff20 */
    *(uint8_t *)(0x101e00980) = 0x22222225;  /* 0x100e7ff3c */
    *(uint8_t *)(0x101e00980 + 0x1) = 0xce & (0x35 | ~ 0x46);  /* 0x100e7ff54 */
    *(uint8_t *)(0x101e00980 + 0x2) = 0x3a;  /* 0x100e7ff64 */
    *(uint8_t *)(0x101e00980 + 0x3) = (0xc8 & ~ 0xe8) | 0x20;  /* 0x100e7ff78 */
    *(uint8_t *)(0x101e00980 + 0x4) = 0x6c;  /* 0x100e7ff84 */
    *(uint8_t *)(0x101e00980 + 0x5) = 0x69;  /* 0x100e7ff90 */
    *(uint8_t *)(0x101e00980 + 0x6) = 0x62;  /* 0x100e7ff9c */
    *(uint8_t *)(0x101e00980 + 0x7) = 0xf0;  /* 0x100e7ffb8 */
    *(uint8_t *)(0x101e00980 + 0x8) = (0xc6 & ~ 0xb6) | 0x30;  /* 0x100e7ffd0 */
    *(uint8_t *)(0x101e00980 + 0x9) = 0xcb & (0x35 | ~ 0x41);  /* 0x100e7ffe8 */
    *(uint8_t *)(0x101e00980 + 0xa) = 0x6d;  /* 0x100e7fff4 */
    *(uint8_t *)(0x101e00980 + 0xb) = 0x7f;  /* 0x100e80008 */
    *(uint8_t *)(0x101e00980 + 0xc) = 0x7b;  /* 0x100e80020 */
    *(uint8_t *)(0x101e00980 + 0xd) = 0x7f;  /* 0x100e80034 */
    *(uint8_t *)(0x101e00980 + 0xe) = (0x5a & ~ 0x33) | 0x21;  /* 0x100e80048 */
    *(uint8_t *)(0x101e00980 + 0xf) = 0x74;  /* 0x100e80058 */
    *(uint8_t *)(0x101e00980 + 0x10) = 0xfd;  /* 0x100e80074 */
    *(uint8_t *)(0x101e00980 + 0x11) = 0x66;  /* 0x100e80084 */
    *(uint8_t *)(0x101e00980 + 0x12) = 0x6b;  /* 0x100e8009c */
    *(uint8_t *)(0x101e00980 + 0x13) = 0x6f;  /* 0x100e800b4 */
    *(uint8_t *)(0x101e00980 + 0x14) = 0xb7 & (0xdb | ~ 0xb7);  /* 0x100e800d0 */
    *(uint8_t *)(0x101e00980 + 0x15) = 0x7d;  /* 0x100e800e8 */
    *(uint8_t *)(0x101e00980 + 0x16) = (0xbe | ~ 0x25) & 0x65;  /* 0x100e800fc */
    *(uint8_t *)(0x101e00980 + 0x17) = 0xd9;  /* 0x100e80114 */
    *(uint8_t *)(0x101e00980 + 0x18) = (0x7e & ~ 0x5e) | 0x0;  /* 0x100e8012c */
    *(uint8_t *)(0x101e00980 + 0x19) = 0x27;  /* 0x100e80144 */
    *(uint8_t *)(0x101e00980 + 0x1a) = 0x75;  /* 0x100e80154 */
    *(uint8_t *)(0x101e00980 + 0x1b) = 0x3f;  /* 0x100e8016c */
    *(uint8_t *)(0x101e00980 + 0x1c) = 0x0;  /* 0x100e8017c */
    *(uint64_t *)(0x1020822a0) = 0x1;  /* 0x100e80184 */
    uint64_t t_190 = sub_100e898cc(0x101e00a00, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e80190 */
    *(uint64_t *)(frame + 0xb0) = (t_190 == 0x0 ? 1 : 0);  /* 0x100e8019c */
    if ((t_190 == 0x0 ) goto L_100e801b0;  /* 0x100e801ac */
    goto L_100e8037c;  /* 0x100e801ac */
    uint64_t t_1b8 = sub_100e898cc(0x101e00a40, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e801b8 */
    *(uint64_t *)(frame + 0xa0) = (t_1b8 == 0x0 ? 1 : 0);  /* 0x100e801c4 */
    if ((t_1b8 == 0x0 ) goto L_100e801d8;  /* 0x100e801d4 */
    goto L_100e8037c;  /* 0x100e801d4 */
    uint64_t t_1e0 = sub_100e898cc(0x101e009c0, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e801e0 */
    *(uint64_t *)(frame + 0x90) = (t_1e0 == 0x0 ? 1 : 0);  /* 0x100e801ec */
    if ((t_1e0 == 0x0 ) goto L_100e80200;  /* 0x100e801fc */
    goto L_100e8037c;  /* 0x100e801fc */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100e802a0 */
    goto L_100e802c0;  /* dispatch[1] */  /* 0x100e802b0 */
    uint64_t t_2bc = sub_100e898cc(0x101e00980, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e802bc */
    uint64_t v8_2f0 = (0xc690e9c4 & ~ (0xe8150dc0 | ~ (0x679c62dc | ~ 0x46fc9203))) | (0xe8150dc0 | ~ (0x679c62dc | ~ 0x46fc9203)) & ~ 0xc690e9c4;  /* 0x100e802f0 */
    uint64_t v8_300 = (v8_2f0 ^ (0xc690e9c4 & ~ 0x4565bafe) | (0x4565bafe & ~ 0xc690e9c4)) | ~ (0xe8150dc0 | ~ (0x679c62dc | ~ 0x46fc9203)) | ~ 0x4565bafe;  /* 0x100e80300 */
    uint64_t t_330 = sub_100e898cc(0x101e00980, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e80330 */
    *(uint64_t *)(frame + 0x70) = ((v8_300 | ~ 0x6324c246) | ~ (v8_300 | 0x6324c246) == 0xc4438248 ? 1 : 0);  /* 0x100e80334 */
    if (((v8_300 | ~ 0x6324c246) | ~ (v8_300 | 0x6324c246) == 0xc4438248 ) goto L_100e802c0;  /* 0x100e80344 */
    goto L_100e80348;  /* 0x100e80344 */
    *(uint64_t *)(frame + 0x60) = (t_330 == 0x0 ? 1 : 0);  /* 0x100e80350 */
    if ((t_330 == 0x0 ) goto L_100e80368;  /* 0x100e80364 */
    goto L_100e8037c;  /* 0x100e80364 */
    uint64_t t_370 = sub_100e8a1ec(0x101e00a68, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e80370 */
    /* 0x100e803ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100e803c4 */
    *(uint64_t *)(frame + 0x30) = ((0xffffffffddb33c01 | ~ 0xa097daf5) | 0xbcf39f56 > 0x1ab76385 ? 1 : 0);  /* 0x100e8040c */
    if (((0xffffffffddb33c01 | ~ 0xa097daf5) | 0xbcf39f56 > 0x1ab76385 ) goto L_100e80420;  /* 0x100e8041c */
    goto L_100e803e8;  /* 0x100e8041c */
    return (t_370 != 0x0 ? 1 : 0);  /* 0x100e80440 */
}
